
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
#include "assets/Boss_Last2D/SplashTextureNames.inc"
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
#include "assets/Boss_Last2D/SplashTextureList.inc"
    SplashTextureList_fields_0(SplashTextureNames)
};


#include <OBJECT/particle_gc_phase_local.h>
#include <include/chao/shared/al_particle_gc_local.h>

extern s32 late_UpdateParticleDefault(const AL_PARTICLE_GC_DESCRIPTOR *, AL_PARTICLE_GC *);
extern s32 RandomizedParticleExec(const AL_PARTICLE_GC_DESCRIPTOR *, AL_PARTICLE_GC *);


extern NJS_TEXLIST SplashTextureList;

AL_PARTICLE_GC_DESCRIPTOR basic_test_splash_and_spinning_particle_settings_particle_descriptors_1 = {
    1, &SplashTextureList, 0, 8,
    0.5f, 0.998f, -0.03f, 0.01f,
    RandomizedParticleExec, 75000.0f, NULL, 0, NULL, NULL,
};

char basic_test_tsuchi_yama_text[] __attribute__((aligned(4))) = "tsuchi_yama";
NJS_TEXNAME basic_test_splash_and_spinning_particle_settings_texture_list_names[1] = { { basic_test_tsuchi_yama_text, 0, 0 } };
NJS_TEXLIST basic_test_splash_and_spinning_particle_settings_texture_list = { basic_test_splash_and_spinning_particle_settings_texture_list_names, 1 };

GC_FLOAT_PHASE_INITIAL basic_test_splash_and_spinning_particle_settings_particle_initial_state = {
    0, 1.0f, { 0.0f, 0.0f, 0.0f }, 0xFF4C7F7Fu,
    0.0f, 16384, { 0.0f, 0.0f, 0.0f }, 0, NULL, 0, 0.0f,
};

AL_PARTICLE_GC_DESCRIPTOR basic_test_splash_and_spinning_particle_settings_particle_descriptors_2 = {
    2u, &basic_test_splash_and_spinning_particle_settings_texture_list, 0, 1,
    0.016666668f, 0.98f, -0.12f, -0.001f,
    late_UpdateParticleDefault, 0.0f, &basic_test_splash_and_spinning_particle_settings_particle_initial_state, 0, NULL, NULL,
};
