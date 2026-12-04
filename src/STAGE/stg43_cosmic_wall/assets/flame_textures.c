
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

extern char FlameTexture01Name[8];
extern char FlameTexture02Name[8];
extern char FlameTexture03Name[8];
extern char FlameTexture04Name[8];
extern char FlameTexture05Name[8];
extern char FlameTexture06Name[8];
extern char FlameTexture07Name[8];
extern char FlameTexture08Name[8];
extern char FlameTexture09Name[8];
extern char FlameTexture10Name[8];
extern NJS_TEXNAME FlameTextureNames[10];
extern NJS_TEXLIST FlameTextureList;

char FlameTexture01Name[8] __attribute__((aligned(4))) = "flame01";

char FlameTexture02Name[8] __attribute__((aligned(4))) = "flame02";

char FlameTexture03Name[8] __attribute__((aligned(4))) = "flame03";

char FlameTexture04Name[8] __attribute__((aligned(4))) = "flame04";

char FlameTexture05Name[8] __attribute__((aligned(4))) = "flame05";

char FlameTexture06Name[8] __attribute__((aligned(4))) = "flame06";

char FlameTexture07Name[8] __attribute__((aligned(4))) = "flame07";

char FlameTexture08Name[8] __attribute__((aligned(4))) = "flame08";

char FlameTexture09Name[8] __attribute__((aligned(4))) = "flame09";

char FlameTexture10Name[8] __attribute__((aligned(4))) = "flame10";

NJS_TEXNAME FlameTextureNames[10] = {
#include "assets/stg43D/FlameTextureNames.inc"
    { FlameTextureNames_fields_0(FlameTexture01Name) },
    { FlameTextureNames_fields_1(FlameTexture02Name) },
    { FlameTextureNames_fields_2(FlameTexture03Name) },
    { FlameTextureNames_fields_3(FlameTexture04Name) },
    { FlameTextureNames_fields_4(FlameTexture05Name) },
    { FlameTextureNames_fields_5(FlameTexture06Name) },
    { FlameTextureNames_fields_6(FlameTexture07Name) },
    { FlameTextureNames_fields_7(FlameTexture08Name) },
    { FlameTextureNames_fields_8(FlameTexture09Name) },
    { FlameTextureNames_fields_9(FlameTexture10Name) },
};

NJS_TEXLIST FlameTextureList = {
#include "assets/stg43D/FlameTextureList.inc"
    FlameTextureList_fields_0(FlameTextureNames)
};

#include "include/chao/shared/al_particle_gc_local.h"

extern s32 FallingParticleUpdate(const AL_PARTICLE_GC_DESCRIPTOR *, AL_PARTICLE_GC *);

extern NJS_TEXLIST FlameTextureList;

AL_PARTICLE_GC_DESCRIPTOR FallingParticleStyle = {
    1, &FlameTextureList, 0, 10,
    0.5f, 0.96f, 0.04f, 0.22f,
    FallingParticleUpdate, 75000.0f, NULL, 0, NULL, NULL
};

char ExplosionTexture01Name[6] __attribute__((aligned(4))) = "exp01";
char ExplosionTexture02Name[6] __attribute__((aligned(4))) = "exp02";
char ExplosionTexture03Name[6] __attribute__((aligned(4))) = "exp03";
