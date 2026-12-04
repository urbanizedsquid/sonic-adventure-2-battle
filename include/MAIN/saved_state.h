#ifndef MAIN_SAVED_STATE_H
#define MAIN_SAVED_STATE_H

#include <samt/core.h>
#include <stddef.h>

/* fn_80021C4C installs the real 0x38-byte lbl_801E5310 backing. Main
 * increments its word at+14. The remaining bytes stay unidentified. */
typedef struct SavedState {
    u8 clock[4];
    u8 flags[4];
    s16 lives[2];
    s16 rings[2];
    s16 savedMissionRingTarget;
    u8 ticksAlignment[2];
    s32 ticks;
    u32 score;
    u8 savePayloadPrefix[0x1C];
} SavedState;
extern SavedState *stageSavedState;

size_assert(SavedState, 0x38);
static_assert(offsetof(SavedState, savedMissionRingTarget) == 0x10);
static_assert(offsetof(SavedState, ticks) == 0x14);

#endif
