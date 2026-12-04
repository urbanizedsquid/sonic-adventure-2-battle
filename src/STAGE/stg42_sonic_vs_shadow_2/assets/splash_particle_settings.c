#include "assets/stg42D/splash_particle_settings.inc"

#include <common/randomized_particle.h>

char TextureNameSplashA01[11] __attribute__((aligned(4))) = "splash_a01";
char TextureNameSplashA02[11] __attribute__((aligned(4))) = "splash_a02";
char TextureNameSplashA03[11] __attribute__((aligned(4))) = "splash_a03";
char TextureNameSplashA04[11] __attribute__((aligned(4))) = "splash_a04";
char TextureNameSplashA05[11] __attribute__((aligned(4))) = "splash_a05";
char TextureNameSplashA06[11] __attribute__((aligned(4))) = "splash_a06";
char TextureNameSplashA07[11] __attribute__((aligned(4))) = "splash_a07";
char TextureNameSplashA08[11] __attribute__((aligned(4))) = "splash_a08";

NJS_TEXNAME sonic_vs_shadow_final_splash_particle_settings_texture_names[8] = {
    { TextureNameSplashA01, 0, 0 },
    { TextureNameSplashA02, 0, 0 },
    { TextureNameSplashA03, 0, 0 },
    { TextureNameSplashA04, 0, 0 },
    { TextureNameSplashA05, 0, 0 },
    { TextureNameSplashA06, 0, 0 },
    { TextureNameSplashA07, 0, 0 },
    { TextureNameSplashA08, 0, 0 },
};

NJS_TEXLIST sonic_vs_shadow_final_splash_particle_settings_texture_list = {
#include "assets/stg42D/sonic_vs_shadow_final_splash_particle_settings_texture_list.inc"
    sonic_vs_shadow_final_splash_particle_settings_texture_list_fields_0(sonic_vs_shadow_final_splash_particle_settings_texture_names)
};

extern s32 RandomizedParticleUpdate(const AL_PARTICLE_GC_DESCRIPTOR *, AL_PARTICLE_GC *);

AL_PARTICLE_GC_DESCRIPTOR sonic_vs_shadow_final_splash_particle_settings_particle_descriptors = {
    1, &sonic_vs_shadow_final_splash_particle_settings_texture_list, 0, 8,
    0.2f, 0.93f, -0.025f, -0.04f,
    RandomizedParticleUpdate, 75000.0f, NULL, 0, NULL, NULL,
};

#define SIX_POINT_TEXTURE_NAME stg42_p_exp_name
#define SIX_POINT_TEXTURE_ARRAY SonicVsShadowFinalSixPointTextureArray
#include <common/six_point_particle_assets.h>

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
char six_point_name[] = {
ASSET_six_point_name
};

#include <OBJECT/particle_gc_phase_records.h>
#include <include/chao/shared/al_particle_gc_local.h>

extern s32 late_UpdateParticleDefault(const AL_PARTICLE_GC_DESCRIPTOR *, AL_PARTICLE_GC *);
extern s32 ActivationDriftingParticleUpdate(const AL_PARTICLE_GC_DESCRIPTOR *, AL_PARTICLE_GC *);

char sonic_vs_shadow_final_spinning_and_activation_particle_settings_tsuchi_yama_name[] __attribute__((aligned(4))) = "tsuchi_yama";
NJS_TEXNAME sonic_vs_shadow_final_spinning_and_activation_particle_settings_01_texture_names[1] = { { sonic_vs_shadow_final_spinning_and_activation_particle_settings_tsuchi_yama_name, 0, 0 } };
NJS_TEXLIST sonic_vs_shadow_final_spinning_and_activation_particle_settings_texture_list_01 = { sonic_vs_shadow_final_spinning_and_activation_particle_settings_01_texture_names, 1 };

GC_FLOAT_PHASE_INITIAL sonic_vs_shadow_final_spinning_and_activation_particle_settings_gc_float_phase_initial = {
    0, 1.0f, { 0.0f, 0.0f, 0.0f }, 0xFF4C7F7Fu,
    0.0f, 16384, { 0.0f, 0.0f, 0.0f }, 0, NULL, 0, 0.0f,
};

AL_PARTICLE_GC_DESCRIPTOR SpinningParticleDescriptor = {
    2u, &sonic_vs_shadow_final_spinning_and_activation_particle_settings_texture_list_01, 0, 1,
    0.016666668f, 0.98f, -0.12f, -0.001f,
    late_UpdateParticleDefault, 0.0f, &sonic_vs_shadow_final_spinning_and_activation_particle_settings_gc_float_phase_initial, 0, NULL, NULL,
};

char sonic_vs_shadow_final_spinning_and_activation_particle_settings_sikake_37_32_name[] __attribute__((aligned(8))) = "sikake_37_32";
NJS_TEXNAME sonic_vs_shadow_final_spinning_and_activation_particle_settings_02_texture_names[1] = { { sonic_vs_shadow_final_spinning_and_activation_particle_settings_sikake_37_32_name, 0, 0 } };
NJS_TEXLIST sonic_vs_shadow_final_spinning_and_activation_particle_settings_texture_list_02 = { sonic_vs_shadow_final_spinning_and_activation_particle_settings_02_texture_names, 1 };

AL_PARTICLE_GC_DESCRIPTOR ActivationDriftingStyle = {
    1u, &sonic_vs_shadow_final_spinning_and_activation_particle_settings_texture_list_02, 0, 1,
    0.0f, 0.975f, 0.0018f, -0.002f,
    ActivationDriftingParticleUpdate, 75000.0f, NULL, 0, NULL, NULL,
};
