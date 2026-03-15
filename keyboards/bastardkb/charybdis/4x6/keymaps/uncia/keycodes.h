
#pragma once

enum charybdis_keymap_layers {
    _BASE = 0,
    _NO_HOMEROW,
    _HDP,
    _NUM,
    _SYM,
    _NAV,
    _FUN,
    _MED,
};

/* OSL helpers for layers */
#define SYM OSL(_SYM)
#define NAV OSL(_NAV)
#define FUN OSL(_FUN)
#define MED OSL(_MED)
#define NHROW OSL(_NO_HOMEROW)
#define HDP OSL(_HDP)
#define NUM OSL(_NUM)
#define BASE OSL(_BASE)
#define SYS OSL(_SYS)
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
