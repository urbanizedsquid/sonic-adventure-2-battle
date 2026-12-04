
#include <samt/core.h>
#include <sa2b_types.h>
#include <samt/ninja/njdraw.h>
#include <samt/ninja/njchunk.h>
#include <samt/ninja/njmotion.h>
#include <samt/ninja/gjmodel.h>
#include <samt/ninja/njbasic.h>
#include <samt/sonic/task.h>
#include <samt/sonic/c_colli/ccl_info.h>
#include <samt/sonic/uvcng.h>
#include <samt/sonic/land.h>

#define __cdecl
#include <samt/sonic/set.h>
#include <samt/sonic/texture.h>
#include <samt/sonic/light.h>
#include <samt/sonic/path.h>
#include <OBJECT/debris_piece_canonical_types.h>
#include <stddef.h>

extern char shared_kiran_textures_kiran01_text[8];
extern char shared_kiran_textures_kiran02_text[8];
extern char shared_kiran_textures_kiran03_text[8];
extern char shared_kiran_textures_kiran04_text[8];
extern NJS_TEXNAME shared_kiran_textures_texture_names[4];
extern NJS_TEXLIST eternal_engine_kiran_textures_texture_list;

char shared_kiran_textures_kiran01_text[8] __attribute__((aligned(4))) = "kiran01";

char shared_kiran_textures_kiran02_text[8] __attribute__((aligned(4))) = "kiran02";

char shared_kiran_textures_kiran03_text[8] __attribute__((aligned(4))) = "kiran03";

char shared_kiran_textures_kiran04_text[8] __attribute__((aligned(4))) = "kiran04";

NJS_TEXNAME shared_kiran_textures_texture_names[4] = {
#include "assets/stg24D/shared_kiran_textures_texture_names.inc"
    { shared_kiran_textures_texture_names_fields_0(shared_kiran_textures_kiran01_text) },
    { shared_kiran_textures_texture_names_fields_1(shared_kiran_textures_kiran02_text) },
    { shared_kiran_textures_texture_names_fields_2(shared_kiran_textures_kiran03_text) },
    { shared_kiran_textures_texture_names_fields_3(shared_kiran_textures_kiran04_text) },
};

NJS_TEXLIST eternal_engine_kiran_textures_texture_list = {
#include "assets/stg24D/eternal_engine_kiran_textures_texture_list.inc"
    eternal_engine_kiran_textures_texture_list_fields_0(shared_kiran_textures_texture_names)
};
