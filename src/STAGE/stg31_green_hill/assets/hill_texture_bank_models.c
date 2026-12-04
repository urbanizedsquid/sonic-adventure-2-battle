#include "assets/stg31D/hill_texture_bank_models.inc"

#include "samt/core.h"
#include "samt/ninja/gjmodel.h"
#include "OBJECT/chunk_geometry.h"
#include "samt/ninja/njtexture.h"

#define GX_PRIMITIVE(command, count) command, ((count) >> 8) & 255, (count) & 255
#define GX_INDEX111(index0, index1, index2) index0, index1, index2

extern char green_hill_hill_texture_bank_models_greenhill128_1_texture_name[15];
extern char green_hill_hill_texture_bank_models_greenhill128_2_texture_name[15];
extern char green_hill_hill_texture_bank_models_greenhill128_3_texture_name[15];
extern char green_hill_hill_texture_bank_models_greenhill128_4_texture_name[15];
extern char green_hill_hill_texture_bank_models_greenhill64_5_texture_name[14];
extern GJS_ARRAY green_hill_hill_texture_bank_models_01_vertex_arrays[4];
extern GJS_MATERIAL green_hill_hill_vertex_streams_materials_01[10];
extern GJS_MATERIAL green_hill_hill_vertex_streams_materials_02[1];
extern GJS_MATERIAL green_hill_hill_vertex_streams_materials_03[1];
extern GJS_MATERIAL green_hill_hill_vertex_streams_materials_04[1];
extern GJS_MATERIAL green_hill_hill_vertex_streams_materials_05[1];
extern GJS_MATERIAL green_hill_hill_vertex_streams_materials_06[1];
extern GJS_MATERIAL green_hill_hill_vertex_streams_materials_07[1];
extern GJS_MATERIAL green_hill_hill_vertex_streams_materials_08[1];
extern GJS_MATERIAL green_hill_hill_vertex_streams_materials_09[1];

Uint8 green_hill_hill_texture_bank_models_01_opaque_mesh_sets_display_list[128] __attribute__((aligned(32))) = {
ASSET_green_hill_hill_texture_bank_models_01_opaque_mesh_sets_display_list
};

Uint8 green_hill_hill_texture_bank_models_01_opaque_mesh_sets_display_list_01[64] __attribute__((aligned(32))) = {
ASSET_green_hill_hill_texture_bank_models_01_opaque_mesh_sets_display_list_01
};

Uint8 green_hill_hill_texture_bank_models_01_opaque_mesh_sets_display_list_02[64] __attribute__((aligned(32))) = {
ASSET_green_hill_hill_texture_bank_models_01_opaque_mesh_sets_display_list_02
};

Uint8 green_hill_hill_texture_bank_models_01_opaque_mesh_sets_display_list_03[32] __attribute__((aligned(32))) = {
ASSET_green_hill_hill_texture_bank_models_01_opaque_mesh_sets_display_list_03
};

Uint8 green_hill_hill_texture_bank_models_01_opaque_mesh_sets_display_list_04[96] __attribute__((aligned(32))) = {
ASSET_green_hill_hill_texture_bank_models_01_opaque_mesh_sets_display_list_04
};

Uint8 green_hill_hill_texture_bank_models_01_opaque_mesh_sets_display_list_05[128] __attribute__((aligned(32))) = {
ASSET_green_hill_hill_texture_bank_models_01_opaque_mesh_sets_display_list_05
};

Uint8 green_hill_hill_texture_bank_models_01_opaque_mesh_sets_display_list_06[64] __attribute__((aligned(32))) = {
ASSET_green_hill_hill_texture_bank_models_01_opaque_mesh_sets_display_list_06
};

Uint8 green_hill_hill_texture_bank_models_01_opaque_mesh_sets_display_list_07[64] __attribute__((aligned(32))) = {
ASSET_green_hill_hill_texture_bank_models_01_opaque_mesh_sets_display_list_07
};

Uint8 green_hill_hill_texture_bank_models_01_opaque_mesh_sets_display_list_08[64] __attribute__((aligned(32))) = {
ASSET_green_hill_hill_texture_bank_models_01_opaque_mesh_sets_display_list_08
};

GJS_MESHSET green_hill_hill_texture_bank_models_01_opaque_mesh_sets[9] = {
#include "assets/stg31D/green_hill_hill_texture_bank_models_01_opaque_mesh_sets.inc"
    { green_hill_hill_texture_bank_models_01_opaque_mesh_sets_fields_0(green_hill_hill_vertex_streams_materials_01, green_hill_hill_texture_bank_models_01_opaque_mesh_sets_display_list) },
    { green_hill_hill_texture_bank_models_01_opaque_mesh_sets_fields_1(green_hill_hill_vertex_streams_materials_02, green_hill_hill_texture_bank_models_01_opaque_mesh_sets_display_list_01) },
    { green_hill_hill_texture_bank_models_01_opaque_mesh_sets_fields_2(green_hill_hill_vertex_streams_materials_03, green_hill_hill_texture_bank_models_01_opaque_mesh_sets_display_list_02) },
    { green_hill_hill_texture_bank_models_01_opaque_mesh_sets_fields_3(green_hill_hill_vertex_streams_materials_04, green_hill_hill_texture_bank_models_01_opaque_mesh_sets_display_list_03) },
    { green_hill_hill_texture_bank_models_01_opaque_mesh_sets_fields_4(green_hill_hill_vertex_streams_materials_05, green_hill_hill_texture_bank_models_01_opaque_mesh_sets_display_list_04) },
    { green_hill_hill_texture_bank_models_01_opaque_mesh_sets_fields_5(green_hill_hill_vertex_streams_materials_06, green_hill_hill_texture_bank_models_01_opaque_mesh_sets_display_list_05) },
    { green_hill_hill_texture_bank_models_01_opaque_mesh_sets_fields_6(green_hill_hill_vertex_streams_materials_07, green_hill_hill_texture_bank_models_01_opaque_mesh_sets_display_list_06) },
    { green_hill_hill_texture_bank_models_01_opaque_mesh_sets_fields_7(green_hill_hill_vertex_streams_materials_08, green_hill_hill_texture_bank_models_01_opaque_mesh_sets_display_list_07) },
    { green_hill_hill_texture_bank_models_01_opaque_mesh_sets_fields_8(green_hill_hill_vertex_streams_materials_09, green_hill_hill_texture_bank_models_01_opaque_mesh_sets_display_list_08) },
};

GJS_MODEL green_hill_hill_texture_bank_models_01_model = {
#include "assets/stg31D/green_hill_hill_texture_bank_models_01_model.inc"
    green_hill_hill_texture_bank_models_01_model_fields_0(green_hill_hill_texture_bank_models_01_vertex_arrays, NULL, green_hill_hill_texture_bank_models_01_opaque_mesh_sets, NULL)
};

GJS_OBJECT green_hill_hill_texture_bank_models_object_01 = {
#include "assets/stg31D/green_hill_hill_texture_bank_models_object_01.inc"
    green_hill_hill_texture_bank_models_object_01_fields_0(&green_hill_hill_texture_bank_models_01_model, NULL, NULL)
};

NJS_TEXNAME green_hill_hill_texture_bank_models_texture_names[5] = {
#include "assets/stg31D/green_hill_hill_texture_bank_models_texture_names.inc"
    { green_hill_hill_texture_bank_models_texture_names_fields_0(green_hill_hill_texture_bank_models_greenhill128_1_texture_name) },
    { green_hill_hill_texture_bank_models_texture_names_fields_1(green_hill_hill_texture_bank_models_greenhill128_2_texture_name) },
    { green_hill_hill_texture_bank_models_texture_names_fields_2(green_hill_hill_texture_bank_models_greenhill128_3_texture_name) },
    { green_hill_hill_texture_bank_models_texture_names_fields_3(green_hill_hill_texture_bank_models_greenhill128_4_texture_name) },
    { green_hill_hill_texture_bank_models_texture_names_fields_4(green_hill_hill_texture_bank_models_greenhill64_5_texture_name) },
};

NJS_TEXLIST green_hill_hill_texture_bank_models_texture_list = {
#include "assets/stg31D/green_hill_hill_texture_bank_models_texture_list.inc"
    green_hill_hill_texture_bank_models_texture_list_fields_0(green_hill_hill_texture_bank_models_texture_names)
};

NJS_POINT3 green_hill_hill_texture_bank_models_positions_01[31] = {
ASSET_green_hill_hill_texture_bank_models_positions_01
};

Uint32 green_hill_hill_texture_bank_models_02_vertex_arrays_colors_01[31] = {
ASSET_green_hill_hill_texture_bank_models_02_vertex_arrays_colors_01
};

NJS_TEX green_hill_hill_texture_bank_models_uvs_01[34] = {
ASSET_green_hill_hill_texture_bank_models_uvs_01
};

GJS_ARRAY green_hill_hill_texture_bank_models_02_vertex_arrays[4] = {
#include "assets/stg31D/green_hill_hill_texture_bank_models_02_vertex_arrays.inc"
    { green_hill_hill_texture_bank_models_02_vertex_arrays_fields_0(green_hill_hill_texture_bank_models_positions_01) },
    { green_hill_hill_texture_bank_models_02_vertex_arrays_fields_1(green_hill_hill_texture_bank_models_02_vertex_arrays_colors_01) },
    { green_hill_hill_texture_bank_models_02_vertex_arrays_fields_2(green_hill_hill_texture_bank_models_uvs_01) },
    { green_hill_hill_texture_bank_models_02_vertex_arrays_fields_3(NULL) },
};

GJS_MATERIAL green_hill_hill_texture_bank_models_materials_01[10] = {
ASSET_green_hill_hill_texture_bank_models_materials_01
};

GJS_MATERIAL green_hill_hill_texture_bank_models_materials_02[1] = {
ASSET_green_hill_hill_texture_bank_models_materials_02
};

Uint8 green_hill_hill_texture_bank_models_02_opaque_mesh_sets_display_list[96] __attribute__((aligned(32))) = {
ASSET_green_hill_hill_texture_bank_models_02_opaque_mesh_sets_display_list
};

Uint8 green_hill_hill_texture_bank_models_02_opaque_mesh_sets_display_list_01[96] __attribute__((aligned(32))) = {
ASSET_green_hill_hill_texture_bank_models_02_opaque_mesh_sets_display_list_01
};

GJS_MESHSET green_hill_hill_texture_bank_models_02_opaque_mesh_sets[2] = {
#include "assets/stg31D/green_hill_hill_texture_bank_models_02_opaque_mesh_sets.inc"
    { green_hill_hill_texture_bank_models_02_opaque_mesh_sets_fields_0(green_hill_hill_texture_bank_models_materials_01, green_hill_hill_texture_bank_models_02_opaque_mesh_sets_display_list) },
    { green_hill_hill_texture_bank_models_02_opaque_mesh_sets_fields_1(green_hill_hill_texture_bank_models_materials_02, green_hill_hill_texture_bank_models_02_opaque_mesh_sets_display_list_01) },
};

GJS_MODEL green_hill_hill_texture_bank_models_02_model = {
#include "assets/stg31D/green_hill_hill_texture_bank_models_02_model.inc"
    green_hill_hill_texture_bank_models_02_model_fields_0(green_hill_hill_texture_bank_models_02_vertex_arrays, NULL, green_hill_hill_texture_bank_models_02_opaque_mesh_sets, NULL)
};

GJS_OBJECT green_hill_hill_texture_bank_models_object_02 = {
#include "assets/stg31D/green_hill_hill_texture_bank_models_object_02.inc"
    green_hill_hill_texture_bank_models_object_02_fields_0(&green_hill_hill_texture_bank_models_02_model, NULL, NULL)
};

NJS_POINT3 green_hill_hill_texture_bank_models_positions_02[20] = {
ASSET_green_hill_hill_texture_bank_models_positions_02
};

Uint32 green_hill_hill_texture_bank_models_03_vertex_arrays_colors_01[20] = {
ASSET_green_hill_hill_texture_bank_models_03_vertex_arrays_colors_01
};

NJS_TEX green_hill_hill_texture_bank_models_uvs_02[20] = {
ASSET_green_hill_hill_texture_bank_models_uvs_02
};

GJS_ARRAY green_hill_hill_texture_bank_models_03_vertex_arrays[4] = {
#include "assets/stg31D/green_hill_hill_texture_bank_models_03_vertex_arrays.inc"
    { green_hill_hill_texture_bank_models_03_vertex_arrays_fields_0(green_hill_hill_texture_bank_models_positions_02) },
    { green_hill_hill_texture_bank_models_03_vertex_arrays_fields_1(green_hill_hill_texture_bank_models_03_vertex_arrays_colors_01) },
    { green_hill_hill_texture_bank_models_03_vertex_arrays_fields_2(green_hill_hill_texture_bank_models_uvs_02) },
    { green_hill_hill_texture_bank_models_03_vertex_arrays_fields_3(NULL) },
};

GJS_MATERIAL green_hill_hill_texture_bank_models_materials_03[10] = {
ASSET_green_hill_hill_texture_bank_models_materials_03
};

GJS_MATERIAL green_hill_hill_texture_bank_models_materials_04[1] = {
ASSET_green_hill_hill_texture_bank_models_materials_04
};

Uint8 green_hill_hill_texture_bank_models_03_opaque_mesh_sets_display_list[96] __attribute__((aligned(32))) = {
ASSET_green_hill_hill_texture_bank_models_03_opaque_mesh_sets_display_list
};

Uint8 green_hill_hill_texture_bank_models_03_opaque_mesh_sets_display_list_01[32] __attribute__((aligned(32))) = {
ASSET_green_hill_hill_texture_bank_models_03_opaque_mesh_sets_display_list_01
};

GJS_MESHSET green_hill_hill_texture_bank_models_03_opaque_mesh_sets[2] = {
#include "assets/stg31D/green_hill_hill_texture_bank_models_03_opaque_mesh_sets.inc"
    { green_hill_hill_texture_bank_models_03_opaque_mesh_sets_fields_0(green_hill_hill_texture_bank_models_materials_03, green_hill_hill_texture_bank_models_03_opaque_mesh_sets_display_list) },
    { green_hill_hill_texture_bank_models_03_opaque_mesh_sets_fields_1(green_hill_hill_texture_bank_models_materials_04, green_hill_hill_texture_bank_models_03_opaque_mesh_sets_display_list_01) },
};

GJS_MODEL green_hill_hill_texture_bank_models_03_model = {
#include "assets/stg31D/green_hill_hill_texture_bank_models_03_model.inc"
    green_hill_hill_texture_bank_models_03_model_fields_0(green_hill_hill_texture_bank_models_03_vertex_arrays, NULL, green_hill_hill_texture_bank_models_03_opaque_mesh_sets, NULL)
};

GJS_OBJECT green_hill_hill_texture_bank_models_object_03 = {
#include "assets/stg31D/green_hill_hill_texture_bank_models_object_03.inc"
    green_hill_hill_texture_bank_models_object_03_fields_0(&green_hill_hill_texture_bank_models_03_model, NULL, &green_hill_hill_texture_bank_models_object_02)
};

NJS_POINT3 green_hill_hill_texture_bank_models_positions_03[20] = {
ASSET_green_hill_hill_texture_bank_models_positions_03
};

Uint32 green_hill_hill_texture_bank_models_04_vertex_arrays_colors_01[20] = {
ASSET_green_hill_hill_texture_bank_models_04_vertex_arrays_colors_01
};

NJS_TEX green_hill_hill_texture_bank_models_uvs_03[20] = {
ASSET_green_hill_hill_texture_bank_models_uvs_03
};

GJS_ARRAY green_hill_hill_texture_bank_models_04_vertex_arrays[4] = {
#include "assets/stg31D/green_hill_hill_texture_bank_models_04_vertex_arrays.inc"
    { green_hill_hill_texture_bank_models_04_vertex_arrays_fields_0(green_hill_hill_texture_bank_models_positions_03) },
    { green_hill_hill_texture_bank_models_04_vertex_arrays_fields_1(green_hill_hill_texture_bank_models_04_vertex_arrays_colors_01) },
    { green_hill_hill_texture_bank_models_04_vertex_arrays_fields_2(green_hill_hill_texture_bank_models_uvs_03) },
    { green_hill_hill_texture_bank_models_04_vertex_arrays_fields_3(NULL) },
};

GJS_MATERIAL green_hill_hill_texture_bank_models_materials_05[10] = {
ASSET_green_hill_hill_texture_bank_models_materials_05
};

GJS_MATERIAL green_hill_hill_texture_bank_models_materials_06[1] = {
ASSET_green_hill_hill_texture_bank_models_materials_06
};

Uint8 green_hill_hill_texture_bank_models_04_opaque_mesh_sets_display_list[96] __attribute__((aligned(32))) = {
ASSET_green_hill_hill_texture_bank_models_04_opaque_mesh_sets_display_list
};

Uint8 green_hill_hill_texture_bank_models_04_opaque_mesh_sets_display_list_01[32] __attribute__((aligned(32))) = {
ASSET_green_hill_hill_texture_bank_models_04_opaque_mesh_sets_display_list_01
};

GJS_MESHSET green_hill_hill_texture_bank_models_04_opaque_mesh_sets[2] = {
#include "assets/stg31D/green_hill_hill_texture_bank_models_04_opaque_mesh_sets.inc"
    { green_hill_hill_texture_bank_models_04_opaque_mesh_sets_fields_0(green_hill_hill_texture_bank_models_materials_05, green_hill_hill_texture_bank_models_04_opaque_mesh_sets_display_list) },
    { green_hill_hill_texture_bank_models_04_opaque_mesh_sets_fields_1(green_hill_hill_texture_bank_models_materials_06, green_hill_hill_texture_bank_models_04_opaque_mesh_sets_display_list_01) },
};

GJS_MODEL green_hill_hill_texture_bank_models_04_model = {
#include "assets/stg31D/green_hill_hill_texture_bank_models_04_model.inc"
    green_hill_hill_texture_bank_models_04_model_fields_0(green_hill_hill_texture_bank_models_04_vertex_arrays, NULL, green_hill_hill_texture_bank_models_04_opaque_mesh_sets, NULL)
};

GJS_OBJECT green_hill_hill_texture_bank_models_object_04 = {
#include "assets/stg31D/green_hill_hill_texture_bank_models_object_04.inc"
    green_hill_hill_texture_bank_models_object_04_fields_0(&green_hill_hill_texture_bank_models_04_model, NULL, &green_hill_hill_texture_bank_models_object_03)
};

NJS_POINT3 green_hill_hill_texture_bank_models_positions_04[20] = {
ASSET_green_hill_hill_texture_bank_models_positions_04
};

Uint32 green_hill_hill_texture_bank_models_05_vertex_arrays_colors_01[20] = {
ASSET_green_hill_hill_texture_bank_models_05_vertex_arrays_colors_01
};

NJS_TEX green_hill_hill_texture_bank_models_uvs_04[20] = {
ASSET_green_hill_hill_texture_bank_models_uvs_04
};

GJS_ARRAY green_hill_hill_texture_bank_models_05_vertex_arrays[4] = {
#include "assets/stg31D/green_hill_hill_texture_bank_models_05_vertex_arrays.inc"
    { green_hill_hill_texture_bank_models_05_vertex_arrays_fields_0(green_hill_hill_texture_bank_models_positions_04) },
    { green_hill_hill_texture_bank_models_05_vertex_arrays_fields_1(green_hill_hill_texture_bank_models_05_vertex_arrays_colors_01) },
    { green_hill_hill_texture_bank_models_05_vertex_arrays_fields_2(green_hill_hill_texture_bank_models_uvs_04) },
    { green_hill_hill_texture_bank_models_05_vertex_arrays_fields_3(NULL) },
};

GJS_MATERIAL green_hill_hill_texture_bank_models_materials_07[10] = {
ASSET_green_hill_hill_texture_bank_models_materials_07
};

GJS_MATERIAL green_hill_hill_texture_bank_models_materials_08[1] = {
ASSET_green_hill_hill_texture_bank_models_materials_08
};

Uint8 green_hill_hill_texture_bank_models_05_opaque_mesh_sets_display_list[96] __attribute__((aligned(32))) = {
ASSET_green_hill_hill_texture_bank_models_05_opaque_mesh_sets_display_list
};

Uint8 green_hill_hill_texture_bank_models_05_opaque_mesh_sets_display_list_01[32] __attribute__((aligned(32))) = {
ASSET_green_hill_hill_texture_bank_models_05_opaque_mesh_sets_display_list_01
};

GJS_MESHSET green_hill_hill_texture_bank_models_05_opaque_mesh_sets[2] = {
#include "assets/stg31D/green_hill_hill_texture_bank_models_05_opaque_mesh_sets.inc"
    { green_hill_hill_texture_bank_models_05_opaque_mesh_sets_fields_0(green_hill_hill_texture_bank_models_materials_07, green_hill_hill_texture_bank_models_05_opaque_mesh_sets_display_list) },
    { green_hill_hill_texture_bank_models_05_opaque_mesh_sets_fields_1(green_hill_hill_texture_bank_models_materials_08, green_hill_hill_texture_bank_models_05_opaque_mesh_sets_display_list_01) },
};

GJS_MODEL green_hill_hill_texture_bank_models_05_model = {
#include "assets/stg31D/green_hill_hill_texture_bank_models_05_model.inc"
    green_hill_hill_texture_bank_models_05_model_fields_0(green_hill_hill_texture_bank_models_05_vertex_arrays, NULL, green_hill_hill_texture_bank_models_05_opaque_mesh_sets, NULL)
};

GJS_OBJECT green_hill_hill_texture_bank_models_object_05 = {
#include "assets/stg31D/green_hill_hill_texture_bank_models_object_05.inc"
    green_hill_hill_texture_bank_models_object_05_fields_0(&green_hill_hill_texture_bank_models_05_model, NULL, &green_hill_hill_texture_bank_models_object_04)
};

NJS_POINT3 green_hill_hill_texture_bank_models_positions_05[35] = {
ASSET_green_hill_hill_texture_bank_models_positions_05
};

Uint32 green_hill_hill_texture_bank_models_06_vertex_arrays_colors_01[35] = {
ASSET_green_hill_hill_texture_bank_models_06_vertex_arrays_colors_01
};

NJS_TEX green_hill_hill_texture_bank_models_uvs_05[36] = {
ASSET_green_hill_hill_texture_bank_models_uvs_05
};

GJS_ARRAY green_hill_hill_texture_bank_models_06_vertex_arrays[4] = {
#include "assets/stg31D/green_hill_hill_texture_bank_models_06_vertex_arrays.inc"
    { green_hill_hill_texture_bank_models_06_vertex_arrays_fields_0(green_hill_hill_texture_bank_models_positions_05) },
    { green_hill_hill_texture_bank_models_06_vertex_arrays_fields_1(green_hill_hill_texture_bank_models_06_vertex_arrays_colors_01) },
    { green_hill_hill_texture_bank_models_06_vertex_arrays_fields_2(green_hill_hill_texture_bank_models_uvs_05) },
    { green_hill_hill_texture_bank_models_06_vertex_arrays_fields_3(NULL) },
};

GJS_MATERIAL green_hill_hill_texture_bank_models_materials_09[10] = {
ASSET_green_hill_hill_texture_bank_models_materials_09
};

GJS_MATERIAL green_hill_hill_texture_bank_models_materials_10[1] = {
ASSET_green_hill_hill_texture_bank_models_materials_10
};

Uint8 green_hill_hill_texture_bank_models_06_opaque_mesh_sets_display_list[96] __attribute__((aligned(32))) = {
ASSET_green_hill_hill_texture_bank_models_06_opaque_mesh_sets_display_list
};

Uint8 green_hill_hill_texture_bank_models_06_opaque_mesh_sets_display_list_01[96] __attribute__((aligned(32))) = {
ASSET_green_hill_hill_texture_bank_models_06_opaque_mesh_sets_display_list_01
};

GJS_MESHSET green_hill_hill_texture_bank_models_06_opaque_mesh_sets[2] = {
#include "assets/stg31D/green_hill_hill_texture_bank_models_06_opaque_mesh_sets.inc"
    { green_hill_hill_texture_bank_models_06_opaque_mesh_sets_fields_0(green_hill_hill_texture_bank_models_materials_09, green_hill_hill_texture_bank_models_06_opaque_mesh_sets_display_list) },
    { green_hill_hill_texture_bank_models_06_opaque_mesh_sets_fields_1(green_hill_hill_texture_bank_models_materials_10, green_hill_hill_texture_bank_models_06_opaque_mesh_sets_display_list_01) },
};

GJS_MODEL green_hill_hill_texture_bank_models_06_model = {
#include "assets/stg31D/green_hill_hill_texture_bank_models_06_model.inc"
    green_hill_hill_texture_bank_models_06_model_fields_0(green_hill_hill_texture_bank_models_06_vertex_arrays, NULL, green_hill_hill_texture_bank_models_06_opaque_mesh_sets, NULL)
};

GJS_OBJECT green_hill_hill_texture_bank_models_object_06 = {
#include "assets/stg31D/green_hill_hill_texture_bank_models_object_06.inc"
    green_hill_hill_texture_bank_models_object_06_fields_0(&green_hill_hill_texture_bank_models_06_model, NULL, &green_hill_hill_texture_bank_models_object_05)
};

NJS_POINT3 green_hill_hill_texture_bank_models_positions_06[31] = {
ASSET_green_hill_hill_texture_bank_models_positions_06
};

Uint32 green_hill_hill_texture_bank_models_07_vertex_arrays_colors_01[31] = {
ASSET_green_hill_hill_texture_bank_models_07_vertex_arrays_colors_01
};

NJS_TEX green_hill_hill_texture_bank_models_uvs_06[34] = {
ASSET_green_hill_hill_texture_bank_models_uvs_06
};

GJS_ARRAY green_hill_hill_texture_bank_models_07_vertex_arrays[4] = {
#include "assets/stg31D/green_hill_hill_texture_bank_models_07_vertex_arrays.inc"
    { green_hill_hill_texture_bank_models_07_vertex_arrays_fields_0(green_hill_hill_texture_bank_models_positions_06) },
    { green_hill_hill_texture_bank_models_07_vertex_arrays_fields_1(green_hill_hill_texture_bank_models_07_vertex_arrays_colors_01) },
    { green_hill_hill_texture_bank_models_07_vertex_arrays_fields_2(green_hill_hill_texture_bank_models_uvs_06) },
    { green_hill_hill_texture_bank_models_07_vertex_arrays_fields_3(NULL) },
};

GJS_MATERIAL green_hill_hill_texture_bank_models_materials_11[10] = {
ASSET_green_hill_hill_texture_bank_models_materials_11
};

GJS_MATERIAL green_hill_hill_texture_bank_models_materials_12[1] = {
ASSET_green_hill_hill_texture_bank_models_materials_12
};

Uint8 green_hill_hill_texture_bank_models_07_opaque_mesh_sets_display_list[96] __attribute__((aligned(32))) = {
ASSET_green_hill_hill_texture_bank_models_07_opaque_mesh_sets_display_list
};

Uint8 green_hill_hill_texture_bank_models_07_opaque_mesh_sets_display_list_01[96] __attribute__((aligned(32))) = {
ASSET_green_hill_hill_texture_bank_models_07_opaque_mesh_sets_display_list_01
};

GJS_MESHSET green_hill_hill_texture_bank_models_07_opaque_mesh_sets[2] = {
#include "assets/stg31D/green_hill_hill_texture_bank_models_07_opaque_mesh_sets.inc"
    { green_hill_hill_texture_bank_models_07_opaque_mesh_sets_fields_0(green_hill_hill_texture_bank_models_materials_11, green_hill_hill_texture_bank_models_07_opaque_mesh_sets_display_list) },
    { green_hill_hill_texture_bank_models_07_opaque_mesh_sets_fields_1(green_hill_hill_texture_bank_models_materials_12, green_hill_hill_texture_bank_models_07_opaque_mesh_sets_display_list_01) },
};

GJS_MODEL green_hill_hill_texture_bank_models_07_model = {
#include "assets/stg31D/green_hill_hill_texture_bank_models_07_model.inc"
    green_hill_hill_texture_bank_models_07_model_fields_0(green_hill_hill_texture_bank_models_07_vertex_arrays, NULL, green_hill_hill_texture_bank_models_07_opaque_mesh_sets, NULL)
};

GJS_OBJECT green_hill_hill_texture_bank_models_object_07 = {
#include "assets/stg31D/green_hill_hill_texture_bank_models_object_07.inc"
    green_hill_hill_texture_bank_models_object_07_fields_0(&green_hill_hill_texture_bank_models_07_model, NULL, &green_hill_hill_texture_bank_models_object_06)
};

NJS_POINT3 green_hill_hill_texture_bank_models_positions_07[31] = {
ASSET_green_hill_hill_texture_bank_models_positions_07
};

Uint32 green_hill_hill_texture_bank_models_08_vertex_arrays_colors_01[31] = {
ASSET_green_hill_hill_texture_bank_models_08_vertex_arrays_colors_01
};

NJS_TEX green_hill_hill_texture_bank_models_uvs_07[34] = {
ASSET_green_hill_hill_texture_bank_models_uvs_07
};

GJS_ARRAY green_hill_hill_texture_bank_models_08_vertex_arrays[4] = {
#include "assets/stg31D/green_hill_hill_texture_bank_models_08_vertex_arrays.inc"
    { green_hill_hill_texture_bank_models_08_vertex_arrays_fields_0(green_hill_hill_texture_bank_models_positions_07) },
    { green_hill_hill_texture_bank_models_08_vertex_arrays_fields_1(green_hill_hill_texture_bank_models_08_vertex_arrays_colors_01) },
    { green_hill_hill_texture_bank_models_08_vertex_arrays_fields_2(green_hill_hill_texture_bank_models_uvs_07) },
    { green_hill_hill_texture_bank_models_08_vertex_arrays_fields_3(NULL) },
};

GJS_MATERIAL green_hill_hill_texture_bank_models_materials_13[10] = {
ASSET_green_hill_hill_texture_bank_models_materials_13
};

GJS_MATERIAL green_hill_hill_texture_bank_models_materials_14[1] = {
ASSET_green_hill_hill_texture_bank_models_materials_14
};

Uint8 green_hill_hill_texture_bank_models_08_opaque_mesh_sets_display_list[96] __attribute__((aligned(32))) = {
ASSET_green_hill_hill_texture_bank_models_08_opaque_mesh_sets_display_list
};

Uint8 green_hill_hill_texture_bank_models_08_opaque_mesh_sets_display_list_01[96] __attribute__((aligned(32))) = {
ASSET_green_hill_hill_texture_bank_models_08_opaque_mesh_sets_display_list_01
};

GJS_MESHSET green_hill_hill_texture_bank_models_08_opaque_mesh_sets[2] = {
#include "assets/stg31D/green_hill_hill_texture_bank_models_08_opaque_mesh_sets.inc"
    { green_hill_hill_texture_bank_models_08_opaque_mesh_sets_fields_0(green_hill_hill_texture_bank_models_materials_13, green_hill_hill_texture_bank_models_08_opaque_mesh_sets_display_list) },
    { green_hill_hill_texture_bank_models_08_opaque_mesh_sets_fields_1(green_hill_hill_texture_bank_models_materials_14, green_hill_hill_texture_bank_models_08_opaque_mesh_sets_display_list_01) },
};

GJS_MODEL green_hill_hill_texture_bank_models_08_model = {
#include "assets/stg31D/green_hill_hill_texture_bank_models_08_model.inc"
    green_hill_hill_texture_bank_models_08_model_fields_0(green_hill_hill_texture_bank_models_08_vertex_arrays, NULL, green_hill_hill_texture_bank_models_08_opaque_mesh_sets, NULL)
};

GJS_OBJECT green_hill_hill_texture_bank_models_object_08 = {
#include "assets/stg31D/green_hill_hill_texture_bank_models_object_08.inc"
    green_hill_hill_texture_bank_models_object_08_fields_0(&green_hill_hill_texture_bank_models_08_model, NULL, &green_hill_hill_texture_bank_models_object_07)
};

NJS_POINT3 green_hill_hill_texture_bank_models_positions_08[20] = {
ASSET_green_hill_hill_texture_bank_models_positions_08
};

Uint32 green_hill_hill_texture_bank_models_09_vertex_arrays_colors_01[20] = {
ASSET_green_hill_hill_texture_bank_models_09_vertex_arrays_colors_01
};

NJS_TEX green_hill_hill_texture_bank_models_uvs_08[20] = {
ASSET_green_hill_hill_texture_bank_models_uvs_08
};

GJS_ARRAY green_hill_hill_texture_bank_models_09_vertex_arrays[4] = {
#include "assets/stg31D/green_hill_hill_texture_bank_models_09_vertex_arrays.inc"
    { green_hill_hill_texture_bank_models_09_vertex_arrays_fields_0(green_hill_hill_texture_bank_models_positions_08) },
    { green_hill_hill_texture_bank_models_09_vertex_arrays_fields_1(green_hill_hill_texture_bank_models_09_vertex_arrays_colors_01) },
    { green_hill_hill_texture_bank_models_09_vertex_arrays_fields_2(green_hill_hill_texture_bank_models_uvs_08) },
    { green_hill_hill_texture_bank_models_09_vertex_arrays_fields_3(NULL) },
};

GJS_MATERIAL green_hill_hill_texture_bank_models_materials_15[10] = {
ASSET_green_hill_hill_texture_bank_models_materials_15
};

GJS_MATERIAL green_hill_hill_texture_bank_models_materials_16[1] = {
ASSET_green_hill_hill_texture_bank_models_materials_16
};

Uint8 green_hill_hill_texture_bank_models_09_opaque_mesh_sets_display_list[96] __attribute__((aligned(32))) = {
ASSET_green_hill_hill_texture_bank_models_09_opaque_mesh_sets_display_list
};

Uint8 green_hill_hill_texture_bank_models_09_opaque_mesh_sets_display_list_01[32] __attribute__((aligned(32))) = {
ASSET_green_hill_hill_texture_bank_models_09_opaque_mesh_sets_display_list_01
};

GJS_MESHSET green_hill_hill_texture_bank_models_09_opaque_mesh_sets[2] = {
#include "assets/stg31D/green_hill_hill_texture_bank_models_09_opaque_mesh_sets.inc"
    { green_hill_hill_texture_bank_models_09_opaque_mesh_sets_fields_0(green_hill_hill_texture_bank_models_materials_15, green_hill_hill_texture_bank_models_09_opaque_mesh_sets_display_list) },
    { green_hill_hill_texture_bank_models_09_opaque_mesh_sets_fields_1(green_hill_hill_texture_bank_models_materials_16, green_hill_hill_texture_bank_models_09_opaque_mesh_sets_display_list_01) },
};

GJS_MODEL green_hill_hill_texture_bank_models_09_model = {
#include "assets/stg31D/green_hill_hill_texture_bank_models_09_model.inc"
    green_hill_hill_texture_bank_models_09_model_fields_0(green_hill_hill_texture_bank_models_09_vertex_arrays, NULL, green_hill_hill_texture_bank_models_09_opaque_mesh_sets, NULL)
};

GJS_OBJECT green_hill_hill_texture_bank_models_object_09 = {
#include "assets/stg31D/green_hill_hill_texture_bank_models_object_09.inc"
    green_hill_hill_texture_bank_models_object_09_fields_0(&green_hill_hill_texture_bank_models_09_model, NULL, &green_hill_hill_texture_bank_models_object_08)
};

NJS_POINT3 green_hill_hill_texture_bank_models_positions_09[28] = {
ASSET_green_hill_hill_texture_bank_models_positions_09
};

Uint32 green_hill_hill_texture_bank_models_10_vertex_arrays_colors_01[28] = {
ASSET_green_hill_hill_texture_bank_models_10_vertex_arrays_colors_01
};

NJS_TEX green_hill_hill_texture_bank_models_uvs_09[36] = {
ASSET_green_hill_hill_texture_bank_models_uvs_09
};

GJS_ARRAY green_hill_hill_texture_bank_models_10_vertex_arrays[4] = {
#include "assets/stg31D/green_hill_hill_texture_bank_models_10_vertex_arrays.inc"
    { green_hill_hill_texture_bank_models_10_vertex_arrays_fields_0(green_hill_hill_texture_bank_models_positions_09) },
    { green_hill_hill_texture_bank_models_10_vertex_arrays_fields_1(green_hill_hill_texture_bank_models_10_vertex_arrays_colors_01) },
    { green_hill_hill_texture_bank_models_10_vertex_arrays_fields_2(green_hill_hill_texture_bank_models_uvs_09) },
    { green_hill_hill_texture_bank_models_10_vertex_arrays_fields_3(NULL) },
};

GJS_MATERIAL green_hill_hill_texture_bank_models_materials_17[10] = {
ASSET_green_hill_hill_texture_bank_models_materials_17
};

GJS_MATERIAL green_hill_hill_texture_bank_models_materials_18[1] = {
ASSET_green_hill_hill_texture_bank_models_materials_18
};

GJS_MATERIAL green_hill_hill_texture_bank_models_materials_19[1] = {
ASSET_green_hill_hill_texture_bank_models_materials_19
};

Uint8 green_hill_hill_texture_bank_models_10_opaque_mesh_sets_display_list[96] __attribute__((aligned(32))) = {
ASSET_green_hill_hill_texture_bank_models_10_opaque_mesh_sets_display_list
};

Uint8 green_hill_hill_texture_bank_models_10_opaque_mesh_sets_display_list_01[96] __attribute__((aligned(32))) = {
ASSET_green_hill_hill_texture_bank_models_10_opaque_mesh_sets_display_list_01
};

Uint8 green_hill_hill_texture_bank_models_10_opaque_mesh_sets_display_list_02[32] __attribute__((aligned(32))) = {
ASSET_green_hill_hill_texture_bank_models_10_opaque_mesh_sets_display_list_02
};

GJS_MESHSET green_hill_hill_texture_bank_models_10_opaque_mesh_sets[3] = {
#include "assets/stg31D/green_hill_hill_texture_bank_models_10_opaque_mesh_sets.inc"
    { green_hill_hill_texture_bank_models_10_opaque_mesh_sets_fields_0(green_hill_hill_texture_bank_models_materials_17, green_hill_hill_texture_bank_models_10_opaque_mesh_sets_display_list) },
    { green_hill_hill_texture_bank_models_10_opaque_mesh_sets_fields_1(green_hill_hill_texture_bank_models_materials_18, green_hill_hill_texture_bank_models_10_opaque_mesh_sets_display_list_01) },
    { green_hill_hill_texture_bank_models_10_opaque_mesh_sets_fields_2(green_hill_hill_texture_bank_models_materials_19, green_hill_hill_texture_bank_models_10_opaque_mesh_sets_display_list_02) },
};

GJS_MODEL green_hill_hill_texture_bank_models_10_model = {
#include "assets/stg31D/green_hill_hill_texture_bank_models_10_model.inc"
    green_hill_hill_texture_bank_models_10_model_fields_0(green_hill_hill_texture_bank_models_10_vertex_arrays, NULL, green_hill_hill_texture_bank_models_10_opaque_mesh_sets, NULL)
};

GJS_OBJECT green_hill_hill_texture_bank_models_object_10 = {
#include "assets/stg31D/green_hill_hill_texture_bank_models_object_10.inc"
    green_hill_hill_texture_bank_models_object_10_fields_0(&green_hill_hill_texture_bank_models_10_model, NULL, &green_hill_hill_texture_bank_models_object_09)
};

NJS_POINT3 green_hill_hill_texture_bank_models_positions_10[35] = {
ASSET_green_hill_hill_texture_bank_models_positions_10
};

Uint32 green_hill_hill_texture_bank_models_11_vertex_arrays_colors_01[35] = {
ASSET_green_hill_hill_texture_bank_models_11_vertex_arrays_colors_01
};

NJS_TEX green_hill_hill_texture_bank_models_uvs_10[36] = {
ASSET_green_hill_hill_texture_bank_models_uvs_10
};

GJS_ARRAY green_hill_hill_texture_bank_models_11_vertex_arrays[4] = {
#include "assets/stg31D/green_hill_hill_texture_bank_models_11_vertex_arrays.inc"
    { green_hill_hill_texture_bank_models_11_vertex_arrays_fields_0(green_hill_hill_texture_bank_models_positions_10) },
    { green_hill_hill_texture_bank_models_11_vertex_arrays_fields_1(green_hill_hill_texture_bank_models_11_vertex_arrays_colors_01) },
    { green_hill_hill_texture_bank_models_11_vertex_arrays_fields_2(green_hill_hill_texture_bank_models_uvs_10) },
    { green_hill_hill_texture_bank_models_11_vertex_arrays_fields_3(NULL) },
};

GJS_MATERIAL green_hill_hill_texture_bank_models_materials_20[10] = {
ASSET_green_hill_hill_texture_bank_models_materials_20
};

GJS_MATERIAL green_hill_hill_texture_bank_models_materials_21[1] = {
ASSET_green_hill_hill_texture_bank_models_materials_21
};

Uint8 green_hill_hill_texture_bank_models_11_opaque_mesh_sets_display_list[96] __attribute__((aligned(32))) = {
ASSET_green_hill_hill_texture_bank_models_11_opaque_mesh_sets_display_list
};

Uint8 green_hill_hill_texture_bank_models_11_opaque_mesh_sets_display_list_01[96] __attribute__((aligned(32))) = {
ASSET_green_hill_hill_texture_bank_models_11_opaque_mesh_sets_display_list_01
};

GJS_MESHSET green_hill_hill_texture_bank_models_11_opaque_mesh_sets[2] = {
#include "assets/stg31D/green_hill_hill_texture_bank_models_11_opaque_mesh_sets.inc"
    { green_hill_hill_texture_bank_models_11_opaque_mesh_sets_fields_0(green_hill_hill_texture_bank_models_materials_20, green_hill_hill_texture_bank_models_11_opaque_mesh_sets_display_list) },
    { green_hill_hill_texture_bank_models_11_opaque_mesh_sets_fields_1(green_hill_hill_texture_bank_models_materials_21, green_hill_hill_texture_bank_models_11_opaque_mesh_sets_display_list_01) },
};

GJS_MODEL green_hill_hill_texture_bank_models_11_model = {
#include "assets/stg31D/green_hill_hill_texture_bank_models_11_model.inc"
    green_hill_hill_texture_bank_models_11_model_fields_0(green_hill_hill_texture_bank_models_11_vertex_arrays, NULL, green_hill_hill_texture_bank_models_11_opaque_mesh_sets, NULL)
};

GJS_OBJECT green_hill_hill_texture_bank_models_object_11 = {
#include "assets/stg31D/green_hill_hill_texture_bank_models_object_11.inc"
    green_hill_hill_texture_bank_models_object_11_fields_0(&green_hill_hill_texture_bank_models_11_model, NULL, &green_hill_hill_texture_bank_models_object_10)
};

NJS_POINT3 green_hill_hill_texture_bank_models_positions_11[28] = {
ASSET_green_hill_hill_texture_bank_models_positions_11
};

Uint32 green_hill_hill_texture_bank_models_12_vertex_arrays_colors_01[28] = {
ASSET_green_hill_hill_texture_bank_models_12_vertex_arrays_colors_01
};

NJS_TEX green_hill_hill_texture_bank_models_uvs_11[36] = {
ASSET_green_hill_hill_texture_bank_models_uvs_11
};

GJS_ARRAY green_hill_hill_texture_bank_models_12_vertex_arrays[4] = {
#include "assets/stg31D/green_hill_hill_texture_bank_models_12_vertex_arrays.inc"
    { green_hill_hill_texture_bank_models_12_vertex_arrays_fields_0(green_hill_hill_texture_bank_models_positions_11) },
    { green_hill_hill_texture_bank_models_12_vertex_arrays_fields_1(green_hill_hill_texture_bank_models_12_vertex_arrays_colors_01) },
    { green_hill_hill_texture_bank_models_12_vertex_arrays_fields_2(green_hill_hill_texture_bank_models_uvs_11) },
    { green_hill_hill_texture_bank_models_12_vertex_arrays_fields_3(NULL) },
};

GJS_MATERIAL green_hill_hill_texture_bank_models_materials_22[10] = {
ASSET_green_hill_hill_texture_bank_models_materials_22
};

GJS_MATERIAL green_hill_hill_texture_bank_models_materials_23[1] = {
ASSET_green_hill_hill_texture_bank_models_materials_23
};

GJS_MATERIAL green_hill_hill_texture_bank_models_materials_24[1] = {
ASSET_green_hill_hill_texture_bank_models_materials_24
};

Uint8 green_hill_hill_texture_bank_models_12_opaque_mesh_sets_display_list[96] __attribute__((aligned(32))) = {
ASSET_green_hill_hill_texture_bank_models_12_opaque_mesh_sets_display_list
};

Uint8 green_hill_hill_texture_bank_models_12_opaque_mesh_sets_display_list_01[96] __attribute__((aligned(32))) = {
ASSET_green_hill_hill_texture_bank_models_12_opaque_mesh_sets_display_list_01
};

Uint8 green_hill_hill_texture_bank_models_12_opaque_mesh_sets_display_list_02[32] __attribute__((aligned(32))) = {
ASSET_green_hill_hill_texture_bank_models_12_opaque_mesh_sets_display_list_02
};

GJS_MESHSET green_hill_hill_texture_bank_models_12_opaque_mesh_sets[3] = {
#include "assets/stg31D/green_hill_hill_texture_bank_models_12_opaque_mesh_sets.inc"
    { green_hill_hill_texture_bank_models_12_opaque_mesh_sets_fields_0(green_hill_hill_texture_bank_models_materials_22, green_hill_hill_texture_bank_models_12_opaque_mesh_sets_display_list) },
    { green_hill_hill_texture_bank_models_12_opaque_mesh_sets_fields_1(green_hill_hill_texture_bank_models_materials_23, green_hill_hill_texture_bank_models_12_opaque_mesh_sets_display_list_01) },
    { green_hill_hill_texture_bank_models_12_opaque_mesh_sets_fields_2(green_hill_hill_texture_bank_models_materials_24, green_hill_hill_texture_bank_models_12_opaque_mesh_sets_display_list_02) },
};

GJS_MODEL green_hill_hill_texture_bank_models_12_model = {
#include "assets/stg31D/green_hill_hill_texture_bank_models_12_model.inc"
    green_hill_hill_texture_bank_models_12_model_fields_0(green_hill_hill_texture_bank_models_12_vertex_arrays, NULL, green_hill_hill_texture_bank_models_12_opaque_mesh_sets, NULL)
};

GJS_OBJECT green_hill_hill_texture_bank_models_object_12 = {
#include "assets/stg31D/green_hill_hill_texture_bank_models_object_12.inc"
    green_hill_hill_texture_bank_models_object_12_fields_0(&green_hill_hill_texture_bank_models_12_model, NULL, &green_hill_hill_texture_bank_models_object_11)
};

NJS_POINT3 green_hill_hill_texture_bank_models_positions_12[24] = {
ASSET_green_hill_hill_texture_bank_models_positions_12
};

Uint32 green_hill_hill_texture_bank_models_13_vertex_arrays_colors_01[24] = {
ASSET_green_hill_hill_texture_bank_models_13_vertex_arrays_colors_01
};

NJS_TEX green_hill_hill_texture_bank_models_uvs_12[30] = {
ASSET_green_hill_hill_texture_bank_models_uvs_12
};

GJS_ARRAY green_hill_hill_texture_bank_models_13_vertex_arrays[4] = {
#include "assets/stg31D/green_hill_hill_texture_bank_models_13_vertex_arrays.inc"
    { green_hill_hill_texture_bank_models_13_vertex_arrays_fields_0(green_hill_hill_texture_bank_models_positions_12) },
    { green_hill_hill_texture_bank_models_13_vertex_arrays_fields_1(green_hill_hill_texture_bank_models_13_vertex_arrays_colors_01) },
    { green_hill_hill_texture_bank_models_13_vertex_arrays_fields_2(green_hill_hill_texture_bank_models_uvs_12) },
    { green_hill_hill_texture_bank_models_13_vertex_arrays_fields_3(NULL) },
};

GJS_MATERIAL green_hill_hill_texture_bank_models_materials_25[10] = {
ASSET_green_hill_hill_texture_bank_models_materials_25
};

GJS_MATERIAL green_hill_hill_texture_bank_models_materials_26[1] = {
ASSET_green_hill_hill_texture_bank_models_materials_26
};

GJS_MATERIAL green_hill_hill_texture_bank_models_materials_27[1] = {
ASSET_green_hill_hill_texture_bank_models_materials_27
};

Uint8 green_hill_hill_texture_bank_models_13_opaque_mesh_sets_display_list[96] __attribute__((aligned(32))) = {
ASSET_green_hill_hill_texture_bank_models_13_opaque_mesh_sets_display_list
};

Uint8 green_hill_hill_texture_bank_models_13_opaque_mesh_sets_display_list_01[64] __attribute__((aligned(32))) = {
ASSET_green_hill_hill_texture_bank_models_13_opaque_mesh_sets_display_list_01
};

Uint8 green_hill_hill_texture_bank_models_13_opaque_mesh_sets_display_list_02[32] __attribute__((aligned(32))) = {
ASSET_green_hill_hill_texture_bank_models_13_opaque_mesh_sets_display_list_02
};

GJS_MESHSET green_hill_hill_texture_bank_models_13_opaque_mesh_sets[3] = {
#include "assets/stg31D/green_hill_hill_texture_bank_models_13_opaque_mesh_sets.inc"
    { green_hill_hill_texture_bank_models_13_opaque_mesh_sets_fields_0(green_hill_hill_texture_bank_models_materials_25, green_hill_hill_texture_bank_models_13_opaque_mesh_sets_display_list) },
    { green_hill_hill_texture_bank_models_13_opaque_mesh_sets_fields_1(green_hill_hill_texture_bank_models_materials_26, green_hill_hill_texture_bank_models_13_opaque_mesh_sets_display_list_01) },
    { green_hill_hill_texture_bank_models_13_opaque_mesh_sets_fields_2(green_hill_hill_texture_bank_models_materials_27, green_hill_hill_texture_bank_models_13_opaque_mesh_sets_display_list_02) },
};

GJS_MODEL green_hill_hill_texture_bank_models_13_model = {
#include "assets/stg31D/green_hill_hill_texture_bank_models_13_model.inc"
    green_hill_hill_texture_bank_models_13_model_fields_0(green_hill_hill_texture_bank_models_13_vertex_arrays, NULL, green_hill_hill_texture_bank_models_13_opaque_mesh_sets, NULL)
};

GJS_OBJECT green_hill_hill_texture_bank_models_object_13 = {
#include "assets/stg31D/green_hill_hill_texture_bank_models_object_13.inc"
    green_hill_hill_texture_bank_models_object_13_fields_0(&green_hill_hill_texture_bank_models_13_model, NULL, &green_hill_hill_texture_bank_models_object_12)
};

NJS_POINT3 green_hill_hill_texture_bank_models_positions_13[24] = {
ASSET_green_hill_hill_texture_bank_models_positions_13
};

Uint32 green_hill_hill_texture_bank_models_14_vertex_arrays_colors_01[24] = {
ASSET_green_hill_hill_texture_bank_models_14_vertex_arrays_colors_01
};

NJS_TEX green_hill_hill_texture_bank_models_uvs_13[30] = {
ASSET_green_hill_hill_texture_bank_models_uvs_13
};

GJS_ARRAY green_hill_hill_texture_bank_models_14_vertex_arrays[4] = {
#include "assets/stg31D/green_hill_hill_texture_bank_models_14_vertex_arrays.inc"
    { green_hill_hill_texture_bank_models_14_vertex_arrays_fields_0(green_hill_hill_texture_bank_models_positions_13) },
    { green_hill_hill_texture_bank_models_14_vertex_arrays_fields_1(green_hill_hill_texture_bank_models_14_vertex_arrays_colors_01) },
    { green_hill_hill_texture_bank_models_14_vertex_arrays_fields_2(green_hill_hill_texture_bank_models_uvs_13) },
    { green_hill_hill_texture_bank_models_14_vertex_arrays_fields_3(NULL) },
};

GJS_MATERIAL green_hill_hill_texture_bank_models_materials_28[10] = {
ASSET_green_hill_hill_texture_bank_models_materials_28
};

GJS_MATERIAL green_hill_hill_texture_bank_models_materials_29[1] = {
ASSET_green_hill_hill_texture_bank_models_materials_29
};

GJS_MATERIAL green_hill_hill_texture_bank_models_materials_30[1] = {
ASSET_green_hill_hill_texture_bank_models_materials_30
};

Uint8 green_hill_hill_texture_bank_models_14_opaque_mesh_sets_display_list[96] __attribute__((aligned(32))) = {
ASSET_green_hill_hill_texture_bank_models_14_opaque_mesh_sets_display_list
};

Uint8 green_hill_hill_texture_bank_models_14_opaque_mesh_sets_display_list_01[64] __attribute__((aligned(32))) = {
ASSET_green_hill_hill_texture_bank_models_14_opaque_mesh_sets_display_list_01
};

Uint8 green_hill_hill_texture_bank_models_14_opaque_mesh_sets_display_list_02[32] __attribute__((aligned(32))) = {
ASSET_green_hill_hill_texture_bank_models_14_opaque_mesh_sets_display_list_02
};

GJS_MESHSET green_hill_hill_texture_bank_models_14_opaque_mesh_sets[3] = {
#include "assets/stg31D/green_hill_hill_texture_bank_models_14_opaque_mesh_sets.inc"
    { green_hill_hill_texture_bank_models_14_opaque_mesh_sets_fields_0(green_hill_hill_texture_bank_models_materials_28, green_hill_hill_texture_bank_models_14_opaque_mesh_sets_display_list) },
    { green_hill_hill_texture_bank_models_14_opaque_mesh_sets_fields_1(green_hill_hill_texture_bank_models_materials_29, green_hill_hill_texture_bank_models_14_opaque_mesh_sets_display_list_01) },
    { green_hill_hill_texture_bank_models_14_opaque_mesh_sets_fields_2(green_hill_hill_texture_bank_models_materials_30, green_hill_hill_texture_bank_models_14_opaque_mesh_sets_display_list_02) },
};

GJS_MODEL green_hill_hill_texture_bank_models_14_model = {
#include "assets/stg31D/green_hill_hill_texture_bank_models_14_model.inc"
    green_hill_hill_texture_bank_models_14_model_fields_0(green_hill_hill_texture_bank_models_14_vertex_arrays, NULL, green_hill_hill_texture_bank_models_14_opaque_mesh_sets, NULL)
};

GJS_OBJECT green_hill_hill_texture_bank_models_object_14 = {
#include "assets/stg31D/green_hill_hill_texture_bank_models_object_14.inc"
    green_hill_hill_texture_bank_models_object_14_fields_0(&green_hill_hill_texture_bank_models_14_model, NULL, &green_hill_hill_texture_bank_models_object_13)
};

NJS_POINT3 green_hill_hill_texture_bank_models_positions_14[24] = {
ASSET_green_hill_hill_texture_bank_models_positions_14
};

Uint32 green_hill_hill_texture_bank_models_15_vertex_arrays_colors_01[24] = {
ASSET_green_hill_hill_texture_bank_models_15_vertex_arrays_colors_01
};

NJS_TEX green_hill_hill_texture_bank_models_uvs_14[30] = {
ASSET_green_hill_hill_texture_bank_models_uvs_14
};

GJS_ARRAY green_hill_hill_texture_bank_models_15_vertex_arrays[4] = {
#include "assets/stg31D/green_hill_hill_texture_bank_models_15_vertex_arrays.inc"
    { green_hill_hill_texture_bank_models_15_vertex_arrays_fields_0(green_hill_hill_texture_bank_models_positions_14) },
    { green_hill_hill_texture_bank_models_15_vertex_arrays_fields_1(green_hill_hill_texture_bank_models_15_vertex_arrays_colors_01) },
    { green_hill_hill_texture_bank_models_15_vertex_arrays_fields_2(green_hill_hill_texture_bank_models_uvs_14) },
    { green_hill_hill_texture_bank_models_15_vertex_arrays_fields_3(NULL) },
};

GJS_MATERIAL green_hill_hill_texture_bank_models_materials_31[10] = {
ASSET_green_hill_hill_texture_bank_models_materials_31
};

GJS_MATERIAL green_hill_hill_texture_bank_models_materials_32[1] = {
ASSET_green_hill_hill_texture_bank_models_materials_32
};

GJS_MATERIAL green_hill_hill_texture_bank_models_materials_33[1] = {
ASSET_green_hill_hill_texture_bank_models_materials_33
};

Uint8 green_hill_hill_texture_bank_models_15_opaque_mesh_sets_display_list[96] __attribute__((aligned(32))) = {
ASSET_green_hill_hill_texture_bank_models_15_opaque_mesh_sets_display_list
};

Uint8 green_hill_hill_texture_bank_models_15_opaque_mesh_sets_display_list_01[64] __attribute__((aligned(32))) = {
ASSET_green_hill_hill_texture_bank_models_15_opaque_mesh_sets_display_list_01
};

Uint8 green_hill_hill_texture_bank_models_15_opaque_mesh_sets_display_list_02[32] __attribute__((aligned(32))) = {
ASSET_green_hill_hill_texture_bank_models_15_opaque_mesh_sets_display_list_02
};

GJS_MESHSET green_hill_hill_texture_bank_models_15_opaque_mesh_sets[3] = {
#include "assets/stg31D/green_hill_hill_texture_bank_models_15_opaque_mesh_sets.inc"
    { green_hill_hill_texture_bank_models_15_opaque_mesh_sets_fields_0(green_hill_hill_texture_bank_models_materials_31, green_hill_hill_texture_bank_models_15_opaque_mesh_sets_display_list) },
    { green_hill_hill_texture_bank_models_15_opaque_mesh_sets_fields_1(green_hill_hill_texture_bank_models_materials_32, green_hill_hill_texture_bank_models_15_opaque_mesh_sets_display_list_01) },
    { green_hill_hill_texture_bank_models_15_opaque_mesh_sets_fields_2(green_hill_hill_texture_bank_models_materials_33, green_hill_hill_texture_bank_models_15_opaque_mesh_sets_display_list_02) },
};

GJS_MODEL green_hill_hill_texture_bank_models_15_model = {
#include "assets/stg31D/green_hill_hill_texture_bank_models_15_model.inc"
    green_hill_hill_texture_bank_models_15_model_fields_0(green_hill_hill_texture_bank_models_15_vertex_arrays, NULL, green_hill_hill_texture_bank_models_15_opaque_mesh_sets, NULL)
};

GJS_OBJECT green_hill_hill_texture_bank_models_object_15 = {
#include "assets/stg31D/green_hill_hill_texture_bank_models_object_15.inc"
    green_hill_hill_texture_bank_models_object_15_fields_0(&green_hill_hill_texture_bank_models_15_model, NULL, &green_hill_hill_texture_bank_models_object_14)
};

NJS_POINT3 green_hill_hill_texture_bank_models_positions_15[20] = {
ASSET_green_hill_hill_texture_bank_models_positions_15
};

Uint32 green_hill_hill_texture_bank_models_16_vertex_arrays_colors_01[20] = {
ASSET_green_hill_hill_texture_bank_models_16_vertex_arrays_colors_01
};

NJS_TEX green_hill_hill_texture_bank_models_uvs_15[20] = {
ASSET_green_hill_hill_texture_bank_models_uvs_15
};

GJS_ARRAY green_hill_hill_texture_bank_models_16_vertex_arrays[4] = {
#include "assets/stg31D/green_hill_hill_texture_bank_models_16_vertex_arrays.inc"
    { green_hill_hill_texture_bank_models_16_vertex_arrays_fields_0(green_hill_hill_texture_bank_models_positions_15) },
    { green_hill_hill_texture_bank_models_16_vertex_arrays_fields_1(green_hill_hill_texture_bank_models_16_vertex_arrays_colors_01) },
    { green_hill_hill_texture_bank_models_16_vertex_arrays_fields_2(green_hill_hill_texture_bank_models_uvs_15) },
    { green_hill_hill_texture_bank_models_16_vertex_arrays_fields_3(NULL) },
};

GJS_MATERIAL green_hill_hill_texture_bank_models_materials_34[10] = {
ASSET_green_hill_hill_texture_bank_models_materials_34
};

GJS_MATERIAL green_hill_hill_texture_bank_models_materials_35[1] = {
ASSET_green_hill_hill_texture_bank_models_materials_35
};

Uint8 green_hill_hill_texture_bank_models_16_opaque_mesh_sets_display_list[96] __attribute__((aligned(32))) = {
ASSET_green_hill_hill_texture_bank_models_16_opaque_mesh_sets_display_list
};

Uint8 green_hill_hill_texture_bank_models_16_opaque_mesh_sets_display_list_01[32] __attribute__((aligned(32))) = {
ASSET_green_hill_hill_texture_bank_models_16_opaque_mesh_sets_display_list_01
};

GJS_MESHSET green_hill_hill_texture_bank_models_16_opaque_mesh_sets[2] = {
#include "assets/stg31D/green_hill_hill_texture_bank_models_16_opaque_mesh_sets.inc"
    { green_hill_hill_texture_bank_models_16_opaque_mesh_sets_fields_0(green_hill_hill_texture_bank_models_materials_34, green_hill_hill_texture_bank_models_16_opaque_mesh_sets_display_list) },
    { green_hill_hill_texture_bank_models_16_opaque_mesh_sets_fields_1(green_hill_hill_texture_bank_models_materials_35, green_hill_hill_texture_bank_models_16_opaque_mesh_sets_display_list_01) },
};

GJS_MODEL green_hill_hill_texture_bank_models_16_model = {
#include "assets/stg31D/green_hill_hill_texture_bank_models_16_model.inc"
    green_hill_hill_texture_bank_models_16_model_fields_0(green_hill_hill_texture_bank_models_16_vertex_arrays, NULL, green_hill_hill_texture_bank_models_16_opaque_mesh_sets, NULL)
};

GJS_OBJECT green_hill_hill_texture_bank_models_object_16 = {
#include "assets/stg31D/green_hill_hill_texture_bank_models_object_16.inc"
    green_hill_hill_texture_bank_models_object_16_fields_0(&green_hill_hill_texture_bank_models_16_model, NULL, &green_hill_hill_texture_bank_models_object_15)
};

NJS_POINT3 green_hill_hill_texture_bank_models_positions_16[20] = {
ASSET_green_hill_hill_texture_bank_models_positions_16
};

Uint32 green_hill_hill_texture_bank_models_17_vertex_arrays_colors_01[20] = {
ASSET_green_hill_hill_texture_bank_models_17_vertex_arrays_colors_01
};

NJS_TEX green_hill_hill_texture_bank_models_uvs_16[20] = {
ASSET_green_hill_hill_texture_bank_models_uvs_16
};

GJS_ARRAY green_hill_hill_texture_bank_models_17_vertex_arrays[4] = {
#include "assets/stg31D/green_hill_hill_texture_bank_models_17_vertex_arrays.inc"
    { green_hill_hill_texture_bank_models_17_vertex_arrays_fields_0(green_hill_hill_texture_bank_models_positions_16) },
    { green_hill_hill_texture_bank_models_17_vertex_arrays_fields_1(green_hill_hill_texture_bank_models_17_vertex_arrays_colors_01) },
    { green_hill_hill_texture_bank_models_17_vertex_arrays_fields_2(green_hill_hill_texture_bank_models_uvs_16) },
    { green_hill_hill_texture_bank_models_17_vertex_arrays_fields_3(NULL) },
};

GJS_MATERIAL green_hill_hill_texture_bank_models_materials_36[10] = {
ASSET_green_hill_hill_texture_bank_models_materials_36
};

GJS_MATERIAL green_hill_hill_texture_bank_models_materials_37[1] = {
ASSET_green_hill_hill_texture_bank_models_materials_37
};

Uint8 green_hill_hill_texture_bank_models_17_opaque_mesh_sets_display_list[96] __attribute__((aligned(32))) = {
ASSET_green_hill_hill_texture_bank_models_17_opaque_mesh_sets_display_list
};

Uint8 green_hill_hill_texture_bank_models_17_opaque_mesh_sets_display_list_01[32] __attribute__((aligned(32))) = {
ASSET_green_hill_hill_texture_bank_models_17_opaque_mesh_sets_display_list_01
};

GJS_MESHSET green_hill_hill_texture_bank_models_17_opaque_mesh_sets[2] = {
#include "assets/stg31D/green_hill_hill_texture_bank_models_17_opaque_mesh_sets.inc"
    { green_hill_hill_texture_bank_models_17_opaque_mesh_sets_fields_0(green_hill_hill_texture_bank_models_materials_36, green_hill_hill_texture_bank_models_17_opaque_mesh_sets_display_list) },
    { green_hill_hill_texture_bank_models_17_opaque_mesh_sets_fields_1(green_hill_hill_texture_bank_models_materials_37, green_hill_hill_texture_bank_models_17_opaque_mesh_sets_display_list_01) },
};

GJS_MODEL green_hill_hill_texture_bank_models_17_model = {
#include "assets/stg31D/green_hill_hill_texture_bank_models_17_model.inc"
    green_hill_hill_texture_bank_models_17_model_fields_0(green_hill_hill_texture_bank_models_17_vertex_arrays, NULL, green_hill_hill_texture_bank_models_17_opaque_mesh_sets, NULL)
};

GJS_OBJECT green_hill_hill_texture_bank_models_object_17 = {
#include "assets/stg31D/green_hill_hill_texture_bank_models_object_17.inc"
    green_hill_hill_texture_bank_models_object_17_fields_0(&green_hill_hill_texture_bank_models_17_model, NULL, &green_hill_hill_texture_bank_models_object_16)
};

NJS_POINT3 green_hill_hill_texture_bank_models_positions_17[28] = {
ASSET_green_hill_hill_texture_bank_models_positions_17
};

Uint32 green_hill_hill_texture_bank_models_18_vertex_arrays_colors_01[28] = {
ASSET_green_hill_hill_texture_bank_models_18_vertex_arrays_colors_01
};

NJS_TEX green_hill_hill_texture_bank_models_uvs_17[36] = {
ASSET_green_hill_hill_texture_bank_models_uvs_17
};

GJS_ARRAY green_hill_hill_texture_bank_models_18_vertex_arrays[4] = {
#include "assets/stg31D/green_hill_hill_texture_bank_models_18_vertex_arrays.inc"
    { green_hill_hill_texture_bank_models_18_vertex_arrays_fields_0(green_hill_hill_texture_bank_models_positions_17) },
    { green_hill_hill_texture_bank_models_18_vertex_arrays_fields_1(green_hill_hill_texture_bank_models_18_vertex_arrays_colors_01) },
    { green_hill_hill_texture_bank_models_18_vertex_arrays_fields_2(green_hill_hill_texture_bank_models_uvs_17) },
    { green_hill_hill_texture_bank_models_18_vertex_arrays_fields_3(NULL) },
};

GJS_MATERIAL green_hill_hill_texture_bank_models_materials_38[10] = {
ASSET_green_hill_hill_texture_bank_models_materials_38
};

GJS_MATERIAL green_hill_hill_texture_bank_models_materials_39[1] = {
ASSET_green_hill_hill_texture_bank_models_materials_39
};

GJS_MATERIAL green_hill_hill_texture_bank_models_materials_40[1] = {
ASSET_green_hill_hill_texture_bank_models_materials_40
};

Uint8 green_hill_hill_texture_bank_models_18_opaque_mesh_sets_display_list[96] __attribute__((aligned(32))) = {
ASSET_green_hill_hill_texture_bank_models_18_opaque_mesh_sets_display_list
};

Uint8 green_hill_hill_texture_bank_models_18_opaque_mesh_sets_display_list_01[96] __attribute__((aligned(32))) = {
ASSET_green_hill_hill_texture_bank_models_18_opaque_mesh_sets_display_list_01
};

Uint8 green_hill_hill_texture_bank_models_18_opaque_mesh_sets_display_list_02[32] __attribute__((aligned(32))) = {
ASSET_green_hill_hill_texture_bank_models_18_opaque_mesh_sets_display_list_02
};

GJS_MESHSET green_hill_hill_texture_bank_models_18_opaque_mesh_sets[3] = {
#include "assets/stg31D/green_hill_hill_texture_bank_models_18_opaque_mesh_sets.inc"
    { green_hill_hill_texture_bank_models_18_opaque_mesh_sets_fields_0(green_hill_hill_texture_bank_models_materials_38, green_hill_hill_texture_bank_models_18_opaque_mesh_sets_display_list) },
    { green_hill_hill_texture_bank_models_18_opaque_mesh_sets_fields_1(green_hill_hill_texture_bank_models_materials_39, green_hill_hill_texture_bank_models_18_opaque_mesh_sets_display_list_01) },
    { green_hill_hill_texture_bank_models_18_opaque_mesh_sets_fields_2(green_hill_hill_texture_bank_models_materials_40, green_hill_hill_texture_bank_models_18_opaque_mesh_sets_display_list_02) },
};

GJS_MODEL green_hill_hill_texture_bank_models_18_model = {
#include "assets/stg31D/green_hill_hill_texture_bank_models_18_model.inc"
    green_hill_hill_texture_bank_models_18_model_fields_0(green_hill_hill_texture_bank_models_18_vertex_arrays, NULL, green_hill_hill_texture_bank_models_18_opaque_mesh_sets, NULL)
};

GJS_OBJECT green_hill_hill_texture_bank_models_object_18 = {
#include "assets/stg31D/green_hill_hill_texture_bank_models_object_18.inc"
    green_hill_hill_texture_bank_models_object_18_fields_0(&green_hill_hill_texture_bank_models_18_model, NULL, &green_hill_hill_texture_bank_models_object_17)
};

NJS_POINT3 green_hill_hill_texture_bank_models_positions_18[35] = {
ASSET_green_hill_hill_texture_bank_models_positions_18
};

Uint32 green_hill_hill_texture_bank_models_19_vertex_arrays_colors_01[35] = {
ASSET_green_hill_hill_texture_bank_models_19_vertex_arrays_colors_01
};

NJS_TEX green_hill_hill_texture_bank_models_uvs_18[36] = {
ASSET_green_hill_hill_texture_bank_models_uvs_18
};

GJS_ARRAY green_hill_hill_texture_bank_models_19_vertex_arrays[4] = {
#include "assets/stg31D/green_hill_hill_texture_bank_models_19_vertex_arrays.inc"
    { green_hill_hill_texture_bank_models_19_vertex_arrays_fields_0(green_hill_hill_texture_bank_models_positions_18) },
    { green_hill_hill_texture_bank_models_19_vertex_arrays_fields_1(green_hill_hill_texture_bank_models_19_vertex_arrays_colors_01) },
    { green_hill_hill_texture_bank_models_19_vertex_arrays_fields_2(green_hill_hill_texture_bank_models_uvs_18) },
    { green_hill_hill_texture_bank_models_19_vertex_arrays_fields_3(NULL) },
};

GJS_MATERIAL green_hill_hill_texture_bank_models_materials_41[10] = {
ASSET_green_hill_hill_texture_bank_models_materials_41
};

GJS_MATERIAL green_hill_hill_texture_bank_models_materials_42[1] = {
ASSET_green_hill_hill_texture_bank_models_materials_42
};

Uint8 green_hill_hill_texture_bank_models_19_opaque_mesh_sets_display_list[96] __attribute__((aligned(32))) = {
ASSET_green_hill_hill_texture_bank_models_19_opaque_mesh_sets_display_list
};

Uint8 green_hill_hill_texture_bank_models_19_opaque_mesh_sets_display_list_01[96] __attribute__((aligned(32))) = {
ASSET_green_hill_hill_texture_bank_models_19_opaque_mesh_sets_display_list_01
};

GJS_MESHSET green_hill_hill_texture_bank_models_19_opaque_mesh_sets[2] = {
#include "assets/stg31D/green_hill_hill_texture_bank_models_19_opaque_mesh_sets.inc"
    { green_hill_hill_texture_bank_models_19_opaque_mesh_sets_fields_0(green_hill_hill_texture_bank_models_materials_41, green_hill_hill_texture_bank_models_19_opaque_mesh_sets_display_list) },
    { green_hill_hill_texture_bank_models_19_opaque_mesh_sets_fields_1(green_hill_hill_texture_bank_models_materials_42, green_hill_hill_texture_bank_models_19_opaque_mesh_sets_display_list_01) },
};

GJS_MODEL green_hill_hill_texture_bank_models_19_model = {
#include "assets/stg31D/green_hill_hill_texture_bank_models_19_model.inc"
    green_hill_hill_texture_bank_models_19_model_fields_0(green_hill_hill_texture_bank_models_19_vertex_arrays, NULL, green_hill_hill_texture_bank_models_19_opaque_mesh_sets, NULL)
};

GJS_OBJECT green_hill_hill_texture_bank_models_object_19 = {
#include "assets/stg31D/green_hill_hill_texture_bank_models_object_19.inc"
    green_hill_hill_texture_bank_models_object_19_fields_0(&green_hill_hill_texture_bank_models_19_model, NULL, &green_hill_hill_texture_bank_models_object_18)
};

NJS_POINT3 green_hill_hill_texture_bank_models_positions_19[20] = {
ASSET_green_hill_hill_texture_bank_models_positions_19
};

Uint32 green_hill_hill_texture_bank_models_20_vertex_arrays_colors_01[20] = {
ASSET_green_hill_hill_texture_bank_models_20_vertex_arrays_colors_01
};

NJS_TEX green_hill_hill_texture_bank_models_uvs_19[20] = {
ASSET_green_hill_hill_texture_bank_models_uvs_19
};

GJS_ARRAY green_hill_hill_texture_bank_models_20_vertex_arrays[4] = {
#include "assets/stg31D/green_hill_hill_texture_bank_models_20_vertex_arrays.inc"
    { green_hill_hill_texture_bank_models_20_vertex_arrays_fields_0(green_hill_hill_texture_bank_models_positions_19) },
    { green_hill_hill_texture_bank_models_20_vertex_arrays_fields_1(green_hill_hill_texture_bank_models_20_vertex_arrays_colors_01) },
    { green_hill_hill_texture_bank_models_20_vertex_arrays_fields_2(green_hill_hill_texture_bank_models_uvs_19) },
    { green_hill_hill_texture_bank_models_20_vertex_arrays_fields_3(NULL) },
};

GJS_MATERIAL green_hill_hill_texture_bank_models_materials_43[10] = {
ASSET_green_hill_hill_texture_bank_models_materials_43
};

GJS_MATERIAL green_hill_hill_texture_bank_models_materials_44[1] = {
ASSET_green_hill_hill_texture_bank_models_materials_44
};

Uint8 green_hill_hill_texture_bank_models_20_opaque_mesh_sets_display_list[96] __attribute__((aligned(32))) = {
ASSET_green_hill_hill_texture_bank_models_20_opaque_mesh_sets_display_list
};

Uint8 green_hill_hill_texture_bank_models_20_opaque_mesh_sets_display_list_01[32] __attribute__((aligned(32))) = {
ASSET_green_hill_hill_texture_bank_models_20_opaque_mesh_sets_display_list_01
};

GJS_MESHSET green_hill_hill_texture_bank_models_20_opaque_mesh_sets[2] = {
#include "assets/stg31D/green_hill_hill_texture_bank_models_20_opaque_mesh_sets.inc"
    { green_hill_hill_texture_bank_models_20_opaque_mesh_sets_fields_0(green_hill_hill_texture_bank_models_materials_43, green_hill_hill_texture_bank_models_20_opaque_mesh_sets_display_list) },
    { green_hill_hill_texture_bank_models_20_opaque_mesh_sets_fields_1(green_hill_hill_texture_bank_models_materials_44, green_hill_hill_texture_bank_models_20_opaque_mesh_sets_display_list_01) },
};

GJS_MODEL green_hill_hill_texture_bank_models_20_model = {
#include "assets/stg31D/green_hill_hill_texture_bank_models_20_model.inc"
    green_hill_hill_texture_bank_models_20_model_fields_0(green_hill_hill_texture_bank_models_20_vertex_arrays, NULL, green_hill_hill_texture_bank_models_20_opaque_mesh_sets, NULL)
};

GJS_OBJECT green_hill_hill_texture_bank_models_object_20 = {
#include "assets/stg31D/green_hill_hill_texture_bank_models_object_20.inc"
    green_hill_hill_texture_bank_models_object_20_fields_0(&green_hill_hill_texture_bank_models_20_model, NULL, &green_hill_hill_texture_bank_models_object_19)
};

NJS_POINT3 green_hill_hill_texture_bank_models_positions_20[20] = {
ASSET_green_hill_hill_texture_bank_models_positions_20
};

Uint32 green_hill_hill_texture_bank_models_21_vertex_arrays_colors_01[20] = {
ASSET_green_hill_hill_texture_bank_models_21_vertex_arrays_colors_01
};

NJS_TEX green_hill_hill_texture_bank_models_uvs_20[20] = {
ASSET_green_hill_hill_texture_bank_models_uvs_20
};

GJS_ARRAY green_hill_hill_texture_bank_models_21_vertex_arrays[4] = {
#include "assets/stg31D/green_hill_hill_texture_bank_models_21_vertex_arrays.inc"
    { green_hill_hill_texture_bank_models_21_vertex_arrays_fields_0(green_hill_hill_texture_bank_models_positions_20) },
    { green_hill_hill_texture_bank_models_21_vertex_arrays_fields_1(green_hill_hill_texture_bank_models_21_vertex_arrays_colors_01) },
    { green_hill_hill_texture_bank_models_21_vertex_arrays_fields_2(green_hill_hill_texture_bank_models_uvs_20) },
    { green_hill_hill_texture_bank_models_21_vertex_arrays_fields_3(NULL) },
};

GJS_MATERIAL green_hill_hill_texture_bank_models_materials_45[10] = {
ASSET_green_hill_hill_texture_bank_models_materials_45
};

GJS_MATERIAL green_hill_hill_texture_bank_models_materials_46[1] = {
ASSET_green_hill_hill_texture_bank_models_materials_46
};

Uint8 green_hill_hill_texture_bank_models_21_opaque_mesh_sets_display_list[96] __attribute__((aligned(32))) = {
ASSET_green_hill_hill_texture_bank_models_21_opaque_mesh_sets_display_list
};

Uint8 green_hill_hill_texture_bank_models_21_opaque_mesh_sets_display_list_01[32] __attribute__((aligned(32))) = {
ASSET_green_hill_hill_texture_bank_models_21_opaque_mesh_sets_display_list_01
};

GJS_MESHSET green_hill_hill_texture_bank_models_21_opaque_mesh_sets[2] = {
#include "assets/stg31D/green_hill_hill_texture_bank_models_21_opaque_mesh_sets.inc"
    { green_hill_hill_texture_bank_models_21_opaque_mesh_sets_fields_0(green_hill_hill_texture_bank_models_materials_45, green_hill_hill_texture_bank_models_21_opaque_mesh_sets_display_list) },
    { green_hill_hill_texture_bank_models_21_opaque_mesh_sets_fields_1(green_hill_hill_texture_bank_models_materials_46, green_hill_hill_texture_bank_models_21_opaque_mesh_sets_display_list_01) },
};

GJS_MODEL green_hill_hill_texture_bank_models_21_model = {
#include "assets/stg31D/green_hill_hill_texture_bank_models_21_model.inc"
    green_hill_hill_texture_bank_models_21_model_fields_0(green_hill_hill_texture_bank_models_21_vertex_arrays, NULL, green_hill_hill_texture_bank_models_21_opaque_mesh_sets, NULL)
};

GJS_OBJECT green_hill_hill_texture_bank_models_object_21 = {
#include "assets/stg31D/green_hill_hill_texture_bank_models_object_21.inc"
    green_hill_hill_texture_bank_models_object_21_fields_0(&green_hill_hill_texture_bank_models_21_model, NULL, &green_hill_hill_texture_bank_models_object_20)
};

NJS_POINT3 green_hill_hill_texture_bank_models_positions_21[20] = {
ASSET_green_hill_hill_texture_bank_models_positions_21
};

Uint32 green_hill_hill_texture_bank_models_22_vertex_arrays_colors_01[20] = {
ASSET_green_hill_hill_texture_bank_models_22_vertex_arrays_colors_01
};

NJS_TEX green_hill_hill_texture_bank_models_uvs_21[20] = {
ASSET_green_hill_hill_texture_bank_models_uvs_21
};

GJS_ARRAY green_hill_hill_texture_bank_models_22_vertex_arrays[4] = {
#include "assets/stg31D/green_hill_hill_texture_bank_models_22_vertex_arrays.inc"
    { green_hill_hill_texture_bank_models_22_vertex_arrays_fields_0(green_hill_hill_texture_bank_models_positions_21) },
    { green_hill_hill_texture_bank_models_22_vertex_arrays_fields_1(green_hill_hill_texture_bank_models_22_vertex_arrays_colors_01) },
    { green_hill_hill_texture_bank_models_22_vertex_arrays_fields_2(green_hill_hill_texture_bank_models_uvs_21) },
    { green_hill_hill_texture_bank_models_22_vertex_arrays_fields_3(NULL) },
};

GJS_MATERIAL green_hill_hill_texture_bank_models_materials_47[10] = {
ASSET_green_hill_hill_texture_bank_models_materials_47
};

GJS_MATERIAL green_hill_hill_texture_bank_models_materials_48[1] = {
ASSET_green_hill_hill_texture_bank_models_materials_48
};

Uint8 green_hill_hill_texture_bank_models_22_opaque_mesh_sets_display_list[96] __attribute__((aligned(32))) = {
ASSET_green_hill_hill_texture_bank_models_22_opaque_mesh_sets_display_list
};

Uint8 green_hill_hill_texture_bank_models_22_opaque_mesh_sets_display_list_01[32] __attribute__((aligned(32))) = {
ASSET_green_hill_hill_texture_bank_models_22_opaque_mesh_sets_display_list_01
};

GJS_MESHSET green_hill_hill_texture_bank_models_22_opaque_mesh_sets[2] = {
#include "assets/stg31D/green_hill_hill_texture_bank_models_22_opaque_mesh_sets.inc"
    { green_hill_hill_texture_bank_models_22_opaque_mesh_sets_fields_0(green_hill_hill_texture_bank_models_materials_47, green_hill_hill_texture_bank_models_22_opaque_mesh_sets_display_list) },
    { green_hill_hill_texture_bank_models_22_opaque_mesh_sets_fields_1(green_hill_hill_texture_bank_models_materials_48, green_hill_hill_texture_bank_models_22_opaque_mesh_sets_display_list_01) },
};

GJS_MODEL green_hill_hill_texture_bank_models_22_model = {
#include "assets/stg31D/green_hill_hill_texture_bank_models_22_model.inc"
    green_hill_hill_texture_bank_models_22_model_fields_0(green_hill_hill_texture_bank_models_22_vertex_arrays, NULL, green_hill_hill_texture_bank_models_22_opaque_mesh_sets, NULL)
};

GJS_OBJECT green_hill_hill_texture_bank_models_object_22 = {
#include "assets/stg31D/green_hill_hill_texture_bank_models_object_22.inc"
    green_hill_hill_texture_bank_models_object_22_fields_0(&green_hill_hill_texture_bank_models_22_model, NULL, &green_hill_hill_texture_bank_models_object_21)
};

NJS_POINT3 green_hill_hill_texture_bank_models_positions_22[28] = {
ASSET_green_hill_hill_texture_bank_models_positions_22
};

Uint32 green_hill_hill_texture_bank_models_23_vertex_arrays_colors_01[28] = {
ASSET_green_hill_hill_texture_bank_models_23_vertex_arrays_colors_01
};

NJS_TEX green_hill_hill_texture_bank_models_uvs_22[36] = {
ASSET_green_hill_hill_texture_bank_models_uvs_22
};

GJS_ARRAY green_hill_hill_texture_bank_models_23_vertex_arrays[4] = {
#include "assets/stg31D/green_hill_hill_texture_bank_models_23_vertex_arrays.inc"
    { green_hill_hill_texture_bank_models_23_vertex_arrays_fields_0(green_hill_hill_texture_bank_models_positions_22) },
    { green_hill_hill_texture_bank_models_23_vertex_arrays_fields_1(green_hill_hill_texture_bank_models_23_vertex_arrays_colors_01) },
    { green_hill_hill_texture_bank_models_23_vertex_arrays_fields_2(green_hill_hill_texture_bank_models_uvs_22) },
    { green_hill_hill_texture_bank_models_23_vertex_arrays_fields_3(NULL) },
};

GJS_MATERIAL green_hill_hill_texture_bank_models_materials_49[10] = {
ASSET_green_hill_hill_texture_bank_models_materials_49
};

GJS_MATERIAL green_hill_hill_texture_bank_models_materials_50[1] = {
ASSET_green_hill_hill_texture_bank_models_materials_50
};

GJS_MATERIAL green_hill_hill_texture_bank_models_materials_51[1] = {
ASSET_green_hill_hill_texture_bank_models_materials_51
};

Uint8 green_hill_hill_texture_bank_models_23_opaque_mesh_sets_display_list[96] __attribute__((aligned(32))) = {
ASSET_green_hill_hill_texture_bank_models_23_opaque_mesh_sets_display_list
};

Uint8 green_hill_hill_texture_bank_models_23_opaque_mesh_sets_display_list_01[96] __attribute__((aligned(32))) = {
ASSET_green_hill_hill_texture_bank_models_23_opaque_mesh_sets_display_list_01
};

Uint8 green_hill_hill_texture_bank_models_23_opaque_mesh_sets_display_list_02[32] __attribute__((aligned(32))) = {
ASSET_green_hill_hill_texture_bank_models_23_opaque_mesh_sets_display_list_02
};

GJS_MESHSET green_hill_hill_texture_bank_models_23_opaque_mesh_sets[3] = {
#include "assets/stg31D/green_hill_hill_texture_bank_models_23_opaque_mesh_sets.inc"
    { green_hill_hill_texture_bank_models_23_opaque_mesh_sets_fields_0(green_hill_hill_texture_bank_models_materials_49, green_hill_hill_texture_bank_models_23_opaque_mesh_sets_display_list) },
    { green_hill_hill_texture_bank_models_23_opaque_mesh_sets_fields_1(green_hill_hill_texture_bank_models_materials_50, green_hill_hill_texture_bank_models_23_opaque_mesh_sets_display_list_01) },
    { green_hill_hill_texture_bank_models_23_opaque_mesh_sets_fields_2(green_hill_hill_texture_bank_models_materials_51, green_hill_hill_texture_bank_models_23_opaque_mesh_sets_display_list_02) },
};

GJS_MODEL green_hill_hill_texture_bank_models_23_model = {
#include "assets/stg31D/green_hill_hill_texture_bank_models_23_model.inc"
    green_hill_hill_texture_bank_models_23_model_fields_0(green_hill_hill_texture_bank_models_23_vertex_arrays, NULL, green_hill_hill_texture_bank_models_23_opaque_mesh_sets, NULL)
};

GJS_OBJECT green_hill_hill_texture_bank_models_object_23 = {
#include "assets/stg31D/green_hill_hill_texture_bank_models_object_23.inc"
    green_hill_hill_texture_bank_models_object_23_fields_0(&green_hill_hill_texture_bank_models_23_model, NULL, &green_hill_hill_texture_bank_models_object_22)
};

NJS_POINT3 green_hill_hill_texture_bank_models_positions_23[28] = {
ASSET_green_hill_hill_texture_bank_models_positions_23
};

Uint32 green_hill_hill_texture_bank_models_24_vertex_arrays_colors_01[28] = {
ASSET_green_hill_hill_texture_bank_models_24_vertex_arrays_colors_01
};

NJS_TEX green_hill_hill_texture_bank_models_uvs_23[36] = {
ASSET_green_hill_hill_texture_bank_models_uvs_23
};

GJS_ARRAY green_hill_hill_texture_bank_models_24_vertex_arrays[4] = {
#include "assets/stg31D/green_hill_hill_texture_bank_models_24_vertex_arrays.inc"
    { green_hill_hill_texture_bank_models_24_vertex_arrays_fields_0(green_hill_hill_texture_bank_models_positions_23) },
    { green_hill_hill_texture_bank_models_24_vertex_arrays_fields_1(green_hill_hill_texture_bank_models_24_vertex_arrays_colors_01) },
    { green_hill_hill_texture_bank_models_24_vertex_arrays_fields_2(green_hill_hill_texture_bank_models_uvs_23) },
    { green_hill_hill_texture_bank_models_24_vertex_arrays_fields_3(NULL) },
};

GJS_MATERIAL green_hill_hill_texture_bank_models_materials_52[10] = {
ASSET_green_hill_hill_texture_bank_models_materials_52
};

GJS_MATERIAL green_hill_hill_texture_bank_models_materials_53[1] = {
ASSET_green_hill_hill_texture_bank_models_materials_53
};

GJS_MATERIAL green_hill_hill_texture_bank_models_materials_54[1] = {
ASSET_green_hill_hill_texture_bank_models_materials_54
};

Uint8 green_hill_hill_texture_bank_models_24_opaque_mesh_sets_display_list[96] __attribute__((aligned(32))) = {
ASSET_green_hill_hill_texture_bank_models_24_opaque_mesh_sets_display_list
};

Uint8 green_hill_hill_texture_bank_models_24_opaque_mesh_sets_display_list_01[96] __attribute__((aligned(32))) = {
ASSET_green_hill_hill_texture_bank_models_24_opaque_mesh_sets_display_list_01
};

Uint8 green_hill_hill_texture_bank_models_24_opaque_mesh_sets_display_list_02[32] __attribute__((aligned(32))) = {
ASSET_green_hill_hill_texture_bank_models_24_opaque_mesh_sets_display_list_02
};

GJS_MESHSET green_hill_hill_texture_bank_models_24_opaque_mesh_sets[3] = {
#include "assets/stg31D/green_hill_hill_texture_bank_models_24_opaque_mesh_sets.inc"
    { green_hill_hill_texture_bank_models_24_opaque_mesh_sets_fields_0(green_hill_hill_texture_bank_models_materials_52, green_hill_hill_texture_bank_models_24_opaque_mesh_sets_display_list) },
    { green_hill_hill_texture_bank_models_24_opaque_mesh_sets_fields_1(green_hill_hill_texture_bank_models_materials_53, green_hill_hill_texture_bank_models_24_opaque_mesh_sets_display_list_01) },
    { green_hill_hill_texture_bank_models_24_opaque_mesh_sets_fields_2(green_hill_hill_texture_bank_models_materials_54, green_hill_hill_texture_bank_models_24_opaque_mesh_sets_display_list_02) },
};

GJS_MODEL green_hill_hill_texture_bank_models_24_model = {
#include "assets/stg31D/green_hill_hill_texture_bank_models_24_model.inc"
    green_hill_hill_texture_bank_models_24_model_fields_0(green_hill_hill_texture_bank_models_24_vertex_arrays, NULL, green_hill_hill_texture_bank_models_24_opaque_mesh_sets, NULL)
};

GJS_OBJECT green_hill_hill_texture_bank_models_object_24 = {
#include "assets/stg31D/green_hill_hill_texture_bank_models_object_24.inc"
    green_hill_hill_texture_bank_models_object_24_fields_0(&green_hill_hill_texture_bank_models_24_model, NULL, &green_hill_hill_texture_bank_models_object_23)
};

NJS_POINT3 green_hill_hill_texture_bank_models_positions_24[20] = {
ASSET_green_hill_hill_texture_bank_models_positions_24
};

Uint32 green_hill_hill_texture_bank_models_25_vertex_arrays_colors_01[20] = {
ASSET_green_hill_hill_texture_bank_models_25_vertex_arrays_colors_01
};

NJS_TEX green_hill_hill_texture_bank_models_uvs_24[20] = {
ASSET_green_hill_hill_texture_bank_models_uvs_24
};

GJS_ARRAY green_hill_hill_texture_bank_models_25_vertex_arrays[4] = {
#include "assets/stg31D/green_hill_hill_texture_bank_models_25_vertex_arrays.inc"
    { green_hill_hill_texture_bank_models_25_vertex_arrays_fields_0(green_hill_hill_texture_bank_models_positions_24) },
    { green_hill_hill_texture_bank_models_25_vertex_arrays_fields_1(green_hill_hill_texture_bank_models_25_vertex_arrays_colors_01) },
    { green_hill_hill_texture_bank_models_25_vertex_arrays_fields_2(green_hill_hill_texture_bank_models_uvs_24) },
    { green_hill_hill_texture_bank_models_25_vertex_arrays_fields_3(NULL) },
};

GJS_MATERIAL green_hill_hill_texture_bank_models_materials_55[10] = {
ASSET_green_hill_hill_texture_bank_models_materials_55
};

GJS_MATERIAL green_hill_hill_texture_bank_models_materials_56[1] = {
ASSET_green_hill_hill_texture_bank_models_materials_56
};

Uint8 green_hill_hill_texture_bank_models_25_opaque_mesh_sets_display_list[96] __attribute__((aligned(32))) = {
ASSET_green_hill_hill_texture_bank_models_25_opaque_mesh_sets_display_list
};

Uint8 green_hill_hill_texture_bank_models_25_opaque_mesh_sets_display_list_01[32] __attribute__((aligned(32))) = {
ASSET_green_hill_hill_texture_bank_models_25_opaque_mesh_sets_display_list_01
};

GJS_MESHSET green_hill_hill_texture_bank_models_25_opaque_mesh_sets[2] = {
#include "assets/stg31D/green_hill_hill_texture_bank_models_25_opaque_mesh_sets.inc"
    { green_hill_hill_texture_bank_models_25_opaque_mesh_sets_fields_0(green_hill_hill_texture_bank_models_materials_55, green_hill_hill_texture_bank_models_25_opaque_mesh_sets_display_list) },
    { green_hill_hill_texture_bank_models_25_opaque_mesh_sets_fields_1(green_hill_hill_texture_bank_models_materials_56, green_hill_hill_texture_bank_models_25_opaque_mesh_sets_display_list_01) },
};

GJS_MODEL green_hill_hill_texture_bank_models_25_model = {
#include "assets/stg31D/green_hill_hill_texture_bank_models_25_model.inc"
    green_hill_hill_texture_bank_models_25_model_fields_0(green_hill_hill_texture_bank_models_25_vertex_arrays, NULL, green_hill_hill_texture_bank_models_25_opaque_mesh_sets, NULL)
};

GJS_OBJECT green_hill_hill_texture_bank_models_object_25 = {
#include "assets/stg31D/green_hill_hill_texture_bank_models_object_25.inc"
    green_hill_hill_texture_bank_models_object_25_fields_0(&green_hill_hill_texture_bank_models_25_model, NULL, &green_hill_hill_texture_bank_models_object_24)
};

NJS_POINT3 green_hill_hill_texture_bank_models_positions_25[28] = {
ASSET_green_hill_hill_texture_bank_models_positions_25
};

Uint32 green_hill_hill_texture_bank_models_26_vertex_arrays_colors_01[28] = {
ASSET_green_hill_hill_texture_bank_models_26_vertex_arrays_colors_01
};

NJS_TEX green_hill_hill_texture_bank_models_uvs_25[36] = {
ASSET_green_hill_hill_texture_bank_models_uvs_25
};

GJS_ARRAY green_hill_hill_texture_bank_models_26_vertex_arrays[4] = {
#include "assets/stg31D/green_hill_hill_texture_bank_models_26_vertex_arrays.inc"
    { green_hill_hill_texture_bank_models_26_vertex_arrays_fields_0(green_hill_hill_texture_bank_models_positions_25) },
    { green_hill_hill_texture_bank_models_26_vertex_arrays_fields_1(green_hill_hill_texture_bank_models_26_vertex_arrays_colors_01) },
    { green_hill_hill_texture_bank_models_26_vertex_arrays_fields_2(green_hill_hill_texture_bank_models_uvs_25) },
    { green_hill_hill_texture_bank_models_26_vertex_arrays_fields_3(NULL) },
};

GJS_MATERIAL green_hill_hill_texture_bank_models_materials_57[10] = {
ASSET_green_hill_hill_texture_bank_models_materials_57
};

GJS_MATERIAL green_hill_hill_texture_bank_models_materials_58[1] = {
ASSET_green_hill_hill_texture_bank_models_materials_58
};

GJS_MATERIAL green_hill_hill_texture_bank_models_materials_59[1] = {
ASSET_green_hill_hill_texture_bank_models_materials_59
};

Uint8 green_hill_hill_texture_bank_models_26_opaque_mesh_sets_display_list[96] __attribute__((aligned(32))) = {
ASSET_green_hill_hill_texture_bank_models_26_opaque_mesh_sets_display_list
};

Uint8 green_hill_hill_texture_bank_models_26_opaque_mesh_sets_display_list_01[96] __attribute__((aligned(32))) = {
ASSET_green_hill_hill_texture_bank_models_26_opaque_mesh_sets_display_list_01
};

Uint8 green_hill_hill_texture_bank_models_26_opaque_mesh_sets_display_list_02[32] __attribute__((aligned(32))) = {
ASSET_green_hill_hill_texture_bank_models_26_opaque_mesh_sets_display_list_02
};

GJS_MESHSET green_hill_hill_texture_bank_models_26_opaque_mesh_sets[3] = {
#include "assets/stg31D/green_hill_hill_texture_bank_models_26_opaque_mesh_sets.inc"
    { green_hill_hill_texture_bank_models_26_opaque_mesh_sets_fields_0(green_hill_hill_texture_bank_models_materials_57, green_hill_hill_texture_bank_models_26_opaque_mesh_sets_display_list) },
    { green_hill_hill_texture_bank_models_26_opaque_mesh_sets_fields_1(green_hill_hill_texture_bank_models_materials_58, green_hill_hill_texture_bank_models_26_opaque_mesh_sets_display_list_01) },
    { green_hill_hill_texture_bank_models_26_opaque_mesh_sets_fields_2(green_hill_hill_texture_bank_models_materials_59, green_hill_hill_texture_bank_models_26_opaque_mesh_sets_display_list_02) },
};

GJS_MODEL green_hill_hill_texture_bank_models_26_model = {
#include "assets/stg31D/green_hill_hill_texture_bank_models_26_model.inc"
    green_hill_hill_texture_bank_models_26_model_fields_0(green_hill_hill_texture_bank_models_26_vertex_arrays, NULL, green_hill_hill_texture_bank_models_26_opaque_mesh_sets, NULL)
};

GJS_OBJECT green_hill_hill_texture_bank_models_object_26 = {
#include "assets/stg31D/green_hill_hill_texture_bank_models_object_26.inc"
    green_hill_hill_texture_bank_models_object_26_fields_0(&green_hill_hill_texture_bank_models_26_model, NULL, &green_hill_hill_texture_bank_models_object_25)
};

NJS_POINT3 green_hill_hill_texture_bank_models_positions_26[20] = {
ASSET_green_hill_hill_texture_bank_models_positions_26
};

Uint32 green_hill_hill_texture_bank_models_27_vertex_arrays_colors_01[20] = {
ASSET_green_hill_hill_texture_bank_models_27_vertex_arrays_colors_01
};

NJS_TEX green_hill_hill_texture_bank_models_uvs_26[20] = {
ASSET_green_hill_hill_texture_bank_models_uvs_26
};

GJS_ARRAY green_hill_hill_texture_bank_models_27_vertex_arrays[4] = {
#include "assets/stg31D/green_hill_hill_texture_bank_models_27_vertex_arrays.inc"
    { green_hill_hill_texture_bank_models_27_vertex_arrays_fields_0(green_hill_hill_texture_bank_models_positions_26) },
    { green_hill_hill_texture_bank_models_27_vertex_arrays_fields_1(green_hill_hill_texture_bank_models_27_vertex_arrays_colors_01) },
    { green_hill_hill_texture_bank_models_27_vertex_arrays_fields_2(green_hill_hill_texture_bank_models_uvs_26) },
    { green_hill_hill_texture_bank_models_27_vertex_arrays_fields_3(NULL) },
};

GJS_MATERIAL green_hill_hill_texture_bank_models_materials_60[10] = {
ASSET_green_hill_hill_texture_bank_models_materials_60
};

GJS_MATERIAL green_hill_hill_texture_bank_models_materials_61[1] = {
ASSET_green_hill_hill_texture_bank_models_materials_61
};

Uint8 green_hill_hill_texture_bank_models_27_opaque_mesh_sets_display_list[96] __attribute__((aligned(32))) = {
ASSET_green_hill_hill_texture_bank_models_27_opaque_mesh_sets_display_list
};

Uint8 green_hill_hill_texture_bank_models_27_opaque_mesh_sets_display_list_01[32] __attribute__((aligned(32))) = {
ASSET_green_hill_hill_texture_bank_models_27_opaque_mesh_sets_display_list_01
};

GJS_MESHSET green_hill_hill_texture_bank_models_27_opaque_mesh_sets[2] = {
#include "assets/stg31D/green_hill_hill_texture_bank_models_27_opaque_mesh_sets.inc"
    { green_hill_hill_texture_bank_models_27_opaque_mesh_sets_fields_0(green_hill_hill_texture_bank_models_materials_60, green_hill_hill_texture_bank_models_27_opaque_mesh_sets_display_list) },
    { green_hill_hill_texture_bank_models_27_opaque_mesh_sets_fields_1(green_hill_hill_texture_bank_models_materials_61, green_hill_hill_texture_bank_models_27_opaque_mesh_sets_display_list_01) },
};

GJS_MODEL green_hill_hill_texture_bank_models_27_model = {
#include "assets/stg31D/green_hill_hill_texture_bank_models_27_model.inc"
    green_hill_hill_texture_bank_models_27_model_fields_0(green_hill_hill_texture_bank_models_27_vertex_arrays, NULL, green_hill_hill_texture_bank_models_27_opaque_mesh_sets, NULL)
};

GJS_OBJECT green_hill_hill_texture_bank_models_object_27 = {
#include "assets/stg31D/green_hill_hill_texture_bank_models_object_27.inc"
    green_hill_hill_texture_bank_models_object_27_fields_0(&green_hill_hill_texture_bank_models_27_model, NULL, &green_hill_hill_texture_bank_models_object_26)
};

NJS_POINT3 green_hill_hill_texture_bank_models_positions_27[35] = {
ASSET_green_hill_hill_texture_bank_models_positions_27
};

Uint32 green_hill_hill_texture_bank_models_28_vertex_arrays_colors_01[35] = {
ASSET_green_hill_hill_texture_bank_models_28_vertex_arrays_colors_01
};

NJS_TEX green_hill_hill_texture_bank_models_uvs_27[36] = {
ASSET_green_hill_hill_texture_bank_models_uvs_27
};

GJS_ARRAY green_hill_hill_texture_bank_models_28_vertex_arrays[4] = {
#include "assets/stg31D/green_hill_hill_texture_bank_models_28_vertex_arrays.inc"
    { green_hill_hill_texture_bank_models_28_vertex_arrays_fields_0(green_hill_hill_texture_bank_models_positions_27) },
    { green_hill_hill_texture_bank_models_28_vertex_arrays_fields_1(green_hill_hill_texture_bank_models_28_vertex_arrays_colors_01) },
    { green_hill_hill_texture_bank_models_28_vertex_arrays_fields_2(green_hill_hill_texture_bank_models_uvs_27) },
    { green_hill_hill_texture_bank_models_28_vertex_arrays_fields_3(NULL) },
};

GJS_MATERIAL green_hill_hill_texture_bank_models_materials_62[10] = {
ASSET_green_hill_hill_texture_bank_models_materials_62
};

GJS_MATERIAL green_hill_hill_texture_bank_models_materials_63[1] = {
ASSET_green_hill_hill_texture_bank_models_materials_63
};

Uint8 green_hill_hill_texture_bank_models_28_opaque_mesh_sets_display_list[96] __attribute__((aligned(32))) = {
ASSET_green_hill_hill_texture_bank_models_28_opaque_mesh_sets_display_list
};

Uint8 green_hill_hill_texture_bank_models_28_opaque_mesh_sets_display_list_01[96] __attribute__((aligned(32))) = {
ASSET_green_hill_hill_texture_bank_models_28_opaque_mesh_sets_display_list_01
};

GJS_MESHSET green_hill_hill_texture_bank_models_28_opaque_mesh_sets[2] = {
#include "assets/stg31D/green_hill_hill_texture_bank_models_28_opaque_mesh_sets.inc"
    { green_hill_hill_texture_bank_models_28_opaque_mesh_sets_fields_0(green_hill_hill_texture_bank_models_materials_62, green_hill_hill_texture_bank_models_28_opaque_mesh_sets_display_list) },
    { green_hill_hill_texture_bank_models_28_opaque_mesh_sets_fields_1(green_hill_hill_texture_bank_models_materials_63, green_hill_hill_texture_bank_models_28_opaque_mesh_sets_display_list_01) },
};

GJS_MODEL green_hill_hill_texture_bank_models_28_model = {
#include "assets/stg31D/green_hill_hill_texture_bank_models_28_model.inc"
    green_hill_hill_texture_bank_models_28_model_fields_0(green_hill_hill_texture_bank_models_28_vertex_arrays, NULL, green_hill_hill_texture_bank_models_28_opaque_mesh_sets, NULL)
};

GJS_OBJECT green_hill_hill_texture_bank_models_object_28 = {
#include "assets/stg31D/green_hill_hill_texture_bank_models_object_28.inc"
    green_hill_hill_texture_bank_models_object_28_fields_0(&green_hill_hill_texture_bank_models_28_model, NULL, &green_hill_hill_texture_bank_models_object_27)
};

GJS_OBJECT green_hill_hill_texture_bank_models_object_29 = {
#include "assets/stg31D/green_hill_hill_texture_bank_models_object_29.inc"
    green_hill_hill_texture_bank_models_object_29_fields_0(NULL, &green_hill_hill_texture_bank_models_object_28, NULL)
};

NJS_MATERIAL green_hill_hill_texture_bank_models_29_materials[1] = {
ASSET_green_hill_hill_texture_bank_models_29_materials
};

Sint16 green_hill_hill_texture_bank_models_30_model_mesh_sets_polygon_indices[44] = {
ASSET_green_hill_hill_texture_bank_models_30_model_mesh_sets_polygon_indices
};

NJS_MESHSET_GC24 green_hill_hill_texture_bank_models_30_model_mesh_sets[1] = {
#include "assets/stg31D/green_hill_hill_texture_bank_models_30_model_mesh_sets.inc"
    { green_hill_hill_texture_bank_models_30_model_mesh_sets_fields_0(green_hill_hill_texture_bank_models_30_model_mesh_sets_polygon_indices, NULL, NULL, NULL, NULL) },
};

NJS_POINT3 green_hill_hill_texture_bank_models_29_positions[18] = {
ASSET_green_hill_hill_texture_bank_models_29_positions
};

NJS_VECTOR green_hill_hill_texture_bank_models_29_normals[18] = {
ASSET_green_hill_hill_texture_bank_models_29_normals
};

NJS_MODEL green_hill_hill_texture_bank_models_30_model = {
#include "assets/stg31D/green_hill_hill_texture_bank_models_30_model.inc"
    green_hill_hill_texture_bank_models_30_model_fields_0(green_hill_hill_texture_bank_models_29_positions, green_hill_hill_texture_bank_models_29_normals, (NJS_MESHSET*)&green_hill_hill_texture_bank_models_30_model_mesh_sets, green_hill_hill_texture_bank_models_29_materials)
};

NJS_OBJECT green_hill_hill_texture_bank_models_object_30 = {
#include "assets/stg31D/green_hill_hill_texture_bank_models_object_30.inc"
    green_hill_hill_texture_bank_models_object_30_fields_0(&green_hill_hill_texture_bank_models_30_model, NULL, NULL)
};

#include <samt/core.h>
#include <samt/ninja/njtexture.h>

extern NJS_TEXLIST GreenHillHillTextureBankTextureList;
extern NJS_TEXLIST green_hill_hill_texture_bank_models_texture_list;

NJS_TEXLIST *green_hill_hill_texture_bank_binding_texture_list_table[3] = {
#include "assets/stg31D/green_hill_hill_texture_bank_binding_texture_list_table.inc"
    green_hill_hill_texture_bank_binding_texture_list_table_fields_0(&GreenHillHillTextureBankTextureList, &green_hill_hill_texture_bank_models_texture_list),
};
