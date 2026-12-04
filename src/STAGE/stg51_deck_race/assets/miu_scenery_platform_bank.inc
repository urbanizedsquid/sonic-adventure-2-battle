#include "assets/stg51D/miu_scenery_platform_bank.inc"

#include "OBJECT/chunk_geometry.h"
#include "samt/ninja/gjmodel.h"
#include "samt/ninja/njmotion.h"
#include "samt/sonic/land.h"
#include "samt/sonic/c_colli/ccl_info.h"
#include "samt/sonic/uvcng.h"
#include "OBJECT/particle_gc_phase_local.h"
#include "samt/sonic/texture.h"
#include "samt/sonic/path.h"
#include "samt/sonic/light.h"
#include "common/emerald_types.h"

#define GX_INDEX111(v0, v1, v2) v0, v1, v2
#define GX_PRIMITIVE(command, count) command, ((count) >> 8) & 255, (count) & 255



extern NJS_TEXLIST short_deck_2p_render_objects_texture_list;

char TextureNameMiu128Wb006[13] __attribute__((aligned(32))) = "miu128_wb006";

char TextureNameMiu64Ig017[12] __attribute__((aligned(4))) = "miu64_ig017";

char short_deck_2p_miu_miu64_mh001_name_miu_scenery_platform_bank[12] __attribute__((aligned(4))) = "miu64_mh001";

char short_deck_2p_miu_miu64_mh005_name_miu_scenery_platform_bank[12] __attribute__((aligned(4))) = "miu64_mh005";

char short_deck_2p_miu_scenery_platform_bank_miu64_wb003_texture_name_01[12] __attribute__((aligned(4))) = "miu64_wb003";

char short_deck_2p_miu_pr64_12_name[8] __attribute__((aligned(4))) = "pr64_12";

char short_deck_2p_miu_pr64_20_name_miu_scenery_platform_bank[8] __attribute__((aligned(4))) = "pr64_20";

NJS_TEXNAME short_deck_2p_miu_scenery_platform_bank_texture_names_01[7] = {
#include "assets/stg51D/short_deck_2p_miu_scenery_platform_bank_texture_names_01.inc"
    { short_deck_2p_miu_scenery_platform_bank_texture_names_01_fields_0(TextureNameMiu128Wb006) },
    { short_deck_2p_miu_scenery_platform_bank_texture_names_01_fields_1(TextureNameMiu64Ig017) },
    { short_deck_2p_miu_scenery_platform_bank_texture_names_01_fields_2(short_deck_2p_miu_miu64_mh001_name_miu_scenery_platform_bank) },
    { short_deck_2p_miu_scenery_platform_bank_texture_names_01_fields_3(short_deck_2p_miu_miu64_mh005_name_miu_scenery_platform_bank) },
    { short_deck_2p_miu_scenery_platform_bank_texture_names_01_fields_4(short_deck_2p_miu_scenery_platform_bank_miu64_wb003_texture_name_01) },
    { short_deck_2p_miu_scenery_platform_bank_texture_names_01_fields_5(short_deck_2p_miu_pr64_12_name) },
    { short_deck_2p_miu_scenery_platform_bank_texture_names_01_fields_6(short_deck_2p_miu_pr64_20_name_miu_scenery_platform_bank) },
};

NJS_TEXLIST AnimatedModelTextures = {
#include "assets/stg51D/AnimatedModelTextures.inc"
    AnimatedModelTextures_fields_0(short_deck_2p_miu_scenery_platform_bank_texture_names_01)
};

NJS_POINT3 short_deck_2p_miu_scenery_platform_bank_01_vertex_arrays_positions[87] = {
ASSET_short_deck_2p_miu_scenery_platform_bank_01_vertex_arrays_positions
};

Uint32 short_deck_2p_miu_scenery_platform_bank_01_vertex_arrays_colors_01[87] = {
ASSET_short_deck_2p_miu_scenery_platform_bank_01_vertex_arrays_colors_01
};

NJS_TEX short_deck_2p_miu_scenery_platform_bank_01_vertex_arrays_uvs_02[94] = {
ASSET_short_deck_2p_miu_scenery_platform_bank_01_vertex_arrays_uvs_02
};

GJS_ARRAY short_deck_2p_miu_scenery_platform_bank_01_vertex_arrays[4] = {
#include "assets/stg51D/short_deck_2p_miu_scenery_platform_bank_01_vertex_arrays.inc"
    { short_deck_2p_miu_scenery_platform_bank_01_vertex_arrays_fields_0(short_deck_2p_miu_scenery_platform_bank_01_vertex_arrays_positions) },
    { short_deck_2p_miu_scenery_platform_bank_01_vertex_arrays_fields_1(short_deck_2p_miu_scenery_platform_bank_01_vertex_arrays_colors_01) },
    { short_deck_2p_miu_scenery_platform_bank_01_vertex_arrays_fields_2(short_deck_2p_miu_scenery_platform_bank_01_vertex_arrays_uvs_02) },
    { short_deck_2p_miu_scenery_platform_bank_01_vertex_arrays_fields_3(NULL) },
};

GJS_MATERIAL short_deck_2p_miu_scenery_platform_bank_01_opaque_mesh_sets_mesh_materials[10] = {
ASSET_short_deck_2p_miu_scenery_platform_bank_01_opaque_mesh_sets_mesh_materials
};

GJS_MATERIAL short_deck_2p_miu_scenery_platform_bank_01_opaque_mesh_sets_mesh_materials_01[1] = {
ASSET_short_deck_2p_miu_scenery_platform_bank_01_opaque_mesh_sets_mesh_materials_01
};

Uint8 short_deck_2p_miu_scenery_platform_bank_01_opaque_mesh_sets_display_list[32] __attribute__((aligned(32))) = {
ASSET_short_deck_2p_miu_scenery_platform_bank_01_opaque_mesh_sets_display_list
};

Uint8 short_deck_2p_miu_scenery_platform_bank_01_opaque_mesh_sets_display_list_01[416] __attribute__((aligned(32))) = {
ASSET_short_deck_2p_miu_scenery_platform_bank_01_opaque_mesh_sets_display_list_01
};

GJS_MESHSET short_deck_2p_miu_scenery_platform_bank_01_opaque_mesh_sets[2] = {
#include "assets/stg51D/short_deck_2p_miu_scenery_platform_bank_01_opaque_mesh_sets.inc"
    { short_deck_2p_miu_scenery_platform_bank_01_opaque_mesh_sets_fields_0(short_deck_2p_miu_scenery_platform_bank_01_opaque_mesh_sets_mesh_materials, short_deck_2p_miu_scenery_platform_bank_01_opaque_mesh_sets_display_list) },
    { short_deck_2p_miu_scenery_platform_bank_01_opaque_mesh_sets_fields_1(short_deck_2p_miu_scenery_platform_bank_01_opaque_mesh_sets_mesh_materials_01, short_deck_2p_miu_scenery_platform_bank_01_opaque_mesh_sets_display_list_01) },
};

GJS_MODEL short_deck_2p_miu_scenery_platform_bank_model = {
#include "assets/stg51D/short_deck_2p_miu_scenery_platform_bank_model.inc"
    short_deck_2p_miu_scenery_platform_bank_model_fields_0(short_deck_2p_miu_scenery_platform_bank_01_vertex_arrays, NULL, short_deck_2p_miu_scenery_platform_bank_01_opaque_mesh_sets, NULL)
};

GJS_OBJECT AnimatedModelYawPart = {
#include "assets/stg51D/AnimatedModelYawPart.inc"
    AnimatedModelYawPart_fields_0(&short_deck_2p_miu_scenery_platform_bank_model, NULL, NULL)
};

NJS_POINT3 short_deck_2p_miu_scenery_platform_bank_02_vertex_arrays_positions[8] = {
ASSET_short_deck_2p_miu_scenery_platform_bank_02_vertex_arrays_positions
};

Uint32 short_deck_2p_miu_scenery_platform_bank_02_vertex_arrays_colors_01[8] = {
ASSET_short_deck_2p_miu_scenery_platform_bank_02_vertex_arrays_colors_01
};

NJS_TEX short_deck_2p_miu_scenery_platform_bank_02_vertex_arrays_uvs_02[8] = {
ASSET_short_deck_2p_miu_scenery_platform_bank_02_vertex_arrays_uvs_02
};

GJS_ARRAY short_deck_2p_miu_scenery_platform_bank_02_vertex_arrays[4] = {
#include "assets/stg51D/short_deck_2p_miu_scenery_platform_bank_02_vertex_arrays.inc"
    { short_deck_2p_miu_scenery_platform_bank_02_vertex_arrays_fields_0(short_deck_2p_miu_scenery_platform_bank_02_vertex_arrays_positions) },
    { short_deck_2p_miu_scenery_platform_bank_02_vertex_arrays_fields_1(short_deck_2p_miu_scenery_platform_bank_02_vertex_arrays_colors_01) },
    { short_deck_2p_miu_scenery_platform_bank_02_vertex_arrays_fields_2(short_deck_2p_miu_scenery_platform_bank_02_vertex_arrays_uvs_02) },
    { short_deck_2p_miu_scenery_platform_bank_02_vertex_arrays_fields_3(NULL) },
};

GJS_MATERIAL short_deck_2p_miu_scenery_platform_bank_02_opaque_mesh_sets_mesh_materials[10] = {
ASSET_short_deck_2p_miu_scenery_platform_bank_02_opaque_mesh_sets_mesh_materials
};

GJS_MATERIAL short_deck_2p_miu_scenery_platform_bank_02_opaque_mesh_sets_mesh_materials_01[1] = {
ASSET_short_deck_2p_miu_scenery_platform_bank_02_opaque_mesh_sets_mesh_materials_01
};

Uint8 short_deck_2p_miu_scenery_platform_bank_02_opaque_mesh_sets_display_list[32] __attribute__((aligned(32))) = {
ASSET_short_deck_2p_miu_scenery_platform_bank_02_opaque_mesh_sets_display_list
};

Uint8 short_deck_2p_miu_scenery_platform_bank_02_opaque_mesh_sets_display_list_01[32] __attribute__((aligned(32))) = {
ASSET_short_deck_2p_miu_scenery_platform_bank_02_opaque_mesh_sets_display_list_01
};

GJS_MESHSET short_deck_2p_miu_scenery_platform_bank_02_opaque_mesh_sets[2] = {
#include "assets/stg51D/short_deck_2p_miu_scenery_platform_bank_02_opaque_mesh_sets.inc"
    { short_deck_2p_miu_scenery_platform_bank_02_opaque_mesh_sets_fields_0(short_deck_2p_miu_scenery_platform_bank_02_opaque_mesh_sets_mesh_materials, short_deck_2p_miu_scenery_platform_bank_02_opaque_mesh_sets_display_list) },
    { short_deck_2p_miu_scenery_platform_bank_02_opaque_mesh_sets_fields_1(short_deck_2p_miu_scenery_platform_bank_02_opaque_mesh_sets_mesh_materials_01, short_deck_2p_miu_scenery_platform_bank_02_opaque_mesh_sets_display_list_01) },
};

GJS_MODEL short_deck_2p_miu_scenery_platform_bank_01_model = {
#include "assets/stg51D/short_deck_2p_miu_scenery_platform_bank_01_model.inc"
    short_deck_2p_miu_scenery_platform_bank_01_model_fields_0(short_deck_2p_miu_scenery_platform_bank_02_vertex_arrays, NULL, short_deck_2p_miu_scenery_platform_bank_02_opaque_mesh_sets, NULL)
};

GJS_OBJECT short_deck_2p_miu_scenery_platform_bank_object_01 = {
#include "assets/stg51D/short_deck_2p_miu_scenery_platform_bank_object_01.inc"
    short_deck_2p_miu_scenery_platform_bank_object_01_fields_0(&short_deck_2p_miu_scenery_platform_bank_01_model, NULL, &AnimatedModelYawPart)
};

NJS_POINT3 short_deck_2p_miu_scenery_platform_bank_03_vertex_arrays_positions[55] = {
ASSET_short_deck_2p_miu_scenery_platform_bank_03_vertex_arrays_positions
};

Uint32 short_deck_2p_miu_scenery_platform_bank_03_vertex_arrays_colors_01[55] = {
ASSET_short_deck_2p_miu_scenery_platform_bank_03_vertex_arrays_colors_01
};

NJS_TEX short_deck_2p_miu_scenery_platform_bank_03_vertex_arrays_uvs_02[65] = {
ASSET_short_deck_2p_miu_scenery_platform_bank_03_vertex_arrays_uvs_02
};

GJS_ARRAY short_deck_2p_miu_scenery_platform_bank_03_vertex_arrays[4] = {
#include "assets/stg51D/short_deck_2p_miu_scenery_platform_bank_03_vertex_arrays.inc"
    { short_deck_2p_miu_scenery_platform_bank_03_vertex_arrays_fields_0(short_deck_2p_miu_scenery_platform_bank_03_vertex_arrays_positions) },
    { short_deck_2p_miu_scenery_platform_bank_03_vertex_arrays_fields_1(short_deck_2p_miu_scenery_platform_bank_03_vertex_arrays_colors_01) },
    { short_deck_2p_miu_scenery_platform_bank_03_vertex_arrays_fields_2(short_deck_2p_miu_scenery_platform_bank_03_vertex_arrays_uvs_02) },
    { short_deck_2p_miu_scenery_platform_bank_03_vertex_arrays_fields_3(NULL) },
};

GJS_MATERIAL short_deck_2p_miu_scenery_platform_bank_03_opaque_mesh_sets_mesh_materials[10] = {
ASSET_short_deck_2p_miu_scenery_platform_bank_03_opaque_mesh_sets_mesh_materials
};

GJS_MATERIAL short_deck_2p_miu_scenery_platform_bank_03_opaque_mesh_sets_mesh_materials_01[1] = {
ASSET_short_deck_2p_miu_scenery_platform_bank_03_opaque_mesh_sets_mesh_materials_01
};

GJS_MATERIAL short_deck_2p_miu_scenery_platform_bank_03_opaque_mesh_sets_mesh_materials_02[1] = {
ASSET_short_deck_2p_miu_scenery_platform_bank_03_opaque_mesh_sets_mesh_materials_02
};

Uint8 short_deck_2p_miu_scenery_platform_bank_03_opaque_mesh_sets_display_list[96] __attribute__((aligned(32))) = {
ASSET_short_deck_2p_miu_scenery_platform_bank_03_opaque_mesh_sets_display_list
};

Uint8 short_deck_2p_miu_scenery_platform_bank_03_opaque_mesh_sets_display_list_01[96] __attribute__((aligned(32))) = {
ASSET_short_deck_2p_miu_scenery_platform_bank_03_opaque_mesh_sets_display_list_01
};

Uint8 short_deck_2p_miu_scenery_platform_bank_03_opaque_mesh_sets_display_list_02[128] __attribute__((aligned(32))) = {
ASSET_short_deck_2p_miu_scenery_platform_bank_03_opaque_mesh_sets_display_list_02
};

GJS_MESHSET short_deck_2p_miu_scenery_platform_bank_03_opaque_mesh_sets[3] = {
#include "assets/stg51D/short_deck_2p_miu_scenery_platform_bank_03_opaque_mesh_sets.inc"
    { short_deck_2p_miu_scenery_platform_bank_03_opaque_mesh_sets_fields_0(short_deck_2p_miu_scenery_platform_bank_03_opaque_mesh_sets_mesh_materials, short_deck_2p_miu_scenery_platform_bank_03_opaque_mesh_sets_display_list) },
    { short_deck_2p_miu_scenery_platform_bank_03_opaque_mesh_sets_fields_1(short_deck_2p_miu_scenery_platform_bank_03_opaque_mesh_sets_mesh_materials_01, short_deck_2p_miu_scenery_platform_bank_03_opaque_mesh_sets_display_list_01) },
    { short_deck_2p_miu_scenery_platform_bank_03_opaque_mesh_sets_fields_2(short_deck_2p_miu_scenery_platform_bank_03_opaque_mesh_sets_mesh_materials_02, short_deck_2p_miu_scenery_platform_bank_03_opaque_mesh_sets_display_list_02) },
};

GJS_MODEL short_deck_2p_miu_scenery_platform_bank_02_model = {
#include "assets/stg51D/short_deck_2p_miu_scenery_platform_bank_02_model.inc"
    short_deck_2p_miu_scenery_platform_bank_02_model_fields_0(short_deck_2p_miu_scenery_platform_bank_03_vertex_arrays, NULL, short_deck_2p_miu_scenery_platform_bank_03_opaque_mesh_sets, NULL)
};

GJS_OBJECT short_deck_2p_miu_scenery_platform_bank_object_02 = {
#include "assets/stg51D/short_deck_2p_miu_scenery_platform_bank_object_02.inc"
    short_deck_2p_miu_scenery_platform_bank_object_02_fields_0(&short_deck_2p_miu_scenery_platform_bank_02_model, &short_deck_2p_miu_scenery_platform_bank_object_01, NULL)
};

NJS_TEXLIST *short_deck_2p_miu_scenery_platform_bank_texture_list_table_01[] = { &AnimatedModelTextures, &short_deck_2p_render_objects_texture_list, NULL };

CCL_INFO animated_fixture_root_collision_shapes[2] = {
ASSET_shared_animated_fixture_collision_collision_shapes_copy_1
};

CCL_INFO animated_fixture_object_child_collision_shape[1] = {
ASSET_shared_animated_fixture_collision_collision_shapes_copy_2
};

CCL_INFO animated_fixture_yaw_child_collision_shape[1] = {
ASSET_shared_animated_fixture_collision_collision_shapes_copy_3
};

f32 weapons_bed_o_signl_float_value =
ASSET_lbl_12_data_48A18
;

f32 short_deck_2p_miu_scenery_platform_bank_float_value =
ASSET_short_deck_2p_miu_scenery_platform_bank_float_value
;

char short_deck_2p_miu_scenery_platform_bank_miu64_wb003_texture_name_02[12] __attribute__((aligned(4))) = "miu64_wb003";

char short_deck_2p_miu_pr128_20_name[9] __attribute__((aligned(4))) = "pr128_20";

char short_deck_2p_miu_pr64_18_name[8] __attribute__((aligned(4))) = "pr64_18";

NJS_TEXNAME short_deck_2p_miu_scenery_platform_bank_texture_names[3] = {
#include "assets/stg51D/short_deck_2p_miu_scenery_platform_bank_texture_names.inc"
    { short_deck_2p_miu_scenery_platform_bank_texture_names_fields_0(short_deck_2p_miu_scenery_platform_bank_miu64_wb003_texture_name_02) },
    { short_deck_2p_miu_scenery_platform_bank_texture_names_fields_1(short_deck_2p_miu_pr128_20_name) },
    { short_deck_2p_miu_scenery_platform_bank_texture_names_fields_2(short_deck_2p_miu_pr64_18_name) },
};

NJS_TEXLIST short_deck_2p_miu_scenery_platform_bank_texture_list = {
#include "assets/stg51D/short_deck_2p_miu_scenery_platform_bank_texture_list.inc"
    short_deck_2p_miu_scenery_platform_bank_texture_list_fields_0(short_deck_2p_miu_scenery_platform_bank_texture_names)
};

NJS_POINT3 short_deck_2p_miu_scenery_platform_bank_04_vertex_arrays_positions[9] = {
ASSET_short_deck_2p_miu_scenery_platform_bank_04_vertex_arrays_positions
};

Uint32 short_deck_2p_miu_scenery_platform_bank_04_vertex_arrays_colors_01[9] = {
ASSET_short_deck_2p_miu_scenery_platform_bank_04_vertex_arrays_colors_01
};

NJS_TEX short_deck_2p_miu_scenery_platform_bank_04_vertex_arrays_uvs_02[9] = {
ASSET_short_deck_2p_miu_scenery_platform_bank_04_vertex_arrays_uvs_02
};

GJS_ARRAY short_deck_2p_miu_scenery_platform_bank_04_vertex_arrays[4] = {
#include "assets/stg51D/short_deck_2p_miu_scenery_platform_bank_04_vertex_arrays.inc"
    { short_deck_2p_miu_scenery_platform_bank_04_vertex_arrays_fields_0(short_deck_2p_miu_scenery_platform_bank_04_vertex_arrays_positions) },
    { short_deck_2p_miu_scenery_platform_bank_04_vertex_arrays_fields_1(short_deck_2p_miu_scenery_platform_bank_04_vertex_arrays_colors_01) },
    { short_deck_2p_miu_scenery_platform_bank_04_vertex_arrays_fields_2(short_deck_2p_miu_scenery_platform_bank_04_vertex_arrays_uvs_02) },
    { short_deck_2p_miu_scenery_platform_bank_04_vertex_arrays_fields_3(NULL) },
};

GJS_MATERIAL short_deck_2p_miu_scenery_platform_bank_04_opaque_mesh_sets_mesh_materials[10] = {
ASSET_short_deck_2p_miu_scenery_platform_bank_04_opaque_mesh_sets_mesh_materials
};

Uint8 short_deck_2p_miu_scenery_platform_bank_04_opaque_mesh_sets_display_list[32] __attribute__((aligned(32))) = {
ASSET_short_deck_2p_miu_scenery_platform_bank_04_opaque_mesh_sets_display_list
};

GJS_MESHSET short_deck_2p_miu_scenery_platform_bank_04_opaque_mesh_sets[1] = {
#include "assets/stg51D/short_deck_2p_miu_scenery_platform_bank_04_opaque_mesh_sets.inc"
    { short_deck_2p_miu_scenery_platform_bank_04_opaque_mesh_sets_fields_0(short_deck_2p_miu_scenery_platform_bank_04_opaque_mesh_sets_mesh_materials, short_deck_2p_miu_scenery_platform_bank_04_opaque_mesh_sets_display_list) },
};

GJS_MODEL short_deck_2p_miu_scenery_platform_bank_03_model = {
#include "assets/stg51D/short_deck_2p_miu_scenery_platform_bank_03_model.inc"
    short_deck_2p_miu_scenery_platform_bank_03_model_fields_0(short_deck_2p_miu_scenery_platform_bank_04_vertex_arrays, NULL, short_deck_2p_miu_scenery_platform_bank_04_opaque_mesh_sets, NULL)
};

GJS_OBJECT short_deck_2p_miu_scenery_platform_bank_object_03 = {
#include "assets/stg51D/short_deck_2p_miu_scenery_platform_bank_object_03.inc"
    short_deck_2p_miu_scenery_platform_bank_object_03_fields_0(&short_deck_2p_miu_scenery_platform_bank_03_model, NULL, NULL)
};

NJS_POINT3 short_deck_2p_miu_scenery_platform_bank_05_vertex_arrays_positions[28] = {
ASSET_short_deck_2p_miu_scenery_platform_bank_05_vertex_arrays_positions
};

Uint32 short_deck_2p_miu_scenery_platform_bank_05_vertex_arrays_colors_01[28] = {
ASSET_short_deck_2p_miu_scenery_platform_bank_05_vertex_arrays_colors_01
};

NJS_TEX short_deck_2p_miu_scenery_platform_bank_05_vertex_arrays_uvs_02[28] = {
ASSET_short_deck_2p_miu_scenery_platform_bank_05_vertex_arrays_uvs_02
};

GJS_ARRAY short_deck_2p_miu_scenery_platform_bank_05_vertex_arrays[4] = {
#include "assets/stg51D/short_deck_2p_miu_scenery_platform_bank_05_vertex_arrays.inc"
    { short_deck_2p_miu_scenery_platform_bank_05_vertex_arrays_fields_0(short_deck_2p_miu_scenery_platform_bank_05_vertex_arrays_positions) },
    { short_deck_2p_miu_scenery_platform_bank_05_vertex_arrays_fields_1(short_deck_2p_miu_scenery_platform_bank_05_vertex_arrays_colors_01) },
    { short_deck_2p_miu_scenery_platform_bank_05_vertex_arrays_fields_2(short_deck_2p_miu_scenery_platform_bank_05_vertex_arrays_uvs_02) },
    { short_deck_2p_miu_scenery_platform_bank_05_vertex_arrays_fields_3(NULL) },
};

GJS_MATERIAL short_deck_2p_miu_scenery_platform_bank_05_opaque_mesh_sets_mesh_materials[10] = {
ASSET_short_deck_2p_miu_scenery_platform_bank_05_opaque_mesh_sets_mesh_materials
};

GJS_MATERIAL short_deck_2p_miu_scenery_platform_bank_05_opaque_mesh_sets_mesh_materials_01[1] = {
ASSET_short_deck_2p_miu_scenery_platform_bank_05_opaque_mesh_sets_mesh_materials_01
};

Uint8 short_deck_2p_miu_scenery_platform_bank_05_opaque_mesh_sets_display_list[96] __attribute__((aligned(32))) = {
ASSET_short_deck_2p_miu_scenery_platform_bank_05_opaque_mesh_sets_display_list
};

Uint8 short_deck_2p_miu_scenery_platform_bank_05_opaque_mesh_sets_display_list_01[32] __attribute__((aligned(32))) = {
ASSET_short_deck_2p_miu_scenery_platform_bank_05_opaque_mesh_sets_display_list_01
};

GJS_MESHSET short_deck_2p_miu_scenery_platform_bank_05_opaque_mesh_sets[2] = {
#include "assets/stg51D/short_deck_2p_miu_scenery_platform_bank_05_opaque_mesh_sets.inc"
    { short_deck_2p_miu_scenery_platform_bank_05_opaque_mesh_sets_fields_0(short_deck_2p_miu_scenery_platform_bank_05_opaque_mesh_sets_mesh_materials, short_deck_2p_miu_scenery_platform_bank_05_opaque_mesh_sets_display_list) },
    { short_deck_2p_miu_scenery_platform_bank_05_opaque_mesh_sets_fields_1(short_deck_2p_miu_scenery_platform_bank_05_opaque_mesh_sets_mesh_materials_01, short_deck_2p_miu_scenery_platform_bank_05_opaque_mesh_sets_display_list_01) },
};

GJS_MODEL short_deck_2p_miu_scenery_platform_bank_04_model = {
#include "assets/stg51D/short_deck_2p_miu_scenery_platform_bank_04_model.inc"
    short_deck_2p_miu_scenery_platform_bank_04_model_fields_0(short_deck_2p_miu_scenery_platform_bank_05_vertex_arrays, NULL, short_deck_2p_miu_scenery_platform_bank_05_opaque_mesh_sets, NULL)
};

GJS_OBJECT short_deck_2p_miu_scenery_platform_bank_object_04 = {
#include "assets/stg51D/short_deck_2p_miu_scenery_platform_bank_object_04.inc"
    short_deck_2p_miu_scenery_platform_bank_object_04_fields_0(&short_deck_2p_miu_scenery_platform_bank_04_model, &short_deck_2p_miu_scenery_platform_bank_object_03, NULL)
};

NJS_MATERIAL short_deck_2p_miu_scenery_platform_bank_06_materials[1] = {
ASSET_short_deck_2p_miu_scenery_platform_bank_06_materials
};

Sint16 short_deck_2p_miu_scenery_platform_bank_05_model_mesh_sets_polygon_indices[26] = {
ASSET_short_deck_2p_miu_scenery_platform_bank_05_model_mesh_sets_polygon_indices
};

NJS_MESHSET_GC24 short_deck_2p_miu_scenery_platform_bank_05_model_mesh_sets[1] = {
#include "assets/stg51D/short_deck_2p_miu_scenery_platform_bank_05_model_mesh_sets.inc"
    { short_deck_2p_miu_scenery_platform_bank_05_model_mesh_sets_fields_0(short_deck_2p_miu_scenery_platform_bank_05_model_mesh_sets_polygon_indices, NULL, NULL, NULL, NULL) },
};

NJS_POINT3 short_deck_2p_miu_scenery_platform_bank_06_positions[8] = {
ASSET_short_deck_2p_miu_scenery_platform_bank_06_positions
};

NJS_VECTOR short_deck_2p_miu_scenery_platform_bank_06_normals[8] = {
ASSET_short_deck_2p_miu_scenery_platform_bank_06_normals
};

NJS_MODEL short_deck_2p_miu_scenery_platform_bank_05_model = {
#include "assets/stg51D/short_deck_2p_miu_scenery_platform_bank_05_model.inc"
    short_deck_2p_miu_scenery_platform_bank_05_model_fields_0(short_deck_2p_miu_scenery_platform_bank_06_positions, short_deck_2p_miu_scenery_platform_bank_06_normals, (NJS_MESHSET *)&short_deck_2p_miu_scenery_platform_bank_05_model_mesh_sets, short_deck_2p_miu_scenery_platform_bank_06_materials)
};

NJS_OBJECT short_deck_2p_miu_scenery_platform_bank_object_05 = {
#include "assets/stg51D/short_deck_2p_miu_scenery_platform_bank_object_05.inc"
    short_deck_2p_miu_scenery_platform_bank_object_05_fields_0(&short_deck_2p_miu_scenery_platform_bank_05_model, NULL, NULL)
};

NJS_TEXLIST *short_deck_2p_miu_scenery_platform_bank_texture_list_table_02[2] = { &short_deck_2p_miu_scenery_platform_bank_texture_list, NULL };
