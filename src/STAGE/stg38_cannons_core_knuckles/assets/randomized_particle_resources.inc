#ifndef RANDOMIZED_PARTICLE_STYLE_DEFINITIONS
#include "src/OBJECT/shared/assets/effects/particles/snow_particle_resources.inc"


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

extern char cannons_core_knuckles_splash_textures_splash_a01_texture_name[11];
extern char cannons_core_knuckles_splash_textures_splash_a02_texture_name[11];
extern char cannons_core_knuckles_splash_textures_splash_a03_texture_name[11];
extern char cannons_core_knuckles_splash_textures_splash_a04_texture_name[11];
extern char cannons_core_knuckles_splash_textures_splash_a05_texture_name[11];
extern char cannons_core_knuckles_splash_textures_splash_a06_texture_name[11];
extern char cannons_core_knuckles_splash_textures_splash_a07_texture_name[11];
extern char cannons_core_knuckles_splash_textures_splash_a08_texture_name[11];
extern NJS_TEXNAME cannons_core_knuckles_splash_textures_texture_descriptors[8];
extern NJS_TEXLIST CannonsCoreKnucklesSplashTexturesTextureList;

char cannons_core_knuckles_splash_textures_splash_a03_texture_name[11] __attribute__((aligned(4))) = "splash_a03";

char cannons_core_knuckles_splash_textures_splash_a04_texture_name[11] __attribute__((aligned(4))) = "splash_a04";

char cannons_core_knuckles_splash_textures_splash_a05_texture_name[11] __attribute__((aligned(4))) = "splash_a05";

char cannons_core_knuckles_splash_textures_splash_a06_texture_name[11] __attribute__((aligned(4))) = "splash_a06";

char cannons_core_knuckles_splash_textures_splash_a07_texture_name[11] __attribute__((aligned(4))) = "splash_a07";

char cannons_core_knuckles_splash_textures_splash_a08_texture_name[11] __attribute__((aligned(4))) = "splash_a08";

NJS_TEXNAME cannons_core_knuckles_splash_textures_texture_descriptors[8] = {
#include "assets/stg38D/cannons_core_knuckles_splash_textures_texture_descriptors.inc"
    { cannons_core_knuckles_splash_textures_texture_descriptors_fields_0(cannons_core_knuckles_splash_textures_splash_a01_texture_name) },
    { cannons_core_knuckles_splash_textures_texture_descriptors_fields_1(cannons_core_knuckles_splash_textures_splash_a02_texture_name) },
    { cannons_core_knuckles_splash_textures_texture_descriptors_fields_2(cannons_core_knuckles_splash_textures_splash_a03_texture_name) },
    { cannons_core_knuckles_splash_textures_texture_descriptors_fields_3(cannons_core_knuckles_splash_textures_splash_a04_texture_name) },
    { cannons_core_knuckles_splash_textures_texture_descriptors_fields_4(cannons_core_knuckles_splash_textures_splash_a05_texture_name) },
    { cannons_core_knuckles_splash_textures_texture_descriptors_fields_5(cannons_core_knuckles_splash_textures_splash_a06_texture_name) },
    { cannons_core_knuckles_splash_textures_texture_descriptors_fields_6(cannons_core_knuckles_splash_textures_splash_a07_texture_name) },
    { cannons_core_knuckles_splash_textures_texture_descriptors_fields_7(cannons_core_knuckles_splash_textures_splash_a08_texture_name) },
};

NJS_TEXLIST CannonsCoreKnucklesSplashTexturesTextureList = {
#include "assets/stg38D/CannonsCoreKnucklesSplashTexturesTextureList.inc"
    CannonsCoreKnucklesSplashTexturesTextureList_fields_0(cannons_core_knuckles_splash_textures_texture_descriptors)
};

#include <common/randomized_particle.h>
// Spawn a particle with a random starting angle and spin.
#else
#include "OBJECT/chunk_geometry.h"
#include "samt/ninja/njmotion.h"

#include "include/chao/shared/al_particle_gc_local.h"

extern NJS_TEXLIST CannonsCoreKnucklesSplashTexturesTextureList;
extern s32 RandomizedParticleUpdate(const AL_PARTICLE_GC_DESCRIPTOR *, AL_PARTICLE_GC *);

AL_PARTICLE_GC_DESCRIPTOR RandomizedParticleStyle = {
    0x1u, &CannonsCoreKnucklesSplashTexturesTextureList, 0, 8,
    0.200000003f, 0.930000007f, -0.0250000004f, -0.0399999991f,
    RandomizedParticleUpdate, 75000.0f, NULL, 0u, NULL, NULL,
};

AL_PARTICLE_GC_DESCRIPTOR RandomizedParticleColoredStyle = {
    0x1u,           &CannonsCoreKnucklesSplashTexturesTextureList,       0,        8,
    0.5f, 0.998000026f, -0.0299999993f, 0.00999999978f,
    RandomizedParticleUpdate, 75000.0f, NULL, 0u,   NULL,         NULL,
};
#endif
