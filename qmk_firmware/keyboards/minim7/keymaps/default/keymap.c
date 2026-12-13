// Copyright 2023 QMK
// SPDX-License-Identifier: GPL-2.0-or-later

#include QMK_KEYBOARD_H

const uint16_t PROGMEM keymaps[][MATRIX_ROWS][MATRIX_COLS] = {
    /*
     * ┌───┬───┬───┬───┐
     * │ A │ S │ D │ F │
     * ├───┼───┼───┼───┘
     * │ Z │ X │ C │
     * └───┴───┴───┴
     */
    [0] = LAYOUT(
        KC_A,   KC_S,   KC_D,   KC_F,
        KC_Z,   KC_X,   KC_C
    )
};

const uint16_t PROGMEM boot_combo[] = {KC_Z, KC_X, KC_C, COMBO_END};

combo_t key_combos[] = {
    COMBO(boot_combo, QK_BOOT),
};
