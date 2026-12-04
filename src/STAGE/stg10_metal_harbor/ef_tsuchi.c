/** Metal Harbor's shared dust or ground impact particle effect. */
#include "samt/core.h"
#include "samt/ninja/njtexture.h"

char metal_harbor_tsuchi_yama_text_2[12] __attribute__((aligned(4))) = "tsuchi_yama";
NJS_TEXNAME metal_harbor_terrain_texture_entry_texture_list_names[1] = {
#include "assets/stg10D/metal_harbor_terrain_texture_entry_texture_list_names.inc"
    { metal_harbor_terrain_texture_entry_texture_list_names_fields_0(metal_harbor_tsuchi_yama_text_2) },
};
NJS_TEXLIST metal_harbor_terrain_texture_entry_texture_list = {
#include "assets/stg10D/metal_harbor_terrain_texture_entry_texture_list.inc"
    metal_harbor_terrain_texture_entry_texture_list_fields_0(metal_harbor_terrain_texture_entry_texture_list_names)
};

#include "OBJECT/ef_tsuchi.h"
#include "include/chao/shared/al_particle_gc_local.h"

typedef struct {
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
extern NJS_TEXLIST metal_harbor_terrain_texture_entry_texture_list;


extern s32 late_UpdateParticleDefault(const AL_PARTICLE_GC_DESCRIPTOR *, AL_PARTICLE_GC *);

DriftParticleInitialState metal_harbor_ef_tsuchi_particle_initial_state = {
#include "assets/stg10D/metal_harbor_ef_tsuchi_particle_initial_state.inc"
    metal_harbor_ef_tsuchi_particle_initial_state_fields_0(NULL)
};

AL_PARTICLE_GC_DESCRIPTOR SpinningParticleDescriptor = {
    0x2u, &metal_harbor_terrain_texture_entry_texture_list, 0, 1,
    0.0166666675f, 0.980000019f, -0.119999997f, -0.00100000005f,
    late_UpdateParticleDefault, 0.0f, &metal_harbor_ef_tsuchi_particle_initial_state, 0u, NULL, NULL,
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
