/** Eternal Engine 2P's capsule bomb and its expanding damage effect, with a shared timed rumble task. */
/* Stage 56 capsule bomb and timed stage effects. */
#include <STAGE/eternal_engine_2p/debris.h>
#include <MAIN/rumble_api.h>
#include <MAIN/collision_range_api.h>
#include <STAGE/eternal_engine_2p/draw_api.h>
#include <STAGE/eternal_engine_2p/sound_api.h>
#include <STAGE/eternal_engine_2p/flash_particles.h>
#include <STAGE/eternal_engine_2p/capsules.h>
#include <STAGE/eternal_engine_2p/camera_shake.h>
#include <STAGE/eternal_engine_2p/item_monitors.h>
#include <common/enemy_work.h>
#include <sa2b_types.h>
#include <samt/sonic/light.h>
#include <MAIN/ninja_memory_api.h>
#include <MAIN/subprogram_file_api.h>
#include <string.h>
extern char stage_lighting_filename[32];
extern char stg56_gc_bin_name[];
extern LIGHT stageLightRecords[12];
extern LIGHT_GC light_gc_table[12];
#include <MAIN/prs_archive_scratch.h>
/* Shared lighting bodies, expanded at their owning definition locations. */


// Expand the damage collision until its size limit, updating the collision range each tick.
void DmgColExec(task *tp)
{
    taskwk *work = tp->twp;
    work->scl.x += tails_vs_eggman_2_capsule_damage_radius_growth_step;
    if (work->scl.x >  80.0f )
  {
        FreeTask(tp);
        return;
    }
    work->cwp->info->a = work->scl.x;
    CCL_CalcRange(tp);
    CCL_Entry(tp);
}


void CapsuleBombInit(task *tp) {
    taskwk *work = tp->twp;
    if (!CheckRangeOut(tp)) {
        f32 extent;
        tp->disp = CapsuleBombDisplay;
        tp->exec = CapsuleBombExec;
        tp->dest = CapsuleBombDestroy;
        work->scl.z = work->pos.y;
        CreateCapsuleChild(tp, 0, &work->pos);
        CCL_Init(tp, eternal_engine_2p_damage_collision_settings_collision_shapes_01, 3, 4);
        if (work->cwp) {
            extent = fabsf(work->scl.y);
            work->cwp->info[1].center.x = work->pos.x;
            work->cwp->info[1].center.y = work->scl.z + extent;
            work->cwp->info[1].center.z = work->pos.z;
            work->cwp->info[2].center.x = work->pos.x;
            work->cwp->info[2].center.y = work->scl.z - extent;
            work->cwp->info[2].center.z = work->pos.z;
            CCL_CalcRange(tp);
        }
        if (tp->ocp && (s8)GetSetObjectUserFlag(tp)) work->mode = 2;
    }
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

typedef union CapsuleDirection {
    NJS_VECTOR v;
    f32 component[3];
} CapsuleDirection;
size_assert(CapsuleDirection, 12);

typedef struct CapsuleEmissionPhase {
    Angle yaw;
} CapsuleEmissionPhase;
size_assert(CapsuleEmissionPhase, 4);

#pragma push
#pragma opt_propagation off
/** Moves the intact capsule vertically, delays the blast after it breaks and resets it afterward. */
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
                                                &eternal_engine_2p_chunk_models_model_09, eternal_engine_2p_damage_collision_settings_render_info_values[5].cachedModel,
                                                &eternal_engine_2p_chunk_models_texture_list_02, 0x22000);
                    else
                        EfCrash3DExplicitNoSpin(&position, &angles, ground, &direction.v,
                                                &eternal_engine_2p_chunk_models_model_10, eternal_engine_2p_damage_collision_settings_render_info_values[6].cachedModel,
                                                &eternal_engine_2p_chunk_models_texture_list_03, 0x22000);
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
            child = CreateElementalTask(2, LEV_3, DmgColExec, eternal_engine_2p_damage_collision_settings_dmgcolexec_name);
            if (child)
            {
                CCL_Init(child, eternal_engine_2p_damage_collision_settings_collision_shapes_02, 1, 2);
                child->twp->pos = work->pos;
                child->twp->scl.x = 0.0f;
            }
            ItemBoxCreateGrowthLimit(&work->pos, 80.0f);
            CameraShakeImpulseCreate(&work->pos, 300.0f, eternal_engine_2p_capsule_bomb_exec_shake_radius_300_speed);
            CreateRepeatedVibration(0, 5, 4, 10, 60);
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
            CameraShakeImpulseCreate(&work->pos, 350.0f, eternal_engine_2p_capsule_bomb_exec_shake_radius_350_speed);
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
    njCnkDrawDirectModel(eternal_engine_2p_capsule_rotor_model.model);
}


void CapsuleBombDisplay(task *tp)
{
    taskwk *work = tp->twp;
    f32 offset;
    u32 color;
    u32 index;
    NJS_CNK_OBJECT *object;
    NJS_CNK_OBJECT **child;
    GJS_MODEL *model;
    Sint16 *material;
    {
        f32 cameraZ;
        NJS_POINT3 transformed;
        njCalcPoint((void *)0, &work->pos, &transformed);
        cameraZ = transformed.z;
        transformed.z = -cameraZ;
        if ((transformed.z < -50.0f) || (transformed.z > 500.0f))
            return;
    }
    njPushMatrixEx();
    njSetTexture(&eternal_engine_2p_chunk_models_texture_list_01);
    switch (work->mode)
  {
    case 1:
    {
        f32 progress = (f32)work->wtimer / 20.0f;
        f32 lift;

        progress = progress * progress;
        if (progress > 1.0f)
            progress = 1.0f;
        if (progress < 0.0f)
            progress = 0.0f;
        lift = 1.0f - progress;
        njTranslate(NULL, work->pos.x, work->pos.y + (offset = 9.5f * lift), work->pos.z);
        njRotateY((void *)0, work->ang.y);
        late_DrawModel(eternal_engine_2p_chunk_models_object_07.model);
        njPopMatrixEx();
        njPushMatrixEx();
        njTranslate((void *)0, work->pos.x, work->pos.y - offset, work->pos.z);
        njRotateY((void *)0, work->ang.y);
        late_DrawModel(eternal_engine_2p_chunk_models_object_06.model);
        njPopMatrixEx();
        njPushMatrixEx();
        break;
    }

    case 2:
    {
        u16 ticks = work->wtimer;
        if (ticks < 30)
      {
            f32 phase = 1.0f - (f32)ticks / 30.0f;
            f32 attenuation = phase;
            if (phase > 1.0f)
                attenuation = 1.0f;
            if (attenuation < 0.0f)
                attenuation = 0.0f;
            color = InterpolatePackedColors(0xFF1010, 0xFFFFFFFF, attenuation);
            njTranslate((void *)0, work->pos.x, work->pos.y, work->pos.z);
            njRotateY((void *)0, work->ang.y);
            late_DrawModelColor(eternal_engine_2p_chunk_models_object_07.model, color);
            late_DrawModelColor(eternal_engine_2p_chunk_models_object_06.model, color);
            njPopMatrixEx();
            njPushMatrixEx();
        }
        break;
    }

  }

    njSetTexture(&eternal_engine_2p_render_objects_texture_list);
    if ((work->mode == 0) || ((work->mode == 1) && (work->wtimer < 1)))
  {
        njTranslateEx(&work->pos);
        njRotateY((void *)0, work->ang.y + (sa2GameState.stageFrameCount * 224));
        model = eternal_engine_2p_chunk_models_object_01.model;
        late_EntryDrawTaskAtWithMatrix(tp, &model->center, CapsuleBombDrawModel, 15.0f + model->r);
        njPopMatrixEx();
        njPushMatrixEx();
    }
    if (work->ang.x & 0x100)
  {
        index = (sa2GameState.stageFrameCount >> 1) % 13;
        offset = fabsf(work->scl.y);
        njTranslate((void *)0, work->pos.x, work->scl.z + offset, work->pos.z);
        njRotateY((void *)0, work->ang.y);
        njRotateX((void *)0, (object = &eternal_engine_2p_chunk_models_object_03)->ang.x);
        njCnkDrawDirectModel(object->model);
        child = &object->child;
        material = (*child)->model->plist + 7;
        *material = ((*material) & 0xC000) | (index + 9);
        njTranslate(NULL, 0.0f, (*child)->pos.y, 0.0f);
        njCnkDrawDirectModel((*child)->model);
        njPopMatrixEx();
        njPushMatrixEx();
        njTranslate((void *)0, work->pos.x, work->scl.z - offset, work->pos.z);
        njRotateY((void *)0, work->ang.y);
        njRotateX((void *)0, (object = &eternal_engine_2p_chunk_models_object_05)->ang.x);
        njCnkDrawDirectModel(object->model);
        child = &object->child;
        material = (*child)->model->plist + 7;
        *material = ((*material) & 0xC000) | (index + 9);
        njTranslate(NULL, 0.0f, (*child)->pos.y, 0.0f);
        njCnkDrawDirectModel((*child)->model);
    }
    njPopMatrixEx();
}

void TaVibExec(task *tp)
{
    taskwk *work = tp->twp;
    if (work->wtimer == work->btimer)
        SetPlayerRumble((signed char)work->mode, tp->work.l, work->ang.x, 0);
    work->wtimer--;
    if (work->wtimer == 0)
  {
        work->wtimer = work->btimer;
        work->smode--;
        if (((signed char)work->smode) == 0)
            FreeTask(tp);
    }
}

void CreateRepeatedVibration(int effect, int value, int repetitions, int interval, int argument)
{
    task *tp = CreateElementalTask(2, 3, TaVibExec, eternal_engine_2p_ta_vibration_task_name_tavibexec_name);
    if (tp)
  {
        taskwk *work = tp->twp;
        work->smode = (signed char)repetitions;
        work->btimer = (unsigned char)interval;
        work->wtimer = work->btimer;
        tp->work.l = value;
        work->mode = (signed char)effect;
        work->ang.x = argument;
    }
}
