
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

extern char cannons_core_rouge_sikake_09_32_texture_name[13];
extern NJS_TEXNAME shared_sikake_09_texture_lists_texture_names_copy_1[1];
extern NJS_TEXLIST emerald_style_texture_list_00;
extern NJS_TEXNAME shared_sikake_09_texture_lists_texture_names_copy_2[1];
extern NJS_TEXLIST emerald_style_texture_list_01;

char cannons_core_rouge_sikake_09_32_texture_name[13] __attribute__((aligned(4))) = "sikake_09_32";

NJS_TEXNAME shared_sikake_09_texture_lists_texture_names_copy_1[1] = {
#include "assets/stg37D/shared_sikake_09_texture_lists_texture_names_copy_1.inc"
    { shared_sikake_09_texture_lists_texture_names_copy_1_fields_0(cannons_core_rouge_sikake_09_32_texture_name) },
};

NJS_TEXLIST emerald_style_texture_list_00 = {
#include "assets/stg37D/shared_sikake_09_texture_lists_texture_lists_copy_1.inc"
    shared_sikake_09_texture_lists_texture_lists_copy_1_fields_0(shared_sikake_09_texture_lists_texture_names_copy_1)
};

NJS_TEXNAME shared_sikake_09_texture_lists_texture_names_copy_2[1] = {
#include "assets/stg37D/shared_sikake_09_texture_lists_texture_names_copy_2.inc"
    { shared_sikake_09_texture_lists_texture_names_copy_2_fields_0(cannons_core_rouge_sikake_09_32_texture_name) },
};

NJS_TEXLIST emerald_style_texture_list_01 = {
#include "assets/stg37D/shared_sikake_09_texture_lists_texture_lists_copy_2.inc"
    shared_sikake_09_texture_lists_texture_lists_copy_2_fields_0(shared_sikake_09_texture_lists_texture_names_copy_2)
};

extern NJS_TEXLIST RingGroupTextures;
extern NJS_TEXLIST stageSparkParticleTextureList;

NJS_TEXNAME cannons_core_rouge_sikake_09_texture_lists_texture_names[1] = {
#include "assets/stg37D/cannons_core_rouge_sikake_09_texture_lists_texture_names.inc"
    { cannons_core_rouge_sikake_09_texture_lists_texture_names_fields_0(cannons_core_rouge_sikake_09_32_texture_name) },
};
NJS_TEXLIST cannons_core_rouge_sikake_09_texture_lists_texture_list = {
#include "assets/stg37D/cannons_core_rouge_sikake_09_texture_lists_texture_list.inc"
    cannons_core_rouge_sikake_09_texture_lists_texture_list_fields_0(cannons_core_rouge_sikake_09_texture_lists_texture_names)
};

NJS_TEXLIST *cannons_core_rouge_sikake_09_texture_lists_texture_list_table[6] = {
    &emerald_style_texture_list_00, &emerald_style_texture_list_01, &cannons_core_rouge_sikake_09_texture_lists_texture_list, &RingGroupTextures,
    &stageSparkParticleTextureList, NULL,
};

char cannons_core_rouge_sikake_09_texture_lists_sikake_14_32_name[13] __attribute__((aligned(8))) = "sikake_14_32";
