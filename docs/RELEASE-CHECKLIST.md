# Source release checklist

Before publishing a source release:

- Inventory assembly source, linker configuration, include files, generators and required build inputs. Establish redistribution rights and attribution for each; require lawful local user inputs where necessary.
- Pin the toolchain version and source manifest. Document how to obtain and prepare every required dependency without private access.
- Independently build from a fresh checkout with only the approved source package and documented lawful local inputs. Verify exact output SHA-256 against the accepted target.
- Test supported emulator/hardware behavior and document known limitations.
- Review all source, assets and documentation for distribution rights, provenance and applicable license notices.
- Exclude original and modified ROMs, binary patches, private development files, personal-use manuals, unauthorized assets, logs and personal data.
- Scan all candidate files and metadata for credentials, personal data, local paths and unrelated project references.
- Confirm the public repository remains independent and contains only approved files.
- Publish approved source, build instructions, checksums and release notes only after maintainer acceptance. Do not upload generated ROMs to releases, CI artifacts or issue attachments.

No release is approved by the presence of this checklist.
