#include "assets/stg48D/stage_volume_create.inc"

#include <MAIN/enemy_work_api.h>
#include <samt/core.h>
#include <samt/sonic/task.h>
#include <samt/sonic/c_colli.h>
extern int32_t CheckRangeOut(task *);
extern CCL_INFO HiddenBase2pFn0154d4CollisionShapes_01[];
extern CCL_INFO HiddenBase2pFn0154d4CollisionShapes_02[];
extern void CCL_CalcRangeFromWork(colliwk *);

extern void EnemyReleaseGroup(task *);
void ObjectStopLSDDisp(task *);
void ObjectStopLSDDest(task *);
void ObjectStopLSDExec(task *);
void ObjectStopLockOnDisp(task *);
void StopLockonSensorDestroy(task *);
void ObjectStopLockOnExec(task *);
// Select the collision shape from the low Z-angle bit and size it from the placement scale.
void StageVolumeCreate(task *tp) {
    taskwk *twp = tp->twp;
    if (!CheckRangeOut(tp)) {
        twp->smode = twp->ang.z & 1;
        twp->wtimer = (unsigned short)twp->ang.x;
        twp->ang.x = 0;
        twp->ang.y &= ~255;
        twp->ang.z &= ~255;
        CCL_Init(tp, &HiddenBase2pFn0154d4CollisionShapes_01[twp->smode], 1, 4);
        twp->cwp->info->a = twp->scl.x;
        twp->cwp->info->b = twp->scl.y;
        twp->cwp->info->c = twp->scl.z;
        if (twp->smode == 0) twp->cwp->info->angz = twp->ang.z;
        CCL_CalcRangeFromWork(twp->cwp);
        twp->id = 21;
        tp->exec = ObjectStopLSDExec;
        tp->disp = ObjectStopLSDDisp;
        tp->dest = ObjectStopLSDDest;
    }
}



void ObjectStopLSDDisp(task *tp)
{
}



void ObjectStopLSDDest(task *tp)
{
}


void ObjectStopLSDExec(task *tp)
{
    if (!CheckRangeOut(tp))
        CCL_Entry(tp);
}
// Use the low X-angle bit to select lock-on sensor ID 22 or 23.
void ObjectStopLockOn(task *tp) {
    taskwk *twp = tp->twp;
    if (!CheckRangeOut(tp)) {
        EnemyAllocWork(tp);
        CCL_Init(tp, HiddenBase2pFn0154d4CollisionShapes_02, 1, 2);
        if (!(twp->ang.x & 1)) twp->id = 22;
        else twp->id = 23;
        tp->exec = ObjectStopLockOnExec;
        tp->disp = ObjectStopLockOnDisp;
        tp->dest = StopLockonSensorDestroy;
    }
}



void ObjectStopLockOnDisp(task *tp)
{
}

void StopLockonSensorDestroy(task *tp)
{
    EnemyReleaseGroup( tp );
}


void ObjectStopLockOnExec(task *tp)
{
    if (!CheckRangeOut(tp))
        CCL_Entry(tp);
}

#include "samt/core.h"
#include "sa2b_types.h"
#include <samt/sonic/c_colli/ccl_info.h>
#include "samt/ninja/njdraw.h"
#include "samt/ninja/njchunk.h"
#include "samt/ninja/njmotion.h"
#include "samt/ninja/gjmodel.h"
#include "samt/ninja/njbasic.h"
#include <stddef.h>

extern CCL_INFO HiddenBase2pFn0154d4CollisionShapes_01[2];
extern CCL_INFO HiddenBase2pFn0154d4CollisionShapes_02[1];

CCL_INFO HiddenBase2pFn0154d4CollisionShapes_01[2] = {
ASSET_HiddenBase2pFn0154d4CollisionShapes_01
};

CCL_INFO HiddenBase2pFn0154d4CollisionShapes_02[1] = {
ASSET_HiddenBase2pFn0154d4CollisionShapes_02
};

#include "samt/core.h"
#include "sa2b_types.h"
#include "samt/ninja/njdraw.h"
#include "samt/ninja/njchunk.h"
#include "samt/ninja/njmotion.h"
#include "samt/ninja/gjmodel.h"
#include "samt/ninja/njbasic.h"
#include <stddef.h>

extern char hidden_base_2p_assets_snowp01_texture_name[8];
extern char hidden_base_2p_assets_snowp02_texture_name[8];
extern char hidden_base_2p_assets_snowp03_texture_name[8];
extern char hidden_base_2p_assets_snowp04_texture_name[8];
extern char hidden_base_2p_assets_snowp05_texture_name[8];
extern char hidden_base_2p_assets_snowp06_texture_name[8];
extern char hidden_base_2p_assets_snowp07_texture_name[8];
extern char hidden_base_2p_assets_snowp08_texture_name[8];
extern NJS_TEXNAME hidden_base_2p_snow_puff_texture_names[8];
extern NJS_TEXLIST hidden_base_2p_snow_puff_texture_list;

char hidden_base_2p_assets_snowp01_texture_name[8] ATTRIBUTE_ALIGN(4) = "snowp01";

char hidden_base_2p_assets_snowp02_texture_name[8] ATTRIBUTE_ALIGN(4) = "snowp02";

char hidden_base_2p_assets_snowp03_texture_name[8] ATTRIBUTE_ALIGN(4) = "snowp03";

char hidden_base_2p_assets_snowp04_texture_name[8] ATTRIBUTE_ALIGN(4) = "snowp04";

char hidden_base_2p_assets_snowp05_texture_name[8] ATTRIBUTE_ALIGN(4) = "snowp05";

char hidden_base_2p_assets_snowp06_texture_name[8] ATTRIBUTE_ALIGN(4) = "snowp06";

char hidden_base_2p_assets_snowp07_texture_name[8] ATTRIBUTE_ALIGN(4) = "snowp07";

char hidden_base_2p_assets_snowp08_texture_name[8] ATTRIBUTE_ALIGN(4) = "snowp08";

NJS_TEXNAME hidden_base_2p_snow_puff_texture_names[8] = {
#include "assets/stg48D/hidden_base_2p_assets_100d88_texture_names.inc"
    { hidden_base_2p_assets_100d88_texture_names_fields_0(hidden_base_2p_assets_snowp01_texture_name) },
    { hidden_base_2p_assets_100d88_texture_names_fields_1(hidden_base_2p_assets_snowp02_texture_name) },
    { hidden_base_2p_assets_100d88_texture_names_fields_2(hidden_base_2p_assets_snowp03_texture_name) },
    { hidden_base_2p_assets_100d88_texture_names_fields_3(hidden_base_2p_assets_snowp04_texture_name) },
    { hidden_base_2p_assets_100d88_texture_names_fields_4(hidden_base_2p_assets_snowp05_texture_name) },
    { hidden_base_2p_assets_100d88_texture_names_fields_5(hidden_base_2p_assets_snowp06_texture_name) },
    { hidden_base_2p_assets_100d88_texture_names_fields_6(hidden_base_2p_assets_snowp07_texture_name) },
    { hidden_base_2p_assets_100d88_texture_names_fields_7(hidden_base_2p_assets_snowp08_texture_name) },
};

NJS_TEXLIST hidden_base_2p_snow_puff_texture_list = {
#include "assets/stg48D/hidden_base_2p_assets_100d88_texture_list.inc"
    hidden_base_2p_assets_100d88_texture_list_fields_0(hidden_base_2p_snow_puff_texture_names)
};

typedef char NJS_TEXNAMESize[(sizeof(NJS_TEXNAME) == 12) ? 1 : -1];

typedef char NJS_TEXLISTSize[(sizeof(NJS_TEXLIST) == 8) ? 1 : -1];

/* Snow particle allocation, motion, animation and lifetime. */
#include "common/snow_particle.h"

// Spawn a fading snow particle with a random spin and oscillation phase.
AL_PARTICLE_GC *ItemBoxCreateSnowParticle(const NJS_POINT3 *position, const NJS_VECTOR *velocity, f32 size)
{
    AL_PARTICLE_GC *particle = late_AllocParticle(&SnowParticleFadingStyle);
    if (particle != NULL) {
        particle->position = *position;
        particle->velocity = *velocity;
        particle->size = size;
        particle->angle = NJM_DEG_ANG((80.0f * ((1.0f / 32768.0f) * rand()) - 40.0f));
        particle->angularVelocity = NJM_DEG_ANG(((1.0f / 32768.0f) * rand() - 0.5f));
        particle->oscillationPhase = 16.0f * ((1.0f / 32768.0f) * rand());
        particle->animationFrame += (1.0f / 32768.0f) * rand();
    }
    return particle;
}
// Fold the second half of the period back toward zero.
u32 SnowParticleReflectPhase(u32 value, u32 halfRange)
{
    u32 period = halfRange * 2;
    u32 remainder = value % period;
    if (remainder >= halfRange) remainder = period - remainder;
    return remainder;
}

// Rock the snow particle as it moves and fade its last animation frame.
s32 SnowParticleUpdateFading(const AL_PARTICLE_GC_DESCRIPTOR *style, AL_PARTICLE_GC *particle)
{
    particle->angle = (u32)particle->angle + (u32)particle->angularVelocity;
    particle->size += style->growth;
    particle->position.x += particle->velocity.x;
    particle->position.y += particle->velocity.y;
    particle->position.z += particle->velocity.z;
    particle->velocity.x *= style->drag;
    particle->velocity.y = style->gravity + particle->velocity.y * style->drag;
    particle->velocity.z *= style->drag;
    particle->animationFrame += style->frameSpeed;
    particle->tilt = 0x4000 + NJM_DEG_ANG((s32)(SnowParticleReflectPhase((u32)particle->oscillationPhase, 16) - 8));
    particle->oscillationPhase += 0.26666668f;
    if ((u32)(s16)particle->animationFrame >= style->frameCount) {
        particle->animationFrame = (f32)(style->frameCount - 1);
        particle->color = (particle->color & 0xFFFFFF) | ((particle->color >> 1) & 0xFF000000);
        if ((particle->color & 0xFF000000) != 0) return 1;
        return 0;
    }
    return 1;
}
// Spawn a snow particle with a random spin and oscillation phase.
AL_PARTICLE_GC *SnowParticleCreate(const NJS_POINT3 *position, const NJS_VECTOR *velocity, f32 size)
{
    AL_PARTICLE_GC *particle = late_AllocParticle(&SnowParticleStyle);
    if (particle != NULL) {
        particle->position = *position;
        particle->velocity = *velocity;
        particle->size = size;
        particle->angle = NJM_DEG_ANG((80.0f * ((1.0f / 32768.0f) * rand()) - 40.0f));
        particle->angularVelocity = NJM_DEG_ANG((1.3f * ((1.0f / 32768.0f) * rand()) - 0.6f));
        particle->oscillationPhase = 16.0f * ((1.0f / 32768.0f) * rand());
        particle->animationFrame += (1.0f / 32768.0f) * rand();
    }
    return particle;
}
// Rock the snow particle as it moves until its animation ends.
s32 SnowParticleUpdate(const AL_PARTICLE_GC_DESCRIPTOR *style, AL_PARTICLE_GC *particle)
{
    particle->angle = (u32)particle->angle + (u32)particle->angularVelocity;
    particle->size += style->growth;
    particle->position.x += particle->velocity.x;
    particle->position.y += particle->velocity.y;
    particle->position.z += particle->velocity.z;
    particle->velocity.x *= style->drag;
    particle->velocity.y = style->gravity + particle->velocity.y * style->drag;
    particle->velocity.z *= style->drag;
    particle->animationFrame += style->frameSpeed;
    particle->tilt = 0x4000 + NJM_DEG_ANG((s32)(SnowParticleReflectPhase((u32)particle->oscillationPhase, 16) - 8));
    particle->oscillationPhase += 0.26666668f;
    if ((u32)(s16)particle->animationFrame >= style->frameCount) {
        particle->animationFrame = (f32)(style->frameCount - 1);
        return 0;
    }
    return 1;
}
// Advance the tinted particle's motion and stop it at the final frame.
s32 SnowParticleUpdateColored(const AL_PARTICLE_GC_DESCRIPTOR *style, AL_PARTICLE_GC *particle)
{
    particle->angle = (u32)particle->angle + (u32)particle->angularVelocity;
    particle->size += style->growth;
    particle->position.x += particle->velocity.x;
    particle->position.y += particle->velocity.y;
    particle->position.z += particle->velocity.z;
    particle->velocity.x *= style->drag;
    particle->velocity.y = style->gravity + particle->velocity.y * style->drag;
    particle->velocity.z *= style->drag;
    particle->animationFrame += style->frameSpeed;
    if ((u32)(s16)particle->animationFrame >= style->frameCount) {
        particle->animationFrame = (f32)(style->frameCount - 1);
        return 0;
    }
    return 1;
}
// Spawn a tinted snow particle using the supplied oscillation phase.
AL_PARTICLE_GC *SnowParticleCreateColored(const NJS_POINT3 *position, const NJS_VECTOR *velocity, f32 size, f32 phase)
{
    AL_PARTICLE_GC *particle = late_AllocParticle(&SnowParticleColoredStyle);
    if (particle != NULL) {
        particle->position = *position;
        particle->velocity = *velocity;
        particle->size = size;
        particle->angle = NJM_DEG_ANG((80.0f * ((1.0f / 32768.0f) * rand()) - 40.0f));
        particle->angularVelocity = NJM_DEG_ANG((0.2f * ((1.0f / 32768.0f) * rand()) - 0.1f));
        particle->oscillationPhase = phase;
        particle->animationFrame += (1.0f / 32768.0f) * rand();
        particle->color = SnowParticleColor;
    }
    return particle;
}



#include "OBJECT/chunk_geometry.h"
#include "samt/ninja/gjmodel.h"
#include "samt/ninja/njmotion.h"
#include "samt/sonic/land.h"
#include "samt/sonic/c_colli/ccl_info.h"
#include "samt/sonic/uvcng.h"
#include "samt/sonic/texture.h"
#include "samt/sonic/path.h"
#include "samt/sonic/light.h"
#include "common/emerald_types.h"
#include <common/snow_particle.h>





extern NJS_TEXLIST hidden_base_2p_snow_puff_texture_list;

AL_PARTICLE_GC_DESCRIPTOR SnowParticleFadingStyle = {
    1, &hidden_base_2p_snow_puff_texture_list, 0, 8,
    0.25f, 0.97f, 0.008f, 0.35f,
    SnowParticleUpdateFading, 75000.0f, NULL, 0, NULL, NULL
};

AL_PARTICLE_GC_DESCRIPTOR SnowParticleStyle = {
    1, &hidden_base_2p_snow_puff_texture_list, 0, 8,
    0.2f, 0.96f, 0.0065f, 0.05f,
    SnowParticleUpdate, 22500.0f, NULL, 0, NULL, NULL
};

AL_PARTICLE_GC_DESCRIPTOR SnowParticleColoredStyle = {
    0x101, &hidden_base_2p_snow_puff_texture_list, 0, 8,
    0.2f, 0.96f, 0.0065f, 0.05f,
    SnowParticleUpdateColored, 75000.0f, NULL, 0, NULL, NULL
};

#include "assets/stg48D/snow_particle_color.inc"

Uint32 SnowParticleColor =
ASSET_SnowParticleColor
;
