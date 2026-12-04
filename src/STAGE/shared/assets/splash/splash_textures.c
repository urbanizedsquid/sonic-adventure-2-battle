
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

extern char SplashTexture01Name[11];
extern char SplashTexture02Name[11];
extern char SplashTexture03Name[11];
extern char SplashTexture04Name[11];
extern char SplashTexture05Name[11];
extern char SplashTexture06Name[11];
extern char SplashTexture07Name[11];
extern char SplashTexture08Name[11];
extern NJS_TEXNAME SplashTextureNames[8];
extern NJS_TEXLIST SplashTextureList;

char SplashTexture01Name[11] __attribute__((aligned(4))) = "splash_a01";

char SplashTexture02Name[11] __attribute__((aligned(4))) = "splash_a02";

char SplashTexture03Name[11] __attribute__((aligned(4))) = "splash_a03";

char SplashTexture04Name[11] __attribute__((aligned(4))) = "splash_a04";

char SplashTexture05Name[11] __attribute__((aligned(4))) = "splash_a05";

char SplashTexture06Name[11] __attribute__((aligned(4))) = "splash_a06";

char SplashTexture07Name[11] __attribute__((aligned(4))) = "splash_a07";

char SplashTexture08Name[11] __attribute__((aligned(4))) = "splash_a08";

NJS_TEXNAME SplashTextureNames[8] = {
#if defined(SPLASH_TEXTURES_COSMIC_WALL)
#include "assets/stg43D/SplashTextureNames.inc"
#else
#include "assets/Boss_Last2D/SplashTextureNames.inc"
#endif
    { SplashTextureNames_fields_0(SplashTexture01Name) },
    { SplashTextureNames_fields_1(SplashTexture02Name) },
    { SplashTextureNames_fields_2(SplashTexture03Name) },
    { SplashTextureNames_fields_3(SplashTexture04Name) },
    { SplashTextureNames_fields_4(SplashTexture05Name) },
    { SplashTextureNames_fields_5(SplashTexture06Name) },
    { SplashTextureNames_fields_6(SplashTexture07Name) },
    { SplashTextureNames_fields_7(SplashTexture08Name) },
};

NJS_TEXLIST SplashTextureList = {
#if defined(SPLASH_TEXTURES_COSMIC_WALL)
#include "assets/stg43D/SplashTextureList.inc"
#else
#include "assets/Boss_Last2D/SplashTextureList.inc"
#endif
    SplashTextureList_fields_0(SplashTextureNames)
};

#if defined(SPLASH_TEXTURES_COSMIC_WALL)
#include "include/chao/shared/al_particle_gc_local.h"


extern NJS_TEXLIST SplashTextureList;
extern s32 RandomizedParticleUpdate(const AL_PARTICLE_GC_DESCRIPTOR *, AL_PARTICLE_GC *);

AL_PARTICLE_GC_DESCRIPTOR RandomizedParticleStyle = {
    0x1u, &SplashTextureList, 0u, 8u,
    0.200000003f, 0.930000007f, -0.0250000004f, -0.0399999991f,
    RandomizedParticleUpdate, 75000.0f, 0, 0, 0, 0
};

AL_PARTICLE_GC_DESCRIPTOR RandomizedParticleColoredStyle = { 1, &SplashTextureList, 0, 8, 0.5f, 0.998000026f, -0.0299999993f, 0.00999999978f, RandomizedParticleUpdate, 75000.0f, 0, 0, 0, 0 };
#endif
