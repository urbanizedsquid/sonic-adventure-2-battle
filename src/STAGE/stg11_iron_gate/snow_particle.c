/* Keep the Stage11 bindings for the shared provider. */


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

extern char SnowPuffTexture01Name[8];
extern char SnowPuffTexture02Name[8];
extern char SnowPuffTexture03Name[8];
extern char SnowPuffTexture04Name[8];
extern char SnowPuffTexture05Name[8];
extern char SnowPuffTexture06Name[8];
extern char SnowPuffTexture07Name[8];
extern char SnowPuffTexture08Name[8];
extern NJS_TEXNAME SnowPuffTextureNames[8];
extern NJS_TEXLIST iron_gate_snow_textures_texture_lists;

char SnowPuffTexture01Name[8] __attribute__((aligned(4))) = "snowp01";

char SnowPuffTexture02Name[8] __attribute__((aligned(4))) = "snowp02";

char SnowPuffTexture03Name[8] __attribute__((aligned(4))) = "snowp03";

char SnowPuffTexture04Name[8] __attribute__((aligned(4))) = "snowp04";

char SnowPuffTexture05Name[8] __attribute__((aligned(4))) = "snowp05";

char SnowPuffTexture06Name[8] __attribute__((aligned(4))) = "snowp06";

char SnowPuffTexture07Name[8] __attribute__((aligned(4))) = "snowp07";

char SnowPuffTexture08Name[8] __attribute__((aligned(4))) = "snowp08";

NJS_TEXNAME SnowPuffTextureNames[8] = {
#include "assets/Boss_Last2D/SnowPuffTextureNames.inc"
    { SnowPuffTextureNames_fields_0(SnowPuffTexture01Name) },
    { SnowPuffTextureNames_fields_1(SnowPuffTexture02Name) },
    { SnowPuffTextureNames_fields_2(SnowPuffTexture03Name) },
    { SnowPuffTextureNames_fields_3(SnowPuffTexture04Name) },
    { SnowPuffTextureNames_fields_4(SnowPuffTexture05Name) },
    { SnowPuffTextureNames_fields_5(SnowPuffTexture06Name) },
    { SnowPuffTextureNames_fields_6(SnowPuffTexture07Name) },
    { SnowPuffTextureNames_fields_7(SnowPuffTexture08Name) },
};

NJS_TEXLIST iron_gate_snow_textures_texture_lists = {
#include "assets/Boss_Last2D/SnowPuffTextureList.inc"
    SnowPuffTextureList_fields_0(SnowPuffTextureNames)
};



/* Keep the Stage11 bindings for the shared provider. */
#include <common/snow_particle.h>

extern NJS_TEXLIST iron_gate_snow_textures_texture_lists;

AL_PARTICLE_GC_DESCRIPTOR SnowParticleFadingStyle = {
    1, &iron_gate_snow_textures_texture_lists, 0, 8,
    0.25f, 0.97f, 0.008f, 0.35f,
    SnowParticleUpdateFading, 75000.0f, NULL, 0, NULL, NULL
};

AL_PARTICLE_GC_DESCRIPTOR SnowParticleStyle = {
    1, &iron_gate_snow_textures_texture_lists, 0, 8,
    0.2f, 0.96f, 0.0065f, 0.05f,
    SnowParticleUpdate, 22500.0f, NULL, 0, NULL, NULL
};

AL_PARTICLE_GC_DESCRIPTOR SnowParticleColoredStyle = {
    0x101, &iron_gate_snow_textures_texture_lists, 0, 8,
    0.2f, 0.96f, 0.0065f, 0.05f,
    SnowParticleUpdateColored, 75000.0f, NULL, 0, NULL, NULL
};


/* Snow particle allocation, motion, animation and lifetime. */
#include "common/snow_particle.h"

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
