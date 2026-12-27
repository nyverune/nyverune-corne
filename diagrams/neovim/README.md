# Nyverune Corne Layout — Visual Diagrams

## Layer Activation Quick Reference

| Layer | Activation | Details |
|---|---|---|
| **BASE (L0)** | `Default active layer` | Left home outer = Tap Esc / Hold Left Ctrl (260ms). Right inner thumb = Tap Enter / Hold Right Ctrl (260ms). Right outer thumb = Left Alt. |
| **NUM (L3)** | `Hold Left Center Thumb (LT1)` | Left hand F1-F12 + Print Screen (NUM + C). Right hand Numpad 0-9 + operators. Left Alt stays transparent for Alt+F4 and Alt+1..9. |
| **VIM_NAV (L4)** | `Hold Right Center Thumb (RT1)` | HJKL arrows, Home/PgDn/PgUp/End, splits, buffers, Ctrl shortcuts, and Delete (Supr) on VIM_NAV + Bksp. |
| **VIM_CODE (L5)** | `Hold VIM_NAV (RT1) + Super (LT0)` | LSP shortcuts: gd (def), gr (refs), [d / ]d (diagnostics), K (hover), <spc>ca (code action), <spc>rn (rename). |
| **MOUSE (L6)** | `Hold VIM_NAV (RT1) + Left Shift (L20) (in either order)` | HJKL moves mouse cursor, Y/U/I/O scrolls, F/Space left-clicks, D/Enter right-clicks, S middle-clicks, W/E/R sets speed (Slow/Med/Fast). |
| **SYM (L2)** | `Press VIM_NAV (RT1) + Left Alt (RT2) together with right thumb` | 80ms thumb-chord window (or hold VIM_NAV then press Alt). Full Latin American Spanish symbols including literal ~, `, ^ and '. |
| **ADJUST (L7)** | `Hold NUM (LT1) + VIM_NAV (RT1) together` | Tri-layer for Bootloader (QK_BOOT), EEPROM clear, RGB Matrix controls (effect, hue, sat, brightness), NKRO, media, and screen brightness. |

## Combos (Chords)

| Keys | Output | Window | Notes |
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

## Layer 0: BASE

![Layer 0 Diagram](layer_0_base.svg)

### Layer 0: BASE (Spanish QWERTY Primary)

```
[  Tab  ] [   Q   ] [   W   ] [   E   ] [   R   ] [   T   ]    [   Y   ] [   U   ] [   I   ] [   O   ] [   P   ] [ Bksp  ]
[  Esc  ] [   A   ] [   S   ] [   D   ] [   F   ] [   G   ]    [   H   ] [   J   ] [   K   ] [   L   ] [   Ñ   ] [   ´   ]
[ Shift ] [   Z   ] [   X   ] [   C   ] [   V   ] [   B   ]    [   N   ] [   M   ] [   ,   ] [   .   ] [   -   ] [ Shift ]
                              [ Super ] [  NUM  ] [ Space ]    [  Ent  ] [  VIM  ] [  Alt  ]
```

## Layer 4: VIM_NAV

![Layer 4 Diagram](layer_4_vim_nav.svg)

### Layer 4: VIM_NAV (Neovim Navigation & Splits)

```
[  Tab  ] [:bprev ] [  ^ U  ] [  ^ D  ] [:bnext ] [  ^ T  ]    [ Home  ] [ PgDn  ] [ PgUp  ] [  End  ] [  :w   ] [  Del  ]
[  Esc  ] [  ^ A  ] [ split ] [vsplit ] [   ·   ] [  ^ W  ]    [ Left  ] [ Down  ] [  Up   ] [ Right ] [   :   ] [ Enter ]
[ MOUSE ] [  ^ Z  ] [  ^ X  ] [  ^ C  ] [  ^ V  ] [  ^ Y  ]    [  ^ O  ] [  ^ I  ] [   ·   ] [   ·   ] [  :q   ] [ Shift ]
                              [ CODE  ] [   ▽   ] [   ▽   ]    [   ▽   ] [   ▽   ] [  SYM  ]
```

## Layer 5: VIM_CODE

![Layer 5 Diagram](layer_5_vim_code.svg)

### Layer 5: VIM_CODE (Neovim LSP & Code Actions)

```
[  Tab  ] [  [d   ] [  ]d   ] [   K   ] [   ·   ] [   ·   ]    [   ·   ] [  gd   ] [  gr   ] [   ·   ] [   ·   ] [ Bksp  ]
[  Esc  ] [ Code  ] [Rename ] [   ·   ] [   ·   ] [   ·   ]    [   ·   ] [   ·   ] [   ·   ] [   ·   ] [   ·   ] [ Enter ]
[ Shift ] [   ·   ] [   ·   ] [   ·   ] [   ·   ] [   ·   ]    [   ·   ] [   ·   ] [   ·   ] [   ·   ] [   ·   ] [ Shift ]
                              [   ▽   ] [   ▽   ] [   ▽   ]    [   ▽   ] [   ▽   ] [   ▽   ]
```

## Layer 6: MOUSE

![Layer 6 Diagram](layer_6_mouse.svg)

### Layer 6: MOUSE (Mouse Cursor, Clicks & Scroll)

```
[  Tab  ] [   ·   ] [ Slow  ] [  Med  ] [ Fast  ] [   ·   ]    [ WhlL  ] [ WhlDn ] [ WhlUp ] [ WhlR  ] [   ·   ] [  Del  ]
[  Esc  ] [   ·   ] [MClick ] [RClick ] [ Click ] [   ·   ]    [M Left ] [M Down ] [ M Up  ] [M Rght ] [   ·   ] [ Click ]
[   ▽   ] [   ·   ] [   ·   ] [   ·   ] [   ·   ] [   ·   ]    [   ·   ] [   ·   ] [   ·   ] [   ·   ] [   ·   ] [ Shift ]
                              [   ▽   ] [   ▽   ] [ Click ]    [RClick ] [   ▽   ] [   ▽   ]
```

## Layer 2: SYM

![Layer 2 Diagram](layer_2_sym.svg)

### Layer 2: SYM (Programming & Spanish Symbols)

```
[  Tab  ] [   !   ] [   "   ] [   #   ] [   $   ] [   %   ]    [   &   ] [   /   ] [   (   ] [   )   ] [   =   ] [   ^   ]
[  Esc  ] [   \   ] [   |   ] [   {   ] [   }   ] [   `   ]    [   +   ] [   -   ] [   [   ] [   ]   ] [   *   ] [   '   ]
[ Shift ] [   <   ] [   >   ] [   @   ] [   ~   ] [   ¬   ]    [   _   ] [   :   ] [   ;   ] [   ¿   ] [   ?   ] [   ¡   ]
                              [   ▽   ] [   ▽   ] [   ▽   ]    [   ▽   ] [   ▽   ] [   ▽   ]
```

## Layer 3: NUM

![Layer 3 Diagram](layer_3_num.svg)

### Layer 3: NUM (Numpad & Function Keys)

```
[  Tab  ] [  F1   ] [  F2   ] [  F3   ] [  F4   ] [  F5   ]    [   /   ] [   7   ] [   8   ] [   9   ] [   -   ] [ Bksp  ]
[  Esc  ] [  F6   ] [  F7   ] [  F8   ] [  F9   ] [  F10  ]    [   *   ] [   4   ] [   5   ] [   6   ] [   +   ] [ Enter ]
[ Shift ] [  F11  ] [  F12  ] [ PrtSc ] [   ·   ] [   ·   ]    [   0   ] [   1   ] [   2   ] [   3   ] [   .   ] [ Shift ]
                              [   ▽   ] [   ▽   ] [   ▽   ]    [   ▽   ] [   ▽   ] [   ▽   ]
```

## Layer 7: ADJUST

![Layer 7 Diagram](layer_7_adjust.svg)

### Layer 7: ADJUST (System & Hardware Control)

```
[  Tab  ] [ BOOT  ] [  RGB  ] [   ·   ] [Effect ] [Effect ]    [ Hue+  ] [ Hue-  ] [ Sat+  ] [ Sat-  ] [ Bri+  ] [ BOOT  ]
[  Esc  ] [ CLEAR ] [   ·   ] [   ·   ] [   ·   ] [   ·   ]    [ Bri-  ] [ Prev  ] [ Next  ] [ Vol-  ] [ Vol+  ] [ Play  ]
[ Shift ] [   ·   ] [   ·   ] [   ·   ] [   ·   ] [   ·   ]    [   ·   ] [ NKRO  ] [ Mute  ] [ Bri-  ] [ Bri+  ] [   ·   ]
                              [   ▽   ] [   ▽   ] [   ▽   ]    [   ▽   ] [   ▽   ] [   ▽   ]
```
