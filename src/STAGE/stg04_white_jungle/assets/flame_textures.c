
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

#define __cdecl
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
#include "assets/Boss_Last2D/FlameTextureNames.inc"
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
#include "assets/Boss_Last2D/FlameTextureList.inc"
    FlameTextureList_fields_0(FlameTextureNames)
};

#include <OBJECT/particle_gc_phase_local.h>

s32 FallingParticleUpdate(const GC_FLOAT_PHASE_STYLE *, GC_FLOAT_PHASE_PARTICLE *);

GC_FLOAT_PHASE_STYLE FallingParticleStyle = {
    1, &FlameTextureList, 0, 10,
    0.5f, 0.96f, 0.04f, 0.22f,
    FallingParticleUpdate, 75000.0f, NULL, 0, NULL, NULL,
};

#include "assets/stg04D/explosion_textures.inc"

char ExplosionTexture01Name[] __attribute__((aligned(4))) = "exp01";
char ExplosionTexture02Name[] __attribute__((aligned(4))) = "exp02";
char ExplosionTexture03Name[] __attribute__((aligned(4))) = "exp03";

#include "src/STAGE/shared/assets/explosion_textures_resources/explosion_textures.inc"

s32 FlashParticleUpdate(const GC_FLOAT_PHASE_STYLE *, GC_FLOAT_PHASE_PARTICLE *);

GC_FLOAT_PHASE_STYLE FlashParticleStyle = {
    0x101, &ExplosionTextureList, 0, 8,
    0.4f, 1.0f, 0.0f, 0.0f,
    FlashParticleUpdate, 75000.0f, NULL, 0, NULL, NULL,
};

char FlashManagerName[] __attribute__((aligned(4))) = "FlashManager";
NJS_VECTOR FlashBurstHookData = {
ASSET_FlashBurstHookData
};
