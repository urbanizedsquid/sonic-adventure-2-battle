#ifndef ADVERTISE_KART_MENU_DRAW_H
#define ADVERTISE_KART_MENU_DRAW_H

#include <samt/core.h>
#include <samt/ninja/njchunk.h>
#include <stddef.h>

typedef struct KartMenuMotion {
    f32 background;
    f32 characters;
    f32 indicators[2][4];
    f32 records;
    f32 labels;
    f32 model;
    f32 window;
    int top;
    int row;
} KartMenuMotion;
size_assert(KartMenuMotion, 0x40);
static_assert(offsetof(KartMenuMotion, top) == 0x38);
static_assert(offsetof(KartMenuMotion, row) == 0x3C);
static_assert(offsetof(KartMenuMotion, indicators) == 8);
static_assert(offsetof(KartMenuMotion, model) == 0x30);

typedef struct KartMenuDriver {
    int character;
    int icon;
    NJS_CNK_OBJECT *model;
    u8 stats[4];
} KartMenuDriver;
size_assert(KartMenuDriver, 0x10);
static_assert(offsetof(KartMenuDriver, model) == 8);
static_assert(offsetof(KartMenuDriver, stats) == 12);

typedef struct KartMenuDriverLayout {
    NJS_POINT3 icons;
    NJS_POINT3 indicators;
} KartMenuDriverLayout;
size_assert(KartMenuDriverLayout, 0x18);

extern KartMenuMotion advertise_kart_record_state_kart_menu_motion;
extern KartMenuDriver kartDriversByCostumeAndCharacter[2][6];
extern KartMenuDriverLayout advertise_kart_menu_layout_and_lighting_kart_menu_driver_layout_values[3];

#endif
