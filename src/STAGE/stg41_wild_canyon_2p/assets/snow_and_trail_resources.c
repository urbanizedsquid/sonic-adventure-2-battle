#include "assets/stg41D/snow_and_trail_resources.inc"

#include "samt/core.h"
#include "sa2b_types.h"
#include "samt/ninja/njchunk.h"
#include "samt/ninja/njmotion.h"
#include "samt/ninja/gjmodel.h"
#include "samt/ninja/njbasic.h"
#include "samt/sonic/c_colli/ccl_info.h"
#include "OBJECT/particle_gc_phase_local.h"
#include "samt/sonic/uvcng.h"
#include "samt/sonic/land.h"

#ifndef __cdecl
#define __cdecl
#endif
#include "samt/sonic/set.h"
#include "samt/sonic/texture.h"
#include "samt/sonic/light.h"
#include "samt/sonic/path.h"


extern char TextureNameSnowp01[8];
extern char TextureNameSnowp02[8];
extern char TextureNameSnowp03[8];
extern char TextureNameSnowp04[8];
extern char TextureNameSnowp05[8];
extern char TextureNameSnowp06[8];
extern char TextureNameSnowp07[8];
extern char TextureNameSnowp08[8];

char TextureNameSnowp01[8] __attribute__((aligned(4))) = "snowp01";

char TextureNameSnowp02[8] __attribute__((aligned(4))) = "snowp02";

char TextureNameSnowp03[8] __attribute__((aligned(4))) = "snowp03";

char TextureNameSnowp04[8] __attribute__((aligned(4))) = "snowp04";

char TextureNameSnowp05[8] __attribute__((aligned(4))) = "snowp05";

char TextureNameSnowp06[8] __attribute__((aligned(4))) = "snowp06";

char TextureNameSnowp07[8] __attribute__((aligned(4))) = "snowp07";

char TextureNameSnowp08[8] __attribute__((aligned(4))) = "snowp08";

#include "samt/ninja/njtexture.h"

#include "include/chao/shared/al_particle_gc_local.h"

extern s32 SnowParticleUpdateFading(const AL_PARTICLE_GC_DESCRIPTOR *, AL_PARTICLE_GC *);
extern s32 SnowParticleUpdate(const AL_PARTICLE_GC_DESCRIPTOR *, AL_PARTICLE_GC *);
extern s32 SnowParticleUpdateColored(const AL_PARTICLE_GC_DESCRIPTOR *, AL_PARTICLE_GC *);



extern char TextureNameSnowp01[8] __attribute__((aligned(4)));
extern char TextureNameSnowp02[8] __attribute__((aligned(4)));
extern char TextureNameSnowp03[8] __attribute__((aligned(4)));
extern char TextureNameSnowp04[8] __attribute__((aligned(4)));
extern char TextureNameSnowp05[8] __attribute__((aligned(4)));
extern char TextureNameSnowp06[8] __attribute__((aligned(4)));
extern char TextureNameSnowp07[8] __attribute__((aligned(4)));
extern char TextureNameSnowp08[8] __attribute__((aligned(4)));
extern NJS_TEXLIST wild_canyon_2p_snow_and_trail_texture_list_01;

NJS_TEXNAME wild_canyon_2p_snow_and_trail_01_texture_names[8] = {
#include "assets/stg41D/wild_canyon_2p_snow_and_trail_01_texture_names.inc"
    { wild_canyon_2p_snow_and_trail_01_texture_names_fields_0(TextureNameSnowp01) },
    { wild_canyon_2p_snow_and_trail_01_texture_names_fields_1(TextureNameSnowp02) },
    { wild_canyon_2p_snow_and_trail_01_texture_names_fields_2(TextureNameSnowp03) },
    { wild_canyon_2p_snow_and_trail_01_texture_names_fields_3(TextureNameSnowp04) },
    { wild_canyon_2p_snow_and_trail_01_texture_names_fields_4(TextureNameSnowp05) },
    { wild_canyon_2p_snow_and_trail_01_texture_names_fields_5(TextureNameSnowp06) },
    { wild_canyon_2p_snow_and_trail_01_texture_names_fields_6(TextureNameSnowp07) },
    { wild_canyon_2p_snow_and_trail_01_texture_names_fields_7(TextureNameSnowp08) },
};

NJS_TEXLIST wild_canyon_2p_snow_and_trail_texture_list_01 = {
#include "assets/stg41D/wild_canyon_2p_snow_and_trail_texture_list_01.inc"
    wild_canyon_2p_snow_and_trail_texture_list_01_fields_0(wild_canyon_2p_snow_and_trail_01_texture_names)
};

AL_PARTICLE_GC_DESCRIPTOR SnowParticleFadingStyle = {
    1, &wild_canyon_2p_snow_and_trail_texture_list_01, 0, 8,
    0.25f, 0.97f, 0.008f, 0.35f,
    SnowParticleUpdateFading, 75000.0f, NULL, 0, NULL, NULL
};

AL_PARTICLE_GC_DESCRIPTOR SnowParticleStyle = {
    1, &wild_canyon_2p_snow_and_trail_texture_list_01, 0, 8,
    0.2f, 0.96f, 0.0065f, 0.05f,
    SnowParticleUpdate, 22500.0f, NULL, 0, NULL, NULL
};

extern s32 SnowParticleUpdateFading(const AL_PARTICLE_GC_DESCRIPTOR *, AL_PARTICLE_GC *);
extern s32 SnowParticleUpdate(const AL_PARTICLE_GC_DESCRIPTOR *, AL_PARTICLE_GC *);
extern s32 SnowParticleUpdateColored(const AL_PARTICLE_GC_DESCRIPTOR *, AL_PARTICLE_GC *);



extern NJS_TEXLIST wild_canyon_2p_snow_and_trail_texture_list_01;

AL_PARTICLE_GC_DESCRIPTOR SnowParticleColoredStyle = {
    0x101, &wild_canyon_2p_snow_and_trail_texture_list_01, 0, 8,
    0.2f, 0.96f, 0.0065f, 0.05f,
    SnowParticleUpdateColored, 75000.0f, NULL, 0, NULL, NULL
};

u32 SnowParticleColor =
ASSET_SnowParticleColor
;

char wild_canyon_2p_snow_and_trail_splash_a01_name[] __attribute__((aligned(8))) = "splash_a01";

char wild_canyon_2p_snow_and_trail_splash_a02_name[] __attribute__((aligned(4))) = "splash_a02";

char wild_canyon_2p_snow_and_trail_splash_a03_name[] __attribute__((aligned(4))) = "splash_a03";

char wild_canyon_2p_snow_and_trail_splash_a04_name[] __attribute__((aligned(4))) = "splash_a04";

char wild_canyon_2p_snow_and_trail_splash_a05_name[] __attribute__((aligned(4))) = "splash_a05";

char wild_canyon_2p_snow_and_trail_splash_a06_name[] __attribute__((aligned(4))) = "splash_a06";

extern char wild_canyon_2p_snow_and_trail_splash_a01_name[11] __attribute__((aligned(8)));
extern char wild_canyon_2p_snow_and_trail_splash_a02_name[11] __attribute__((aligned(4)));
extern char wild_canyon_2p_snow_and_trail_splash_a03_name[11] __attribute__((aligned(4)));
extern char wild_canyon_2p_snow_and_trail_splash_a04_name[11] __attribute__((aligned(4)));
extern char wild_canyon_2p_snow_and_trail_splash_a05_name[11] __attribute__((aligned(4)));
extern char wild_canyon_2p_snow_and_trail_splash_a06_name[11] __attribute__((aligned(4)));
extern NJS_TEXLIST shared_snow_textures_texture_lists_2;
extern s32 SnowParticleUpdateFading(const AL_PARTICLE_GC_DESCRIPTOR *, AL_PARTICLE_GC *);
extern s32 SnowParticleUpdate(const AL_PARTICLE_GC_DESCRIPTOR *, AL_PARTICLE_GC *);
extern s32 SnowParticleUpdateColored(const AL_PARTICLE_GC_DESCRIPTOR *, AL_PARTICLE_GC *);
extern s32 RandomizedParticleUpdate(const AL_PARTICLE_GC_DESCRIPTOR *, AL_PARTICLE_GC *);

char TextureNameSplashA07[11] __attribute__((aligned(4))) = "splash_a07";

char TextureNameSplashA08[11] __attribute__((aligned(4))) = "splash_a08";

NJS_TEXNAME wild_canyon_2p_snow_and_trail_02_texture_names[8] = {
#include "assets/stg41D/wild_canyon_2p_snow_and_trail_02_texture_names.inc"
    { wild_canyon_2p_snow_and_trail_02_texture_names_fields_0(wild_canyon_2p_snow_and_trail_splash_a01_name) },
    { wild_canyon_2p_snow_and_trail_02_texture_names_fields_1(wild_canyon_2p_snow_and_trail_splash_a02_name) },
    { wild_canyon_2p_snow_and_trail_02_texture_names_fields_2(wild_canyon_2p_snow_and_trail_splash_a03_name) },
    { wild_canyon_2p_snow_and_trail_02_texture_names_fields_3(wild_canyon_2p_snow_and_trail_splash_a04_name) },
    { wild_canyon_2p_snow_and_trail_02_texture_names_fields_4(wild_canyon_2p_snow_and_trail_splash_a05_name) },
    { wild_canyon_2p_snow_and_trail_02_texture_names_fields_5(wild_canyon_2p_snow_and_trail_splash_a06_name) },
    { wild_canyon_2p_snow_and_trail_02_texture_names_fields_6(TextureNameSplashA07) },
    { wild_canyon_2p_snow_and_trail_02_texture_names_fields_7(TextureNameSplashA08) },
};

NJS_TEXLIST wild_canyon_2p_snow_and_trail_texture_list_02 = {
#include "assets/stg41D/wild_canyon_2p_snow_and_trail_texture_list_02.inc"
    wild_canyon_2p_snow_and_trail_texture_list_02_fields_0(wild_canyon_2p_snow_and_trail_02_texture_names)
};

AL_PARTICLE_GC_DESCRIPTOR RandomizedParticleStyle = {
    0x1u, &wild_canyon_2p_snow_and_trail_texture_list_02, 0, 8,
    0.200000003f, 0.930000007f, -0.0250000004f, -0.0399999991f,
    RandomizedParticleUpdate, 75000.0f, NULL, 0x0u, NULL, NULL,
};

AL_PARTICLE_GC_DESCRIPTOR RandomizedParticleColoredStyle = {
    0x1u, &wild_canyon_2p_snow_and_trail_texture_list_02, 0, 8,
    0.5f, 0.998000026f, -0.0299999993f, 0.00999999978f,
    RandomizedParticleUpdate, 75000.0f, NULL, 0x0u, NULL, NULL,
};

char wild_canyon_2p_snow_and_trail_p_exp_name[6] __attribute__((aligned(4))) = "p_exp";

NJS_TEXNAME wild_canyon_2p_snow_and_trail_texture_names_01[1] = {
#include "assets/stg41D/wild_canyon_2p_snow_and_trail_texture_names_01.inc"
    { wild_canyon_2p_snow_and_trail_texture_names_01_fields_0(wild_canyon_2p_snow_and_trail_p_exp_name) },
};

NJS_TEXLIST six_point_texture_list = {
#include "assets/stg41D/six_point_texture_list.inc"
    six_point_texture_list_fields_0(wild_canyon_2p_snow_and_trail_texture_names_01)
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

char wild_canyon_2p_snow_and_trail_tsuchi_yama_name[12] __attribute__((aligned(4))) = "tsuchi_yama";

NJS_TEXNAME wild_canyon_2p_snow_and_trail_03_texture_names[1] = {
#include "assets/stg41D/wild_canyon_2p_snow_and_trail_03_texture_names.inc"
    { wild_canyon_2p_snow_and_trail_03_texture_names_fields_0(wild_canyon_2p_snow_and_trail_tsuchi_yama_name) },
};

extern NJS_TEXNAME wild_canyon_2p_snow_and_trail_03_texture_names[1];
extern s32 late_UpdateParticleDefault(const AL_PARTICLE_GC_DESCRIPTOR *, AL_PARTICLE_GC *);

NJS_TEXLIST wild_canyon_2p_snow_and_trail_texture_list_03 = {
#include "assets/stg41D/wild_canyon_2p_snow_and_trail_texture_list_03.inc"
    wild_canyon_2p_snow_and_trail_texture_list_03_fields_0(wild_canyon_2p_snow_and_trail_03_texture_names)
};

GC_FLOAT_PHASE_INITIAL wild_canyon_2p_snow_and_trail_gc_float_phase_initial = {
#include "assets/stg41D/wild_canyon_2p_snow_and_trail_gc_float_phase_initial.inc"
    wild_canyon_2p_snow_and_trail_gc_float_phase_initial_fields_0(NULL)
};

AL_PARTICLE_GC_DESCRIPTOR SpinningParticleDescriptor = {
    0x2u, &wild_canyon_2p_snow_and_trail_texture_list_03, 0, 1,
    0.0166666675f, 0.980000019f, -0.119999997f, -0.00100000005f,
    late_UpdateParticleDefault, 0.0f, &wild_canyon_2p_snow_and_trail_gc_float_phase_initial, 0x0u, NULL, NULL
};

char TextureNameSikake3732[13] __attribute__((aligned(8))) = "sikake_37_32";

NJS_TEXNAME wild_canyon_2p_snow_and_trail_texture_names_02[1] = {
#include "assets/stg41D/wild_canyon_2p_snow_and_trail_texture_names_02.inc"
    { wild_canyon_2p_snow_and_trail_texture_names_02_fields_0(TextureNameSikake3732) },
};

NJS_TEXLIST ActivationTrailTextures = {
#include "assets/stg41D/ActivationTrailTextures.inc"
    ActivationTrailTextures_fields_0(wild_canyon_2p_snow_and_trail_texture_names_02)
};

f32 ActivationTrailDecay =
ASSET_ActivationTrailDecay
;

f32 ActivationTrailRotateY =
ASSET_ActivationTrailRotateY
;

Angle ActivationTrailRotateX =
ASSET_ActivationTrailRotateX
;

extern NJS_TEXLIST ActivationTrailTextures;
extern s32 ActivationDriftingParticleUpdate(const AL_PARTICLE_GC_DESCRIPTOR *, AL_PARTICLE_GC *);

f32 ActivationTrailRotateZ =
ASSET_ActivationTrailRotateZ
;

f32 ActivationTrailSizeDecay =
ASSET_ActivationTrailSizeDecay
;

f32 ActivationTrailMinimumSpeed =
ASSET_ActivationTrailMinimumSpeed
;

f32 ActivationTrailSpread =
ASSET_ActivationTrailSpread
;

u32 ActivationTrailPasses =
ASSET_ActivationTrailPasses
;

char ActivationTrailTaskName[11] __attribute__((aligned(4))) = "WpHoleExec";

AL_PARTICLE_GC_DESCRIPTOR ActivationDriftingStyle = {
    1, &ActivationTrailTextures, 0, 1,
    0.0f, 0.975000024f, 0.00179999997f, -0.00200000009f,
    ActivationDriftingParticleUpdate, 75000.0f, NULL, 0, NULL, NULL,
};
