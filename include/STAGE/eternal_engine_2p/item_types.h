#ifndef ETERNAL_ENGINE_2P_ITEM_TYPES_H
#define ETERNAL_ENGINE_2P_ITEM_TYPES_H

#include <STAGE/eternal_engine_2p/platform.h>

typedef struct StageHudIcon {
    s32 texture;
    f32 x;
    f32 size;
} StageHudIcon;
typedef struct StageHudIcons {
    u32 opaqueWordBeforeCount;
    s32 count;
    u32 timer;
    StageHudIcon icons[20];
} StageHudIcons;

typedef struct StageRewardAction {
    int kind;
    void (*grant)(task *,int);
} StageRewardAction;
typedef struct StageItemIcon {
    int icon;
    void *data;
} StageItemIcon;

typedef struct StagePickupState {
    u8 mode;
    u8 state;
} StagePickupState;

typedef struct StageTimedEffect {
    NJS_POINT3 position;
    f32 age;
    f32 lifetime;
    struct StageTimedEffect *next;
} StageTimedEffect;
size_assert(StageTimedEffect,24);
static_assert(offsetof(StageTimedEffect,age)==12);
static_assert(offsetof(StageTimedEffect,lifetime)==16);
static_assert(offsetof(StageTimedEffect,next)==20);

size_assert(StageHudIcons,0xFC);

#endif
