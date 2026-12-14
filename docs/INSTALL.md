# Local assembly guide

**Source release pending.** The public repository currently contains documentation only. The following describes the intended build workflow; it cannot yet be executed from this checkout.

## Requirements

- [cc65](https://cc65.github.io/), including cl65, ca65 and ld65.
- An approved source release containing the assembly source, linker configuration, required include files and authorized build inputs.
- Any required original game data supplied lawfully by the user and prepared locally using release-specific instructions.
- An MMC3-compatible emulator or suitable hardware.

## Build

After obtaining and preparing the approved source package, open a terminal in its root directory and execute:

```sh
cl65 -C nes_mmc3.cfg -o tfrr.nes tfrr.s
```

The command follows the current MMC3 build workflow. It creates the ROM locally; no compiled ROM or binary patch is offered for download.

## Verify

Compare the generated ROM's SHA-256 with the expected output checksum documented for the source release. On Linux use `sha256sum tfrr.nes`; on macOS use `shasum -a 256 tfrr.nes`; on Windows PowerShell use `Get-FileHash tfrr.nes -Algorithm SHA256`.

The exact cc65 version, source revision, lawful input preparation, dependency manifest, expected output hash and compatibility results will be recorded after independent clean-build verification. Keep locally generated ROMs and original game data out of Git, issue attachments and public release assets.
