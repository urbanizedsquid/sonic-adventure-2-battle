#include <OBJECT/particle_gc_phase_local.h>

char white_jungle_tsuchi_yama_text_2[] __attribute__((aligned(4))) = "tsuchi_yama";
NJS_TEXNAME white_jungle_single_texture_list_texture_names[1] = {
#include "assets/stg04D/white_jungle_single_texture_list_texture_names.inc"
    { white_jungle_single_texture_list_texture_names_fields_0(white_jungle_tsuchi_yama_text_2) },
};

#include "src/STAGE/shared/assets/scene/texture_banks/single_texture_list.inc"

s32 late_UpdateParticleDefault(const GC_FLOAT_PHASE_STYLE *, GC_FLOAT_PHASE_PARTICLE *);

GC_FLOAT_PHASE_INITIAL white_jungle_single_texture_list_particle_initial_state = {
#include "assets/stg04D/white_jungle_single_texture_list_particle_initial_state.inc"
    white_jungle_single_texture_list_particle_initial_state_fields_0(NULL)
};
GC_FLOAT_PHASE_STYLE SpinningParticleDescriptor = {
    2, &white_jungle_single_texture_list_texture_lists, 0, 1,
    1.0f / 60.0f, 0.98f, -0.12f, -0.001f,
    late_UpdateParticleDefault, 0.0f, &white_jungle_single_texture_list_particle_initial_state, 0, NULL, NULL,
};
