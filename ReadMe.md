<p align="center">
  <picture>
    <source media="(prefers-color-scheme: dark)" srcset=".github/assets/logo_dark.png">
    <source media="(prefers-color-scheme: light)" srcset=".github/assets/logo_light.png">
    <img alt="G4MEOVER-FW" src=".github/assets/logo_dark.png">
  </picture>
</p>

<h3 align="center">
  <a href="#installation">Installation</a> &middot;
  <a href="#funktionen">Funktionen</a> &middot;
  <a href="#power-suite">Power-Suite</a> &middot;
  <a href="#selbst-bauen">Selbst bauen</a> &middot;
  <a href="#support">Support</a>
</h3>

<p align="center"><b>// PWNED BY YOU</b></p>

---

**G4MEOVER-FW** ist eine eigenständige Custom-Firmware für den Flipper Zero mit einem
eigenen Arcade-/\u201eGAME OVER\u201c-Designsystem und dem Fokus auf ein starkes, sauber
organisiertes Werkzeugset für **autorisierte** Security-Forschung. Die Firmware bringt
eine eigene Identität (Boot-Sequenz, Passport, Desktop-Attract-Loop), eine nach vorn
sortierte Pentest-Menüführung und die hauseigene **G4MEOVER Power-Suite** mit.

> Für Einsatz an eigener Hardware und in autorisierten Testumgebungen. Was du damit tust,
> liegt in deiner Verantwortung.

---

## Identität

- **Bootsequenz** (7 Frames): CRT-Power-on -> Glitch -> Wordmark-Reveal -> \u201e// PWNED BY YOU\u201c
- **Passport** im G4MEOVER-Layout mit Skull-Mascots (happy / okay / bad)
- **Desktop-Idle**: eigenes Asset-Pack `G4MEOVER` (Arcade-Attract-Loop, blinkender Skull,
  Glitch-Sweep) als Standard
- Durchgängiges Branding `g4meover-2.0.0` in Origin, Version, About, CLI und allen Labels

## Funktionen

Die Schwerpunkte dieses Forks:

- **Pentest-zuerst-Menü** - Werkzeuge nach vorn: SubGHz -> NFC -> RFID -> IR -> Bad USB -> GPIO
- **Power-App-Keybinds** (Desktop-Langdruck): RollForge / FlipperJammer / ProtoPirate
- **MTP reaktiviert** - die USB-Dateiübertragung (vom Upstream durch ungültige appid
  deaktiviert) ist hier gefixt und nutzbar
- **Erweitertes MIFARE-Dictionary**: von 2.475 auf **4.475 Keys** zusammengeführt ->
  deutlich höhere NFC-Dictionary-Trefferquote
- **SubGHz erweiterter Frequenzbereich** vorkonfiguriert (nur für autorisierte Tests)
- **Stabilitäts-Fixes** laufend - u.a. mfkey (Stack-Überlauf beim Nested-/Mfkey32-Recovery
  behoben)

## Power-Suite

Hauseigene Apps, die mitgeliefert werden:

| App | Zweck |
|---|---|
| **RollForge** | SubGHz-Rolling-Code-Werkbank |
| **RollJam** | SubGHz-Capture/Replay-Workflow |
| **RollLab** | SubGHz-Protokoll-Analyse |
| **ProtoPirate** | Protokoll-Erkennung und -Arbeit |
| **FlipperJammer** | HF-Stör-/Testwerkzeug |
| **lora_ukfe** | LoRa-Anbindung an das G4MEOVER-Ökosystem (Heltec LoRa V4) |

Dazu die volle Community-Werkzeugsammlung (NFC/RFID, WiFi/BT-Recon, SubGHz, IR, GPIO,
iButton und mehr).

## Installation

**Mit qFlipper (empfohlen):**

1. Lade das qFlipper-Paket `flipper-z-f7-update-*.tgz` aus der
   [neuesten Release](https://github.com/G4MEOVER18/G4MEOVER-FW/releases/latest).
2. Öffne qFlipper, verbinde den Flipper per USB.
3. Wähle das `.tgz`-Paket zum Installieren und warte, bis der Flipper neu startet.

**Per microSD (Self-Update):**

1. Entpacke den Update-Ordner `f7-update-*` auf die SD unter `/update/`.
2. Navigiere auf dem Flipper zur `update.fuf` und bestätige.

## Selbst bauen

Voraussetzungen: Git, ein aktuelles Python. Die Firmware bringt ihre eigene Toolchain mit.

```
git clone --recursive --jobs 8 https://github.com/G4MEOVER18/G4MEOVER-FW.git
cd G4MEOVER-FW
```

- **Windows:** `fbt.cmd updater_package`
- **Linux/macOS:** `./fbt updater_package`

Das fertige Flash-Paket liegt danach unter `dist/f7-C/` (u.a. `flipper-z-f7-update-*.tgz`
und die `.dfu`-Dateien). Einzelne Apps baust du mit `fbt.cmd fap_<appid>`, auf den
angeschlossenen Flipper bringst du sie mit `fbt.cmd launch APPSRC=applications/external/<app>`.

## Support

Wenn dir G4MEOVER-FW etwas wert ist - erzähl davon weiter. Und wer die Entwicklung direkt
unterstützen möchte:

> **PayPal**: https://paypal.me/Freakbank1

> **Bitcoin**: `39vZWmnUwDReQ15BwqQXzyqVQ6U8LardEf`

**Danke, dass du G4MEOVER fährst. // PWNED BY YOU**

## Lizenz und Herkunft

G4MEOVER-FW ist freie Software unter der **GPL-3.0** und eine abgeleitete Arbeit auf Basis
der Flipper-Zero-Firmware-Familie. Die jeweiligen Upstream-Autoren behalten ihre Rechte an
den übernommenen Teilen; die GPL-3.0 gilt für das Gesamtwerk. Details in `LICENSE`.
