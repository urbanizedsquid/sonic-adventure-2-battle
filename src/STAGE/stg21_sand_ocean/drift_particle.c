#include "samt/core.h"
#include "sa2b_types.h"
#include "samt/ninja/njchunk.h"
#include "samt/ninja/njmotion.h"
#include "samt/ninja/gjmodel.h"
#include "samt/ninja/njbasic.h"
#include "samt/sonic/c_colli/ccl_info.h"
#include "samt/sonic/uvcng.h"
#include "samt/sonic/land.h"

#define __cdecl
#include "samt/sonic/set.h"
#include "samt/sonic/texture.h"
#include "samt/sonic/light.h"
#include "samt/sonic/path.h"

extern char sand_ocean_roketthrust01_label[14];
extern char sand_ocean_roketthrust02_label_2[14];
extern char sand_ocean_roketthrust03_label_2[14];
extern char sand_ocean_roketthrust04_label_2[14];
extern char sand_ocean_roketthrust05_label_2[14];
extern char sand_ocean_roketthrust06_label_2[14];
extern char sand_ocean_roketthrust07_label_2[14];
extern char sand_ocean_roketthrust08_label_2[14];
extern NJS_TEXNAME sand_ocean_rocket_thrust_textures_texture_list_names[8];
extern NJS_TEXLIST sand_ocean_rocket_thrust_textures_texture_list;

char sand_ocean_roketthrust02_label_2[14] __attribute__((aligned(4))) = "roketthrust02";

char sand_ocean_roketthrust03_label_2[14] __attribute__((aligned(4))) = "roketthrust03";

char sand_ocean_roketthrust04_label_2[14] __attribute__((aligned(4))) = "roketthrust04";

char sand_ocean_roketthrust05_label_2[14] __attribute__((aligned(4))) = "roketthrust05";

char sand_ocean_roketthrust06_label_2[14] __attribute__((aligned(4))) = "roketthrust06";

char sand_ocean_roketthrust07_label_2[14] __attribute__((aligned(4))) = "roketthrust07";

char sand_ocean_roketthrust08_label_2[14] __attribute__((aligned(4))) = "roketthrust08";

NJS_TEXNAME sand_ocean_rocket_thrust_textures_texture_list_names[8] = {
#include "assets/stg21D/sand_ocean_rocket_thrust_textures_texture_list_names.inc"
    { sand_ocean_rocket_thrust_textures_texture_list_names_fields_0(sand_ocean_roketthrust01_label) },
    { sand_ocean_rocket_thrust_textures_texture_list_names_fields_1(sand_ocean_roketthrust02_label_2) },
    { sand_ocean_rocket_thrust_textures_texture_list_names_fields_2(sand_ocean_roketthrust03_label_2) },
    { sand_ocean_rocket_thrust_textures_texture_list_names_fields_3(sand_ocean_roketthrust04_label_2) },
    { sand_ocean_rocket_thrust_textures_texture_list_names_fields_4(sand_ocean_roketthrust05_label_2) },
    { sand_ocean_rocket_thrust_textures_texture_list_names_fields_5(sand_ocean_roketthrust06_label_2) },
    { sand_ocean_rocket_thrust_textures_texture_list_names_fields_6(sand_ocean_roketthrust07_label_2) },
    { sand_ocean_rocket_thrust_textures_texture_list_names_fields_7(sand_ocean_roketthrust08_label_2) },
};

NJS_TEXLIST sand_ocean_rocket_thrust_textures_texture_list = {
#include "assets/stg21D/sand_ocean_rocket_thrust_textures_texture_list.inc"
    sand_ocean_rocket_thrust_textures_texture_list_fields_0(sand_ocean_rocket_thrust_textures_texture_list_names)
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






#include "common/drift_particle.h"

extern NJS_TEXLIST sand_ocean_rocket_thrust_textures_texture_list;

AL_PARTICLE_GC_DESCRIPTOR DriftParticleStyle = {
    1,     &sand_ocean_rocket_thrust_textures_texture_list,  0,        8,
    0.5f, 0.93f, 0.007f, 0.07f,
    DriftUpdateParticle, 22500.0f, NULL, 0,    NULL,  NULL,
};

AL_PARTICLE_GC_DESCRIPTOR FloorDriftParticleStyle = {
    1,     &sand_ocean_rocket_thrust_textures_texture_list,       0,        8,
    0.6f, 0.95f, 0.008f, 0.07f,
    FloorDriftParticleUpdate, 22500.0f, NULL, 0,    NULL,  NULL,
};
