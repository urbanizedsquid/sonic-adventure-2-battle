#ifndef COMMON_PLAYER_INPUT_TRIGGER_H

#define COMMON_PLAYER_INPUT_TRIGGER_H

#include <sa2b_types.h>

#include <samt/sonic/task.h>

#include <samt/sonic/player.h>
#include <MAIN/player_common_local.h>
#include <include/MAIN/set_manager.h>


#include <stddef.h>



size_assert(task, 0x50);

size_assert(taskwk, 0x30);

size_assert(NJS_POINT3, 12);

size_assert(Angle3, 12);

static_assert(sizeof(f32) == 4 && sizeof(s32) == 4 && sizeof(void *) == 4);

static_assert(sizeof(Uint8) == 1 && sizeof(Sint8) == 1 && sizeof(Sint32) == 4);

static_assert(offsetof(task, ocp) == 0x30);

static_assert(offsetof(task, twp) == 0x34);

static_assert(offsetof(taskwk, mode) == 0);

static_assert(offsetof(taskwk, wtimer) == 6);

static_assert(offsetof(taskwk, ang) == 8);

static_assert(offsetof(taskwk, pos) == 0x14);

static_assert(offsetof(taskwk, scl) == 0x20);

static_assert(offsetof(Angle3, x) == 0);

static_assert(offsetof(NJS_POINT3, x) == 0);

static_assert(offsetof(NJS_POINT3, y) == 4);

static_assert(offsetof(NJS_POINT3, z) == 8);



extern task *PlayerInputTriggerController;





void PlayerInputTriggerUpdate(task *);

#endif

