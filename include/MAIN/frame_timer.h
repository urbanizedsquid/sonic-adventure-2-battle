#ifndef RECOVERED_MAIN_FRAME_TIMER_H
#define RECOVERED_MAIN_FRAME_TIMER_H
#include <stddef.h>
#include <sa2b_types.h>
#include <Dolphin/OS/OSTime.h>
#include <samt/sonic/player.h>

extern u32 frameTimerMinimumTicks;
extern u32 gFrameTimerElapsedTicks;
/* These routines access only the first word of the Original eight-byte slot. */
extern u32 frameTimerStartTick;
extern void gjEndFrameTimerReset(void);
extern void gjBeginFrameTimerReset(void);
extern void gjResetFrameTimerChannel(u32);
extern void gjSetFrameTimerTicks(u32);
extern void ResetFrameTimer(void);

size_assert(GameFrameTimes, 0x0C);
size_assert(Sa2GameState, 0xF0);
static_assert(offsetof(Sa2GameState, playerStatus.frameTimes) == 0xDC);
static_assert(offsetof(GameFrameTimes, previous) == 0x04);
static_assert(offsetof(GameFrameTimes, minimum) == 0x08);
#endif
