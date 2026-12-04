#include "assets/stg46D/sikake_and_dialog_resources.inc"

#include "sa2b_types.h"
#include "samt/ninja/njtexture.h"

extern NJS_TEXLIST dry_lagoon_2p_item_icon_textures_texture_list_01;
#include <MAIN/particle_textures_api.h>

char TextureNameSikake3464[13] __attribute__((aligned(32))) = "sikake_34_64";
char TextureNameSikake3532[13] __attribute__((aligned(4))) = "sikake_35_32";
char TextureNameSikake4132[13] __attribute__((aligned(4))) = "sikake_41_32";

NJS_TEXNAME dry_lagoon_2p_sikake_and_dialog_01_texture_names[3] = {
#include "assets/stg46D/dry_lagoon_2p_sikake_and_dialog_01_texture_names.inc"
    { dry_lagoon_2p_sikake_and_dialog_01_texture_names_fields_0(TextureNameSikake3464) },
    { dry_lagoon_2p_sikake_and_dialog_01_texture_names_fields_1(TextureNameSikake3532) },
    { dry_lagoon_2p_sikake_and_dialog_01_texture_names_fields_2(TextureNameSikake4132) },
};

NJS_TEXLIST dry_lagoon_2p_sikake_and_dialog_texture_list_01 = {
#include "assets/stg46D/dry_lagoon_2p_sikake_and_dialog_texture_list_01.inc"
    dry_lagoon_2p_sikake_and_dialog_texture_list_01_fields_0(dry_lagoon_2p_sikake_and_dialog_01_texture_names)
};

char dry_lagoon_2p_sikake_and_dialog_sikake_24_64_name[13] __attribute__((aligned(4))) = "sikake_24_64";
NJS_TEXNAME dry_lagoon_2p_sikake_and_dialog_02_texture_names[1] = {
#include "assets/stg46D/dry_lagoon_2p_sikake_and_dialog_02_texture_names.inc"
    { dry_lagoon_2p_sikake_and_dialog_02_texture_names_fields_0(dry_lagoon_2p_sikake_and_dialog_sikake_24_64_name) },
};
NJS_TEXLIST dry_lagoon_2p_sikake_and_dialog_texture_list_02 = {
#include "assets/stg46D/dry_lagoon_2p_sikake_and_dialog_texture_list_02.inc"
    dry_lagoon_2p_sikake_and_dialog_texture_list_02_fields_0(dry_lagoon_2p_sikake_and_dialog_02_texture_names)
};

NJS_TEXLIST *dry_lagoon_2p_sikake_and_dialog_texture_list_table[5] = {
#include "assets/stg46D/dry_lagoon_2p_sikake_and_dialog_texture_list_table.inc"
    dry_lagoon_2p_sikake_and_dialog_texture_list_table_fields_0(&dry_lagoon_2p_sikake_and_dialog_texture_list_01, &dry_lagoon_2p_item_icon_textures_texture_list_01, &al_fast_animated_particle_textures, &dry_lagoon_2p_sikake_and_dialog_texture_list_02),
};

s32 drylagoon_2p_sikake_and_dialog_word_values =
ASSET_lbl_46_data_8AB54
;
s32 drylagoon_2p_sikake_and_dialog_word_values_2 =
ASSET_lbl_46_data_8AB58
;
char dry_lagoon_2p_sikake_and_dialog_mhsys_name[6] __attribute__((aligned(4))) = "mhsys";
s32 drylagoon_2p_sikake_and_dialog_word_values_3[2] = {
ASSET_lbl_46_data_8AB64
};
