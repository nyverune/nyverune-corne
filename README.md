# Nyverune Corne

<p align="center">
  <img src="assets/corne.png" alt="Nyverune Corne Keyboard Build" width="720" style="border-radius: 12px; box-shadow: 0 8px 24px rgba(0,0,0,0.5);" />
</p>

Custom QMK firmware, layout definitions, SVG diagrams, and documentation for the **Corne (crkbd) 3x6+3 (42 keys)** split keyboard, tuned for **Latin American Spanish QWERTY**, **Neovim**, **built-in Mouse Keys**, and **RGB Matrix** control.

## Technical Specifications

| Component           | Selection                                                                      |
| ------------------- | ------------------------------------------------------------------------------ |
| Keyboard            | Corne (crkbd) 3x6+3 (42 keys)                                                  |
| Microcontroller     | RP2040 (`CONVERT_TO=rp2040_ce`) / ATmega32U4                                   |
| Firmware            | QMK Firmware (single streamlined keymap: `firmware/keymaps/nyverune`)          |
| Base layout         | Latin American Spanish QWERTY (native `Ñ`, accents, literal `~`, `` ` ``, `^`) |
| Layers (7)          | `BASE`, `VIM_NAV`, `VIM_CODE`, `MOUSE`, `SYM`, `NUM`, `ADJUST`                 |
| Visual Diagrams     | Vector SVG & ASCII generated with the Nyverune palette                         |
| OLED Display        | Left: `NYVERUNE`, active layer, live WPM + speed bar (RGB hex on `ADJUST`); Right: Nyverune pixel-art logo |
| Target environments | Linux (Arch Linux / Hyprland) and Windows                                      |

---

## Layer Activation Quick Reference

| Layer | How to Activate | Highlights |
| --- | --- | --- |
| **BASE (L0)** | Default layer | Spanish QWERTY · `L10`: Tap `Esc` / Hold `Ctrl` (`260 ms`) · `RT0`: Tap `Enter` / Hold `Ctrl` (`260 ms`) · `RT2`: `Left Alt` |
| **NUM (L3)** | Hold **Left Center Thumb (`LT1`)** | Left: `F1`–`F12` + **Print Screen (`NUM + C`)** · Right: Numpad `0`–`9` & operators · `Alt` stays transparent (`Alt+F4`, `Alt+1..9`) |
| **VIM_NAV (L4)** | Hold **Right Center Thumb (`RT1`)** | `HJKL` arrows, `Home/PgDn/PgUp/End`, Vim splits & buffers, Ctrl shortcuts, **Delete (`Supr`)** on **`VIM_NAV + Bksp`** |
| **VIM_CODE (L5)** | Hold **`VIM_NAV (RT1)` + `Super (LT0)`** | LSP actions: `gd` (def), `gr` (refs), `[d` / `]d` (diagnostics), `K` (hover), `<spc>ca` (code action), `<spc>rn` (rename) |
| **MOUSE (L6)** | Hold **`VIM_NAV (RT1)` + `Left Shift (L20)`** *(either order)* | `HJKL` moves cursor · `Y/U/I/O` scroll · `F`/`Space` left click · `D`/`Enter` right click · `S` middle click · `W/E/R` speed (Slow/Med/Fast) |
| **SYM (L2)** | Press **`VIM_NAV (RT1)` + `Left Alt (RT2)`** together *(right thumb chord)* | `80 ms` chord window (or hold `VIM_NAV` then press `Alt`) · Full LatAm symbols including literal `~`, `` ` ``, `^`, `'` |
| **ADJUST (L7)** | Hold **`NUM (LT1)` + `VIM_NAV (RT1)`** together | `QK_BOOT`, `EE_CLR`, RGB Matrix (toggle, effect, hue, sat, brightness), `NK_TOGG`, media & screen brightness |

---

## Combos (Chords)

Press both keys simultaneously on `BASE` (`35 ms` window for letter combos to prevent misfires during fast typing; `80 ms` for the right-thumb Symbols chord):

| Keys | Output | Window | Notes |
| --- | --- | --- | --- |
| `Q + W` | `Esc` | `35 ms` | Left-hand quick Escape |
| `J + K` | `Esc` | `35 ms` | Classic Vim right-hand Escape |
| `X + C` | `[` | `35 ms` | Left square bracket (bottom-left outer pair) |
| `, + .` | `]` | `35 ms` | Right square bracket (mirror of `X + C`) |
| `C + V` | `(` | `35 ms` | Left parenthesis (bottom-left inner pair) |
| `M + ,` | `)` | `35 ms` | Right parenthesis (mirror of `C + V`) |
| `D + F` | `{` | `35 ms` | Left curly brace (home-left) |
| `H + J` | `}` | `35 ms` | Right curly brace (home-right) |
| `VIM_NAV + Left Alt` | `MO(_SYM)` | `80 ms` | Right-thumb 2-key chord to activate Symbols layer |

---

## Visual Layer Diagrams

> Full key matrices and ASCII diagrams are in [diagrams/neovim/README.md](diagrams/neovim/README.md) and [docs/neovim_layout.md](docs/neovim_layout.md).

### Layer 0 — `BASE` (Spanish QWERTY)
![BASE Layer](diagrams/neovim/layer_0_base.svg)

### Layer 4 — `VIM_NAV` (Navigation, Splits, Buffers & `Supr`)
![VIM_NAV Layer](diagrams/neovim/layer_4_vim_nav.svg)

### Layer 5 — `VIM_CODE` (Neovim LSP & Code Actions)
![VIM_CODE Layer](diagrams/neovim/layer_5_vim_code.svg)

### Layer 6 — `MOUSE` (Mouse Cursor, Clicks & Scroll)
![MOUSE Layer](diagrams/neovim/layer_6_mouse.svg)

### Layer 2 — `SYM` (Programming & Spanish Symbols)
![SYM Layer](diagrams/neovim/layer_2_sym.svg)

### Layer 3 — `NUM` (Numpad, `F1`–`F12` & `PrtSc`)
![NUM Layer](diagrams/neovim/layer_3_num.svg)

### Layer 7 — `ADJUST` (Bootloader, RGB Matrix & Media)
![ADJUST Layer](diagrams/neovim/layer_7_adjust.svg)

---

## OLED Display (128×32)

- **Left half (master):**
  ```text
  NYVERUNE
  LYR: BASE
  WPM: 084
  [============......]   (switches to RGB:#RRGGBB H... on ADJUST)
  ```
- **Right half (slave):** Custom pixel-art Nyverune Corne logo.

---

## Repository Structure

```text
nyverune-corne/
├── layouts/           # Declarative JSON layout, combos & triggers definition
│   ├── shared/        # Shared base layer definition
│   └── neovim/        # Layout definition (layout.json)
├── firmware/          # QMK source files, rules, and keymap
│   ├── shared/        # Shared QMK headers, combos, OLED logo, and LatAm keycodes
│   └── keymaps/       # Single streamlined QMK keymap
│       └── nyverune/  # Nyverune keymap (keymap.c, rules.mk, config.h)
├── diagrams/          # Generated visual layout diagrams (SVG & ASCII)
│   └── neovim/        # SVG layers & quick reference
├── docs/              # Full keymap reference, design decisions & flashing guide
└── scripts/           # Validation, SVG diagram, and documentation generators
```
