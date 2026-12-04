/* Keep the Stage06 bindings for the shared provider. */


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

#define __cdecl
#include <samt/sonic/set.h>
#include <samt/sonic/texture.h>
#include <samt/sonic/light.h>
#include <samt/sonic/path.h>
#include <OBJECT/debris_piece_canonical_types.h>
#include <stddef.h>

extern char sky_rail_roketthrust01_label_2[14];
extern char shared_rocket_thrust_textures_roketthrust02_text[14];
extern char shared_rocket_thrust_textures_roketthrust03_text[14];
extern char shared_rocket_thrust_textures_roketthrust04_text[14];
extern char shared_rocket_thrust_textures_roketthrust05_text[14];
extern char shared_rocket_thrust_textures_roketthrust06_text[14];
extern char shared_rocket_thrust_textures_roketthrust07_text[14];
extern char shared_rocket_thrust_textures_roketthrust08_text[14];
extern NJS_TEXNAME shared_rocket_thrust_textures_texture_names[8];
extern NJS_TEXLIST sky_rail_rocket_thrust_textures_texture_lists;

char shared_rocket_thrust_textures_roketthrust02_text[14] __attribute__((aligned(4))) = "roketthrust02";

char shared_rocket_thrust_textures_roketthrust03_text[14] __attribute__((aligned(4))) = "roketthrust03";

char shared_rocket_thrust_textures_roketthrust04_text[14] __attribute__((aligned(4))) = "roketthrust04";

char shared_rocket_thrust_textures_roketthrust05_text[14] __attribute__((aligned(4))) = "roketthrust05";

char shared_rocket_thrust_textures_roketthrust06_text[14] __attribute__((aligned(4))) = "roketthrust06";

char shared_rocket_thrust_textures_roketthrust07_text[14] __attribute__((aligned(4))) = "roketthrust07";

char shared_rocket_thrust_textures_roketthrust08_text[14] __attribute__((aligned(4))) = "roketthrust08";

NJS_TEXNAME shared_rocket_thrust_textures_texture_names[8] = {
#include "assets/stg24D/shared_rocket_thrust_textures_texture_names.inc"
    { shared_rocket_thrust_textures_texture_names_fields_0(sky_rail_roketthrust01_label_2) },
    { shared_rocket_thrust_textures_texture_names_fields_1(shared_rocket_thrust_textures_roketthrust02_text) },
    { shared_rocket_thrust_textures_texture_names_fields_2(shared_rocket_thrust_textures_roketthrust03_text) },
    { shared_rocket_thrust_textures_texture_names_fields_3(shared_rocket_thrust_textures_roketthrust04_text) },
    { shared_rocket_thrust_textures_texture_names_fields_4(shared_rocket_thrust_textures_roketthrust05_text) },
    { shared_rocket_thrust_textures_texture_names_fields_5(shared_rocket_thrust_textures_roketthrust06_text) },
    { shared_rocket_thrust_textures_texture_names_fields_6(shared_rocket_thrust_textures_roketthrust07_text) },
    { shared_rocket_thrust_textures_texture_names_fields_7(shared_rocket_thrust_textures_roketthrust08_text) },
};

NJS_TEXLIST sky_rail_rocket_thrust_textures_texture_lists = {
#include "assets/stg24D/eternal_engine_rocket_thrust_textures_texture_list.inc"
    eternal_engine_rocket_thrust_textures_texture_list_fields_0(shared_rocket_thrust_textures_texture_names)
};

/* Keep the Stage06 bindings for the shared provider. */
#include "OBJECT/chunk_geometry.h"
#include "samt/ninja/njmotion.h"

#include "include/chao/shared/al_particle_gc_local.h"

extern NJS_TEXLIST sky_rail_rocket_thrust_textures_texture_lists;
extern s32 DriftUpdateParticle(const AL_PARTICLE_GC_DESCRIPTOR *, AL_PARTICLE_GC *);
extern s32 FloorDriftParticleUpdate(const AL_PARTICLE_GC_DESCRIPTOR *, AL_PARTICLE_GC *);

AL_PARTICLE_GC_DESCRIPTOR DriftParticleStyle = {
    0x1u, &sky_rail_rocket_thrust_textures_texture_lists, 0, 8,
    0.5f, 0.930000007f, 0.00700000022f, 0.0700000003f,
    DriftUpdateParticle, 22500.0f, NULL, 0u, NULL, NULL,
};

AL_PARTICLE_GC_DESCRIPTOR FloorDriftParticleStyle = {
    0x1u, &sky_rail_rocket_thrust_textures_texture_lists, 0, 8,
    0.600000024f, 0.949999988f, 0.00800000038f, 0.0700000003f,
    FloorDriftParticleUpdate, 22500.0f, NULL, 0u, NULL, NULL,
};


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
