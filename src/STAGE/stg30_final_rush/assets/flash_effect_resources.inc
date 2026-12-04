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

extern char final_rush_explosion_textures_exp01_texture_name[6];
extern char final_rush_explosion_textures_exp02_texture_name[6];
extern char final_rush_explosion_textures_exp03_texture_name[6];
extern char final_rush_explosion_textures_exp04_texture_name[6];
extern char final_rush_explosion_textures_exp05_texture_name[6];
extern char final_rush_explosion_textures_exp06_texture_name[6];
extern char final_rush_explosion_textures_exp07_texture_name[6];
extern char final_rush_explosion_textures_exp08_texture_name[6];
extern NJS_TEXNAME final_rush_explosion_textures_texture_descriptors[8];
extern NJS_TEXLIST FinalRushExplosionTexturesTextureList;

char final_rush_explosion_textures_exp02_texture_name[6] __attribute__((aligned(4))) = "exp02";

char final_rush_explosion_textures_exp03_texture_name[6] __attribute__((aligned(4))) = "exp03";

char final_rush_explosion_textures_exp04_texture_name[6] __attribute__((aligned(4))) = "exp04";

char final_rush_explosion_textures_exp05_texture_name[6] __attribute__((aligned(4))) = "exp05";

char final_rush_explosion_textures_exp06_texture_name[6] __attribute__((aligned(4))) = "exp06";

char final_rush_explosion_textures_exp07_texture_name[6] __attribute__((aligned(4))) = "exp07";

char final_rush_explosion_textures_exp08_texture_name[6] __attribute__((aligned(4))) = "exp08";

NJS_TEXNAME final_rush_explosion_textures_texture_descriptors[8] = {
#include "assets/stg30D/final_rush_explosion_textures_texture_descriptors.inc"
    { final_rush_explosion_textures_texture_descriptors_fields_0(final_rush_explosion_textures_exp01_texture_name) },
    { final_rush_explosion_textures_texture_descriptors_fields_1(final_rush_explosion_textures_exp02_texture_name) },
    { final_rush_explosion_textures_texture_descriptors_fields_2(final_rush_explosion_textures_exp03_texture_name) },
    { final_rush_explosion_textures_texture_descriptors_fields_3(final_rush_explosion_textures_exp04_texture_name) },
    { final_rush_explosion_textures_texture_descriptors_fields_4(final_rush_explosion_textures_exp05_texture_name) },
    { final_rush_explosion_textures_texture_descriptors_fields_5(final_rush_explosion_textures_exp06_texture_name) },
    { final_rush_explosion_textures_texture_descriptors_fields_6(final_rush_explosion_textures_exp07_texture_name) },
    { final_rush_explosion_textures_texture_descriptors_fields_7(final_rush_explosion_textures_exp08_texture_name) },
};

NJS_TEXLIST FinalRushExplosionTexturesTextureList = {
#include "assets/stg30D/FinalRushExplosionTexturesTextureList.inc"
    FinalRushExplosionTexturesTextureList_fields_0(final_rush_explosion_textures_texture_descriptors)
};

#include "assets/stg30D/flash_effect.inc"
