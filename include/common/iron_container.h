#ifndef COMMON_IRON_CONTAINER_H
#define COMMON_IRON_CONTAINER_H
#include <sa2b_types.h>
#include <common/iron_container_records.h>
#include <samt/sonic/task.h>
#include <samt/sonic/player.h>
#include <samt/sonic/shadow.h>
#include <samt/sonic/sound.h>
#include <samt/sonic/c_colli.h>
#include <samt/ninja/njchunk.h>
#include <samt/ninja/gjmodel.h>
#include <stdlib.h>

typedef struct IronCacheState {
    s32 enabled;
} IronCacheState;
size_assert(task, 0x50);
size_assert(taskwk, 0x30);
size_assert(IronCacheState, 4);
static_assert(OFFSET_OF(task, awp) == 0x40);
static_assert(OFFSET_OF(task, awp_value) == 0x40);
static_assert(OFFSET_OF(playerwk, basechar) == 1);
static_assert(OFFSET_OF(playerwk, equipment) == 0x24);
static_assert(OFFSET_OF(CCL_HIT_INFO, hit_tp) == 4);
extern IronCacheState iron_container_word_state;
/* Only the CCL_INFO prefix of this external72-byte container is consumed. */
#ifdef IRON_CONTAINER_COLLISION_ARRAY
extern CCL_INFO iron_container_collision_shapes[1];
#define IRON_CONTAINER_COLLISION iron_container_collision_shapes
#else
extern CCL_INFO iron_container_collision_shapes;
#define IRON_CONTAINER_COLLISION (&iron_container_collision_shapes)
#endif
extern IronFragmentSpec iron_container_resource_descriptor[3];
extern IronRenderInfo iron_container_render_bindings[4];
void DrawGinjaModelDisplay(task *);
void DrawCachedModelDisplay(task *);
s32 CheckRangeOut(task *);
s32 RegisterStackedObject(task *);
void UnregisterStackedObject(task *);
task *CreateObjectCollisionChildTask(task *, NJS_TEXLIST *, void *, CCL_INFO *, s32, s32);
BOOL CCL_InitShare(task *, CCL_INFO *, s32, u8);
f32 fabsf(f32);
void EmitRectangularDust(const NJS_POINT3 *, f32, f32, const Angle3 *, f32, f32, f32);
void AL_CreateSphericalParticleBurst(const NJS_POINT3 *, f32, f32, f32);
s32 AdvanceStackedObjectsAbovePoint(const NJS_POINT3 *);
CCL_HIT_INFO *CCL_GetHitInfo(task *, s32);
s32 CCL_GetHitCount(task *);
s32 player_breaks_task(task *, task *);
void AddScore(s32);
void DebrisCreateChunkFragment(NJS_POINT3 *, s32, NJS_VECTOR *, Angle, f32, f32, NJS_CNK_MODEL *, NJS_TEXLIST *);
void DebrisCreateChunkFragmentDefaultFlags(NJS_POINT3 *, s32, NJS_VECTOR *, Angle, f32, f32, NJS_CNK_MODEL *, NJS_CNK_MODEL *, NJS_TEXLIST *);
task *CreateResourceMinimalDrop(f32, f32, f32, s32);
s32 CheckFlag0x20(task *);
void SetFlag0x20(task *);
void ContainerIron(task *);
void ContainerIronDestroy(task *);
void ContainerIronExec(task *);
void ObjectIronContainer(task *);
void IronContainerDestroy(task *);
void IronContainerExec(task *);
#endif
