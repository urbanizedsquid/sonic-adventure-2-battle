#include "assets/stg44D/point_paths_part_02.inc"

#include "samt/core.h"
#include "samt/ninja/njcommon.h"
#include "samt/sonic/path.h"

size_assert(PATH_TABLE, 20);
size_assert(PATH_TAG, 16);
size_assert(NJS_POINT3, 12);

PATH_TABLE mad_space_point_paths_path_table_01[37] __attribute__((aligned(32))) = {
ASSET_mad_space_point_paths_path_table_01
};

PATH_TAG mad_space_point_paths_path_01 = {
#include "assets/stg44D/mad_space_point_paths_path_01.inc"
    mad_space_point_paths_path_01_fields_0(mad_space_point_paths_path_table_01, NULL)
};

PATH_TABLE mad_space_point_paths_path_table_02[37] = {
ASSET_mad_space_point_paths_path_table_02
};

PATH_TAG mad_space_point_paths_path_02 = {
#include "assets/stg44D/mad_space_point_paths_path_02.inc"
    mad_space_point_paths_path_02_fields_0(mad_space_point_paths_path_table_02, NULL)
};

PATH_TABLE mad_space_point_paths_path_table_03[25] = {
ASSET_mad_space_point_paths_path_table_03
};

PATH_TAG mad_space_point_paths_path_03 = {
#include "assets/stg44D/mad_space_point_paths_path_03.inc"
    mad_space_point_paths_path_03_fields_0(mad_space_point_paths_path_table_03, NULL)
};

NJS_POINT3 mad_space_point_paths_positions_01[121] = {
ASSET_mad_space_point_paths_positions_01
};

PATH_TAG mad_space_point_paths_path_04 = {
#include "assets/stg44D/mad_space_point_paths_path_04.inc"
    mad_space_point_paths_path_04_fields_0(mad_space_point_paths_positions_01, NULL)
};

NJS_POINT3 mad_space_point_paths_positions_02[51] = {
ASSET_mad_space_point_paths_positions_02
};

PATH_TAG mad_space_point_paths_path_05 = {
#include "assets/stg44D/mad_space_point_paths_path_05.inc"
    mad_space_point_paths_path_05_fields_0(mad_space_point_paths_positions_02, NULL)
};

NJS_POINT3 mad_space_point_paths_positions_03[41] = {
ASSET_mad_space_point_paths_positions_03
};

PATH_TAG mad_space_point_paths_path_06 = {
#include "assets/stg44D/mad_space_point_paths_path_06.inc"
    mad_space_point_paths_path_06_fields_0(mad_space_point_paths_positions_03, NULL)
};

NJS_POINT3 mad_space_point_paths_positions_04[161] = {
ASSET_mad_space_point_paths_positions_04
};

PATH_TAG mad_space_point_paths_path_07 = {
#include "assets/stg44D/mad_space_point_paths_path_07.inc"
    mad_space_point_paths_path_07_fields_0(mad_space_point_paths_positions_04, NULL)
};

NJS_POINT3 mad_space_point_paths_positions_05[161] = {
ASSET_mad_space_point_paths_positions_05
};

PATH_TAG mad_space_point_paths_path_08 = {
#include "assets/stg44D/mad_space_point_paths_path_08.inc"
    mad_space_point_paths_path_08_fields_0(mad_space_point_paths_positions_05, NULL)
};

NJS_POINT3 mad_space_point_paths_positions_06[41] = {
ASSET_mad_space_point_paths_positions_06
};

PATH_TAG mad_space_point_paths_path_09 = {
#include "assets/stg44D/mad_space_point_paths_path_09.inc"
    mad_space_point_paths_path_09_fields_0(mad_space_point_paths_positions_06, NULL)
};

NJS_POINT3 mad_space_point_paths_positions_07[51] = {
ASSET_mad_space_point_paths_positions_07
};

PATH_TAG mad_space_point_paths_path_10 = {
#include "assets/stg44D/mad_space_point_paths_path_10.inc"
    mad_space_point_paths_path_10_fields_0(mad_space_point_paths_positions_07, NULL)
};

NJS_POINT3 mad_space_point_paths_positions_08[81] = {
ASSET_mad_space_point_paths_positions_08
};

PATH_TAG mad_space_point_paths_path_11 = {
#include "assets/stg44D/mad_space_point_paths_path_11.inc"
    mad_space_point_paths_path_11_fields_0(mad_space_point_paths_positions_08, NULL)
};

#include "MAIN/knuckles_control_local.h"

PATH_TAG *mad_space_point_paths_path_pointers_01[8] = {
    &mad_space_point_paths_path_04,
    &mad_space_point_paths_path_05,
    &mad_space_point_paths_path_06,
    &mad_space_point_paths_path_07,
    &mad_space_point_paths_path_08,
    &mad_space_point_paths_path_09,
    &mad_space_point_paths_path_10,
    &mad_space_point_paths_path_11
};

TreasureHintEntry mad_space_point_paths_treasure_hint_entry_values[149] = {
ASSET_mad_space_point_paths_treasure_hint_entry_values
};

#include "samt/sonic/path.h"

PATH_TAG * mad_space_point_paths_path_pointers_02[1] = {
    NULL,
};

char mad_space_point_paths_earth512_2_name[11] __attribute__((aligned(4))) = "earth512_2";

char mad_space_point_paths_et64_3_name[7] __attribute__((aligned(4))) = "et64_3";

char mad_space_point_paths_meteo128_3_name[11] __attribute__((aligned(4))) = "meteo128_3";

char mad_space_point_paths_space128_17_name[12] __attribute__((aligned(4))) = "space128_17";

char mad_space_point_paths_space128_3_name[11] __attribute__((aligned(4))) = "space128_3";

#include "assets/stg44D/point_paths.inc"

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
/* PC SDK calling-convention decoration is empty for the original GC EABI. */
#ifndef __cdecl
#define __cdecl
#endif
#include "samt/sonic/set.h"
#include "samt/sonic/texture.h"
#include "samt/sonic/light.h"
#include "samt/sonic/path.h"
#include <STAGE/stage_texture_binding.h>
typedef struct {
    Uint16 count;
    Uint16 countPadding;
    OBJ_ITEMENTRY *entries;
} StageItemTableGC;
typedef char CheckSize_StageItemTableGC[(sizeof(StageItemTableGC) == 8) ? 1 : -1];
typedef struct {
    Uint32 flags;
    void *entries;
} StagePlayerRegion;
typedef char CheckSize_StagePlayerRegion[(sizeof(StagePlayerRegion) == 8) ? 1 : -1];
typedef struct {Sint32 axis[3];} StageAxisMap;
typedef char CheckSize_StageAxisMap[(sizeof(StageAxisMap) == 12) ? 1 : -1];
typedef struct {
    Uint32 bindingWord;
    NJS_TEXLIST *textures;
    Uint32 runtime8;
    void *drawModel;
} SpringAssetBinding;
typedef char CheckSize_SpringAssetBinding[(sizeof(SpringAssetBinding) == 16) ? 1 : -1];
typedef struct {
    Uint32 flags;
    NJS_TEXLIST *textures;
    Uint32 runtime8;
    void *clip;
} ClipTextureBinding;
typedef char CheckSize_ClipTextureBinding[(sizeof(ClipTextureBinding) == 16) ? 1 : -1];
/* Original GC basic mesh records are24 bytes; the later SDK extension pointer is absent. */
#include "OBJECT/chunk_geometry.h"
typedef char CheckSize_NJS_MESHSET_GC24[(sizeof(NJS_MESHSET_GC24) == 24) ? 1 : -1];
typedef struct {
    Uint32 packed;
    NJS_POINT3 **slot;
} CONTROL_SLOT;
typedef char CheckSize_CONTROL_SLOT[(sizeof(CONTROL_SLOT) == 8) ? 1 : -1];
typedef struct {
    NJS_TEXLIST *list;
    Uint32 reserved;
} TextureListReference;
typedef char CheckSize_TextureListReference[(sizeof(TextureListReference) == 8) ? 1 : -1];
typedef char CheckSize_CnkNormalVertex[(sizeof(CnkNormalVertex) == 24) ? 1 : -1];
typedef char CheckSize_CnkDiffuseVertex[(sizeof(CnkDiffuseVertex) == 16) ? 1 : -1];
#define GX_PRIMITIVE(command,count) command, ((count)>>8)&255, (count)&255
#define GX_INDEX3(position,normal,uv) position,normal,uv
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[114];
    Uint32 end;
} CnkDiffuseStream114;
typedef char CheckSize_CnkDiffuseStream114[(sizeof(CnkDiffuseStream114) == 1836) ? 1 : -1];
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[215];
    Uint32 end;
} CnkDiffuseStream215;
typedef char CheckSize_CnkDiffuseStream215[(sizeof(CnkDiffuseStream215) == 3452) ? 1 : -1];
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[867];
    Uint32 end;
} CnkDiffuseStream867;
typedef char CheckSize_CnkDiffuseStream867[(sizeof(CnkDiffuseStream867) == 13884) ? 1 : -1];
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[415];
    Uint32 end;
} CnkDiffuseStream415;
typedef char CheckSize_CnkDiffuseStream415[(sizeof(CnkDiffuseStream415) == 6652) ? 1 : -1];
extern char mad_space_point_paths_earth512_2_name[11];
extern char mad_space_point_paths_et64_3_name[7];
extern char mad_space_point_paths_meteo128_3_name[11];
extern char mad_space_point_paths_space128_17_name[12];
extern char mad_space_point_paths_space128_3_name[11];
extern char mad_space_space128_9_name[11];
extern char mad_space_space256_1_name[11];
extern char mad_space_space32_4_name[10];
extern char mad_space_space32_7_name[10];
extern char mad_space_space512_1_name[11];
extern char mad_space_space512_2_name[11];
extern char mad_space_space64_18_name[11];
extern char mad_space_space64_19_name[11];
extern char mad_space_space64_20_name[11];
extern char mad_space_space64_9_name[10];
extern char mad_space_spacenbg128_name[12];
extern char mad_space_spacenbg64_name[11];
extern char mad_space_y_co8_11_name[9];
extern NJS_TEXNAME mad_space_scene_12_texture_names[18];
extern NJS_TEXLIST mad_space_scene_texture_list_12;
extern NJS_POINT3 mad_space_scene_20_vertex_arrays_positions[114];
extern Uint32 mad_space_scene_20_vertex_arrays_colors_01[114];
extern NJS_TEX mad_space_scene_uvs_15[264];
extern GJS_ARRAY mad_space_scene_20_vertex_arrays[4];
extern GJS_MATERIAL mad_space_scene_materials_32[10];
extern GJS_MATERIAL mad_space_scene_materials_33[1];
extern GJS_MATERIAL mad_space_scene_materials_34[1];
extern Uint8 mad_space_scene_20_transparent_mesh_sets_display_list[224];
extern Uint8 mad_space_scene_20_transparent_mesh_sets_display_list_01[224];
extern Uint8 mad_space_scene_20_transparent_mesh_sets_display_list_02[576];
extern GJS_MESHSET mad_space_scene_20_transparent_mesh_sets[3];
extern GJS_MODEL mad_space_scene_12_model;
extern GJS_OBJECT mad_space_scene_object_12;
extern NJS_POINT3 mad_space_scene_21_vertex_arrays_positions[114];
extern Uint32 mad_space_scene_21_vertex_arrays_colors_01[114];
extern NJS_TEX mad_space_scene_uvs_16[264];
extern GJS_ARRAY mad_space_scene_21_vertex_arrays[4];
extern GJS_MATERIAL mad_space_scene_materials_35[10];
extern GJS_MATERIAL mad_space_scene_materials_36[1];
extern GJS_MATERIAL mad_space_scene_materials_37[2];
extern Uint8 mad_space_scene_21_opaque_mesh_sets_display_list[224];
extern Uint8 mad_space_scene_21_opaque_mesh_sets_display_list_01[224];
extern Uint8 mad_space_scene_21_opaque_mesh_sets_display_list_02[576];
extern GJS_MESHSET mad_space_scene_21_opaque_mesh_sets[3];
extern GJS_MODEL mad_space_scene_13_model;
extern GJS_OBJECT mad_space_scene_object_13;
extern NJS_POINT3 mad_space_scene_22_vertex_arrays_positions[215];
extern Uint32 mad_space_scene_22_vertex_arrays_colors_01[215];
extern NJS_TEX mad_space_scene_uvs_17[416];
extern GJS_ARRAY mad_space_scene_22_vertex_arrays[4];
extern GJS_MATERIAL mad_space_scene_materials_38[10];
extern Uint8 mad_space_scene_22_opaque_mesh_sets_display_list[1728];
extern GJS_MESHSET mad_space_scene_22_opaque_mesh_sets[1];
extern GJS_MATERIAL mad_space_scene_materials_39[10];
extern Uint8 mad_space_scene_22_transparent_mesh_sets_display_list[32];
extern GJS_MESHSET mad_space_scene_22_transparent_mesh_sets[1];
extern GJS_MODEL mad_space_scene_14_model;
extern GJS_OBJECT mad_space_scene_object_14;
extern char mad_space_space128_2_name[11];
extern char mad_space_space128_4_name[11];
extern char mad_space_scene_16_space256_5_texture_name[11];
extern char mad_space_space256_7_name[11];
extern NJS_POINT3 mad_space_scene_23_vertex_arrays_positions[867];
extern Uint32 mad_space_scene_23_vertex_arrays_colors_01[867];
extern NJS_TEX mad_space_scene_uvs_18[1100];
extern GJS_ARRAY mad_space_scene_23_vertex_arrays[4];
extern GJS_MATERIAL mad_space_scene_materials_40[10];
extern GJS_MATERIAL mad_space_scene_materials_41[1];
extern GJS_MATERIAL mad_space_scene_materials_42[1];
extern GJS_MATERIAL mad_space_scene_materials_43[2];
extern GJS_MATERIAL mad_space_scene_materials_44[1];
extern GJS_MATERIAL mad_space_scene_materials_45[1];
extern GJS_MATERIAL mad_space_scene_materials_46[1];
extern GJS_MATERIAL mad_space_scene_materials_47[1];
extern GJS_MATERIAL mad_space_scene_materials_48[1];
extern GJS_MATERIAL mad_space_scene_materials_49[1];
extern GJS_MATERIAL mad_space_scene_materials_50[1];
extern GJS_MATERIAL mad_space_scene_materials_51[1];
extern GJS_MATERIAL mad_space_scene_materials_52[1];
extern GJS_MATERIAL mad_space_scene_materials_53[1];
extern GJS_MATERIAL mad_space_scene_materials_54[1];
extern GJS_MATERIAL mad_space_scene_materials_55[1];
extern GJS_MATERIAL mad_space_scene_materials_56[1];
extern GJS_MATERIAL mad_space_scene_materials_57[1];
extern GJS_MATERIAL mad_space_scene_materials_58[1];
extern GJS_MATERIAL mad_space_scene_materials_59[1];
extern GJS_MATERIAL mad_space_scene_materials_60[1];
extern GJS_MATERIAL mad_space_scene_materials_61[1];
extern GJS_MATERIAL mad_space_scene_materials_62[1];
extern GJS_MATERIAL mad_space_scene_materials_63[1];
extern GJS_MATERIAL mad_space_scene_materials_64[1];
extern Uint8 mad_space_scene_23_opaque_mesh_sets_display_list[192];
extern Uint8 mad_space_scene_23_opaque_mesh_sets_display_list_01[512];
extern Uint8 mad_space_scene_23_opaque_mesh_sets_display_list_02[480];
extern Uint8 mad_space_scene_23_opaque_mesh_sets_display_list_03[800];
extern Uint8 mad_space_scene_23_opaque_mesh_sets_display_list_04[448];
extern Uint8 mad_space_scene_23_opaque_mesh_sets_display_list_05[672];
extern Uint8 mad_space_scene_23_opaque_mesh_sets_display_list_06[192];
extern Uint8 mad_space_scene_23_opaque_mesh_sets_display_list_07[640];
extern Uint8 mad_space_scene_23_opaque_mesh_sets_display_list_08[736];
extern Uint8 mad_space_scene_23_opaque_mesh_sets_display_list_09[384];
extern Uint8 mad_space_scene_23_opaque_mesh_sets_display_list_10[544];
extern Uint8 mad_space_scene_23_opaque_mesh_sets_display_list_11[384];
extern Uint8 mad_space_scene_23_opaque_mesh_sets_display_list_12[320];
extern Uint8 mad_space_scene_23_opaque_mesh_sets_display_list_13[192];
extern Uint8 mad_space_scene_23_opaque_mesh_sets_display_list_14[192];
extern Uint8 mad_space_scene_23_opaque_mesh_sets_display_list_15[320];
extern Uint8 mad_space_scene_23_opaque_mesh_sets_display_list_16[192];
extern Uint8 mad_space_scene_23_opaque_mesh_sets_display_list_17[384];
extern Uint8 mad_space_scene_23_opaque_mesh_sets_display_list_18[224];
extern Uint8 mad_space_scene_23_opaque_mesh_sets_display_list_19[128];
extern Uint8 mad_space_scene_23_opaque_mesh_sets_display_list_20[160];
extern Uint8 mad_space_scene_23_opaque_mesh_sets_display_list_21[96];
extern Uint8 mad_space_scene_23_opaque_mesh_sets_display_list_22[128];
extern Uint8 mad_space_scene_23_opaque_mesh_sets_display_list_23[64];
extern Uint8 mad_space_scene_23_opaque_mesh_sets_display_list_24[320];
extern Uint8 mad_space_scene_23_opaque_mesh_sets_display_list_25[256];
extern GJS_MESHSET mad_space_scene_23_opaque_mesh_sets[26];
extern GJS_MODEL mad_space_scene_15_model;
extern GJS_OBJECT mad_space_scene_object_15;
extern NJS_POINT3 mad_space_scene_24_vertex_arrays_positions[415];
extern Uint32 mad_space_scene_24_vertex_arrays_colors_01[415];
extern NJS_TEX mad_space_scene_uvs_19[870];
extern GJS_ARRAY mad_space_scene_24_vertex_arrays[4];
extern GJS_MATERIAL mad_space_scene_materials_65[10];
extern Uint8 mad_space_scene_24_opaque_mesh_sets_display_list[2400];
extern Uint8 mad_space_scene_24_opaque_mesh_sets_display_list_01[4192];
extern GJS_MESHSET mad_space_scene_24_opaque_mesh_sets[2];
extern GJS_MODEL mad_space_scene_16_model;
extern GJS_OBJECT mad_space_scene_object_16;
extern NJS_TEXNAME mad_space_scene_13_texture_names[1];
extern NJS_TEXLIST mad_space_scene_texture_list_13;
extern Sint16 mad_space_scene_17_model_polygons[834];
extern CnkDiffuseStream114 mad_space_scene_25_vertices;
extern NJS_CNK_MODEL mad_space_scene_17_model;
extern NJS_CNK_OBJECT mad_space_scene_object_17;
extern NJS_TEXNAME mad_space_scene_14_texture_names[2];
extern NJS_TEXLIST mad_space_scene_texture_list_14;
extern Sint16 mad_space_scene_18_model_polygons[836];
extern CnkDiffuseStream114 mad_space_scene_26_vertices;
extern NJS_CNK_MODEL mad_space_scene_18_model;
extern NJS_CNK_OBJECT mad_space_scene_object_18;
extern NJS_TEXNAME mad_space_scene_15_texture_names[2];
extern NJS_TEXLIST mad_space_scene_texture_list_15;
extern Sint16 mad_space_scene_19_model_polygons[1286];
extern CnkDiffuseStream215 mad_space_scene_27_vertices;
extern NJS_CNK_MODEL mad_space_scene_19_model;
extern NJS_CNK_OBJECT mad_space_scene_object_19;
extern NJS_TEXNAME mad_space_scene_16_texture_names[11];
extern NJS_TEXLIST mad_space_scene_texture_list_16;
extern Sint16 mad_space_scene_20_model_polygons[3680];
extern CnkDiffuseStream867 mad_space_scene_28_vertices;
extern NJS_CNK_MODEL mad_space_scene_20_model;
extern NJS_CNK_OBJECT mad_space_scene_object_20;
extern NJS_TEXNAME mad_space_scene_17_texture_names[1];
extern NJS_TEXLIST mad_space_scene_texture_list_17;
extern Sint16 mad_space_scene_21_model_polygons[2768];
extern CnkDiffuseStream415 mad_space_scene_29_vertices;
extern NJS_CNK_MODEL mad_space_scene_21_model;
extern NJS_CNK_OBJECT mad_space_scene_object_21;

char mad_space_space128_9_name[11] __attribute__((aligned(4))) = "space128_9";

char mad_space_space256_1_name[11] __attribute__((aligned(4))) = "space256_1";

char mad_space_space32_4_name[10] __attribute__((aligned(4))) = "space32_4";

char mad_space_space32_7_name[10] __attribute__((aligned(4))) = "space32_7";

char mad_space_space512_1_name[11] __attribute__((aligned(4))) = "space512_1";

char mad_space_space512_2_name[11] __attribute__((aligned(4))) = "space512_2";

char mad_space_space64_18_name[11] __attribute__((aligned(4))) = "space64_18";

char mad_space_space64_19_name[11] __attribute__((aligned(4))) = "space64_19";

char mad_space_space64_20_name[11] __attribute__((aligned(4))) = "space64_20";

char mad_space_space64_9_name[10] __attribute__((aligned(4))) = "space64_9";

char mad_space_spacenbg128_name[12] __attribute__((aligned(4))) = "spacenbg128";

char mad_space_spacenbg64_name[11] __attribute__((aligned(4))) = "spacenbg64";

char mad_space_y_co8_11_name[9] __attribute__((aligned(4))) = "y_co8_11";

NJS_TEXNAME mad_space_scene_12_texture_names[18] = {
#include "assets/stg44D/mad_space_scene_12_texture_names.inc"
    { mad_space_scene_12_texture_names_fields_0(mad_space_point_paths_earth512_2_name) },
    { mad_space_scene_12_texture_names_fields_1(mad_space_point_paths_et64_3_name) },
    { mad_space_scene_12_texture_names_fields_2(mad_space_point_paths_meteo128_3_name) },
    { mad_space_scene_12_texture_names_fields_3(mad_space_point_paths_space128_17_name) },
    { mad_space_scene_12_texture_names_fields_4(mad_space_point_paths_space128_3_name) },
    { mad_space_scene_12_texture_names_fields_5(mad_space_space128_9_name) },
    { mad_space_scene_12_texture_names_fields_6(mad_space_space256_1_name) },
    { mad_space_scene_12_texture_names_fields_7(mad_space_space32_4_name) },
    { mad_space_scene_12_texture_names_fields_8(mad_space_space32_7_name) },
    { mad_space_scene_12_texture_names_fields_9(mad_space_space512_1_name) },
    { mad_space_scene_12_texture_names_fields_10(mad_space_space512_2_name) },
    { mad_space_scene_12_texture_names_fields_11(mad_space_space64_18_name) },
    { mad_space_scene_12_texture_names_fields_12(mad_space_space64_19_name) },
    { mad_space_scene_12_texture_names_fields_13(mad_space_space64_20_name) },
    { mad_space_scene_12_texture_names_fields_14(mad_space_space64_9_name) },
    { mad_space_scene_12_texture_names_fields_15(mad_space_spacenbg128_name) },
    { mad_space_scene_12_texture_names_fields_16(mad_space_spacenbg64_name) },
    { mad_space_scene_12_texture_names_fields_17(mad_space_y_co8_11_name) },
};

NJS_TEXLIST mad_space_scene_texture_list_12 = {
#include "assets/stg44D/mad_space_scene_texture_list_12.inc"
    mad_space_scene_texture_list_12_fields_0(mad_space_scene_12_texture_names)
};

NJS_POINT3 mad_space_scene_20_vertex_arrays_positions[114] = {
ASSET_mad_space_scene_20_vertex_arrays_positions
};

Uint32 mad_space_scene_20_vertex_arrays_colors_01[114] = {
ASSET_mad_space_scene_20_vertex_arrays_colors_01
};

NJS_TEX mad_space_scene_uvs_15[264] = {
ASSET_mad_space_scene_uvs_15
};

GJS_ARRAY mad_space_scene_20_vertex_arrays[4] = {
#include "assets/stg44D/mad_space_scene_20_vertex_arrays.inc"
    { mad_space_scene_20_vertex_arrays_fields_0(mad_space_scene_20_vertex_arrays_positions) },
    { mad_space_scene_20_vertex_arrays_fields_1(mad_space_scene_20_vertex_arrays_colors_01) },
    { mad_space_scene_20_vertex_arrays_fields_2(mad_space_scene_uvs_15) },
    { mad_space_scene_20_vertex_arrays_fields_3(NULL) },
};

GJS_MATERIAL mad_space_scene_materials_32[10] = {
ASSET_mad_space_scene_materials_32
};

GJS_MATERIAL mad_space_scene_materials_33[1] = {
ASSET_mad_space_scene_materials_33
};

GJS_MATERIAL mad_space_scene_materials_34[1] = {
ASSET_mad_space_scene_materials_34
};

#define GX_INDEX111(v0,v1,v2) v0,v1,v2
Uint8 mad_space_scene_20_transparent_mesh_sets_display_list[224] __attribute__((aligned(32))) = {
ASSET_mad_space_scene_20_transparent_mesh_sets_display_list
};

Uint8 mad_space_scene_20_transparent_mesh_sets_display_list_01[224] __attribute__((aligned(32))) = {
ASSET_mad_space_scene_20_transparent_mesh_sets_display_list_01
};

#define GX_INDEX112(v0,v1,v2) v0,v1,((v2)>>8)&255,(v2)&255
Uint8 mad_space_scene_20_transparent_mesh_sets_display_list_02[576] __attribute__((aligned(32))) = {
ASSET_mad_space_scene_20_transparent_mesh_sets_display_list_02
};

GJS_MESHSET mad_space_scene_20_transparent_mesh_sets[3] = {
#include "assets/stg44D/mad_space_scene_20_transparent_mesh_sets.inc"
    { mad_space_scene_20_transparent_mesh_sets_fields_0(mad_space_scene_materials_32, mad_space_scene_20_transparent_mesh_sets_display_list) },
    { mad_space_scene_20_transparent_mesh_sets_fields_1(mad_space_scene_materials_33, mad_space_scene_20_transparent_mesh_sets_display_list_01) },
    { mad_space_scene_20_transparent_mesh_sets_fields_2(mad_space_scene_materials_34, mad_space_scene_20_transparent_mesh_sets_display_list_02) },
};

GJS_MODEL mad_space_scene_12_model = {
#include "assets/stg44D/mad_space_scene_12_model.inc"
    mad_space_scene_12_model_fields_0(mad_space_scene_20_vertex_arrays, NULL, NULL, mad_space_scene_20_transparent_mesh_sets)
};

GJS_OBJECT mad_space_scene_object_12 = {
#include "assets/stg44D/mad_space_scene_object_12.inc"
    mad_space_scene_object_12_fields_0(&mad_space_scene_12_model, NULL, NULL)
};

NJS_POINT3 mad_space_scene_21_vertex_arrays_positions[114] = {
ASSET_mad_space_scene_21_vertex_arrays_positions
};

Uint32 mad_space_scene_21_vertex_arrays_colors_01[114] = {
ASSET_mad_space_scene_21_vertex_arrays_colors_01
};

NJS_TEX mad_space_scene_uvs_16[264] = {
ASSET_mad_space_scene_uvs_16
};

GJS_ARRAY mad_space_scene_21_vertex_arrays[4] = {
#include "assets/stg44D/mad_space_scene_21_vertex_arrays.inc"
    { mad_space_scene_21_vertex_arrays_fields_0(mad_space_scene_21_vertex_arrays_positions) },
    { mad_space_scene_21_vertex_arrays_fields_1(mad_space_scene_21_vertex_arrays_colors_01) },
    { mad_space_scene_21_vertex_arrays_fields_2(mad_space_scene_uvs_16) },
    { mad_space_scene_21_vertex_arrays_fields_3(NULL) },
};

GJS_MATERIAL mad_space_scene_materials_35[10] = {
ASSET_mad_space_scene_materials_35
};

GJS_MATERIAL mad_space_scene_materials_36[1] = {
ASSET_mad_space_scene_materials_36
};

GJS_MATERIAL mad_space_scene_materials_37[2] = {
ASSET_mad_space_scene_materials_37
};

Uint8 mad_space_scene_21_opaque_mesh_sets_display_list[224] __attribute__((aligned(32))) = {
ASSET_mad_space_scene_21_opaque_mesh_sets_display_list
};

Uint8 mad_space_scene_21_opaque_mesh_sets_display_list_01[224] __attribute__((aligned(32))) = {
ASSET_mad_space_scene_21_opaque_mesh_sets_display_list_01
};

Uint8 mad_space_scene_21_opaque_mesh_sets_display_list_02[576] __attribute__((aligned(32))) = {
ASSET_mad_space_scene_21_opaque_mesh_sets_display_list_02
};

GJS_MESHSET mad_space_scene_21_opaque_mesh_sets[3] = {
#include "assets/stg44D/mad_space_scene_21_opaque_mesh_sets.inc"
    { mad_space_scene_21_opaque_mesh_sets_fields_0(mad_space_scene_materials_35, mad_space_scene_21_opaque_mesh_sets_display_list) },
    { mad_space_scene_21_opaque_mesh_sets_fields_1(mad_space_scene_materials_36, mad_space_scene_21_opaque_mesh_sets_display_list_01) },
    { mad_space_scene_21_opaque_mesh_sets_fields_2(mad_space_scene_materials_37, mad_space_scene_21_opaque_mesh_sets_display_list_02) },
};

GJS_MODEL mad_space_scene_13_model = {
#include "assets/stg44D/mad_space_scene_13_model.inc"
    mad_space_scene_13_model_fields_0(mad_space_scene_21_vertex_arrays, NULL, mad_space_scene_21_opaque_mesh_sets, NULL)
};

GJS_OBJECT mad_space_scene_object_13 = {
#include "assets/stg44D/mad_space_scene_object_13.inc"
    mad_space_scene_object_13_fields_0(&mad_space_scene_13_model, NULL, NULL)
};

NJS_POINT3 mad_space_scene_22_vertex_arrays_positions[215] = {
ASSET_mad_space_scene_22_vertex_arrays_positions
};

Uint32 mad_space_scene_22_vertex_arrays_colors_01[215] = {
ASSET_mad_space_scene_22_vertex_arrays_colors_01
};

NJS_TEX mad_space_scene_uvs_17[416] = {
ASSET_mad_space_scene_uvs_17
};

GJS_ARRAY mad_space_scene_22_vertex_arrays[4] = {
#include "assets/stg44D/mad_space_scene_22_vertex_arrays.inc"
    { mad_space_scene_22_vertex_arrays_fields_0(mad_space_scene_22_vertex_arrays_positions) },
    { mad_space_scene_22_vertex_arrays_fields_1(mad_space_scene_22_vertex_arrays_colors_01) },
    { mad_space_scene_22_vertex_arrays_fields_2(mad_space_scene_uvs_17) },
    { mad_space_scene_22_vertex_arrays_fields_3(NULL) },
};

GJS_MATERIAL mad_space_scene_materials_38[10] = {
ASSET_mad_space_scene_materials_38
};

Uint8 mad_space_scene_22_opaque_mesh_sets_display_list[1728] __attribute__((aligned(32))) = {
ASSET_mad_space_scene_22_opaque_mesh_sets_display_list
};

GJS_MESHSET mad_space_scene_22_opaque_mesh_sets[1] = {
#include "assets/stg44D/mad_space_scene_22_opaque_mesh_sets.inc"
    { mad_space_scene_22_opaque_mesh_sets_fields_0(mad_space_scene_materials_38, mad_space_scene_22_opaque_mesh_sets_display_list) },
};

GJS_MATERIAL mad_space_scene_materials_39[10] = {
ASSET_mad_space_scene_materials_39
};

Uint8 mad_space_scene_22_transparent_mesh_sets_display_list[32] __attribute__((aligned(32))) = {
ASSET_mad_space_scene_22_transparent_mesh_sets_display_list
};

GJS_MESHSET mad_space_scene_22_transparent_mesh_sets[1] = {
#include "assets/stg44D/mad_space_scene_22_transparent_mesh_sets.inc"
    { mad_space_scene_22_transparent_mesh_sets_fields_0(mad_space_scene_materials_39, mad_space_scene_22_transparent_mesh_sets_display_list) },
};

GJS_MODEL mad_space_scene_14_model = {
#include "assets/stg44D/mad_space_scene_14_model.inc"
    mad_space_scene_14_model_fields_0(mad_space_scene_22_vertex_arrays, NULL, mad_space_scene_22_opaque_mesh_sets, mad_space_scene_22_transparent_mesh_sets)
};

GJS_OBJECT mad_space_scene_object_14 = {
#include "assets/stg44D/mad_space_scene_object_14.inc"
    mad_space_scene_object_14_fields_0(&mad_space_scene_14_model, NULL, NULL)
};

char mad_space_space128_2_name[11] __attribute__((aligned(4))) = "space128_2";

char mad_space_space128_4_name[11] __attribute__((aligned(4))) = "space128_4";

char mad_space_scene_16_space256_5_texture_name[11] __attribute__((aligned(4))) = "space256_5";

char mad_space_space256_7_name[11] __attribute__((aligned(4))) = "space256_7";

NJS_POINT3 mad_space_scene_23_vertex_arrays_positions[867] = {
ASSET_mad_space_scene_23_vertex_arrays_positions
};

Uint32 mad_space_scene_23_vertex_arrays_colors_01[867] = {
ASSET_mad_space_scene_23_vertex_arrays_colors_01
};

NJS_TEX mad_space_scene_uvs_18[1100] = {
ASSET_mad_space_scene_uvs_18
};

GJS_ARRAY mad_space_scene_23_vertex_arrays[4] = {
#include "assets/stg44D/mad_space_scene_23_vertex_arrays.inc"
    { mad_space_scene_23_vertex_arrays_fields_0(mad_space_scene_23_vertex_arrays_positions) },
    { mad_space_scene_23_vertex_arrays_fields_1(mad_space_scene_23_vertex_arrays_colors_01) },
    { mad_space_scene_23_vertex_arrays_fields_2(mad_space_scene_uvs_18) },
    { mad_space_scene_23_vertex_arrays_fields_3(NULL) },
};

GJS_MATERIAL mad_space_scene_materials_40[10] = {
ASSET_mad_space_scene_materials_40
};

GJS_MATERIAL mad_space_scene_materials_41[1] = {
ASSET_mad_space_scene_materials_41
};

GJS_MATERIAL mad_space_scene_materials_42[1] = {
ASSET_mad_space_scene_materials_42
};

GJS_MATERIAL mad_space_scene_materials_43[2] = {
ASSET_mad_space_scene_materials_43
};

GJS_MATERIAL mad_space_scene_materials_44[1] = {
ASSET_mad_space_scene_materials_44
};

GJS_MATERIAL mad_space_scene_materials_45[1] = {
ASSET_mad_space_scene_materials_45
};

GJS_MATERIAL mad_space_scene_materials_46[1] = {
ASSET_mad_space_scene_materials_46
};

GJS_MATERIAL mad_space_scene_materials_47[1] = {
ASSET_mad_space_scene_materials_47
};

GJS_MATERIAL mad_space_scene_materials_48[1] = {
ASSET_mad_space_scene_materials_48
};

GJS_MATERIAL mad_space_scene_materials_49[1] = {
ASSET_mad_space_scene_materials_49
};

GJS_MATERIAL mad_space_scene_materials_50[1] = {
ASSET_mad_space_scene_materials_50
};

GJS_MATERIAL mad_space_scene_materials_51[1] = {
ASSET_mad_space_scene_materials_51
};

GJS_MATERIAL mad_space_scene_materials_52[1] = {
ASSET_mad_space_scene_materials_52
};

GJS_MATERIAL mad_space_scene_materials_53[1] = {
ASSET_mad_space_scene_materials_53
};

GJS_MATERIAL mad_space_scene_materials_54[1] = {
ASSET_mad_space_scene_materials_54
};

GJS_MATERIAL mad_space_scene_materials_55[1] = {
ASSET_mad_space_scene_materials_55
};

GJS_MATERIAL mad_space_scene_materials_56[1] = {
ASSET_mad_space_scene_materials_56
};

GJS_MATERIAL mad_space_scene_materials_57[1] = {
ASSET_mad_space_scene_materials_57
};

GJS_MATERIAL mad_space_scene_materials_58[1] = {
ASSET_mad_space_scene_materials_58
};

GJS_MATERIAL mad_space_scene_materials_59[1] = {
ASSET_mad_space_scene_materials_59
};

GJS_MATERIAL mad_space_scene_materials_60[1] = {
ASSET_mad_space_scene_materials_60
};

GJS_MATERIAL mad_space_scene_materials_61[1] = {
ASSET_mad_space_scene_materials_61
};

GJS_MATERIAL mad_space_scene_materials_62[1] = {
ASSET_mad_space_scene_materials_62
};

GJS_MATERIAL mad_space_scene_materials_63[1] = {
ASSET_mad_space_scene_materials_63
};

GJS_MATERIAL mad_space_scene_materials_64[1] = {
ASSET_mad_space_scene_materials_64
};

#define GX_INDEX221(v0,v1,v2) ((v0)>>8)&255,(v0)&255,((v1)>>8)&255,(v1)&255,v2
Uint8 mad_space_scene_23_opaque_mesh_sets_display_list[192] __attribute__((aligned(32))) = {
ASSET_mad_space_scene_23_opaque_mesh_sets_display_list
};

Uint8 mad_space_scene_23_opaque_mesh_sets_display_list_01[512] __attribute__((aligned(32))) = {
ASSET_mad_space_scene_23_opaque_mesh_sets_display_list_01
};

Uint8 mad_space_scene_23_opaque_mesh_sets_display_list_02[480] __attribute__((aligned(32))) = {
ASSET_mad_space_scene_23_opaque_mesh_sets_display_list_02
};

#define GX_INDEX222(v0,v1,v2) ((v0)>>8)&255,(v0)&255,((v1)>>8)&255,(v1)&255,((v2)>>8)&255,(v2)&255
Uint8 mad_space_scene_23_opaque_mesh_sets_display_list_03[800] __attribute__((aligned(32))) = {
ASSET_mad_space_scene_23_opaque_mesh_sets_display_list_03
};

Uint8 mad_space_scene_23_opaque_mesh_sets_display_list_04[448] __attribute__((aligned(32))) = {
ASSET_mad_space_scene_23_opaque_mesh_sets_display_list_04
};

Uint8 mad_space_scene_23_opaque_mesh_sets_display_list_05[672] __attribute__((aligned(32))) = {
ASSET_mad_space_scene_23_opaque_mesh_sets_display_list_05
};

Uint8 mad_space_scene_23_opaque_mesh_sets_display_list_06[192] __attribute__((aligned(32))) = {
ASSET_mad_space_scene_23_opaque_mesh_sets_display_list_06
};

Uint8 mad_space_scene_23_opaque_mesh_sets_display_list_07[640] __attribute__((aligned(32))) = {
ASSET_mad_space_scene_23_opaque_mesh_sets_display_list_07
};

Uint8 mad_space_scene_23_opaque_mesh_sets_display_list_08[736] __attribute__((aligned(32))) = {
ASSET_mad_space_scene_23_opaque_mesh_sets_display_list_08
};

Uint8 mad_space_scene_23_opaque_mesh_sets_display_list_09[384] __attribute__((aligned(32))) = {
ASSET_mad_space_scene_23_opaque_mesh_sets_display_list_09
};

Uint8 mad_space_scene_23_opaque_mesh_sets_display_list_10[544] __attribute__((aligned(32))) = {
ASSET_mad_space_scene_23_opaque_mesh_sets_display_list_10
};

Uint8 mad_space_scene_23_opaque_mesh_sets_display_list_11[384] __attribute__((aligned(32))) = {
ASSET_mad_space_scene_23_opaque_mesh_sets_display_list_11
};

Uint8 mad_space_scene_23_opaque_mesh_sets_display_list_12[320] __attribute__((aligned(32))) = {
ASSET_mad_space_scene_23_opaque_mesh_sets_display_list_12
};

Uint8 mad_space_scene_23_opaque_mesh_sets_display_list_13[192] __attribute__((aligned(32))) = {
ASSET_mad_space_scene_23_opaque_mesh_sets_display_list_13
};

Uint8 mad_space_scene_23_opaque_mesh_sets_display_list_14[192] __attribute__((aligned(32))) = {
ASSET_mad_space_scene_23_opaque_mesh_sets_display_list_14
};

Uint8 mad_space_scene_23_opaque_mesh_sets_display_list_15[320] __attribute__((aligned(32))) = {
ASSET_mad_space_scene_23_opaque_mesh_sets_display_list_15
};

Uint8 mad_space_scene_23_opaque_mesh_sets_display_list_16[192] __attribute__((aligned(32))) = {
ASSET_mad_space_scene_23_opaque_mesh_sets_display_list_16
};

Uint8 mad_space_scene_23_opaque_mesh_sets_display_list_17[384] __attribute__((aligned(32))) = {
ASSET_mad_space_scene_23_opaque_mesh_sets_display_list_17
};

Uint8 mad_space_scene_23_opaque_mesh_sets_display_list_18[224] __attribute__((aligned(32))) = {
ASSET_mad_space_scene_23_opaque_mesh_sets_display_list_18
};

Uint8 mad_space_scene_23_opaque_mesh_sets_display_list_19[128] __attribute__((aligned(32))) = {
ASSET_mad_space_scene_23_opaque_mesh_sets_display_list_19
};

Uint8 mad_space_scene_23_opaque_mesh_sets_display_list_20[160] __attribute__((aligned(32))) = {
ASSET_mad_space_scene_23_opaque_mesh_sets_display_list_20
};

Uint8 mad_space_scene_23_opaque_mesh_sets_display_list_21[96] __attribute__((aligned(32))) = {
ASSET_mad_space_scene_23_opaque_mesh_sets_display_list_21
};

Uint8 mad_space_scene_23_opaque_mesh_sets_display_list_22[128] __attribute__((aligned(32))) = {
ASSET_mad_space_scene_23_opaque_mesh_sets_display_list_22
};

Uint8 mad_space_scene_23_opaque_mesh_sets_display_list_23[64] __attribute__((aligned(32))) = {
ASSET_mad_space_scene_23_opaque_mesh_sets_display_list_23
};

Uint8 mad_space_scene_23_opaque_mesh_sets_display_list_24[320] __attribute__((aligned(32))) = {
ASSET_mad_space_scene_23_opaque_mesh_sets_display_list_24
};

Uint8 mad_space_scene_23_opaque_mesh_sets_display_list_25[256] __attribute__((aligned(32))) = {
ASSET_mad_space_scene_23_opaque_mesh_sets_display_list_25
};

GJS_MESHSET mad_space_scene_23_opaque_mesh_sets[26] = {
#include "assets/stg44D/mad_space_scene_23_opaque_mesh_sets.inc"
    { mad_space_scene_23_opaque_mesh_sets_fields_0(mad_space_scene_materials_40, mad_space_scene_23_opaque_mesh_sets_display_list) },
    { mad_space_scene_23_opaque_mesh_sets_fields_1(mad_space_scene_materials_41, mad_space_scene_23_opaque_mesh_sets_display_list_01) },
    { mad_space_scene_23_opaque_mesh_sets_fields_2(mad_space_scene_materials_42, mad_space_scene_23_opaque_mesh_sets_display_list_02) },
    { mad_space_scene_23_opaque_mesh_sets_fields_3(mad_space_scene_materials_43, mad_space_scene_23_opaque_mesh_sets_display_list_03) },
    { mad_space_scene_23_opaque_mesh_sets_fields_4(mad_space_scene_materials_44, mad_space_scene_23_opaque_mesh_sets_display_list_04) },
    { mad_space_scene_23_opaque_mesh_sets_fields_5(mad_space_scene_materials_45, mad_space_scene_23_opaque_mesh_sets_display_list_05) },
    { mad_space_scene_23_opaque_mesh_sets_fields_6(mad_space_scene_materials_46, mad_space_scene_23_opaque_mesh_sets_display_list_06) },
    { mad_space_scene_23_opaque_mesh_sets_fields_7(mad_space_scene_materials_47, mad_space_scene_23_opaque_mesh_sets_display_list_07) },
    { mad_space_scene_23_opaque_mesh_sets_fields_8(mad_space_scene_materials_48, mad_space_scene_23_opaque_mesh_sets_display_list_08) },
    { mad_space_scene_23_opaque_mesh_sets_fields_9(mad_space_scene_materials_49, mad_space_scene_23_opaque_mesh_sets_display_list_09) },
    { mad_space_scene_23_opaque_mesh_sets_fields_10(mad_space_scene_materials_50, mad_space_scene_23_opaque_mesh_sets_display_list_10) },
    { mad_space_scene_23_opaque_mesh_sets_fields_11(mad_space_scene_materials_51, mad_space_scene_23_opaque_mesh_sets_display_list_11) },
    { mad_space_scene_23_opaque_mesh_sets_fields_12(mad_space_scene_materials_52, mad_space_scene_23_opaque_mesh_sets_display_list_12) },
    { mad_space_scene_23_opaque_mesh_sets_fields_13(mad_space_scene_materials_53, mad_space_scene_23_opaque_mesh_sets_display_list_13) },
    { mad_space_scene_23_opaque_mesh_sets_fields_14(mad_space_scene_materials_54, mad_space_scene_23_opaque_mesh_sets_display_list_14) },
    { mad_space_scene_23_opaque_mesh_sets_fields_15(mad_space_scene_materials_55, mad_space_scene_23_opaque_mesh_sets_display_list_15) },
    { mad_space_scene_23_opaque_mesh_sets_fields_16(mad_space_scene_materials_56, mad_space_scene_23_opaque_mesh_sets_display_list_16) },
    { mad_space_scene_23_opaque_mesh_sets_fields_17(mad_space_scene_materials_57, mad_space_scene_23_opaque_mesh_sets_display_list_17) },
    { mad_space_scene_23_opaque_mesh_sets_fields_18(mad_space_scene_materials_58, mad_space_scene_23_opaque_mesh_sets_display_list_18) },
    { mad_space_scene_23_opaque_mesh_sets_fields_19(mad_space_scene_materials_59, mad_space_scene_23_opaque_mesh_sets_display_list_19) },
    { mad_space_scene_23_opaque_mesh_sets_fields_20(mad_space_scene_materials_60, mad_space_scene_23_opaque_mesh_sets_display_list_20) },
    { mad_space_scene_23_opaque_mesh_sets_fields_21(mad_space_scene_materials_61, mad_space_scene_23_opaque_mesh_sets_display_list_21) },
    { mad_space_scene_23_opaque_mesh_sets_fields_22(mad_space_scene_materials_62, mad_space_scene_23_opaque_mesh_sets_display_list_22) },
    { mad_space_scene_23_opaque_mesh_sets_fields_23(NULL, mad_space_scene_23_opaque_mesh_sets_display_list_23) },
    { mad_space_scene_23_opaque_mesh_sets_fields_24(mad_space_scene_materials_63, mad_space_scene_23_opaque_mesh_sets_display_list_24) },
    { mad_space_scene_23_opaque_mesh_sets_fields_25(mad_space_scene_materials_64, mad_space_scene_23_opaque_mesh_sets_display_list_25) },
};

GJS_MODEL mad_space_scene_15_model = {
#include "assets/stg44D/mad_space_scene_15_model.inc"
    mad_space_scene_15_model_fields_0(mad_space_scene_23_vertex_arrays, NULL, mad_space_scene_23_opaque_mesh_sets, NULL)
};

GJS_OBJECT mad_space_scene_object_15 = {
#include "assets/stg44D/mad_space_scene_object_15.inc"
    mad_space_scene_object_15_fields_0(&mad_space_scene_15_model, NULL, NULL)
};

NJS_POINT3 mad_space_scene_24_vertex_arrays_positions[415] = {
ASSET_mad_space_scene_24_vertex_arrays_positions
};

Uint32 mad_space_scene_24_vertex_arrays_colors_01[415] = {
ASSET_mad_space_scene_24_vertex_arrays_colors_01
};

NJS_TEX mad_space_scene_uvs_19[870] = {
ASSET_mad_space_scene_uvs_19
};

GJS_ARRAY mad_space_scene_24_vertex_arrays[4] = {
#include "assets/stg44D/mad_space_scene_24_vertex_arrays.inc"
    { mad_space_scene_24_vertex_arrays_fields_0(mad_space_scene_24_vertex_arrays_positions) },
    { mad_space_scene_24_vertex_arrays_fields_1(mad_space_scene_24_vertex_arrays_colors_01) },
    { mad_space_scene_24_vertex_arrays_fields_2(mad_space_scene_uvs_19) },
    { mad_space_scene_24_vertex_arrays_fields_3(NULL) },
};

GJS_MATERIAL mad_space_scene_materials_65[10] = {
ASSET_mad_space_scene_materials_65
};

Uint8 mad_space_scene_24_opaque_mesh_sets_display_list[2400] __attribute__((aligned(32))) = {
ASSET_mad_space_scene_24_opaque_mesh_sets_display_list
};

Uint8 mad_space_scene_24_opaque_mesh_sets_display_list_01[4192] __attribute__((aligned(32))) = {
ASSET_mad_space_scene_24_opaque_mesh_sets_display_list_01
};

GJS_MESHSET mad_space_scene_24_opaque_mesh_sets[2] = {
#include "assets/stg44D/mad_space_scene_24_opaque_mesh_sets.inc"
    { mad_space_scene_24_opaque_mesh_sets_fields_0(mad_space_scene_materials_65, mad_space_scene_24_opaque_mesh_sets_display_list) },
    { mad_space_scene_24_opaque_mesh_sets_fields_1(NULL, mad_space_scene_24_opaque_mesh_sets_display_list_01) },
};

GJS_MODEL mad_space_scene_16_model = {
#include "assets/stg44D/mad_space_scene_16_model.inc"
    mad_space_scene_16_model_fields_0(mad_space_scene_24_vertex_arrays, NULL, mad_space_scene_24_opaque_mesh_sets, NULL)
};

GJS_OBJECT mad_space_scene_object_16 = {
#include "assets/stg44D/mad_space_scene_object_16.inc"
    mad_space_scene_object_16_fields_0(&mad_space_scene_16_model, NULL, NULL)
};

NJS_TEXNAME mad_space_scene_13_texture_names[1] = {
#include "assets/stg44D/mad_space_scene_13_texture_names.inc"
    { mad_space_scene_13_texture_names_fields_0(mad_space_spacenbg64_name) },
};

NJS_TEXLIST mad_space_scene_texture_list_13 = {
#include "assets/stg44D/mad_space_scene_texture_list_13.inc"
    mad_space_scene_texture_list_13_fields_0(mad_space_scene_13_texture_names)
};

Sint16 mad_space_scene_17_model_polygons[834] = {
ASSET_mad_space_scene_17_model_polygons
};

CnkDiffuseStream114 mad_space_scene_25_vertices = {
ASSET_mad_space_scene_25_vertices
};

NJS_CNK_MODEL mad_space_scene_17_model = {
#include "assets/stg44D/mad_space_scene_17_model.inc"
    mad_space_scene_17_model_fields_0((Sint32*)&mad_space_scene_25_vertices, mad_space_scene_17_model_polygons)
};

NJS_CNK_OBJECT mad_space_scene_object_17 = {
#include "assets/stg44D/mad_space_scene_object_17.inc"
    mad_space_scene_object_17_fields_0(&mad_space_scene_17_model, NULL, NULL)
};

NJS_TEXNAME mad_space_scene_14_texture_names[2] = {
#include "assets/stg44D/mad_space_scene_14_texture_names.inc"
    { mad_space_scene_14_texture_names_fields_0(mad_space_spacenbg128_name) },
    { mad_space_scene_14_texture_names_fields_1(mad_space_spacenbg64_name) },
};

NJS_TEXLIST mad_space_scene_texture_list_14 = {
#include "assets/stg44D/mad_space_scene_texture_list_14.inc"
    mad_space_scene_texture_list_14_fields_0(mad_space_scene_14_texture_names)
};

Sint16 mad_space_scene_18_model_polygons[836] = {
ASSET_mad_space_scene_18_model_polygons
};

CnkDiffuseStream114 mad_space_scene_26_vertices = {
ASSET_mad_space_scene_26_vertices
};

NJS_CNK_MODEL mad_space_scene_18_model = {
#include "assets/stg44D/mad_space_scene_18_model.inc"
    mad_space_scene_18_model_fields_0((Sint32*)&mad_space_scene_26_vertices, mad_space_scene_18_model_polygons)
};

NJS_CNK_OBJECT mad_space_scene_object_18 = {
#include "assets/stg44D/mad_space_scene_object_18.inc"
    mad_space_scene_object_18_fields_0(&mad_space_scene_18_model, NULL, NULL)
};

NJS_TEXNAME mad_space_scene_15_texture_names[2] = {
#include "assets/stg44D/mad_space_scene_15_texture_names.inc"
    { mad_space_scene_15_texture_names_fields_0(mad_space_point_paths_earth512_2_name) },
    { mad_space_scene_15_texture_names_fields_1(mad_space_y_co8_11_name) },
};

NJS_TEXLIST mad_space_scene_texture_list_15 = {
#include "assets/stg44D/mad_space_scene_texture_list_15.inc"
    mad_space_scene_texture_list_15_fields_0(mad_space_scene_15_texture_names)
};

Sint16 mad_space_scene_19_model_polygons[1286] = {
ASSET_mad_space_scene_19_model_polygons
};

CnkDiffuseStream215 mad_space_scene_27_vertices = {
ASSET_mad_space_scene_27_vertices
};

NJS_CNK_MODEL mad_space_scene_19_model = {
#include "assets/stg44D/mad_space_scene_19_model.inc"
    mad_space_scene_19_model_fields_0((Sint32*)&mad_space_scene_27_vertices, mad_space_scene_19_model_polygons)
};

NJS_CNK_OBJECT mad_space_scene_object_19 = {
#include "assets/stg44D/mad_space_scene_object_19.inc"
    mad_space_scene_object_19_fields_0(&mad_space_scene_19_model, NULL, NULL)
};

NJS_TEXNAME mad_space_scene_16_texture_names[11] = {
#include "assets/stg44D/mad_space_scene_16_texture_names.inc"
    { mad_space_scene_16_texture_names_fields_0(mad_space_point_paths_et64_3_name) },
    { mad_space_scene_16_texture_names_fields_1(mad_space_point_paths_space128_17_name) },
    { mad_space_scene_16_texture_names_fields_2(mad_space_space128_2_name) },
    { mad_space_scene_16_texture_names_fields_3(mad_space_space128_4_name) },
    { mad_space_scene_16_texture_names_fields_4(mad_space_scene_16_space256_5_texture_name) },
    { mad_space_scene_16_texture_names_fields_5(mad_space_space256_7_name) },
    { mad_space_scene_16_texture_names_fields_6(mad_space_space32_4_name) },
    { mad_space_scene_16_texture_names_fields_7(mad_space_space32_7_name) },
    { mad_space_scene_16_texture_names_fields_8(mad_space_space512_2_name) },
    { mad_space_scene_16_texture_names_fields_9(mad_space_space64_19_name) },
    { mad_space_scene_16_texture_names_fields_10(mad_space_space64_20_name) },
};

NJS_TEXLIST mad_space_scene_texture_list_16 = {
#include "assets/stg44D/mad_space_scene_texture_list_16.inc"
    mad_space_scene_texture_list_16_fields_0(mad_space_scene_16_texture_names)
};

Sint16 mad_space_scene_20_model_polygons[3680] = {
ASSET_mad_space_scene_20_model_polygons
};

CnkDiffuseStream867 mad_space_scene_28_vertices = {
ASSET_mad_space_scene_28_vertices
};

NJS_CNK_MODEL mad_space_scene_20_model = {
#include "assets/stg44D/mad_space_scene_20_model.inc"
    mad_space_scene_20_model_fields_0((Sint32*)&mad_space_scene_28_vertices, mad_space_scene_20_model_polygons)
};

NJS_CNK_OBJECT mad_space_scene_object_20 = {
#include "assets/stg44D/mad_space_scene_object_20.inc"
    mad_space_scene_object_20_fields_0(&mad_space_scene_20_model, NULL, NULL)
};

NJS_TEXNAME mad_space_scene_17_texture_names[1] = {
#include "assets/stg44D/mad_space_scene_17_texture_names.inc"
    { mad_space_scene_17_texture_names_fields_0(mad_space_point_paths_meteo128_3_name) },
};

NJS_TEXLIST mad_space_scene_texture_list_17 = {
#include "assets/stg44D/mad_space_scene_texture_list_17.inc"
    mad_space_scene_texture_list_17_fields_0(mad_space_scene_17_texture_names)
};

Sint16 mad_space_scene_21_model_polygons[2768] = {
ASSET_mad_space_scene_21_model_polygons
};

CnkDiffuseStream415 mad_space_scene_29_vertices = {
ASSET_mad_space_scene_29_vertices
};

NJS_CNK_MODEL mad_space_scene_21_model = {
#include "assets/stg44D/mad_space_scene_21_model.inc"
    mad_space_scene_21_model_fields_0((Sint32*)&mad_space_scene_29_vertices, mad_space_scene_21_model_polygons)
};

NJS_CNK_OBJECT mad_space_scene_object_21 = {
#include "assets/stg44D/mad_space_scene_object_21.inc"
    mad_space_scene_object_21_fields_0(&mad_space_scene_21_model, NULL, NULL)
};

#include "samt/sonic/texture.h"
#include "samt/ninja/njbasic.h"

extern NJS_TEXLIST mad_space_scene_texture_list_01_01;

NJS_TEXLIST *mad_space_scene_texture_list_table_08[6] = {
#include "assets/stg44D/mad_space_scene_texture_list_table_08.inc"
    mad_space_scene_texture_list_table_08_fields_0(&mad_space_scene_texture_list_14, &mad_space_scene_texture_list_13, &mad_space_scene_texture_list_16, &mad_space_scene_texture_list_15, &mad_space_scene_texture_list_17),
};

NJS_TEXLIST **mad_space_scene_texture_list_table_09[2] = { mad_space_scene_texture_list_table_08, NULL };

char mad_space_bgtex44_name[8] __attribute__((aligned(4))) = "bgtex44";

TEX_PVMTABLE mad_space_scene_texture_archives[3] = {
    { mad_space_bgtex44_name, &mad_space_scene_texture_list_12 },
    { NULL, &mad_space_scene_texture_list_01_01 },
    { NULL, NULL },
};

NJS_MATERIAL mad_space_scene_materials_28_01[1] = {
ASSET_mad_space_scene_materials_28_01
};

Sint16 mad_space_scene_mesh_sets_28_polygon_indices[27] = {
ASSET_mad_space_scene_mesh_sets_28_polygon_indices
};

NJS_MESHSET_GC24 mad_space_scene_mesh_sets_28[1] = {
#include "assets/stg44D/mad_space_scene_mesh_sets_28.inc"
    { mad_space_scene_mesh_sets_28_fields_0(mad_space_scene_mesh_sets_28_polygon_indices, NULL, NULL, NULL, NULL) },
};

#include "assets/stg44D/stage_boundary_vertic.inc"

#include "samt/core.h"

#include "samt/ninja/njbasic.h"
#include <stddef.h>
#include "samt/ninja/njcommon.h"

NJS_POINT3 mad_space_scene_positions_72[13] = {
ASSET_mad_space_scene_positions_72
};

NJS_VECTOR mad_space_scene_normals_05[13] = {
ASSET_mad_space_scene_normals_05
};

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
/* PC SDK calling-convention decoration is empty for the original GC EABI. */
#ifndef __cdecl
#define __cdecl
#endif
#include "samt/sonic/set.h"
#include "samt/sonic/texture.h"
#include "samt/sonic/light.h"
#include "samt/sonic/path.h"
/* Binding fields0 and8 have unknown historical roles; these are real globally addressed resource records, not padding. */
typedef char CheckSize_StageItemTableGC[(sizeof(StageItemTableGC) == 8) ? 1 : -1];
typedef char CheckSize_StagePlayerRegion[(sizeof(StagePlayerRegion) == 8) ? 1 : -1];
typedef char CheckSize_StageAxisMap[(sizeof(StageAxisMap) == 12) ? 1 : -1];
typedef char CheckSize_SpringAssetBinding[(sizeof(SpringAssetBinding) == 16) ? 1 : -1];
typedef char CheckSize_ClipTextureBinding[(sizeof(ClipTextureBinding) == 16) ? 1 : -1];
/* Original GC basic mesh records are24 bytes; the later SDK extension pointer is absent. */
#include "OBJECT/chunk_geometry.h"
typedef char CheckSize_NJS_MESHSET_GC24[(sizeof(NJS_MESHSET_GC24) == 24) ? 1 : -1];
typedef char CheckSize_CONTROL_SLOT[(sizeof(CONTROL_SLOT) == 8) ? 1 : -1];
typedef char CheckSize_TextureListReference[(sizeof(TextureListReference) == 8) ? 1 : -1];
typedef char CheckSize_CnkNormalVertex[(sizeof(CnkNormalVertex) == 24) ? 1 : -1];
typedef char CheckSize_CnkDiffuseVertex[(sizeof(CnkDiffuseVertex) == 16) ? 1 : -1];
#define GX_PRIMITIVE(command,count) command, ((count)>>8)&255, (count)&255
#define GX_INDEX3(position,normal,uv) position,normal,uv
extern NJS_MATERIAL mad_space_scene_materials_28_01[1];
extern NJS_MESHSET_GC24 mad_space_scene_mesh_sets_28[1];
extern NJS_POINT3 mad_space_scene_positions_72[13];
extern NJS_VECTOR mad_space_scene_normals_05[13];
extern NJS_MODEL mad_space_scene_249_model;
extern NJS_OBJECT mad_space_scene_object_249;

NJS_MODEL mad_space_scene_249_model = {
#include "assets/stg44D/mad_space_scene_249_model.inc"
    mad_space_scene_249_model_fields_0(mad_space_scene_positions_72, mad_space_scene_normals_05, (NJS_MESHSET*)&mad_space_scene_mesh_sets_28, mad_space_scene_materials_28_01)
};

NJS_OBJECT mad_space_scene_object_249 = {
#include "assets/stg44D/mad_space_scene_object_249.inc"
    mad_space_scene_object_249_fields_0(&mad_space_scene_249_model, NULL, NULL)
};

#include "assets/stg44D/stage_display_and_subprogram_data.inc"

#include "samt/core.h"

#include "samt/sonic/player.h"
#include "samt/ninja/njcommon.h"
#include "samt/ninja/njdraw.h"
#include "samt/sonic/c_colli/ccl_info.h"
#include "samt/sonic/light.h"
#include <stddef.h>
#include "samt/sonic/file_ctl.h"
#include "samt/ninja/njchunk.h"
#include "samt/sonic/uvcng.h"
#include "samt/ninja/njtexture.h"

typedef struct MaterialEffectResource {
    NJS_CNK_OBJECT *object;
    UVCHANGEINFO *scroll;
    s32 vRate;
    s32 uRate;
} MaterialEffectResource;
size_assert(MaterialEffectResource, 16);


size_assert(ClipTextureBinding, 16);
extern NJS_OBJECT mad_space_scene_object_249;
extern void MadSpaceInit(void);
extern void MadSpaceExit(void);
extern void MadSpaceExec(task *tp);
extern NJS_CNK_OBJECT mad_space_scene_object_165;
extern NJS_CNK_OBJECT mad_space_scene_object_166;
extern NJS_CNK_OBJECT mad_space_scene_object_167;
extern NJS_CNK_OBJECT mad_space_scene_object_168;
extern NJS_CNK_OBJECT mad_space_scene_object_169;
extern NJS_CNK_OBJECT mad_space_scene_object_170;
extern NJS_CNK_OBJECT mad_space_scene_object_171;
extern NJS_CNK_OBJECT mad_space_scene_object_172;
extern NJS_CNK_OBJECT mad_space_scene_object_173;
extern NJS_CNK_OBJECT mad_space_scene_object_174;
extern NJS_CNK_OBJECT mad_space_scene_object_175;
extern NJS_CNK_OBJECT mad_space_scene_object_176;
extern NJS_CNK_OBJECT mad_space_scene_object_177;
extern NJS_CNK_OBJECT mad_space_scene_object_178;
extern NJS_CNK_OBJECT mad_space_scene_object_179;
extern NJS_CNK_OBJECT mad_space_scene_object_180;
extern NJS_TEXLIST mad_space_scene_texture_list_15;
extern NJS_TEXLIST mad_space_scene_texture_list_16;
extern NJS_TEXLIST mad_space_scene_texture_list_14;
extern NJS_TEXLIST mad_space_scene_texture_list_13;
extern NJS_TEXLIST mad_space_scene_texture_list_17;

PL_KILLCOLLI MadSpaceStageDisplayAndSubprogramPlKillcolliValues[2] = {
#include "assets/stg44D/MadSpaceStageDisplayAndSubprogramPlKillcolliValues.inc"
    { MadSpaceStageDisplayAndSubprogramPlKillcolliValues_fields_0(&mad_space_scene_object_249) },
    { MadSpaceStageDisplayAndSubprogramPlKillcolliValues_fields_1(NULL) },
};

LIGHT MadSpaceStageDisplayAndSubprogramLightingValues[2] = {
ASSET_MadSpaceStageDisplayAndSubprogramLightingValues
};

SUBPRG_HEADER StageSubprogram = {
    "STG44   ", 0, { MadSpaceInit, MadSpaceExit, MadSpaceExec },
};

char stg44_stg44_light_bin_name[16] __attribute__((aligned(4))) = "stg44_light.bin";

char stg44_m_space_adx_name[12] __attribute__((aligned(4))) = "m_space.adx";

char stg44_bg_exec_name[7] __attribute__((aligned(4))) = "BgExec";

char stg44_eh0044_name[7] __attribute__((aligned(4))) = "eh0044";

char stg44_mh0044_name[7] __attribute__((aligned(4))) = "mh0044";

char stg44_bh0044_name[7] __attribute__((aligned(4))) = "bh0044";

char stg44_stg44_fog_a_bin_name[15] __attribute__((aligned(4))) = "stg44_fogA.bin";

char stg44_stg44_fog_b_bin_name[15] __attribute__((aligned(4))) = "stg44_fogB.bin";

char stg44_se_ac_mp_mlt_name[13] __attribute__((aligned(4))) = "se_ac_mp.mlt";

char stg44_obj_set_man_exec_name[14] __attribute__((aligned(4))) = "ObjSetManExec";

MaterialEffectResource MadSpaceStageDisplayAndSubprogramMaterialEffectResourceValues[17] = {
    { &mad_space_scene_object_165, 0x00000000u, 0, -1 },
    { &mad_space_scene_object_166, 0x00000000u, 0, -1 },
    { &mad_space_scene_object_167, 0x00000000u, 0, -1 },
    { &mad_space_scene_object_168, 0x00000000u, 0, -1 },
    { &mad_space_scene_object_169, 0x00000000u, 0, -1 },
    { &mad_space_scene_object_170, 0x00000000u, 0, -1 },
    { &mad_space_scene_object_171, 0x00000000u, 0, -1 },
    { &mad_space_scene_object_179, 0x00000000u, 0, -1 },
    { &mad_space_scene_object_180, 0x00000000u, 0, -1 },
    { &mad_space_scene_object_172, 0x00000000u, 0, -1 },
    { &mad_space_scene_object_180, 0x00000000u, 0, -1 },
    { &mad_space_scene_object_178, 0x00000000u, 0, -1 },
    { &mad_space_scene_object_177, 0x00000000u, 0, -1 },
    { &mad_space_scene_object_176, 0x00000000u, 0, -1 },
    { &mad_space_scene_object_175, 0x00000000u, 0, -1 },
    { &mad_space_scene_object_174, 0x00000000u, 0, -1 },
    { &mad_space_scene_object_173, 0x00000000u, 0, -1 },
};

u32 MadSpaceStageDisplayAndSubprogramUnsignedWord_01 =
ASSET_MadSpaceStageDisplayAndSubprogramUnsignedWord_01
;

u32 MadSpaceStageDisplayAndSubprogramUnsignedWord_02 =
ASSET_MadSpaceStageDisplayAndSubprogramUnsignedWord_02
;

s32 MadSpaceStageDisplayAndSubprogramSignedWord_01 =
ASSET_MadSpaceStageDisplayAndSubprogramSignedWord_01
;

s32 MadSpaceStageDisplayAndSubprogramSignedWord_02 =
ASSET_MadSpaceStageDisplayAndSubprogramSignedWord_02
;

f32 MadSpaceStageDisplayAndSubprogramFloatValue_01 =
ASSET_MadSpaceStageDisplayAndSubprogramFloatValue_01
;

f32 MadSpaceStageDisplayAndSubprogramFloatValue_02 =
ASSET_MadSpaceStageDisplayAndSubprogramFloatValue_02
;

ClipTextureBinding stg44_draw_background_pointer_table[5] = {
#include "assets/stg44D/stg44_draw_background_pointer_table.inc"
    { stg44_draw_background_pointer_table_fields_0(&mad_space_scene_texture_list_15, NULL) },
    { stg44_draw_background_pointer_table_fields_1(&mad_space_scene_texture_list_16, NULL) },
    { stg44_draw_background_pointer_table_fields_2(&mad_space_scene_texture_list_14, NULL) },
    { stg44_draw_background_pointer_table_fields_3(&mad_space_scene_texture_list_13, NULL) },
    { stg44_draw_background_pointer_table_fields_4(&mad_space_scene_texture_list_17, NULL) },
};

s32 MadSpaceStageDisplayAndSubprogramSignedWord_03 =
ASSET_MadSpaceStageDisplayAndSubprogramSignedWord_03
;

s32 MadSpaceStageDisplayAndSubprogramSignedWord_04 =
ASSET_MadSpaceStageDisplayAndSubprogramSignedWord_04
;

s32 MadSpaceStageDisplayAndSubprogramSignedWord_05 =
ASSET_MadSpaceStageDisplayAndSubprogramSignedWord_05
;

s32 MadSpaceStageDisplayAndSubprogramSignedWord_06 =
ASSET_MadSpaceStageDisplayAndSubprogramSignedWord_06
;

s32 MadSpaceStageDisplayAndSubprogramSignedWord_07 =
ASSET_MadSpaceStageDisplayAndSubprogramSignedWord_07
;

f32 MadSpaceStageDisplayAndSubprogramFloatValue_03 =
ASSET_MadSpaceStageDisplayAndSubprogramFloatValue_03
;

f32 MadSpaceStageDisplayAndSubprogramFloatValue_04 =
ASSET_MadSpaceStageDisplayAndSubprogramFloatValue_04
;

f32 MadSpaceStageDisplayAndSubprogramFloatValue_05 =
ASSET_MadSpaceStageDisplayAndSubprogramFloatValue_05
;

f32 MadSpaceStageDisplayAndSubprogramFloatValue_06 =
ASSET_MadSpaceStageDisplayAndSubprogramFloatValue_06
;

f32 MadSpaceStageDisplayAndSubprogramFloatValue_07 =
ASSET_MadSpaceStageDisplayAndSubprogramFloatValue_07
;

#include "samt/core.h"

f32 MadSpaceStageDisplayAndSubprogramFloatValue_08 =
ASSET_MadSpaceStageDisplayAndSubprogramFloatValue_08
;
