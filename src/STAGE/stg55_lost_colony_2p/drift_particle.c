
#include "common/drift_particle.h"



// Spawn the particle with its starting velocity and randomize its rotation and animation frame.
void *CreateDriftParticle(const NJS_POINT3 *position, const NJS_VECTOR *velocity, f32 size)
{
    AL_PARTICLE_GC *particle = late_AllocParticle(&DriftParticleStyle);
    if (particle != NULL) {
        particle->position = *position;
        particle->velocity = *velocity;
        particle->size = size;
        particle->angle = (Angle)(182.04445f * (20.0f * (0.000030517578125f * rand()) - 10.0f));
        particle->tilt = 0x4000 + (Angle)(182.04445f * (10.0f * (0.000030517578125f * rand()) - 5.0f));
        particle->angularVelocity = (Angle)(182.04445f * (0.000030517578125f * rand() - 0.5f));
        particle->animationFrame += 0.000030517578125f * rand();
    }
    return particle;
}

s32 DriftUpdateParticle(const AL_PARTICLE_GC_DESCRIPTOR *style, AL_PARTICLE_GC *particle)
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
// Spawn the particle with its starting velocity and randomize its rotation and animation frame.
void *CreateFloorDriftParticle(const NJS_POINT3 *position, const NJS_VECTOR *velocity, f32 size, f32 groundHeight)
{
    AL_PARTICLE_GC *particle = late_AllocParticle(&FloorDriftParticleStyle);
    if (particle != NULL) {
        particle->position = *position;
        particle->velocity = *velocity;
        particle->size = size;
        particle->angle = (Angle)(182.04445f * (20.0f * (0.000030517578125f * rand()) - 10.0f));
        particle->angularVelocity = (Angle)(182.04445f * (0.000030517578125f * rand() - 0.5f));
        particle->tilt = 0x4000 + (Angle)(182.04445f * (10.0f * (0.000030517578125f * rand()) - 5.0f));
        particle->groundHeight = groundHeight;
        particle->animationFrame += 0.000030517578125f * rand();
    }
    return particle;
}

s32 FloorDriftParticleUpdate(const AL_PARTICLE_GC_DESCRIPTOR *style, AL_PARTICLE_GC *particle)
{
    f32 speed;
    f32 scale;
    particle->angle = (u32)particle->angle + (u32)particle->angularVelocity;
    particle->size += style->growth;
    particle->position.x += particle->velocity.x;
    particle->position.y += particle->velocity.y;
    particle->position.z += particle->velocity.z;
    particle->velocity.x *= style->drag;
    particle->velocity.y = style->gravity + particle->velocity.y * style->drag;
    particle->velocity.z *= style->drag;
    particle->animationFrame += style->frameSpeed;
    /* Ease descending motion near the floor while retaining 99% of speed. */
    if (particle->velocity.y < 0.0f && particle->position.y < 10.0f + particle->groundHeight) {
        speed = njScalor(&particle->velocity);
        particle->velocity.y *= 0.94f;
        scale = (0.99f * speed) / njScalor(&particle->velocity);
        particle->velocity.x *= scale;
        particle->velocity.y *= scale;
        particle->velocity.z *= scale;
    }
    /* At the floor, redirect the original speed into the horizontal plane.
     * Supply a small random direction when that projection is near zero. */
    if (particle->position.y < particle->groundHeight) {
        speed = njScalor(&particle->velocity);
        particle->velocity.y = 0.0f;
        scale = njScalor(&particle->velocity);
        if (scale < 0.001f) {
            particle->velocity.x = 0.1f * (0.000030517578125f * rand() - 0.5f);
            particle->velocity.z = 0.1f * (0.000030517578125f * rand() - 0.5f);
            scale = njScalor(&particle->velocity);
        }
        scale = speed / scale;
        particle->velocity.x *= scale;
        particle->velocity.y *= scale;
        particle->velocity.z *= scale;
        particle->position.y = particle->groundHeight;
    }
    if ((u32)(s16)particle->animationFrame >= style->frameCount) {
        particle->animationFrame = (f32)(style->frameCount - 1);
        return 0;
    }
    return 1;
}




#include "OBJECT/chunk_geometry.h"

#include "samt/sonic/task.h"

#include "include/chao/shared/al_particle_gc_local.h"


#include "common/ef_crash3d.h"

#include "samt/sonic/c_colli/ccl_info.h"

size_assert(AL_PARTICLE_GC_DESCRIPTOR, 56);

typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[32];
    Uint32 end;
} CnkNormalStream32;

extern s32 FallingParticleUpdate(const AL_PARTICLE_GC_DESCRIPTOR *, AL_PARTICLE_GC *);

extern s32 FlashParticleUpdate(const AL_PARTICLE_GC_DESCRIPTOR *, AL_PARTICLE_GC *);

extern s32 SparkParticleUpdate(const AL_PARTICLE_GC_DESCRIPTOR *, AL_PARTICLE_GC *);

extern s32 FlutterParticleUpdateFading(const AL_PARTICLE_GC_DESCRIPTOR *, AL_PARTICLE_GC *);
extern s32 FlutterParticleUpdate(const AL_PARTICLE_GC_DESCRIPTOR *, AL_PARTICLE_GC *);

extern NJS_TEXLIST RingGroupTextures;

extern s32 SineParticleUpdate(const AL_PARTICLE_GC_DESCRIPTOR *, AL_PARTICLE_GC *);
extern s32 SineParticleUpdateFast(const AL_PARTICLE_GC_DESCRIPTOR *, AL_PARTICLE_GC *);

AL_PARTICLE_GC_DESCRIPTOR SineParticleStyle = {
    0x1u, &RingGroupTextures, 0, 8,
    0.0900000036f, 0.980000019f, -0.00999999978f, 0.00100000005f,
    SineParticleUpdate, 40000.0f, NULL, 0x0u, NULL, NULL,
};

AL_PARTICLE_GC_DESCRIPTOR SineParticleFastStyle = {
    0x1u, &RingGroupTextures, 0, 8,
    0.400000006f, 0.970000029f, -0.00150000001f, 0.00499999989f,
    SineParticleUpdateFast, 90000.0f, NULL, 0x0u, NULL, NULL,
};

char TextureNameRoketthrust01[14] __attribute__((aligned(4))) = "roketthrust01";
char TextureNameRoketthrust02[14] __attribute__((aligned(4))) = "roketthrust02";
char TextureNameRoketthrust03[14] __attribute__((aligned(4))) = "roketthrust03";
char TextureNameRoketthrust04[14] __attribute__((aligned(4))) = "roketthrust04";
char TextureNameRoketthrust05[14] __attribute__((aligned(4))) = "roketthrust05";
char TextureNameRoketthrust06[14] __attribute__((aligned(4))) = "roketthrust06";
char TextureNameRoketthrust07[14] __attribute__((aligned(4))) = "roketthrust07";
char TextureNameRoketthrust08[14] __attribute__((aligned(4))) = "roketthrust08";

NJS_TEXNAME lost_colony_2p_stage_hud_texture_descriptors[8] = {
#include "assets/stg55D/lost_colony_2p_stage_hud_texture_descriptors.inc"
    { lost_colony_2p_stage_hud_texture_descriptors_fields_0(TextureNameRoketthrust01) },
    { lost_colony_2p_stage_hud_texture_descriptors_fields_1(TextureNameRoketthrust02) },
    { lost_colony_2p_stage_hud_texture_descriptors_fields_2(TextureNameRoketthrust03) },
    { lost_colony_2p_stage_hud_texture_descriptors_fields_3(TextureNameRoketthrust04) },
    { lost_colony_2p_stage_hud_texture_descriptors_fields_4(TextureNameRoketthrust05) },
    { lost_colony_2p_stage_hud_texture_descriptors_fields_5(TextureNameRoketthrust06) },
    { lost_colony_2p_stage_hud_texture_descriptors_fields_6(TextureNameRoketthrust07) },
    { lost_colony_2p_stage_hud_texture_descriptors_fields_7(TextureNameRoketthrust08) },
};

NJS_TEXLIST LostColony2pStageHudTextureList = {
#include "assets/stg55D/LostColony2pStageHudTextureList.inc"
    LostColony2pStageHudTextureList_fields_0(lost_colony_2p_stage_hud_texture_descriptors)
};




AL_PARTICLE_GC_DESCRIPTOR DriftParticleStyle = {
    0x1u, &LostColony2pStageHudTextureList, 0, 8,
    0.5f, 0.930000007f, 0.00700000022f, 0.0700000003f,
    DriftUpdateParticle, 22500.0f, NULL, 0x0u, NULL, NULL,
};

AL_PARTICLE_GC_DESCRIPTOR FloorDriftParticleStyle = {
    0x1u, &LostColony2pStageHudTextureList, 0, 8,
    0.600000024f, 0.949999988f, 0.00800000038f, 0.0700000003f,
    FloorDriftParticleUpdate, 22500.0f, NULL, 0x0u, NULL, NULL,
};

extern s32 SnowParticleUpdateFading(const AL_PARTICLE_GC_DESCRIPTOR *, AL_PARTICLE_GC *);
extern s32 SnowParticleUpdate(const AL_PARTICLE_GC_DESCRIPTOR *, AL_PARTICLE_GC *);
extern s32 SnowParticleUpdateColored(const AL_PARTICLE_GC_DESCRIPTOR *, AL_PARTICLE_GC *);

#include "assets/stg55D/stage_collision_objects.inc"

#include <MAIN/enemy_work_api.h>
#include <samt/core.h>
#include <samt/sonic/task.h>
#include <samt/sonic/c_colli.h>
#include "OBJECT/chunk_geometry.h"
#include "samt/sonic/c_colli/ccl_info.h"

extern int32_t CheckRangeOut(task *);

extern CCL_INFO LostColony2pStageCollisionObjectsCollisionShapes_01[];

extern CCL_INFO LostColony2pStageCollisionObjectsCollisionShapes_02[];

#include <common/spring_player_platform.h>

extern void EnemyReleaseGroup(task *);

void ObjectStopLSDDisp(task *);

void ObjectStopLSDDest(task *);

void ObjectStopLSDExec(task *);

void ObjectStopLockOnDisp(task *);

void StopLockonSensorDestroy(task *);

void ObjectStopLockOnExec(task *);

CCL_INFO LostColony2pStageCollisionObjectsCollisionShapes_01[2] = {
ASSET_LostColony2pStageCollisionObjectsCollisionShapes_01
};

CCL_INFO LostColony2pStageCollisionObjectsCollisionShapes_02[1] = {
ASSET_LostColony2pStageCollisionObjectsCollisionShapes_02
};
// Select the collision shape from the low Z-angle bit and size it from the placement scale.
void StageVolumeCreate(task *tp)
{
    taskwk *twp = tp->twp;
    if (!CheckRangeOut(tp)) {
        twp->smode = twp->ang.z & 1;
        twp->wtimer = (unsigned short)twp->ang.x;
        twp->ang.x = 0;
        twp->ang.y &= ~255;
        twp->ang.z &= ~255;
        CCL_Init(tp, &LostColony2pStageCollisionObjectsCollisionShapes_01[twp->smode], 1, 4);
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
void ObjectStopLockOn(task *tp)
{
    taskwk *twp = tp->twp;
    if (!CheckRangeOut(tp)) {
        EnemyAllocWork(tp);
        CCL_Init(tp, LostColony2pStageCollisionObjectsCollisionShapes_02, 1, 2);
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
