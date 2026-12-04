#if defined(STAGE_STG21_SAND_OCEAN_SPLASH_TEXTURES_VARIANT)
#define white_jungle_splash_a01_label_2 sand_ocean_splash_a01_label
#define white_jungle_splash_a02_label_2 sand_ocean_splash_a02_label
#define white_jungle_splash_a03_label_2 sand_ocean_splash_a03_label
#define white_jungle_splash_a04_label_2 sand_ocean_splash_a04_label
#define white_jungle_splash_a05_label_2 sand_ocean_splash_a05_label_2
#define white_jungle_splash_a06_label_2 sand_ocean_splash_a06_label_2
#define white_jungle_splash_a07_label_2 sand_ocean_splash_a07_label_2
#define white_jungle_splash_a08_label_2 sand_ocean_splash_a08_label_2
#define white_jungle_splash_textures_texture_list_names sand_ocean_splash_textures_texture_list_names
#define white_jungle_splash_textures_texture_list sand_ocean_splash_textures_texture_list
#define white_jungle_splash_textures_texture_list_names_fields_0 sand_ocean_splash_textures_texture_list_names_fields_0
#define white_jungle_splash_textures_texture_list_names_fields_1 sand_ocean_splash_textures_texture_list_names_fields_1
#define white_jungle_splash_textures_texture_list_names_fields_2 sand_ocean_splash_textures_texture_list_names_fields_2
#define white_jungle_splash_textures_texture_list_names_fields_3 sand_ocean_splash_textures_texture_list_names_fields_3
#define white_jungle_splash_textures_texture_list_names_fields_4 sand_ocean_splash_textures_texture_list_names_fields_4
#define white_jungle_splash_textures_texture_list_names_fields_5 sand_ocean_splash_textures_texture_list_names_fields_5
#define white_jungle_splash_textures_texture_list_names_fields_6 sand_ocean_splash_textures_texture_list_names_fields_6
#define white_jungle_splash_textures_texture_list_names_fields_7 sand_ocean_splash_textures_texture_list_names_fields_7
#define white_jungle_splash_textures_texture_list_fields_0 sand_ocean_splash_textures_texture_list_fields_0
#endif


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

extern char white_jungle_splash_a01_label_2[11];
extern char white_jungle_splash_a02_label_2[11];
extern char white_jungle_splash_a03_label_2[11];
extern char white_jungle_splash_a04_label_2[11];
extern char white_jungle_splash_a05_label_2[11];
extern char white_jungle_splash_a06_label_2[11];
extern char white_jungle_splash_a07_label_2[11];
extern char white_jungle_splash_a08_label_2[11];
extern NJS_TEXNAME white_jungle_splash_textures_texture_list_names[8];
extern NJS_TEXLIST white_jungle_splash_textures_texture_list;

#if defined(STAGE_STG21_SAND_OCEAN_SPLASH_TEXTURES_VARIANT)
char sand_ocean_splash_a05_label_2[11] __attribute__((aligned(4))) = "splash_a05";

char sand_ocean_splash_a06_label_2[11] __attribute__((aligned(4))) = "splash_a06";
#else
char white_jungle_splash_a01_label_2[] __attribute__((aligned(4))) = "splash_a01";
char white_jungle_splash_a02_label_2[] __attribute__((aligned(4))) = "splash_a02";
char white_jungle_splash_a03_label_2[] __attribute__((aligned(4))) = "splash_a03";
char white_jungle_splash_a04_label_2[] __attribute__((aligned(4))) = "splash_a04";
char white_jungle_splash_a05_label_2[] __attribute__((aligned(4))) = "splash_a05";
char white_jungle_splash_a06_label_2[] __attribute__((aligned(4))) = "splash_a06";
#endif

char white_jungle_splash_a07_label_2[11] __attribute__((aligned(4))) = "splash_a07";

char white_jungle_splash_a08_label_2[11] __attribute__((aligned(4))) = "splash_a08";

NJS_TEXNAME white_jungle_splash_textures_texture_list_names[8] = {
#if defined(STAGE_STG21_SAND_OCEAN_SPLASH_TEXTURES_VARIANT)
#include "assets/stg21D/sand_ocean_splash_textures_texture_list_names.inc"
#else
#include "assets/stg04D/white_jungle_splash_textures_texture_list_names.inc"
#endif
    { white_jungle_splash_textures_texture_list_names_fields_0(white_jungle_splash_a01_label_2) },
    { white_jungle_splash_textures_texture_list_names_fields_1(white_jungle_splash_a02_label_2) },
    { white_jungle_splash_textures_texture_list_names_fields_2(white_jungle_splash_a03_label_2) },
    { white_jungle_splash_textures_texture_list_names_fields_3(white_jungle_splash_a04_label_2) },
    { white_jungle_splash_textures_texture_list_names_fields_4(white_jungle_splash_a05_label_2) },
    { white_jungle_splash_textures_texture_list_names_fields_5(white_jungle_splash_a06_label_2) },
    { white_jungle_splash_textures_texture_list_names_fields_6(white_jungle_splash_a07_label_2) },
    { white_jungle_splash_textures_texture_list_names_fields_7(white_jungle_splash_a08_label_2) },
};

NJS_TEXLIST white_jungle_splash_textures_texture_list = {
#if defined(STAGE_STG21_SAND_OCEAN_SPLASH_TEXTURES_VARIANT)
#include "assets/stg21D/sand_ocean_splash_textures_texture_list.inc"
#else
#include "assets/stg04D/white_jungle_splash_textures_texture_list.inc"
#endif
    white_jungle_splash_textures_texture_list_fields_0(white_jungle_splash_textures_texture_list_names)
};

#if defined(STAGE_STG21_SAND_OCEAN_SPLASH_TEXTURES_VARIANT)
#include "OBJECT/particle_gc_phase_local.h"

extern NJS_TEXLIST sand_ocean_splash_textures_texture_list;
extern s32 RandomizedParticleUpdate(const GC_FLOAT_PHASE_STYLE *, GC_FLOAT_PHASE_PARTICLE *);
#else
s32 RandomizedParticleUpdate(const GC_FLOAT_PHASE_STYLE *, GC_FLOAT_PHASE_PARTICLE *);
#endif

GC_FLOAT_PHASE_STYLE RandomizedParticleStyle = {
#if defined(STAGE_STG21_SAND_OCEAN_SPLASH_TEXTURES_VARIANT)
    0x1u, &sand_ocean_splash_textures_texture_list, 0u, 8u,
    0.200000003f, 0.930000007f, -0.0250000004f, -0.0399999991f,
    RandomizedParticleUpdate, 75000.0f, 0, 0, 0, 0
#else
    1, &white_jungle_splash_textures_texture_list, 0, 8,
    0.2f, 0.93f, -0.025f, -0.04f,
    RandomizedParticleUpdate, 75000.0f, NULL, 0, NULL, NULL,
#endif
};
GC_FLOAT_PHASE_STYLE RandomizedParticleColoredStyle = {
    1, &white_jungle_splash_textures_texture_list, 0, 8,
    0.5f, 0.998f, -0.03f, 0.01f,
    RandomizedParticleUpdate, 75000.0f, NULL, 0, NULL, NULL,
};
