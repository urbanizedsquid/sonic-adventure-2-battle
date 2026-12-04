#ifndef COMMON_STAGE_COLLISION_MODEL_H
#define COMMON_STAGE_COLLISION_MODEL_H
#include <sa2b_types.h>
#include <samt/sonic/task.h>
#include <samt/sonic/player.h>
#include <samt/ninja/njbasic.h>
#include <samt/ninja/gjmodel.h>
#include <samt/ninja/njmatrix.h>
#include <samt/ninja/njtexture.h>
#include <samt/shinobi/sg_maloc.h>
#include <OBJECT/gc_mobile_land_api.h>
#include <stddef.h>

/* The allocated object owns a copied collision model and its world-space bound. */
typedef struct StageModelWork {
    NJS_OBJECT object;
    NJS_POINT3 world_center;
} StageModelWork;

size_assert(StageModelWork, 68);
size_assert(NJS_OBJECT, 56);
size_assert(NJS_MODEL, 40);
size_assert(GJS_OBJECT, 56);
size_assert(GJS_MODEL, 36);
static_assert(offsetof(StageModelWork, world_center) == 56);
static_assert(offsetof(NJS_OBJECT, model) == 4);
static_assert(offsetof(NJS_MODEL, center) == 24 && offsetof(NJS_MODEL, r) == 36);
static_assert(offsetof(task, twp) == 0x34 && offsetof(task, awp) == 0x40);
static_assert(offsetof(taskwk, flag) == 4 && offsetof(taskwk, pos) == 0x14);
static_assert(offsetof(Sa2GameState, stageFrameCount) == 0x7C);

s32 CheckRangeOut(task *);
s32 EitherPlayerWithinSphere(const NJS_POINT3 *, f32);
void late_DrawModel(GJS_MODEL *);
void late_DrawModelColor(GJS_MODEL *, u32);
extern NJS_TEXLIST StageModelTextures;
extern GJS_OBJECT StageModelDisplayObject;
extern NJS_OBJECT StageModelCollisionObject;
extern const f32 StageModelRadiusMargin[1];
extern const f32 StageModelLargeRadius[1];
extern const f32 StageModelMediumRadius[1];
extern const f32 StageModelSmallRadius[1];
void StageModelDisplay(task *);
void StageModelDestroy(task *);
void StageModelUpdate(task *);
void StageModelCreate(task *);
#endif
