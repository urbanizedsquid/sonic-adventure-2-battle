#include "OBJECT/chunk_geometry.h"

char green_forest_gun_num03_label[10] __attribute__((aligned(4))) = "gun_num03";

char green_forest_enemy_01_label_3[9] __attribute__((aligned(4))) = "enemy_01";

char green_forest_gun01_label_3[6] __attribute__((aligned(4))) = "gun01";

char green_forest_gun_logo001_label_3[12] __attribute__((aligned(4))) = "gun_logo001";

char green_forest_enemy2_label_3[7] __attribute__((aligned(4))) = "enemy2";

char green_forest_enemy3_label_2[7] __attribute__((aligned(4))) = "enemy3";

char green_forest_enemy4_label[7] __attribute__((aligned(4))) = "enemy4";

NJS_TEXNAME green_forest_ground_enemy_variant_texture_names[7] = {
    { green_forest_gun_num03_label, 0x0u, 0x0u },
    { green_forest_enemy_01_label_3, 0x0u, 0x0u },
    { green_forest_gun01_label_3, 0x0u, 0x0u },
    { green_forest_gun_logo001_label_3, 0x0u, 0x0u },
    { green_forest_enemy2_label_3, 0x0u, 0x0u },
    { green_forest_enemy3_label_2, 0x0u, 0x0u },
    { green_forest_enemy4_label, 0x0u, 0x0u }
};

NJS_TEXLIST textured_ground_enemy_texture_list_01 = {
#include "assets/stg03D/textured_ground_enemy_texture_list_01.inc"
    textured_ground_enemy_texture_list_01_fields_0(green_forest_ground_enemy_variant_texture_names)
};
