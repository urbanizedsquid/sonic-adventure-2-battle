/** Explosive capsules cycle vertically, burst after activation, and return after a cooldown. */
#include <common/capsule_bomb.h>
#include <common/earth_shake.h>
// Expand the damage collision until its size limit, updating the collision range each tick.
void DamageCollisionExec(task *tp)
{
    taskwk *work = tp->twp;
    work->scl.x += BlastGrowthRate;
    if (work->scl.x > 80.0f)
    {
        FreeTask(tp);
        return;
    }
    work->cwp->info->a = work->scl.x;
    CCL_CalcRange(tp);
    CCL_Entry(tp);
}
void CapsuleBombInit(task *tp)
{
    taskwk *work = tp->twp;
    if (CheckRangeOut(tp))
        return;
    tp->disp = CapsuleBombDisplay;
    tp->exec = CapsuleBombExec;
    tp->dest = CapsuleBombDestroy;
    work->scl.z = work->pos.y;
    CreateCapsuleChild(tp, 0, &work->pos);
    CCL_Init(tp, CapsuleShapes, 3, 4);
    if (work->cwp)
    {
        float height = fabsf(work->scl.y);
        work->cwp->info[1].center.x = work->pos.x;
        work->cwp->info[1].center.y = work->scl.z + height;
        work->cwp->info[1].center.z = work->pos.z;
        work->cwp->info[2].center.x = work->pos.x;
        work->cwp->info[2].center.y = work->scl.z - height;
        work->cwp->info[2].center.z = work->pos.z;
        CCL_CalcRange(tp);
    }
    if (tp->ocp && GetSetObjectUserFlag(tp))
        work->mode = 2;
}

__declspec(weak) float fabsf(float value)
{
    return  __fabsf ( value );
}


void CapsuleBombDestroy(task *tp)
{
    taskwk *work = tp->twp;
    if (tp->ocp && (work->mode == 2))
        SetConditionFlag(tp, 1);
}

#include <MAIN/game_state.h>
#include <samt/ninja/gjmodel.h>
#include <samt/ninja/njtexture.h>
#include <common/ef_crash3d_extended.h>
#include <common/item_growth_task.h>
#include <common/model_render_info.h>
#include <samt/ninja/njmath.h>
#include <samt/ninja/njmatrix.h>
#include <samt/sonic/njctrl.h>
#include <samt/sonic/shadow.h>
#include <samt/sonic/sound.h>
#include <stdlib.h>

extern NJS_TEXLIST eternal_engine_miu_scene_models_secondary_texture_list_2;
extern NJS_TEXLIST eternal_engine_miu_scene_models_secondary_texture_list_1;
extern GJS_OBJECT eternal_engine_miu_scene_models_secondary_geometry_object_5;
extern GJS_OBJECT eternal_engine_miu_scene_models_secondary_geometry_object_7;
extern GJS_OBJECT eternal_engine_miu_scene_models_secondary_geometry_object_6;
extern NJS_CNK_OBJECT eternal_engine_miu_scene_models_secondary_chunk_object_2;
extern NJS_CNK_OBJECT eternal_engine_miu_scene_models_secondary_chunk_object_4;
void late_DrawModel(GJS_MODEL *model);
void late_EntryDrawTaskAtWithMatrix(task *tp, const NJS_POINT3 *position, task_exec draw, f32 radius);
void late_DrawModelColor(GJS_MODEL *model, u32 color);
u32 InterpolatePackedColors(u32 first, u32 second, f32 amount);

extern CCL_INFO eternal_engine_collision_shape_pair_collision_shapes[1];
extern ModelRenderInfo eternal_engine_capsule_collision_and_display_model_render_info[7];
extern NJS_CNK_MODEL eternal_engine_miu_scene_models_secondary_chunk_model_6;
extern NJS_CNK_MODEL eternal_engine_miu_scene_models_secondary_chunk_model_7;
extern NJS_TEXLIST eternal_engine_miu_scene_models_secondary_texture_list_3;
extern NJS_TEXLIST eternal_engine_miu_scene_models_secondary_texture_list_4;
extern f32 eternalengine_capsule_bomb_float_value;
extern f32 eternalengine_capsule_bomb_float_value_2;
extern char DmgColExecTaskName[];

void SpawnTimedBurst(s32 kind, const NJS_POINT3 *position);
void CreateTaVib(s32 player, s32 intensity, s32 repetitions, s32 interval, s32 frequency);

typedef union CapsuleDirection {
    NJS_VECTOR v;
    f32 component[3];
} CapsuleDirection;
size_assert(CapsuleDirection, 12);

typedef struct CapsuleEmissionPhase {
    Angle yaw;
} CapsuleEmissionPhase;
size_assert(CapsuleEmissionPhase, 4);
/** Cycle the capsule through travel, shell breakup, and a delayed damaging blast before it resets. */
#pragma push
#pragma opt_propagation off
void CapsuleBombExec(task *tp)
{
    taskwk *work = tp->twp;
    Angle3 shadow;
    Angle3 angles;
    NJS_VECTOR position;
    CapsuleDirection direction;
    float speed;
    float y;
    float center;
    float height;
    float ground;
    int sector;
    int layer;
    task *child;
    CapsuleEmissionPhase emission;

    if (CheckRangeOut(tp))
        return;

    switch (work->mode)
    {
    case 0:
        if (work->smode)
        {
            emission.yaw = 0;
            shadow.x = emission.yaw;
            shadow.y = work->ang.y;
            shadow.z = emission.yaw;
            work->mode = 1;
            work->wtimer = emission.yaw;
            SE_Call(0x1011, 0, 0, 0);

            ground = GetShadowPos(work->pos.x, work->pos.y, work->pos.z, &shadow);
            njPushMatrixEx();
            njUnitMatrix(NULL);
            njTranslateEx(&work->pos);
            njRotateY(NULL, work->ang.y);

            for (sector = 0; sector < 8; sector++)
            {
                for (layer = 0; layer < 5; layer++)
                {
                    float *component;

                    direction.v.x = njSin(emission.yaw);
                    direction.v.z = njCos(emission.yaw);
                    direction.v.y = 0.5f * ((float)layer - 2.0f) +
                                    0.3f * ((1.0f / 32768.0f) * (float)rand());
                    position.x = 10.0f * direction.v.x;
                    position.y = 3.0f * (float)layer - 7.5f;
                    position.z = 10.0f * direction.v.z;
                    angles.x = 0;
                    angles.y = work->ang.y + emission.yaw;
                    angles.z = 0;
                    njCalcPoint(NULL, &position, &position);
                    njCalcVector(NULL, &direction.v, &direction.v);

                    component = direction.component;
                    *component++ *= 0.8f + (1.5f * ((1.0f / 32768.0f) * (float)rand()));
                    *component++ *= 0.8f + (1.5f * ((1.0f / 32768.0f) * (float)rand()));
                    *component *= 0.8f + (1.5f * ((1.0f / 32768.0f) * (float)rand()));

                    if ((sector + layer) & 1)
                        EfCrash3DExplicitNoSpin(&position, &angles, ground, &direction.v,
                                                &eternal_engine_miu_scene_models_secondary_chunk_model_6, eternal_engine_capsule_collision_and_display_model_render_info[5].cachedModel,
                                                &eternal_engine_miu_scene_models_secondary_texture_list_3, 0x22000);
                    else
                        EfCrash3DExplicitNoSpin(&position, &angles, ground, &direction.v,
                                                &eternal_engine_miu_scene_models_secondary_chunk_model_7, eternal_engine_capsule_collision_and_display_model_render_info[6].cachedModel,
                                                &eternal_engine_miu_scene_models_secondary_texture_list_4, 0x22000);
                }
                emission.yaw += 0x2000;
            }

            njPopMatrixEx();
        }
        break;

    case 1:
        if (work->wtimer++ > 20)
        {
            SE_Call(0x15, 0, 0, 0);
            work->mode = 2;
            work->wtimer = 0;
            SpawnTimedBurst(3, &work->pos);
            child = CreateElementalTask(2, LEV_3, DamageCollisionExec, DmgColExecTaskName);
            if (child)
            {
                CCL_Init(child, eternal_engine_collision_shape_pair_collision_shapes, 1, 2);
                child->twp->pos = work->pos;
                child->twp->scl.x = 0.0f;
            }
            ItemBoxCreateGrowthLimit(&work->pos, 80.0f);
            CameraShakeImpulseCreate(&work->pos, 300.0f, eternalengine_capsule_bomb_float_value);
            CreateTaVib(0, 5, 4, 10, 60);
        }
        break;

    case 2:
        if (work->wtimer++ > 180)
        {
            work->pos.y = (work->scl.z - fabsf(work->scl.y)) - 20.0f;
            work->smode = 0;
            work->wtimer = 0;
            work->mode = 0;
        }
        if (work->wtimer == 10)
            CameraShakeImpulseCreate(&work->pos, 350.0f, eternalengine_capsule_bomb_float_value_2);
        break;
    }

    if (work->mode == 0)
    {
        height = 20.0f + fabsf(work->scl.y);
        speed = work->scl.x;
        if (speed > 0.0f)
        {
            y = work->pos.y;
            center = work->scl.z;
            if (y >= center + height)
            {
                if (work->wtimer > (work->ang.x & 255))
                {
                    work->pos.y = center - height;
                    work->wtimer = 0;
                }
                else
                {
                    work->wtimer++;
                    work->pos.y = work->scl.z + height;
                }
            }
            else
            {
                work->pos.y = y + speed;
            }

            if (work->pos.y >= ((work->scl.z + height) - 20.0f))
            {
                if (tp->ctp)
                    FreeTask(tp->ctp);
            }
            else if (!tp->ctp && work->wtimer == 0 && work->mode == 0 && work->smode == 0)
            {
                CreateCapsuleChild(tp, 0, &work->pos);
            }
        }
        else
        {
            y = work->pos.y;
            center = work->scl.z;
            if (y <= center - height)
            {
                if (work->wtimer > (work->ang.x & 255))
                {
                    work->pos.y = center + height;
                    work->wtimer = 0;
                }
                else
                {
                    work->wtimer++;
                    work->pos.y = work->scl.z - height;
                }
            }
            else
            {
                work->pos.y = y + speed;
            }

            if (work->pos.y <= (20.0f + (work->scl.z - height)))
            {
                if (tp->ctp)
                    FreeTask(tp->ctp);
            }
            else if (!tp->ctp && work->wtimer == 0 && work->mode == 0 && work->smode == 0)
            {
                CreateCapsuleChild(tp, 0, &work->pos);
            }
        }
        if (tp->ctp)
            tp->ctp->twp->pos.y = work->pos.y;
        CCL_Entry(tp);
    }
}
#pragma pop


void CapsuleBombDrawModel(task *tp)
{
    njCnkDrawDirectModel(CapsuleRotorModel.model);
}
/** Show the opening shell before detonation and fade the blast visuals afterward. */
void CapsuleBombDisplay(task *tp)
{
    taskwk *work = tp->twp;
    f32 rawFade;
    NJS_POINT3 transformed;
    f32 amount;
    f32 offset;
    u32 color;
    u32 index;
    NJS_CNK_OBJECT *object;
    NJS_CNK_OBJECT **child;
    GJS_MODEL *model;
    Sint16 *material;
    njCalcPoint(NULL, &work->pos, &transformed);
    transformed.z = -transformed.z;
    if ((transformed.z < -50.0f) || (transformed.z > 500.0f))
        return;
    njPushMatrixEx();
    njSetTexture(&eternal_engine_miu_scene_models_secondary_texture_list_2);
    switch (work->mode) {
    case 1:
        amount = (f32)work->wtimer / 20.0f;
        amount *= amount;
        if (amount > 1.0f)
            amount = 1.0f;
        if (amount < 0.0f)
            amount = 0.0f;
        amount = 1.0f - amount;
        njTranslate(NULL, work->pos.x, work->pos.y + (offset = 9.5f * amount), work->pos.z);
        njRotateY(NULL, work->ang.y);
        late_DrawModel(eternal_engine_miu_scene_models_secondary_geometry_object_7.model);
        njPopMatrixEx();
        njPushMatrixEx();
        njTranslate(NULL, work->pos.x, work->pos.y - offset, work->pos.z);
        njRotateY(NULL, work->ang.y);
        late_DrawModel(eternal_engine_miu_scene_models_secondary_geometry_object_6.model);
        njPopMatrixEx();
        njPushMatrixEx();
        break;

    case 2:
        if (work->wtimer < 30) {
            f32 raw = 1.0f - (f32)work->wtimer / 30.0f;
            rawFade = raw;
            amount = raw;
            if (rawFade > 1.0f)
                amount = 1.0f;
            if (amount < 0.0f)
                amount = 0.0f;
            color = InterpolatePackedColors(0xFF1010, 0xFFFFFFFF, amount);
            njTranslate(NULL, work->pos.x, work->pos.y, work->pos.z);
            njRotateY(NULL, work->ang.y);
            late_DrawModelColor(eternal_engine_miu_scene_models_secondary_geometry_object_7.model, color);
            late_DrawModelColor(eternal_engine_miu_scene_models_secondary_geometry_object_6.model, color);
            njPopMatrixEx();
            njPushMatrixEx();
        }
        break;
    }

    njSetTexture(&eternal_engine_miu_scene_models_secondary_texture_list_1);
    if ((work->mode == 0) || ((work->mode == 1) && (work->wtimer < 1))) {
        njTranslateEx(&work->pos);
        njRotateY(NULL, work->ang.y + (sa2GameState.stageFrameCount * 224));
        model = eternal_engine_miu_scene_models_secondary_geometry_object_5.model;
        late_EntryDrawTaskAtWithMatrix(tp, &model->center, CapsuleBombDrawModel, 15.0f + model->r);
        njPopMatrixEx();
        njPushMatrixEx();
    }
    if (work->ang.x & 0x100) {
        index = (sa2GameState.stageFrameCount >> 1) % 13;
        offset = fabsf(work->scl.y);
        njTranslate(NULL, work->pos.x, work->scl.z + offset, work->pos.z);
        njRotateY(NULL, work->ang.y);
        njRotateX(NULL, (object = &eternal_engine_miu_scene_models_secondary_chunk_object_2)->ang.x);
        njCnkDrawDirectModel(object->model);
        child = &object->child;
        material = (*child)->model->plist + 7;
        *material = ((*material) & 0xC000) | (index + 9);
        njTranslate(NULL, 0.0f, (*child)->pos.y, 0.0f);
        njCnkDrawDirectModel((*child)->model);
        njPopMatrixEx();
        njPushMatrixEx();
        njTranslate(NULL, work->pos.x, work->scl.z - offset, work->pos.z);
        njRotateY(NULL, work->ang.y);
        njRotateX(NULL, (object = &eternal_engine_miu_scene_models_secondary_chunk_object_4)->ang.x);
        njCnkDrawDirectModel(object->model);
        child = &object->child;
        material = (*child)->model->plist + 7;
        *material = ((*material) & 0xC000) | (index + 9);
        njTranslate(NULL, 0.0f, (*child)->pos.y, 0.0f);
        njCnkDrawDirectModel((*child)->model);
    }
    njPopMatrixEx();
}

#include "assets/stg24D/capsule_bomb.inc"

#include "common/model_render_info.h"
#include "samt/sonic/c_colli/ccl_info.h"


extern NJS_TEXLIST eternal_engine_miu_scene_models_secondary_texture_list_1;
extern NJS_TEXLIST eternal_engine_miu_scene_models_secondary_texture_list_2;
extern NJS_TEXLIST eternal_engine_miu_scene_models_secondary_texture_list_3;
extern NJS_TEXLIST eternal_engine_miu_scene_models_secondary_texture_list_4;

ModelRenderInfo eternal_engine_capsule_collision_and_display_model_render_info[7] = {
    { 0x0u, &eternal_engine_miu_scene_models_secondary_texture_list_1, 0x0u, NULL },
    { 0x0u, &eternal_engine_miu_scene_models_secondary_texture_list_1, 0x0u, NULL },
    { 0x0u, &eternal_engine_miu_scene_models_secondary_texture_list_1, 0x0u, NULL },
    { 0x0u, &eternal_engine_miu_scene_models_secondary_texture_list_2, 0x0u, NULL },
    { 0x0u, &eternal_engine_miu_scene_models_secondary_texture_list_2, 0x0u, NULL },
    { 0x0u, &eternal_engine_miu_scene_models_secondary_texture_list_3, 0x0u, NULL },
    { 0x0u, &eternal_engine_miu_scene_models_secondary_texture_list_4, 0x0u, NULL },
};

f32 BlastGrowthRate =
ASSET_BlastGrowthRate
;

f32 eternalengine_capsule_bomb_float_value =
ASSET_lbl_24_data_554D4
;

f32 eternalengine_capsule_bomb_float_value_2 =
ASSET_lbl_24_data_554D8
;

char DmgColExecTaskName[11] __attribute__((aligned(4))) = "DmgColExec";
