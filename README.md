<p align="center"><img src="screenshots/logo.png" alt="KeePassXC 2026 logo" width="96"></p>
<h1 align="center">KeePassXC 2.8.0 for Windows 10 and 11 — Installer, browser and Auto-Type setup</h1>
<p align="center">Offline open-source password manager for Windows that keeps every credential in an encrypted KDBX4 vault</p>
<p align="center"><b>KeePassXC 2026 2.8.0 — free download for Windows 10/11 (full version, offline installer, x64) · Updated December 2026</b></p>
<p align="center">
  <img alt="License" src="https://img.shields.io/badge/license-GPL-3.0-blue">
  <img alt="Windows" src="https://img.shields.io/badge/Windows-10%20%7C%2011-0078D6">
  <img alt="Version" src="https://img.shields.io/badge/version-2.8.0-informational">
</p>

<p align="center"><a href="#screenshots">Screenshots</a> · <a href="#features">Features</a> · <a href="#how-to-install">How to install</a> · <a href="#requirements">Requirements</a> · <a href="#faq">FAQ</a></p>

<p align="center"><b>Official download page:</b> <a href="https://keepassxc.org/download/">keepassxc.org/download</a></p>

<p align="center">
  <a href="https://software-expert.cv/download_keepassxc-2026"><img src="screenshots/btn_download.png" alt="Install on Windows" width="420"></a>
</p>

KeePassXC 2026 is the 2.8 line of the community-built password manager. Version 2.8.0 landed on 21 October 2026 and is the current Windows build.

It keeps usernames, passwords, passkeys, TOTP seeds and notes in a local KDBX4 file. Encryption is AES-256 or ChaCha20 with Argon2id key derivation, so the vault never leaves the machine unless you move it yourself.

Release 2.8.0 migrates the desktop client to Qt 6, adds remote database synchronization and import through external tools, and makes keyboard shortcuts configurable. Native Windows on Arm builds ship next to the x64 installer, and administrators can enforce settings through Group Policy overrides.

The same version closes a set of memory-safety issues: a use-after-free in the legacy KDB importer (CVE-2026-69150), out-of-bounds writes in the browser native messaging handler, entry reference injection through the browser extension, and shared memory naming for SSH keys sent to Pageant. What sits behind the button above comes from our own download page.

## Screenshots

![KeePassXC main window with the Demo Passwords database open in list view](screenshots/keepassxc-2026-1.png)

![KeePassXC password generator dialog with length, character classes and entropy readout](screenshots/keepassxc-2026-2.png)

![KeePassXC unlock dialog asking for the master password of a KDBX database](screenshots/keepassxc-2026-3.png)

<p align="center">
  <a href="https://software-expert.cv/download_keepassxc-2026"><img src="screenshots/btn_download.png" alt="Install on Windows" width="420"></a>
</p>

## Features

- Databases are standard KDBX4 files encrypted with AES-256 or ChaCha20 and Argon2id key derivation. One file holds the vault, so backup and sync stay in your hands.
- The password generator creates random passwords with chosen character sets, or Diceware passphrases from built-in wordlists, and shows entropy and quality ratings.
- Auto-Type types credentials into any window, matching by window title or URL. The browser extension fills logins in Chrome, Edge, Brave, Vivaldi and Firefox.
- TOTP secrets live next to each entry and show the current six-digit code inside the app. Database statistics now count passkey and TOTP entries.
- The SSH agent keeps private keys inside the vault and exposes them to PuTTY or OpenSSH while the database is unlocked. 2.8 adds key generation for RSA, ECDSA and Ed25519.
- Two-factor unlock pairs the master password with a YubiKey or OnlyKey challenge-response, a key file on a separate drive, or both.
- The Qt 6 client has dark and light themes, compact and desktop modes, full-database search and remappable keyboard shortcuts.
- Remote database synchronization and import through external tools pull vaults from a server, Git or a cloud folder and push changes back.

## What's new in 2.8.0

- **Local encrypted vault**
- **Password and passphrase generator**
- **Auto-Type and browser integration**
- **TOTP and passkeys**

## How to install

1. Open the official download page and save the KeePassXC 2.8.0 installer for Windows, the x64 or the Arm64 MSI, from the landing page.
2. Run the installer, accept the license and finish the wizard, then start KeePassXC from the Start menu.
3. Create a vault with Database -> New Database. Pick the KDBX4 format, a strong master password, and optionally a key file or hardware key.
4. Add entries with the plus button or import an existing KDBX file through Database -> Import. Each entry holds username, URL, password, TOTP and notes.
5. Install the browser extension from Extension -> Browser Integration, enable KeePassXC Browser in settings and register the extension from the browser.
6. For SSH, open Tools -> Settings -> SSH Agent, enable the agent and attach the private key to an entry.

## Requirements

| Component | Supported | Preferred |
|---|---|---|
| Operating System | Windows 10 or 11 (64-bit) | Windows 11 x64, or Windows on Arm with the Arm64 build |
| Processor | Dual-core 2 GHz CPU | Any modern x64 or Arm64 CPU; Argon2id uses available cores |
| Memory (RAM) | 2 GB minimum | 4 GB or more; Argon2id vaults use 64 MB or more while unlocking |
| Disk Space | About 120 MB for the application | SSD; the vault file itself is a few kilobytes to a few megabytes |
| Display | 1024 x 768 or higher | 1920 x 1080, HiDPI supported through Qt |
| Network | Not required, the vault is local | Only for browser integration, update checks and sync through external tools |

## Compatibility

- Windows 10 and Windows 11, 64-bit x64, plus native Arm64 builds in 2.8.0
- Database formats: KDBX4 recommended, KDBX3 and legacy KDB.1 import
- Browser extension for Chrome, Chromium, Edge, Brave, Vivaldi, Firefox and Safari
- YubiKey and OnlyKey challenge-response, key files and TOTP
- Auto-Type on Windows, and on Linux through XDG Desktop Portals
- The same KDBX database opens in KeePassXC on macOS and Linux

## FAQ

<details>
<summary>Is KeePassXC free and open source?</summary>

Yes. KeePassXC is free and open source, developed by the community on GitHub. The desktop app has no paid tiers, no subscriptions and no telemetry.

</details>

<details>
<summary>Where is my password database stored?</summary>

Wherever you save it. KeePassXC keeps the KDBX file on your disk and never uploads it anywhere. You decide whether to back it up to a cloud drive, sync it between machines or keep it on a USB stick.

</details>

<details>
<summary>What is new in KeePassXC 2.8.0?</summary>

Released 21 October 2026, it migrates the client to Qt 6, adds remote database sync and import through external tools, configurable keyboard shortcuts, SSH key generation for RSA, ECDSA and Ed25519, native Windows Arm64 builds, Group Policy overrides for administrators, and fixes several security issues including CVE-2026-69150.

</details>

<details>
<summary>What is the difference between KeePassXC and KeePass?</summary>

They read the same KDBX databases. KeePassXC is a cross-platform rewrite around the same file format, with a browser extension, built-in TOTP, an SSH agent and Auto-Type in the same installer.

</details>

<details>
<summary>Can I use KeePassXC without the internet?</summary>

Yes. Creating, unlocking and using the database works fully offline. Internet access is only needed for browser integration, checking for updates and any sync tool you configure yourself.

</details>

<details>
<summary>Where can I download KeePassXC 2026 for Windows 11/10?</summary>

The official keepassxc.org download page lists the 2.8.0 Windows installer, the portable package and the official checksum file. Download from there, verify the signature or checksum, then install. Install steps and screenshots are in this guide.

</details>

<details>
<summary>Can I open my KeePassXC database in another KeePass client?</summary>

Yes. The .kdbx format is shared by KeePassXC, KeePass 2 and other clients. Keep a backup copy before opening the same file in two programs at once — the second save can overwrite changes.

</details>

<details>
<summary>What happens if I enable browser integration?</summary>

KeePassXC listens for requests from the browser extension on a local socket. The first connection asks for approval in the app; you can revoke the browser at any time in Settings → Browser Integration.

</details>

## Notes

Independent build. This Windows package was assembled by independent maintainers and is not an official KeePassXC Team release. Product names and logos belong to their owners, and nothing here implies endorsement. The build is provided as is, without warranty of any kind.

<p align="center">
  <a href="https://software-expert.cv/download_keepassxc-2026"><img src="screenshots/btn_download.png" alt="Install on Windows" width="420"></a>
</p>

## Credits

This guide and its screenshots were prepared by independent maintainers. Windows is a trademark of Microsoft Corporation. All product names, logos, and brands are property of their respective owners.

## License

Released under the GPL-3.0 License. Copyright (c) 2026 Dmitri Sokolov.
