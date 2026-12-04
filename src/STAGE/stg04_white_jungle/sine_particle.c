/* Keep the Prison Lane symbols for the shared particle and collision data. */


#include "assets/stg38D/ring_seed_and_collision_data.inc"

#include "OBJECT/chunk_geometry.h"
#include "samt/ninja/njmotion.h"

#include "include/chao/shared/al_particle_gc_local.h"

#include "OBJECT/particle_gc_phase_records.h"

#include "samt/sonic/c_colli/ccl_info.h"

extern NJS_TEXLIST DustTextureList;

Uint32 white_jungle_ring_seed_color[2] = {
ASSET_CannonsCoreKnucklesRingSeedAndCollisionUnsignedWordValues
};

Float white_jungle_ring_seed_drag =
ASSET_RingSeedDrag
;
Float RingSeedBounce_4 =
ASSET_RingSeedBounce
;
Float white_jungle_ring_seed_gravity =
ASSET_RingSeedGravity
;

char RingSeedTaskName[12] __attribute__((aligned(4))) = "LnSparkExec";

GC_FLOAT_PHASE_INITIAL white_jungle_ring_seed_and_collision_data_resource_payload = {
#include "assets/stg38D/CannonsCoreKnucklesRingSeedAndCollisionGcFloatPhaseInitial.inc"
    CannonsCoreKnucklesRingSeedAndCollisionGcFloatPhaseInitial_fields_0(NULL)
};

extern s32 FlutterParticleUpdateFading(const AL_PARTICLE_GC_DESCRIPTOR *, AL_PARTICLE_GC *);
extern s32 FlutterParticleUpdate(const AL_PARTICLE_GC_DESCRIPTOR *, AL_PARTICLE_GC *);

AL_PARTICLE_GC_DESCRIPTOR FlutterParticleFadingStyle = {
    0x2u, &DustTextureList, 0, 8,
    0.109999999f, 0.980000019f, 0.00650000013f, 0.0299999993f,
    FlutterParticleUpdateFading, 75000.0f, &white_jungle_ring_seed_and_collision_data_resource_payload, 0x0u, NULL, NULL,
};

AL_PARTICLE_GC_DESCRIPTOR FlutterParticleStyle = {
    0x2u, &DustTextureList, 0, 8,
    0.0599999987f, 0.980000019f, -0.00100000005f, 0.0500000007f,
    FlutterParticleUpdate, 22500.0f, &white_jungle_ring_seed_and_collision_data_resource_payload, 0x0u, NULL, NULL,
};

CCL_INFO collisionSphereInfo __attribute__((aligned(8))) = {
ASSET_collisionSphereInfo
};

CCL_INFO collisionCylinderInfo = {
ASSET_collisionCylinderInfo
};

CCL_INFO collisionRectangleInfo = {
ASSET_collisionRectangleInfo
};

CCL_INFO collisionWallInfo = {
ASSET_collisionWallInfo
};

CCL_INFO collisionWallCircleInfo = {
ASSET_collisionWallCircleInfo
};



#include "samt/core.h"
#include "sa2b_types.h"
#include "samt/ninja/njchunk.h"
#include "samt/ninja/njmotion.h"
#include "samt/ninja/gjmodel.h"
#include "samt/ninja/njbasic.h"
#include "samt/sonic/c_colli/ccl_info.h"
#include "samt/sonic/uvcng.h"
#include "samt/sonic/land.h"

#ifndef __cdecl
#define __cdecl
#endif
#include "samt/sonic/set.h"
#include "samt/sonic/texture.h"
#include "samt/sonic/light.h"
#include "samt/sonic/path.h"

extern char white_jungle_ring01_label_2[7];
extern char white_jungle_ring02_label_2[7];
extern char white_jungle_ring03_label_2[7];
extern char white_jungle_ring04_label_2[7];
extern char white_jungle_ring05_label_2[7];
extern char white_jungle_ring06_label_2[7];
extern char white_jungle_ring07_label_2[7];
extern char white_jungle_ring08_label_2[7];
extern NJS_TEXNAME white_jungle_ring_textures_texture_names[8];
extern NJS_TEXLIST RingGroupTextures;

char white_jungle_ring01_label_2[] __attribute__((aligned(4))) = "ring01";
char white_jungle_ring02_label_2[] __attribute__((aligned(4))) = "ring02";

char white_jungle_ring03_label_2[7] __attribute__((aligned(4))) = "ring03";

char white_jungle_ring04_label_2[7] __attribute__((aligned(4))) = "ring04";

char white_jungle_ring05_label_2[7] __attribute__((aligned(4))) = "ring05";

char white_jungle_ring06_label_2[7] __attribute__((aligned(4))) = "ring06";

char white_jungle_ring07_label_2[7] __attribute__((aligned(4))) = "ring07";

char white_jungle_ring08_label_2[7] __attribute__((aligned(4))) = "ring08";

NJS_TEXNAME white_jungle_ring_textures_texture_names[8] = {
#include "assets/stg04D/white_jungle_ring_textures_texture_names.inc"
    { white_jungle_ring_textures_texture_names_fields_0(white_jungle_ring01_label_2) },
    { white_jungle_ring_textures_texture_names_fields_1(white_jungle_ring02_label_2) },
    { white_jungle_ring_textures_texture_names_fields_2(white_jungle_ring03_label_2) },
    { white_jungle_ring_textures_texture_names_fields_3(white_jungle_ring04_label_2) },
    { white_jungle_ring_textures_texture_names_fields_4(white_jungle_ring05_label_2) },
    { white_jungle_ring_textures_texture_names_fields_5(white_jungle_ring06_label_2) },
    { white_jungle_ring_textures_texture_names_fields_6(white_jungle_ring07_label_2) },
    { white_jungle_ring_textures_texture_names_fields_7(white_jungle_ring08_label_2) },
};

NJS_TEXLIST RingGroupTextures = {
#include "assets/stg04D/RingGroupTextures.inc"
    RingGroupTextures_fields_0(white_jungle_ring_textures_texture_names)
};

#include "src/OBJECT/shared/assets/white_jungle/white_jungle_descriptors.inc"

#include "common/sine_particle.h"

// Start a swaying particle with a random angle, spin and initial frame.
AL_PARTICLE_GC *SineParticleCreate(const NJS_POINT3 *position,
                          const NJS_VECTOR *velocity, f32 size)
{
    AL_PARTICLE_GC *particle = late_AllocParticle(&SineParticleStyle);
    if (particle) {
        particle->position = *position;
        particle->velocity = *velocity;
        particle->size = size;
        /* Degree offsets are converted to Ninja angle units. */
        particle->angle = (Angle)(182.04445f * (15.0f * (0.000030517578125f * (f32)rand()) - 7.5f));
        particle->angularVelocity = (Angle)(182.04445f * (0.000030517578125f * (f32)rand() - 0.5f));
        particle->phase = 0;
        particle->animationFrame = 0.5f * (0.000030517578125f * (f32)rand());
    }
    return particle;
}
// Tilt the particle along a sine wave, then fade its last animation frame.
s32 SineParticleUpdate(const AL_PARTICLE_GC_DESCRIPTOR *style, AL_PARTICLE_GC *particle)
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
    particle->tilt = 0x4000 + (Angle)(182.04445f * (10.0f * njSin(particle->phase)));
    particle->phase = (u32)particle->phase + 0x222u;
    if ((u32)(s16)particle->animationFrame >= style->frameCount) {
        particle->animationFrame = style->frameCount - 1;
        particle->color = (particle->color & 0x00FFFFFF) | ((particle->color >> 1) & 0xFF000000);
        if (particle->color & 0xFF000000)
            return 1;
        else
            return 0;
    }
    return 1;
}
// Start the fast particle variant with a random angle, spin and initial frame.
AL_PARTICLE_GC *MakeParticle(const NJS_POINT3 *position,
                                   const NJS_VECTOR *velocity, f32 size)
{
    AL_PARTICLE_GC *particle = late_AllocParticle(&SineParticleFastStyle);
    if (particle) {
        particle->position = *position;
        particle->velocity = *velocity;
        particle->size = size;
        particle->angle = (Angle)(182.04445f * (10.0f * (0.000030517578125f * (f32)rand()) - 5.0f));
        particle->angularVelocity = (Angle)(182.04445f * (0.000030517578125f * (f32)rand() - 0.5f));
        particle->phase = 0;
        particle->animationFrame = 0.5f * (0.000030517578125f * (f32)rand());
    }
    return particle;
}
// Tilt the particle along a sine wave, then fade its last animation frame.
s32 SineParticleUpdateFast(const AL_PARTICLE_GC_DESCRIPTOR *style, AL_PARTICLE_GC *particle)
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
    particle->tilt = 0x4000 + (Angle)(182.04445f * (10.0f * njSin(particle->phase)));
    particle->phase = (u32)particle->phase + 0x222u;
    if ((u32)(s16)particle->animationFrame >= style->frameCount) {
        particle->animationFrame = style->frameCount - 1;
        particle->color = (particle->color & 0x00FFFFFF) | ((particle->color >> 1) & 0xFF000000);
        if (particle->color & 0xFF000000)
            return 1;
        else
            return 0;
    }
    return 1;
}
