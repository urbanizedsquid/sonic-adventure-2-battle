#include "OBJECT/chunk_geometry.h"
#include "samt/ninja/njmotion.h"

#include "include/chao/shared/al_particle_gc_local.h"

extern NJS_TEXLIST weapons_bed_flame_texture_resources_texture_list;
extern s32 FallingParticleUpdate(const AL_PARTICLE_GC_DESCRIPTOR *, AL_PARTICLE_GC *);

AL_PARTICLE_GC_DESCRIPTOR weapons_bed_falling_particle_style = {
    0x1u, &weapons_bed_flame_texture_resources_texture_list, 0, 10,
    0.5f, 0.959999979f, 0.0399999991f, 0.219999999f,
    FallingParticleUpdate, 75000.0f, NULL, 0u, NULL, NULL,
};

char weapons_bed_exp01_label_2[6] __attribute__((aligned(4))) = "exp01";
