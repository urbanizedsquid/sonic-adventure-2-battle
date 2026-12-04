#ifdef STAGE_30_RANDOMIZED_SPLASH_PARTICLES_BINDINGS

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

extern char final_rush_splash_textures_splash_a01_texture_name[11];
extern char final_rush_splash_textures_splash_a02_texture_name[11];
extern char final_rush_splash_textures_splash_a03_texture_name[11];
extern char final_rush_splash_textures_splash_a04_texture_name[11];
extern char final_rush_splash_textures_splash_a05_texture_name[11];
extern char final_rush_splash_textures_splash_a06_texture_name[11];
extern char final_rush_splash_textures_splash_a07_texture_name[11];
extern char final_rush_splash_textures_splash_a08_texture_name[11];
extern NJS_TEXNAME final_rush_splash_textures_texture_descriptors[8];
extern NJS_TEXLIST FinalRushSplashTexturesTextureList;

char final_rush_splash_textures_splash_a05_texture_name[11] __attribute__((aligned(4))) = "splash_a05";

char final_rush_splash_textures_splash_a06_texture_name[11] __attribute__((aligned(4))) = "splash_a06";

char final_rush_splash_textures_splash_a07_texture_name[11] __attribute__((aligned(4))) = "splash_a07";

char final_rush_splash_textures_splash_a08_texture_name[11] __attribute__((aligned(4))) = "splash_a08";

NJS_TEXNAME final_rush_splash_textures_texture_descriptors[8] = {
#include "assets/stg30D/final_rush_splash_textures_texture_descriptors.inc"
    { final_rush_splash_textures_texture_descriptors_fields_0(final_rush_splash_textures_splash_a01_texture_name) },
    { final_rush_splash_textures_texture_descriptors_fields_1(final_rush_splash_textures_splash_a02_texture_name) },
    { final_rush_splash_textures_texture_descriptors_fields_2(final_rush_splash_textures_splash_a03_texture_name) },
    { final_rush_splash_textures_texture_descriptors_fields_3(final_rush_splash_textures_splash_a04_texture_name) },
    { final_rush_splash_textures_texture_descriptors_fields_4(final_rush_splash_textures_splash_a05_texture_name) },
    { final_rush_splash_textures_texture_descriptors_fields_5(final_rush_splash_textures_splash_a06_texture_name) },
    { final_rush_splash_textures_texture_descriptors_fields_6(final_rush_splash_textures_splash_a07_texture_name) },
    { final_rush_splash_textures_texture_descriptors_fields_7(final_rush_splash_textures_splash_a08_texture_name) },
};

NJS_TEXLIST FinalRushSplashTexturesTextureList = {
#include "assets/stg30D/FinalRushSplashTexturesTextureList.inc"
    FinalRushSplashTexturesTextureList_fields_0(final_rush_splash_textures_texture_descriptors)
};
#endif

#ifdef STAGE_36_RANDOMIZED_SPLASH_PARTICLES_BINDINGS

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

extern char cannons_core_tails_splash_textures_splash_a01_texture_name[11];
extern char cannons_core_tails_splash_textures_splash_a02_texture_name[11];
extern char cannons_core_tails_splash_textures_splash_a03_texture_name[11];
extern char cannons_core_tails_splash_textures_splash_a04_texture_name[11];
extern char cannons_core_tails_splash_textures_splash_a05_name[11];
extern char cannons_core_tails_splash_textures_splash_a06_name[11];
extern char cannons_core_tails_splash_textures_splash_a07_name[11];
extern char cannons_core_tails_splash_textures_splash_a08_name[11];
extern NJS_TEXNAME cannons_core_tails_splash_textures_texture_names[8];
extern NJS_TEXLIST cannons_core_tails_splash_textures_texture_list;

char cannons_core_tails_splash_textures_splash_a05_name[11] __attribute__((aligned(4))) = "splash_a05";

char cannons_core_tails_splash_textures_splash_a06_name[11] __attribute__((aligned(4))) = "splash_a06";

char cannons_core_tails_splash_textures_splash_a07_name[11] __attribute__((aligned(4))) = "splash_a07";

char cannons_core_tails_splash_textures_splash_a08_name[11] __attribute__((aligned(4))) = "splash_a08";

NJS_TEXNAME cannons_core_tails_splash_textures_texture_names[8] = {
#include "assets/stg36D/cannons_core_tails_splash_textures_texture_names.inc"
    { cannons_core_tails_splash_textures_texture_names_fields_0(cannons_core_tails_splash_textures_splash_a01_texture_name) },
    { cannons_core_tails_splash_textures_texture_names_fields_1(cannons_core_tails_splash_textures_splash_a02_texture_name) },
    { cannons_core_tails_splash_textures_texture_names_fields_2(cannons_core_tails_splash_textures_splash_a03_texture_name) },
    { cannons_core_tails_splash_textures_texture_names_fields_3(cannons_core_tails_splash_textures_splash_a04_texture_name) },
    { cannons_core_tails_splash_textures_texture_names_fields_4(cannons_core_tails_splash_textures_splash_a05_name) },
    { cannons_core_tails_splash_textures_texture_names_fields_5(cannons_core_tails_splash_textures_splash_a06_name) },
    { cannons_core_tails_splash_textures_texture_names_fields_6(cannons_core_tails_splash_textures_splash_a07_name) },
    { cannons_core_tails_splash_textures_texture_names_fields_7(cannons_core_tails_splash_textures_splash_a08_name) },
};

NJS_TEXLIST cannons_core_tails_splash_textures_texture_list = {
#include "assets/stg36D/cannons_core_tails_splash_textures_texture_list.inc"
    cannons_core_tails_splash_textures_texture_list_fields_0(cannons_core_tails_splash_textures_texture_names)
};

#define SplashTextureList cannons_core_tails_splash_textures_texture_list

/* Keep the Stage23 bindings for the shared provider. */
#define FinalRushSplashTexturesTextureList SplashTextureList
#endif

#include "OBJECT/chunk_geometry.h"
#include "samt/ninja/njmotion.h"

#include "include/chao/shared/al_particle_gc_local.h"

extern NJS_TEXLIST FinalRushSplashTexturesTextureList;
extern s32 RandomizedParticleUpdate(const AL_PARTICLE_GC_DESCRIPTOR *, AL_PARTICLE_GC *);

AL_PARTICLE_GC_DESCRIPTOR RandomizedParticleStyle = {
    0x1u, &FinalRushSplashTexturesTextureList, 0, 8,
    0.200000003f, 0.930000007f, -0.0250000004f, -0.0399999991f,
    RandomizedParticleUpdate, 75000.0f, NULL, 0u, NULL, NULL,
};

AL_PARTICLE_GC_DESCRIPTOR RandomizedParticleColoredStyle = {
    0x1u, &FinalRushSplashTexturesTextureList, 0, 8,
    0.5f, 0.998000026f, -0.0299999993f, 0.00999999978f,
    RandomizedParticleUpdate, 75000.0f, NULL, 0u, NULL, NULL,
};
