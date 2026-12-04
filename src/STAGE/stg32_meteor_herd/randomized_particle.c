
#include "samt/core.h"
#include "sa2b_types.h"
#include "samt/ninja/njchunk.h"
#include "samt/ninja/njmotion.h"
#include "samt/ninja/gjmodel.h"
#include "samt/ninja/njbasic.h"
#include "samt/sonic/c_colli/ccl_info.h"
#include "OBJECT/particle_gc_phase_records.h"
#include "samt/sonic/uvcng.h"
#include "samt/sonic/land.h"

#define __cdecl
#include "samt/sonic/set.h"
#include "samt/sonic/texture.h"
#include "samt/sonic/light.h"
#include "samt/sonic/path.h"

extern char meteor_herd_snow_color_and_splash_names_splash_a01_name[11];
extern char meteor_herd_snow_color_and_splash_names_splash_a02_name[11];
extern char meteor_herd_splash_textures_splash_a03_texture_name[11];
extern char meteor_herd_splash_textures_splash_a04_texture_name[11];
extern char meteor_herd_splash_textures_splash_a05_texture_name[11];
extern char meteor_herd_splash_textures_splash_a06_texture_name[11];
extern char meteor_herd_splash_textures_splash_a07_texture_name[11];
extern char meteor_herd_splash_textures_splash_a08_texture_name[11];
extern NJS_TEXNAME meteor_herd_splash_textures_texture_descriptors[8];
extern NJS_TEXLIST MeteorHerdSplashTexturesTextureList;

char meteor_herd_splash_textures_splash_a03_texture_name[11] __attribute__((aligned(4))) = "splash_a03";

char meteor_herd_splash_textures_splash_a04_texture_name[11] __attribute__((aligned(4))) = "splash_a04";

char meteor_herd_splash_textures_splash_a05_texture_name[11] __attribute__((aligned(4))) = "splash_a05";

char meteor_herd_splash_textures_splash_a06_texture_name[11] __attribute__((aligned(4))) = "splash_a06";

char meteor_herd_splash_textures_splash_a07_texture_name[11] __attribute__((aligned(4))) = "splash_a07";

char meteor_herd_splash_textures_splash_a08_texture_name[11] __attribute__((aligned(4))) = "splash_a08";

NJS_TEXNAME meteor_herd_splash_textures_texture_descriptors[8] = {
#include "assets/stg32D/meteor_herd_splash_textures_texture_descriptors.inc"
    { meteor_herd_splash_textures_texture_descriptors_fields_0(meteor_herd_snow_color_and_splash_names_splash_a01_name) },
    { meteor_herd_splash_textures_texture_descriptors_fields_1(meteor_herd_snow_color_and_splash_names_splash_a02_name) },
    { meteor_herd_splash_textures_texture_descriptors_fields_2(meteor_herd_splash_textures_splash_a03_texture_name) },
    { meteor_herd_splash_textures_texture_descriptors_fields_3(meteor_herd_splash_textures_splash_a04_texture_name) },
    { meteor_herd_splash_textures_texture_descriptors_fields_4(meteor_herd_splash_textures_splash_a05_texture_name) },
    { meteor_herd_splash_textures_texture_descriptors_fields_5(meteor_herd_splash_textures_splash_a06_texture_name) },
    { meteor_herd_splash_textures_texture_descriptors_fields_6(meteor_herd_splash_textures_splash_a07_texture_name) },
    { meteor_herd_splash_textures_texture_descriptors_fields_7(meteor_herd_splash_textures_splash_a08_texture_name) },
};

NJS_TEXLIST MeteorHerdSplashTexturesTextureList = {
#include "assets/stg32D/MeteorHerdSplashTexturesTextureList.inc"
    MeteorHerdSplashTexturesTextureList_fields_0(meteor_herd_splash_textures_texture_descriptors)
};

#include <common/randomized_particle.h>
// Spawn a particle with a random starting angle and spin.

#include <common/randomized_particle.h>
// Spawn a particle with a random starting angle and spin.
struct Particle *RandomizedParticleCreate(NJS_POINT3 *position, NJS_VECTOR *velocity, f32 size)
{
    AL_PARTICLE_GC *particle = late_AllocParticle(&RandomizedParticleStyle);
    if (particle != NULL) {
        particle->position = *position;
        particle->velocity = *velocity;
        particle->size = size;
        particle->angle = NJM_DEG_ANG((80.0f * ((1.0f / 32768.0f) * rand()) - 40.0f));
        particle->angularVelocity = NJM_DEG_ANG((0.5f * ((1.0f / 32768.0f) * rand()) - 0.25f));
        particle->animationFrame = 0.0f;
    }
    return (struct Particle *)particle;
}
// Spawn the coloured variant with a random spin and starting frame.
struct Particle *RandomizedParticleCreateColored(const NJS_POINT3 *position, const NJS_VECTOR *velocity, f32 size)
{
    AL_PARTICLE_GC *particle = late_AllocParticle(&RandomizedParticleColoredStyle);
    if (particle != NULL) {
        particle->position = *position;
        particle->velocity = *velocity;
        particle->size = size;
        particle->angle = NJM_DEG_ANG((80.0f * ((1.0f / 32768.0f) * rand()) - 40.0f));
        particle->angularVelocity = NJM_DEG_ANG((0.5f * ((1.0f / 32768.0f) * rand()) - 0.25f));
        particle->animationFrame = 2.0f * ((1.0f / 32768.0f) * rand());
        particle->color = 0xFFA090FF;
    }
    return (struct Particle *)particle;
}
// Apply drag and gravity until the animation reaches its frame count.
s32 RandomizedParticleUpdate(const AL_PARTICLE_GC_DESCRIPTOR *style, AL_PARTICLE_GC *particle)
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
    if ((u32)(s16)particle->animationFrame >= style->frameCount) return 0;
    return 1;
}

#include "include/chao/shared/al_particle_gc_local.h"

extern s32 RandomizedParticleUpdate(const AL_PARTICLE_GC_DESCRIPTOR *, AL_PARTICLE_GC *);
extern NJS_TEXLIST MeteorHerdSplashTexturesTextureList;

AL_PARTICLE_GC_DESCRIPTOR RandomizedParticleStyle = {1, &MeteorHerdSplashTexturesTextureList, 0, 8, 0.200000003f, 0.930000007f, -0.0250000004f, -0.0399999991f, RandomizedParticleUpdate, 75000.0f, 0, 0, 0, 0};

AL_PARTICLE_GC_DESCRIPTOR RandomizedParticleColoredStyle = {1, &MeteorHerdSplashTexturesTextureList, 0, 8, 0.5f, 0.998000026f, -0.0299999993f, 0.00999999978f, RandomizedParticleUpdate, 75000.0f, 0, 0, 0, 0};
