#include "assets/ChaoMain/al_particle_drift.inc"

#include <common/chao_falling_particle.h>
extern AL_PARTICLE_GC *late_AllocParticle(AL_PARTICLE_GC_DESCRIPTOR *);
extern AL_PARTICLE_GC_DESCRIPTOR al_create_dust_particle_style;
#define CHAO_RANDOM_UNIT (0.000030517578125f * rand())

AL_PARTICLE_GC *AL_CreateDustParticle(NJS_POINT3 *position, NJS_POINT3 *velocity, float scale)
{
    AL_PARTICLE_GC *particle = late_AllocParticle(&al_create_dust_particle_style);
    if (particle) {
        particle->position = *position;
        particle->velocity = *velocity;
        particle->size = scale;
        particle->angle = (int)(182.04445f * (360.0f * CHAO_RANDOM_UNIT - 180.0f));
        particle->animationFrame = 0.2f * CHAO_RANDOM_UNIT;
        particle->angularVelocity = (int)(182.04445f * (0.8f * CHAO_RANDOM_UNIT - 0.4f));
    }
    return particle;
}

typedef struct DriftParticleInitialState {
    Angle angle;
    f32 size;
    NJS_POINT3 position;
    u32 color;
    f32 animationFrame;
    Angle tilt;
    NJS_VECTOR velocity;
    Angle angularVelocity;
    AL_PARTICLE_GC *next;
    u32 flags;
    Angle phase;
} DriftParticleInitialState;
size_assert(DriftParticleInitialState, 0x3C);
static_assert(sizeof(DriftParticleInitialState) == offsetof(AL_PARTICLE_GC, freeNext));

char al_particle_drift_tsuchi_yama_text[12] = {
ASSET_al_particle_drift_tsuchi_yama_text
};

NJS_TEXNAME al_create_dust_particle_texture_names[] = {
#include "assets/ChaoMain/al_create_dust_particle_texture_names.inc"
    { al_create_dust_particle_texture_names_fields_0(al_particle_drift_tsuchi_yama_text) },
};

NJS_TEXLIST al_create_dust_particle_textures = {
#include "assets/ChaoMain/al_create_dust_particle_textures.inc"
    al_create_dust_particle_textures_fields_0(al_create_dust_particle_texture_names)
};
extern s32 late_UpdateParticleDefault(const AL_PARTICLE_GC_DESCRIPTOR *, AL_PARTICLE_GC *);

DriftParticleInitialState drift_particle_initial_state = {
#include "assets/ChaoMain/drift_particle_initial_state.inc"
    drift_particle_initial_state_fields_0(NULL)
};

AL_PARTICLE_GC_DESCRIPTOR al_create_dust_particle_style = {
    2, &al_create_dust_particle_textures, 0, 1, 1.0f / 60.0f, 0.98f, -0.12f, -0.001f,
                                                           late_UpdateParticleDefault, 0.0f, &drift_particle_initial_state, 0, NULL, NULL
};
