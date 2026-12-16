
#include QMK_KEYBOARD_H

enum layers {
    _MAIN,
    _FN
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
        KC_VOLD,
        KC_VOLU,
        KC_TRNS
    )
};

bool encoder_update_user(uint8_t index, bool clockwise) {
    switch (index) {
        case 0: tap_code(clockwise ? KC_VOLU : KC_VOLD); break;
        case 1: tap_code(clockwise ? KC_BRID : KC_BRIU); break;
        case 2: tap_code(clockwise ? KC_RGHT : KC_LEFT); break;
        case 3: tap_code(clockwise ? KC_PGDN : KC_PGUP); break;
        case 4: tap_code(clockwise ? KC_WH_D : KC_WH_U); break;
    }
    return false;
}
