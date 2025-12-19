// Simplified Corne Config - No RGB, No OLED
#pragma once

// Split keyboard configuration
#define SOFT_SERIAL_PIN D2      // RX1 pin for split communication
#define MASTER_LEFT              // Left half is master

// Tapping configuration
#define TAPPING_TERM 200
#define IGNORE_MOD_TAP_INTERRUPT
#define QUICK_TAP_TERM 75
#define TAPPING_TERM_PER_KEY

// Prevent accidental holds when typing fast
#define TAPPING_FORCE_HOLD_PER_KEY

// Flow typing optimization
#define FLOW_TAP_TERM 150

// Mouse key configuration
#ifdef MOUSEKEY_ENABLE
    #define MOUSEKEY_DELAY 0
    #define MOUSEKEY_INTERVAL 16
    #define MOUSEKEY_WHEEL_DELAY 0
    #define MOUSEKEY_MAX_SPEED 6
    #define MOUSEKEY_TIME_TO_MAX 64
#endif

// Space reduction optimizations
#undef LOCKING_SUPPORT_ENABLE
#undef LOCKING_RESYNC_ENABLE
#define NO_MUSIC_MODE
#define LAYER_STATE_8BIT
