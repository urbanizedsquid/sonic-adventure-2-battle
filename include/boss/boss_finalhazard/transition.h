#ifndef RECOVERED_BOSS_LAST2_TRANSITION_H
#define RECOVERED_BOSS_LAST2_TRANSITION_H
#include <sa2b_types.h>
#include <stddef.h>
/* FF7C allocates this 16-byte player transition state. */
typedef struct Cache {
    s8 player;
    s8 phase;
    s8 switches[2];
    s8 damage;
    s8 damage_count;
    s8 announcement;
    s16 timer;
    s16 ring_timer;
    s16 ring_limit;
    s16 voice_delay;
} Last2Transition;
size_assert(Last2Transition, 16);
static_assert(offsetof(Last2Transition, player) == 0);
static_assert(offsetof(Last2Transition, phase) == 1);
static_assert(offsetof(Last2Transition, switches) == 2);
static_assert(offsetof(Last2Transition, damage) == 4);
static_assert(offsetof(Last2Transition, damage_count) == 5);
static_assert(offsetof(Last2Transition, announcement) == 6);
static_assert(offsetof(Last2Transition, timer) == 8);
static_assert(offsetof(Last2Transition, ring_timer) == 0xA);
static_assert(offsetof(Last2Transition, ring_limit) == 0xC);
static_assert(offsetof(Last2Transition, voice_delay) == 0xE);
extern Last2Transition *BossLast2TransitionTaskLast2TransitionPointer;
#endif
