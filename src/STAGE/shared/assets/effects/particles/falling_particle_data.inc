#include "samt/core.h"
#include "samt/ninja/njtexture.h"
#include "include/chao/shared/al_particle_gc_local.h"

extern s32 FallingParticleUpdate(const AL_PARTICLE_GC_DESCRIPTOR *, AL_PARTICLE_GC *);

char pumpkin_hill_flame01_label_3[8] __attribute__((aligned(4))) = "flame01";

char pumpkin_hill_flame02_label_3[8] __attribute__((aligned(4))) = "flame02";

char pumpkin_hill_flame03_label_3[8] __attribute__((aligned(4))) = "flame03";

char pumpkin_hill_flame04_label_3[8] __attribute__((aligned(4))) = "flame04";

char pumpkin_hill_flame05_label_3[8] __attribute__((aligned(4))) = "flame05";

char pumpkin_hill_flame06_label_3[8] __attribute__((aligned(4))) = "flame06";

char pumpkin_hill_flame07_label_3[8] __attribute__((aligned(4))) = "flame07";

char pumpkin_hill_flame08_label_3[8] __attribute__((aligned(4))) = "flame08";

char pumpkin_hill_flame09_label_3[8] __attribute__((aligned(4))) = "flame09";

char pumpkin_hill_flame10_label_3[8] __attribute__((aligned(4))) = "flame10";

NJS_TEXNAME pumpkin_hill_falling_particle_data_texture_names[10] = {
#include "assets/stg05D/pumpkin_hill_falling_particle_data_texture_names.inc"
    { pumpkin_hill_falling_particle_data_texture_names_fields_0(pumpkin_hill_flame01_label_3) },
    { pumpkin_hill_falling_particle_data_texture_names_fields_1(pumpkin_hill_flame02_label_3) },
    { pumpkin_hill_falling_particle_data_texture_names_fields_2(pumpkin_hill_flame03_label_3) },
    { pumpkin_hill_falling_particle_data_texture_names_fields_3(pumpkin_hill_flame04_label_3) },
    { pumpkin_hill_falling_particle_data_texture_names_fields_4(pumpkin_hill_flame05_label_3) },
    { pumpkin_hill_falling_particle_data_texture_names_fields_5(pumpkin_hill_flame06_label_3) },
    { pumpkin_hill_falling_particle_data_texture_names_fields_6(pumpkin_hill_flame07_label_3) },
    { pumpkin_hill_falling_particle_data_texture_names_fields_7(pumpkin_hill_flame08_label_3) },
    { pumpkin_hill_falling_particle_data_texture_names_fields_8(pumpkin_hill_flame09_label_3) },
    { pumpkin_hill_falling_particle_data_texture_names_fields_9(pumpkin_hill_flame10_label_3) },
};

NJS_TEXLIST pumpkin_hill_falling_particle_data_texture_lists = {
#include "assets/stg05D/pumpkin_hill_falling_particle_data_texture_lists.inc"
    pumpkin_hill_falling_particle_data_texture_lists_fields_0(pumpkin_hill_falling_particle_data_texture_names)
};

AL_PARTICLE_GC_DESCRIPTOR FallingParticleStyle = {
    0x1u, &pumpkin_hill_falling_particle_data_texture_lists, 0, 10,
    0.5f, 0.959999979f, 0.0399999991f, 0.219999999f,
    FallingParticleUpdate, 75000.0f, NULL, 0x0u, NULL, NULL,
};
