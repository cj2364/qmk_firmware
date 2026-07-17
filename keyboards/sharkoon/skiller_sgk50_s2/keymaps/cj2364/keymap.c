// Copyright 2024 JoyLee (@itarze)
// SPDX-License-Identifier: GPL-2.0-or-later

#include QMK_KEYBOARD_H

#define MY_MODE RGB_MATRIX_CYCLE_LEFT_RIGHT

enum layer_names {
    BASE,
    TYPING,
    FUNCTION,
    ARROWS,
    FIGHTING,
};

enum custom_keycodes {
    TYPE_TOGGLE  = SAFE_RANGE,
    FIGHT_TOGGLE = SAFE_RANGE + 1,
};

const uint16_t PROGMEM keymaps[][MATRIX_ROWS][MATRIX_COLS] = {

    [BASE] = LAYOUT_all(KC_ESC, KC_F1, KC_F2, KC_F3, KC_F4, KC_F5, KC_F6, KC_F7, KC_F8, KC_F9, KC_F10, KC_F11, KC_F12, KC_PAUS, KC_HOME, KC_END, KC_PGUP, KC_PGDN, KC_DEL, KC_GRV, KC_1, KC_2, KC_3, KC_4, KC_5, KC_6, KC_7, KC_8, KC_9, KC_0, KC_MINS, KC_EQL, KC_BSPC, KC_NUM, KC_PSLS, KC_PAST, KC_PMNS, KC_TAB, KC_Q, KC_W, KC_E, KC_R, KC_T, KC_Y, KC_U, KC_I, KC_O, KC_P, KC_LBRC, KC_RBRC, KC_BSLS, KC_P7, KC_P8, KC_P9, KC_PPLS, KC_ESC, KC_A, KC_S, KC_D, KC_F, KC_G, KC_H, KC_J, KC_K, KC_L, KC_SCLN, KC_QUOT, KC_ENT, KC_P4, KC_P5, KC_P6, KC_LSFT, KC_NUBS, KC_Z, KC_X, KC_C, KC_V, KC_B, KC_N, KC_M, KC_COMM, KC_DOT, KC_SLSH, KC_RSFT, KC_UP, KC_P1, KC_P2, KC_P3, KC_PENT, KC_LCTL, KC_LGUI, KC_LALT, KC_SPC, KC_RALT, MO(FUNCTION), KC_RCTL, KC_LEFT, KC_DOWN, KC_RGHT, KC_P0, KC_PDOT),

    [TYPING] = LAYOUT_all(_______, _______, _______, _______, _______, _______, _______, _______, _______, _______, _______, _______, _______, _______, _______, _______, _______, _______, _______, _______, _______, _______, _______, _______, _______, _______, _______, _______, _______, _______, _______, _______, _______, _______, _______, _______, _______, _______, _______, _______, _______, _______, _______, _______, _______, _______, _______, _______, _______, _______, _______, _______, _______, _______, _______, _______, MT(MOD_LGUI, KC_A), MT(MOD_LALT, KC_S), MT(MOD_LCTL, KC_D), MT(MOD_LSFT, KC_F), LT(ARROWS, KC_G), _______, MT(MOD_RSFT, KC_J), MT(MOD_RCTL, KC_K), MT(MOD_RALT, KC_L), MT(MOD_RGUI, KC_SEMICOLON), _______, _______, _______, _______, _______, _______, _______, _______, _______, _______, _______, _______, _______, _______, _______, _______, _______, _______, _______, _______, _______, _______, _______, _______, _______, _______, _______, _______, _______, _______,
                          _______, _______, _______, _______, _______),

    [FUNCTION] = LAYOUT_all(EE_CLR, KC_MPLY, KC_MPRV, KC_MNXT, KC_MUTE, KC_VOLD, KC_VOLU, RM_SPDD, RM_SPDU, _______, _______, KC_PSCR, KC_SCRL, _______, _______, _______, _______, _______, _______, _______, _______, _______, _______, _______, _______, _______, _______, _______, _______, _______, _______, _______, _______, _______, _______, _______, _______, _______, _______, _______, _______, _______, _______, _______, _______, _______, _______, _______, _______, _______, _______, FIGHT_TOGGLE, _______, _______, _______, KC_CAPS, _______, _______, _______, _______, _______, _______, _______, _______, _______, _______, _______, _______, _______, _______, _______, _______, _______, _______, _______, _______, _______, _______, _______, _______, _______, _______, _______, _______, RM_VALU, _______, _______, _______, _______, _______, GU_TOGG, _______, BL_TOGG, _______, _______, TYPE_TOGGLE, RM_HUEU, RM_VALD, RM_NEXT, _______, _______),

    [ARROWS] = LAYOUT_all(_______, _______, _______, _______, _______, _______, _______, _______, _______, _______, _______, _______, _______, _______, _______, _______, _______, _______, _______, _______, _______, _______, _______, _______, _______, _______, _______, _______, _______, _______, _______, _______, _______, _______, _______, _______, _______, _______, _______, _______, _______, _______, _______, _______, _______, _______, _______, _______, _______, _______, _______, _______, _______, _______, _______, _______, _______, _______, _______, _______, _______, KC_LEFT, KC_DOWN, KC_UP, KC_RGHT, _______, _______, _______, _______, _______, _______, _______, _______, _______, _______, _______, _______, _______, _______, _______, _______, _______, _______, _______, _______, _______, _______, _______, _______, _______, _______, _______, _______, _______, _______, _______, _______, _______, _______, _______, _______),

    [FIGHTING] = LAYOUT_all(_______, _______, _______, _______, _______, _______, _______, _______, _______, _______, _______, _______, _______, _______, _______, _______, _______, _______, _______, _______, _______, _______, _______, _______, _______, _______, _______, _______, _______, _______, _______, _______, _______, _______, _______, _______, _______, _______, _______, _______, _______, _______, _______, _______, _______, _______, _______, _______, _______, _______, _______, _______, _______, _______, _______, _______, _______, _______, _______, _______, _______, _______, _______, _______, _______, _______, _______, _______, _______, _______, _______, _______, _______, _______, _______, _______, _______, _______, _______, _______, _______, _______, _______, _______, _______, _______, _______, _______, _______, _______, _______, _______, _______, _______, _______, _______, _______, _______, _______, _______, _______),
};

uint32_t enable_typing_layer(uint32_t trigger_time, void *cb_arg) {
    layer_on(TYPING);
    return 0;
}

void keyboard_post_init_user(void) {
    rgb_matrix_sethsv_noeeprom(0, 0, 0);
    defer_exec(500, enable_typing_layer, NULL);
}

bool process_record_user(uint16_t keycode, keyrecord_t *record) {
    switch (keycode) {
        case TYPE_TOGGLE:
            if (record->event.pressed) {
                layer_invert(TYPING);
            }
            return false;
        case FIGHT_TOGGLE:
            if (record->event.pressed) {
                layer_invert(FIGHTING);
            }
            return false;
    }
    return true;
}

layer_state_t layer_state_set_user(layer_state_t state) {
    if (layer_state_is(FIGHTING)) {
        // rgb_matrix_mode_noeeprom(RGB_MATRIX_SOLID_COLOR);
        // rgb_matrix_set_color_all(1, 1, 1);
        rgb_matrix_sethsv_noeeprom(0, 0, 0);
    }

    return state;
}

bool rgb_matrix_indicators_user() {
    wait_us(100);
    if (host_keyboard_led_state().num_lock) {
        rgb_matrix_set_color(72, 255, 255, 255);
    }

    if (host_keyboard_led_state().caps_lock) {
        rgb_matrix_set_color(97, 255, 255, 255);
    }

    if (layer_state_is(FIGHTING)) {
        rgb_matrix_set_color(31, 0, 0, 255);   // j
        rgb_matrix_set_color(51, 255, 255, 0); // i
        rgb_matrix_set_color(50, 255, 0, 0);   // o
        rgb_matrix_set_color(18, 0, 0, 255);   // m
        rgb_matrix_set_color(32, 255, 255, 0); // k
        rgb_matrix_set_color(33, 255, 0, 0);   // l
        rgb_matrix_set_color(19, 255, 120, 0); // n
        rgb_matrix_set_color(49, 90, 255, 0);  // p
        rgb_matrix_set_color(25, 160, 0, 255); // a
        rgb_matrix_set_color(26, 160, 0, 255); // s
        rgb_matrix_set_color(27, 160, 0, 255); // d
        rgb_matrix_set_color(0, 160, 0, 255);  // Space
    }
    if (layer_state_is(TYPING)) {
        rgb_matrix_set_color(3, 255, 255, 255);
    }

    return true;
}
