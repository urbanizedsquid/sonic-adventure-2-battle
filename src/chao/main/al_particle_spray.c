#include "assets/ChaoMain/al_particle_spray.inc"

#include <common/chao_falling_particle.h>
extern AL_PARTICLE_GC *late_AllocParticle(AL_PARTICLE_GC_DESCRIPTOR *);
extern AL_PARTICLE_GC_DESCRIPTOR al_splash_particle_style;
extern const f32 chao_splash_particle_angle_scale;
extern const f32 chao_splash_initial_angle_random_range;
extern const f32 al_create_splash_particle_float_one_over_32768;
extern const f32 chao_splash_initial_angle_random_center;
extern const f32 chaoSplashAngularVelocityRandomRange;
extern const f32 chaoSplashAngularVelocityRandomCenter;
extern const f32 chaoSplashInitialFrameRandomRange;
#define CHAO_RANDOM_UNIT (al_create_splash_particle_float_one_over_32768 * rand())
s32 AL_SplashParticleExec(const AL_PARTICLE_GC_DESCRIPTOR *params, AL_PARTICLE_GC *particle)
{
    particle->angle += particle->angularVelocity;
    particle->size += params->growth;
    particle->position.x += particle->velocity.x;
    particle->position.y += particle->velocity.y;
    particle->position.z += particle->velocity.z;
    particle->velocity.x *= params->drag;
    particle->velocity.y = params->gravity + particle->velocity.y * params->drag;
    particle->velocity.z *= params->drag;
    particle->animationFrame += params->frameSpeed;
    if ((short)particle->animationFrame >= params->frameCount) {
        return 0;
    }
    return 1;
}


AL_PARTICLE_GC *AL_CreateSplashParticle(NJS_POINT3 *position, NJS_POINT3 *velocity, float scale)
{
    AL_PARTICLE_GC *particle = late_AllocParticle(&al_splash_particle_style);
    if (particle) {
        particle->position = *position;
        particle->velocity = *velocity;
        particle->size = scale;
        particle->angle = (int)(chao_splash_particle_angle_scale * (chao_splash_initial_angle_random_range * CHAO_RANDOM_UNIT - chao_splash_initial_angle_random_center));
        particle->angularVelocity = (int)(chao_splash_particle_angle_scale * (chaoSplashAngularVelocityRandomRange * CHAO_RANDOM_UNIT - chaoSplashAngularVelocityRandomCenter));
        particle->animationFrame = chaoSplashInitialFrameRandomRange * CHAO_RANDOM_UNIT;
        particle->color = 0xFFA090FF;
    }
    return particle;
}

char al_particle_spray_splash_a01_text[] = {
ASSET_al_particle_spray_splash_a01_text
};
char al_particle_spray_splash_a02_text[] = {
ASSET_al_particle_spray_splash_a02_text
};
char al_particle_spray_splash_a03_text[] = {
ASSET_al_particle_spray_splash_a03_text
};
char al_particle_spray_splash_a04_text[] = {
ASSET_al_particle_spray_splash_a04_text
};
char al_particle_spray_splash_a05_text[] = {
ASSET_al_particle_spray_splash_a05_text
};
char al_particle_spray_splash_a06_text[] = {
ASSET_al_particle_spray_splash_a06_text
};
char al_particle_spray_splash_a07_text[] = {
ASSET_al_particle_spray_splash_a07_text
};
char al_particle_spray_splash_a08_text[] = {
ASSET_al_particle_spray_splash_a08_text
};

NJS_TEXNAME al_splash_particle_texture_names[8] = {
#include "assets/ChaoMain/al_splash_particle_texture_names.inc"
    { al_splash_particle_texture_names_fields_0(al_particle_spray_splash_a01_text) },
    { al_splash_particle_texture_names_fields_1(al_particle_spray_splash_a02_text) },
    { al_splash_particle_texture_names_fields_2(al_particle_spray_splash_a03_text) },
    { al_splash_particle_texture_names_fields_3(al_particle_spray_splash_a04_text) },
    { al_splash_particle_texture_names_fields_4(al_particle_spray_splash_a05_text) },
    { al_splash_particle_texture_names_fields_5(al_particle_spray_splash_a06_text) },
    { al_splash_particle_texture_names_fields_6(al_particle_spray_splash_a07_text) },
    { al_splash_particle_texture_names_fields_7(al_particle_spray_splash_a08_text) },
};

NJS_TEXLIST al_splash_particle_textures = {
#include "assets/ChaoMain/al_splash_particle_textures.inc"
    al_splash_particle_textures_fields_0(al_splash_particle_texture_names)
};

AL_PARTICLE_GC_DESCRIPTOR al_splash_particle_style = {
    1,     &al_splash_particle_textures,   0,        8,    0.5f, 0.998f, -0.03f, 0.01f,
    AL_SplashParticleExec, 75000.0f, NULL, 0,    NULL,   NULL
};

const f32 chao_splash_particle_angle_scale =
ASSET_lbl_60_rodata_9C10
;
const f32 chao_splash_initial_angle_random_range =
ASSET_lbl_60_rodata_9C14
;
const f32 al_create_splash_particle_float_one_over_32768 =
ASSET_al_create_splash_particle_float_one_over_32768
;
const f32 chao_splash_initial_angle_random_center =
ASSET_lbl_60_rodata_9C1C
;
const f32 chaoSplashAngularVelocityRandomRange =
ASSET_chaoSplashAngularVelocityRandomRange
;
const f32 chaoSplashAngularVelocityRandomCenter =
ASSET_chaoSplashAngularVelocityRandomCenter
;
