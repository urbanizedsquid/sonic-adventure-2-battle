#ifndef EVENT_SPRITE_CUES_H
#define EVENT_SPRITE_CUES_H

#include <samt/core.h>
#include <stddef.h>

typedef struct EventSpriteCue {
    s32 startFrame;
    s8 trackPrefixByte;
    s8 track;
    s16 textureAlignment;
    f32 texture;
    f32 phase;
    f32 frame;
    f32 scale;
} EventSpriteCue;

typedef struct EventSpriteSlot {
    s32 frame;
    s32 phase;
    s32 texture;
    s32 scene;
    s32 track;
    f32 scale;
    f32 startFrame;
} EventSpriteSlot;

size_assert(EventSpriteCue, 0x18);
size_assert(EventSpriteSlot, 0x1C);
static_assert(offsetof(EventSpriteCue, texture) == 8);
static_assert(offsetof(EventSpriteSlot, startFrame) == 0x18);

typedef union EventSpritePool {
    EventSpriteSlot slots[64];
    u32 words[448];
} EventSpritePool;

size_assert(EventSpritePool, 0x700);

extern EventSpritePool EventParticleCuesEventSpritePool;

#endif
