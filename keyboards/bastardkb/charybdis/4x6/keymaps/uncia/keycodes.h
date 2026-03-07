
#pragma once
enum charybdis_keymap_layers {
    LAYER_BASE=0,
    LAYER_LOWER,
    LAYER_RAISE,
    _APT ,
    _BASE,
    _NUM,
    _SYM,
    _NAV,
    _MED,
    _FUN,
    _PNT,
    _SFT,
    _NAV2,
    _WNAV,

};
#define SYM OSL(_SYM)
#define NAV OSL(_NAV)
#define SYS OSL(_SYS)
#define FUN OSL(_FUN)
#define NUM OSL(_NUM)
#define SFTL OSL(_SFT)
#define SFT OSM(MOD_LSFT)
#define ALT OSM(MOD_LALT)
#define CTL OSM(MOD_LCTL)
#define GUI OSM(MOD_LGUI)
#define OS_SFT OSM(MOD_LSFT)
#define OS_ALT OSM(MOD_LALT)
#define OS_CTRL OSM(MOD_LCTL)
#define OS_GUI OSM(MOD_LGUI)
#define SPC_NAV LT(_NAV, KC_SPC)
