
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

extern char aquatic_mine_kiran01_label_2[8];
extern char aquatic_mine_kiran02_label_2[8];
extern char aquatic_mine_kiran03_label_2[8];
extern char aquatic_mine_kiran04_label_2[8];
extern NJS_TEXNAME aquatic_mine_shared_kiran_textures_texture_names[4];
extern NJS_TEXLIST aquatic_mine_kiran_textures_texture_lists;

char aquatic_mine_kiran01_label_2[8] __attribute__((aligned(4))) = "kiran01";

char aquatic_mine_kiran02_label_2[8] __attribute__((aligned(4))) = "kiran02";

char aquatic_mine_kiran03_label_2[8] __attribute__((aligned(4))) = "kiran03";

char aquatic_mine_kiran04_label_2[8] __attribute__((aligned(4))) = "kiran04";

NJS_TEXNAME aquatic_mine_shared_kiran_textures_texture_names[4] = {
#include "assets/stg24D/shared_kiran_textures_texture_names.inc"
    { shared_kiran_textures_texture_names_fields_0(aquatic_mine_kiran01_label_2) },
    { shared_kiran_textures_texture_names_fields_1(aquatic_mine_kiran02_label_2) },
    { shared_kiran_textures_texture_names_fields_2(aquatic_mine_kiran03_label_2) },
    { shared_kiran_textures_texture_names_fields_3(aquatic_mine_kiran04_label_2) },
};

NJS_TEXLIST aquatic_mine_kiran_textures_texture_lists = {
#include "assets/stg24D/eternal_engine_kiran_textures_texture_list.inc"
    eternal_engine_kiran_textures_texture_list_fields_0(aquatic_mine_shared_kiran_textures_texture_names)
};
