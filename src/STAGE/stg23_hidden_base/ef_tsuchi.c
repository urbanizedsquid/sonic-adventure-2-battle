


#include "samt/core.h"
#include "sa2b_types.h"
#include "samt/ninja/njchunk.h"
#include "samt/ninja/njmotion.h"
#include "samt/ninja/gjmodel.h"
#include "samt/ninja/njbasic.h"
#include "samt/sonic/c_colli/ccl_info.h"
#include "include/chao/shared/al_particle_gc_local.h"
#include "samt/sonic/uvcng.h"
#include "samt/sonic/land.h"

#ifndef __cdecl
#define __cdecl
#endif
#include "samt/sonic/set.h"
#include "samt/sonic/texture.h"
#include "samt/sonic/light.h"
#include "samt/sonic/path.h"

extern char hidden_base_tsuchi_yama_text[12];
extern NJS_TEXNAME hidden_base_stage_texture_names_18[1];
extern NJS_TEXLIST hidden_base_stage_texture_lists_18;

char hidden_base_tsuchi_yama_text[12] __attribute__((aligned(4))) = "tsuchi_yama";

NJS_TEXNAME hidden_base_stage_texture_names_18[1] = {
#include "assets/stg23D/hidden_base_stage_texture_names_18.inc"
    { hidden_base_stage_texture_names_18_fields_0(hidden_base_tsuchi_yama_text) },
};

NJS_TEXLIST hidden_base_stage_texture_lists_18 = {
#include "assets/stg23D/hidden_base_stage_texture_lists_18.inc"
    hidden_base_stage_texture_lists_18_fields_0(hidden_base_stage_texture_names_18)
};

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
extern s32 late_UpdateParticleDefault(const AL_PARTICLE_GC_DESCRIPTOR *, AL_PARTICLE_GC *);

DriftParticleInitialState shared_spinning_particle_settings_drift_particle_initial_state_records = {
    0, 1.0f, {0.0f, 0.0f, 0.0f}, 0xFF4C7F7F,
    0.0f, 0x4000, {0.0f, 0.0f, 0.0f},
    0, NULL, 0, 0
};

AL_PARTICLE_GC_DESCRIPTOR SpinningParticleDescriptor = {
    2, &hidden_base_stage_texture_lists_18, 0, 1,
                                                        1.0f / 60.0f, 0.98f, -0.12f, -0.001f,
                                                        late_UpdateParticleDefault, 0.0f, &shared_spinning_particle_settings_drift_particle_initial_state_records, 0, NULL, NULL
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
