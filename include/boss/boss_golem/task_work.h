#ifndef OBJECT_GOLEM_TASK_WORK_H
#define OBJECT_GOLEM_TASK_WORK_H

#include <include/boss/boss_golem/boss252_owner.h>
#include <samt/sonic/task.h>
#include <samt/sonic/motion.h>
#include <samt/sonic/move.h>
#include <stddef.h>

/* The shared boss constructor allocates this work before the Golem state. */
typedef struct GolemTaskWork {
    s8 opaqueByteBeforeMovement;
    s8 opaqueByteBeforeMovement2;
    s8 opaqueByteBeforeMovement3;
    s8 opaqueByteBeforeMovement4;
    s32 opaqueWordBeforeMovement;
    MOVE_WORK *movement;
    MOTION_CTRL *motion;
    Boss *boss;
    task *effect14;
    task *effect18;
    NJS_POINT3 position;
    f32 health;
} GolemTaskWork;

size_assert(GolemTaskWork, 0x2C);
static_assert(offsetof(GolemTaskWork, boss) == 0x10);
static_assert(offsetof(GolemTaskWork, position) == 0x1C);

typedef struct GolemAttackEffect {
    f32 radius;
    f32 height;
    f32 alpha;
    s32 phase;
    NJS_VECTOR firstScale;
    NJS_VECTOR secondScale;
} GolemAttackEffect;

/* The parent allocates 40 bytes for the collision child and its display callback. */
size_assert(GolemAttackEffect, 0x28);
static_assert(offsetof(GolemAttackEffect, firstScale) == 0x10);
static_assert(offsetof(GolemAttackEffect, secondScale) == 0x1C);

#endif
