#include "assets/stg43D/explosion_textures.inc"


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

extern char ExplosionTexture01Name[6];
extern char ExplosionTexture02Name[6];
extern char ExplosionTexture03Name[6];
extern char ExplosionTexture04Name[6];
extern char ExplosionTexture05Name[6];
extern char ExplosionTexture06Name[6];
extern char ExplosionTexture07Name[6];
extern char ExplosionTexture08Name[6];
extern NJS_TEXNAME ExplosionTextureNames[8];
extern NJS_TEXLIST ExplosionTextureList;

char ExplosionTexture04Name[6] __attribute__((aligned(4))) = "exp04";

char ExplosionTexture05Name[6] __attribute__((aligned(4))) = "exp05";

char ExplosionTexture06Name[6] __attribute__((aligned(4))) = "exp06";

char ExplosionTexture07Name[6] __attribute__((aligned(4))) = "exp07";

char ExplosionTexture08Name[6] __attribute__((aligned(4))) = "exp08";

NJS_TEXNAME ExplosionTextureNames[8] = {
#include "assets/stg43D/ExplosionTextureNames.inc"
    { ExplosionTextureNames_fields_0(ExplosionTexture01Name) },
    { ExplosionTextureNames_fields_1(ExplosionTexture02Name) },
    { ExplosionTextureNames_fields_2(ExplosionTexture03Name) },
    { ExplosionTextureNames_fields_3(ExplosionTexture04Name) },
    { ExplosionTextureNames_fields_4(ExplosionTexture05Name) },
    { ExplosionTextureNames_fields_5(ExplosionTexture06Name) },
    { ExplosionTextureNames_fields_6(ExplosionTexture07Name) },
    { ExplosionTextureNames_fields_7(ExplosionTexture08Name) },
};

NJS_TEXLIST ExplosionTextureList = {
#include "assets/stg43D/ExplosionTextureList.inc"
    ExplosionTextureList_fields_0(ExplosionTextureNames)
};

#include "OBJECT/particle_gc_phase_local.h"

extern NJS_TEXLIST ExplosionTextureList;
extern s32 FlashParticleUpdate(const GC_FLOAT_PHASE_STYLE *, GC_FLOAT_PHASE_PARTICLE *);

GC_FLOAT_PHASE_STYLE FlashParticleStyle = {
    0x101u, &ExplosionTextureList, 0u, 8u,
    0.400000006f, 1.0f, 0.0f, 0.0f,
    FlashParticleUpdate, 75000.0f, 0, 0, 0, 0
};

char FlashManagerName[13] __attribute__((aligned(4))) = "FlashManager";

NJS_VECTOR FlashBurstHookData = {
ASSET_FlashBurstHookData
};

NJS_VECTOR FlashHookDataRecord = {
ASSET_FlashHookDataRecord
};

char shared_explosion_textures_itemp_10ring_label[] = {
ASSET_shared_explosion_textures_itemp_10ring_label
};
