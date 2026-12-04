#include "assets/stg07D/scenery_textures_and_vertex_attributes.inc"

#include "OBJECT/chunk_geometry.h"
#include "samt/ninja/gjmodel.h"

char aquatic_mine_aqua128_1_label[10] __attribute__((aligned(32))) = "aqua128_1";

char aquatic_mine_aqua128_2_label[10] __attribute__((aligned(4))) = "aqua128_2";

char aquatic_mine_aqua256_1_label[10] __attribute__((aligned(4))) = "aqua256_1";

char aquatic_mine_aqua256_2_label[10] __attribute__((aligned(4))) = "aqua256_2";

char aquatic_mine_aqua256_3_label[10] __attribute__((aligned(4))) = "aqua256_3";

char aquatic_mine_aqua64_1_label[9] __attribute__((aligned(4))) = "aqua64_1";

char aquatic_mine_miu64_loco005_label_1[14] __attribute__((aligned(4))) = "miu64_loco005";

char aquatic_mine_pum128_10_label_1[10] __attribute__((aligned(4))) = "pum128_10";

char aquatic_mine_pum128_14_label_1[10] __attribute__((aligned(4))) = "pum128_14";

char aquatic_mine_pum128_17_label_1[10] __attribute__((aligned(4))) = "pum128_17";

char aquatic_mine_pum128_18_label_1[10] __attribute__((aligned(4))) = "pum128_18";

char aquatic_mine_pum128_19_label_1[10] __attribute__((aligned(4))) = "pum128_19";

char aquatic_mine_pum128_2_label[9] __attribute__((aligned(4))) = "pum128_2";

char aquatic_mine_pum128_20_label_1[10] __attribute__((aligned(4))) = "pum128_20";

char aquatic_mine_pum128_22_label_1[10] __attribute__((aligned(4))) = "pum128_22";

char aquatic_mine_pum128_4_label[9] __attribute__((aligned(4))) = "pum128_4";

char aquatic_mine_pum128_5_label[9] __attribute__((aligned(4))) = "pum128_5";

char aquatic_mine_pum128_7_label_1[9] __attribute__((aligned(4))) = "pum128_7";

char aquatic_mine_pum256_1_label[9] __attribute__((aligned(4))) = "pum256_1";

char aquatic_mine_pum256_2_label[9] __attribute__((aligned(4))) = "pum256_2";

char aquatic_mine_pum256_6_label[9] __attribute__((aligned(4))) = "pum256_6";

char aquatic_mine_pum64_2_label_1[8] __attribute__((aligned(4))) = "pum64_2";

char aquatic_mine_pum64_4_label_1[8] __attribute__((aligned(4))) = "pum64_4";

char aquatic_mine_pum64_8_label_1[8] __attribute__((aligned(4))) = "pum64_8";

char aquatic_mine_pum128_13_label_1[10] __attribute__((aligned(4))) = "pum128_13";

NJS_TEXNAME aquatic_mine_scenery_textures_and_vertex_attributes_texture_list_names[25] = {
    { aquatic_mine_aqua128_1_label, 0x0u, 0x0u },
    { aquatic_mine_aqua128_2_label, 0x0u, 0x0u },
    { aquatic_mine_aqua256_1_label, 0x0u, 0x0u },
    { aquatic_mine_aqua256_2_label, 0x0u, 0x0u },
    { aquatic_mine_aqua256_3_label, 0x0u, 0x0u },
    { aquatic_mine_aqua64_1_label, 0x0u, 0x0u },
    { aquatic_mine_miu64_loco005_label_1, 0x0u, 0x0u },
    { aquatic_mine_pum128_10_label_1, 0x0u, 0x0u },
    { aquatic_mine_pum128_14_label_1, 0x0u, 0x0u },
    { aquatic_mine_pum128_17_label_1, 0x0u, 0x0u },
    { aquatic_mine_pum128_18_label_1, 0x0u, 0x0u },
    { aquatic_mine_pum128_19_label_1, 0x0u, 0x0u },
    { aquatic_mine_pum128_2_label, 0x0u, 0x0u },
    { aquatic_mine_pum128_20_label_1, 0x0u, 0x0u },
    { aquatic_mine_pum128_22_label_1, 0x0u, 0x0u },
    { aquatic_mine_pum128_4_label, 0x0u, 0x0u },
    { aquatic_mine_pum128_5_label, 0x0u, 0x0u },
    { aquatic_mine_pum128_7_label_1, 0x0u, 0x0u },
    { aquatic_mine_pum256_1_label, 0x0u, 0x0u },
    { aquatic_mine_pum256_2_label, 0x0u, 0x0u },
    { aquatic_mine_pum256_6_label, 0x0u, 0x0u },
    { aquatic_mine_pum64_2_label_1, 0x0u, 0x0u },
    { aquatic_mine_pum64_4_label_1, 0x0u, 0x0u },
    { aquatic_mine_pum64_8_label_1, 0x0u, 0x0u },
    { aquatic_mine_pum128_13_label_1, 0x0u, 0x0u } };

NJS_TEXLIST aquatic_mine_scenery_textures_and_vertex_attributes_texture_list = { aquatic_mine_scenery_textures_and_vertex_attributes_texture_list_names, 25 };

NJS_POINT3 aquatic_mine_scenery_textures_and_vertex_attributes_points[4] = {
ASSET_aquatic_mine_scenery_textures_and_vertex_attributes_points
};

Uint32 aquatic_mine_main_land_archive_geometry_object_1_model_vertex_arrays_2_components[4] = {
ASSET_aquatic_mine_main_land_archive_geometry_object_1_model_vertex_arrays_2_components
};

NJS_TEX aquatic_mine_scenery_textures_and_vertex_attributes_textures[4] = {
ASSET_aquatic_mine_scenery_textures_and_vertex_attributes_textures
};

GJS_ARRAY aquatic_mine_main_land_archive_geometry_object_1_model_vertex_arrays[4] = {
#include "assets/stg07D/aquatic_mine/main_land_archive_geometry_object_1_model_vertex_arrays.inc"
    main_land_archive_geometry_object_1_model_vertex_arrays_fields_0(aquatic_mine_scenery_textures_and_vertex_attributes_points, aquatic_mine_main_land_archive_geometry_object_1_model_vertex_arrays_2_components, aquatic_mine_scenery_textures_and_vertex_attributes_textures),
};

GJS_MATERIAL aquatic_mine_scenery_textures_and_vertex_attributes_geometry_materials[10] = {
ASSET_aquatic_mine_scenery_textures_and_vertex_attributes_geometry_materials
};
