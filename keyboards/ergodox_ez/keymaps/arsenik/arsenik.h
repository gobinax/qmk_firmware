#pragma once

// ╭─────────────────────────────────────────────────────────╮
// │         Syntaxic sugar and generic definitions          │
// ╰─────────────────────────────────────────────────────────╯

// Generic shorthand definitions
#define AG(keycode) RALT(keycode)
#define XX KC_NO
#define __ KC_TRNS

#define SYM             KC_RALT
#define SYM_T(keycode)  AG_T(keycode)
//#define SYM_T(keycode)  LT(_sym, keycode)
#define NAV_T(keycode)  LT(_num_nav, keycode)
#define NUM_T(keycode)  LT(_num_row, keycode)
#define FUN_T(keycode)  LT(_fun_pad, keycode)

#define  G_T  LGUI_T
#define RG_T  RGUI_T
#define  C_T  LCTL_T
#define RC_T  RCTL_T
#define  A_T  LALT_T
#define AG_T  RALT_T
#define  S_T  LSFT_T
#define RS_T  RSFT_T

// homerow shorthand definitions
#define EL_AA   S_T(EL_A)
#define EL_SS   G_T(EL_S)
#define EL_EE   C_T(EL_E)
#define EL_NN   A_T(EL_N)
#define EL_RR   A_T(EL_R)
#define EL_TT   RC_T(EL_T)
#define EL_II   RG_T(EL_I)
#define EL_UU   RS_T(EL_U)


// ╭─────────────────────────────────────────────────────────╮
// │          ERGOL specific declarations                    │
// ╰─────────────────────────────────────────────────────────╯

#include "keymap_ergol.h"
#define ODK1_SEQUENCE tap_code(EL_ODK); tap_code(KC_1)
#define ODK2_SEQUENCE tap_code(EL_ODK); tap_code(KC_2)
#define ODK3_SEQUENCE tap_code(EL_ODK); tap_code(KC_3)
#define ODK4_SEQUENCE tap_code(EL_ODK); tap_code(KC_4)
#define ODK5_SEQUENCE tap_code(EL_ODK); tap_code(KC_5)


#ifndef ODK1_SEQUENCE
#    define ODK1_SEQUENCE tap_code(KC_NO)
#endif
#ifndef ODK2_SEQUENCE
#    define ODK2_SEQUENCE tap_code(KC_NO)
#endif
#ifndef ODK3_SEQUENCE
#    define ODK3_SEQUENCE tap_code(KC_NO)
#endif
#ifndef ODK4_SEQUENCE
#    define ODK4_SEQUENCE tap_code(KC_NO)
#endif
#ifndef ODK5_SEQUENCE
#    define ODK5_SEQUENCE tap_code(KC_NO)
#endif

#define EL_S0  S(EL_0)
#define EL_S1  S(EL_1)
#define EL_S2  S(EL_2)
#define EL_S3  S(EL_3)
#define EL_S4  S(EL_4)
#define EL_S5  S(EL_5)
#define EL_S6  S(EL_6)
#define EL_S7  S(EL_7)
#define EL_S8  S(EL_8)
#define EL_S9  S(EL_9)

// ╭─────────────────────────────────────────────────────────╮
// │                 QMK layouts definitions                 │
// ╰─────────────────────────────────────────────────────────╯

#define ARSENIK_LAYOUT( \
k11,k12,k13,k14,k15,  k16,k17,k18,k19,k10,\
k21,k22,k23,k24,k25,  k26,k27,k28,k29,k20,\
k31,k32,k33,k34,k35,  k36,k37,k38,k39,k30,\
            k41,k42,  k43,k44\
) LAYOUT_ergodox_pretty( \
XXX,XXX,XXX,XXX,XXX,XXX,XXX,XXX,XXX,XXX,XXX,XXX,XXX,XXX, \
XXX,k11,k12,k13,k14,k15,XXX,XXX,k16,k17,k18,k19,k10,XXX, \
XXX,k21,k22,k23,k24,k25,        k26,k27,k28,k29,k20,XXX, \
XXX,k31,k32,k33,k34,k35,XXX,XXX,k36,k37,k38,k39,k30,XXX, \
XXX,XXX,XXX,XXX,XXX,                XXX,XXX,XXX,XXX,XXX, \
             XXX,XXX,XXX,        XXX,XXX,XXX, \
             k41,k42,XXX,        XXX,k43,k44 \
)
