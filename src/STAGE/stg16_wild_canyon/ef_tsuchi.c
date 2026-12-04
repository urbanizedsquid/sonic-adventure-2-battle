
#include "OBJECT/ef_tsuchi.h"

extern NJS_TEXLIST eternal_engine_tsuchi_yama_texture_names_texture_list;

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

size_assert(DriftParticleInitialState, 60);
extern s32 late_UpdateParticleDefault(const AL_PARTICLE_GC_DESCRIPTOR *, AL_PARTICLE_GC *);


DriftParticleInitialState wild_canyon_ef_tsuchi_particle_initial_state = {
#include "assets/stg16D/wild_canyon_ef_tsuchi_particle_initial_state.inc"
    wild_canyon_ef_tsuchi_particle_initial_state_fields_0(NULL)
};

AL_PARTICLE_GC_DESCRIPTOR SpinningParticleDescriptor = {
    2, &eternal_engine_tsuchi_yama_texture_names_texture_list, 0, 1,
    1.0f / 60.0f, 0.98f, -0.12f, -0.001f,
    late_UpdateParticleDefault, 0.0f, &wild_canyon_ef_tsuchi_particle_initial_state, 0, NULL, NULL,
};

#include "OBJECT/ef_tsuchi.h"
// Spawn dust with a random starting angle and animation frame.
AL_PARTICLE_GC *SpinningParticleCreate(const NJS_POINT3 *position,
                                     const NJS_VECTOR *vector, f32 scale)
{
    AL_PARTICLE_GC *effect = late_AllocParticle(&SpinningParticleDescriptor);
    if (effect != NULL) {
        effect->position = *position;
        effect->velocity = *vector;
        effect->size = scale;
        effect->angle = (int)(182.04445f *
            (360.0f * (0.000030517578125f * (f32)rand()) - 180.0f));
        effect->animationFrame = 0.2f * (0.000030517578125f * (f32)rand());
        effect->angularVelocity = (int)(182.04445f *
            (0.8f * (0.000030517578125f * (f32)rand()) - 0.4f));
    }
    return effect;
}
