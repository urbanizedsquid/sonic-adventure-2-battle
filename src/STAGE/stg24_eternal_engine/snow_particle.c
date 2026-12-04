#include "assets/stg24D/drift_particle_settin.inc"

#include "common/drift_particle.h"
#include "samt/sonic/c_colli/ccl_info.h"

CCL_INFO eternal_engine_drift_particle_settings_collision_shapes[2] = {
ASSET_eternal_engine_drift_particle_settings_collision_shapes
};

#include "assets/stg24D/snow_textures.inc"

#include "sa2b_types.h"
#include "samt/sonic/task.h"
int32_t CheckRangeOut(task *tp);
#include "MAIN/enemy_work_api.h"
#include <samt/core.h>
#include <samt/sonic/task.h>
#include <samt/sonic/c_colli.h>

extern CCL_INFO eternal_engine_drift_particle_settings_collision_shapes[];
extern CCL_INFO eternal_engine_snow_textures_collision_shapes[];
extern void CCL_CalcRangeFromWork(colliwk *);

extern void EnemyReleaseGroup(task *);
void ObjectStopLSDDisp(task *);
void ObjectStopLSDDest(task *);
void ObjectStopLSDExec(task *);
void ObjectStopLockOnDisp(task *);
void StopLockonSensorDestroy(task *);
void ObjectStopLockOnExec(task *);
void StageVolumeCreate(task *tp)
{
    taskwk *twp = tp->twp;
    if (!CheckRangeOut(tp)) {
        twp->smode = twp->ang.z & 1;
        twp->wtimer = (unsigned short)twp->ang.x;
        twp->ang.x = 0;
        twp->ang.y &= ~255;
        twp->ang.z &= ~255;
        CCL_Init(tp, &eternal_engine_drift_particle_settings_collision_shapes[twp->smode], 1, 4);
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

void ObjectStopLockOn(task *tp)
{
    taskwk *twp = tp->twp;
    if (!CheckRangeOut(tp)) {
        EnemyAllocWork(tp);
        CCL_Init(tp, eternal_engine_snow_textures_collision_shapes, 1, 2);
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

#include <sa2b_types.h>
#include <samt/ninja/njdraw.h>
#include <samt/ninja/njchunk.h>
#include <samt/ninja/njmotion.h>
#include <samt/ninja/gjmodel.h>
#include <samt/ninja/njbasic.h>
#include <samt/sonic/c_colli/ccl_info.h>
#include <samt/sonic/uvcng.h>
#include <samt/sonic/land.h>

#ifndef __cdecl
#define __cdecl
#endif
#include <samt/sonic/set.h>
#include <samt/sonic/texture.h>
#include <samt/sonic/light.h>
#include <samt/sonic/path.h>
#include <OBJECT/debris_piece_canonical_types.h>
#include <stddef.h>

CCL_INFO eternal_engine_snow_textures_collision_shapes[1] = {
ASSET_eternal_engine_snow_textures_collision_shapes
};

#ifndef __cdecl
#define __cdecl
#endif








extern char eternal_engine_snowp01_label[8];
extern char eternal_engine_snowp02_label[8];
extern char eternal_engine_snowp03_label[8];
extern char eternal_engine_snowp04_label[8];
extern char eternal_engine_snowp05_label[8];
extern char eternal_engine_snowp06_label[8];
extern char eternal_engine_snowp07_label[8];
extern char eternal_engine_snowp08_label[8];
extern NJS_TEXNAME eternal_engine_snow_textures_texture_list_names[8];
extern NJS_TEXLIST eternal_engine_snow_textures_texture_list;

char eternal_engine_snowp01_label[8] __attribute__((aligned(4))) = "snowp01";

char eternal_engine_snowp02_label[8] __attribute__((aligned(4))) = "snowp02";

char eternal_engine_snowp03_label[8] __attribute__((aligned(4))) = "snowp03";

char eternal_engine_snowp04_label[8] __attribute__((aligned(4))) = "snowp04";

char eternal_engine_snowp05_label[8] __attribute__((aligned(4))) = "snowp05";

char eternal_engine_snowp06_label[8] __attribute__((aligned(4))) = "snowp06";

char eternal_engine_snowp07_label[8] __attribute__((aligned(4))) = "snowp07";

char eternal_engine_snowp08_label[8] __attribute__((aligned(4))) = "snowp08";

NJS_TEXNAME eternal_engine_snow_textures_texture_list_names[8] = {
#include "assets/stg24D/eternal_engine_snow_textures_texture_list_names.inc"
    { eternal_engine_snow_textures_texture_list_names_fields_0(eternal_engine_snowp01_label) },
    { eternal_engine_snow_textures_texture_list_names_fields_1(eternal_engine_snowp02_label) },
    { eternal_engine_snow_textures_texture_list_names_fields_2(eternal_engine_snowp03_label) },
    { eternal_engine_snow_textures_texture_list_names_fields_3(eternal_engine_snowp04_label) },
    { eternal_engine_snow_textures_texture_list_names_fields_4(eternal_engine_snowp05_label) },
    { eternal_engine_snow_textures_texture_list_names_fields_5(eternal_engine_snowp06_label) },
    { eternal_engine_snow_textures_texture_list_names_fields_6(eternal_engine_snowp07_label) },
    { eternal_engine_snow_textures_texture_list_names_fields_7(eternal_engine_snowp08_label) },
};

NJS_TEXLIST eternal_engine_snow_textures_texture_list = {
#include "assets/stg24D/eternal_engine_snow_textures_texture_list.inc"
    eternal_engine_snow_textures_texture_list_fields_0(eternal_engine_snow_textures_texture_list_names)
};

#include "assets/stg24D/snow_particle.inc"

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



#include "samt/core.h"

#include "include/chao/shared/al_particle_gc_local.h"
#include "sa2b_types.h"
#include "samt/ninja/njcommon.h"
#include "samt/ninja/njtexture.h"
#include <stddef.h>
#include "samt/sonic/c_colli/ccl_info.h"
#include "samt/ninja/njdraw.h"
#include "samt/sonic/light.h"
#include "samt/ninja/njchunk.h"

extern NJS_TEXLIST eternal_engine_snow_textures_texture_list;
extern s32 SnowParticleUpdateFading(const AL_PARTICLE_GC_DESCRIPTOR *, AL_PARTICLE_GC *);
extern s32 SnowParticleUpdate(const AL_PARTICLE_GC_DESCRIPTOR *, AL_PARTICLE_GC *);
extern s32 SnowParticleUpdateColored(const AL_PARTICLE_GC_DESCRIPTOR *, AL_PARTICLE_GC *);

AL_PARTICLE_GC_DESCRIPTOR SnowParticleFadingStyle = {
    1,     &eternal_engine_snow_textures_texture_list,       0,        8,    0.25f, 0.97f, 0.008f, 0.35f,
    SnowParticleUpdateFading, 75000.0f, NULL, 0,     NULL,  NULL
};

AL_PARTICLE_GC_DESCRIPTOR SnowParticleStyle = {
    1,     &eternal_engine_snow_textures_texture_list, 0,        8,    0.2f, 0.96f, 0.0065f, 0.05f,
    SnowParticleUpdate, 22500.0f, NULL, 0,    NULL,  NULL
};

AL_PARTICLE_GC_DESCRIPTOR SnowParticleColoredStyle = {
    257,   &eternal_engine_snow_textures_texture_list,        0,        8,    0.2f, 0.96f, 0.0065f, 0.05f,
    SnowParticleUpdateColored, 75000.0f, NULL, 0,    NULL,  NULL
};

u32 SnowParticleColor =
ASSET_SnowParticleColor
;

char eternal_engine_splash_a01_label[] __attribute__((aligned(8))) = "splash_a01";

char eternal_engine_splash_a02_label[] __attribute__((aligned(4))) = "splash_a02";

char eternal_engine_splash_a03_label[] __attribute__((aligned(4))) = "splash_a03";

char eternal_engine_splash_a04_label[] __attribute__((aligned(4))) = "splash_a04";

#include <samt/core.h>
#include <sa2b_types.h>
#include <samt/ninja/njdraw.h>
#include <samt/ninja/njchunk.h>
#include <samt/ninja/njmotion.h>
#include <samt/ninja/gjmodel.h>
#include <samt/ninja/njbasic.h>
#include <samt/sonic/task.h>
#include <samt/sonic/c_colli/ccl_info.h>
#include <samt/sonic/uvcng.h>
#include <samt/sonic/land.h>

#ifndef __cdecl
#define __cdecl
#endif
#include <samt/sonic/set.h>
#include <samt/sonic/texture.h>
#include <samt/sonic/light.h>
#include <samt/sonic/path.h>
#include <OBJECT/debris_piece_canonical_types.h>
#include <stddef.h>

extern char eternal_engine_splash_a01_label[11];
extern char eternal_engine_splash_a02_label[11];
extern char eternal_engine_splash_a03_label[11];
extern char eternal_engine_splash_a04_label[11];
extern char eternal_engine_splash_a05_label_2[11];
extern char eternal_engine_splash_a06_label_2[11];
extern char eternal_engine_splash_a07_label_2[11];
extern char eternal_engine_splash_a08_label_2[11];
extern NJS_TEXNAME eternal_engine_splash_textures_texture_list_names[8];
extern NJS_TEXLIST eternal_engine_splash_textures_texture_list;

char eternal_engine_splash_a05_label_2[11] __attribute__((aligned(4))) = "splash_a05";

char eternal_engine_splash_a06_label_2[11] __attribute__((aligned(4))) = "splash_a06";

char eternal_engine_splash_a07_label_2[11] __attribute__((aligned(4))) = "splash_a07";

char eternal_engine_splash_a08_label_2[11] __attribute__((aligned(4))) = "splash_a08";

NJS_TEXNAME eternal_engine_splash_textures_texture_list_names[8] = {
#include "assets/stg24D/eternal_engine_splash_textures_texture_list_names.inc"
    { eternal_engine_splash_textures_texture_list_names_fields_0(eternal_engine_splash_a01_label) },
    { eternal_engine_splash_textures_texture_list_names_fields_1(eternal_engine_splash_a02_label) },
    { eternal_engine_splash_textures_texture_list_names_fields_2(eternal_engine_splash_a03_label) },
    { eternal_engine_splash_textures_texture_list_names_fields_3(eternal_engine_splash_a04_label) },
    { eternal_engine_splash_textures_texture_list_names_fields_4(eternal_engine_splash_a05_label_2) },
    { eternal_engine_splash_textures_texture_list_names_fields_5(eternal_engine_splash_a06_label_2) },
    { eternal_engine_splash_textures_texture_list_names_fields_6(eternal_engine_splash_a07_label_2) },
    { eternal_engine_splash_textures_texture_list_names_fields_7(eternal_engine_splash_a08_label_2) },
};

NJS_TEXLIST eternal_engine_splash_textures_texture_list = {
#include "assets/stg24D/eternal_engine_splash_textures_texture_list.inc"
    eternal_engine_splash_textures_texture_list_fields_0(eternal_engine_splash_textures_texture_list_names)
};
