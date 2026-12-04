
#include <include/chao/shared/al_particle_gc_local.h>
#include <stdlib.h>

size_assert(AL_PARTICLE_GC, 0x40);
size_assert(AL_PARTICLE_GC_DESCRIPTOR, 0x38);
extern AL_PARTICLE_GC *late_AllocParticle(AL_PARTICLE_GC_DESCRIPTOR *);
extern AL_PARTICLE_GC_DESCRIPTOR FallingParticleStyle;

// Spawn a falling particle with random spin at the first animation frame.
AL_PARTICLE_GC *FallingParticleCreate(const NJS_POINT3 *position, const NJS_VECTOR *velocity, float scale)
{
    AL_PARTICLE_GC *particle = late_AllocParticle(&FallingParticleStyle);
    if (particle)
    {
        particle->position = *position;
        particle->velocity = *velocity;
        particle->size = scale;
        particle->angle = (int)(182.04445f * (80.0f * (0.000030517578f * (float)rand()) - 40.0f));
        particle->angularVelocity = (int)(182.04445f * (0.5f * (0.000030517578f * (float)rand()) - 0.25f));
        particle->animationFrame = 0.0f;
    }
    return particle;
}
// Apply drag and gravity until the animation reaches its frame count.
s32 FallingParticleUpdate(const AL_PARTICLE_GC_DESCRIPTOR *style, AL_PARTICLE_GC *particle)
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

/** Mission Street falling particles using shared motion and lifetime. */
#include <include/chao/shared/al_particle_gc_local.h>
#include <samt/ninja/njtexture.h>

extern s32 FallingParticleUpdate(const AL_PARTICLE_GC_DESCRIPTOR *, AL_PARTICLE_GC *);

char mission_street_flame01_label_2[8] __attribute__((aligned(4))) = "flame01";
char mission_street_flame02_label_2[8] __attribute__((aligned(4))) = "flame02";
char mission_street_flame03_label_2[8] __attribute__((aligned(4))) = "flame03";
char mission_street_flame04_label_2[8] __attribute__((aligned(4))) = "flame04";
char mission_street_flame05_label_2[8] __attribute__((aligned(4))) = "flame05";
char mission_street_flame06_label_2[8] __attribute__((aligned(4))) = "flame06";
char mission_street_flame07_label_2[8] __attribute__((aligned(4))) = "flame07";
char mission_street_flame08_label_2[8] __attribute__((aligned(4))) = "flame08";
char mission_street_flame09_label_2[8] __attribute__((aligned(4))) = "flame09";
char mission_street_flame10_label_2[8] __attribute__((aligned(4))) = "flame10";

NJS_TEXNAME mission_street_falling_particle_texture_list_names[10] = {
#include "assets/stg17D/mission_street_falling_particle_texture_list_names.inc"
    { mission_street_falling_particle_texture_list_names_fields_0(mission_street_flame01_label_2) },
    { mission_street_falling_particle_texture_list_names_fields_1(mission_street_flame02_label_2) },
    { mission_street_falling_particle_texture_list_names_fields_2(mission_street_flame03_label_2) },
    { mission_street_falling_particle_texture_list_names_fields_3(mission_street_flame04_label_2) },
    { mission_street_falling_particle_texture_list_names_fields_4(mission_street_flame05_label_2) },
    { mission_street_falling_particle_texture_list_names_fields_5(mission_street_flame06_label_2) },
    { mission_street_falling_particle_texture_list_names_fields_6(mission_street_flame07_label_2) },
    { mission_street_falling_particle_texture_list_names_fields_7(mission_street_flame08_label_2) },
    { mission_street_falling_particle_texture_list_names_fields_8(mission_street_flame09_label_2) },
    { mission_street_falling_particle_texture_list_names_fields_9(mission_street_flame10_label_2) },
};

NJS_TEXLIST mission_street_falling_particle_texture_list = {
#include "assets/stg17D/mission_street_falling_particle_texture_list.inc"
    mission_street_falling_particle_texture_list_fields_0(mission_street_falling_particle_texture_list_names)
};

AL_PARTICLE_GC_DESCRIPTOR FallingParticleStyle = {
    0x1u,         &mission_street_falling_particle_texture_list,    0,        10,
    0.5f, 0.959999979f, 0.0399999991f, 0.219999999f,
    FallingParticleUpdate, 75000.0f, NULL, 0x0u, NULL,         NULL,
};
