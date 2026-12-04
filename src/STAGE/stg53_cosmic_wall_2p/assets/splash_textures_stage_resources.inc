#ifndef SPLASH_TEXTURES_BOUND_RUNTIME
#include "assets/stg53D/splash_textures.inc"

#define egg_golem_splash_a03_label_2 stg53_splash_a03_name
#define egg_golem_splash_a04_label_2 stg53_splash_a04_name
#define egg_golem_splash_a05_label_2 stg53_splash_a05_name
#define egg_golem_splash_a06_label_2 stg53_splash_a06_name
#define egg_golem_splash_a07_label_2 stg53_splash_a07_name
#define egg_golem_splash_a08_label_2 stg53_splash_a08_name
#define egg_golem_splash_textures_texture_list_names stg53_splash_textures_pointer_table
#define egg_golem_splash_textures_texture_list CosmicWall2pParticleEmitterTextureList_03
#define egg_golem_splash_a01_label stg53_splash_a01_name
#define egg_golem_splash_a02_label stg53_splash_a02_name
#else
#include "common/six_point_dynamics.h"

char cosmic_wall_2p_splash_textures_p_exp_texture_name[6] __attribute__((aligned(4))) = "p_exp";
NJS_TEXNAME CosmicWall2pSplashTexturesTextureNames[1] = {
#include "assets/stg53D/CosmicWall2pSplashTexturesTextureNames.inc"
    { CosmicWall2pSplashTexturesTextureNames_fields_0(cosmic_wall_2p_splash_textures_p_exp_texture_name) },
};
NJS_TEXLIST six_point_texture_list = {
#include "assets/stg53D/six_point_texture_list.inc"
    six_point_texture_list_fields_0(CosmicWall2pSplashTexturesTextureNames)
};

f32 six_point_drag =
ASSET_six_point_drag
;
f32 six_point_bounce =
ASSET_six_point_bounce
;
f32 six_point_gravity =
ASSET_six_point_gravity
;
f32 six_point_size =
ASSET_six_point_size
;
char six_point_name[12] __attribute__((aligned(4))) = "SpSparkExec";

char cosmic_wall_2p_splash_textures_tsuchi_yama_texture_name[12] __attribute__((aligned(4))) = "tsuchi_yama";
NJS_TEXNAME cosmic_wall_2p_splash_textures_texture_descriptors[1] = {
#include "assets/stg53D/cosmic_wall_2p_splash_textures_texture_descriptors.inc"
    { cosmic_wall_2p_splash_textures_texture_descriptors_fields_0(cosmic_wall_2p_splash_textures_tsuchi_yama_texture_name) },
};
NJS_TEXLIST CosmicWall2pSplashTexturesTextureList = {
#include "assets/stg53D/CosmicWall2pSplashTexturesTextureList.inc"
    CosmicWall2pSplashTexturesTextureList_fields_0(cosmic_wall_2p_splash_textures_texture_descriptors)
};

#define FinalRushActivationParticleDriftParticleInitialState cosmic_wall_2p_activation_particle_drift_particle_initial_state
#define final_rush_activation_particle_sikake_37_32_texture_name stg53_sikake_37_32_name
#define FinalRushActivationParticleTextureNames cosmic_wall_2p_activation_particle_texture_names
#define FinalRushTsuchiYamaTexturesTextureList CosmicWall2pSplashTexturesTextureList
#include "src/STAGE/shared/assets/effects/particles/activation_particle_resources.inc"
#endif
