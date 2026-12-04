/** Hidden Base collision volumes, including a sensor that interrupts player lock-on. */
/* Keep the Stage23 bindings for the shared provider. */
#include "assets/stg30D/drift_particle_resources.inc"

#include "OBJECT/chunk_geometry.h"
#include "samt/ninja/njmotion.h"

#include "samt/sonic/c_colli/ccl_info.h"

#include "include/chao/shared/al_particle_gc_local.h"


CCL_INFO hidden_base_drift_particle_resources_collision_shapes[2] = {
ASSET_FinalRushDriftParticleCollisionShapes
};

#include "assets/stg23D/stage_collision_volumes.inc"

#include "sa2b_types.h"
#include "samt/sonic/task.h"
int32_t CheckRangeOut(task *tp);
#include "MAIN/enemy_work_api.h"
#include <samt/core.h>
#include <samt/sonic/task.h>
#include <samt/sonic/c_colli.h>

extern CCL_INFO hidden_base_drift_particle_resources_collision_shapes[];
extern CCL_INFO hidden_base_stage_collision_volumes_collision_shapes[];
extern void CCL_CalcRangeFromWork(colliwk *);

extern void EnemyReleaseGroup(task *);
void StageVolumeDisplay(task *);
void StageVolumeDestroy(task *);
void StageCollisionVolumesRegisterCollision(task *);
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
        CCL_Init(tp, &hidden_base_drift_particle_resources_collision_shapes[twp->smode], 1, 4);
        twp->cwp->info->a = twp->scl.x;
        twp->cwp->info->b = twp->scl.y;
        twp->cwp->info->c = twp->scl.z;
        if (twp->smode == 0) twp->cwp->info->angz = twp->ang.z;
        CCL_CalcRangeFromWork(twp->cwp);
        twp->id = 21;
        tp->exec = StageCollisionVolumesRegisterCollision;
        tp->disp = StageVolumeDisplay;
        tp->dest = StageVolumeDestroy;
    }
}



void StageVolumeDisplay(task *tp)
{
}


void StageVolumeDestroy(task *tp)
{
}

void StageCollisionVolumesRegisterCollision(task *tp)
{
    if (!CheckRangeOut(tp))
        CCL_Entry(tp);
}
void ObjectStopLockOn(task *tp)
{
    taskwk *twp = tp->twp;
    if (!CheckRangeOut(tp)) {
        EnemyAllocWork(tp);
        CCL_Init(tp, hidden_base_stage_collision_volumes_collision_shapes, 1, 2);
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
#include "samt/sonic/c_colli/ccl_info.h"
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

CCL_INFO hidden_base_stage_collision_volumes_collision_shapes[1] = {
ASSET_hidden_base_stage_collision_volumes_collision_shapes
};

extern char hidden_base_snowp01_label[8];

char hidden_base_snowp01_label[8] ATTRIBUTE_ALIGN(4) = "snowp01";

extern char hidden_base_snowp02_label[8];
extern char hidden_base_snowp03_label[8];
extern char hidden_base_snowp04_label[8];
extern char hidden_base_snowp05_label[8];
extern char hidden_base_snowp06_label[8];
extern char hidden_base_snowp07_label[8];
extern char hidden_base_snowp08_label[8];
extern NJS_TEXNAME hidden_base_stage_collision_volumes_texture_list_names[8];
extern NJS_TEXLIST hidden_base_stage_collision_volumes_texture_list;

char hidden_base_snowp02_label[8] ATTRIBUTE_ALIGN(4) = "snowp02";

char hidden_base_snowp03_label[8] ATTRIBUTE_ALIGN(4) = "snowp03";

char hidden_base_snowp04_label[8] ATTRIBUTE_ALIGN(4) = "snowp04";

char hidden_base_snowp05_label[8] ATTRIBUTE_ALIGN(4) = "snowp05";

char hidden_base_snowp06_label[8] ATTRIBUTE_ALIGN(4) = "snowp06";

char hidden_base_snowp07_label[8] ATTRIBUTE_ALIGN(4) = "snowp07";

char hidden_base_snowp08_label[8] ATTRIBUTE_ALIGN(4) = "snowp08";

NJS_TEXNAME hidden_base_stage_collision_volumes_texture_list_names[8] = {
#include "assets/stg23D/hidden_base_stage_collision_volumes_texture_list_names.inc"
    { hidden_base_stage_collision_volumes_texture_list_names_fields_0(hidden_base_snowp01_label) },
    { hidden_base_stage_collision_volumes_texture_list_names_fields_1(hidden_base_snowp02_label) },
    { hidden_base_stage_collision_volumes_texture_list_names_fields_2(hidden_base_snowp03_label) },
    { hidden_base_stage_collision_volumes_texture_list_names_fields_3(hidden_base_snowp04_label) },
    { hidden_base_stage_collision_volumes_texture_list_names_fields_4(hidden_base_snowp05_label) },
    { hidden_base_stage_collision_volumes_texture_list_names_fields_5(hidden_base_snowp06_label) },
    { hidden_base_stage_collision_volumes_texture_list_names_fields_6(hidden_base_snowp07_label) },
    { hidden_base_stage_collision_volumes_texture_list_names_fields_7(hidden_base_snowp08_label) },
};

NJS_TEXLIST hidden_base_stage_collision_volumes_texture_list = {
#include "assets/stg23D/hidden_base_stage_collision_volumes_texture_list.inc"
    hidden_base_stage_collision_volumes_texture_list_fields_0(hidden_base_stage_collision_volumes_texture_list_names)
};

typedef char NJS_TEXNAMESize[(sizeof(NJS_TEXNAME) == 12) ? 1 : -1];

typedef char NJS_TEXLISTSize[(sizeof(NJS_TEXLIST) == 8) ? 1 : -1];

#include "assets/stg23D/snowparticlecolor.inc"

#include "common/snow_particle.h"
#include <common/snow_particle.h>

/* Keep the Stage23 bindings for the shared provider. */



extern NJS_TEXLIST hidden_base_stage_collision_volumes_texture_list;

AL_PARTICLE_GC_DESCRIPTOR SnowParticleFadingStyle = {
    1,     &hidden_base_stage_collision_volumes_texture_list,     0,        8,
    0.25f, 0.97f, 0.008f, 0.35f,
    SnowParticleUpdateFading, 75000.0f, NULL, 0,     NULL,  NULL
};

AL_PARTICLE_GC_DESCRIPTOR SnowParticleStyle = {
    1,     &hidden_base_stage_collision_volumes_texture_list, 0,        8,
    0.2f, 0.96f, 0.0065f, 0.05f,
    SnowParticleUpdate,   22500.0f, NULL, 0,    NULL,  NULL
};

AL_PARTICLE_GC_DESCRIPTOR SnowParticleColoredStyle = {
    0x101, &hidden_base_stage_collision_volumes_texture_list,      0,        8,
    0.2f, 0.96f, 0.0065f, 0.05f,
    SnowParticleUpdateColored, 75000.0f, NULL, 0,    NULL,  NULL
};

u32 SnowParticleColor =
ASSET_SnowParticleColor
;

/* Snow particle allocation, motion, animation and lifetime. */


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
