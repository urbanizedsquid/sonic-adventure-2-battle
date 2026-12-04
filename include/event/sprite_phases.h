#ifndef EVENT_SPRITE_PHASES_H
#define EVENT_SPRITE_PHASES_H

#include <sa2b_types.h>

enum EventSpritePhaseKind {
    EVENT_SPRITE_HOLD,
    EVENT_SPRITE_GROW,
    EVENT_SPRITE_SHRINK,
    EVENT_SPRITE_HIDE
};

typedef struct EventSpritePhase {
    s32 kind;
    s32 frames;
} EventSpritePhase;

typedef struct EventSpritePattern {
    const EventSpritePhase *phases;
    s32 count;
} EventSpritePattern;

typedef struct EventSpritePatternBank {
    EventSpritePattern patterns[13];
    const EventSpritePhase *terminal;
} EventSpritePatternBank;

size_assert(EventSpritePhase, 8);
size_assert(EventSpritePattern, 8);
size_assert(EventSpritePatternBank, 0x6C);

extern EventSpritePatternBank event_sprite_and_emitter_tables_event_sprite_pattern_bank;

#endif
