#include QMK_KEYBOARD_H
#include "../../shared/layers.h"
#include "../../shared/spanish_aliases.h"
#include "../../shared/shared_base.h"
#include "../../shared/combos.h"

#ifdef OLED_ENABLE
#include "../../shared/oled_logo.h"
#endif

/*
 * Nyverune Keymap for Corne (crkbd) 3x6+3
 * Latin American Spanish QWERTY mapping with Neovim modal navigation,
 * LSP shortcuts, right-thumb Alt + Vim-Nav Symbols chord, and RGB controls.
 */

#define NYVERUNE_EECONFIG_MAGIC 0x56594E03

enum custom_keycodes {
    SYM_GRV = SAFE_RANGE,
    SYM_TILD,
    SYM_CIRC,
    VIM_SAVE,
    VIM_QUIT,
    VIM_VSPLIT,
    VIM_HSPLIT,
    VIM_BNEXT,
    VIM_BPREV,
    VIM_DEF,
    VIM_REF,
    VIM_DIAGN,
    VIM_DIAGP,
    VIM_HOVER,
    VIM_ACT,
    VIM_REN
};

void eeconfig_init_user(void) {
#if defined(RGB_MATRIX_ENABLE)
    rgb_matrix_enable();
    rgb_matrix_mode(RGB_MATRIX_SOLID_COLOR);
    rgb_matrix_sethsv(192, 235, 180);
#elif defined(RGBLIGHT_ENABLE)
    rgblight_enable();
    rgblight_mode(RGBLIGHT_MODE_STATIC_LIGHT);
    rgblight_sethsv(192, 235, 180);
#endif
    eeconfig_update_user(NYVERUNE_EECONFIG_MAGIC);
}

void keyboard_post_init_user(void) {
    uint32_t val = eeconfig_read_user();
    if ((val & 0xFFFFFF00) != (NYVERUNE_EECONFIG_MAGIC & 0xFFFFFF00)) {
        // First boot or EEPROM upgrade: force initialize to Nyverune Brand Purple
#if defined(RGB_MATRIX_ENABLE)
        rgb_matrix_enable();
        rgb_matrix_mode(RGB_MATRIX_SOLID_COLOR);
        rgb_matrix_sethsv(192, 235, 180);
#elif defined(RGBLIGHT_ENABLE)
        rgblight_enable();
        rgblight_mode(RGBLIGHT_MODE_STATIC_LIGHT);
        rgblight_sethsv(192, 235, 180);
#endif
        eeconfig_update_user(NYVERUNE_EECONFIG_MAGIC);
    }
}

// Generous tapping terms for dual-role Control keys
uint16_t get_tapping_term(uint16_t keycode, keyrecord_t *record) {
    switch (keycode) {
        case LCTL_T(KC_ESC):
        case RCTL_T(KC_ENT):
            return 260; // Extra generous window for Escape and Enter vs Control
        default:
            return TAPPING_TERM;
    }
}

// Per-combo timing: tight 35ms for alpha chords, generous 80ms for right-thumb Symbols chord
uint16_t get_combo_term(uint16_t combo_index, combo_t *combo) {
    switch (combo_index) {
        case CB_THUMB_SYM:
            return 80;
        default:
            return COMBO_TERM;
    }
}

static void send_vim_cmd(const char *cmd) {
    tap_code16(ES_COLN);
    for (const char *p = cmd; *p; p++) {
        if (*p >= 'a' && *p <= 'z') {
            tap_code(KC_A + (*p - 'a'));
        } else if (*p == '\n') {
            tap_code(KC_ENT);
        } else if (*p == ' ') {
            tap_code(KC_SPC);
        }
    }
}

const uint16_t PROGMEM keymaps[][MATRIX_ROWS][MATRIX_COLS] = {
    [_BASE] = LAYOUT_split_3x6_3(
        /* Left Hand */
        KC_TAB,         ES_Q, ES_W, ES_E, ES_R, ES_T,
        /* Right Hand */
        ES_Y, ES_U, ES_I, ES_O, ES_P, KC_BSPC,

        /* Left Home Row */
        LCTL_T(KC_ESC), ES_A, ES_S, ES_D, ES_F, ES_G,
        /* Right Home Row */
        ES_H, ES_J, ES_K, ES_L, ES_NTIL, ES_ACUT,

        /* Left Bottom Row */
        KC_LSFT,        ES_Z, ES_X, ES_C, ES_V, ES_B,
        /* Right Bottom Row */
        ES_N, ES_M, ES_COMM, ES_DOT, ES_MINS, KC_RSFT,

        /* Left Thumbs: Super, Lower (Num), Space */
        KC_LGUI, MO(_NUM), KC_SPC,
        /* Right Thumbs: Enter (Hold: Ctrl), Vim Nav, Left Alt (Chord Vim Nav + Alt => Sym) */
        RCTL_T(KC_ENT), MO(_VIM_NAV), KC_LALT
    ),

    [_VIM_NAV] = LAYOUT_split_3x6_3(
        KC_TAB,     VIM_BPREV,    LCTL(KC_U),  LCTL(KC_D),  VIM_BNEXT,   LCTL(KC_T),
        KC_HOME,    KC_PGDN,      KC_PGUP,     KC_END,      VIM_SAVE,    KC_DEL,

        KC_ESC,     LCTL(KC_A),   VIM_HSPLIT,  VIM_VSPLIT,  KC_NO,       LCTL(KC_W),
        KC_LEFT,    KC_DOWN,      KC_UP,       KC_RGHT,     ES_COLN,     KC_ENT,

        MO(_MOUSE), LCTL(KC_Z),   LCTL(KC_X),  LCTL(KC_C),  LCTL(KC_V),  LCTL(KC_Y),
        LCTL(KC_O), LCTL(KC_I),   KC_NO,       KC_NO,       VIM_QUIT,    KC_RSFT,

        MO(_VIM_CODE), KC_TRNS, KC_TRNS,
        KC_TRNS,       KC_TRNS, MO(_SYM)
    ),

    [_MOUSE] = LAYOUT_split_3x6_3(
        KC_TAB,  KC_NO,   MS_ACL0, MS_ACL1, MS_ACL2, KC_NO,
        MS_WHLL, MS_WHLD, MS_WHLU, MS_WHLR, KC_NO,   KC_DEL,

        KC_ESC,  KC_NO,   MS_BTN3, MS_BTN2, MS_BTN1, KC_NO,
        MS_LEFT, MS_DOWN, MS_UP,   MS_RGHT, KC_NO,   MS_BTN1,

        KC_TRNS, KC_NO,   KC_NO,   KC_NO,   KC_NO,   KC_NO,
        KC_NO,   KC_NO,   KC_NO,   KC_NO,   KC_NO,   KC_RSFT,

        KC_TRNS, KC_TRNS, MS_BTN1,
        MS_BTN2, KC_TRNS, KC_TRNS
    ),

    [_VIM_CODE] = LAYOUT_split_3x6_3(
        KC_TAB,  VIM_DIAGP, VIM_DIAGN, VIM_HOVER, KC_NO,   KC_NO,
        KC_NO,   VIM_DEF,   VIM_REF,   KC_NO,     KC_NO,   KC_BSPC,

        KC_ESC,  VIM_ACT,   VIM_REN,   KC_NO,     KC_NO,   KC_NO,
        KC_NO,   KC_NO,     KC_NO,     KC_NO,     KC_NO,   KC_ENT,

        KC_LSFT, KC_NO,     KC_NO,     KC_NO,     KC_NO,   KC_NO,
        KC_NO,   KC_NO,     KC_NO,     KC_NO,     KC_NO,   KC_RSFT,

        KC_TRNS, KC_TRNS, KC_TRNS,
        KC_TRNS, KC_TRNS, KC_TRNS
    ),

    [_SYM] = LAYOUT_split_3x6_3(
        KC_TAB,  ES_EXLM, ES_DQUO, ES_HASH, ES_DLR,  ES_PERC,
        ES_AMPR, ES_SLSH, ES_LPRN, ES_RPRN, ES_EQL,  SYM_CIRC,

        KC_ESC,  ES_BSLS, ES_PIPE, ES_LCBR, ES_RCBR, SYM_GRV,
        ES_PLUS, ES_MINS, ES_LBRC, ES_RBRC, ES_ASTR, ES_QUOT,

        KC_LSFT, ES_LABK, ES_RABK, ES_AT,   SYM_TILD, ES_NOT,
        ES_UNDS, ES_COLN, ES_SCLN, ES_IQUE, ES_QUES, ES_IEXL,

        KC_TRNS, KC_TRNS, KC_TRNS,
        KC_TRNS, KC_TRNS, KC_TRNS
    ),

    [_NUM] = LAYOUT_split_3x6_3(
        KC_TAB,  KC_F1,  KC_F2,  KC_F3,  KC_F4,  KC_F5,
        ES_SLSH, ES_7,   ES_8,   ES_9,   ES_MINS, KC_BSPC,

        KC_ESC,  KC_F6,  KC_F7,  KC_F8,  KC_F9,  KC_F10,
        ES_ASTR, ES_4,   ES_5,   ES_6,   ES_PLUS, KC_ENT,

        KC_LSFT, KC_F11, KC_F12, KC_PSCR, KC_NO,  KC_NO,
        ES_0,    ES_1,   ES_2,   ES_3,    ES_DOT, KC_RSFT,

        KC_TRNS, KC_TRNS, KC_TRNS,
        KC_TRNS, KC_TRNS, KC_TRNS
    ),

    [_ADJUST] = LAYOUT_split_3x6_3(
        KC_TAB,  QK_BOOT, RM_TOGG, KC_NO,    RM_NEXT,  RM_PREV,
        RM_HUEU, RM_HUED, RM_SATU, RM_SATD,  RM_VALU,  QK_BOOT,

        KC_ESC,  EE_CLR,  KC_NO,   KC_NO,    KC_NO,    KC_NO,
        RM_VALD, KC_MPRV, KC_MNXT, KC_VOLD,  KC_VOLU,  KC_MPLY,

        KC_LSFT, KC_NO,   KC_NO,   KC_NO,    KC_NO,    KC_NO,
        KC_NO,   NK_TOGG, KC_MUTE, KC_BRID,  KC_BRIU,  KC_NO,

        KC_TRNS, KC_TRNS, KC_TRNS,
        KC_TRNS, KC_TRNS, KC_TRNS
    )
};

static bool lsft_triggered_mouse = false;

bool process_record_user(uint16_t keycode, keyrecord_t *record) {
    if (keycode == KC_LSFT && !record->event.pressed && lsft_triggered_mouse) {
        lsft_triggered_mouse = false;
        layer_off(_MOUSE);
    }

    if (record->event.pressed) {
        switch (keycode) {
            case SYM_GRV:
                // Emit literal backtick on Latin American layout (AltGr + } is dead_grave -> Space)
                tap_code16(ALGR(KC_NUHS));
                tap_code(KC_SPC);
                return false;
            case SYM_TILD:
                // Emit literal tilde on Latin American layout (AltGr + + is non-dead asciitilde)
                tap_code16(ALGR(KC_RBRC));
                return false;
            case SYM_CIRC:
                // Emit literal caret on Latin American layout (AltGr + { is dead_circumflex -> Space)
                tap_code16(ALGR(KC_QUOT));
                tap_code(KC_SPC);
                return false;
            case VIM_SAVE:
                send_vim_cmd("w\n");
                return false;
            case VIM_QUIT:
                send_vim_cmd("q\n");
                return false;
            case VIM_VSPLIT:
                tap_code16(C(KC_W));
                tap_code(KC_V);
                return false;
            case VIM_HSPLIT:
                tap_code16(C(KC_W));
                tap_code(KC_S);
                return false;
            case VIM_BNEXT:
                send_vim_cmd("bnext\n");
                return false;
            case VIM_BPREV:
                send_vim_cmd("bprev\n");
                return false;
            case VIM_DEF:
                tap_code(KC_G);
                tap_code(KC_D);
                return false;
            case VIM_REF:
                tap_code(KC_G);
                tap_code(KC_R);
                return false;
            case VIM_DIAGN:
                tap_code16(ES_RBRC);
                tap_code(KC_D);
                return false;
            case VIM_DIAGP:
                tap_code16(ES_LBRC);
                tap_code(KC_D);
                return false;
            case VIM_HOVER:
                tap_code16(S(KC_K));
                return false;
            case VIM_ACT:
                tap_code(KC_SPC);
                tap_code(KC_C);
                tap_code(KC_A);
                return false;
            case VIM_REN:
                tap_code(KC_SPC);
                tap_code(KC_R);
                tap_code(KC_N);
                return false;
        }
    }
    return true;
}

// Automatic Tri-layer activation: Lower (_NUM) + Raise (_VIM_NAV) => _ADJUST
// Also activates _MOUSE if Left Shift was held before entering _VIM_NAV
layer_state_t layer_state_set_user(layer_state_t state) {
    state = update_tri_layer_state(state, _NUM, _VIM_NAV, _ADJUST);

    if (layer_state_cmp(state, _VIM_NAV) && !layer_state_cmp(state, _ADJUST)) {
        if ((get_mods() & MOD_BIT(KC_LSFT)) && !lsft_triggered_mouse) {
            del_mods(MOD_BIT(KC_LSFT));
            send_keyboard_report();
            lsft_triggered_mouse = true;
            state |= LAYER_MASK_MOUSE;
        }
    } else if (lsft_triggered_mouse) {
        lsft_triggered_mouse = false;
        state &= ~LAYER_MASK_MOUSE;
    }

    return state;
}

#ifdef OLED_ENABLE
oled_rotation_t oled_init_user(oled_rotation_t rotation) {
    if (!is_keyboard_master()) {
        return OLED_ROTATION_180;
    }
    return rotation;
}

static void render_status(void) {
    oled_set_cursor(0, 0);
    oled_write_P(PSTR("NYVERUNE            \n"), false);

    uint8_t layer = get_highest_layer(layer_state);
    switch (layer) {
        case _BASE:
            oled_write_P(PSTR("LYR: BASE           \n"), false);
            break;
        case _VIM_NAV:
            oled_write_P(PSTR("LYR: VIM-NAV        \n"), false);
            break;
        case _VIM_CODE:
            oled_write_P(PSTR("LYR: VIM-LSP        \n"), false);
            break;
        case _MOUSE:
            oled_write_P(PSTR("LYR: MOUSE          \n"), false);
            break;
        case _NUM:
            oled_write_P(PSTR("LYR: NUM            \n"), false);
            break;
        case _SYM:
            oled_write_P(PSTR("LYR: SYM            \n"), false);
            break;
        case _ADJUST:
            oled_write_P(PSTR("LYR: ADJUST         \n"), true);
            break;
        default:
            oled_write_P(PSTR("LYR: OTHER          \n"), false);
            break;
    }

#ifdef WPM_ENABLE
    uint8_t wpm = get_current_wpm();
    oled_write_P(PSTR("WPM: "), false);
    oled_write(get_u8_str(wpm, '0'), false);
    oled_write_P(PSTR("            \n"), false);
#else
    oled_write_P(PSTR("                    \n"), false);
#endif

    if (layer == _ADJUST) {
#if defined(RGB_MATRIX_ENABLE)
        RGB rgb = hsv_to_rgb(rgb_matrix_config.hsv);
        char clr_buf[22];
        snprintf(clr_buf, sizeof(clr_buf), "RGB:#%02X%02X%02X H%-3u   ", rgb.r, rgb.g, rgb.b, (unsigned)rgb_matrix_config.hsv.h);
        oled_write(clr_buf, false);
#elif defined(RGBLIGHT_ENABLE)
        HSV hsv = { rgblight_get_hue(), rgblight_get_sat(), rgblight_get_val() };
        RGB rgb = hsv_to_rgb(hsv);
        char clr_buf[22];
        snprintf(clr_buf, sizeof(clr_buf), "RGB:#%02X%02X%02X H%-3u   ", rgb.r, rgb.g, rgb.b, (unsigned)hsv.h);
        oled_write(clr_buf, false);
#else
        oled_write_P(PSTR("                    "), false);
#endif
    } else {
#ifdef WPM_ENABLE
        char bar[21];
        uint8_t filled = (wpm >= 120) ? 18 : (uint8_t)((uint16_t)wpm * 18 / 120);
        bar[0] = '[';
        for (uint8_t i = 0; i < 18; i++) {
            bar[i + 1] = (i < filled) ? '=' : '.';
        }
        bar[19] = ']';
        bar[20] = '\0';
        oled_write(bar, false);
#else
        oled_write_P(PSTR("                    "), false);
#endif
    }
}

void oled_render_logo(void) {
    oled_write_raw_P(nyverune_oled_logo, sizeof(nyverune_oled_logo));
}

bool oled_task_user(void) {
    if (is_keyboard_master()) {
        render_status();
    } else {
        oled_render_logo();
    }
    return false;
}
#endif
