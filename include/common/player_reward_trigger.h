#ifndef COMMON_PLAYER_REWARD_TRIGGER_H
#define COMMON_PLAYER_REWARD_TRIGGER_H
#include <sa2b_types.h>
#include <samt/sonic/task.h>
#include <samt/sonic/player.h>
#include <samt/ninja/njmatrix.h>
#include <samt/ninja/njmath.h>
#include <MAIN/player_nearest_api.h>
#include <set.h>
#include <stddef.h>

size_assert(task, 0x50);
size_assert(taskwk, 0x30);
size_assert(playerwk, 0x35C);
size_assert(NJS_VECTOR, 12);
size_assert(NJS_ANGLE3, 12);
static_assert(sizeof(Angle) == 4 && sizeof(s32) == 4 && sizeof(u32) == 4);
static_assert(sizeof(f32) == 4 && sizeof(void *) == 4);
static_assert(offsetof(task, ocp) == 0x30);
static_assert(offsetof(task, twp) == 0x34);
static_assert(offsetof(taskwk, ang) == 8);
static_assert(offsetof(taskwk, pos) == 0x14);
static_assert(offsetof(taskwk, scl) == 0x20);
static_assert(offsetof(NJS_ANGLE3, x) == 0);
static_assert(offsetof(NJS_ANGLE3, y) == 4);
static_assert(offsetof(NJS_ANGLE3, z) == 8);
static_assert(offsetof(NJS_VECTOR, x) == 0);
static_assert(offsetof(NJS_VECTOR, y) == 4);
static_assert(offsetof(NJS_VECTOR, z) == 8);
static_assert(offsetof(playerwk, action_sel) == 0xD);
static_assert(offsetof(playerwk, action_last) == 0xE);

f32 fabsf(f32);
task *CreateResourceMinimalDrop(f32 x, f32 y, f32 z, s32 kind);
void PlayerRewardTrigger(task *);
#endif
