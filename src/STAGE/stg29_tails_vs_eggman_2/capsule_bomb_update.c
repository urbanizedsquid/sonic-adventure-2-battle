/** Explosive arena capsule for the walker rematch. */
#include <include/STAGE/stg29_tails_vs_eggman_2/capsule_bomb.h>
#include <common/camera_shake.h>
#include <common/debris_velocity.h>
#include <common/item_growth_task.h>
#include <common/model_render_info.h>
#include <common/radial_particle_api.h>
#include <samt/ninja/njmath.h>
#include <samt/sonic/shadow.h>
#include <samt/sonic/sound.h>

extern DebrisVelocityCreator CreateCrashDebrisWithoutSpin;
void DamageCollisionExec(task *);
void CreateTaVib(s32, s32, s32, s32, s32);

extern NJS_CNK_MODEL eggman_tails_2_model_resources_chunk_model_6;
extern NJS_CNK_MODEL eggman_tails_2_model_resources_chunk_model_7;
extern NJS_TEXLIST eggman_tails_2_model_resources_texture_list_3;
extern NJS_TEXLIST eggman_tails_2_model_resources_texture_list_4;
extern CCL_INFO eggman_tails_2_model_resources_collision_shapes_2[1];
extern ModelRenderInfo eggman_tails_2_capsule_model_bindings_model_render_info[7];
extern f32 eggman_tails_2_capsule_bomb_explosion_shake_velocity;
extern f32 eggman_tails_2_capsule_bomb_delayed_shake_velocity;
extern char DmgColExecTaskName[];

extern const f32 tails_vs_eggman_2_capsule_bomb_item_box_growth_limit;
extern const f32 eggman_tails_2_capsule_bomb_exec_float_half;
extern const f32 eggman_tails_2_capsule_bomb_exec_float_two;
extern const f32 tails_vs_eggman_2_capsule_bomb_vertical_scatter_range;
extern const f32 tails_vs_eggman_2_capsule_bomb_random_sample_scale;
extern const f32 ewvstw2_lifecycle_constants_float_value;
extern const f32 eggman_tails_2_capsule_bomb_exec_float_three;
extern const f32 tails_vs_eggman_2_capsule_bomb_layer_vertical_offset;
extern const f32 ewvstw2_lifecycle_constants_float_value_2;
extern const f32 ewvstw2_lifecycle_constants_float_value_3;
extern const f32 eggman_tails_2_stage_lifecycle_constants_float_zero;
extern const f32 eggman_tails_2_capsule_bomb_explosion_shake_radius;
extern const f32 ewvstw2_lifecycle_constants_float_value_4;
extern const f32 eggman_tails_2_capsule_bomb_delayed_shake_radius;

typedef union CapsuleDirection {
    NJS_VECTOR v;
    f32 component[3];
} CapsuleDirection;

size_assert(CapsuleDirection, 12);

/** Breaks the capsule open, then spawns a damaging blast and nearby item effects before it resets. */
void CapsuleBombExec(task *tp)
{
    taskwk *work = tp->twp;
    Angle3 shadow;
    Angle3 angles;
    NJS_VECTOR position;
    CapsuleDirection direction;
    f32 speed;
    f32 y;
    f32 center;
    f32 height;
    f32 ground;
    s32 sector;
    s32 layer;
    task *child;
    struct { Angle yaw; } emission;

    if (CheckRangeOut(tp))
        return;

    switch (work->mode) {
    case 0:
        if (work->smode) {
            emission.yaw = 0;
            shadow.x = emission.yaw;
            shadow.y = work->ang.y;
            shadow.z = emission.yaw;
            work->mode = 1;
            work->wtimer = emission.yaw;
            SE_Call(0x1011, NULL, 0, 0);
            ground = GetShadowPos(work->pos.x, work->pos.y, work->pos.z, &shadow);
            njPushMatrixEx();
            njUnitMatrix(NULL);
            njTranslateEx(&work->pos);
            njRotateY(NULL, work->ang.y);
            for (sector = 0; sector < 8; ++sector) {
                for (layer = 0; layer < 5; ++layer) {
                    f32 *component;

                    direction.v.x = njSin(emission.yaw);
                    direction.v.z = njCos(emission.yaw);
                    direction.v.y = eggman_tails_2_capsule_bomb_exec_float_half * ((f32)layer - eggman_tails_2_capsule_bomb_exec_float_two) +
                                    tails_vs_eggman_2_capsule_bomb_vertical_scatter_range * (tails_vs_eggman_2_capsule_bomb_random_sample_scale * (f32)rand());
                    {
                        const f32 *spawnRadius = &ewvstw2_lifecycle_constants_float_value;
                        position.x = *spawnRadius * direction.v.x;
                        position.y = eggman_tails_2_capsule_bomb_exec_float_three * (f32)layer - tails_vs_eggman_2_capsule_bomb_layer_vertical_offset;
                        position.z = *spawnRadius * direction.v.z;
                    }
                    angles.x = 0;
                    angles.y = (Angle)((u32)work->ang.y + (u32)emission.yaw);
                    angles.z = 0;
                    njCalcPoint(NULL, &position, &position);
                    njCalcVector(NULL, &direction.v, &direction.v);
                    component = direction.component;
                    *component++ *= ewvstw2_lifecycle_constants_float_value_2 + ewvstw2_lifecycle_constants_float_value_3 * (tails_vs_eggman_2_capsule_bomb_random_sample_scale * (f32)rand());
                    *component++ *= ewvstw2_lifecycle_constants_float_value_2 + ewvstw2_lifecycle_constants_float_value_3 * (tails_vs_eggman_2_capsule_bomb_random_sample_scale * (f32)rand());
                    *component *= ewvstw2_lifecycle_constants_float_value_2 + ewvstw2_lifecycle_constants_float_value_3 * (tails_vs_eggman_2_capsule_bomb_random_sample_scale * (f32)rand());
                    if ((sector + layer) & 1) {
                        CreateCrashDebrisWithoutSpin(&position, &angles, ground, &direction.v, &eggman_tails_2_model_resources_chunk_model_6,
                            eggman_tails_2_capsule_model_bindings_model_render_info[5].cachedModel, &eggman_tails_2_model_resources_texture_list_3, 0x22000);
                    } else {
                        CreateCrashDebrisWithoutSpin(&position, &angles, ground, &direction.v, &eggman_tails_2_model_resources_chunk_model_7,
                            eggman_tails_2_capsule_model_bindings_model_render_info[6].cachedModel, &eggman_tails_2_model_resources_texture_list_4, 0x22000);
                    }
                }
                emission.yaw += 0x2000;
            }
            njPopMatrixEx();
        }
        break;

    case 1:
        if (work->wtimer++ > 20) {
            SE_Call(0x15, NULL, 0, 0);
            work->mode = 2;
            work->wtimer = 0;
            SpawnTimedBurst(3, &work->pos);
            child = CreateElementalTask(2, LEV_3, DamageCollisionExec, DmgColExecTaskName);
            if (child) {
                CCL_Init(child, eggman_tails_2_model_resources_collision_shapes_2, 1, 2);
                child->twp->pos = work->pos;
                child->twp->scl.x = eggman_tails_2_stage_lifecycle_constants_float_zero;
            }
            ItemBoxCreateGrowthLimit(&work->pos, tails_vs_eggman_2_capsule_bomb_item_box_growth_limit);
            CameraShakeImpulseCreate(&work->pos, eggman_tails_2_capsule_bomb_explosion_shake_radius, eggman_tails_2_capsule_bomb_explosion_shake_velocity);
            CreateTaVib(0, 5, 4, 10, 60);
        }
        break;

    case 2:
        if (work->wtimer++ > 180) {
            work->pos.y = work->scl.z - fabsf(work->scl.y) - ewvstw2_lifecycle_constants_float_value_4;
            work->smode = 0;
            work->wtimer = 0;
            work->mode = 0;
        }
        if (work->wtimer == 10)
            CameraShakeImpulseCreate(&work->pos, eggman_tails_2_capsule_bomb_delayed_shake_radius, eggman_tails_2_capsule_bomb_delayed_shake_velocity);
        break;
    }

    if (work->mode == 0) {
        height = ewvstw2_lifecycle_constants_float_value_4 + fabsf(work->scl.y);
        speed = work->scl.x;
        if (speed > eggman_tails_2_stage_lifecycle_constants_float_zero) {
            y = work->pos.y;
            center = work->scl.z;
            if (y >= center + height) {
                if (work->wtimer > (work->ang.x & 255)) {
                    work->pos.y = center - height;
                    work->wtimer = 0;
                } else {
                    work->wtimer++;
                    work->pos.y = work->scl.z + height;
                }
            } else {
                work->pos.y = y + speed;
            }
            if (work->pos.y >= work->scl.z + height - ewvstw2_lifecycle_constants_float_value_4) {
                if (tp->ctp)
                    FreeTask(tp->ctp);
            } else if (!tp->ctp && work->wtimer == 0 && work->mode == 0 && work->smode == 0) {
                CreateCapsuleChild(tp, 0, &work->pos);
            }
        } else {
            y = work->pos.y;
            center = work->scl.z;
            if (y <= center - height) {
                if (work->wtimer > (work->ang.x & 255)) {
                    work->pos.y = center + height;
                    work->wtimer = 0;
                } else {
                    work->wtimer++;
                    work->pos.y = work->scl.z - height;
                }
            } else {
                work->pos.y = y + speed;
            }
            if (work->pos.y <= ewvstw2_lifecycle_constants_float_value_4 + (work->scl.z - height)) {
                if (tp->ctp)
                    FreeTask(tp->ctp);
            } else if (!tp->ctp && work->wtimer == 0 && work->mode == 0 && work->smode == 0) {
                CreateCapsuleChild(tp, 0, &work->pos);
            }
        }
        if (tp->ctp)
            tp->ctp->twp->pos.y = work->pos.y;
        CCL_Entry(tp);
    }
}
