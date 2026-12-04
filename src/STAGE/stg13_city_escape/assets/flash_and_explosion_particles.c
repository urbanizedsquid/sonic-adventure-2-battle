#include "assets/stg13D/explosion_textures.inc"


#include "samt/core.h"
#include "sa2b_types.h"
#include "samt/ninja/njchunk.h"
#include "samt/ninja/njmotion.h"
#include "samt/ninja/gjmodel.h"
#include "samt/ninja/njbasic.h"
#include "samt/sonic/c_colli/ccl_info.h"
#include "common/flash_effect.h"
#include "samt/sonic/uvcng.h"
#include "samt/sonic/land.h"

#ifndef __cdecl
#define __cdecl
#endif
#include "samt/sonic/set.h"
#include "samt/sonic/texture.h"
#include "samt/sonic/light.h"
#include "samt/sonic/path.h"

extern char city_escape_exp01_label[6];
extern char shared_explosion_textures_exp02_text[6];
extern char shared_explosion_textures_exp03_text[6];
extern char shared_explosion_textures_exp04_text[6];
extern char shared_explosion_textures_exp05_text[6];
extern char shared_explosion_textures_exp06_text[6];
extern char shared_explosion_textures_exp07_text[6];
extern char shared_explosion_textures_exp08_text[6];
extern NJS_TEXNAME shared_explosion_textures_texture_names[8];
extern NJS_TEXLIST city_escape_explosion_textures_texture_list;

char shared_explosion_textures_exp02_text[6] __attribute__((aligned(4))) = "exp02";

char shared_explosion_textures_exp03_text[6] __attribute__((aligned(4))) = "exp03";

char shared_explosion_textures_exp04_text[6] __attribute__((aligned(4))) = "exp04";

char shared_explosion_textures_exp05_text[6] __attribute__((aligned(4))) = "exp05";

char shared_explosion_textures_exp06_text[6] __attribute__((aligned(4))) = "exp06";

char shared_explosion_textures_exp07_text[6] __attribute__((aligned(4))) = "exp07";

char shared_explosion_textures_exp08_text[6] __attribute__((aligned(4))) = "exp08";

NJS_TEXNAME shared_explosion_textures_texture_names[8] = {
#include "assets/stg13D/shared_explosion_textures_texture_names.inc"
    { shared_explosion_textures_texture_names_fields_0(city_escape_exp01_label) },
    { shared_explosion_textures_texture_names_fields_1(shared_explosion_textures_exp02_text) },
    { shared_explosion_textures_texture_names_fields_2(shared_explosion_textures_exp03_text) },
    { shared_explosion_textures_texture_names_fields_3(shared_explosion_textures_exp04_text) },
    { shared_explosion_textures_texture_names_fields_4(shared_explosion_textures_exp05_text) },
    { shared_explosion_textures_texture_names_fields_5(shared_explosion_textures_exp06_text) },
    { shared_explosion_textures_texture_names_fields_6(shared_explosion_textures_exp07_text) },
    { shared_explosion_textures_texture_names_fields_7(shared_explosion_textures_exp08_text) },
};

NJS_TEXLIST city_escape_explosion_textures_texture_list = {
#include "assets/stg13D/city_escape_explosion_textures_texture_list.inc"
    city_escape_explosion_textures_texture_list_fields_0(shared_explosion_textures_texture_names)
};

AL_PARTICLE_GC_DESCRIPTOR FlashParticleStyle = {
    0x101, &city_escape_explosion_textures_texture_list, 0, 8,
    0.4f, 1.0f, 0.0f, 0.0f,
    FlashParticleUpdate, 75000.0f, NULL, 0, NULL, NULL
};

char FlashManagerName[13] = {
ASSET_FlashManagerName
};

#include "assets/stg13D/flash_and_ring_particle_data.inc"

#include <samt/ninja/njcommon.h>

NJS_VECTOR FlashBurstHookData = {
ASSET_FlashBurstHookData
};
NJS_VECTOR FlashCountHookData = {
ASSET_FlashCountHookData
};
NJS_VECTOR FlashHookDataRecord = {
ASSET_FlashHookDataRecord
};
char shared_explosion_textures_itemp_10ring_label[13] __attribute__((aligned(8))) = "itemp_10ring";
