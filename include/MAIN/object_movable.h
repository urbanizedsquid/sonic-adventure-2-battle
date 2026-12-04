#ifndef MAIN_OBJECT_MOVABLE_H
#define MAIN_OBJECT_MOVABLE_H
#include <samt/core.h>
#include <samt/sonic/task.h>
#include <samt/sonic/c_colli.h>
#include <samt/ninja/njmatrix.h>
#include <stddef.h>
extern const f32 object_movable_float_zero;
extern const f32 movableObjectDefaultGravity;
extern const f32 movableObjectAirHorizontalDamping;
extern const f32 movableObjectGroundHorizontalDamping;
extern const f32 object_movable_float_one;
extern const f32 movableObjectMaxVerticalSpeed;
extern const f32 movableObjectMinVerticalSpeed;
extern const f32 movableLargeInitialCollisionOffsetY;
extern const f32 movableLargeMediumCollisionRadius;
extern const f32 movableLargeSecondaryCollisionOffsetY;
extern const f32 movableMediumInitialCollisionOffsetY;
extern const f32 movableSmallDefaultVerticalAcceleration;
extern const f32 movableSmallHorizontalDamping;
extern const f32 movableSmallInitialCollisionOffsetY;
extern const f32 movableSmallCollisionRadius;
extern NJS_MATRIX nj_unit_matrix;
s32 ResolveLandSphereCollision(NJS_POINT3 *, NJS_VECTOR *, NJS_ANGLE3 *, s32, f32);
void ObjectMovableRegisterCollision(task *);
void ObjectMovableUpdateLarge(task *);
void ObjectMovableUpdateMedium(task *);
void ObjectMovableUpdateSmall(task *);
/* Existing public enemy API: the motion parameter is tested only for NULL. */
s32 ObjectMovableInitialize(taskwk *, void *, s32);
size_assert(task, 0x50);
static_assert(offsetof(task, twp) == 0x34);
static_assert(offsetof(task, mwp) == 0x38);
size_assert(taskwk, 0x30);
static_assert(offsetof(taskwk, flag) == 4);
static_assert(offsetof(taskwk, ang) == 8);
static_assert(offsetof(taskwk, pos) == 0x14);
size_assert(motionwk, 0x40);
static_assert(offsetof(motionwk, acc) == 0xC);
size_assert(NJS_VECTOR, 12);
size_assert(NJS_ANGLE3, 12);
size_assert(NJS_MATRIX, 0x30);
#endif
