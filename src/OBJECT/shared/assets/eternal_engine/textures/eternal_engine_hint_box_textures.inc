#include "assets/stg24D/hint_box_textures.inc"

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

#ifndef __cdecl
#define __cdecl
#endif
#include <samt/sonic/set.h>
#include <samt/sonic/texture.h>
#include <samt/sonic/light.h>
#include <samt/sonic/path.h>
#include <OBJECT/debris_piece_canonical_types.h>
#include <OBJECT/particle_gc_phase_local.h>
#include <stddef.h>

#include <OBJECT/chunk_geometry.h>
#include <OBJECT/chunk_normal_stream77.h>
typedef char CheckSize_CnkNormalVertex[(sizeof(CnkNormalVertex) == 24) ? 1 : -1];
typedef char CheckSize_CnkNormalStream77[(sizeof(CnkNormalStream77) == 1860) ? 1 : -1];
extern char shared_hint_box_textures_sikake_02_128_texture_name[14];
extern char shared_hint_box_textures_sikake_03_64_texture_name[13];
extern char shared_hint_box_textures_sikake_04_64_texture_name[13];
extern char shared_hint_box_textures_sikake_11_64_texture_name[13];
extern char shared_hint_box_textures_sikake_12_64_texture_name[13];
extern NJS_TEXNAME shared_hint_box_textures_texture_names[5];
extern NJS_TEXLIST hintBoxBaseTextures;
extern Sint16 shared_hint_box_textures_signed_halfwords[688];
extern CnkNormalStream77 shared_hint_box_textures_signed_words;

char shared_hint_box_textures_sikake_02_128_texture_name[14] __attribute__((aligned(4))) = "sikake_02_128";

char shared_hint_box_textures_sikake_03_64_texture_name[13] __attribute__((aligned(4))) = "sikake_03_64";

char shared_hint_box_textures_sikake_04_64_texture_name[13] __attribute__((aligned(4))) = "sikake_04_64";

char shared_hint_box_textures_sikake_11_64_texture_name[13] __attribute__((aligned(4))) = "sikake_11_64";

char shared_hint_box_textures_sikake_12_64_texture_name[13] __attribute__((aligned(4))) = "sikake_12_64";

NJS_TEXNAME shared_hint_box_textures_texture_names[5] = {
#include "assets/stg12D/shared_hint_box_textures_texture_names.inc"
    { shared_hint_box_textures_texture_names_fields_0(shared_hint_box_textures_sikake_02_128_texture_name) },
    { shared_hint_box_textures_texture_names_fields_1(shared_hint_box_textures_sikake_03_64_texture_name) },
    { shared_hint_box_textures_texture_names_fields_2(shared_hint_box_textures_sikake_04_64_texture_name) },
    { shared_hint_box_textures_texture_names_fields_3(shared_hint_box_textures_sikake_11_64_texture_name) },
    { shared_hint_box_textures_texture_names_fields_4(shared_hint_box_textures_sikake_12_64_texture_name) },
};

NJS_TEXLIST hintBoxBaseTextures = {
#include "assets/stg12D/F033_base_textures.inc"
    F033_base_textures_fields_0(shared_hint_box_textures_texture_names)
};

Sint16 shared_hint_box_textures_signed_halfwords[688] = {
ASSET_shared_hint_box_textures_signed_halfwords
};

CnkNormalStream77 shared_hint_box_textures_signed_words = {
ASSET_shared_hint_box_textures_signed_words
};
