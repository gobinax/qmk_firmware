#include QMK_KEYBOARD_H
#include "arsenik.h"

enum arsenik_layers {
    _base,
//    _sym,
    _num_row,
//    _vim_nav,
    _num_nav,
    _num_pad,
    _fun_pad,
};

enum custom_keycodes {
    ODK_1 = SAFE_RANGE,  // „
    ODK_2,  // “
    ODK_3,  // ”
    ODK_4,  // ¢
    ODK_5,  // ‰
};

const uint16_t PROGMEM keymaps[][MATRIX_ROWS][MATRIX_COLS] = {
    [_base] = ARSENIK_LAYOUT(
        EL_Q,      EL_C,      EL_O,        EL_P,      EL_W,            EL_J,   EL_M,       EL_D,        EL_ODK,     EL_Y,
        G_T(EL_A), A_T(EL_S), C_T(EL_E),   S_T(EL_N), EL_F,            EL_L,   RS_T(EL_R), RC_T(EL_T),  A_T(EL_I),  RG_T(EL_U),
        EL_Z,      EL_X,      EL_MINS,     EL_V,      EL_B,            EL_DOT, EL_H,       EL_G,        EL_COMM,    EL_K,
                              S_T(KC_ESC),   NAV_T(KC_SPC),            NAV_T(KC_BSPC),  SYM_T(KC_ENT)
    ),

//    [_sym] = ARSENIK_LAYOUT(
//        EL_CIRC, EL_LABK, EL_RABK, EL_DLR,  EL_PERC,      EL_AT,   EL_AMPR, EL_ASTR, EL_QUOT, EL_GRV,
//        EL_LCBR, EL_LPRN, EL_RPRN, EL_RCBR, EL_EQL,       EL_BSLS, EL_PLUS, EL_MINS, EL_SLSH, EL_DQUO,
//        EL_TILD, EL_LBRC, EL_RBRC, EL_UNDS, EL_HASH,      EL_PIPE, EL_EXLM, EL_SCLN, EL_COLN, EL_QUES,
//                                       __,  __,           __,  XX
//    ),

//    [_vim_nav] = ARSENIK_LAYOUT(
//        XX,         C(EL_T), KC_WBAK,   KC_WFWD,  XX,      KC_HOME,  KC_PGDN,  KC_PGUP, KC_END,  XX,
//        C(EL_A),    C(EL_S), S(KC_TAB), KC_TAB,   XX,      KC_LEFT,  KC_DOWN,  KC_UP,   KC_RGHT, MO(_fun_pad),
//        C(EL_Z),    C(EL_X), C(EL_C),   C(EL_V),  XX,      KC_WH_L,  KC_WH_D,  KC_WH_U, KC_WH_R, MO(_fun_pad),
//                             __,       NUM_T(KC_SPC),      NUM_T(KC_DEL),  FUN_T(KC_ENT)
//    ),

    [_num_nav] = ARSENIK_LAYOUT(
        KC_TAB,    KC_HOME,       KC_UP,         KC_END,        KC_PGUP,         EL_SLSH,    EL_7,         EL_8,        EL_9,        XX,
        S(KC_TAB), A_T(KC_LEFT),  C_T(KC_DOWN),  S_T(KC_RGHT),  KC_PGDN,         EL_MINS,    S_T(EL_4),    C_T(EL_5),   A_T(EL_6),   EL_0,
        C(EL_Z),   C(EL_X),       C(EL_C),       C(EL_V),       KC_INS ,         EL_COMM,    EL_1,         EL_2,        EL_3,        EL_DOT,
                                                    __,   NUM_T(KC_SPC),         NUM_T(KC_DEL), FUN_T(KC_ENT)
    ),

    [_num_row] = ARSENIK_LAYOUT(
        EL_S1, EL_S2,      EL_S3,      EL_S4,      EL_S5,            EL_S6, EL_S7,       EL_S8,      EL_S9,     EL_S0,
        EL_1,  A_T(EL_2),  C_T(EL_3),  S_T(EL_4),  EL_5,             EL_6,  S_T(EL_7),   C_T(EL_8),  A_T(EL_9), EL_0,
        ODK_1, ODK_2,      ODK_3,      ODK_4,      ODK_5,            XX,    EL_MINS,     EL_COMM,    EL_DOT,    EL_SLSH,
                                    __,    NAV_T(KC_SPC),            NAV_T(KC_BSPC),   __
    ),

    [_fun_pad] = ARSENIK_LAYOUT(
        KC_F1, KC_F2,  KC_F3,  KC_F4,  XX,      XX, XX,      XX,      XX,      XX,
        KC_F5, KC_F6,  KC_F7,  KC_F8,  XX,      XX, KC_LSFT, KC_LCTL, KC_LALT, XX,
        KC_F9, KC_F10, KC_F11, KC_F12, XX,      XX, XX,      XX,      XX,      XX,
                                 __,   __,      __,  __
    ),
};


// This is where you’ll write most of your custom code for your keyborad.
// This callback is called right before the keycode is sent to the OS.
//
// returning false cancels any furnther processing.
// for instance, calling `tap_code(KC_B)` if KC_A is pressed but true is
// returned, "ba" is sent, but if `false` is returned, it’s just "b"
bool process_record_user(uint16_t keycode, keyrecord_t* record) {
#   ifdef SELENIUM_RESTORE_SPACE
    static bool thumb_mod_same_hand_as_space_held = false;
    if ((keycode & 0xff) == KC_SPC && record->tap.count == 0)
        thumb_mod_same_hand_as_space_held = record->event.pressed;
#   endif

    // Let QMK do its thing on key releases.
    if (!record->event.pressed) return true;

#   ifdef SELENIUM_RESTORE_SPACE
    if ((keycode & 0xff) == KC_BSPC &&
        !thumb_mod_same_hand_as_space_held &&
        record->tap.count > 0
    ) {
        tap_code(KC_SPC);
        return false;
    }
#   endif

    switch (keycode) {
        // ----------------------------------------
        // Code for your custom keycodes goes here.
        // ----------------------------------------

        case ODK_1: ODK1_SEQUENCE; return false;
        case ODK_2: ODK2_SEQUENCE; return false;
        case ODK_3: ODK3_SEQUENCE; return false;
        case ODK_4: ODK4_SEQUENCE; return false;
        case ODK_5: ODK5_SEQUENCE; return false;
    }

    return true;
}

static inline bool tap_keycode_used_in_text(uint16_t keycode) {
    // We can’t make assumptions on curstom keycodes
    if (keycode >= SAFE_RANGE) return false;

    // Remove "quantum" part of the keycode to get the action on tap.
    const uint16_t tap_keycode = keycode & 0xff;
    // `tap_keycode <= KC_0` includes all letters and numbers, but also
    // `KC_NO` which is safer to include, since it is commonly used in the
    // keymap as a placeholder for complex actions on tap.
    return (tap_keycode <= KC_0) || (tap_keycode == KC_SPACE);
}

uint16_t get_tapping_term(uint16_t keycode, keyrecord_t *record) {
    return tap_keycode_used_in_text(keycode) ? ARSENIK_HRM_TAPPING_TERM : TAPPING_TERM;
}

bool get_hold_on_other_key_press(uint16_t keycode, keyrecord_t *record) {
    return !tap_keycode_used_in_text(keycode);
}
