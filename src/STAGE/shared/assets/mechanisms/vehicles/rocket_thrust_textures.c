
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

extern char RocketThrustTexture01Name[14];
extern char RocketThrustTexture02Name[14];
extern char RocketThrustTexture03Name[14];
extern char RocketThrustTexture04Name[14];
extern char RocketThrustTexture05Name[14];
extern char RocketThrustTexture06Name[14];
extern char RocketThrustTexture07Name[14];
extern char RocketThrustTexture08Name[14];
extern NJS_TEXNAME RocketThrustTextureNames[8];
extern NJS_TEXLIST RocketThrustTextureList;

char RocketThrustTexture01Name[14] __attribute__((aligned(4))) = "roketthrust01";

char RocketThrustTexture02Name[14] __attribute__((aligned(4))) = "roketthrust02";

char RocketThrustTexture03Name[14] __attribute__((aligned(4))) = "roketthrust03";

char RocketThrustTexture04Name[14] __attribute__((aligned(4))) = "roketthrust04";

char RocketThrustTexture05Name[14] __attribute__((aligned(4))) = "roketthrust05";

char RocketThrustTexture06Name[14] __attribute__((aligned(4))) = "roketthrust06";

char RocketThrustTexture07Name[14] __attribute__((aligned(4))) = "roketthrust07";

char RocketThrustTexture08Name[14] __attribute__((aligned(4))) = "roketthrust08";

NJS_TEXNAME RocketThrustTextureNames[8] = {
#include "assets/stg04D/RocketThrustTextureNames.inc"
    { RocketThrustTextureNames_fields_0(RocketThrustTexture01Name) },
    { RocketThrustTextureNames_fields_1(RocketThrustTexture02Name) },
    { RocketThrustTextureNames_fields_2(RocketThrustTexture03Name) },
    { RocketThrustTextureNames_fields_3(RocketThrustTexture04Name) },
    { RocketThrustTextureNames_fields_4(RocketThrustTexture05Name) },
    { RocketThrustTextureNames_fields_5(RocketThrustTexture06Name) },
    { RocketThrustTextureNames_fields_6(RocketThrustTexture07Name) },
    { RocketThrustTextureNames_fields_7(RocketThrustTexture08Name) },
};

NJS_TEXLIST RocketThrustTextureList = {
#include "assets/stg04D/RocketThrustTextureList.inc"
    RocketThrustTextureList_fields_0(RocketThrustTextureNames)
};
