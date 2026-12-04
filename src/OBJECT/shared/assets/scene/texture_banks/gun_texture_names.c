#include <samt/core.h>
#include <samt/ninja/njtexture.h>

extern char gunEnemyBodyTextureName[];
extern char gunEnemyLogoTextureName[];
extern char gunEnemyNumberTextureName[];
char basic_test_gun01_label_2[6] __attribute__((aligned(4))) = "gun01";

NJS_TEXNAME basic_test_gun_texture_names[4] = {
#include "assets/stg00D/basic_test_gun_texture_names.inc"
    { basic_test_gun_texture_names_fields_0(gunEnemyBodyTextureName) },
    { basic_test_gun_texture_names_fields_1(basic_test_gun01_label_2) },
    { basic_test_gun_texture_names_fields_2(gunEnemyLogoTextureName) },
    { basic_test_gun_texture_names_fields_3(gunEnemyNumberTextureName) },
};
NJS_TEXLIST kumi_enemy_texture_list_01 = {
#include "assets/stg00D/kumi_enemy_texture_list_01.inc"
    kumi_enemy_texture_list_01_fields_0(basic_test_gun_texture_names)
};
