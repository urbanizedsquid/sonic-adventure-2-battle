#include "assets/stg57D/snow_and_splash_particle_styles.inc"

#include "include/chao/shared/al_particle_gc_local.h"

size_assert(AL_PARTICLE_GC_DESCRIPTOR, 56);

extern NJS_TEXLIST shared_snow_textures_texture_lists_2;
extern s32 SnowParticleUpdateFading(const AL_PARTICLE_GC_DESCRIPTOR *, AL_PARTICLE_GC *);
extern s32 SnowParticleUpdate(const AL_PARTICLE_GC_DESCRIPTOR *, AL_PARTICLE_GC *);
extern s32 SnowParticleUpdateColored(const AL_PARTICLE_GC_DESCRIPTOR *, AL_PARTICLE_GC *);
extern s32 RandomizedParticleUpdate(const AL_PARTICLE_GC_DESCRIPTOR *, AL_PARTICLE_GC *);

AL_PARTICLE_GC_DESCRIPTOR SnowParticleFadingStyle = {
    0x1u, &shared_snow_textures_texture_lists_2, 0, 8,
    0.25f, 0.970000029f, 0.00800000038f, 0.349999994f,
    SnowParticleUpdateFading, 75000.0f, NULL, 0x0u, NULL, NULL,
};

AL_PARTICLE_GC_DESCRIPTOR SnowParticleStyle = {
    0x1u, &shared_snow_textures_texture_lists_2, 0, 8,
    0.200000003f, 0.959999979f, 0.00650000013f, 0.0500000007f,
    SnowParticleUpdate, 22500.0f, NULL, 0x0u, NULL, NULL,
};

AL_PARTICLE_GC_DESCRIPTOR SnowParticleColoredStyle = {
    0x101u, &shared_snow_textures_texture_lists_2, 0, 8,
    0.200000003f, 0.959999979f, 0.00650000013f, 0.0500000007f,
    SnowParticleUpdateColored, 75000.0f, NULL, 0x0u, NULL, NULL,
};

u32 SnowParticleColor =
ASSET_SnowParticleColor
;

char TextureNameSplashA01[11] __attribute__((aligned(8))) = "splash_a01";

char TextureNameSplashA02[11] __attribute__((aligned(4))) = "splash_a02";

char TextureNameSplashA03[11] __attribute__((aligned(4))) = "splash_a03";

char TextureNameSplashA04[11] __attribute__((aligned(4))) = "splash_a04";

char TextureNameSplashA05[11] __attribute__((aligned(4))) = "splash_a05";

char TextureNameSplashA06[11] __attribute__((aligned(4))) = "splash_a06";

char TextureNameSplashA07[11] __attribute__((aligned(4))) = "splash_a07";

char TextureNameSplashA08[11] __attribute__((aligned(4))) = "splash_a08";

NJS_TEXNAME metal_harbor_2p_snow_and_splash_particle_styles_texture_names[8] = {
    { TextureNameSplashA01, 0x0u, 0x0u },
    { TextureNameSplashA02, 0x0u, 0x0u },
    { TextureNameSplashA03, 0x0u, 0x0u },
    { TextureNameSplashA04, 0x0u, 0x0u },
    { TextureNameSplashA05, 0x0u, 0x0u },
    { TextureNameSplashA06, 0x0u, 0x0u },
    { TextureNameSplashA07, 0x0u, 0x0u },
    { TextureNameSplashA08, 0x0u, 0x0u },
};

NJS_TEXLIST metal_harbor_2p_snow_and_splash_particle_styles_texture_list = { metal_harbor_2p_snow_and_splash_particle_styles_texture_names, 8 };

AL_PARTICLE_GC_DESCRIPTOR RandomizedParticleStyle = {
    0x1u, &metal_harbor_2p_snow_and_splash_particle_styles_texture_list, 0, 8,
    0.200000003f, 0.930000007f, -0.0250000004f, -0.0399999991f,
    RandomizedParticleUpdate, 75000.0f, NULL, 0x0u, NULL, NULL,
};

AL_PARTICLE_GC_DESCRIPTOR RandomizedParticleColoredStyle = {
    0x1u, &metal_harbor_2p_snow_and_splash_particle_styles_texture_list, 0, 8,
    0.5f, 0.998000026f, -0.0299999993f, 0.00999999978f,
    RandomizedParticleUpdate, 75000.0f, NULL, 0x0u, NULL, NULL,
};

char metal_harbor_2p_snow_and_splash_particle_styles_p_exp_name[6] __attribute__((aligned(4))) = "p_exp";

NJS_TEXNAME metal_harbor_2p_snow_and_splash_particle_styles_texture_names_02[1] = { { metal_harbor_2p_snow_and_splash_particle_styles_p_exp_name, 0u, 0u } };

NJS_TEXLIST six_point_texture_list = {
#include "assets/stg57D/six_point_texture_list.inc"
    six_point_texture_list_fields_0(metal_harbor_2p_snow_and_splash_particle_styles_texture_names_02)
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

#include "samt/core.h"
#include "sa2b_types.h"
#include "samt/ninja/njdraw.h"
#include "samt/ninja/njchunk.h"
#include "samt/ninja/njmotion.h"
#include "samt/ninja/gjmodel.h"
#include "samt/ninja/njbasic.h"
#include <stddef.h>

char metal_harbor_2p_tsuchi_yama_textures_tsuchi_yama_texture_name[12] ATTRIBUTE_ALIGN(4) = "tsuchi_yama";

extern char metal_harbor_2p_tsuchi_yama_textures_tsuchi_yama_texture_name[12];
extern NJS_TEXNAME metal_harbor_2p_tsuchi_yama_textures_texture_names[1];
extern NJS_TEXLIST metal_harbor_2p_tsuchi_yama_textures_texture_list;

NJS_TEXNAME metal_harbor_2p_tsuchi_yama_textures_texture_names[1] = {
#include "assets/stg57D/metal_harbor_2p_tsuchi_yama_textures_texture_names.inc"
    { metal_harbor_2p_tsuchi_yama_textures_texture_names_fields_0(metal_harbor_2p_tsuchi_yama_textures_tsuchi_yama_texture_name) },
};

NJS_TEXLIST metal_harbor_2p_tsuchi_yama_textures_texture_list = {
#include "assets/stg57D/metal_harbor_2p_tsuchi_yama_textures_texture_list.inc"
    metal_harbor_2p_tsuchi_yama_textures_texture_list_fields_0(metal_harbor_2p_tsuchi_yama_textures_texture_names)
};

#include "include/chao/shared/al_particle_gc_local.h"

typedef struct {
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
size_assert(DriftParticleInitialState, 60);

extern NJS_TEXLIST metal_harbor_2p_tsuchi_yama_textures_texture_list;
extern s32 late_UpdateParticleDefault(const AL_PARTICLE_GC_DESCRIPTOR *, AL_PARTICLE_GC *);

DriftParticleInitialState metal_harbor_2p_spinning_particle_state_drift_particle_initial_state = {
    0, 1.0f, { 0.0f, 0.0f, 0.0f }, 0xff4c7f7fu,
    0.0f, 16384, { 0.0f, 0.0f, 0.0f },
    0, NULL, 0u, 0,
};

AL_PARTICLE_GC_DESCRIPTOR SpinningParticleDescriptor = {
    0x2u, &metal_harbor_2p_tsuchi_yama_textures_texture_list, 0, 1,
    0.0166666675f, 0.980000019f, -0.119999997f, -0.00100000005f,
    late_UpdateParticleDefault, 0.0f, &metal_harbor_2p_spinning_particle_state_drift_particle_initial_state, 0u, NULL, NULL,
};
