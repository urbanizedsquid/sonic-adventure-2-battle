/** Crazy Gadget moving cage with a collision child and a linked break signal. */
#include "assets/stg22D/render_objects.inc"

#include "OBJECT/chunk_geometry.h"
#include "samt/ninja/gjmodel.h"
#include "samt/ninja/njmotion.h"
#include "samt/sonic/land.h"

#include <common/fragment_collapse.h>

extern NJS_TEXLIST crazy_gadget_sikake_17_models_texture_list_1;
extern NJS_TEXLIST crazy_gadget_sikake_17_models_texture_list_2;
extern NJS_TEXLIST crazy_gadget_sikake_17_models_texture_list_3;
extern NJS_TEXLIST crazy_gadget_sikake_17_models_texture_list_4;
extern NJS_CNK_MODEL crazy_gadget_sikake_17_models_chunk_model_2;
extern NJS_CNK_MODEL crazy_gadget_sikake_17_models_chunk_model_3;
extern NJS_CNK_MODEL crazy_gadget_sikake_17_models_chunk_model_4;

NJS_TEXLIST *crazy_gadget_render_objects_texture_lists_2[5] = {
#include "assets/stg22D/crazy_gadget_render_objects_texture_lists_2.inc"
    crazy_gadget_render_objects_texture_lists_2_fields_0(&crazy_gadget_sikake_17_models_texture_list_1, &crazy_gadget_sikake_17_models_texture_list_2, &crazy_gadget_sikake_17_models_texture_list_3, &crazy_gadget_sikake_17_models_texture_list_4),
};
FragmentCollapseSpec crazy_gadget_render_objects_fragment_collapse_spec_records[3] = {
#include "assets/stg22D/crazy_gadget_render_objects_fragment_collapse_spec_records.inc"
    { crazy_gadget_render_objects_fragment_collapse_spec_records_fields_0(&crazy_gadget_sikake_17_models_texture_list_2, &crazy_gadget_sikake_17_models_chunk_model_2) },
    { crazy_gadget_render_objects_fragment_collapse_spec_records_fields_1(&crazy_gadget_sikake_17_models_texture_list_3, &crazy_gadget_sikake_17_models_chunk_model_3) },
    { crazy_gadget_render_objects_fragment_collapse_spec_records_fields_2(&crazy_gadget_sikake_17_models_texture_list_4, &crazy_gadget_sikake_17_models_chunk_model_4) },
};
FragmentCollapseRenderInfo crazy_gadget_render_objects_fragment_collapse_render_info_records[4] = {
    { 1, &crazy_gadget_sikake_17_models_texture_list_1, 0, NULL },
    { 0, &crazy_gadget_sikake_17_models_texture_list_2, 0, NULL },
    { 0, &crazy_gadget_sikake_17_models_texture_list_3, 0, NULL },
    { 0, &crazy_gadget_sikake_17_models_texture_list_4, 0, NULL },
};

#include "assets/stg22D/o_ori.inc"

#include <common/fragment_collapse.h>
#include <include/STAGE/stg22_crazy_gadget/gravity_crate.h>
#include <MAIN/scene_draw_api.h>
#include <MAIN/clipped_model_api.h>

extern CCL_INFO crazy_gadget_o_ori_collision_shapes[];
extern FragmentCollapseSpec crazy_gadget_render_objects_fragment_collapse_spec_records[3];
extern FragmentCollapseRenderInfo crazy_gadget_render_objects_fragment_collapse_render_info_records[4];
extern NJS_TEXLIST crazy_gadget_sikake_17_models_texture_list_1;
extern NJS_CNK_MODEL crazy_gadget_sikake_17_models_chunk_model_1;
extern s32 crazy_gadget_o_ori_signed_words;

void *RegisterStageMessagePoint(s32, NJS_POINT3 **);
void *UnregisterStageMessagePoint(NJS_POINT3 **);
s32 RegisterStackedObject(task *);
void UnregisterStackedObject(task *);
s32 AdvanceStackedObjectsAbove(NJS_POINT3 *);
task *CreateObjectCollisionChild(task *, NJS_TEXLIST *, NJS_CNK_MODEL *, CCL_INFO *, s32, s32);
void SpawnCachedFragments(NJS_POINT3 *, s32, NJS_VECTOR *, Angle, f32, f32, NJS_CNK_MODEL *,
                          GJS_MODEL *, NJS_TEXLIST *, u32);

void OOriDestroy(task *);
void OOriUpdate(task *);
void DrawOriModel(task *);
void ObjectOriDisp(task *);

void ObjectOri(task *tp)
{
    taskwk *work = tp->twp;

    if (CheckRangeOut(tp))
        return;
    tp->mwp = syCalloc(1, sizeof(NJS_POINT3 *));
    if (tp->mwp) {
        if (crazy_gadget_o_ori_signed_words)
            tp->disp = ObjectOriDisp;
        else
            tp->disp = DrawOriModel;
        tp->exec = OOriUpdate;
        tp->dest = OOriDestroy;
        work->smode = 0;
        tp->awp_value = -1000000.0f;
        *F030_HANDLE(tp) = NULL;
        work->ang.x &= 1;
        work->ang.z &= 31;
        CCL_Init(tp, crazy_gadget_o_ori_collision_shapes, 1, 4);
        RegisterStageMessagePoint(work->ang.z & 31, F030_HANDLE(tp));
        RegisterStackedObject(tp);
        work->scl.y = 0.0f;
        work->scl.z = 0.0f;
    }
}

void OOriDestroy(task *tp)
{
    UnregisterStageMessagePoint(F030_HANDLE(tp));
    UnregisterStackedObject(tp);
    tp->awp = NULL;
    syFree(tp->mwp);
    tp->mwp = NULL;
}

typedef union CollapseVector {
    NJS_VECTOR vector;
    f32 component[3];
} CollapseVector;
size_assert(CollapseVector, sizeof(NJS_VECTOR));

/** Keeps the cage's collision with its vertical movement and starts its break sequence on a linked signal. */
void OOriUpdate(task *tp)
{
    taskwk *work = tp->twp;
    NJS_POINT3 dustPosition;
    Angle3 shadowAngles;
    NJS_POINT3 impactPosition;
    CollapseVector floorPoint;
    CollapseVector piecePosition;
    CollapseVector extent;
    u8 stackGap[8]; // stack padding
    int group;
    int piece;

    if (work->mode == 0 && CheckRangeOut(tp))
        return;
    if (work->scl.y > 0.0f) {
        f32 step = work->scl.z;
        if (work->scl.y < -step)
            step = -work->scl.y;
        work->pos.y += step;
        work->scl.y += step;
        work->scl.z = 0.99f * work->scl.z - 0.08f;
        if (!tp->ctp)
            CreateObjectCollisionChild(tp, NULL, NULL, crazy_gadget_o_ori_collision_shapes, 1, 0);
        if (tp->ctp) {
            taskwk *child = tp->ctp->twp;
            child->pos.x = work->pos.x;
            child->pos.z = work->pos.z;
            child->pos.y = work->pos.y - work->scl.y;
        }
    } else if (tp->ctp) {
        FreeTaskC(tp);
    }
    if (work->scl.y <= 0.0f && work->scl.z != 0.0f) {
        work->scl.y = 0.0f;
        work->scl.z = 0.0f;
        if (fabsf(work->pos.y - tp->awp_value) < 5.0f)
            EmitRectangularDust(&work->pos, 10.0f, 10.0f, &work->ang, 8.0f, 1.2f, 0.5f);
    }
    switch (work->smode) {
    case 0:
        if (*F030_HANDLE(tp)) {
            tp->work.l = (s32)(0.6f * njDistanceP2P(&work->pos, *F030_HANDLE(tp)));
            dustPosition = work->pos;
            dustPosition.y += 8.0f;
            /* MWCC evaluates the random arguments from right to left. */
            for (piece = 0; piece < 14; ++piece) {
                AL_CreateSphericalParticleBurst(&dustPosition,
                    7.0f + 3.0f * CRATE_RANDOM(),
                                                0.5f + CRATE_RANDOM(),
                                                2.5f + 4.0f * CRATE_RANDOM());
            }
            work->wtimer = 0;
            work->smode = 1;
            AddScore(20);
            CCL_Entry(tp);
            return;
        } else {
            ++work->wtimer;
            if (tp->awp_value == -1000000.0f && (work->wtimer & 31) == 0) {
                shadowAngles.x = 0;
                shadowAngles.y = work->ang.y;
                shadowAngles.z = 0;
                tp->awp_value = GetShadowPos(work->pos.x, 5.0f + work->pos.y, work->pos.z,
                                             &shadowAngles);
            }
        }
        CCL_Entry(tp);
        return;
    case 1:
        if (!work->wtimer && tp->work.l) {
            tp->work.l = (s32)((u32)tp->work.l - 1);
            CCL_Entry(tp);
            return;
        }
        if (work->wtimer == 1) {
            impactPosition = work->pos;
            AdvanceStackedObjectsAbove(&impactPosition);
        }
        if (work->wtimer++ > 2) {
            piecePosition.vector = work->pos;
            piecePosition.vector.y += 10.0f;
            extent.vector = activeLandGravityVector;
            {
                f32 *component = extent.component;
                *component++ *= 10.0f;
                *component++ *= 10.0f;
                *component *= 10.0f;
            }
            {
                f32 *out = floorPoint.component;
                const f32 *point = piecePosition.component;
                const f32 *offset = extent.component;
                *out++ = *point++ + *offset++;
                *out++ = *point++ + *offset++;
                *out = *point + *offset;
            }
            /* The gravity checks run before the debris selects its shadow height. */
            fabsf(activeLandGravityVector.x);
            fabsf(activeLandGravityVector.y);
            fabsf(activeLandGravityVector.z);
            extent.vector.x = 10.0f;
            extent.vector.y = 10.0f;
            extent.vector.z = 10.0f;
            if (crazy_gadget_o_ori_signed_words) {
                int cachedGroup;
                for (cachedGroup = 0; cachedGroup < 3; ++cachedGroup) {
                    for (piece = 0; piece < crazy_gadget_render_objects_fragment_collapse_spec_records[cachedGroup].count; ++piece) {
                        SpawnCachedFragments(&piecePosition.vector, 1, &extent.vector, work->ang.y,
                            0.7f + 1.2f * CRATE_RANDOM(),
                            (work->ang.x & 1) ? -1000000.0f :
                                         (-1000000.0f != tp->awp_value ? tp->awp_value : work->pos.y),
                            crazy_gadget_render_objects_fragment_collapse_spec_records[cachedGroup].model,
                            crazy_gadget_render_objects_fragment_collapse_render_info_records[cachedGroup + 1].cachedModel,
                            crazy_gadget_render_objects_fragment_collapse_spec_records[cachedGroup].textures, 0x4000);
                    }
                }
            } else {
                for (group = 0; group < 3; ++group) {
                    for (piece = 0; piece < crazy_gadget_render_objects_fragment_collapse_spec_records[group].count; ++piece) {
                        EfCrash3DWithFlags(&piecePosition.vector, 1, &extent.vector, work->ang.y,
                            0.7f + 1.2f * CRATE_RANDOM(),
                            (work->ang.x & 1) ? -1000000.0f :
                                         (-1000000.0f != tp->awp_value ? tp->awp_value : work->pos.y),
                            crazy_gadget_render_objects_fragment_collapse_spec_records[group].model,
                                     crazy_gadget_render_objects_fragment_collapse_spec_records[group].textures, 0x4000);
                    }
                }
            }
            work->smode = 2;
        }
        CCL_Entry(tp);
        return;
    case 2:
        if (tp->ocp)
            DeadOut(tp);
        else
            FreeTask(tp);
        break;
    }
}

void DrawOriModel(task *tp)
{
    taskwk *work = tp->twp;
    njSetTexture(&crazy_gadget_sikake_17_models_texture_list_1);
    njPushMatrix(NULL);
    njTranslateV(NULL, &work->pos);
    njRotateY(NULL, work->ang.y);
    OnControl3D(0x2400);
    njCnkDrawDirectModel(&crazy_gadget_sikake_17_models_chunk_model_1);
    OffControl3D(0x2400);
    njPopMatrix(1);
}

void ObjectOriDisp(task *tp)
{
    taskwk *work = tp->twp;

    if (IsObjectInCameraRegion(&work->pos)) {
        njSetTexture(&crazy_gadget_sikake_17_models_texture_list_1);
        njPushMatrix(NULL);
        njTranslateV(NULL, &work->pos);
        njRotateY(NULL, work->ang.y);
        OnControl3D(0x2400);
        ds_DrawModelClip(crazy_gadget_render_objects_fragment_collapse_render_info_records[0].cachedModel);
        OffControl3D(0x2400);
        njPopMatrix(1);
    }
}

s32 crazy_gadget_o_ori_signed_words;

#include "samt/core.h"
#include "samt/sonic/c_colli/ccl_info.h"
#include "samt/core.h"
#include "sa2b_types.h"
#include "samt/ninja/njdraw.h"
#include "samt/ninja/njchunk.h"
#include "samt/ninja/njmotion.h"
#include "samt/ninja/gjmodel.h"
#include "samt/ninja/njbasic.h"
#include <stddef.h>
/* Original CCL_Init consumers supply these exact table pointers/counts.
 * The original callee allocates and copies count*48 bytes. Every descriptor
 * member is preserved through the SDK CCL_INFO declaration. */
typedef char VerifyCollisionSize[sizeof(CCL_INFO) == 48 ? 1 : -1];
typedef char VerifyCollisionForm[offsetof(CCL_INFO, form) == 1 ? 1 : -1];
typedef char VerifyCollisionAttr[offsetof(CCL_INFO, attr) == 4 ? 1 : -1];
typedef char VerifyCollisionCenter[offsetof(CCL_INFO, center) == 8 ? 1 : -1];
typedef char VerifyCollisionDimension[offsetof(CCL_INFO, a) == 20 ? 1 : -1];
typedef char VerifyCollisionAngles[offsetof(CCL_INFO, angx) == 36 ? 1 : -1];

CCL_INFO crazy_gadget_o_ori_collision_shapes[1] = {
ASSET_crazy_gadget_o_ori_collision_shapes
};
