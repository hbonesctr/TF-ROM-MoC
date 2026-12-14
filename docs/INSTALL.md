# Building the game

The [`src/`](../src/) folder holds everything the build needs: `tfrr.s` (the game), `nes_mmc3.cfg` (linker layout), eight `.inc` include files and six `.chr` graphics banks. No original ROM is needed.

## Requirements

- [cc65](https://cc65.github.io/) (release 1 was verified with cc65 2.19 from Ubuntu's `cc65` package). On Ubuntu/Debian: `sudo apt install cc65`. On macOS: `brew install cc65`. On Windows: the cc65 Windows snapshot.
- An emulator with MMC3 (mapper 4) support, such as Mesen, FCEUX or Delta.

## Build

```sh
cd src
cl65 -C nes_mmc3.cfg -o tfrr.nes tfrr.s
```

This writes `tfrr.nes` (and a `tfrr.o` you can delete).

## Verify

The ROM's SHA-256 should be:

```
9d13be12fab5e5e69b97f88995d270b9b906f08e2a7ef61c5c847dc4b336eddb
```

Linux: `sha256sum tfrr.nes`. macOS: `shasum -a 256 tfrr.nes`. Windows PowerShell: `Get-FileHash tfrr.nes -Algorithm SHA256`.

A different hash usually means a different cc65 version or changed source files.

Keep built ROMs and save files out of Git, issue attachments and release assets.
