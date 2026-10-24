// Copyright 2021 ipfaffy
// SPDX-License-Identifier: GPL-2.0-or-later
//
// Kolibri (VIA) - Alice-style board with a right-hand nav column, arrow cluster,
// split layer-tap spacebars and a rotary encoder (volume / click = mute).
//
// The three clusters below are drawn side by side exactly as they sit on the
// board: the left alpha half, the right alpha half, and the far-right nav
// column. The split thumb keys are drawn on their own row underneath.
//
// Legend:
//   Spc*  = LT(_FN, KC_SPC)  - tap for Space, hold for the FN layer
//   Fn    = MO(_FN)          - hold for the FN layer
//   Mute  = encoder click    - rotating the encoder is Volume Up / Down
//   Sft   = Shift,  Ctl = Ctrl,  GUI = Win/Cmd,  Alt = Alt
//   .     = transparent      - falls through to the BASE layer
//
// Identical to the ipfaffy keymap, plus two empty layers so VIA has its
// default four layers to remap on the fly.

#include QMK_KEYBOARD_H

enum layers {
    _BASE,
    _FN,
    _L2,
    _L3,
};

// Layer-tap spacebar: tap = Space, hold = FN layer. Used on both thumbs.
#define SPC_FN LT(_FN, KC_SPC)

const uint16_t PROGMEM keymaps[][MATRIX_ROWS][MATRIX_COLS] = {

    /* BASE
     * +-----+-----+-----+-----+-----+-----+-----+   +-----+-----+-----+-----+-----+-----+-----+-----+   +-----+
     * | Grv | 1   | 2   | 3   | 4   | 5   | 6   |   | 7   | 8   | 9   | 0   | -   | =   | Bksp|     |   | Del |
     * +-----+-----+-----+-----+-----+-----+-----+   +-----+-----+-----+-----+-----+-----+-----+-----+   +-----+
     * | Tab | Q   | W   | E   | R   | T   |     |   | Y   | U   | I   | O   | P   | [   | ]   | \   |   | PgUp|
     * +-----+-----+-----+-----+-----+-----+-----+   +-----+-----+-----+-----+-----+-----+-----+-----+   +-----+
     * | Esc | A   | S   | D   | F   | G   |     |   | H   | J   | K   | L   | ;   | '   | Entr|     |   | PgDn|
     * +-----+-----+-----+-----+-----+-----+-----+   +-----+-----+-----+-----+-----+-----+-----+-----+   +-----+
     * | Sft | Z   | X   | C   | V   | B   |     |   | B   | N   | M   | ,   | .   | /   | Sft | Up  |   | Mute|
     * +-----+-----+-----+-----+-----+-----+-----+   +-----+-----+-----+-----+-----+-----+-----+-----+   +-----+
     *          +-----+-----+-------+-----+           +-------+-----+           +-----+-----+-----+-----+
     *          | Ctl | GUI | Spc*  | Alt |           | Spc*  | Fn  |           | Ctl | <   | v   | >   |
     *          +-----+-----+-------+-----+           +-------+-----+           +-----+-----+-----+-----+
     */
    [_BASE] = LAYOUT(
        KC_GRV,  KC_1,    KC_2,    KC_3,    KC_4,    KC_5,    KC_6,       KC_7,    KC_8,    KC_9,    KC_0,    KC_MINS, KC_EQL,  KC_BSPC,     KC_DEL,
        KC_TAB,  KC_Q,    KC_W,    KC_E,    KC_R,    KC_T,                KC_Y,    KC_U,    KC_I,    KC_O,    KC_P,    KC_LBRC, KC_RBRC, KC_BSLS, KC_PGUP,
        KC_ESC,  KC_A,    KC_S,    KC_D,    KC_F,    KC_G,                KC_H,    KC_J,    KC_K,    KC_L,    KC_SCLN, KC_QUOT, KC_ENT,       KC_PGDN,
        KC_LSFT, KC_Z,    KC_X,    KC_C,    KC_V,    KC_B,                KC_B,    KC_N,    KC_M,    KC_COMM, KC_DOT,  KC_SLSH, KC_LSFT, KC_UP,   KC_MUTE,
        KC_LCTL, KC_LGUI, SPC_FN,  KC_LALT,                              SPC_FN,  MO(_FN),                  KC_LCTL, KC_LEFT, KC_DOWN, KC_RGHT
    ),

    /* FN  (hold a Spc* thumb or Fn)
     * +-----+-----+-----+-----+-----+-----+-----+   +-----+-----+-----+-----+-----+-----+-----+-----+   +-----+
     * | Grv | F1  | F2  | F3  | F4  | F5  | F6  |   | F7  | F8  | F9  | F10 | F11 | F12 | Del |     |   | .   |
     * +-----+-----+-----+-----+-----+-----+-----+   +-----+-----+-----+-----+-----+-----+-----+-----+   +-----+
     * | Tab | .   | GUI | End | Boot| .   |     |   | .   | .   | Ins | .   | .   | .   | .   | .   |   | .   |
     * +-----+-----+-----+-----+-----+-----+-----+   +-----+-----+-----+-----+-----+-----+-----+-----+   +-----+
     * | .   | Prv | Ply | Nxt | .   | .   |     |   | Hom | <   | v   | ^   | >   | .   | .   |     |   | .   |
     * +-----+-----+-----+-----+-----+-----+-----+   +-----+-----+-----+-----+-----+-----+-----+-----+   +-----+
     * | .   | RGB | RGB+| RGB+| .   | .   |     |   | .   | .   | Mute| .   | .   | .   | .   | PgUp|   | Ply |
     * +-----+-----+-----+-----+-----+-----+-----+   +-----+-----+-----+-----+-----+-----+-----+-----+   +-----+
     *          +-----+-----+-------+-----+           +-------+-----+           +-----+-----+-----+-----+
     *          | Ctl | GUI | Spc   | .   |           | Spc   | .   |           | Ctl | End | PgDn| End |
     *          +-----+-----+-------+-----+           +-------+-----+           +-----+-----+-----+-----+
     *
     * RGB  = UG_TOGG (underglow on/off)   RGB+ = UG_NEXT (next animation)
     * Boot = QK_BOOT (enter bootloader)   Prv/Ply/Nxt = media prev/play/next
     * < v ^ > on J/K/L/; = arrow cluster (hold a Spc* thumb, then J/K/L/;)
     */
    [_FN] = LAYOUT(
        KC_GRV,  KC_F1,   KC_F2,   KC_F3,   KC_F4,   KC_F5,   KC_F6,      KC_F7,   KC_F8,   KC_F9,   KC_F10,  KC_F11,  KC_F12,  KC_DEL,      _______,
        KC_TAB,  _______, KC_LGUI, KC_END,  QK_BOOT, _______,             _______, _______, KC_INS,  _______, _______, _______, _______, _______, _______,
        _______, KC_MPRV, KC_MPLY, KC_MNXT, _______, _______,             KC_HOME, KC_LEFT, KC_DOWN, KC_UP,   KC_RGHT, _______, _______,      _______,
        _______, UG_TOGG, UG_NEXT, UG_NEXT, _______, _______,             _______, _______, KC_MUTE, _______, _______, _______, _______, KC_PGUP, KC_MPLY,
        KC_LCTL, KC_LGUI, KC_SPC,  _______,                               KC_SPC,  _______,                  KC_LCTL, KC_END,  KC_PGDN, KC_END
    ),


    /* L2, L3: empty, free for remapping in VIA */
    [_L2] = LAYOUT(
        _______, _______, _______, _______, _______, _______, _______,    _______, _______, _______, _______, _______, _______, _______,     _______,
        _______, _______, _______, _______, _______, _______,             _______, _______, _______, _______, _______, _______, _______, _______, _______,
        _______, _______, _______, _______, _______, _______,             _______, _______, _______, _______, _______, _______, _______,      _______,
        _______, _______, _______, _______, _______, _______,             _______, _______, _______, _______, _______, _______, _______, _______, _______,
        _______, _______, _______, _______,                               _______, _______,                  _______, _______, _______, _______
    ),

    [_L3] = LAYOUT(
        _______, _______, _______, _______, _______, _______, _______,    _______, _______, _______, _______, _______, _______, _______,     _______,
        _______, _______, _______, _______, _______, _______,             _______, _______, _______, _______, _______, _______, _______, _______, _______,
        _______, _______, _______, _______, _______, _______,             _______, _______, _______, _______, _______, _______, _______,      _______,
        _______, _______, _______, _______, _______, _______,             _______, _______, _______, _______, _______, _______, _______, _______, _______,
        _______, _______, _______, _______,                               _______, _______,                  _______, _______, _______, _______
    ),

};
// Hold a Spc* thumb and tap another key to switch to the FN layer immediately
// (permissive hold), so "hold right Space + J/K/L/;" fires arrows without
// waiting out the tapping term. A quick tap of Space still types a space.
bool get_permissive_hold(uint16_t keycode, keyrecord_t *record) {
    return keycode == SPC_FN;
}

// The single rotary encoder controls volume; pressing it sends Mute (KC_MUTE
// on the keymap). Clockwise = louder, counter-clockwise = quieter.
bool encoder_update_user(uint8_t index, bool clockwise) {
    if (index == 0) {
        tap_code(clockwise ? KC_VOLU : KC_VOLD);
    }
    return false;
}
