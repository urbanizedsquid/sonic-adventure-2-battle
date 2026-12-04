#include "samt/core.h"
#include "sa2b_types.h"
#include "samt/ninja/njdraw.h"
#include "samt/ninja/njchunk.h"
#include "samt/ninja/njmotion.h"
#include "samt/ninja/gjmodel.h"
#include "samt/ninja/njbasic.h"
#include <stddef.h>

extern char radical_highway_snowp01_label_2[8];
extern char radical_highway_snowp02_label_2[8];
extern char radical_highway_snowp03_label_2[8];
extern char radical_highway_snowp04_label_2[8];
extern char radical_highway_snowp05_label_2[8];
extern char radical_highway_snowp06_label_2[8];
extern char radical_highway_snowp07_label_2[8];
extern char radical_highway_snowp08_label_2[8];
extern NJS_TEXNAME radical_highway_stage_texture_names_2[8];
extern NJS_TEXLIST radical_highway_stage_texture_lists_2;

char radical_highway_snowp01_label_2[8] ATTRIBUTE_ALIGN(4) = "snowp01";

char radical_highway_snowp02_label_2[8] ATTRIBUTE_ALIGN(4) = "snowp02";

char radical_highway_snowp03_label_2[8] ATTRIBUTE_ALIGN(4) = "snowp03";

char radical_highway_snowp04_label_2[8] ATTRIBUTE_ALIGN(4) = "snowp04";

char radical_highway_snowp05_label_2[8] ATTRIBUTE_ALIGN(4) = "snowp05";

char radical_highway_snowp06_label_2[8] ATTRIBUTE_ALIGN(4) = "snowp06";

char radical_highway_snowp07_label_2[8] ATTRIBUTE_ALIGN(4) = "snowp07";

char radical_highway_snowp08_label_2[8] ATTRIBUTE_ALIGN(4) = "snowp08";

NJS_TEXNAME radical_highway_stage_texture_names_2[8] = {
#include "assets/stg14D/radical_highway_stage_texture_names_2.inc"
    { radical_highway_stage_texture_names_2_fields_0(radical_highway_snowp01_label_2) },
    { radical_highway_stage_texture_names_2_fields_1(radical_highway_snowp02_label_2) },
    { radical_highway_stage_texture_names_2_fields_2(radical_highway_snowp03_label_2) },
    { radical_highway_stage_texture_names_2_fields_3(radical_highway_snowp04_label_2) },
    { radical_highway_stage_texture_names_2_fields_4(radical_highway_snowp05_label_2) },
    { radical_highway_stage_texture_names_2_fields_5(radical_highway_snowp06_label_2) },
    { radical_highway_stage_texture_names_2_fields_6(radical_highway_snowp07_label_2) },
    { radical_highway_stage_texture_names_2_fields_7(radical_highway_snowp08_label_2) },
};

NJS_TEXLIST radical_highway_stage_texture_lists_2 = {
#include "assets/stg14D/radical_highway_stage_texture_lists_2.inc"
    radical_highway_stage_texture_lists_2_fields_0(radical_highway_stage_texture_names_2)
};

typedef char NJS_TEXNAMESize[(sizeof(NJS_TEXNAME) == 12) ? 1 : -1];

typedef char NJS_TEXLISTSize[(sizeof(NJS_TEXLIST) == 8) ? 1 : -1];

#define SnowPuffTextureList radical_highway_stage_texture_lists_2
#include "src/OBJECT/shared/assets/effects/particles/snow_particle_settings.inc"
#include "common/randomized_particle.h"

u32 SnowParticleColor = 0xFF80FF50u;

char radical_highway_splash_a01_label_2[] __attribute__((aligned(8))) = "splash_a01";
char radical_highway_splash_a02_label_2[] __attribute__((aligned(4))) = "splash_a02";
char radical_highway_splash_a03_label_2[] __attribute__((aligned(4))) = "splash_a03";
char radical_highway_splash_a04_label_2[] __attribute__((aligned(4))) = "splash_a04";
char radical_highway_splash_a05_label_2[] __attribute__((aligned(4))) = "splash_a05";
char radical_highway_splash_a06_label_2[] __attribute__((aligned(4))) = "splash_a06";
char radical_highway_splash_a07_label_2[] __attribute__((aligned(4))) = "splash_a07";
char radical_highway_splash_a08_label_2[] __attribute__((aligned(4))) = "splash_a08";

NJS_TEXNAME radical_highway_snow_and_splash_particles_texture_list_names[8] = {
    { radical_highway_splash_a01_label_2, 0, 0 },
    { radical_highway_splash_a02_label_2, 0, 0 },
    { radical_highway_splash_a03_label_2, 0, 0 },
    { radical_highway_splash_a04_label_2, 0, 0 },
    { radical_highway_splash_a05_label_2, 0, 0 },
    { radical_highway_splash_a06_label_2, 0, 0 },
    { radical_highway_splash_a07_label_2, 0, 0 },
    { radical_highway_splash_a08_label_2, 0, 0 },
};

NJS_TEXLIST radical_highway_snow_and_splash_particles_texture_list = {
#include "assets/stg14D/radical_highway_snow_and_splash_particles_texture_list.inc"
    radical_highway_snow_and_splash_particles_texture_list_fields_0(radical_highway_snow_and_splash_particles_texture_list_names)
};

s32 RandomizedParticleUpdate(const AL_PARTICLE_GC_DESCRIPTOR *, AL_PARTICLE_GC *);

AL_PARTICLE_GC_DESCRIPTOR RandomizedParticleStyle = {
    1, &radical_highway_snow_and_splash_particles_texture_list, 0, 8,
    0.2f, 0.93f, -0.025f, -0.04f,
    RandomizedParticleUpdate, 75000.0f, NULL, 0, NULL, NULL,
};

AL_PARTICLE_GC_DESCRIPTOR RandomizedParticleColoredStyle = {
    1, &radical_highway_snow_and_splash_particles_texture_list, 0, 8,
    0.5f, 0.998f, -0.03f, 0.01f,
    RandomizedParticleUpdate, 75000.0f, NULL, 0, NULL, NULL,
};
