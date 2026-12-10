from collections import Counter
from hashlib import sha256
from pathlib import Path
import json
import os
import re
import shutil
import subprocess

ROOT = Path(__file__).resolve().parent
BUILD = ROOT / 'build'
ORIGIN = 0x180


def tool(name, default):
    executable = os.environ.get(name) or shutil.which(default)
    if not executable:
        raise SystemExit(f'Install {default} or set {name} to its executable.')
    return executable


def run(executable, *args, cwd=ROOT, capture=False):
    result = subprocess.run([executable, *map(str, args)], cwd=cwd, check=True,
                            stdout=subprocess.PIPE if capture else None, text=True)
    return result.stdout


def dialogue(raw):
    stream = list(raw)
    pairs = []
    for code in range(128, 256):
        common = Counter((a, b) for a, b in zip(stream, stream[1:]) if a and b).most_common(1)
        if not common or common[0][1] < 4:
            break
        pair, _ = common[0]
        pairs.extend(pair)
        out = []
        i = 0
        while i < len(stream):
            if i + 1 < len(stream) and (stream[i], stream[i + 1]) == pair:
                out.append(code)
                i += 2
            else:
                out.append(stream[i])
                i += 1
        stream = out
    return bytes(stream), pairs


def data_lines(directive, numbers, width):
    return '\n'.join(f'{directive} ' + ','.join(map(str, numbers[i:i + width]))
                     for i in range(0, len(numbers), width))


def build_dialogue():
    messages = json.loads((ROOT / 'assets/dialogue.json').read_text(encoding='ascii'))
    if len(messages) != 584 or any('\0' in text or len(text) > 1023 for text in messages):
        raise SystemExit('Keep the 584 dialogue IDs and the 1,023-byte line limit.')
    raw = b''.join(text.encode('ascii') + b'\0' for text in messages)
    data, pairs = dialogue(raw)
    offsets = [0] + [i + 1 for i, value in enumerate(data[:-1]) if not value]
    assert raw.endswith(b'\0') and len(offsets) == 584
    line_size = max(map(len, data.split(b'\0'))) + 1

    t1100 = ROOT / 't1100/source'
    text = [
        f'PACKED_LINE equ {line_size}',
        'string_table:',
        data_lines('dw', offsets, 16),
        'word_pairs:',
        data_lines('db', pairs, 32),
    ]
    (t1100 / 'TEXT.INC').write_text('\n'.join(text) + '\n', encoding='ascii')

    osborne = ROOT / 'osborne/source'
    (osborne / 'TEXT.INC').write_text(
        'string_table:\n' + data_lines('dw', offsets, 16) + '\n', encoding='ascii')
    pairs.extend([0] * (256 - len(pairs)))
    (osborne / 'WORDS.INC').write_text(
        'word_pairs:\n' + data_lines('db', pairs, 32) + '\n', encoding='ascii')

    (BUILD / 'DARK.DAT').write_bytes(data)


def pack(compressor, platform):
    raw = BUILD / f'{platform}.raw'
    packed = BUILD / f'{platform}.zx0'
    # The assembler independently checks the resulting in-place overlap margin.
    output = run(compressor, '-f', '-b', raw, packed, capture=True)
    print(output, end='')
    match = re.search(r'\(delta (\d+)\)', output)
    if not match:
        raise SystemExit('ZX0 did not report the backwards overlap margin.')
    return ORIGIN + raw.stat().st_size, int(match[1])


def main():
    nasm = tool('NASM', 'nasm')
    sjasmplus = tool('SJASMPLUS', 'sjasmplus')
    compressor = tool('ZX0', 'zx0')
    BUILD.mkdir(exist_ok=True)
    for platform in ('t1100', 'osborne'):
        (ROOT / platform / 'game').mkdir(exist_ok=True)
        (ROOT / platform / 'verification').mkdir(exist_ok=True)

    build_dialogue()
    t1100 = ROOT / 't1100/source'
    run(nasm, '-f', 'bin', '-l', BUILD / 't1100.lst', '-o', BUILD / 't1100.raw', 'DARK.ASM', cwd=t1100)
    end, delta = pack(compressor, 't1100')
    run(nasm, '-f', 'bin', f'-DRAW_END={end}', f'-DPACK_DELTA={delta}',
        '-o', BUILD / 't1100.com', 'PACK.ASM', cwd=t1100)
    run(nasm, '-f', 'bin', '-o', 'BOOT.BIN', 'BOOT.ASM', cwd=t1100)

    osborne = ROOT / 'osborne/source'
    run(sjasmplus, '--dirbol', '--sym=../verification/DARK.SYM', 'DARK.Z80', cwd=osborne)
    end, delta = pack(compressor, 'osborne')
    symbols = (osborne.parent / 'verification/DARK.SYM').read_text(encoding='ascii')
    stack = int(re.search(r'^program_end: EQU 0x([0-9a-fA-F]+)', symbols, re.M)[1], 16) + 768
    run(sjasmplus, '--dirbol', f'-DRAW_END={end}', f'-DPACK_DELTA={delta}', f'-DSTACK_TOP={stack}',
        'PACK.Z80', cwd=osborne)

    files = {}
    for platform in ('t1100', 'osborne'):
        game = ROOT / platform / 'game'
        shutil.copyfile(BUILD / f'{platform}.com', game / 'DARK.COM')
        shutil.copyfile(BUILD / 'DARK.DAT', game / 'DARK.DAT')
        files[platform] = {}
        for name in ('DARK.COM', 'DARK.DAT'):
            payload = (ROOT / platform / 'game' / name).read_bytes()
            files[platform][name] = {'bytes': len(payload), 'sha256': sha256(payload).hexdigest()}
    (BUILD / 'manifest.json').write_text(json.dumps(files, indent=2) + '\n', encoding='ascii')
    print(json.dumps(files, indent=2))


if __name__ == '__main__':
    main()
