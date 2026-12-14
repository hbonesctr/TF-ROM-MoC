# TF-ROM-MoC

An unofficial fan-made enhancement project for the 1986 Famicom game *Transformers: Mystery of Convoy* (Convoy no Nazo).

## Release status

**Source release 1.** The complete assembly source is in [`src/`](src/). It builds the game with the cc65 toolchain alone: no original ROM is needed. No compiled ROM or binary patch is distributed; you assemble it yourself.

The source is based on the [TFRom-Recreation](https://github.com/Fixatron/TFRom-Recreation) disassembly, so it contains the original game's program code and graphics (in `tfrr.s` and the `.chr` files) together with this project's changes.

## Project highlights

- NES-compatible MMC3 mapper conversion.
- Improved health, checkpoints, controls, hit detection and stage progression.
- Eight playable characters with character selection and unlocks.
- Revised boss encounters, stage visuals, music and English story text.
- Stage 9 signal relay objectives and alternating two-player improvements.

All of these are in source release 1.

## Getting started

Install the [cc65 toolchain](https://cc65.github.io/), then from the `src/` folder run:

```sh
cl65 -C nes_mmc3.cfg -o tfrr.nes tfrr.s
```

The result should have SHA-256 `9d13be12fab5e5e69b97f88995d270b9b906f08e2a7ef61c5c847dc4b336eddb`. It runs in any emulator with MMC3 (mapper 4) support. See [docs/INSTALL.md](docs/INSTALL.md) for details. Don't upload built ROMs to issues or releases.

## Credits and rights

See [CREDITS.md](CREDITS.md), [LICENSE.md](LICENSE.md) and [THIRD-PARTY-NOTICES.md](THIRD-PARTY-NOTICES.md). This is an independent, unofficial fan project; it is not affiliated with, sponsored by or endorsed by Hasbro, Takara Tomy or other rights holders.

## Support

Use [Issues](https://github.com/hbonesctr/TF-ROM-MoC/issues) for reproducible problems. Do not upload ROMs, save files containing personal information, or private contact details.
