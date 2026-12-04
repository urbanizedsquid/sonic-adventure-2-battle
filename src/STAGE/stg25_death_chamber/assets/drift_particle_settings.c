#include "assets/stg25D/drift_particle_settings.inc"

#include "common/drift_particle.h"
#include "samt/sonic/c_colli/ccl_info.h"


extern NJS_TEXLIST shared_rocket_thrust_textures_texture_lists;

AL_PARTICLE_GC_DESCRIPTOR DriftParticleStyle = {
    1, &shared_rocket_thrust_textures_texture_lists, 0, 8,
    0.5f, 0.93f, 0.007f, 0.07f,
    DriftUpdateParticle, 22500.0f, NULL, 0, NULL, NULL,
};

AL_PARTICLE_GC_DESCRIPTOR FloorDriftParticleStyle = {
    1, &shared_rocket_thrust_textures_texture_lists, 0, 8,
    0.6f, 0.95f, 0.008f, 0.07f,
    FloorDriftParticleUpdate, 22500.0f, NULL, 0, NULL, NULL,
};

CCL_INFO death_chamber_drift_particle_settings_collision_shapes[2] = {
ASSET_death_chamber_drift_particle_settings_collision_shapes
};

#include "samt/core.h"
#include "sa2b_types.h"
#include "samt/ninja/njdraw.h"
#include "samt/ninja/njchunk.h"
#include "samt/ninja/njmotion.h"
#include "samt/ninja/gjmodel.h"
#include "samt/ninja/njbasic.h"
#include <stddef.h>

extern char death_chamber_snowp01_label[8];

char death_chamber_snowp01_label[8] ATTRIBUTE_ALIGN(4) = "snowp01";

extern char death_chamber_snowp02_label[8];
extern char death_chamber_snowp03_label[8];
extern char death_chamber_snowp04_label[8];
extern char death_chamber_snowp05_label[8];
extern char death_chamber_snowp06_label[8];
extern char death_chamber_snowp07_label[8];
extern char death_chamber_snowp08_label[8];
extern NJS_TEXNAME death_chamber_stage_texture_names_34[8];
extern NJS_TEXLIST death_chamber_stage_texture_lists_32;

char death_chamber_snowp02_label[8] ATTRIBUTE_ALIGN(4) = "snowp02";

char death_chamber_snowp03_label[8] ATTRIBUTE_ALIGN(4) = "snowp03";

char death_chamber_snowp04_label[8] ATTRIBUTE_ALIGN(4) = "snowp04";

char death_chamber_snowp05_label[8] ATTRIBUTE_ALIGN(4) = "snowp05";

char death_chamber_snowp06_label[8] ATTRIBUTE_ALIGN(4) = "snowp06";

char death_chamber_snowp07_label[8] ATTRIBUTE_ALIGN(4) = "snowp07";

char death_chamber_snowp08_label[8] ATTRIBUTE_ALIGN(4) = "snowp08";

NJS_TEXNAME death_chamber_stage_texture_names_34[8] = {
#include "assets/stg25D/death_chamber_stage_texture_names_34.inc"
    { death_chamber_stage_texture_names_34_fields_0(death_chamber_snowp01_label) },
    { death_chamber_stage_texture_names_34_fields_1(death_chamber_snowp02_label) },
    { death_chamber_stage_texture_names_34_fields_2(death_chamber_snowp03_label) },
    { death_chamber_stage_texture_names_34_fields_3(death_chamber_snowp04_label) },
    { death_chamber_stage_texture_names_34_fields_4(death_chamber_snowp05_label) },
    { death_chamber_stage_texture_names_34_fields_5(death_chamber_snowp06_label) },
    { death_chamber_stage_texture_names_34_fields_6(death_chamber_snowp07_label) },
    { death_chamber_stage_texture_names_34_fields_7(death_chamber_snowp08_label) },
};

NJS_TEXLIST death_chamber_stage_texture_lists_32 = {
#include "assets/stg25D/death_chamber_stage_texture_lists_32.inc"
    death_chamber_stage_texture_lists_32_fields_0(death_chamber_stage_texture_names_34)
};

typedef char NJS_TEXNAMESize[(sizeof(NJS_TEXNAME) == 12) ? 1 : -1];

typedef char NJS_TEXLISTSize[(sizeof(NJS_TEXLIST) == 8) ? 1 : -1];

#include "assets/stg25D/snowparticlecolor.inc"

#include "common/snow_particle.h"
#include "common/randomized_particle.h"

extern NJS_TEXLIST death_chamber_stage_texture_lists_32;

AL_PARTICLE_GC_DESCRIPTOR SnowParticleFadingStyle = {
    1, &death_chamber_stage_texture_lists_32, 0, 8,
    0.25f, 0.97f, 0.008f, 0.35f,
    SnowParticleUpdateFading, 75000.0f, NULL, 0, NULL, NULL
};

AL_PARTICLE_GC_DESCRIPTOR SnowParticleStyle = {
    1, &death_chamber_stage_texture_lists_32, 0, 8,
    0.2f, 0.96f, 0.0065f, 0.05f,
    SnowParticleUpdate, 22500.0f, NULL, 0, NULL, NULL
};

AL_PARTICLE_GC_DESCRIPTOR SnowParticleColoredStyle = {
    0x101, &death_chamber_stage_texture_lists_32, 0, 8,
    0.2f, 0.96f, 0.0065f, 0.05f,
    SnowParticleUpdateColored, 75000.0f, NULL, 0, NULL, NULL
};
#include "common/randomized_particle.h"

u32 SnowParticleColor =
ASSET_SnowParticleColor
;

char TextureNameSplashA01[] __attribute__((aligned(8))) = "splash_a01";
char TextureNameSplashA02[] __attribute__((aligned(4))) = "splash_a02";
char TextureNameSplashA03[] __attribute__((aligned(4))) = "splash_a03";
char TextureNameSplashA04[] __attribute__((aligned(4))) = "splash_a04";
char TextureNameSplashA05[] __attribute__((aligned(4))) = "splash_a05";
char TextureNameSplashA06[] __attribute__((aligned(4))) = "splash_a06";
char TextureNameSplashA07[] __attribute__((aligned(4))) = "splash_a07";
char TextureNameSplashA08[] __attribute__((aligned(4))) = "splash_a08";

NJS_TEXNAME death_chamber_snow_and_splash_particles_texture_list_names[8] = {
#include "assets/stg25D/death_chamber_snow_and_splash_particles_texture_list_names.inc"
    { death_chamber_snow_and_splash_particles_texture_list_names_fields_0(TextureNameSplashA01) },
    { death_chamber_snow_and_splash_particles_texture_list_names_fields_1(TextureNameSplashA02) },
    { death_chamber_snow_and_splash_particles_texture_list_names_fields_2(TextureNameSplashA03) },
    { death_chamber_snow_and_splash_particles_texture_list_names_fields_3(TextureNameSplashA04) },
    { death_chamber_snow_and_splash_particles_texture_list_names_fields_4(TextureNameSplashA05) },
    { death_chamber_snow_and_splash_particles_texture_list_names_fields_5(TextureNameSplashA06) },
    { death_chamber_snow_and_splash_particles_texture_list_names_fields_6(TextureNameSplashA07) },
    { death_chamber_snow_and_splash_particles_texture_list_names_fields_7(TextureNameSplashA08) },
};

NJS_TEXLIST death_chamber_snow_and_splash_particles_texture_list = {
#include "assets/stg25D/death_chamber_snow_and_splash_particles_texture_list.inc"
    death_chamber_snow_and_splash_particles_texture_list_fields_0(death_chamber_snow_and_splash_particles_texture_list_names)
};

s32 RandomizedParticleUpdate(const AL_PARTICLE_GC_DESCRIPTOR *, AL_PARTICLE_GC *);

AL_PARTICLE_GC_DESCRIPTOR RandomizedParticleStyle = {
    1, &death_chamber_snow_and_splash_particles_texture_list, 0, 8,
    0.2f, 0.93f, -0.025f, -0.04f,
    RandomizedParticleUpdate, 75000.0f, NULL, 0, NULL, NULL,
};

AL_PARTICLE_GC_DESCRIPTOR RandomizedParticleColoredStyle = {
    1, &death_chamber_snow_and_splash_particles_texture_list, 0, 8,
    0.5f, 0.998f, -0.03f, 0.01f,
    RandomizedParticleUpdate, 75000.0f, NULL, 0, NULL, NULL,
};
