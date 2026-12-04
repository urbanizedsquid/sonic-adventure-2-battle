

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

extern char shared_tsuchi_yama_texture_tsuchi_yama_text_bank[12];
extern NJS_TEXNAME shared_tsuchi_yama_texture_texture_names_bank[1];
extern NJS_TEXLIST shared_ef_tsuchi_texture_list_bank;

char shared_tsuchi_yama_texture_tsuchi_yama_text_bank[12] __attribute__((aligned(4))) = "tsuchi_yama";

NJS_TEXNAME shared_tsuchi_yama_texture_texture_names_bank[1] = {
#include "assets/stg13D/shared_tsuchi_yama_texture_texture_names_bank.inc"
    { shared_tsuchi_yama_texture_texture_names_bank_fields_0(shared_tsuchi_yama_texture_tsuchi_yama_text_bank) },
};

NJS_TEXLIST shared_ef_tsuchi_texture_list_bank = {
#include "assets/stg13D/shared_ef_tsuchi_texture_list_bank.inc"
    shared_ef_tsuchi_texture_list_bank_fields_0(shared_tsuchi_yama_texture_texture_names_bank)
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

DriftParticleInitialState shared_tsuchi_yama_texture_drift_particle_initial_state_records_bank = {
    0, 1.0f, {0.0f, 0.0f, 0.0f}, 0xFF4C7F7F,
    0.0f, 0x4000, {0.0f, 0.0f, 0.0f},
    0, NULL, 0, 0
};

AL_PARTICLE_GC_DESCRIPTOR SpinningParticleDescriptor = {
    2, &shared_ef_tsuchi_texture_list_bank, 0, 1,
                                                        1.0f / 60.0f, 0.98f, -0.12f, -0.001f,
                                                        late_UpdateParticleDefault, 0.0f, &shared_tsuchi_yama_texture_drift_particle_initial_state_records_bank, 0, NULL, NULL
};
