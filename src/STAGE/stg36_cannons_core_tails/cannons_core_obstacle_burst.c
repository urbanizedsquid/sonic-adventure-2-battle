/** Tails's Cannon's Core explosive capsule, blast collision and projectile setup. */
#include <include/STAGE/stg36_cannons_core_tails/stage_runtime_private.h>
// Expand the damage collision until its size limit, updating the collision range each tick.
void DmgColExec(task *tp)
{
    taskwk *work = tp->twp;
    work->scl.x += cannons_core_tails_capsule_damage_radius_growth_step;
    if (work->scl.x > 80.0f) {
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
    tp->disp = ObjectCapsuleBombDisp;
    tp->exec = ObjectCapsuleBombExec;
    tp->dest = CapsuleBombDestroy;
    work->scl.z = work->pos.y;
    CreateCapsuleChild(tp, 0, &work->pos);
    CCL_Init(tp, cannons_core_tails_miu_scene_models_collision_shapes_01, 3, 4);
    if (work->cwp) {
        float height = fabsf(work->scl.y);
        work->cwp->info[1].center.x = work->pos.x;
        work->cwp->info[1].center.y = work->scl.z + height;
        work->cwp->info[1].center.z = work->pos.z;
        work->cwp->info[2].center.x = work->pos.x;
        work->cwp->info[2].center.y = work->scl.z - height;
        work->cwp->info[2].center.z = work->pos.z;
        CCL_CalcRange(tp);
    }
    if (tp->ocp && (s8)GetSetObjectUserFlag(tp))
        work->mode = 2;
}

void CapsuleBombDestroy(task *tp)
{
    taskwk *work = tp->twp;
    if (tp->ocp && (work->mode == 2))
        SetConditionFlag(tp, 1);
}

/** Creates the damaging blast after the broken capsule's delay and rebuilds the obstacle after it clears. */
void ObjectCapsuleBombExec(task *tp)
{
    Angle3 shadowAngle;
    Angle3 fragmentAngle;
    NJS_POINT3 fragmentPosition;
    union {
        NJS_VECTOR vector;
        f32 components[3];
    } direction;
    f32 ground;
    s32 sector;
    struct {
        Angle yaw;
    } emission;
    s32 layer;
    task *burst;
    taskwk *work = tp->twp;
    u16 openTimer;
    u16 resetTimer;

    if (CheckRangeOut(tp))
        return;

    switch (work->mode) {
    case 0:
        if (work->smode) {
            emission.yaw = 0;
            shadowAngle.x = emission.yaw;
            shadowAngle.y = work->ang.y;
            shadowAngle.z = emission.yaw;
            work->mode = 1;
            work->wtimer = emission.yaw;
            ground = GetShadowPos(work->pos.x, work->pos.y, work->pos.z, &shadowAngle);

            njPushMatrixEx();
            njUnitMatrix(NULL);
            njTranslateEx(&work->pos);
            njRotateY(NULL, work->ang.y);
            for (sector = 0; sector < 8; ++sector) {
                for (layer = 0; layer < 5; ++layer) {
                    f32 *component;

                    direction.vector.x = njSin(emission.yaw);
                    direction.vector.z = njCos(emission.yaw);
                    direction.vector.y =
                        0.5f * ((f32)layer - 2.0f) + 0.3f * ((1.0f / 32768.0f) * (f32)rand());
                    fragmentPosition.x = 10.0f * direction.vector.x;
                    fragmentPosition.y = 3.0f * (f32)layer - 7.5f;
                    fragmentPosition.z = 10.0f * direction.vector.z;
                    fragmentAngle.x = 0;
                    fragmentAngle.y = (Angle)((u32)work->ang.y + (u32)emission.yaw);
                    fragmentAngle.z = 0;
                    njCalcPoint(NULL, &fragmentPosition, &fragmentPosition);
                    njCalcVector(NULL, &direction.vector, &direction.vector);

                    component = direction.components;
                    *component++ *= 0.8f + 1.5f * ((1.0f / 32768.0f) * (f32)rand());
                    *component++ *= 0.8f + 1.5f * ((1.0f / 32768.0f) * (f32)rand());
                    *component *= 0.8f + 1.5f * ((1.0f / 32768.0f) * (f32)rand());
                    if ((sector + layer) & 1) {
                        CreateCrashDebrisWithoutSpin(
                            &fragmentPosition, &fragmentAngle, ground, &direction.vector,
                            &cannons_core_tails_miu_scene_models_model_08, NULL,
                            &cannons_core_tails_miu_scene_models_texture_list_03, 0x2000);
                    } else {
                        CreateCrashDebrisWithoutSpin(
                            &fragmentPosition, &fragmentAngle, ground, &direction.vector,
                            &cannons_core_tails_miu_scene_models_model_09, NULL,
                            &cannons_core_tails_miu_scene_models_texture_list_04, 0x2000);
                    }
                }
                emission.yaw += 0x2000;
            }
            njPopMatrixEx();
        } else if (tp->ctp == NULL && work->wtimer == 0) {
            CreateCapsuleChild(tp, 0, &work->pos);
        }
        break;

    case 1:
        openTimer = work->wtimer;
        work->wtimer = openTimer + 1;
        if (openTimer > 20) {
            SE_Call(0xB, NULL, 0, 0);
            work->mode = 2;
            work->wtimer = 0;
            SpawnTimedBurst(3, &work->pos);
            burst = CreateElementalTask(2, LEV_3, DmgColExec, DmgColExecTaskName);
            if (burst) {
                CCL_Init(burst, &cannons_core_tails_miu_scene_models_collision_shapes_02, 1, 2);
                burst->twp->pos = work->pos;
                burst->twp->scl.x = 0.0f;
            }
            ItemBoxCreateGrowthLimit(&work->pos, 80.0f);
            CameraShakeImpulseCreate(&work->pos, 300.0f,
                                     cannons_core_tails_object_capsule_bomb_exec_shake_radius_300_speed);
        }
        break;

    case 2:
        resetTimer = work->wtimer;
        work->wtimer = resetTimer + 1;
        if (resetTimer > 180) {
            work->pos.y = (work->scl.z - fabsf(work->scl.y)) - 20.0f;
            work->smode = 0;
            work->wtimer = 0;
            work->mode = 0;
        }
        if (work->wtimer == 10) {
            CameraShakeImpulseCreate(&work->pos, 350.0f,
                                     cannons_core_tails_object_capsule_bomb_exec_shake_radius_350_speed);
        }
        break;
    }

    if (work->mode == 0) {
        f32 extent = 20.0f + fabsf(work->scl.y);

        if (work->scl.x > 0.0f) {
            if (work->pos.y >= work->scl.z + extent) {
                if (work->wtimer > (u8)work->ang.x) {
                    work->pos.y = work->scl.z - extent;
                    work->wtimer = 0;
                } else {
                    ++work->wtimer;
                    work->pos.y = work->scl.z + extent;
                    if (tp->ctp)
                        FreeTask(tp->ctp);
                }
            } else {
                work->pos.y += work->scl.x;
            }
        } else {
            if (work->pos.y <= work->scl.z - extent) {
                if (work->wtimer > (u8)work->ang.x) {
                    work->pos.y = work->scl.z + extent;
                    work->wtimer = 0;
                } else {
                    ++work->wtimer;
                    work->pos.y = work->scl.z - extent;
                    if (tp->ctp)
                        FreeTask(tp->ctp);
                }
            } else {
                work->pos.y += work->scl.x;
            }
        }
        if (tp->ctp)
            tp->ctp->twp->pos.y = work->pos.y;
        CCL_Entry(tp);
    }
}

void ObjectCapsuleBombDisp(task *tp)
{
    f32 fade;
    f32 heightOffset;
    f32 shellOffset;
    f32 opening;
    f32 remaining;
    f32 fadeBlend;
    s32 fadeColor;
    taskwk *twp;
    u16 timer;
    u8 shellMode;
    u8 coreMode;
    Sint16 *firstMaterial;
    Sint16 *secondMaterial;
    twp = tp->twp;
    njPushMatrixEx();
    njSetTexture(&cannons_core_tails_miu_scene_models_texture_list_02);
    shellMode = (u8)twp->mode;
    switch ((s8)shellMode) {
    case 1:
        opening = (f32)twp->wtimer / 20.0f;
        opening *= opening;
        if (opening > 1.0f) {
            opening = 1.0f;
        }
        if (opening < 0.0f) {
            opening = 0.0f;
        }
        remaining = 1.0f - opening;
        njTranslate((void *)0, twp->pos.x, twp->pos.y + (shellOffset = 9.5f * remaining),
                    twp->pos.z);
        njRotateY((void *)0, twp->ang.y);
        njCnkDrawDirectModel(cannons_core_tails_miu_scene_models_object_07.model);
        njPopMatrixEx();
        njPushMatrixEx();
        njTranslate((void *)0, twp->pos.x, twp->pos.y - shellOffset, twp->pos.z);
        njRotateY((void *)0, twp->ang.y);
        njCnkDrawDirectModel(cannons_core_tails_miu_scene_models_object_06.model);
        njPopMatrixEx();
        njPushMatrixEx();
        break;

    case 2:
        timer = twp->wtimer;
        if (timer < 0x1EU) {
            fade = 1.0f - (((f32)timer) / 30.0f);
            fadeBlend = fade;
            if (fade > 1.0f) {
                fadeBlend = 1.0f;
            }
            if (fadeBlend < 0.0f) {
                fadeBlend = 0.0f;
            }
            fadeColor = InterpolatePackedColors(0xFF1010, -1, fadeBlend);
            njTranslate((void *)0, twp->pos.x, twp->pos.y, twp->pos.z);
            njRotateY((void *)0, twp->ang.y);
            DrawChunkModelColorMultiply(cannons_core_tails_miu_scene_models_object_07.model,
                                        fadeColor);
            DrawChunkModelColorMultiply(cannons_core_tails_miu_scene_models_object_06.model,
                                        fadeColor);
            njPopMatrixEx();
            njPushMatrixEx();
        }
        break;
    }

    njSetTexture(&cannons_core_tails_miu_scene_models_texture_list_01);
    coreMode = (u8)twp->mode;
    if ((((s8)coreMode) == 0) || ((((s8)coreMode) == 1) && (((u16)twp->wtimer) < 1U))) {
        njTranslateEx(&twp->pos);
        njRotateY((void *)0, twp->ang.y + (sa2GameState.stageFrameCount * 0xE0));
        njCnkDrawDirectModel(cannons_core_tails_miu_scene_models_object_05.model);
        njPopMatrixEx();
        njPushMatrixEx();
    }
    if (((s32)(twp->ang.x & 0x100)) != 0) {
        u32 animationIndex = ((u32)sa2GameState.stageFrameCount >> 1) % 13;
        heightOffset = fabsf(twp->scl.y);
        njTranslate((void *)0, twp->pos.x, twp->scl.z + heightOffset, twp->pos.z);
        njRotateY((void *)0, twp->ang.y);
        njRotateX((void *)0, cannons_core_tails_miu_scene_models_object_02.ang.x);
        njCnkDrawDirectModel(cannons_core_tails_miu_scene_models_object_02.model);
        firstMaterial = cannons_core_tails_miu_scene_models_object_02.child->model->plist + 7;
        *firstMaterial = (s16)((*firstMaterial & 0xC000) | (animationIndex + 9));
        njTranslate((void *)0, 0.0f, cannons_core_tails_miu_scene_models_object_02.child->pos.y,
                    0.0f);
        njCnkDrawDirectModel(cannons_core_tails_miu_scene_models_object_02.child->model);
        njPopMatrixEx();
        njPushMatrixEx();
        njTranslate((void *)0, twp->pos.x, twp->scl.z - heightOffset, twp->pos.z);
        njRotateY((void *)0, twp->ang.y);
        njRotateX((void *)0, cannons_core_tails_miu_scene_models_object_04.ang.x);
        njCnkDrawDirectModel(cannons_core_tails_miu_scene_models_object_04.model);
        secondMaterial = cannons_core_tails_miu_scene_models_object_04.child->model->plist + 7;
        *secondMaterial = (s16)((*secondMaterial & 0xC000) | (animationIndex + 9));
        njTranslate((void *)0, 0.0f, cannons_core_tails_miu_scene_models_object_04.child->pos.y,
                    0.0f);
        njCnkDrawDirectModel(cannons_core_tails_miu_scene_models_object_04.child->model);
    }
    njPopMatrixEx();
}

task *CreateDrrTama(const NJS_POINT3 *position, const NJS_VECTOR *scale, const NJS_POINT3 *point,
                    f32 value)
{
    task *t;
    taskwk *w;
    t = CreateElementalTask(2, 3, DrrTamaExec, DrrTamaExecTaskName);
    if (t) {
        t->awp = syCalloc(1, 20);
        if (!t->awp) {
            DestroyTask(t);
            t = 0;
        }
    }
    if (t) {
        w = t->twp;
        w->pos = *position;
        w->scl = *scale;
        t->dest = DrrTamaDest;
        t->exec = DrrTamaExec;
        t->disp = DrrTamaDisp;
        EnemyAllocWork(t);
        CCL_Init(t, &cannons_core_tails_miu_projectile_collision_shapes_01, 1, 2);
        t->fwp =
            (forcewk *)AL_TrailReservePoints(&cannons_core_tails_miu_projectile_al_trail_style, 12);
        ((WindParticleState *)t->awp)->center = *point;
        ((WindParticleState *)t->awp)->radius = value;
        return t;
    }
    return t;
}

#include "assets/stg36D/miu_effect_settings.inc"

#include <sa2b_types.h>

s32 cannons_core_tails_miu_effect_settings_signed_word =
    ASSET_cannons_core_tails_miu_effect_settings_signed_word;
f32 cannons_core_tails_miu_effect_settings_float_value =
    ASSET_cannons_core_tails_miu_effect_settings_float_value;

char cannons_core_tails_miu_effect_settings_tx_ccpoison001_name[15] __attribute__((aligned(4))) =
    "tx_ccpoison001";
