#include "OBJECT/chunk_geometry.h"

#include "samt/sonic/task.h"

#include "include/chao/shared/al_particle_gc_local.h"

#include "OBJECT/particle_gc_phase_records.h"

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

NJS_TEXNAME metal_harbor_2p_stage_hud_texture_names[8] = {
#include "assets/stg57D/metal_harbor_2p_stage_hud_texture_names.inc"
    { metal_harbor_2p_stage_hud_texture_names_fields_0(TextureNameRoketthrust01) },
    { metal_harbor_2p_stage_hud_texture_names_fields_1(TextureNameRoketthrust02) },
    { metal_harbor_2p_stage_hud_texture_names_fields_2(TextureNameRoketthrust03) },
    { metal_harbor_2p_stage_hud_texture_names_fields_3(TextureNameRoketthrust04) },
    { metal_harbor_2p_stage_hud_texture_names_fields_4(TextureNameRoketthrust05) },
    { metal_harbor_2p_stage_hud_texture_names_fields_5(TextureNameRoketthrust06) },
    { metal_harbor_2p_stage_hud_texture_names_fields_6(TextureNameRoketthrust07) },
    { metal_harbor_2p_stage_hud_texture_names_fields_7(TextureNameRoketthrust08) },
};

NJS_TEXLIST metal_harbor_2p_stage_hud_texture_list = {
#include "assets/stg57D/metal_harbor_2p_stage_hud_texture_list.inc"
    metal_harbor_2p_stage_hud_texture_list_fields_0(metal_harbor_2p_stage_hud_texture_names)
};

extern s32 IntegrateGrowingParticle(const AL_PARTICLE_GC_DESCRIPTOR *, AL_PARTICLE_GC *);
extern s32 FloorDriftParticleUpdate(const AL_PARTICLE_GC_DESCRIPTOR *, AL_PARTICLE_GC *);

AL_PARTICLE_GC_DESCRIPTOR metal_harbor_2p_stage_hud_particle_descriptors_01 = {
    0x1u, &metal_harbor_2p_stage_hud_texture_list, 0, 8,
    0.5f, 0.930000007f, 0.00700000022f, 0.0700000003f,
    IntegrateGrowingParticle, 22500.0f, NULL, 0x0u, NULL, NULL,
};

AL_PARTICLE_GC_DESCRIPTOR metal_harbor_2p_stage_hud_particle_descriptors_02 = {
    0x1u, &metal_harbor_2p_stage_hud_texture_list, 0, 8,
    0.600000024f, 0.949999988f, 0.00800000038f, 0.0700000003f,
    FloorDriftParticleUpdate, 22500.0f, NULL, 0x0u, NULL, NULL,
};

extern s32 SnowParticleUpdateFading(const AL_PARTICLE_GC_DESCRIPTOR *, AL_PARTICLE_GC *);
extern s32 SnowParticleUpdate(const AL_PARTICLE_GC_DESCRIPTOR *, AL_PARTICLE_GC *);
extern s32 SnowParticleUpdateColored(const AL_PARTICLE_GC_DESCRIPTOR *, AL_PARTICLE_GC *);

#include <include/chao/shared/al_particle_gc_local.h>
#include <samt/ninja/njmatrix.h>
#include <stdlib.h>

size_assert(AL_PARTICLE_GC, 0x40);
size_assert(AL_PARTICLE_GC_DESCRIPTOR, 0x38);
extern AL_PARTICLE_GC *late_AllocParticle(AL_PARTICLE_GC_DESCRIPTOR *);
extern AL_PARTICLE_GC_DESCRIPTOR metal_harbor_2p_stage_hud_particle_descriptors_01;
extern AL_PARTICLE_GC_DESCRIPTOR metal_harbor_2p_stage_hud_particle_descriptors_02;
extern AL_PARTICLE_GC_DESCRIPTOR metal_harbor_2p_drift_particle_settings_particle_descriptors;
f32 MetalHarbor2pSceneFloatValue;
// Spawn the particle with its starting velocity and randomize its rotation and animation frame.
AL_PARTICLE_GC *CreateDriftParticle(const NJS_POINT3 *position, const NJS_VECTOR *velocity,
                                    f32 size)
{
    AL_PARTICLE_GC *particle =
        late_AllocParticle(&metal_harbor_2p_stage_hud_particle_descriptors_01);
    if (particle != NULL) {
        particle->position = *position;
        particle->velocity = *velocity;
        particle->size = size;
        particle->angle = (s32)(182.04445f * (20.0f * (0.000030517578f * rand()) - 10.0f));
        particle->tilt = 0x4000 + (s32)(182.04445f * (10.0f * (0.000030517578f * rand()) - 5.0f));
        particle->angularVelocity = (s32)(182.04445f * (0.000030517578f * rand() - 0.5f));
        particle->animationFrame += 0.000030517578f * rand();
    }
    return particle;
}

s32 IntegrateGrowingParticle(const AL_PARTICLE_GC_DESCRIPTOR *style, AL_PARTICLE_GC *particle)
{
    particle->angle += particle->angularVelocity;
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
AL_PARTICLE_GC *CreateFloorDriftParticle(const NJS_POINT3 *position, const NJS_VECTOR *velocity,
                                         f32 size, f32 groundHeight)
{
    AL_PARTICLE_GC *particle =
        late_AllocParticle(&metal_harbor_2p_stage_hud_particle_descriptors_02);
    if (particle != NULL) {
        particle->position = *position;
        particle->velocity = *velocity;
        particle->size = size;
        particle->angle = (s32)(182.04445f * (20.0f * (0.000030517578f * rand()) - 10.0f));
        particle->angularVelocity = (s32)(182.04445f * (0.000030517578f * rand() - 0.5f));
        particle->tilt = 0x4000 + (s32)(182.04445f * (10.0f * (0.000030517578f * rand()) - 5.0f));
        particle->groundHeight = groundHeight;
        particle->animationFrame += 0.000030517578f * rand();
    }
    return particle;
}

/** Turns falling rocket particles into motion along the floor when they land. */
s32 FloorDriftParticleUpdate(const AL_PARTICLE_GC_DESCRIPTOR *style, AL_PARTICLE_GC *particle)
{
    f32 speed;
    f32 scale;
    particle->angle += particle->angularVelocity;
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
            particle->velocity.x = 0.1f * (0.000030517578f * rand() - 0.5f);
            particle->velocity.z = 0.1f * (0.000030517578f * rand() - 0.5f);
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
// Spawn the particle with its starting velocity and randomize its rotation and animation frame.
AL_PARTICLE_GC *CreateHighGroundDriftParticle(const NJS_POINT3 *position,
                                              const NJS_VECTOR *velocity, f32 size,
                                              f32 groundHeight)
{
    AL_PARTICLE_GC *particle =
        late_AllocParticle(&metal_harbor_2p_drift_particle_settings_particle_descriptors);
    if (particle != NULL) {
        particle->position = *position;
        particle->velocity = *velocity;
        particle->size = size;
        particle->angle = (s32)(182.04445f * (20.0f * (0.000030517578f * rand()) - 10.0f));
        particle->angularVelocity = (s32)(182.04445f * (0.000030517578f * rand() - 0.5f));
        particle->tilt = 0x4000 + (s32)(182.04445f * (10.0f * (0.000030517578f * rand()) - 5.0f));
        particle->groundHeight = groundHeight;
        particle->animationFrame += 0.000030517578f * rand();
    }
    return particle;
}

s32 UpdateFadingGroundDriftParticle(const AL_PARTICLE_GC_DESCRIPTOR *style,
                                    AL_PARTICLE_GC *particle)
{
    f32 speed;
    f32 scale;
    particle->angle += particle->angularVelocity;
    particle->size += style->growth;
    particle->position.x += particle->velocity.x;
    particle->position.y += particle->velocity.y;
    particle->position.z += particle->velocity.z;
    particle->velocity.x *= style->drag;
    particle->velocity.y = style->gravity + particle->velocity.y * style->drag;
    particle->velocity.z *= style->drag;
    particle->animationFrame += style->frameSpeed;
    /* Ease descending motion near the floor while retaining 99.5% of speed. */
    if (particle->velocity.y < 0.0f && particle->position.y < 50.0f + particle->groundHeight) {
        speed = njScalor(&particle->velocity);
        particle->velocity.y *= 0.93f;
        scale = (0.995f * speed) / njScalor(&particle->velocity);
        particle->velocity.x *= scale;
        particle->velocity.y *= scale;
        particle->velocity.z *= scale;
    }
    /* At the floor, apply the external bounce factor and preserve original speed.
     * Supply a small random direction when that projection is near zero. */
    if (particle->position.y < particle->groundHeight) {
        speed = njScalor(&particle->velocity);
        particle->velocity.y *= MetalHarbor2pSceneFloatValue;
        scale = njScalor(&particle->velocity);
        if (scale < 0.001f) {
            particle->velocity.x = 0.1f * (0.000030517578f * rand() - 0.5f);
            particle->velocity.z = 0.1f * (0.000030517578f * rand() - 0.5f);
            scale = njScalor(&particle->velocity);
        }
        scale = speed / scale;
        particle->velocity.x *= scale;
        particle->velocity.y *= scale;
        particle->velocity.z *= scale;
        particle->position.y = particle->groundHeight;
    }
    scale = (f32)(particle->color >> 24);
    scale /= 255.0f;
    scale *= 239.19f;
    particle->color = (particle->color & 0xFFFFFF) | ((u32)(s32)scale << 24);
    if ((u32)(s16)particle->animationFrame >= style->frameCount || (particle->color >> 24) < 3) {
        particle->animationFrame = (f32)(style->frameCount - 1);
        return 0;
    }
    return 1;
}

#include "include/chao/shared/al_particle_gc_local.h"

extern NJS_TEXLIST metal_harbor_2p_stage_hud_texture_list;

s32 UpdateFadingGroundDriftParticle(const AL_PARTICLE_GC_DESCRIPTOR *, AL_PARTICLE_GC *);

AL_PARTICLE_GC_DESCRIPTOR metal_harbor_2p_drift_particle_settings_particle_descriptors = {
    1, &metal_harbor_2p_stage_hud_texture_list, 0, 8,
    0.35f, 0.86f, 0.3f, 0.2f,
    UpdateFadingGroundDriftParticle, 40000.0f, NULL, 0, NULL, NULL,
};
