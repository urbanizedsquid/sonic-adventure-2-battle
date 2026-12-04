#include "assets/ChaoMain/al_falling_particle.inc"

#include <common/chao_falling_particle.h>
#include <samt/ninja/njmath.h>
extern AL_PARTICLE_GC *late_AllocParticle(AL_PARTICLE_GC_DESCRIPTOR *);

s32 AL_FlameParticleExec(const AL_PARTICLE_GC_DESCRIPTOR *style, AL_PARTICLE_GC *particle)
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
    if ((u32)(s16)particle->animationFrame >= style->frameCount) return 0;
    return 1;
}

AL_PARTICLE_GC *AL_CreateFlameParticle(const NJS_POINT3 *position,
                           const NJS_VECTOR *velocity, f32 size)
{
    AL_PARTICLE_GC *particle = late_AllocParticle(&al_flame_particle_style);

    if (particle != NULL) {
        particle->position = *position;
        particle->velocity = *velocity;
        particle->size = size;
        particle->angle = (s32)(chao_flame_particle_angle_scale *
                                (chao_flame_particle_initial_angle_range * (chaoFlameParticleRandUnitScale * (f32)rand()) -
                                 chao_flame_particle_initial_angle_center));
        particle->angularVelocity = (s32)(chao_flame_particle_angle_scale *
                  (al_create_flame_particle_float_half * (chaoFlameParticleRandUnitScale * (f32)rand()) -
                   al_create_flame_particle_float_quarter));
        particle->animationFrame = chaoFlameParticleInitialFrame;
    }
    return particle;
}

char al_falling_particle_flame01_text[8] = {
ASSET_al_falling_particle_flame01_text
};
char al_falling_particle_flame02_text[8] = {
ASSET_al_falling_particle_flame02_text
};
char al_falling_particle_flame03_text[8] = {
ASSET_al_falling_particle_flame03_text
};
char al_falling_particle_flame04_text[8] = {
ASSET_al_falling_particle_flame04_text
};
char al_falling_particle_flame05_text[8] = {
ASSET_al_falling_particle_flame05_text
};
char al_falling_particle_flame06_text[8] = {
ASSET_al_falling_particle_flame06_text
};
char al_falling_particle_flame07_text[8] = {
ASSET_al_falling_particle_flame07_text
};
char al_falling_particle_flame08_text[8] = {
ASSET_al_falling_particle_flame08_text
};
char al_falling_particle_flame09_text[8] = {
ASSET_al_falling_particle_flame09_text
};
char al_falling_particle_flame10_text[8] = {
ASSET_al_falling_particle_flame10_text
};

NJS_TEXNAME al_flame_particle_texture_names[] = {
#include "assets/ChaoMain/al_flame_particle_texture_names.inc"
    { al_flame_particle_texture_names_fields_0(al_falling_particle_flame01_text) },
    { al_flame_particle_texture_names_fields_1(al_falling_particle_flame02_text) },
    { al_flame_particle_texture_names_fields_2(al_falling_particle_flame03_text) },
    { al_flame_particle_texture_names_fields_3(al_falling_particle_flame04_text) },
    { al_flame_particle_texture_names_fields_4(al_falling_particle_flame05_text) },
    { al_flame_particle_texture_names_fields_5(al_falling_particle_flame06_text) },
    { al_flame_particle_texture_names_fields_6(al_falling_particle_flame07_text) },
    { al_flame_particle_texture_names_fields_7(al_falling_particle_flame08_text) },
    { al_flame_particle_texture_names_fields_8(al_falling_particle_flame09_text) },
    { al_flame_particle_texture_names_fields_9(al_falling_particle_flame10_text) },
};

NJS_TEXLIST al_flame_particle_textures = {
#include "assets/ChaoMain/al_flame_particle_textures.inc"
    al_flame_particle_textures_fields_0(al_flame_particle_texture_names)
};

AL_PARTICLE_GC_DESCRIPTOR al_flame_particle_style = {
    1,     &al_flame_particle_textures,  0,        10,   0.5f, 0.96f, 0.04f, 0.22f,
    AL_FlameParticleExec, 75000.0f, NULL, 0,    NULL,  NULL
};

const f32 chao_flame_particle_angle_scale =
ASSET_lbl_60_rodata_9BB8
;
const f32 chao_flame_particle_initial_angle_range =
ASSET_lbl_60_rodata_9BBC
;
const f32 chaoFlameParticleRandUnitScale =
ASSET_chaoFlameParticleRandUnitScale
;
const f32 chao_flame_particle_initial_angle_center =
ASSET_lbl_60_rodata_9BC4
;
const f32 al_create_flame_particle_float_half =
ASSET_al_create_flame_particle_float_half
;
const f32 al_create_flame_particle_float_quarter =
ASSET_al_create_flame_particle_float_quarter
;
const f32 chaoFlameParticleInitialFrame =
ASSET_chaoFlameParticleInitialFrame
;
