# TF-ROM-Fixed

An unofficial fan-made enhancement project for the 1986 Famicom game *Transformers: Mystery of Convoy* (Convoy no Nazo).

## Release status

**In preparation.** The intended release is a locally assembled source-based build, following the original ROM-study workflow. No ROM or binary patch is distributed. The build source and required assets are not yet available in this repository.

## Project highlights

- NES-compatible MMC3 mapper conversion.
- Improved health, checkpoints, controls, hit detection and stage progression.
- Eight playable characters with character selection and unlocks.
- Revised boss encounters, stage visuals, music and English story text.
- Stage 9 signal relay objectives and alternating two-player improvements.

Features are described as development goals and implemented changes; the exact supported feature set will be documented for each verified release.

## Getting started

Once an approved source release is available, install the [cc65 toolchain](https://cc65.github.io/) and assemble the game locally using `cl65 -C nes_mmc3.cfg -o tfrr.nes tfrr.s` from the release source directory. See [build guidance](docs/INSTALL.md) for prerequisites and verification. Any required original game data must be obtained lawfully and prepared locally according to the release instructions. No original or modified ROM is distributed here.

## Credits and rights

See [CREDITS.md](CREDITS.md), [LICENSE.md](LICENSE.md) and [THIRD-PARTY-NOTICES.md](THIRD-PARTY-NOTICES.md). This is an independent, unofficial fan project; it is not affiliated with, sponsored by or endorsed by Hasbro, Takara Tomy or other rights holders.

## Support

Use [Issues](https://github.com/hbonesctr/TF-ROM-Fixed/issues) for reproducible problems after a release is available. Do not upload ROMs, save files containing personal information, or private contact details.
