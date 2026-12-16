
#include QMK_KEYBOARD_H
#include "keymap_extras/keymap_us.h"

enum layers {
    _MAIN,
    _FN,
    _MEDIA
};

enum custom_keycodes {
    BRIGHT_TOGGLE = SAFE_RANGE,
    ZOOM_RESET
};

const uint16_t PROGMEM keymaps[][MATRIX_ROWS][MATRIX_COLS] = {
    [_MAIN] = LAYOUT(
        KC_MUTE,
        KC_MPLY,
        KC_MNXT,
        KC_MPRV,
        MO(_FN)
    ),

    [_FN] = LAYOUT(
        KC_BRID,
        KC_BRIU,
        KC_MPRV,
        KC_MNXT,
        MO(_MEDIA)
    ),

    [_MEDIA] = LAYOUT(
        KC_MSTP,
        KC_MPLY,
        KC_MNXT,
        KC_MPRV,
        KC_TRNS
    )
};

bool encoder_update_user(uint8_t index, bool clockwise) {
    switch (index) {
        case 0:
            tap_code(clockwise ? KC_VOLU : KC_VOLD);
            break;

        case 1:
            tap_code(clockwise ? KC_BRIU : KC_BRID);
            break;

        case 2:
            tap_code(clockwise ? KC_RGHT : KC_LEFT);
            break;

        case 3:
            tap_code(clockwise ? KC_WH_D : KC_WH_U);
            break;

        case 4:
            tap_code16(clockwise ? LCTL(KC_PLUS) : LCTL(KC_MINUS));
            break;
    }

    return false;
}

bool process_record_user(uint16_t keycode, keyrecord_t *record) {
    if (!record->event.pressed) {
        return true;
    }

    switch (keycode) {
        case BRIGHT_TOGGLE:
            tap_code(KC_BRIU);
            return false;

        case ZOOM_RESET:
            tap_code16(LCTL(KC_0));
            return false;
    }

    return true;
}

void keyboard_post_init_user(void) {
    // Placeholder for future LED initialization
}
