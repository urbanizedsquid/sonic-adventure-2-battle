#ifndef COMMON_ANIMATED_FIXTURE_H
#define COMMON_ANIMATED_FIXTURE_H
#include <common/phase_particle_api.h>
#include <sa2b_types.h>
#include <samt/ninja/gjmodel.h>
#include <samt/ninja/njmatrix.h>
#include <samt/ninja/njtexture.h>
#include <samt/sonic/c_colli.h>
#include <samt/sonic/player.h>
#include <samt/sonic/shadow.h>
#include <samt/sonic/task.h>
#include <stddef.h>
#include <stdlib.h>

size_assert(task, 0x50);
size_assert(taskwk, 0x30);
size_assert(GJS_OBJECT, 0x38);
size_assert(GJS_MODEL, 0x24);
size_assert(NJS_TEXLIST, 8);
size_assert(NJS_VECTOR, 12);
size_assert(NJS_ANGLE3, 12);
static_assert(sizeof(f32) == 4 && sizeof(u32) == 4 && sizeof(Angle) == 4);
static_assert(sizeof(void *) == 4);
static_assert(offsetof(task, twp) == 0x34);
static_assert(offsetof(task, fwp_float) == 0x3C);
static_assert(offsetof(taskwk, mode) == 0);
static_assert(offsetof(taskwk, btimer) == 3);
static_assert(offsetof(taskwk, wtimer) == 6);
static_assert(offsetof(taskwk, ang) == 8);
static_assert(offsetof(taskwk, pos) == 0x14);
static_assert(offsetof(NJS_ANGLE3, y) == 4);
static_assert(offsetof(GJS_OBJECT, model) == 4);
static_assert(offsetof(GJS_OBJECT, pos) == 8);
static_assert(offsetof(NJS_VECTOR, x) == 0);
static_assert(offsetof(NJS_VECTOR, y) == 4);
static_assert(offsetof(NJS_VECTOR, z) == 8);
extern NJS_TEXLIST AnimatedModelTextures;
extern GJS_OBJECT AnimatedModelYawPart;
void AnimatedModelDisplay(task *);
s32 CheckRangeOut(task *);
#include <MAIN/set_user_flag.h>
void SetConditionFlag(task *, s8);
s32 EitherPlayerWithinSphere(const NJS_POINT3 *, f32);
s8 SE_CallAtPoint(s32, const void *, s32, s16, const NJS_POINT3 *);
task *CCL_GetBulletHitTask(task *);
task *CreateObjectCollisionChildTask(task *, NJS_TEXLIST *, void *, CCL_INFO *, s32, s32);
task *CreateChildCollisionTask(task *, s32, NJS_POINT3 *, CCL_INFO *, s32);
void EfCrash3DExplicitDefault(NJS_POINT3 *, Angle3 *, f32, NJS_VECTOR *, void *, void *, u32);
f32 atan2f(f32, f32);
f32 fabsf(f32);
void AddScore(s32);
extern CCL_INFO animated_fixture_root_collision_shapes[];
extern CCL_INFO animated_fixture_object_child_collision_shape[];
extern CCL_INFO animated_fixture_yaw_child_collision_shape[];
extern f32 weapons_bed_o_signl_float_value;
void AnimatedFixtureDestroy(task *);
void AnimatedFixtureExec(task *);

#endif
