#include "OBJECT/chunk_geometry.h"

extern char gunEnemyBodyTextureName[];
extern char gunEnemyLogoTextureName[];
extern char gunEnemyNumberTextureName[];

char wild_canyon_2p_kumi_texture_names_gun01_name[6] __attribute__((aligned(4))) = "gun01";

NJS_TEXNAME wild_canyon_2p_kumi_texture_names_texture_names[4] = {
#include "assets/stg41D/wild_canyon_2p_kumi_texture_names_texture_names.inc"
    { wild_canyon_2p_kumi_texture_names_texture_names_fields_0(gunEnemyBodyTextureName) },
    { wild_canyon_2p_kumi_texture_names_texture_names_fields_1(wild_canyon_2p_kumi_texture_names_gun01_name) },
    { wild_canyon_2p_kumi_texture_names_texture_names_fields_2(gunEnemyLogoTextureName) },
    { wild_canyon_2p_kumi_texture_names_texture_names_fields_3(gunEnemyNumberTextureName) },
};

NJS_TEXLIST kumi_enemy_texture_list_01 = {
#include "assets/stg41D/kumi_enemy_texture_list_01.inc"
    kumi_enemy_texture_list_01_fields_0(wild_canyon_2p_kumi_texture_names_texture_names)
};
