#include "src/STAGE/stg53_cosmic_wall_2p/assets/vertex_models.inc"

/** Cosmic Wall's breakable meteors and the debris and smoke used when they burst. */
#include <samt/core.h>
#include <samt/sonic/c_colli.h>
#include <samt/sonic/task.h>

extern CCL_INFO CosmicWall2pMeteorBulletSetupCollisionShapes[1];

s32 CheckRangeOut(task *tp);
void ObjectMeteoBulletDisp(task *tp);
void ObjectMeteoBulletExec(task *tp);
void MeteorBulletDestroy(task *tp);

/** Registers a meteor that shatters on player contact or after four separate bullet hits. */
void ObjectMeteobullet(task *tp)
{
    if (CheckRangeOut(tp) == 0) {
        tp->exec = ObjectMeteoBulletExec;
        tp->disp = ObjectMeteoBulletDisp;
        tp->dest = MeteorBulletDestroy;
        CCL_Init(tp, CosmicWall2pMeteorBulletSetupCollisionShapes, 1, 4);
    }
}



void MeteorBulletDestroy(task *tp)
{
}




#include <MAIN/c_colli_local.h>
#include <MAIN/collision_range_api.h>
#include <MAIN/lighting_local.h>
#include <MAIN/sound_voice_api.h>
#include <OBJECT/particle_gc_phase_local.h>
#include <samt/ninja/njchunk.h>
#include <samt/ninja/njmath.h>
#include <samt/ninja/njmatrix.h>
#include <samt/ninja/njtexture.h>
#include <samt/sonic/c_colli.h>
#include <samt/sonic/player.h>
#include <samt/sonic/sound.h>
#include <samt/sonic/task.h>
#include <stdlib.h>

extern NJS_CNK_OBJECT cosmic_wall_2p_vertex_models_object_01;
extern NJS_CNK_OBJECT cosmic_wall_2p_vertex_models_object_03;
extern NJS_CNK_OBJECT cosmic_wall_2p_vertex_models_object_02;
extern NJS_CNK_OBJECT cosmic_wall_2p_vertex_models_object_05;
extern NJS_CNK_OBJECT cosmic_wall_2p_vertex_models_object_04;
extern NJS_CNK_OBJECT cosmic_wall_2p_vertex_models_object_07;
extern NJS_CNK_OBJECT cosmic_wall_2p_vertex_models_object_06;
extern NJS_CNK_OBJECT cosmic_wall_2p_vertex_models_object_08;
extern NJS_TEXLIST cosmic_wall_2p_vertex_models_texture_list_01;
extern NJS_TEXLIST cosmic_wall_2p_vertex_models_texture_list_03;
extern NJS_TEXLIST cosmic_wall_2p_vertex_models_texture_list_02;
extern NJS_TEXLIST cosmic_wall_2p_vertex_models_texture_list_05;
extern NJS_TEXLIST cosmic_wall_2p_vertex_models_texture_list_04;
extern NJS_TEXLIST cosmic_wall_2p_vertex_models_texture_list_07;
extern NJS_TEXLIST cosmic_wall_2p_vertex_models_texture_list_06;
extern NJS_TEXLIST cosmic_wall_2p_vertex_models_texture_list_08;
extern CCL_INFO CosmicWall2pMeteorBullet2Collision[1];
extern u32 cosmic_wall_2p_meteor_bullet_settings_unsigned_word;
extern f32 cosmic_wall_2p_meteor_bullet_smoke_base_radius;
extern f32 cosmic_wall_2p_meteor_bullet_smoke_radius_range;
extern f32 cosmic_wall_2p_meteor_bullet_rotation_x;
extern f32 cosmic_wall_2p_meteor_bullet_rotation_y;

int32_t CheckRangeOut(task *tp);
s32 EitherPlayerWithinSphere(const NJS_POINT3 *position, f32 radius);
void AddScore(s32 score);
void DeadOut(task *tp);
void SetPlayerRumble(s32 player, s32 intensity, s32 frequency, s32 duration);
s8 SE_CallAtPoint(s32 tone, const void *owner, s32 priority, s16 volume, const NJS_POINT3 *position);
u32 InterpolatePackedColors(u32 first, u32 second, f32 mix);
GC_FLOAT_PHASE_PARTICLE *AL_CreateFastAnimatedParticle(const NJS_POINT3 *position, const NJS_VECTOR *velocity, f32 radius, f32 gravity);
s32 njCnkDrawDirectModel(NJS_CNK_MODEL *model);
void DrawChunkModelColorMultiply(NJS_CNK_MODEL *model, u32 color);
void EfCrash3DExplicitNoSpin(NJS_POINT3 *origin, Angle3 *angle, f32 floor, NJS_VECTOR *velocity,
                               void *model, u32 reserved, NJS_TEXLIST *textures, u32 flags);
void ApplyIndexedLight(s32 light);
void njSetLegacyLightIntensity(f32 intensity, f32 ambient);
void njCnkSetDirectLightIntensity(f32 intensity, f32 ambient);
void njSetAuxLightIntensity(f32 intensity, f32 ambient);
void njCnkSetDirectLightColor(f32 r, f32 g, f32 b);
void njSetLegacyLightColor(f32 r, f32 g, f32 b);
void njSetAuxLightColor(f32 r, f32 g, f32 b);

#define RANDOM_FRACTION() (0.000030517578125f * (f32)rand())

void MeteorBullet2Destroy(task *tp);
void ObjectMeteoBullet2Disp(task *tp);
void ObjectMeteoBullet2Exec(task *tp);

void ObjectMeteoBulletDisp(task *tp)
{
    struct {
        task *owner;
        taskwk *work;
    } state;

    state.owner = tp;
    state.work = tp->twp;
    njSetTexture(&cosmic_wall_2p_vertex_models_texture_list_01);
    njPushMatrixEx();
    njTranslateEx(&state.work->pos);
    njRotateEx(&state.work->ang, 0);
    if (state.owner->work.f > 0.0f) {
        u32 color = InterpolatePackedColors(0xFFFFFFFF, 0xFFFF2020, state.owner->work.f);
        DrawChunkModelColorMultiply(cosmic_wall_2p_vertex_models_object_01.model, color);
    } else {
        njCnkDrawDirectModel(cosmic_wall_2p_vertex_models_object_01.model);
    }
    njPopMatrixEx();
}

void ObjectMeteoBulletExec(task *tp)
{
    taskwk *work = tp->twp;
    task *hit;

    if (CheckRangeOut(tp))
        return;
    if (CCL_GetBulletHitTask(tp)) {
        SE_CallAtPoint(11, NULL, 0, 127, &work->pos);
        if (!work->btimer) {
            ++work->smode;
            tp->work.f = 1.0f;
        }
        work->btimer = 3;
    } else if (work->btimer) {
        --work->btimer;
    }

    tp->work.f *= 0.98f;
    hit = NULL;
    if (work->smode >= 4 || (hit = CCL_IsHitPlayer(tp)) != NULL) {
        NJS_POINT3 local;
        NJS_POINT3 position;
        NJS_VECTOR velocity;
        NJS_VECTOR speed;
        Angle3 angle;
        s32 i;

        if (hit != NULL)
            SetPlayerRumble(0, 6, 20, 0);
        SE_CallAtPoint(12, NULL, 0, 127, &work->pos);
        local.y = work->cwp->info->a;
        local.x = 0.0f;
        local.z = 0.0f;
        velocity.x = 0.0f;
        velocity.z = 0.0f;
        njPushMatrixEx();
        njUnitMatrix(NULL);
        njTranslateEx(&work->pos);
        njPushMatrixEx();
        for (i = 0; i < 15; ++i) {
            f32 variation = RANDOM_FRACTION();
            NJS_CNK_MODEL *model;
            NJS_TEXLIST *texture;

            velocity.y = 1.0f + 2.0f * variation;
            local.y = 0.5f * (work->cwp->info->a * (1.0f + variation));
            angle.y = 0;
            njRotateZ(NULL, angle.z = NJM_DEG_ANG(720.0f * RANDOM_FRACTION()));
            njRotateX(NULL, angle.x = NJM_DEG_ANG(720.0f * RANDOM_FRACTION()));
            njCalcPoint(NULL, &local, &position);
            njCalcVector(NULL, &velocity, &speed);
            if (i < 5) {
                model = cosmic_wall_2p_vertex_models_object_03.model;
                texture = &cosmic_wall_2p_vertex_models_texture_list_03;
            } else {
                model = cosmic_wall_2p_vertex_models_object_02.model;
                texture = &cosmic_wall_2p_vertex_models_texture_list_02;
            }
            speed.y += 0.5f;
            EfCrash3DExplicitNoSpin(&position, &angle, -100000.0f, &speed, model, 0, texture, 0x2000);
            njPopMatrixEx();
            njPushMatrixEx();
        }
        njPopMatrix(2);
        AddScore(20);
        if (tp->ocp)
            DeadOut(tp);
        else
            FreeTask(tp);
        return;
    }

    CCL_Entry(tp);
    work->ang.x = (Angle)((u32)work->ang.x + (u32)NJM_DEG_ANG(cosmic_wall_2p_meteor_bullet_rotation_x + work->scl.y));
    work->ang.y = (Angle)((u32)work->ang.y + (u32)NJM_DEG_ANG(cosmic_wall_2p_meteor_bullet_rotation_y + work->scl.z));
    if (EitherPlayerWithinSphere(&work->pos, 300.0f) && playertwp[1] == NULL)
        SE_CallV2_Timer(10, tp, 1, 0, 30, &work->pos);
    if (RANDOM_FRACTION() < 0.2f) {
        NJS_POINT3 position;
        NJS_VECTOR speed;
        GC_FLOAT_PHASE_PARTICLE *particle;
        f32 variation;
        f32 radius;

        speed.x = 2.0f * (RANDOM_FRACTION() - 0.5f);
        speed.y = RANDOM_FRACTION() - 0.2f;
        speed.z = 2.0f * (RANDOM_FRACTION() - 0.5f);
        position = work->pos;
        variation = cosmic_wall_2p_meteor_bullet_smoke_radius_range * RANDOM_FRACTION();

        radius = cosmic_wall_2p_meteor_bullet_smoke_base_radius * (1.0f + 0.3f * tp->work.f) - (-variation);
        particle = AL_CreateFastAnimatedParticle(&position, &speed, radius, 0.0f);
        if (particle != NULL)
            particle->color = cosmic_wall_2p_meteor_bullet_settings_unsigned_word;
    }
}

void ObjectMeteoBullet2(task *tp)
{
    taskwk *work = tp->twp;

    if (!CheckRangeOut(tp)) {
        tp->exec = ObjectMeteoBullet2Exec;
        tp->disp = ObjectMeteoBullet2Disp;
        tp->dest = MeteorBullet2Destroy;
        CCL_Init(tp, CosmicWall2pMeteorBullet2Collision, 1, 4);
        if (work->cwp != NULL) {
            if (work->scl.x >= 1.0f)
                work->cwp->info->a = cosmic_wall_2p_vertex_models_object_05.model->r;
            else
                work->cwp->info->a = cosmic_wall_2p_vertex_models_object_04.model->r;
            CCL_CalcRange(tp);
        }
    }
}

void MeteorBullet2Destroy(task *tp)
{
}

void ObjectMeteoBullet2Disp(task *tp)
{
    taskwk *work = tp->twp;

    ApplyIndexedLight(3);
    if (tp->work.f > 0.0f) {
        LIGHT settings;
        LIGHT *light = &settings;

        *light = stageLightRecords[3];

        light->g *= 1.0f - 0.5f * tp->work.f;
        light->b *= 1.0f - 0.5f * tp->work.f;
        njSetLegacyLightIntensity(light->inten, light->ambient);
        njCnkSetDirectLightIntensity(light->inten, light->ambient);
        njSetAuxLightIntensity(light->inten, light->ambient);
        njCnkSetDirectLightColor(light->r, light->g, light->b);
        njSetLegacyLightColor(light->r, light->g, light->b);
        njSetAuxLightColor(light->r, light->g, light->b);
    }

    njPushMatrixEx();
    njTranslateEx(&work->pos);
    njRotateEx(&work->ang, 0);
    if (work->scl.x >= 1.0f) {
        njSetTexture(&cosmic_wall_2p_vertex_models_texture_list_05);
        njCnkDrawDirectModel(cosmic_wall_2p_vertex_models_object_05.model);
    } else {
        njSetTexture(&cosmic_wall_2p_vertex_models_texture_list_04);
        njCnkDrawDirectModel(cosmic_wall_2p_vertex_models_object_04.model);
    }
    njPopMatrixEx();
    ApplyIndexedLight(2);
}

void ObjectMeteoBullet2Exec(task *tp)
{
    taskwk *work = tp->twp;
    task *hit;

    if (CheckRangeOut(tp))
        return;
    if (CCL_GetBulletHitTask(tp)) {
        SE_CallAtPoint(11, NULL, 0, 127, &work->pos);
        if (!work->btimer) {
            ++work->smode;
            tp->work.f = 1.0f;
        }
        work->btimer = 3;
    } else if (work->btimer) {
        --work->btimer;
    }

    tp->work.f *= 0.98f;
    hit = NULL;
    if (work->smode >= 4 || (work->scl.x >= 1.0f && work->smode >= 2) ||
        (hit = CCL_IsHitPlayer(tp)) != NULL) {
        NJS_POINT3 local;
        NJS_POINT3 position;
        NJS_VECTOR velocity;
        NJS_VECTOR speed;
        Angle3 angle;
        s32 i;
        s32 count;

        if (hit != NULL)
            SetPlayerRumble(0, 6, 20, 0);
        SE_CallAtPoint(12, NULL, 0, 127, &work->pos);
        local.y = work->cwp->info->a;
        local.x = 0.0f;
        local.z = 0.0f;
        velocity.x = 0.0f;
        velocity.z = 0.0f;
        njPushMatrixEx();
        njUnitMatrix(NULL);
        njTranslateEx(&work->pos);
        njPushMatrixEx();
        if (work->scl.x >= 1.0f)
            count = 10;
        else
            count = 15;
        for (i = 0; i < count; ++i) {
            f32 variation = RANDOM_FRACTION();
            NJS_CNK_MODEL *model;
            NJS_TEXLIST *texture;

            velocity.y = 1.0f + 2.0f * variation;
            local.y = 0.5f * (work->cwp->info->a * (1.0f + variation));
            angle.y = 0;
            njRotateZ(NULL, angle.z = NJM_DEG_ANG(720.0f * RANDOM_FRACTION()));
            njRotateX(NULL, angle.x = NJM_DEG_ANG(720.0f * RANDOM_FRACTION()));
            njCalcPoint(NULL, &local, &position);
            njCalcVector(NULL, &velocity, &speed);
            if (work->scl.x < 1.0f) {
                if (i < 5) {
                    model = cosmic_wall_2p_vertex_models_object_07.model;
                    texture = &cosmic_wall_2p_vertex_models_texture_list_07;
                } else {
                    model = cosmic_wall_2p_vertex_models_object_06.model;
                    texture = &cosmic_wall_2p_vertex_models_texture_list_06;
                }
            } else if (i < 3) {
                model = cosmic_wall_2p_vertex_models_object_08.model;
                texture = &cosmic_wall_2p_vertex_models_texture_list_08;
            } else {
                model = cosmic_wall_2p_vertex_models_object_07.model;
                texture = &cosmic_wall_2p_vertex_models_texture_list_07;
            }
            speed.y += 0.5f;
            EfCrash3DExplicitNoSpin(&position, &angle, -100000.0f, &speed, model, 0, texture, 0x80000);
            njPopMatrixEx();
            njPushMatrixEx();
        }
        njPopMatrix(2);
        AddScore(20);
        if (tp->ocp)
            DeadOut(tp);
        else
            FreeTask(tp);
        return;
    }

    CCL_Entry(tp);
    if (EitherPlayerWithinSphere(&work->pos, 300.0f))
        SE_CallV2_Timer(10, tp, 1, 0, 30, &work->pos);
    work->ang.x = (Angle)((u32)work->ang.x + (u32)NJM_DEG_ANG(cosmic_wall_2p_meteor_bullet_rotation_x + work->scl.y));
    work->ang.y = (Angle)((u32)work->ang.y + (u32)NJM_DEG_ANG(cosmic_wall_2p_meteor_bullet_rotation_y + work->scl.z));
}
#include "assets/stg43D/collision_record_pair.inc"



/* Original CCL_Init consumers supply these exact table pointers/counts.
 * The original callee allocates and copies count*48 bytes. Every descriptor
 * member is preserved through the SDK CCL_INFO declaration. */
#include "sa2b_types.h"
#include "samt/sonic/c_colli/ccl_info.h"
#include <stddef.h>

CCL_INFO CosmicWall2pMeteorBulletSetupCollisionShapes[1] = {
ASSET_cosmic_wall_collision_record_pair_collision_shapes_01
};
CCL_INFO CosmicWall2pMeteorBullet2Collision[1] = {
ASSET_cosmic_wall_collision_record_pair_collision_shapes_02
};

#include "assets/stg53D/meteor_bullet_settings.inc"

#include <samt/core.h>

u32 cosmic_wall_2p_meteor_bullet_settings_unsigned_word =
ASSET_cosmic_wall_2p_meteor_bullet_settings_unsigned_word
;
f32 cosmic_wall_2p_meteor_bullet_smoke_base_radius =
ASSET_lbl_53_data_BC0C
;
f32 cosmic_wall_2p_meteor_bullet_smoke_radius_range =
ASSET_lbl_53_data_BC10
;
f32 cosmic_wall_2p_meteor_bullet_rotation_x =
ASSET_lbl_53_data_BC14
;
f32 cosmic_wall_2p_meteor_bullet_rotation_y =
ASSET_lbl_53_data_BC18
;
