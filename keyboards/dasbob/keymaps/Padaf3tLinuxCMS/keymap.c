#include QMK_KEYBOARD_H
#include "padafet_keymap.h"

#define BASE 0
#define CIRC 1
#define TREM 2
#define NUM 3
#define SYM 4
#define FUN 5
#define NAV 6

#define HRM_U       LT(NUM, CA_U)
#define HRM_E       LSFT_T(CA_E)
#define HRM_I       LT(SYM, CA_I)
#define HRM_K       LGUI_T(CA_K)
#define HRM_Y       LALT_T(CA_Y)
#define HRM_EGR     MEH_T(CA_EGRV)
#define HRM_DOT     LCTL_T(CA_DOT)
#define HRM_BSP     LT(FUN, KC_BSPC)
#define HRM_DEL     LT(NAV, KC_DEL)

#define HRM_T       LT(CIRC, CA_T)
#define HRM_S       RSFT_T(CA_S)
#define HRM_R       LT(SYM, CA_R)
#define HRM_N       LT(TREM, CA_N)
#define HRM_C       LCTL_T(CA_C)
#define HRM_M       MEH_T(CA_M)
#define HRM_H       LALT_T(CA_H)
#define HRM_V       LGUI_T(CA_V)
// Define with a safe 8-bit placeholder so the 16-bit LT() bits stay intact
#define HRM_LEA     LT(NAV, KC_NO)
#define HRM_LCK     LT(NAV, KC_0)

#define HRM_EQL     LT(SYM, CA_EQL)
#define HRM_6       LT(SYM, CA_6)

#define HRM_F2      LSFT_T(KC_F2)
#define HRM_F3      RSFT_T(KC_F3)
#define TSK_MAN     C(S(KC_ESC))
#define CTAL_DE     C(A(KC_DEL))
#define CTLSHFT     LCS(KC_NO)

//MACRO
enum custom_keycodes {
    //CIRC
    ACIRC = SAFE_RANGE,
    ECIRC,
    ICIRC,
    OCIRC,
    UCIRC,
    YCIRC,

    //TREMA
    ATREM,
    ETREM,
    UTREM,
    ITREM,
    YTREM,
    OTREM,
    DBLANGB,

    //SYMBOL
    TILDE,
    CIRCON,
    BACKDIR,
    GRAVE,
    ARROW,
    LGIL,
    RGIL
};

// ARROW tap/hold state
static uint16_t arrow_timer = 0;
static bool arrow_active = false;
static bool arrow_held = false;

static uint16_t labk_timer  = 0;
static bool     labk_active = false;
static bool     labk_held   = false;

static uint16_t rabk_timer  = 0;
static bool     rabk_active = false;
static bool     rabk_held   = false;

bool process_record_user(uint16_t keycode, keyrecord_t *record) {
    uint8_t mod_state = get_mods();

    switch (keycode) {

        case HRM_LEA:
            if (record->tap.count && record->event.pressed) {
                leader_start();
                return false;
            }
            break;

        case HRM_LCK:
            if (record->tap.count && record->event.pressed) {
                layer_lock_invert(get_highest_layer(layer_state));
                return false;
            }
            break;

        case LGIL:
         if (record->event.pressed) {
             labk_timer  = timer_read();
             labk_active = true;
             labk_held   = false;
         } else {
             if (labk_active && !labk_held) {
                 tap_code16(CA_LABK);
             }
             labk_active = false;
         }
         return false;

        case RGIL:
         if (record->event.pressed) {
             rabk_timer  = timer_read();
             rabk_active = true;
             rabk_held   = false;
         } else {
             if (rabk_active && !rabk_held) {
                 tap_code16(CA_RABK);
             }
             rabk_active = false;
         }
         return false;

        //CIRC
        case ACIRC:
            if (record->event.pressed) {
                if(mod_state & MOD_MASK_SHIFT){
                    del_mods(MOD_MASK_SHIFT);
                    tap_code16(CA_CIRC);
                    tap_code16(S(CA_A));
                    set_mods(mod_state);
                }else{
                    tap_code16(CA_CIRC);
                    tap_code16(CA_A);
                }
                return false;
            }
            break;

        case ECIRC:
            if (record->event.pressed) {
                if(mod_state & MOD_MASK_SHIFT){
                    del_mods(MOD_MASK_SHIFT);
                    tap_code16(CA_CIRC);
                    tap_code16(S(CA_E));
                    set_mods(mod_state);
                }else{
                    tap_code16(CA_CIRC);
                    tap_code16(CA_E);
                }
                return false;
            }
            break;

        case ICIRC:
            if (record->event.pressed) {
            if(mod_state & MOD_MASK_SHIFT){
                    del_mods(MOD_MASK_SHIFT);
                    tap_code16(CA_CIRC);
                    tap_code16(S(CA_I));
                    set_mods(mod_state);
                }else{
                    tap_code16(CA_CIRC);
                    tap_code16(CA_I);
                }
                return false;
            }
            break;

        case OCIRC:
            if (record->event.pressed) {
                if(mod_state & MOD_MASK_SHIFT){
                    del_mods(MOD_MASK_SHIFT);
                    tap_code16(CA_CIRC);
                    tap_code16(S(CA_O));
                    set_mods(mod_state);
                }else{
                    tap_code16(CA_CIRC);
                    tap_code16(CA_O);
                }
                return false;
            }
            break;

        case UCIRC:
            if (record->event.pressed) {
                if(mod_state & MOD_MASK_SHIFT){
                    del_mods(MOD_MASK_SHIFT);
                    tap_code16(CA_CIRC);
                    tap_code16(S(CA_U));
                    set_mods(mod_state);
                }else{
                    tap_code16(CA_CIRC);
                    tap_code16(CA_U);
                }
                return false;
            }
            break;

        case YCIRC:
            if (record->event.pressed) {
                if(mod_state & MOD_MASK_SHIFT){
                    del_mods(MOD_MASK_SHIFT);
                    tap_code16(CA_CIRC);
                    tap_code16(S(CA_Y));
                    set_mods(mod_state);
                }else{
                    tap_code16(CA_CIRC);
                    tap_code16(CA_Y);
                }
                return false;
            }
            break;

        //TREMA
        case ATREM:
            if (record->event.pressed) {
                if(mod_state & MOD_MASK_SHIFT){
                    del_mods(MOD_MASK_SHIFT);
                    tap_code16(CA_DIAE);
                    tap_code16(S(CA_A));
                    set_mods(mod_state);
                }else{
                    tap_code16(CA_DIAE);
                    tap_code16(CA_A);
                }
                return false;
            }
            break;

        case ETREM:
            if (record->event.pressed) {
                if(mod_state & MOD_MASK_SHIFT){
                    del_mods(MOD_MASK_SHIFT);
                    tap_code16(CA_DIAE);
                    tap_code16(S(CA_E));
                    set_mods(mod_state);
                }else{
                    tap_code16(CA_DIAE);
                    tap_code16(CA_E);
                }
                return false;
            }
            break;

        case ITREM:
            if (record->event.pressed) {
            if(mod_state & MOD_MASK_SHIFT){
                    del_mods(MOD_MASK_SHIFT);
                    tap_code16(CA_DIAE);
                    tap_code16(S(CA_I));
                    set_mods(mod_state);
                }else{
                    tap_code16(CA_DIAE);
                    tap_code16(CA_I);
                }
                return false;
            }
            break;

        case OTREM:
            if (record->event.pressed) {
                if(mod_state & MOD_MASK_SHIFT){
                    del_mods(MOD_MASK_SHIFT);
                    tap_code16(CA_DIAE);
                    tap_code16(S(CA_O));
                    set_mods(mod_state);
                }else{
                    tap_code16(CA_DIAE);
                    tap_code16(CA_O);
                }
                return false;
            }
            break;

        case UTREM:
            if (record->event.pressed) {
                if(mod_state & MOD_MASK_SHIFT){
                    del_mods(MOD_MASK_SHIFT);
                    tap_code16(CA_DIAE);
                    tap_code16(S(CA_U));
                    set_mods(mod_state);
                }else{
                    tap_code16(CA_DIAE);
                    tap_code16(CA_U);
                }
                return false;
            }
            break;

        case YTREM:
            if (record->event.pressed) {
                if(mod_state & MOD_MASK_SHIFT){
                    del_mods(MOD_MASK_SHIFT);
                    tap_code16(CA_DIAE);
                    tap_code16(S(CA_Y));
                    set_mods(mod_state);
                }else{
                    tap_code16(CA_DIAE);
                    tap_code16(CA_Y);
                }
                return false;
            }
            break;

        //SYMBOL
        case TILDE:
            if (record->event.pressed) {
                tap_code16(CA_DTIL);
                tap_code16(KC_SPACE);
                return false;
            }
            break;

        case CIRCON:
            if (record->event.pressed) {
                tap_code16(CA_CIRC);
                tap_code16(KC_SPACE);
                return false;
            }
            break;

        case BACKDIR:
            if(record->event.pressed) {
                tap_code16(CA_DOT);
                tap_code16(CA_DOT);
                tap_code16(CA_SLSH);
                return false;
            }
            break;

        case GRAVE:
            if(record->event.pressed) {
                tap_code16(C(A(CA_CIRC)));
                tap_code16(KC_SPACE);
                return false;
            }
            break;

        case ARROW:
            if (record->event.pressed) {
                arrow_timer = timer_read();
                arrow_active = true;
                arrow_held = false;
            } else {
                if (arrow_active && !arrow_held) {
                    tap_code16(CA_EQL);
                    tap_code16(CA_RABK);
                }
                arrow_active = false;
            }
            return false;
        }
    return true;
};

#ifndef SYMBOL_HOLD_TERM
#    define SYMBOL_HOLD_TERM 180
#endif

void matrix_scan_user(void) {
    if (arrow_active && !arrow_held && timer_elapsed(arrow_timer) >= SYMBOL_HOLD_TERM) {
        tap_code16(CA_MINS);
        tap_code16(CA_RABK);
        arrow_held = true;
    }
    if (labk_active && !labk_held && timer_elapsed(labk_timer) >= SYMBOL_HOLD_TERM) {
        tap_code16(CA_LDAQ);
        labk_held = true;
    }
    if (rabk_active && !rabk_held && timer_elapsed(rabk_timer) >= SYMBOL_HOLD_TERM) {
        tap_code16(CA_RDAQ);
        rabk_held = true;
    }
}

uint16_t get_alt_repeat_key_keycode_user(uint16_t keycode, uint8_t mods) {
    switch (keycode) {
        // Same-Finger Bigram Fixes (Base Layer)
        case CA_P:    return CA_T;    // pt (TypeScript, script, option, accepter)
        case CA_F:    return CA_T;    // ft (after, often, left, shift)
        case HRM_C:   return CA_D;    // cd (cd command, anecdote)
        case CA_L:    return CA_M;    // lm (film, calm)
        case HRM_S:   return CA_L;    // sl (slow, sleep, slice, island)
        case HRM_R:   return CA_H;    // rh (rhume, rhythm)
        case HRM_N:   return CA_V;    // nv (environnement, envoyer, envie, env)
        case CA_O:    return CA_E;    // oe (does, goes)
        case HRM_E:   return CA_O;    // eo (people, video, géométrie)
        case CA_EACU: return CA_U;    // éu (réussir, réunion, réutiliser)
        case HRM_U:   return CA_EACU; // ué (situé, habitué, effectué)
        case CA_A:    return CA_W;    // aw (await, draw, raw, aware)
        case HRM_K:   return CA_N;    // kn (know, known, unknown)
        case CA_X:    return CA_P;    // xp (export, expect, expérience)

        // Multi-bracket arrow function chains:
        // ( -> ) -> = -> > -> { -> }
        // { -> } -> = -> > -> { -> }
        // [ -> ] -> = -> > -> { -> }
        case CA_LPRN: return CA_RPRN;
        case CA_LCBR: return CA_RCBR;
        case CA_LBRC: return CA_RBRC;

        case CA_RPRN:
        case CA_RCBR:
        case CA_RBRC:
            return CA_EQL;

        case CA_EQL:
            return CA_RABK;

        case CA_RABK:
            return CA_LCBR;

        // Generics: < -> > -> (  (e.g., List<T> -> List<T>())
        case LGIL: return RGIL;
        case RGIL: return CA_LPRN;

        // C# & TS Multi-Character Operators
        case CA_EXLM: return CA_EQL;  // !=
        case CA_MINS: return CA_RABK; // ->
        case CA_PLUS: return CA_EQL;  // +=
        case CA_SLSH: return CA_ASTR; // /*
        case CA_ASTR: return CA_SLSH; // */
        case CA_PIPE: return CA_EQL;  // |=
        case CA_AMPR: return CA_EQL;  // &=
        case CA_PERC: return CA_EQL;  // %=
        case CA_COLN: return CA_COLN; // :: (C# global::)
        case CA_DOT:  return CA_DOT;  // .. (C# range operator)
    }
    return KC_TRNS;
}

void leader_end_user(void) {
    // TypeScript: console.log(|)
    if (leader_sequence_two_keys(HRM_C, CA_L)) {
        SEND_STRING("console.log()" SS_TAP(X_LEFT));
    }
    // C#: Console.WriteLine(|);
    else if (leader_sequence_two_keys(HRM_C, CA_W)) {
        SEND_STRING("Console.WriteLine();" SS_TAP(X_LEFT) SS_TAP(X_LEFT));
    }
        // Anonymous arrow function: () => {
        //     |
        //}
    else if (leader_sequence_two_keys(CA_A, CA_F)) {
        SEND_STRING("() => {\n" SS_TAP(X_UP) SS_TAP(X_END) "\n");
    }

    // Try-catch block (cursor inside try):
    // try {
    //     |
    // } catch () {
    // }
    else if (leader_sequence_two_keys(HRM_T, HRM_R)) {
        SEND_STRING("try {\n\n} catch () {\n}" SS_TAP(X_UP) SS_TAP(X_UP) SS_TAP(X_TAB));
    }
    // Multi-line doc comment (cursor on middle * line):
    // /**
    //  * |
    //  */
    else if (leader_sequence_two_keys(CA_D, HRM_C)) {
        SEND_STRING("/**\n * \n */" SS_TAP(X_UP) SS_TAP(X_END));
    }
    // TODO comment: // TODO: |
    else if (leader_sequence_two_keys(HRM_T, CA_D)) {
        SEND_STRING("// TODO: ");
    }
    // Class field modifier: private readonly |
    else if (leader_sequence_two_keys(CA_P, HRM_R)) {
        SEND_STRING("private readonly ");
    }
    // Early null return: return |;
    else if (leader_sequence_two_keys(HRM_R, HRM_E)) {
        SEND_STRING("return ;" SS_TAP(X_LEFT));
    }
}

//COMBO
//Layer base
const uint16_t PROGMEM combo_bsls1[] =      {CA_Z, CA_J, COMBO_END};
const uint16_t PROGMEM combo_esc[] =        {CA_J, CA_O, CA_EACU, COMBO_END};
const uint16_t PROGMEM combo_tab[] =        {CA_J, CA_O, COMBO_END};
const uint16_t PROGMEM combo_agrv[] =       {CA_O, CA_EACU, COMBO_END};
const uint16_t PROGMEM combo_slsh[] =       {HRM_K, HRM_Y, COMBO_END}; 
const uint16_t PROGMEM combo_exclam[] =     {HRM_Y, HRM_EGR, COMBO_END};
const uint16_t PROGMEM combo_dash[] =       {HRM_EGR, HRM_DOT, COMBO_END};
const uint16_t PROGMEM combo_cced[] =       {HRM_C, HRM_M, COMBO_END};
const uint16_t PROGMEM combo_ugrv[] =       {HRM_M, HRM_H, COMBO_END};
const uint16_t PROGMEM combo_q[] =          {CA_D, CA_L, COMBO_END};
const uint16_t PROGMEM combo_enter[] =      {CA_L, CA_QUOT, COMBO_END};
const uint16_t PROGMEM combo_capsworld[] =  {CA_D, CA_L, CA_QUOT, COMBO_END};

//layer circ - trem
const uint16_t PROGMEM combo_oe1[] =        {ECIRC, UCIRC, COMBO_END};
const uint16_t PROGMEM combo_oe2[] =        {ETREM, UTREM, COMBO_END};
const uint16_t PROGMEM combo_ae1[] =        {ACIRC, ICIRC, COMBO_END};
const uint16_t PROGMEM combo_ae2[] =        {ATREM, ITREM, COMBO_END};
const uint16_t PROGMEM combo_tab1[] =       {CA_J, OCIRC, COMBO_END};
const uint16_t PROGMEM combo_tab2[] =       {CA_J, OTREM, COMBO_END};
//layer sym
const uint16_t PROGMEM combo_bsls2[] =      {GRAVE, LGIL, COMBO_END};
const uint16_t PROGMEM combo_unds[] =       {CA_PLUS, CA_LBRC, COMBO_END};

//Layer Number

combo_t key_combos[] = {
    //layer base
    COMBO(combo_esc, KC_ESC),
    COMBO(combo_tab, KC_TAB),
    COMBO(combo_agrv, CA_AGRV),
    COMBO(combo_exclam, CA_EXLM),
    COMBO(combo_dash, CA_MINS),
    COMBO(combo_cced, CA_CCED),
    COMBO(combo_ugrv, CA_UGRV),
    COMBO(combo_q, CA_Q),
    COMBO(combo_enter, KC_ENTER),
    COMBO(combo_capsworld, CW_TOGG),
    COMBO(combo_slsh, CA_SLSH),
    COMBO(combo_bsls1, CA_BSLS),
    //Layer circ - trem
    COMBO(combo_oe1, CA_OE),
    COMBO(combo_oe2, CA_OE),
    COMBO(combo_ae1, CA_AE),
    COMBO(combo_ae2, CA_AE),
    COMBO(combo_tab1, KC_TAB),
    COMBO(combo_tab2, KC_TAB),
    //Layer symbol
    COMBO(combo_bsls2, CA_BSLS),
    COMBO(combo_unds, CA_UNDS)
};

const custom_shift_key_t custom_shift_keys[] = {
    {HRM_DOT , CA_COLN}, // Shift . is :
    {CA_COMM, CA_SCLN}, // Shift , is ;
    {CA_QUOT, CA_QUES}, // Shift ' is ?
};

const uint16_t PROGMEM keymaps[][MATRIX_ROWS][MATRIX_COLS] = {

    [BASE] = LAYOUT_split_3x5_3(
        CA_Z,     CA_J,     CA_O,     CA_EACU,  CA_B,           CA_F,     CA_D,     CA_L,     CA_QUOT,  CA_X,
        CA_A,     HRM_I,    HRM_E,    HRM_U,    CA_COMM,        CA_P,     HRM_T,    HRM_S,    HRM_R,    HRM_N,
        HRM_K,    HRM_Y,    HRM_EGR,  HRM_DOT,  CA_W,           CA_G,     HRM_C,    HRM_M,    HRM_H,    HRM_V,
                            QK_AREP,  HRM_BSP,  HRM_DEL,        HRM_LEA,  KC_SPC,   QK_REP
    ),

    [CIRC] = LAYOUT_split_3x5_3(
        _______,  _______,  OCIRC,    _______,  _______,        _______,  _______,  _______,  _______,  _______,
        ACIRC,    ICIRC,    ECIRC,    UCIRC,    _______,        _______,  _______,  _______,  _______,  _______,
        _______,  YCIRC,    _______,  _______,  _______,        _______,  _______,  _______,  _______,  _______,
                            _______,  _______,  _______,        HRM_LEA,  _______,  _______
    ),

    [TREM] = LAYOUT_split_3x5_3(
        _______,  _______,  OTREM,    _______,  _______,        _______,  _______,  _______,  _______,  _______,
        ATREM,    ITREM,    ETREM,    UTREM,    _______,        _______,  _______,  _______,  _______,  _______,
        _______,  YTREM,    _______,  _______,  _______,        _______,  _______,  _______,  _______,  _______,
                            _______,  _______,  _______,        HRM_LEA,  _______,  _______
    ),

    [NUM] = LAYOUT_split_3x5_3(
        CA_DEG,   CA_LBRC,  CA_RBRC,  XXXXXXX,  XXXXXXX,        CA_ASTR,  CA_7,     CA_8,     CA_9,     CA_SLSH,
        XXXXXXX,  HRM_EQL,  CA_PERC,  XXXXXXX,  XXXXXXX,        CA_PLUS,  CA_4,     CA_5,     HRM_6,    CA_MINS,
        KC_LGUI,  KC_LALT,  KC_LCTL,  XXXXXXX,  XXXXXXX,        CA_COMM,  CA_1,     CA_2,     CA_3,     CA_DOT,
                            _______,  _______,  _______,        HRM_LCK,  _______,  CA_0
    ),

    [SYM] = LAYOUT_split_3x5_3(
        GRAVE,    LGIL,     RGIL,     CA_MINS,  CA_PIPE,        CIRCON,   CA_LCBR,  CA_RCBR,  CA_DLR,   ARROW,
        CA_EXLM,  CA_ASTR,  CA_SLSH,  CA_EQL,   CA_AMPR,        CA_HASH,  CA_LPRN,  CA_RPRN,  CA_SCLN,  CA_DQUO,
        TILDE,    CA_PLUS,  CA_LBRC,  CA_RBRC,  CA_PERC,        CA_AT,    CA_COLN,  CA_COMM,  CA_DOT,   CA_QUOT,
                            _______,  _______,  _______,        HRM_LCK,  _______,  _______
    ),

    [FUN] = LAYOUT_split_3x5_3(
        CTAL_DE,  TSK_MAN,  XXXXXXX,  KC_APP,   XXXXXXX,        XXXXXXX,  KC_F7,    KC_F8,    KC_F9,    KC_F12,
        XXXXXXX,  XXXXXXX,  KC_LSFT,  KC_LCTL,  XXXXXXX,        XXXXXXX,  KC_F4,    KC_F5,    KC_F6,    KC_F11,
        KC_LGUI,  KC_LALT,  KC_MEH,   KC_PSCR,  XXXXXXX,        XXXXXXX,  KC_F1,    KC_F2,    KC_F3,    KC_F10,
                            _______,  _______,  _______,        QK_LLCK,  _______,  _______
    ),

    [NAV] = LAYOUT_split_3x5_3(
        PF_UNDO,  PF_CUT,   PF_COPY,  PF_PSTE,  PF_REDO,        XXXXXXX,  KC_HOME,  KC_PGDN,  KC_PGUP,  KC_END,
        XXXXXXX,  XXXXXXX,  KC_LSFT,  KC_LCTL,  CTLSHFT,        KC_ENTER, KC_LEFT,  KC_DOWN,  KC_UP,    KC_RGHT,
        KC_LGUI,  KC_LALT,  KC_MEH,   XXXXXXX,  XXXXXXX,        PF_SLTA,  SELWBAK,  SELWORD,  SELLINE,  KC_INS,
                            _______,  _______,  _______,        QK_LLCK,  _______,  _______
    ),
};

const char chordal_hold_layout[MATRIX_ROWS][MATRIX_COLS] PROGMEM =
    LAYOUT_split_3x5_3(
        'L', 'L', 'L', 'L', 'L',    'R', 'R', 'R', 'R', 'R',
        'L', 'L', 'L', 'L', 'L',    'R', 'R', 'R', 'R', 'R',
        'L', 'L', 'L', 'L', 'L',    'R', 'R', 'R', 'R', 'R',
                  '*', '*', '*',    '*', '*', '*'
    );
