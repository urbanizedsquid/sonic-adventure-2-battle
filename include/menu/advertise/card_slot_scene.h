#ifndef ADVERTISE_CARD_SLOT_SCENE_H
#define ADVERTISE_CARD_SLOT_SCENE_H

#include <samt/core.h>
#include <samt/ninja/njcommon.h>
#include <samt/sonic/light.h>
#include <stddef.h>

typedef struct CardSlotScene {
    NJS_POINT3 start;
    NJS_POINT3 end;
    NJS_POINT3 camera;
    LIGHT lights[2];
    NJS_POINT3 slots[2];
    Angle tilt;
    f32 slotSceneFactor; /* 0.8f in the slot scene data */
} CardSlotScene;
size_assert(CardSlotScene, 0x84);
static_assert(offsetof(CardSlotScene, lights) == 0x24);
static_assert(offsetof(CardSlotScene, slots) == 0x64);
static_assert(offsetof(CardSlotScene, tilt) == 0x7C);
extern NJS_POINT3 advertise_hud_card_scene_positions;
extern CardSlotScene advertise_hud_card_scene_card_slot_scene;

#endif
