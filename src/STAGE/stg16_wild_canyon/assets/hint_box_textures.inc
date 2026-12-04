#include "assets/stg03D/hint_box_textures.inc"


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

#include "OBJECT/chunk_geometry.h"
#include "OBJECT/chunk_normal_stream77.h"
typedef char CheckSize_CnkNormalVertex[(sizeof(CnkNormalVertex)==24)?1:-1];
typedef char CheckSize_CnkNormalStream77[(sizeof(CnkNormalStream77)==1860)?1:-1];
extern char shared_hint_box_textures_sikake_02_128_text_bank[14];
extern char shared_hint_box_textures_sikake_03_64_text_bank[13];
extern char shared_hint_box_textures_sikake_04_64_text_bank[13];
extern char shared_hint_box_textures_sikake_11_64_text_bank[13];
extern char shared_hint_box_textures_sikake_12_64_text_bank[13];
extern NJS_TEXNAME shared_hint_box_textures_texture_names_bank[5];
extern NJS_TEXLIST hintBoxBaseTextures;
extern Sint16 shared_hint_box_textures_signed_halfwords_bank[688];
extern CnkNormalStream77 shared_hint_box_textures_signed_words_bank;

char shared_hint_box_textures_sikake_02_128_text_bank[14] __attribute__((aligned(4))) = "sikake_02_128";

char shared_hint_box_textures_sikake_03_64_text_bank[13] __attribute__((aligned(4))) = "sikake_03_64";

char shared_hint_box_textures_sikake_04_64_text_bank[13] __attribute__((aligned(4))) = "sikake_04_64";

char shared_hint_box_textures_sikake_11_64_text_bank[13] __attribute__((aligned(4))) = "sikake_11_64";

char shared_hint_box_textures_sikake_12_64_text_bank[13] __attribute__((aligned(4))) = "sikake_12_64";

NJS_TEXNAME shared_hint_box_textures_texture_names_bank[5] = {
#include "assets/stg03D/shared_hint_box_textures_texture_names_bank.inc"
    { shared_hint_box_textures_texture_names_bank_fields_0(shared_hint_box_textures_sikake_02_128_text_bank) },
    { shared_hint_box_textures_texture_names_bank_fields_1(shared_hint_box_textures_sikake_03_64_text_bank) },
    { shared_hint_box_textures_texture_names_bank_fields_2(shared_hint_box_textures_sikake_04_64_text_bank) },
    { shared_hint_box_textures_texture_names_bank_fields_3(shared_hint_box_textures_sikake_11_64_text_bank) },
    { shared_hint_box_textures_texture_names_bank_fields_4(shared_hint_box_textures_sikake_12_64_text_bank) },
};

NJS_TEXLIST hintBoxBaseTextures = {
#include "assets/stg03D/F033_base_textures.inc"
    F033_base_textures_fields_0(shared_hint_box_textures_texture_names_bank)
};

Sint16 shared_hint_box_textures_signed_halfwords_bank[688] = {
ASSET_shared_hint_box_textures_signed_halfwords_bank
};

CnkNormalStream77 shared_hint_box_textures_signed_words_bank = {
ASSET_shared_hint_box_textures_signed_words_bank
};
