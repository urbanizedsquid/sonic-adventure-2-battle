#ifndef ADVERTISE_STAGE_MAP_PRIVATE_H
#define ADVERTISE_STAGE_MAP_PRIVATE_H

#include <samt/core.h>
#include <samt/ninja/njcommon.h>
#include <stddef.h>

typedef struct {
    f32 alpha;
    s32 scrollX;
    f32 x;
    f32 y;
    s32 opaqueWordBeforeAvailable;
    s32 available[33];
} PanelDefaults;
size_assert(PanelDefaults, 0x98);
static_assert(offsetof(PanelDefaults, scrollX) == 4);
static_assert(offsetof(PanelDefaults, x) == 8);
static_assert(offsetof(PanelDefaults, y) == 12);
static_assert(offsetof(PanelDefaults, available) == 0x14);

typedef struct {
    NJS_POINT3 spritePosition;
    NJS_POINT3 spriteScale;
    NJS_POINT3 numberPosition;
    f32 numberScale;
    NJS_POINT3 labelPosition;
    NJS_POINT3 labelScale;
} PanelHintLayout;
size_assert(PanelHintLayout, 0x40);
static_assert(offsetof(PanelHintLayout, spritePosition) == 0x00);
static_assert(offsetof(PanelHintLayout, spriteScale) == 0x0C);
static_assert(offsetof(PanelHintLayout, labelPosition) == 0x28);
static_assert(offsetof(PanelHintLayout, labelScale) == 0x34);

extern PanelHintLayout AdvertiseStageMapPanelHintLayout;

#endif
