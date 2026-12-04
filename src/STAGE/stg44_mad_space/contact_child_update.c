#include "src/STAGE/stg44_mad_space/assets/mad_space_scene_vertex.inc"

#include <common/pressure_point_registry.h>
#include <samt/core.h>
#include <samt/sonic/task.h>
extern void ReleaseMovableContact(task *);
void StageCarryObjectDest(task *tp)
{
    taskwk *work = tp->twp;
    if (!(work->mode &  0x40 ))
        PressureSwitchUnregisterPoint(&work->pos);
    ReleaseMovableContact(tp);
    tp->awp =  0 ;
}


/** Carryable props synchronize their held pose and collision child, with a ground shadow when set down. */
#include <samt/core.h>
#include <samt/sonic/task.h>
#include <samt/sonic/player.h>

s32 CheckRangeOut(task *);

s32 GetPlayerHoldingTask(task *tp);
void UpdateMovableObjectPush(task *tp);

/** Keeps a carried prop facing its holder and its contact child positioned with the model. */
void ContactChildUpdate(task *tp)
{
    taskwk *work = tp->twp;
    s32 player;
    taskwk *child;

    if ((work->mode & 4) && CheckRangeOut(tp))
        return;
    if (work->flag & 0x8000) {
        player = GetPlayerHoldingTask(tp);
        if (player >= 0) {
            taskwk *playerWork = playertwp[player];
            work->ang.y = 0x4000 - playerWork->ang.y;
            work->smode = (s8)player;
        }
    }
    UpdateMovableObjectPush(tp);
    if (tp->ctp) {
        child = tp->ctp->twp;
        child->pos = work->pos;
        if (work->flag & 0x8000)
            tp->ctp->twp->mode = 1;
        else
            tp->ctp->twp->mode = 0;
    }
}

#include "common/carried_model_display.h"

/** Uses the holder's pitch and roll in hand, and draws the prop's ground shadow when set down. */
void CarriedModelDisplay(task *tp)
{
    taskwk *work = tp->twp;
    /* Call the game's conversion helper, including its nonfinite/range behavior. */
    njSetTexture(CarriedModelTextures[__cvt_fp2unsigned(work->scl.x) % 3]);
    njPushMatrixEx();
    njTranslateEx(&work->pos);
    if (work->flag & 0x8000) {
        njTranslate(NULL, 0.0f, -2.0f, 0.0f);
        njRotateZ(NULL, playertwp[work->smode]->ang.z);
        njRotateX(NULL, playertwp[work->smode]->ang.x);
    } else {
        njPushMatrixEx();
        njTranslate(NULL, 0.0f, 1.0f, 0.0f);
        njScale(NULL, 3.0f, 1.0f, 3.0f);
        njCnkDrawModifierObject(&shadow_volume_root);
        njPopMatrixEx();
    }
    njRotateY(NULL, work->ang.y);
    {
        GJS_MODEL *model = (GJS_MODEL *)tp->awp;
        njTranslate(NULL, model->center.x, model->center.y, model->center.z);
    }
    /* The GC physics allocation begins with this 48-byte matrix. */
    njMultiMatrix(NULL, (const NJS_MATRIX *)tp->fwp);
    {
        GJS_MODEL *model = (GJS_MODEL *)tp->awp;
        njTranslate(NULL, -model->center.x, -model->center.y, -model->center.z);
    }
    late_DrawModel((GJS_MODEL *)tp->awp);
    njPopMatrixEx();
}

#include <sa2b_types.h>
#include <samt/sonic/c_colli.h>
#include <samt/sonic/task.h>

void RegisterIdleCollision(task *tp)
{
    if (tp->twp->mode == 0)
        CCL_Entry(tp);
}

#include "assets/stg44D/carried_model_init.inc"

#include <common/pressure_point_registry.h>
#include <samt/core.h>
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
extern void StageCarryObjectDest(task *);
extern void RegisterIdleCollision(task *);
extern CCL_INFO mad_space_scene_collision_shapes_02[];
extern CCL_INFO mad_space_scene_collision_shapes_01[];
extern CCL_INFO MadSpaceCarriedModelInitCollisionShapes[];
extern const float MadSpaceCarriedModelInitFloatValues_01[];
extern const float MadSpaceCarriedModelInitFloatValues_02[];
/** Registers a carryable model for player pickup and enables pressure switches unless the placement opts out. */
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
    tp->dest = StageCarryObjectDest;
    motion->model_id = model_id;
    if (flags & 8) CCL_Init(tp, mad_space_scene_collision_shapes_02, 9, 2);
    else CCL_Init(tp, mad_space_scene_collision_shapes_01, 9, 2);
    InitializeMovableContact(tp);
    if (tp->fwp) {
        ((StagePhysics *)tp->fwp)->response = (flags & 32) ? MadSpaceCarriedModelInitFloatValues_01[0] : MadSpaceCarriedModelInitFloatValues_02[0];
        ((StagePhysics *)tp->fwp)->flags |= 16;
    }
    if (flags & 16) ((StagePhysics *)tp->fwp)->flags |= 2;
    if (!(flags & 64)) PressureSwitchRegisterPoint(&work->pos);
    child = CreateChildTask(2, RegisterIdleCollision, tp);
    if (child) {
        child->twp->pos = work->pos;
        CCL_Init(child, MadSpaceCarriedModelInitCollisionShapes, 1, 1);
        child->twp->id = 6;
    }
}

const float MadSpaceCarriedModelInitFloatValues_01[] ATTRIBUTE_ALIGN(8) = {
ASSET_MadSpaceCarriedModelInitFloatValues_01
};
const float MadSpaceCarriedModelInitFloatValues_02[] = {
ASSET_MadSpaceCarriedModelInitFloatValues_02
};

/* Original CCL_Init consumers supply these exact table pointers/counts.
 * The original callee allocates and copies count*48 bytes. Every descriptor
 * member is preserved through the SDK CCL_INFO declaration. */
#include "sa2b_types.h"
#include "samt/sonic/c_colli/ccl_info.h"
#include <stddef.h>
typedef char VerifyCollisionSize[sizeof(CCL_INFO) == 48 ? 1 : -1];
typedef char VerifyCollisionForm[offsetof(CCL_INFO, form) == 1 ? 1 : -1];
typedef char VerifyCollisionAttr[offsetof(CCL_INFO, attr) == 4 ? 1 : -1];
typedef char VerifyCollisionCenter[offsetof(CCL_INFO, center) == 8 ? 1 : -1];
typedef char VerifyCollisionDimension[offsetof(CCL_INFO, a) == 20 ? 1 : -1];
typedef char VerifyCollisionAngles[offsetof(CCL_INFO, angx) == 36 ? 1 : -1];

CCL_INFO MadSpaceCarriedModelInitCollisionShapes[1] = {
ASSET_MadSpaceCarriedModelInitCollisionShapes
};

#include <MAIN/task_local.h>
#include <samt/ninja/gjmodel.h>
#include <samt/ninja/njtexture.h>

extern void InitializeCarriedModel(task *tp, void *textures, GJS_MODEL *model, int modelId, int flags);
extern NJS_TEXLIST mad_space_scene_texture_list_01;
extern GJS_MODEL mad_space_scene_model_01;
extern s32 MadSpaceCarriedModelId;

void ObjectPic(task *tp)
{
    InitializeCarriedModel(tp, &mad_space_scene_texture_list_01, &mad_space_scene_model_01, MadSpaceCarriedModelId, 4);
}

#include <samt/sonic/c_colli.h>
extern s32 CheckRangeOut(task *tp);
extern void CollisionRangeExecute(task *tp);
extern void ObjectPoleDisp(task *tp);
extern void CollisionRangeDestroy(task *tp);
extern CCL_INFO mad_space_mad_space_miu_models_collision_shapes[];

void ObjectPole(task *tp)
{
    taskwk *work = tp->twp;

    if (!CheckRangeOut(tp)) {
        tp->disp = ObjectPoleDisp;
        tp->exec = CollisionRangeExecute;
        tp->dest = CollisionRangeDestroy;
        work->mode = 0;
        CCL_Init(tp, mad_space_mad_space_miu_models_collision_shapes, 1, 4);
    }
}
