# Nyverune Corne Layout — Layout & Keymap Documentation

> Single streamlined Latin American Spanish QWERTY layout optimized for Neovim modal editing, LSP, symbols via right-thumb chord, mouse keys, and RGB controls.

## Architecture Overview

- **Base Typology:** Latin American Spanish QWERTY (native `Ñ`, accents, and literal `~`, `` ` ``, `^`).
- **Physical Matrix:** Corne split (3x6+3, 42 keys total).
- **Active Layers:** 7 layers (`BASE`, `VIM_NAV`, `VIM_CODE`, `MOUSE`, `SYM`, `NUM`, `ADJUST`).
- **OLED Display:** Left half shows `NYVERUNE`, active layer, live `WPM` counter, and speed bar (or live RGB hex code on `ADJUST`). Right half renders the custom Nyverune pixel-art logo.

## Layer Activation Guide

| Layer | How to Activate | Details |
|---|---|---|
| **BASE (L0)** | `Default active layer` | Left home outer = Tap Esc / Hold Left Ctrl (260ms). Right inner thumb = Tap Enter / Hold Right Ctrl (260ms). Right outer thumb = Left Alt. |
| **NUM (L3)** | `Hold Left Center Thumb (LT1)` | Left hand F1-F12 + Print Screen (NUM + C). Right hand Numpad 0-9 + operators. Left Alt stays transparent for Alt+F4 and Alt+1..9. |
| **VIM_NAV (L4)** | `Hold Right Center Thumb (RT1)` | HJKL arrows, Home/PgDn/PgUp/End, splits, buffers, Ctrl shortcuts, and Delete (Supr) on VIM_NAV + Bksp. |
| **VIM_CODE (L5)** | `Hold VIM_NAV (RT1) + Super (LT0)` | LSP shortcuts: gd (def), gr (refs), [d / ]d (diagnostics), K (hover), <spc>ca (code action), <spc>rn (rename). |
| **MOUSE (L6)** | `Hold VIM_NAV (RT1) + Left Shift (L20) (in either order)` | HJKL moves mouse cursor, Y/U/I/O scrolls, F/Space left-clicks, D/Enter right-clicks, S middle-clicks, W/E/R sets speed (Slow/Med/Fast). |
| **SYM (L2)** | `Press VIM_NAV (RT1) + Left Alt (RT2) together with right thumb` | 80ms thumb-chord window (or hold VIM_NAV then press Alt). Full Latin American Spanish symbols including literal ~, `, ^ and '. |
| **ADJUST (L7)** | `Hold NUM (LT1) + VIM_NAV (RT1) together` | Tri-layer for Bootloader (QK_BOOT), EEPROM clear, RGB Matrix controls (effect, hue, sat, brightness), NKRO, media, and screen brightness. |

## Combos (Chords)

Press both keys simultaneously within the combo window (`35 ms` for alpha pairs, `80 ms` for the right-thumb Symbols chord):

| Keys | Output | Window | Purpose |
|---|---|---|---|
| `Q + W` | `Esc` | `35 ms` | Left-hand quick Escape |
| `J + K` | `Esc` | `35 ms` | Classic Vim right-hand Escape |
| `X + C` | `[` | `35 ms` | Left bracket (bottom-left outer pair) |
| `, + .` | `]` | `35 ms` | Right bracket (bottom-right outer pair, mirror of X + C) |
| `C + V` | `(` | `35 ms` | Left parenthesis (bottom-left inner pair) |
| `M + ,` | `)` | `35 ms` | Right parenthesis (bottom-right inner pair, mirror of C + V) |
| `D + F` | `{` | `35 ms` | Left curly brace (home-left) |
| `H + J` | `}` | `35 ms` | Right curly brace (home-right) |
| `VIM_NAV + Left Alt` | `MO(_SYM)` | `80 ms` | Right-thumb 2-key chord to hold Symbols layer without sending Alt |

---

## Layer 0: BASE — Spanish QWERTY Primary

*Latin American Spanish QWERTY primary layer. Press Vim Nav + Left Alt together with right thumb for Symbols.*

![Diagram](../diagrams/neovim/layer_0_base.svg)

### Key Mapping Matrix

| Position | Hand | Row | QMK Keycode | Primary Function |
|---|---|---|---|---|
| L00 | Left | Top Row | `KC_TAB` | Tab (⇥) |
| L01 | Left | Top Row | `ES_Q` | Q |
| L02 | Left | Top Row | `ES_W` | W |
| L03 | Left | Top Row | `ES_E` | E |
| L04 | Left | Top Row | `ES_R` | R |
| L05 | Left | Top Row | `ES_T` | T |
| R00 | Right | Top Row | `ES_Y` | Y |
| R01 | Right | Top Row | `ES_U` | U |
| R02 | Right | Top Row | `ES_I` | I |
| R03 | Right | Top Row | `ES_O` | O |
| R04 | Right | Top Row | `ES_P` | P |
| R05 | Right | Top Row | `KC_BSPC` | Backspace (⌫) |
| L10 | Left | Home Row | `LCTL_T(KC_ESC)` | Tap: ESC | Hold: Left Ctrl |
| L11 | Left | Home Row | `ES_A` | A |
| L12 | Left | Home Row | `ES_S` | S |
| L13 | Left | Home Row | `ES_D` | D |
| L14 | Left | Home Row | `ES_F` | F |
| L15 | Left | Home Row | `ES_G` | G |
| R10 | Right | Home Row | `ES_H` | H |
| R11 | Right | Home Row | `ES_J` | J |
| R12 | Right | Home Row | `ES_K` | K |
| R13 | Right | Home Row | `ES_L` | L |
| R14 | Right | Home Row | `ES_NTIL` | Ñ (Spanish) |
| R15 | Right | Home Row | `ES_ACUT` | ´ ¨ (Acute / Diaeresis) |
| L20 | Left | Bottom Row | `KC_LSFT` | Left Shift |
| L21 | Left | Bottom Row | `ES_Z` | Z |
| L22 | Left | Bottom Row | `ES_X` | X |
| L23 | Left | Bottom Row | `ES_C` | C |
| L24 | Left | Bottom Row | `ES_V` | V |
| L25 | Left | Bottom Row | `ES_B` | B |
| R20 | Right | Bottom Row | `ES_N` | N |
| R21 | Right | Bottom Row | `ES_M` | M |
| R22 | Right | Bottom Row | `ES_COMM` | , (Comma) |
| R23 | Right | Bottom Row | `ES_DOT` | . (Period) |
| R24 | Right | Bottom Row | `ES_MINS` | - (Hyphen) |
| R25 | Right | Bottom Row | `KC_RSFT` | Right Shift |
| LT0 | Left | Thumb (Outer Thumb) | `KC_LGUI` | Super / Windows (◆) |
| LT1 | Left | Thumb (Center Thumb) | `MO(3)` | Momentary Layer Num |
| LT2 | Left | Thumb (Inner Thumb) | `KC_SPC` | Space (␣) |
| RT0 | Right | Thumb (Inner Thumb) | `RCTL_T(KC_ENT)` | RCTL_T(ENT) |
| RT1 | Right | Thumb (Center Thumb) | `MO(4)` | Momentary Layer VimNav |
| RT2 | Right | Thumb (Outer Thumb) | `KC_LALT` | Left Alt (Chord with VimNav -> Sym) |

---

## Layer 4: VIM_NAV — Neovim Navigation & Splits

*HJKL cursor keys, window splits, buffer cycling, jump lists and Neovim scrolling.*

![Diagram](../diagrams/neovim/layer_4_vim_nav.svg)

### Key Mapping Matrix

| Position | Hand | Row | QMK Keycode | Primary Function |
|---|---|---|---|---|
| L00 | Left | Top Row | `KC_TAB` | Tab (⇥) |
| L01 | Left | Top Row | `VIM_BPREV` | Prev Buffer (:bprev<CR>) |
| L02 | Left | Top Row | `LCTL(KC_U)` | Ctrl + U |
| L03 | Left | Top Row | `LCTL(KC_D)` | Ctrl + D |
| L04 | Left | Top Row | `VIM_BNEXT` | Next Buffer (:bnext<CR>) |
| L05 | Left | Top Row | `LCTL(KC_T)` | Ctrl + T |
| R00 | Right | Top Row | `KC_HOME` | HOME |
| R01 | Right | Top Row | `KC_PGDN` | PGDN |
| R02 | Right | Top Row | `KC_PGUP` | PGUP |
| R03 | Right | Top Row | `KC_END` | END |
| R04 | Right | Top Row | `VIM_SAVE` | Save Buffer (:w<CR>) |
| R05 | Right | Top Row | `KC_DEL` | Delete (Supr) |
| L10 | Left | Home Row | `KC_ESC` | Escape (Esc) |
| L11 | Left | Home Row | `LCTL(KC_A)` | Ctrl + A |
| L12 | Left | Home Row | `VIM_HSPLIT` | Horizontal Split (<C-w>s) |
| L13 | Left | Home Row | `VIM_VSPLIT` | Vertical Split (<C-w>v) |
| L14 | Left | Home Row | `KC_NO` | · (No Key) |
| L15 | Left | Home Row | `LCTL(KC_W)` | Ctrl + W |
| R10 | Right | Home Row | `KC_LEFT` | LEFT |
| R11 | Right | Home Row | `KC_DOWN` | DOWN |
| R12 | Right | Home Row | `KC_UP` | UP |
| R13 | Right | Home Row | `KC_RGHT` | RGHT |
| R14 | Right | Home Row | `KC_COLN` | : (Colon) |
| R15 | Right | Home Row | `KC_ENT` | Enter (⏎) |
| L20 | Left | Bottom Row | `MO(6)` | Momentary Layer Mouse |
| L21 | Left | Bottom Row | `LCTL(KC_Z)` | Ctrl + Z |
| L22 | Left | Bottom Row | `LCTL(KC_X)` | Ctrl + X |
| L23 | Left | Bottom Row | `LCTL(KC_C)` | Ctrl + C |
| L24 | Left | Bottom Row | `LCTL(KC_V)` | Ctrl + V |
| L25 | Left | Bottom Row | `LCTL(KC_Y)` | Ctrl + Y |
| R20 | Right | Bottom Row | `LCTL(KC_O)` | Ctrl + O |
| R21 | Right | Bottom Row | `LCTL(KC_I)` | Ctrl + I |
| R22 | Right | Bottom Row | `KC_NO` | · (No Key) |
| R23 | Right | Bottom Row | `KC_NO` | · (No Key) |
| R24 | Right | Bottom Row | `VIM_QUIT` | Quit (:q<CR>) |
| R25 | Right | Bottom Row | `KC_RSFT` | Right Shift |
| LT0 | Left | Thumb (Outer Thumb) | `MO(5)` | Momentary Layer VimCode |
| LT1 | Left | Thumb (Center Thumb) | `KC_TRNS` | ▽ (Transparent) |
| LT2 | Left | Thumb (Inner Thumb) | `KC_TRNS` | ▽ (Transparent) |
| RT0 | Right | Thumb (Inner Thumb) | `KC_TRNS` | ▽ (Transparent) |
| RT1 | Right | Thumb (Center Thumb) | `KC_TRNS` | ▽ (Transparent) |
| RT2 | Right | Thumb (Outer Thumb) | `MO(2)` | Momentary Layer Sym |

---

## Layer 5: VIM_CODE — Neovim LSP & Code Actions

*LSP navigation (gd, gr), diagnostic navigation ([d, ]d), hover doc, rename and folding.*

![Diagram](../diagrams/neovim/layer_5_vim_code.svg)

### Key Mapping Matrix

| Position | Hand | Row | QMK Keycode | Primary Function |
|---|---|---|---|---|
| L00 | Left | Top Row | `KC_TAB` | Tab (⇥) |
| L01 | Left | Top Row | `VIM_DIAGP` | Prev Diagnostic ([d) |
| L02 | Left | Top Row | `VIM_DIAGN` | Next Diagnostic (]d) |
| L03 | Left | Top Row | `VIM_HOVER` | Hover Doc (K) |
| L04 | Left | Top Row | `KC_NO` | · (No Key) |
| L05 | Left | Top Row | `KC_NO` | · (No Key) |
| R00 | Right | Top Row | `KC_NO` | · (No Key) |
| R01 | Right | Top Row | `VIM_DEF` | Go to Definition (gd) |
| R02 | Right | Top Row | `VIM_REF` | Go to References (gr) |
| R03 | Right | Top Row | `KC_NO` | · (No Key) |
| R04 | Right | Top Row | `KC_NO` | · (No Key) |
| R05 | Right | Top Row | `KC_BSPC` | Backspace (⌫) |
| L10 | Left | Home Row | `KC_ESC` | Escape (Esc) |
| L11 | Left | Home Row | `VIM_ACT` | Code Action (<spc>ca) |
| L12 | Left | Home Row | `VIM_REN` | Rename Symbol (<spc>rn) |
| L13 | Left | Home Row | `KC_NO` | · (No Key) |
| L14 | Left | Home Row | `KC_NO` | · (No Key) |
| L15 | Left | Home Row | `KC_NO` | · (No Key) |
| R10 | Right | Home Row | `KC_NO` | · (No Key) |
| R11 | Right | Home Row | `KC_NO` | · (No Key) |
| R12 | Right | Home Row | `KC_NO` | · (No Key) |
| R13 | Right | Home Row | `KC_NO` | · (No Key) |
| R14 | Right | Home Row | `KC_NO` | · (No Key) |
| R15 | Right | Home Row | `KC_ENT` | Enter (⏎) |
| L20 | Left | Bottom Row | `KC_LSFT` | Left Shift |
| L21 | Left | Bottom Row | `KC_NO` | · (No Key) |
| L22 | Left | Bottom Row | `KC_NO` | · (No Key) |
| L23 | Left | Bottom Row | `KC_NO` | · (No Key) |
| L24 | Left | Bottom Row | `KC_NO` | · (No Key) |
| L25 | Left | Bottom Row | `KC_NO` | · (No Key) |
| R20 | Right | Bottom Row | `KC_NO` | · (No Key) |
| R21 | Right | Bottom Row | `KC_NO` | · (No Key) |
| R22 | Right | Bottom Row | `KC_NO` | · (No Key) |
| R23 | Right | Bottom Row | `KC_NO` | · (No Key) |
| R24 | Right | Bottom Row | `KC_NO` | · (No Key) |
| R25 | Right | Bottom Row | `KC_RSFT` | Right Shift |
| LT0 | Left | Thumb (Outer Thumb) | `KC_TRNS` | ▽ (Transparent) |
| LT1 | Left | Thumb (Center Thumb) | `KC_TRNS` | ▽ (Transparent) |
| LT2 | Left | Thumb (Inner Thumb) | `KC_TRNS` | ▽ (Transparent) |
| RT0 | Right | Thumb (Inner Thumb) | `KC_TRNS` | ▽ (Transparent) |
| RT1 | Right | Thumb (Center Thumb) | `KC_TRNS` | ▽ (Transparent) |
| RT2 | Right | Thumb (Outer Thumb) | `KC_TRNS` | ▽ (Transparent) |

---

## Layer 6: MOUSE — Mouse Cursor, Clicks & Scroll

*Triggered by Vim Nav + Left Shift (in either order). HJKL moves cursor, Y/U/I/O scrolls, F/Space left-clicks and D/Enter right-clicks.*

![Diagram](../diagrams/neovim/layer_6_mouse.svg)

### Key Mapping Matrix

| Position | Hand | Row | QMK Keycode | Primary Function |
|---|---|---|---|---|
| L00 | Left | Top Row | `KC_TAB` | Tab (⇥) |
| L01 | Left | Top Row | `KC_NO` | · (No Key) |
| L02 | Left | Top Row | `MS_ACL0` | Mouse Speed Slow (Precision) |
| L03 | Left | Top Row | `MS_ACL1` | Mouse Speed Medium |
| L04 | Left | Top Row | `MS_ACL2` | Mouse Speed Fast |
| L05 | Left | Top Row | `KC_NO` | · (No Key) |
| R00 | Right | Top Row | `MS_WHLL` | Mouse Wheel Left |
| R01 | Right | Top Row | `MS_WHLD` | Mouse Wheel Down |
| R02 | Right | Top Row | `MS_WHLU` | Mouse Wheel Up |
| R03 | Right | Top Row | `MS_WHLR` | Mouse Wheel Right |
| R04 | Right | Top Row | `KC_NO` | · (No Key) |
| R05 | Right | Top Row | `KC_DEL` | Delete (Supr) |
| L10 | Left | Home Row | `KC_ESC` | Escape (Esc) |
| L11 | Left | Home Row | `KC_NO` | · (No Key) |
| L12 | Left | Home Row | `MS_BTN3` | Mouse Middle Click |
| L13 | Left | Home Row | `MS_BTN2` | Mouse Right Click |
| L14 | Left | Home Row | `MS_BTN1` | Mouse Left Click |
| L15 | Left | Home Row | `KC_NO` | · (No Key) |
| R10 | Right | Home Row | `MS_LEFT` | Mouse Cursor Left |
| R11 | Right | Home Row | `MS_DOWN` | Mouse Cursor Down |
| R12 | Right | Home Row | `MS_UP` | Mouse Cursor Up |
| R13 | Right | Home Row | `MS_RGHT` | Mouse Cursor Right |
| R14 | Right | Home Row | `KC_NO` | · (No Key) |
| R15 | Right | Home Row | `MS_BTN1` | Mouse Left Click |
| L20 | Left | Bottom Row | `KC_TRNS` | ▽ (Transparent) |
| L21 | Left | Bottom Row | `KC_NO` | · (No Key) |
| L22 | Left | Bottom Row | `KC_NO` | · (No Key) |
| L23 | Left | Bottom Row | `KC_NO` | · (No Key) |
| L24 | Left | Bottom Row | `KC_NO` | · (No Key) |
| L25 | Left | Bottom Row | `KC_NO` | · (No Key) |
| R20 | Right | Bottom Row | `KC_NO` | · (No Key) |
| R21 | Right | Bottom Row | `KC_NO` | · (No Key) |
| R22 | Right | Bottom Row | `KC_NO` | · (No Key) |
| R23 | Right | Bottom Row | `KC_NO` | · (No Key) |
| R24 | Right | Bottom Row | `KC_NO` | · (No Key) |
| R25 | Right | Bottom Row | `KC_RSFT` | Right Shift |
| LT0 | Left | Thumb (Outer Thumb) | `KC_TRNS` | ▽ (Transparent) |
| LT1 | Left | Thumb (Center Thumb) | `KC_TRNS` | ▽ (Transparent) |
| LT2 | Left | Thumb (Inner Thumb) | `MS_BTN1` | Mouse Left Click |
| RT0 | Right | Thumb (Inner Thumb) | `MS_BTN2` | Mouse Right Click |
| RT1 | Right | Thumb (Center Thumb) | `KC_TRNS` | ▽ (Transparent) |
| RT2 | Right | Thumb (Outer Thumb) | `KC_TRNS` | ▽ (Transparent) |

---

## Layer 2: SYM — Programming & Spanish Symbols

*Direct access to programming delimiters and syntax characters.*

![Diagram](../diagrams/neovim/layer_2_sym.svg)

### Key Mapping Matrix

| Position | Hand | Row | QMK Keycode | Primary Function |
|---|---|---|---|---|
| L00 | Left | Top Row | `KC_TAB` | Tab (⇥) |
| L01 | Left | Top Row | `ES_EXLM` | EXLM |
| L02 | Left | Top Row | `ES_DQUO` | DQUO |
| L03 | Left | Top Row | `ES_HASH` | # (Hash) |
| L04 | Left | Top Row | `ES_DLR` | DLR |
| L05 | Left | Top Row | `ES_PERC` | % (Percent) |
| R00 | Right | Top Row | `ES_AMPR` | & (Ampersand) |
| R01 | Right | Top Row | `ES_SLSH` | / (Slash) |
| R02 | Right | Top Row | `ES_LPRN` | ( (Left Paren) |
| R03 | Right | Top Row | `ES_RPRN` | ) (Right Paren) |
| R04 | Right | Top Row | `ES_EQL` | EQL |
| R05 | Right | Top Row | `SYM_CIRC` | ^ (Literal Caret) |
| L10 | Left | Home Row | `KC_ESC` | Escape (Esc) |
| L11 | Left | Home Row | `ES_BSLS` | \ (Backslash) |
| L12 | Left | Home Row | `ES_PIPE` | | (Pipe) |
| L13 | Left | Home Row | `ES_LCBR` | { (Left Brace) |
| L14 | Left | Home Row | `ES_RCBR` | } (Right Brace) |
| L15 | Left | Home Row | `SYM_GRV` | ` (Literal Backtick) |
| R10 | Right | Home Row | `ES_PLUS` | + (Plus) |
| R11 | Right | Home Row | `ES_MINS` | - (Hyphen) |
| R12 | Right | Home Row | `ES_LBRC` | [ (Left Bracket) |
| R13 | Right | Home Row | `ES_RBRC` | ] (Right Bracket) |
| R14 | Right | Home Row | `ES_ASTR` | * (Asterisk) |
| R15 | Right | Home Row | `ES_QUOT` | ' ? (Apostrophe / Single Quote) |
| L20 | Left | Bottom Row | `KC_LSFT` | Left Shift |
| L21 | Left | Bottom Row | `ES_LABK` | < (Less than) |
| L22 | Left | Bottom Row | `ES_RABK` | > (Greater than) |
| L23 | Left | Bottom Row | `ES_AT` | @ (At) |
| L24 | Left | Bottom Row | `SYM_TILD` | ~ (Literal Tilde) |
| L25 | Left | Bottom Row | `ES_NOT` | ¬ (Logical NOT) |
| R20 | Right | Bottom Row | `ES_UNDS` | _ (Underscore) |
| R21 | Right | Bottom Row | `ES_COLN` | : (Colon) |
| R22 | Right | Bottom Row | `ES_SCLN` | ; (Semicolon) |
| R23 | Right | Bottom Row | `ES_IQUE` | ¿ (Inverted Question) |
| R24 | Right | Bottom Row | `ES_QUES` | ? (Question) |
| R25 | Right | Bottom Row | `ES_IEXC` | ¡ (Inverted Exclamation) |
| LT0 | Left | Thumb (Outer Thumb) | `KC_TRNS` | ▽ (Transparent) |
| LT1 | Left | Thumb (Center Thumb) | `KC_TRNS` | ▽ (Transparent) |
| LT2 | Left | Thumb (Inner Thumb) | `KC_TRNS` | ▽ (Transparent) |
| RT0 | Right | Thumb (Inner Thumb) | `KC_TRNS` | ▽ (Transparent) |
| RT1 | Right | Thumb (Center Thumb) | `KC_TRNS` | ▽ (Transparent) |
| RT2 | Right | Thumb (Outer Thumb) | `KC_TRNS` | ▽ (Transparent) |

---

## Layer 3: NUM — Numpad & Function Keys

*Right-hand numeric keypad layout paired with left-hand function keys F1-F12.*

![Diagram](../diagrams/neovim/layer_3_num.svg)

### Key Mapping Matrix

| Position | Hand | Row | QMK Keycode | Primary Function |
|---|---|---|---|---|
| L00 | Left | Top Row | `KC_TAB` | Tab (⇥) |
| L01 | Left | Top Row | `KC_F1` | F1 |
| L02 | Left | Top Row | `KC_F2` | F2 |
| L03 | Left | Top Row | `KC_F3` | F3 |
| L04 | Left | Top Row | `KC_F4` | F4 |
| L05 | Left | Top Row | `KC_F5` | F5 |
| R00 | Right | Top Row | `ES_SLSH` | / (Slash) |
| R01 | Right | Top Row | `ES_7` | 7 |
| R02 | Right | Top Row | `ES_8` | 8 |
| R03 | Right | Top Row | `ES_9` | 9 |
| R04 | Right | Top Row | `ES_MINS` | - (Hyphen) |
| R05 | Right | Top Row | `KC_BSPC` | Backspace (⌫) |
| L10 | Left | Home Row | `KC_ESC` | Escape (Esc) |
| L11 | Left | Home Row | `KC_F6` | F6 |
| L12 | Left | Home Row | `KC_F7` | F7 |
| L13 | Left | Home Row | `KC_F8` | F8 |
| L14 | Left | Home Row | `KC_F9` | F9 |
| L15 | Left | Home Row | `KC_F10` | F10 |
| R10 | Right | Home Row | `ES_ASTR` | * (Asterisk) |
| R11 | Right | Home Row | `ES_4` | 4 |
| R12 | Right | Home Row | `ES_5` | 5 |
| R13 | Right | Home Row | `ES_6` | 6 |
| R14 | Right | Home Row | `ES_PLUS` | + (Plus) |
| R15 | Right | Home Row | `KC_ENT` | Enter (⏎) |
| L20 | Left | Bottom Row | `KC_LSFT` | Left Shift |
| L21 | Left | Bottom Row | `KC_F11` | F11 |
| L22 | Left | Bottom Row | `KC_F12` | F12 |
| L23 | Left | Bottom Row | `KC_PSCR` | Print Screen (Screenshot) |
| L24 | Left | Bottom Row | `KC_NO` | · (No Key) |
| L25 | Left | Bottom Row | `KC_NO` | · (No Key) |
| R20 | Right | Bottom Row | `ES_0` | 0 |
| R21 | Right | Bottom Row | `ES_1` | 1 |
| R22 | Right | Bottom Row | `ES_2` | 2 |
| R23 | Right | Bottom Row | `ES_3` | 3 |
| R24 | Right | Bottom Row | `ES_DOT` | . (Period) |
| R25 | Right | Bottom Row | `KC_RSFT` | Right Shift |
| LT0 | Left | Thumb (Outer Thumb) | `KC_TRNS` | ▽ (Transparent) |
| LT1 | Left | Thumb (Center Thumb) | `KC_TRNS` | ▽ (Transparent) |
| LT2 | Left | Thumb (Inner Thumb) | `KC_TRNS` | ▽ (Transparent) |
| RT0 | Right | Thumb (Inner Thumb) | `KC_TRNS` | ▽ (Transparent) |
| RT1 | Right | Thumb (Center Thumb) | `KC_TRNS` | ▽ (Transparent) |
| RT2 | Right | Thumb (Outer Thumb) | `KC_TRNS` | ▽ (Transparent) |

---

## Layer 7: ADJUST — System & Hardware Control

*Triggered by holding Lower (Num) + Raise (Vim Nav) thumbs together. Hardware reset, RGB lighting, audio and media controls.*

![Diagram](../diagrams/neovim/layer_7_adjust.svg)

### Key Mapping Matrix

| Position | Hand | Row | QMK Keycode | Primary Function |
|---|---|---|---|---|
| L00 | Left | Top Row | `KC_TAB` | Tab (⇥) |
| L01 | Left | Top Row | `QK_BOOT` | Bootloader Jump |
| L02 | Left | Top Row | `RM_TOGG` | RGB Matrix Toggle |
| L03 | Left | Top Row | `KC_NO` | · (No Key) |
| L04 | Left | Top Row | `RM_NEXT` | Next RGB Matrix Effect |
| L05 | Left | Top Row | `RM_PREV` | Previous RGB Matrix Effect |
| R00 | Right | Top Row | `RM_HUEU` | RGB Hue Up (Cycle Color) |
| R01 | Right | Top Row | `RM_HUED` | RGB Hue Down |
| R02 | Right | Top Row | `RM_SATU` | RGB Saturation Up |
| R03 | Right | Top Row | `RM_SATD` | RGB Saturation Down |
| R04 | Right | Top Row | `RM_VALU` | RGB Brightness Up |
| R05 | Right | Top Row | `QK_BOOT` | Bootloader Jump |
| L10 | Left | Home Row | `KC_ESC` | Escape (Esc) |
| L11 | Left | Home Row | `EE_CLR` | Clear EEPROM |
| L12 | Left | Home Row | `KC_NO` | · (No Key) |
| L13 | Left | Home Row | `KC_NO` | · (No Key) |
| L14 | Left | Home Row | `KC_NO` | · (No Key) |
| L15 | Left | Home Row | `KC_NO` | · (No Key) |
| R10 | Right | Home Row | `RM_VALD` | RGB Brightness Down |
| R11 | Right | Home Row | `KC_MPRV` | Previous Track |
| R12 | Right | Home Row | `KC_MNXT` | Next Track |
| R13 | Right | Home Row | `KC_VOLD` | Volume Down |
| R14 | Right | Home Row | `KC_VOLU` | Volume Up |
| R15 | Right | Home Row | `KC_MPLY` | Play / Pause |
| L20 | Left | Bottom Row | `KC_LSFT` | Left Shift |
| L21 | Left | Bottom Row | `KC_NO` | · (No Key) |
| L22 | Left | Bottom Row | `KC_NO` | · (No Key) |
| L23 | Left | Bottom Row | `KC_NO` | · (No Key) |
| L24 | Left | Bottom Row | `KC_NO` | · (No Key) |
| L25 | Left | Bottom Row | `KC_NO` | · (No Key) |
| R20 | Right | Bottom Row | `KC_NO` | · (No Key) |
| R21 | Right | Bottom Row | `NK_TOGG` | Toggle NKRO |
| R22 | Right | Bottom Row | `KC_MUTE` | Mute Audio |
| R23 | Right | Bottom Row | `KC_BRID` | Brightness Down |
| R24 | Right | Bottom Row | `KC_BRIU` | Brightness Up |
| R25 | Right | Bottom Row | `KC_NO` | · (No Key) |
| LT0 | Left | Thumb (Outer Thumb) | `KC_TRNS` | ▽ (Transparent) |
| LT1 | Left | Thumb (Center Thumb) | `KC_TRNS` | ▽ (Transparent) |
| LT2 | Left | Thumb (Inner Thumb) | `KC_TRNS` | ▽ (Transparent) |
| RT0 | Right | Thumb (Inner Thumb) | `KC_TRNS` | ▽ (Transparent) |
| RT1 | Right | Thumb (Center Thumb) | `KC_TRNS` | ▽ (Transparent) |
| RT2 | Right | Thumb (Outer Thumb) | `KC_TRNS` | ▽ (Transparent) |

---
