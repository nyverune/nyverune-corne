#pragma once

#include QMK_KEYBOARD_H
#include "layers.h"
#include "spanish_aliases.h"

/*
 * Ergonomic Combos for Corne 3x6+3
 * Tuned to avoid common Spanish/English bigrams (like 're', 'er', 'ui', 'nm')
 * and provide a right-thumb chord (VIM_NAV + Left Alt) for the Symbols layer.
 */

enum combos {
    CB_JK_ESC,      // J + K -> Escape (Classic Vim chord)
    CB_QW_ESC,      // Q + W -> Escape (Left-hand rapid chord)
    CB_XC_LBRC,     // X + C -> [ (Bottom-left outer pair)
    CB_CD_RBRC,     // , + . -> ] (Bottom-right outer pair, mirror of X + C)
    CB_DF_LCBR,     // D + F -> { (Home-left inner pair)
    CB_HJ_RCBR,     // H + J -> } (Home-right inner pair)
    CB_CV_LPRN,     // C + V -> ( (Bottom-left inner pair)
    CB_MC_RPRN,     // M + , -> ) (Bottom-right inner pair, mirror of C + V)
    CB_DEL,         // P + Backspace -> Delete
    CB_THUMB_SYM    // VIM_NAV + Left Alt (Right thumb chord) -> Symbols layer
};

const uint16_t PROGMEM jk_combo[]        = {ES_J, ES_K, COMBO_END};
const uint16_t PROGMEM qw_combo[]        = {ES_Q, ES_W, COMBO_END};
const uint16_t PROGMEM xc_combo[]        = {ES_X, ES_C, COMBO_END};
const uint16_t PROGMEM cd_combo[]        = {ES_COMM, ES_DOT, COMBO_END};
const uint16_t PROGMEM df_combo[]        = {ES_D, ES_F, COMBO_END};
const uint16_t PROGMEM hj_combo[]        = {ES_H, ES_J, COMBO_END};
const uint16_t PROGMEM cv_combo[]        = {ES_C, ES_V, COMBO_END};
const uint16_t PROGMEM mc_combo[]        = {ES_M, ES_COMM, COMBO_END};
const uint16_t PROGMEM del_combo[]       = {ES_P, KC_BSPC, COMBO_END};
const uint16_t PROGMEM thumb_sym_combo[] = {MO(_VIM_NAV), KC_LALT, COMBO_END};

combo_t key_combos[] = {
    [CB_JK_ESC]    = COMBO(jk_combo, KC_ESC),
    [CB_QW_ESC]    = COMBO(qw_combo, KC_ESC),
    [CB_XC_LBRC]   = COMBO(xc_combo, ES_LBRC),
    [CB_CD_RBRC]   = COMBO(cd_combo, ES_RBRC),
    [CB_DF_LCBR]   = COMBO(df_combo, ES_LCBR),
    [CB_HJ_RCBR]   = COMBO(hj_combo, ES_RCBR),
    [CB_CV_LPRN]   = COMBO(cv_combo, ES_LPRN),
    [CB_MC_RPRN]   = COMBO(mc_combo, ES_RPRN),
    [CB_DEL]       = COMBO(del_combo, KC_DEL),
    [CB_THUMB_SYM] = COMBO(thumb_sym_combo, MO(_SYM))
};

uint16_t COMBO_LEN = sizeof(key_combos) / sizeof(key_combos[0]);
