# A Dark Room

A hobby project bringing *A Dark Room*, the classic incremental text-based game by doublespeak games, to the Toshiba T1100 running MS-DOS 2.0 and the Osborne 1 with its 52-column display.


## Hardware

| | Toshiba T1100 | Osborne 1 |
|---|---|---|
| CPU | Intel 80C88 | Zilog Z80 |
| OS | MS-DOS 2.0 | CP/M 2.2 |
| Display | 640 × 200 monochrome | 52 × 24 characters |
| Assembler | NASM | SjASMPlus |
| Executable | 18,407 bytes | 20,862 bytes |
| Game data | 14,977 bytes | 14,977 bytes |
| Total | 33,384 bytes | 35,839 bytes |

## Installation

### Toshiba T1100

A standard 720 KB FAT12 floppy image is included.

1. Write `ADR1100.IMG` to a double-density floppy, or mount it on a compatible floppy emulator.
2. Boot the computer from your DOS system disk.
3. Insert the game disk into drive A.
4. At the DOS prompt, type:

```
A:
START
```

You can also copy `DARK.COM` and `DARK.DAT` to a formatted floppy and run `DARK` directly from drive A.

The supplied image is a data disk. You will need your own copy of DOS.

### Osborne 1

Copy the following files from the `Osborne1` directory to a writable CP/M disk.

```
DARK.COM
DARK.DAT
NOTICE.TXT
```

Boot CP/M, select the drive containing the game and type:

```
DARK
```

Allow approximately 17 KB of additional disk space for saved games and expedition backups.

## Controls

| Action | T1100 | Osborne 1 |
|---|---|---|
| Move up / down | ↑ / ↓ | Ctrl+K / Ctrl+J |
| Move left / right | ← / → | Ctrl+S / Ctrl+D |
| Select | Enter / Space | Enter / Space |
| Switch tabs | Tab | Tab |
| Go back | Backspace | Backspace |
| Tools / Pause | F1 | T |
| Save | F2 | S |
| Load | F3 | L |
| Save and quit | F10 | Q |

On the Osborne 1, the left arrow and Backspace share the same character code. Use Ctrl+S to move left.

## Saved games

Keep the game disk writable.

The T1100 stores progress in `DARK.SAV` and the event history in `DARK.LOG`. The Osborne stores both in `DARK.SAV` and uses `DARK.BAK` for expedition backups.

Save files are specific to each platform.

## Building from source

With the assemblers and ZX0 on your PATH, run:

```sh
python build.py
```

To create a new T1100 floppy image:

```sh
python t1100/source/floppy.py build
```

## Testing

Both versions have been tested in emulation. The T1100 build has also been tested under DOSBox-X with a writable FAT12 floppy image.

Testing on original hardware is still pending. Reports from machines in the wild are welcome.

## Credits

Original game by [doublespeak games](https://github.com/doublespeakgames/adarkroom).

[ZX0](https://github.com/einar-saukas/ZX0) compression by Einar Saukas.

The game and its modifications are distributed under the Mozilla Public License 2.0. See [LICENSE.txt](LICENSE.txt) for details.
