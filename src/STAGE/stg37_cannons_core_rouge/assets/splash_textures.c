#include "common/snow_particle.h"
#include "common/randomized_particle.h"

extern NJS_TEXLIST SnowPuffTextureList;

AL_PARTICLE_GC_DESCRIPTOR SnowParticleFadingStyle = {
    1, &SnowPuffTextureList, 0, 8,
    0.25f, 0.97f, 0.008f, 0.35f,
    SnowParticleUpdateFading, 75000.0f, NULL, 0, NULL, NULL
};

AL_PARTICLE_GC_DESCRIPTOR SnowParticleStyle = {
    1, &SnowPuffTextureList, 0, 8,
    0.2f, 0.96f, 0.0065f, 0.05f,
    SnowParticleUpdate, 22500.0f, NULL, 0, NULL, NULL
};

AL_PARTICLE_GC_DESCRIPTOR SnowParticleColoredStyle = {
    0x101, &SnowPuffTextureList, 0, 8,
    0.2f, 0.96f, 0.0065f, 0.05f,
    SnowParticleUpdateColored, 75000.0f, NULL, 0, NULL, NULL
};
#include "common/randomized_particle.h"

u32 SnowParticleColor = 0xFF80FF50u;

char cannons_core_rouge_snow_and_splash_particles_splash_a01_name[] __attribute__((aligned(8))) = "splash_a01";
char cannons_core_rouge_snow_and_splash_particles_splash_a02_name[] __attribute__((aligned(4))) = "splash_a02";
char cannons_core_rouge_snow_and_splash_particles_splash_a03_name[] __attribute__((aligned(4))) = "splash_a03";
char cannons_core_rouge_snow_and_splash_particles_splash_a04_name[] __attribute__((aligned(4))) = "splash_a04";
char cannons_core_rouge_snow_and_splash_particles_splash_a05_name[] __attribute__((aligned(4))) = "splash_a05";
char cannons_core_rouge_snow_and_splash_particles_splash_a06_name[] __attribute__((aligned(4))) = "splash_a06";

#include "assets/stg37D/splash_textures.inc"


#include "samt/core.h"
#include "sa2b_types.h"
#include "samt/ninja/njchunk.h"
#include "samt/ninja/njmotion.h"
#include "samt/ninja/gjmodel.h"
#include "samt/ninja/njbasic.h"
#include "samt/sonic/c_colli/ccl_info.h"
#include "OBJECT/particle_gc_phase_records.h"
#include "samt/sonic/uvcng.h"
#include "samt/sonic/land.h"

#ifndef __cdecl
#define __cdecl
#endif
#include "samt/sonic/set.h"
#include "samt/sonic/texture.h"
#include "samt/sonic/light.h"
#include "samt/sonic/path.h"

extern char cannons_core_rouge_snow_and_splash_particles_splash_a01_name[11];
extern char cannons_core_rouge_snow_and_splash_particles_splash_a02_name[11];
extern char cannons_core_rouge_snow_and_splash_particles_splash_a03_name[11];
extern char cannons_core_rouge_snow_and_splash_particles_splash_a04_name[11];
extern char cannons_core_rouge_snow_and_splash_particles_splash_a05_name[11];
extern char cannons_core_rouge_snow_and_splash_particles_splash_a06_name[11];
extern char cannons_core_rouge_splash_textures_splash_a07_name[11];
extern char cannons_core_rouge_splash_textures_splash_a08_name[11];
extern NJS_TEXNAME cannons_core_rouge_splash_textures_texture_names[8];
extern NJS_TEXLIST cannons_core_rouge_splash_textures_texture_list;

char cannons_core_rouge_splash_textures_splash_a07_name[11] __attribute__((aligned(4))) = "splash_a07";

char cannons_core_rouge_splash_textures_splash_a08_name[11] __attribute__((aligned(4))) = "splash_a08";

NJS_TEXNAME cannons_core_rouge_splash_textures_texture_names[8] = {
#include "assets/stg37D/cannons_core_rouge_splash_textures_texture_names.inc"
    { cannons_core_rouge_splash_textures_texture_names_fields_0(cannons_core_rouge_snow_and_splash_particles_splash_a01_name) },
    { cannons_core_rouge_splash_textures_texture_names_fields_1(cannons_core_rouge_snow_and_splash_particles_splash_a02_name) },
    { cannons_core_rouge_splash_textures_texture_names_fields_2(cannons_core_rouge_snow_and_splash_particles_splash_a03_name) },
    { cannons_core_rouge_splash_textures_texture_names_fields_3(cannons_core_rouge_snow_and_splash_particles_splash_a04_name) },
    { cannons_core_rouge_splash_textures_texture_names_fields_4(cannons_core_rouge_snow_and_splash_particles_splash_a05_name) },
    { cannons_core_rouge_splash_textures_texture_names_fields_5(cannons_core_rouge_snow_and_splash_particles_splash_a06_name) },
    { cannons_core_rouge_splash_textures_texture_names_fields_6(cannons_core_rouge_splash_textures_splash_a07_name) },
    { cannons_core_rouge_splash_textures_texture_names_fields_7(cannons_core_rouge_splash_textures_splash_a08_name) },
};

NJS_TEXLIST cannons_core_rouge_splash_textures_texture_list = {
#include "assets/stg37D/cannons_core_rouge_splash_textures_texture_list.inc"
    cannons_core_rouge_splash_textures_texture_list_fields_0(cannons_core_rouge_splash_textures_texture_names)
};

#include "include/chao/shared/al_particle_gc_local.h"

size_assert(AL_PARTICLE_GC_DESCRIPTOR, 56);

extern s32 RandomizedParticleUpdate(const AL_PARTICLE_GC_DESCRIPTOR *, AL_PARTICLE_GC *);

extern NJS_TEXLIST cannons_core_rouge_splash_textures_texture_list;

AL_PARTICLE_GC_DESCRIPTOR RandomizedParticleStyle = {
    1, &cannons_core_rouge_splash_textures_texture_list, 0, 8,
    0.2f, 0.93f, -0.025f, -0.04f,
    RandomizedParticleUpdate, 75000.0f, NULL, 0, NULL, NULL,
};

AL_PARTICLE_GC_DESCRIPTOR RandomizedParticleColoredStyle = {
    1, &cannons_core_rouge_splash_textures_texture_list, 0, 8,
    0.5f, 0.998f, -0.03f, 0.01f,
    RandomizedParticleUpdate, 75000.0f, NULL, 0, NULL, NULL,
};

char cannons_core_rouge_splash_textures_p_exp_name[6] __attribute__((aligned(4))) = "p_exp";
NJS_TEXNAME cannons_core_rouge_splash_textures_texture_names_02[1] = {
#include "assets/stg37D/cannons_core_rouge_splash_textures_texture_names_02.inc"
    { cannons_core_rouge_splash_textures_texture_names_02_fields_0(cannons_core_rouge_splash_textures_p_exp_name) },
};
NJS_TEXLIST six_point_texture_list = {
#include "assets/stg37D/six_point_texture_list.inc"
    six_point_texture_list_fields_0(cannons_core_rouge_splash_textures_texture_names_02)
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

char cannons_core_rouge_splash_textures_tsuchi_yama_name[12] __attribute__((aligned(4))) = "tsuchi_yama";
NJS_TEXNAME cannons_core_rouge_effect_texture_list_texture_names[1] = {
#include "assets/stg37D/cannons_core_rouge_effect_texture_list_texture_names.inc"
    { cannons_core_rouge_effect_texture_list_texture_names_fields_0(cannons_core_rouge_splash_textures_tsuchi_yama_name) },
};


#include "samt/core.h"
#include "sa2b_types.h"
#include "samt/ninja/njchunk.h"
#include "samt/ninja/njmotion.h"
#include "samt/ninja/gjmodel.h"
#include "samt/ninja/njbasic.h"
#include "samt/sonic/c_colli/ccl_info.h"
#include "OBJECT/particle_gc_phase_records.h"
#include "samt/sonic/uvcng.h"
#include "samt/sonic/land.h"

#ifndef __cdecl
#define __cdecl
#endif
#include "samt/sonic/set.h"
#include "samt/sonic/texture.h"
#include "samt/sonic/light.h"
#include "samt/sonic/path.h"

extern NJS_TEXNAME cannons_core_rouge_effect_texture_list_texture_names[1];
extern NJS_TEXLIST cannons_core_rouge_effect_texture_list_texture_list;

NJS_TEXLIST cannons_core_rouge_effect_texture_list_texture_list = {
#include "assets/stg37D/cannons_core_rouge_effect_texture_list_texture_list.inc"
    cannons_core_rouge_effect_texture_list_texture_list_fields_0(cannons_core_rouge_effect_texture_list_texture_names)
};

#include "include/chao/shared/al_particle_gc_local.h"

extern NJS_TEXLIST cannons_core_rouge_effect_texture_list_texture_list;

typedef struct DriftParticleInitialState {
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
size_assert(DriftParticleInitialState, 0x3C);

s32 late_UpdateParticleDefault(const AL_PARTICLE_GC_DESCRIPTOR *, AL_PARTICLE_GC *);

DriftParticleInitialState cannons_core_rouge_effect_texture_list_drift_particle_initial_state = {
    0, 1.0f, { 0.0f, 0.0f, 0.0f }, 0xFF4C7F7Fu,
    0.0f, 0x4000, { 0.0f, 0.0f, 0.0f },
    0, NULL, 0, 0
};

AL_PARTICLE_GC_DESCRIPTOR SpinningParticleDescriptor = {
    2, &cannons_core_rouge_effect_texture_list_texture_list, 0, 1,
    1.0f / 60.0f, 0.98f, -0.12f, -0.001f,
    late_UpdateParticleDefault, 0.0f, &cannons_core_rouge_effect_texture_list_drift_particle_initial_state, 0, NULL, NULL
};
