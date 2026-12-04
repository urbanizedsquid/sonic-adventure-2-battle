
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

#include <include/chao/shared/al_particle_gc_local.h>

extern NJS_TEXLIST FlameTextureList;
extern s32 FallingParticleUpdate(const AL_PARTICLE_GC_DESCRIPTOR *, AL_PARTICLE_GC *);

AL_PARTICLE_GC_DESCRIPTOR FallingParticleStyle = {
    0x1u, &FlameTextureList, 0, 10,
    0.5f, 0.959999979f, 0.0399999991f, 0.219999999f,
    FallingParticleUpdate, 75000.0f, NULL, 0u, NULL, NULL,
};

#include "assets/stg35D/explosion_textures.inc"

#include <samt/core.h>

char ExplosionTexture01Name[6] __attribute__((aligned(8))) = "exp01";
char ExplosionTexture02Name[6] __attribute__((aligned(8))) = "exp02";
char ExplosionTexture03Name[6] __attribute__((aligned(8))) = "exp03";

#include "src/STAGE/shared/assets/explosion_textures_resources/explosion_textures.inc"

#include "include/chao/shared/al_particle_gc_local.h"

extern NJS_TEXLIST ExplosionTextureList;
extern s32 FlashParticleUpdate(const AL_PARTICLE_GC_DESCRIPTOR *, AL_PARTICLE_GC *);

AL_PARTICLE_GC_DESCRIPTOR FlashParticleStyle = {
    0x101u, &ExplosionTextureList, 0, 8,
    0.400000006f, 1.0f, 0.0f, 0.0f,
    FlashParticleUpdate, 75000.0f, NULL, 0u, NULL, NULL,
};

char FlashManagerName[13] __attribute__((aligned(4))) = "FlashManager";

NJS_VECTOR FlashBurstHookData = {
ASSET_FlashBurstHookData
};

NJS_VECTOR FlashHookDataRecord = {
ASSET_FlashHookDataRecord
};

char shared_explosion_textures_itemp_10ring_label[13] __attribute__((aligned(4))) = "itemp_10ring";
