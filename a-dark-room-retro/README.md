# A Dark Room for Toshiba T1100 and Osborne 1

Two full ports of A Dark Room. 
The T1100 targets the original 8086 instruction set and DOS 2.0 services with 640×200 CGA. The
Osborne build targets the Z80 and CP/M 2.2 with a 52×24 character display.

## Run

- **T1100**
 Boot DOS from your system disk. Mount or write the release's
  `ADR1100.IMG` as a writable data disk, switch to `A:`, and run `START`.
  Update `DARK.COM` and `DARK.DAT` together. If you have an earlier image,
  copy its `DARK.SAV` and `DARK.LOG` to the new disk to continue.
- **Osborne 1**
 Boot CP/M 2.2 and copy the Osborne files into a writable
  CP/M disk. Run `DARK` from that disk. Keep your Osborne `DARK.SAV` and
  `DARK.BAK` with it. For a Windows preview after a source build, install
  the Python requirements and run `python osborne/source/player.py`.


## Credits and license

[A Dark Room](https://github.com/doublespeakgames/adarkroom), by
doublespeak games, at revision `1fada4620b6c66bd07bf15a3f1eb8223df8bc1d7`.
The game and adaptation are licensed under MPL 2.0. See [LICENSE.txt](LICENSE.txt).
The backwards ZX0 decoder is by Einar Saukas. The Z80 routine follows his
standard decoder and the 8086 routine implements the same format. See
[third-party/ZX0.txt](third-party/ZX0.txt).
