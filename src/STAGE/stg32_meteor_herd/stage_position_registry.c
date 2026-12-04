#include "assets/stg32D/stage_position_registry.inc"

#include <samt/core.h>
#include <common/pressure_point_registry.h>
#include <samt/sonic/task.h>
#include <samt/sonic/c_colli.h>
#include <samt/ninja/gjmodel.h>
typedef struct StageMotion {
    NJS_VECTOR speed;
    NJS_VECTOR acceleration;
    NJS_ANGLE3 aim;
    NJS_ANGLE3 rotation_speed;
    int model_id;
} StageMotion;
typedef struct StagePhysics {
    float matrix[12];
    unsigned char preFlagsState[0x30];
    unsigned int flags;
    unsigned char preResponseState[0x20];
    float response;
} StagePhysics;
extern int32_t CheckRangeOut(task *);
extern void InitializeMovableContact(task *);
extern void CarriedModelDisplay(task *);
extern void ContactChildUpdate(task *);
extern void CapturePressurePointDestroy(task *);
extern void RegisterIdleCollision(task *);
extern CCL_INFO meteor_herd_miu32_gjs_model_collision_shapes_02[];
extern CCL_INFO meteor_herd_miu32_gjs_model_collision_shapes_01[];
extern CCL_INFO MeteorHerdStagePositionRegistryCollisionShapes[];
extern const float MeteorHerdStagePositionRegistryFloatValues_01[];
extern const float MeteorHerdStagePositionRegistryFloatValues_02[];
void InitializeCarriedModel(task *tp, void *model, GJS_MODEL *draw_model, int model_id, int flags) {
    taskwk *work = tp->twp;
    StageMotion *motion = (StageMotion *)tp->mwp;
    task *child;
    if ((flags & 4) && CheckRangeOut(tp)) return;
    work->mode = (signed char)flags;
    if (model && draw_model) tp->disp = CarriedModelDisplay;
    tp->awp = (struct anywk *)draw_model;
    tp->work.ptr = model;
    tp->exec = ContactChildUpdate;
    tp->dest = CapturePressurePointDestroy;
    motion->model_id = model_id;
    if (flags & 8) CCL_Init(tp, meteor_herd_miu32_gjs_model_collision_shapes_02, 9, 2);
    else CCL_Init(tp, meteor_herd_miu32_gjs_model_collision_shapes_01, 9, 2);
    InitializeMovableContact(tp);
    if (tp->fwp) {
        ((StagePhysics *)tp->fwp)->response = (flags & 32) ? MeteorHerdStagePositionRegistryFloatValues_01[0] : MeteorHerdStagePositionRegistryFloatValues_02[0];
        ((StagePhysics *)tp->fwp)->flags |= 16;
    }
    if (flags & 16) ((StagePhysics *)tp->fwp)->flags |= 2;
    if (!(flags & 64)) PressureSwitchRegisterPoint(&work->pos);
    child = CreateChildTask(2, RegisterIdleCollision, tp);
    if (child) {
        child->twp->pos = work->pos;
        CCL_Init(child, MeteorHerdStagePositionRegistryCollisionShapes, 1, 1);
        child->twp->id = 6;
    }
}
#pragma data_alignment=8
const float MeteorHerdStagePositionRegistryFloatValues_01[] = {
ASSET_MeteorHerdStagePositionRegistryFloatValues_01
};
#pragma data_alignment=4
const float MeteorHerdStagePositionRegistryFloatValues_02[] = {
ASSET_MeteorHerdStagePositionRegistryFloatValues_02
};

/* Original CCL_Init consumers supply these exact table pointers/counts.
 * The original callee allocates and copies count*48 bytes. Every descriptor
 * member is preserved through the SDK CCL_INFO declaration. */
#include "sa2b_types.h"
#include "samt/sonic/c_colli/ccl_info.h"
#include <stddef.h>

CCL_INFO MeteorHerdStagePositionRegistryCollisionShapes[1] = {
ASSET_MeteorHerdStagePositionRegistryCollisionShapes
};

#include <MAIN/task_local.h>
#include <samt/ninja/gjmodel.h>
#include <samt/ninja/njtexture.h>

extern void InitializeCarriedModel(task *tp, void *textures, GJS_MODEL *model, int modelId, int flags);
extern NJS_TEXLIST meteor_herd_miu32_gjs_model_texture_list_01;
extern GJS_MODEL meteor_herd_miu32_gjs_model_model;
extern s32 meteor_herd_miu32_gjs_model_signed_word;

void ObjectPic(task *tp)
{
    InitializeCarriedModel(tp, &meteor_herd_miu32_gjs_model_texture_list_01, &meteor_herd_miu32_gjs_model_model, meteor_herd_miu32_gjs_model_signed_word, 4);
}
