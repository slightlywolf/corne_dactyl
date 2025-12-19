// Keymaps Header - Layout definitions for Corne keyboard
#pragma once

#include QMK_KEYBOARD_H

// Layer definitions
enum layer_names {
    _BASE = 0,
    _NAV,
    _MOUSE,
    _MEDIA,
    _NUM,
    _SYM,
    _FUN
};

// Extra column keys (disabled for 3x5+3 layout)
#define EC_TAB   KC_NO
#define EC_ESC   KC_NO
#define EC_LSFT  KC_NO
#define EC_BSPC  KC_NO
#define EC_ENT   KC_NO
#define EC_RCTL  KC_NO

// Home-row Modifiers Left (QWERTY)
#define HRM_A MT(MOD_LGUI, KC_A)
#define HRM_S MT(MOD_LALT, KC_S)
#define HRM_D MT(MOD_LCTL, KC_D)
#define HRM_F MT(MOD_LSFT, KC_F)
#define HRM_X MT(MOD_LALT, KC_X)

// Home-row Modifiers Right (QWERTY)
#define HRM_J MT(MOD_RSFT, KC_J)
#define HRM_K MT(MOD_RCTL, KC_K)
#define HRM_L MT(MOD_LALT, KC_L)
#define HRM_SCLN MT(MOD_RGUI, KC_SCLN)
#define HRM_DT MT(MOD_RALT, KC_DOT)

// Home-row Modifiers Right (NUM Layer)
#define HRM_4 MT(MOD_RSFT, KC_4)
#define HRM_5 MT(MOD_RCTL, KC_5)
#define HRM_6 MT(MOD_LALT, KC_6)
#define HRM_3 MT(MOD_RALT, KC_3)

// Layer switching with layer-tap keys
#define LS_FUN LT(_FUN, KC_TAB)
#define LS_NUM LT(_NUM, KC_SPC)
#define LS_SYM LT(_SYM, KC_ESC)
#define LS_MOUSE LT(_MOUSE, KC_BSPC)
#define LS_NAV LT(_NAV, KC_SPC)
#define LS_MEDIA LT(_MEDIA, KC_ENT)

// Convenience macros
#define ________ KC_TRNS
#define XXXXXXXX KC_NO

// Keymap layouts
const uint16_t PROGMEM keymaps[][MATRIX_ROWS][MATRIX_COLS] = {
    // Base layer - standard QWERTY with home row mods
    [_BASE] = LAYOUT_split_3x6_3(
        EC_TAB,    KC_Q,    KC_W,    KC_E,    KC_R,    KC_T,            KC_Y,    KC_U,    KC_I,    KC_O,    KC_P,    EC_BSPC,
        EC_ESC,    HRM_A,   KC_S,    HRM_D,   HRM_F,   KC_G,            KC_H,    HRM_J,   HRM_K,   HRM_L,   HRM_SCLN, EC_ENT,
        EC_LSFT,   KC_Z,    HRM_X,   KC_C,    KC_V,    KC_B,            KC_N,    KC_M,    KC_COMM, HRM_DT,  KC_SLSH,  EC_RCTL,
                                     LS_FUN,  LS_NUM,  LS_SYM,          LS_MOUSE, LS_NAV,  LS_MEDIA
    ),

    // Navigation layer - arrow keys, copy/paste shortcuts
    [_NAV] = LAYOUT_split_3x6_3(
        EC_TAB,    KC_NO,     KC_NO,   KC_NO,    KC_NO,    KC_NO,       C(KC_Y),  C(KC_V),  C(KC_C),  C(KC_X),  C(KC_Z),  EC_BSPC,
        EC_ESC,    KC_LGUI,   KC_LALT, KC_LCTL,  KC_LSFT,  KC_NO,       KC_LEFT,  KC_DOWN,  KC_UP,    KC_RGHT,  CW_TOGG,  EC_ENT,
        EC_LSFT,   KC_NO,     KC_ALGR, KC_NO,    KC_NO,    KC_NO,       KC_HOME,  KC_PGDN,  KC_PGUP,  KC_END,   KC_INS,   EC_RCTL,
                                       KC_ESC,   KC_TAB,   KC_SPC,      KC_SPC,   KC_NO,    KC_BSPC
    ),

    // Mouse layer - mouse movement and clicks
    [_MOUSE] = LAYOUT_split_3x6_3(
        EC_TAB,    KC_NO,     KC_NO,   KC_NO,    KC_NO,    C(KC_Z),     C(KC_Y),  C(KC_V),  C(KC_C),  C(KC_X),  KC_BTN2,  EC_BSPC,
        EC_ESC,    KC_LGUI,   KC_LALT, KC_LCTL,  KC_LSFT,  KC_NO,       KC_MS_L,  KC_MS_D,  KC_MS_U,  KC_MS_R,  KC_BTN1,  EC_ENT,
        EC_LSFT,   KC_NO,     KC_ALGR, KC_NO,    KC_NO,    KC_NO,       KC_WH_L,  KC_WH_D,  KC_WH_U,  KC_WH_R,  KC_BTN3,  EC_RCTL,
                                       KC_NO,    KC_NO,    KC_NO,       KC_NO,    KC_NO,    KC_NO
    ),

    // Media layer - volume, playback, RGB controls removed
    [_MEDIA] = LAYOUT_split_3x6_3(
        EC_TAB,    KC_NO,     KC_NO,   KC_NO,    KC_NO,    KC_NO,       KC_NO,    KC_NO,    KC_NO,    KC_NO,    KC_NO,    EC_BSPC,
        EC_ESC,    KC_LGUI,   KC_LALT, KC_LCTL,  KC_LSFT,  KC_NO,       KC_MPRV,  KC_VOLD,  KC_VOLU,  KC_MNXT,  KC_NO,    EC_ENT,
        EC_LSFT,   KC_NO,     KC_ALGR, KC_NO,    KC_NO,    KC_NO,       KC_NO,    KC_NO,    KC_NO,    KC_NO,    KC_NO,    EC_RCTL,
                                       KC_MSTP,  KC_MPLY,  KC_MUTE,     KC_NO,    KC_NO,    KC_NO
    ),

    // Number layer - numbers and basic math
    [_NUM] = LAYOUT_split_3x6_3(
        EC_TAB,    KC_1,      KC_2,    KC_3,     KC_4,     KC_5,        KC_6,     KC_7,     KC_8,     KC_9,     KC_0,     EC_BSPC,
        EC_ESC,    KC_LGUI,   KC_LALT, KC_LCTL,  KC_LSFT,  KC_NO,       KC_EQL,   HRM_4,    HRM_5,    HRM_6,    HRM_SCLN, EC_ENT,
        EC_LSFT,   KC_NO,     KC_ALGR, KC_PLUS,  KC_NO,    KC_NO,       KC_BSLS,  KC_1,     KC_2,     HRM_3,    KC_GRV,   EC_RCTL,
                                       KC_NO,    KC_NO,    KC_NO,       KC_BSPC,  KC_0,     KC_DOT
    ),

    // Symbol layer - special characters and brackets
    [_SYM] = LAYOUT_split_3x6_3(
        EC_TAB,    KC_GRV,    KC_TILD, KC_HASH,  KC_AMPR,  KC_PIPE,     KC_CIRC,  KC_LCBR,  KC_RCBR,  KC_LBRC,  KC_RBRC,  EC_BSPC,
        EC_ESC,    KC_EXLM,   KC_UNDS, KC_COLN,  KC_EQL,   KC_DLR,      KC_AT,    KC_LPRN,  KC_RPRN,  KC_UNDS,  KC_SCLN,  EC_ENT,
        EC_LSFT,   KC_PERC,   KC_QUES, KC_ASTR,  KC_PLUS,  KC_BSLS,     KC_QUOT,  KC_MINS,  KC_LT,    KC_GT,    KC_DQUO,  EC_RCTL,
                                       KC_NO,    KC_NO,    KC_NO,       KC_NO,    KC_NO,    KC_NO
    ),

    // Function layer - F-keys and system controls
    [_FUN] = LAYOUT_split_3x6_3(
        EC_TAB,    KC_F12,    KC_F7,   KC_F8,    KC_F9,    KC_PSCR,     KC_NO,    KC_NO,    KC_NO,    KC_NO,    QK_BOOT,  EC_BSPC,
        EC_ESC,    KC_F11,    KC_F4,   KC_F5,    KC_F6,    KC_SCRL,     KC_CAPS,  KC_LSFT,  KC_LCTL,  KC_LALT,  KC_LGUI,  EC_ENT,
        EC_LSFT,   KC_F10,    KC_F1,   KC_F2,    KC_F3,    KC_PAUS,     KC_NO,    KC_NO,    KC_NO,    KC_ALGR,  KC_NO,    EC_RCTL,
                                       KC_NO,    KC_NO,    KC_NO,       KC_DEL,   KC_SPC,   KC_ENT
    )
};
