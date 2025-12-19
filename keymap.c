// Simplified Corne Keymap - No RGB, No OLED
#include QMK_KEYBOARD_H
#include "keymaps.h"

// Per-key tapping term customization
uint16_t get_tapping_term(uint16_t keycode, keyrecord_t *record) {
    switch (keycode) {
        // Trigger these more quickly
        case HRM_F:
        case HRM_J:
            return TAPPING_TERM - 50;
        // Trigger these more slowly
        case HRM_A:
            return TAPPING_TERM + 20;
        default:
            return TAPPING_TERM;
    }
}

// Optional: Prevent holds when typing fast (per-key)
bool get_tapping_force_hold(uint16_t keycode, keyrecord_t *record) {
    switch (keycode) {
        case LS_NAV:
        case LS_NUM:
        case LS_SYM:
            return true;  // Force hold for layer taps
        default:
            return false;
    }
}
