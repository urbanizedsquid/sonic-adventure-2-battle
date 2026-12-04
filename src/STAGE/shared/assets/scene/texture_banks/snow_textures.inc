#if defined(SNOW_TEXTURES_COSMIC_WALL_2P)
#define SnowPuffTexture01Name stg53_snowp01_name
#define SnowPuffTexture02Name stg53_snowp02_name
#define SnowPuffTexture03Name stg53_snowp03_name
#define SnowPuffTexture04Name stg53_snowp04_name
#define SnowPuffTexture05Name stg53_snowp05_name
#define SnowPuffTexture06Name stg53_snowp06_name
#define SnowPuffTexture07Name stg53_snowp07_name
#define SnowPuffTexture08Name stg53_snowp08_name
#define SnowPuffTextureNames stg53_snow_textures_pointer_table
#define SnowPuffTextureList CosmicWall2pSnowPuffTextureList
#endif


#include "samt/core.h"
#include "sa2b_types.h"
#include "samt/ninja/njchunk.h"
#include "samt/ninja/njmotion.h"
#include "samt/ninja/gjmodel.h"
#include "samt/ninja/njbasic.h"
#include "samt/sonic/c_colli/ccl_info.h"
#include "samt/sonic/uvcng.h"
#include "samt/sonic/land.h"

#ifndef __cdecl
#define __cdecl
#endif
#include "samt/sonic/set.h"
#include "samt/sonic/texture.h"
#include "samt/sonic/light.h"
#include "samt/sonic/path.h"

extern char SnowPuffTexture01Name[8];
extern char SnowPuffTexture02Name[8];
extern char SnowPuffTexture03Name[8];
extern char SnowPuffTexture04Name[8];
extern char SnowPuffTexture05Name[8];
extern char SnowPuffTexture06Name[8];
extern char SnowPuffTexture07Name[8];
extern char SnowPuffTexture08Name[8];
extern NJS_TEXNAME SnowPuffTextureNames[8];
extern NJS_TEXLIST SnowPuffTextureList;

char SnowPuffTexture01Name[8] __attribute__((aligned(4))) = "snowp01";

char SnowPuffTexture02Name[8] __attribute__((aligned(4))) = "snowp02";

char SnowPuffTexture03Name[8] __attribute__((aligned(4))) = "snowp03";

char SnowPuffTexture04Name[8] __attribute__((aligned(4))) = "snowp04";

char SnowPuffTexture05Name[8] __attribute__((aligned(4))) = "snowp05";

char SnowPuffTexture06Name[8] __attribute__((aligned(4))) = "snowp06";

char SnowPuffTexture07Name[8] __attribute__((aligned(4))) = "snowp07";

char SnowPuffTexture08Name[8] __attribute__((aligned(4))) = "snowp08";

NJS_TEXNAME SnowPuffTextureNames[8] = {
#include "assets/Boss_Last2D/SnowPuffTextureNames.inc"
    { SnowPuffTextureNames_fields_0(SnowPuffTexture01Name) },
    { SnowPuffTextureNames_fields_1(SnowPuffTexture02Name) },
    { SnowPuffTextureNames_fields_2(SnowPuffTexture03Name) },
    { SnowPuffTextureNames_fields_3(SnowPuffTexture04Name) },
    { SnowPuffTextureNames_fields_4(SnowPuffTexture05Name) },
    { SnowPuffTextureNames_fields_5(SnowPuffTexture06Name) },
    { SnowPuffTextureNames_fields_6(SnowPuffTexture07Name) },
    { SnowPuffTextureNames_fields_7(SnowPuffTexture08Name) },
};

NJS_TEXLIST SnowPuffTextureList = {
#include "assets/Boss_Last2D/SnowPuffTextureList.inc"
    SnowPuffTextureList_fields_0(SnowPuffTextureNames)
};

#if defined(SNOW_TEXTURES_COSMIC_WALL_2P)
#define cannons_core_knuckles_splash_textures_splash_a01_texture_name stg53_splash_a01_name
#define cannons_core_knuckles_splash_textures_splash_a02_texture_name stg53_splash_a02_name
#define SnowPuffTextureList CosmicWall2pSnowPuffTextureList
#include "src/OBJECT/shared/assets/effects/particles/snow_particle_resources.inc"
#endif

#ifdef SNOW_TEXTURES_WITH_FINAL_RUSH_SETTINGS
#include "src/OBJECT/shared/assets/effects/particles/snow_particle_settings.inc"

#include "OBJECT/chunk_geometry.h"
#include "samt/ninja/njmotion.h"

u32 SnowParticleColor = 0xff80ff50u;

#include "src/OBJECT/shared/assets/effects/water/splash_animation_texture_names.inc"
#endif
