#if defined(SNOW_AND_SPLASH_PARTICLES_DRY_LAGOON_2P)
#include "assets/stg46D/snow_and_splash_particles.inc"
#define weapons_bed_2p_snowp01_label_2 dry_lagoon_2p_snow_and_splash_particles_snowp01_name
#define weapons_bed_2p_splash_a01_label_2 dry_lagoon_2p_snow_and_splash_particles_splash_a01_name
#define weapons_bed_2p_snowp02_label_2 dry_lagoon_2p_snow_and_splash_particles_snowp02_name
#define weapons_bed_2p_splash_a02_label_2 dry_lagoon_2p_snow_and_splash_particles_splash_a02_name
#define weapons_bed_2p_snowp03_label_2 dry_lagoon_2p_snow_and_splash_particles_snowp03_name
#define weapons_bed_2p_splash_a03_label_2 dry_lagoon_2p_snow_and_splash_particles_splash_a03_name
#define weapons_bed_2p_snowp04_label_2 dry_lagoon_2p_snow_and_splash_particles_snowp04_name
#define weapons_bed_2p_splash_a04_label_2 dry_lagoon_2p_snow_and_splash_particles_splash_a04_name
#define weapons_bed_2p_snowp05_label_2 dry_lagoon_2p_snow_and_splash_particles_snowp05_name
#define weapons_bed_2p_splash_a05_label_2 dry_lagoon_2p_snow_and_splash_particles_splash_a05_name
#define weapons_bed_2p_snowp06_label_2 dry_lagoon_2p_snow_and_splash_particles_snowp06_name
#define weapons_bed_2p_splash_a06_label_2 dry_lagoon_2p_snow_and_splash_particles_splash_a06_name
#define weapons_bed_2p_snowp07_label_2 dry_lagoon_2p_snow_and_splash_particles_snowp07_name
#define weapons_bed_2p_splash_a07_label_2 dry_lagoon_2p_snow_and_splash_particles_splash_a07_name
#define weapons_bed_2p_snowp08_label_2 dry_lagoon_2p_snow_and_splash_particles_snowp08_name
#define weapons_bed_2p_splash_a08_label_2 dry_lagoon_2p_snow_and_splash_particles_splash_a08_name
#define weapons_bed_2p_snow_and_splash_particles_texture_list_1_names dry_lagoon_2p_snow_and_splash_particles_01_texture_names
#define weapons_bed_2p_snow_and_splash_particles_texture_list_1 dry_lagoon_2p_snow_and_splash_particles_texture_list_01
#define weapons_bed_2p_snow_and_splash_particles_texture_list_2_names dry_lagoon_2p_snow_and_splash_particles_02_texture_names
#define weapons_bed_2p_snow_and_splash_particles_texture_list_2 dry_lagoon_2p_snow_and_splash_particles_texture_list_02
#elif defined(SNOW_AND_SPLASH_PARTICLES_LOST_COLONY_2P)
#include "assets/stg55D/snow_and_splash_particles.inc"
#define weapons_bed_2p_snowp01_label_2 TextureNameSnowp01
#define weapons_bed_2p_splash_a01_label_2 TextureNameSplashA01
#define weapons_bed_2p_snowp02_label_2 TextureNameSnowp02
#define weapons_bed_2p_splash_a02_label_2 TextureNameSplashA02
#define weapons_bed_2p_snowp03_label_2 TextureNameSnowp03
#define weapons_bed_2p_splash_a03_label_2 TextureNameSplashA03
#define weapons_bed_2p_snowp04_label_2 TextureNameSnowp04
#define weapons_bed_2p_splash_a04_label_2 TextureNameSplashA04
#define weapons_bed_2p_snowp05_label_2 TextureNameSnowp05
#define weapons_bed_2p_splash_a05_label_2 TextureNameSplashA05
#define weapons_bed_2p_snowp06_label_2 TextureNameSnowp06
#define weapons_bed_2p_splash_a06_label_2 TextureNameSplashA06
#define weapons_bed_2p_snowp07_label_2 TextureNameSnowp07
#define weapons_bed_2p_splash_a07_label_2 TextureNameSplashA07
#define weapons_bed_2p_snowp08_label_2 TextureNameSnowp08
#define weapons_bed_2p_splash_a08_label_2 TextureNameSplashA08
#define weapons_bed_2p_snow_and_splash_particles_texture_list_1_names lost_colony_2p_snow_and_splash_particles_texture_descriptors_01
#define weapons_bed_2p_snow_and_splash_particles_texture_list_1 LostColony2pSnowAndSplashParticlesTextureList_01
#define weapons_bed_2p_snow_and_splash_particles_texture_list_2_names lost_colony_2p_snow_and_splash_particles_texture_descriptors_02
#define weapons_bed_2p_snow_and_splash_particles_texture_list_2 LostColony2pSnowAndSplashParticlesTextureList_02
#endif

#if defined(SNOW_AND_SPLASH_PARTICLES_MAD_SPACE_2P)
#include "src/STAGE/stg50_mad_space_2p/assets/snow_and_splash_particles_stage_resources.inc"
#endif

#include "samt/core.h"
#include "samt/ninja/njtexture.h"

char weapons_bed_2p_snowp01_label_2[8] __attribute__((aligned(4))) = "snowp01";

char weapons_bed_2p_snowp02_label_2[8] __attribute__((aligned(4))) = "snowp02";

char weapons_bed_2p_snowp03_label_2[8] __attribute__((aligned(4))) = "snowp03";

char weapons_bed_2p_snowp04_label_2[8] __attribute__((aligned(4))) = "snowp04";

char weapons_bed_2p_snowp05_label_2[8] __attribute__((aligned(4))) = "snowp05";

char weapons_bed_2p_snowp06_label_2[8] __attribute__((aligned(4))) = "snowp06";

char weapons_bed_2p_snowp07_label_2[8] __attribute__((aligned(4))) = "snowp07";

char weapons_bed_2p_snowp08_label_2[8] __attribute__((aligned(4))) = "snowp08";

NJS_TEXNAME weapons_bed_2p_snow_and_splash_particles_texture_list_1_names[8] = {
    { weapons_bed_2p_snowp01_label_2, 0x0u, 0x0u },
    { weapons_bed_2p_snowp02_label_2, 0x0u, 0x0u },
    { weapons_bed_2p_snowp03_label_2, 0x0u, 0x0u },
    { weapons_bed_2p_snowp04_label_2, 0x0u, 0x0u },
    { weapons_bed_2p_snowp05_label_2, 0x0u, 0x0u },
    { weapons_bed_2p_snowp06_label_2, 0x0u, 0x0u },
    { weapons_bed_2p_snowp07_label_2, 0x0u, 0x0u },
    { weapons_bed_2p_snowp08_label_2, 0x0u, 0x0u }
};

NJS_TEXLIST weapons_bed_2p_snow_and_splash_particles_texture_list_1 = {
#if defined(SNOW_AND_SPLASH_PARTICLES_DRY_LAGOON_2P)
#include "assets/stg46D/dry_lagoon_2p_snow_and_splash_particles_texture_list_01.inc"
    dry_lagoon_2p_snow_and_splash_particles_texture_list_01_fields_0(weapons_bed_2p_snow_and_splash_particles_texture_list_1_names)
#elif defined(SNOW_AND_SPLASH_PARTICLES_LOST_COLONY_2P)
#include "assets/stg55D/LostColony2pSnowAndSplashParticlesTextureList_01.inc"
    LostColony2pSnowAndSplashParticlesTextureList_01_fields_0(weapons_bed_2p_snow_and_splash_particles_texture_list_1_names)
#else
#include "assets/stg15D/weapons_bed_2p_snow_and_splash_particles_texture_list_1.inc"
    weapons_bed_2p_snow_and_splash_particles_texture_list_1_fields_0(weapons_bed_2p_snow_and_splash_particles_texture_list_1_names)
#endif
};

#define SnowPuffTextureList weapons_bed_2p_snow_and_splash_particles_texture_list_1
#include "src/OBJECT/shared/assets/effects/particles/snow_particle_settings.inc"
#include "common/randomized_particle.h"

#if defined(SNOW_AND_SPLASH_PARTICLES_DRY_LAGOON_2P) || defined(SNOW_AND_SPLASH_PARTICLES_LOST_COLONY_2P)
u32 SnowParticleColor = ASSET_SnowParticleColor;
#else
u32 SnowParticleColor = 0xFF80FF50u;
#endif

char weapons_bed_2p_splash_a01_label_2[] __attribute__((aligned(8))) = "splash_a01";
char weapons_bed_2p_splash_a02_label_2[] __attribute__((aligned(4))) = "splash_a02";
char weapons_bed_2p_splash_a03_label_2[] __attribute__((aligned(4))) = "splash_a03";
char weapons_bed_2p_splash_a04_label_2[] __attribute__((aligned(4))) = "splash_a04";
char weapons_bed_2p_splash_a05_label_2[] __attribute__((aligned(4))) = "splash_a05";
char weapons_bed_2p_splash_a06_label_2[] __attribute__((aligned(4))) = "splash_a06";
char weapons_bed_2p_splash_a07_label_2[] __attribute__((aligned(4))) = "splash_a07";
char weapons_bed_2p_splash_a08_label_2[] __attribute__((aligned(4))) = "splash_a08";

NJS_TEXNAME weapons_bed_2p_snow_and_splash_particles_texture_list_2_names[8] = {
    { weapons_bed_2p_splash_a01_label_2, 0, 0 },
    { weapons_bed_2p_splash_a02_label_2, 0, 0 },
    { weapons_bed_2p_splash_a03_label_2, 0, 0 },
    { weapons_bed_2p_splash_a04_label_2, 0, 0 },
    { weapons_bed_2p_splash_a05_label_2, 0, 0 },
    { weapons_bed_2p_splash_a06_label_2, 0, 0 },
    { weapons_bed_2p_splash_a07_label_2, 0, 0 },
    { weapons_bed_2p_splash_a08_label_2, 0, 0 },
};

NJS_TEXLIST weapons_bed_2p_snow_and_splash_particles_texture_list_2 = {
#if defined(SNOW_AND_SPLASH_PARTICLES_DRY_LAGOON_2P)
#include "assets/stg46D/dry_lagoon_2p_snow_and_splash_particles_texture_list_02.inc"
    dry_lagoon_2p_snow_and_splash_particles_texture_list_02_fields_0(weapons_bed_2p_snow_and_splash_particles_texture_list_2_names)
#elif defined(SNOW_AND_SPLASH_PARTICLES_LOST_COLONY_2P)
#include "assets/stg55D/LostColony2pSnowAndSplashParticlesTextureList_02.inc"
    LostColony2pSnowAndSplashParticlesTextureList_02_fields_0(weapons_bed_2p_snow_and_splash_particles_texture_list_2_names)
#else
#include "assets/stg15D/weapons_bed_2p_snow_and_splash_particles_texture_list_2.inc"
    weapons_bed_2p_snow_and_splash_particles_texture_list_2_fields_0(weapons_bed_2p_snow_and_splash_particles_texture_list_2_names)
#endif
};

s32 RandomizedParticleUpdate(const AL_PARTICLE_GC_DESCRIPTOR *, AL_PARTICLE_GC *);

AL_PARTICLE_GC_DESCRIPTOR RandomizedParticleStyle = {
    1, &weapons_bed_2p_snow_and_splash_particles_texture_list_2, 0, 8,
    0.2f, 0.93f, -0.025f, -0.04f,
    RandomizedParticleUpdate, 75000.0f, NULL, 0, NULL, NULL,
};

AL_PARTICLE_GC_DESCRIPTOR RandomizedParticleColoredStyle = {
    1, &weapons_bed_2p_snow_and_splash_particles_texture_list_2, 0, 8,
    0.5f, 0.998f, -0.03f, 0.01f,
    RandomizedParticleUpdate, 75000.0f, NULL, 0, NULL, NULL,
};

#if defined(SNOW_AND_SPLASH_PARTICLES_MAD_SPACE_2P)
#define SNOW_AND_SPLASH_PARTICLES_BOUND_RUNTIME
#include "src/STAGE/stg50_mad_space_2p/assets/snow_and_splash_particles_stage_resources.inc"
#undef SNOW_AND_SPLASH_PARTICLES_BOUND_RUNTIME
#endif
