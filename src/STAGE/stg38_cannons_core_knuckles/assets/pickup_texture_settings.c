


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
#include "assets/Boss_GolemED/shared_sikake_09_texture_lists_texture_names_copy_1.inc"
    { shared_sikake_09_texture_lists_texture_names_copy_1_fields_0(cannons_core_rouge_sikake_09_32_texture_name) },
};

NJS_TEXLIST emerald_style_texture_list_00 = {
#include "assets/Boss_GolemED/shared_sikake_09_texture_lists_texture_lists_copy_1.inc"
    shared_sikake_09_texture_lists_texture_lists_copy_1_fields_0(shared_sikake_09_texture_lists_texture_names_copy_1)
};

NJS_TEXNAME shared_sikake_09_texture_lists_texture_names_copy_2[1] = {
#include "assets/Boss_GolemED/shared_sikake_09_texture_lists_texture_names_copy_2.inc"
    { shared_sikake_09_texture_lists_texture_names_copy_2_fields_0(cannons_core_rouge_sikake_09_32_texture_name) },
};

NJS_TEXLIST emerald_style_texture_list_01 = {
#include "assets/Boss_GolemED/shared_sikake_09_texture_lists_texture_lists_copy_2.inc"
    shared_sikake_09_texture_lists_texture_lists_copy_2_fields_0(shared_sikake_09_texture_lists_texture_names_copy_2)
};



#include "OBJECT/chunk_geometry.h"
#include "samt/ninja/njmotion.h"

extern char cannons_core_rouge_sikake_09_32_texture_name[];
extern NJS_TEXLIST RingGroupTextures;
extern NJS_TEXLIST emerald_style_texture_list_00;
extern NJS_TEXLIST emerald_style_texture_list_01;
extern NJS_TEXLIST stageSparkParticleTextureList;

NJS_TEXNAME cannons_core_knuckles_pickup_texture_settings_texture_descriptors[1] = {
    { cannons_core_rouge_sikake_09_32_texture_name, 0x0u, 0x0u },
};

NJS_TEXLIST CannonsCoreKnucklesPickupTextureSettingsTextureList = {
#include "assets/stg38D/CannonsCoreKnucklesPickupTextureSettingsTextureList.inc"
    CannonsCoreKnucklesPickupTextureSettingsTextureList_fields_0(cannons_core_knuckles_pickup_texture_settings_texture_descriptors)
};

NJS_TEXLIST *CannonsCoreKnucklesPickupTextureSettingsTextureListPointers[7] = {
#include "assets/stg38D/CannonsCoreKnucklesPickupTextureSettingsTextureListPointers.inc"
    CannonsCoreKnucklesPickupTextureSettingsTextureListPointers_fields_0(&emerald_style_texture_list_00, &emerald_style_texture_list_01, &CannonsCoreKnucklesPickupTextureSettingsTextureList, &RingGroupTextures, &stageSparkParticleTextureList),
};

char cannons_core_knuckles_sdk_scene_sikake_14_32_texture_name[13] __attribute__((aligned(4))) = "sikake_14_32";
