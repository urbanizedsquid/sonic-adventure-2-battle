#ifndef COMMON_PERIODIC_TRAVEL_H
#define COMMON_PERIODIC_TRAVEL_H
#include <sa2b_types.h>
#include <samt/sonic/task.h>
#include <samt/sonic/player.h>
#include <stddef.h>

size_assert(task, 0x50);
size_assert(taskwk, 0x30);
size_assert(Angle3, 12);
size_assert(Sa2GameState, 0xF0);
static_assert(sizeof(f32) == 4 && sizeof(u32) == 4 && sizeof(s32) == 4);
static_assert(sizeof(u16) == 2 && sizeof(u8) == 1 && sizeof(s8) == 1);
static_assert(offsetof(task, twp) == 0x34);
static_assert(offsetof(taskwk, mode) == 0);
static_assert(offsetof(taskwk, btimer) == 3);
static_assert(offsetof(taskwk, wtimer) == 6);
static_assert(offsetof(taskwk, ang) == 8);
static_assert(offsetof(Angle3, x) == 0);
static_assert(offsetof(Angle3, y) == 4);
static_assert(offsetof(Angle3, z) == 8);
static_assert(offsetof(Sa2GameState, stageFrameCount) == 0x7C);

void PeriodicTravelUpdate(task *);
#endif
