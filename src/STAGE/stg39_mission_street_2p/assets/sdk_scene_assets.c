#include "assets/stg39D/sdk_scene_assets.inc"

#include "OBJECT/chunk_geometry.h"
#include "samt/ninja/gjmodel.h"
#include "samt/ninja/njmotion.h"

/* SDK scene geometry and resource records, in original order. */
typedef struct CnkDiffuseStream11 {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[11];
    Uint32 end;
} CnkDiffuseStream11;
size_assert(CnkDiffuseStream11, 188);

typedef struct CnkDiffuseStream112 {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[112];
    Uint32 end;
} CnkDiffuseStream112;
size_assert(CnkDiffuseStream112, 1804);

typedef struct CnkDiffuseStream123 {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[123];
    Uint32 end;
} CnkDiffuseStream123;
size_assert(CnkDiffuseStream123, 1980);

typedef struct CnkDiffuseStream128 {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[128];
    Uint32 end;
} CnkDiffuseStream128;
size_assert(CnkDiffuseStream128, 2060);

typedef struct CnkDiffuseStream129 {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[129];
    Uint32 end;
} CnkDiffuseStream129;
size_assert(CnkDiffuseStream129, 2076);

typedef struct CnkDiffuseStream135 {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[135];
    Uint32 end;
} CnkDiffuseStream135;
size_assert(CnkDiffuseStream135, 2172);

typedef struct CnkDiffuseStream15 {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[15];
    Uint32 end;
} CnkDiffuseStream15;
size_assert(CnkDiffuseStream15, 252);

typedef struct CnkDiffuseStream322 {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[322];
    Uint32 end;
} CnkDiffuseStream322;
size_assert(CnkDiffuseStream322, 5164);

typedef struct CnkDiffuseStream62 {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[62];
    Uint32 end;
} CnkDiffuseStream62;
size_assert(CnkDiffuseStream62, 1004);

typedef struct CnkDiffuseStream63 {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[63];
    Uint32 end;
} CnkDiffuseStream63;
size_assert(CnkDiffuseStream63, 1020);

typedef struct CnkDiffuseStream86 {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[86];
    Uint32 end;
} CnkDiffuseStream86;
size_assert(CnkDiffuseStream86, 1388);

extern char sdk_scene_assets_miu128_rh002_name[13];
extern char mission_2p_sdk_miu32_rh004_name[12];
extern char mission_2p_sdk_miu64_rh009_name[12];
extern char mission_2p_sdk_shcity128_1_name[12];
extern char mission_2p_sdk_shcity128_10_name[13];
extern char mission_2p_sdk_shcity128_11_name[13];
extern char mission_2p_sdk_shcity128_12_name[13];
extern char mission_2p_sdk_shcity128_14_name[13];
extern char mission_2p_sdk_shcity128_2_name[12];
extern char mission_2p_sdk_shcity128_22_name[13];
extern char mission_2p_sdk_shcity128_8_name[12];
extern char mission_2p_sdk_shcity128_9_name[12];
extern char mission_2p_sdk_shcity256_1_name[12];
extern char mission_2p_sdk_shcity256_3_name[12];
extern char mission_2p_sdk_shcity256_4_name[12];
extern char mission_2p_sdk_shcity256_5_name[12];
extern char mission_2p_sdk_shcity32_1_name[11];
extern char mission_2p_sdk_shcity32_2_name[11];
extern char mission_2p_sdk_shcity64_1_name[11];
extern char mission_2p_sdk_shcity64_15_name[12];
extern char mission_2p_sdk_shcity64_2_name[11];
extern char mission_2p_sdk_shcity64_3_name[11];
extern char mission_2p_sdk_shcity64_4_name[11];
extern char mission_2p_sdk_shcity64_5_name[11];
extern char mission_2p_sdk_shcity128_24_name[13];
extern NJS_TEXNAME mission_2p_sdk_scene_texture_names[25];
extern NJS_TEXLIST mission_2p_sdk_scene_texture_list;
extern Sint16 mission_2p_sdk_scene_01_model_polygon_commands[340];
extern CnkDiffuseStream62 mission_2p_sdk_scene_vertex_commands_01;
extern NJS_CNK_MODEL mission_2p_sdk_scene_01_model;
extern NJS_CNK_OBJECT mission_2p_sdk_scene_object_01;
extern Sint16 mission_2p_sdk_scene_02_model_polygon_commands[760];
extern CnkDiffuseStream123 mission_2p_sdk_scene_vertex_commands_02;
extern NJS_CNK_MODEL mission_2p_sdk_scene_02_model;
extern NJS_CNK_OBJECT mission_2p_sdk_scene_object_02;
extern Sint16 mission_2p_sdk_scene_03_model_polygon_commands[432];
extern CnkDiffuseStream128 mission_2p_sdk_scene_vertex_commands_03;
extern NJS_CNK_MODEL mission_2p_sdk_scene_03_model;
extern NJS_CNK_OBJECT mission_2p_sdk_scene_object_03;
extern Sint16 mission_2p_sdk_scene_04_model_polygon_commands[340];
extern CnkDiffuseStream63 mission_2p_sdk_scene_vertex_commands_04;
extern NJS_CNK_MODEL mission_2p_sdk_scene_04_model;
extern NJS_CNK_OBJECT mission_2p_sdk_scene_object_04;
extern Sint16 mission_2p_sdk_scene_model_01_polygon_commands[56];
extern CnkDiffuseStream11 mission_2p_sdk_scene_vertex_commands_05;
extern NJS_CNK_MODEL mission_2p_sdk_scene_model_01;
extern NJS_CNK_OBJECT mission_2p_sdk_scene_object_05;
extern Sint16 mission_2p_sdk_scene_06_model_polygon_commands[1596];
extern CnkDiffuseStream322 mission_2p_sdk_scene_vertex_commands_06;
extern NJS_CNK_MODEL mission_2p_sdk_scene_06_model;
extern NJS_CNK_OBJECT mission_2p_sdk_scene_object_06;
extern Sint16 mission_2p_sdk_scene_model_02_polygon_commands[690];
extern CnkDiffuseStream129 mission_2p_sdk_scene_vertex_commands_07;
extern NJS_CNK_MODEL mission_2p_sdk_scene_model_02;
extern NJS_CNK_OBJECT mission_2p_sdk_scene_object_07;
extern Sint16 mission_2p_sdk_scene_model_03_polygon_commands[742];
extern CnkDiffuseStream135 mission_2p_sdk_scene_vertex_commands_08;
extern NJS_CNK_MODEL mission_2p_sdk_scene_model_03;
extern NJS_CNK_OBJECT mission_2p_sdk_scene_object_08;
extern Sint16 mission_2p_sdk_scene_09_model_polygon_commands[638];
extern CnkDiffuseStream135 mission_2p_sdk_scene_vertex_commands_09;
extern NJS_CNK_MODEL mission_2p_sdk_scene_09_model;
extern NJS_CNK_OBJECT mission_2p_sdk_scene_object_09;
extern Sint16 mission_2p_sdk_scene_model_04_polygon_commands[104];
extern CnkDiffuseStream15 mission_2p_sdk_scene_vertex_commands_10;
extern NJS_CNK_MODEL mission_2p_sdk_scene_model_04;
extern NJS_CNK_OBJECT mission_2p_sdk_scene_object_10;
extern Sint16 mission_2p_sdk_scene_model_05_polygon_commands[432];
extern CnkDiffuseStream128 mission_2p_sdk_scene_vertex_commands_11;
extern NJS_CNK_MODEL mission_2p_sdk_scene_model_05;
extern NJS_CNK_OBJECT mission_2p_sdk_scene_object_11;
extern Sint16 mission_2p_sdk_scene_model_06_polygon_commands[760];
extern CnkDiffuseStream123 mission_2p_sdk_scene_vertex_commands_12;
extern NJS_CNK_MODEL mission_2p_sdk_scene_model_06;
extern NJS_CNK_OBJECT mission_2p_sdk_scene_object_12;
extern Sint16 mission_2p_sdk_scene_model_07_polygon_commands[436];
extern CnkDiffuseStream128 mission_2p_sdk_scene_vertex_commands_13;
extern NJS_CNK_MODEL mission_2p_sdk_scene_model_07;
extern NJS_CNK_OBJECT mission_2p_sdk_scene_object_13;
extern Sint16 mission_2p_sdk_scene_model_08_polygon_commands[760];
extern CnkDiffuseStream123 mission_2p_sdk_scene_vertex_commands_14;
extern NJS_CNK_MODEL mission_2p_sdk_scene_model_08;
extern NJS_CNK_OBJECT mission_2p_sdk_scene_object_14;
extern Sint16 mission_2p_sdk_scene_model_09_polygon_commands[340];
extern CnkDiffuseStream86 mission_2p_sdk_scene_vertex_commands_15;
extern NJS_CNK_MODEL mission_2p_sdk_scene_model_09;
extern NJS_CNK_OBJECT mission_2p_sdk_scene_object_15;
extern Sint16 mission_2p_sdk_scene_model_10_polygon_commands[520];
extern CnkDiffuseStream112 mission_2p_sdk_scene_vertex_commands_16;
extern NJS_CNK_MODEL mission_2p_sdk_scene_model_10;
extern NJS_CNK_OBJECT mission_2p_sdk_scene_object_16;
extern Sint16 mission_2p_sdk_scene_model_11_polygon_commands[340];
extern CnkDiffuseStream86 mission_2p_sdk_scene_vertex_commands_17;
extern NJS_CNK_MODEL mission_2p_sdk_scene_model_11;
extern NJS_CNK_OBJECT mission_2p_sdk_scene_object_17;
extern NJS_MATERIAL mission_2p_sdk_scene_ninja_materials_01[1];
extern Sint16 mission_2p_sdk_scene_18_model_mesh_sets_polygon_indices[10];
extern NJS_MESHSET_GC24 mission_2p_sdk_scene_18_model_mesh_sets[1];
extern NJS_POINT3 mission_2p_sdk_scene_points_01[8];
extern NJS_MODEL mission_2p_sdk_scene_18_model;
extern NJS_OBJECT mission_2p_sdk_scene_object_18;
extern NJS_MATERIAL mission_2p_sdk_scene_ninja_materials_02[1];
extern Sint16 mission_2p_sdk_scene_model_12_mesh_sets_polygon_indices[14];
extern NJS_MESHSET_GC24 mission_2p_sdk_scene_model_12_mesh_sets[1];
extern NJS_POINT3 mission_2p_sdk_scene_points_02[9];
extern NJS_MODEL mission_2p_sdk_scene_model_12;
extern NJS_OBJECT mission_2p_sdk_scene_object_19;
extern NJS_MATERIAL mission_2p_sdk_scene_ninja_materials_03[1];
extern Sint16 mission_2p_sdk_scene_20_model_mesh_sets_polygon_indices[14];
extern NJS_MESHSET_GC24 mission_2p_sdk_scene_20_model_mesh_sets[1];
extern NJS_POINT3 mission_2p_sdk_scene_points_03[9];
extern NJS_MODEL mission_2p_sdk_scene_20_model;
extern NJS_OBJECT mission_2p_sdk_scene_object_20;
extern NJS_MATERIAL mission_2p_sdk_scene_ninja_materials_04[1];
extern Sint16 mission_2p_sdk_scene_21_model_mesh_sets_polygon_indices[10];
extern NJS_MESHSET_GC24 mission_2p_sdk_scene_21_model_mesh_sets[1];
extern NJS_POINT3 mission_2p_sdk_scene_points_04[8];
extern NJS_MODEL mission_2p_sdk_scene_21_model;
extern NJS_OBJECT mission_2p_sdk_scene_object_21;
extern NJS_MATERIAL mission_2p_sdk_scene_ninja_materials_05[1];
extern Sint16 mission_2p_sdk_scene_22_model_mesh_sets_polygon_indices[18];
extern NJS_MESHSET_GC24 mission_2p_sdk_scene_22_model_mesh_sets[1];
extern NJS_POINT3 mission_2p_sdk_scene_points_05[12];
extern NJS_MODEL mission_2p_sdk_scene_22_model;
extern NJS_OBJECT mission_2p_sdk_scene_object_22;
extern NJS_MATERIAL mission_2p_sdk_scene_ninja_materials_06[1];
extern Sint16 mission_2p_sdk_scene_model_13_mesh_sets_polygon_indices[14];
extern NJS_MESHSET_GC24 mission_2p_sdk_scene_model_13_mesh_sets[1];
extern NJS_POINT3 mission_2p_sdk_scene_points_06[12];
extern NJS_MODEL mission_2p_sdk_scene_model_13;
extern NJS_OBJECT mission_2p_sdk_scene_object_23;
extern NJS_MATERIAL mission_2p_sdk_scene_ninja_materials_07[1];
extern Sint16 mission_2p_sdk_scene_24_model_mesh_sets_polygon_indices[14];
extern NJS_MESHSET_GC24 mission_2p_sdk_scene_24_model_mesh_sets[1];
extern NJS_POINT3 mission_2p_sdk_scene_points_07[12];
extern NJS_MODEL mission_2p_sdk_scene_24_model;
extern NJS_OBJECT mission_2p_sdk_scene_object_24;
extern NJS_MATERIAL mission_2p_sdk_scene_ninja_materials_08[1];
extern Sint16 mission_2p_sdk_scene_25_model_mesh_sets_polygon_indices[18];
extern NJS_MESHSET_GC24 mission_2p_sdk_scene_25_model_mesh_sets[1];
extern NJS_POINT3 mission_2p_sdk_scene_points_08[12];
extern NJS_MODEL mission_2p_sdk_scene_25_model;
extern NJS_OBJECT mission_2p_sdk_scene_object_25;
extern NJS_MATERIAL mission_2p_sdk_scene_ninja_materials_09[1];
extern Sint16 mission_2p_sdk_scene_model_14_mesh_sets_polygon_indices[16];
extern NJS_MESHSET_GC24 mission_2p_sdk_scene_model_14_mesh_sets[1];
extern NJS_POINT3 mission_2p_sdk_scene_points_09[12];
extern NJS_MODEL mission_2p_sdk_scene_model_14;
extern NJS_OBJECT mission_2p_sdk_scene_object_26;
extern NJS_MATERIAL mission_2p_sdk_scene_ninja_materials_10[1];
extern Sint16 mission_2p_sdk_scene_27_model_mesh_sets_polygon_indices[48];
extern NJS_MESHSET_GC24 mission_2p_sdk_scene_27_model_mesh_sets[1];
extern NJS_POINT3 mission_2p_sdk_scene_points_10[30];
extern NJS_MODEL mission_2p_sdk_scene_27_model;
extern NJS_OBJECT mission_2p_sdk_scene_object_27;
extern NJS_MATERIAL mission_2p_sdk_scene_ninja_materials_11[1];
extern Sint16 mission_2p_sdk_scene_28_model_mesh_sets_polygon_indices[28];
extern NJS_MESHSET_GC24 mission_2p_sdk_scene_28_model_mesh_sets[1];
extern NJS_POINT3 mission_2p_sdk_scene_points_11[21];
extern NJS_MODEL mission_2p_sdk_scene_28_model;
extern NJS_OBJECT mission_2p_sdk_scene_object_28;
extern NJS_MATERIAL mission_2p_sdk_scene_ninja_materials_12[1];
extern Sint16 mission_2p_sdk_scene_29_model_mesh_sets_polygon_indices[136];
extern NJS_MESHSET_GC24 mission_2p_sdk_scene_29_model_mesh_sets[1];
extern NJS_POINT3 mission_2p_sdk_scene_points_12[60];
extern NJS_MODEL mission_2p_sdk_scene_29_model;
extern NJS_OBJECT mission_2p_sdk_scene_object_29;
extern NJS_MATERIAL mission_2p_sdk_scene_ninja_materials_13[1];
extern Sint16 mission_2p_sdk_scene_model_15_mesh_sets_polygon_indices[64];
extern NJS_MESHSET_GC24 mission_2p_sdk_scene_model_15_mesh_sets[1];
extern NJS_POINT3 mission_2p_sdk_scene_points_13[23];
extern NJS_MODEL mission_2p_sdk_scene_model_15;
extern NJS_OBJECT mission_2p_sdk_scene_object_30;
extern NJS_MATERIAL mission_2p_sdk_scene_ninja_materials_14[1];
extern Sint16 mission_2p_sdk_scene_31_model_mesh_sets_polygon_indices[28];
extern NJS_MESHSET_GC24 mission_2p_sdk_scene_31_model_mesh_sets[1];
extern NJS_POINT3 mission_2p_sdk_scene_points_14[21];
extern NJS_MODEL mission_2p_sdk_scene_31_model;
extern NJS_OBJECT mission_2p_sdk_scene_object_31;
extern NJS_CNK_OBJECT mission_2p_sdk_scene_object_32;
extern NJS_CNK_OBJECT mission_2p_sdk_scene_object_33;
extern NJS_CNK_OBJECT mission_2p_sdk_scene_object_34;
extern NJS_CNK_OBJECT mission_2p_sdk_scene_object_35;
extern NJS_CNK_OBJECT mission_2p_sdk_scene_object_36;
extern NJS_CNK_OBJECT mission_2p_sdk_scene_object_37;
extern NJS_CNK_OBJECT mission_2p_sdk_scene_object_38;
extern NJS_CNK_OBJECT mission_2p_sdk_scene_object_39;
extern NJS_CNK_OBJECT mission_2p_sdk_scene_object_40;
extern NJS_CNK_OBJECT mission_2p_sdk_scene_object_41;
extern NJS_CNK_OBJECT mission_2p_sdk_scene_object_42;
extern NJS_CNK_OBJECT mission_2p_sdk_scene_object_43;
extern NJS_CNK_OBJECT mission_2p_sdk_scene_object_44;
extern NJS_CNK_OBJECT mission_2p_sdk_scene_object_45;
extern NJS_CNK_OBJECT mission_2p_sdk_scene_object_46;
extern NJS_CNK_OBJECT mission_2p_sdk_scene_object_47;
extern NJS_CNK_OBJECT mission_2p_sdk_scene_object_48;
extern NJS_CNK_OBJECT mission_2p_sdk_scene_object_49;
extern NJS_CNK_OBJECT mission_2p_sdk_scene_object_50;
extern NJS_CNK_OBJECT mission_2p_sdk_scene_object_51;
extern NJS_CNK_OBJECT mission_2p_sdk_scene_object_52;
extern NJS_OBJECT mission_2p_sdk_scene_object_53;
extern NJS_OBJECT mission_2p_sdk_scene_object_54;
extern NJS_OBJECT mission_2p_sdk_scene_object_55;
extern NJS_OBJECT mission_2p_sdk_scene_object_56;
extern NJS_OBJECT mission_2p_sdk_scene_object_57;
extern NJS_OBJECT mission_2p_sdk_scene_object_58;
extern NJS_OBJECT mission_2p_sdk_scene_object_59;
extern NJS_OBJECT mission_2p_sdk_scene_object_60;
extern NJS_OBJECT mission_2p_sdk_scene_object_61;
extern NJS_OBJECT mission_2p_sdk_scene_object_62;
extern NJS_OBJECT mission_2p_sdk_scene_object_63;
extern NJS_OBJECT mission_2p_sdk_scene_object_64;
extern NJS_OBJECT mission_2p_sdk_scene_object_65;

char sdk_scene_assets_miu128_rh002_name[13] __attribute__((aligned(4))) = "miu128_rh002";

char mission_2p_sdk_miu32_rh004_name[12] __attribute__((aligned(4))) = "miu32_rh004";

char mission_2p_sdk_miu64_rh009_name[12] __attribute__((aligned(4))) = "miu64_rh009";

char mission_2p_sdk_shcity128_1_name[12] __attribute__((aligned(4))) = "shcity128_1";

char mission_2p_sdk_shcity128_10_name[13] __attribute__((aligned(4))) = "shcity128_10";

char mission_2p_sdk_shcity128_11_name[13] __attribute__((aligned(4))) = "shcity128_11";

char mission_2p_sdk_shcity128_12_name[13] __attribute__((aligned(4))) = "shcity128_12";

char mission_2p_sdk_shcity128_14_name[13] __attribute__((aligned(4))) = "shcity128_14";

char mission_2p_sdk_shcity128_2_name[12] __attribute__((aligned(4))) = "shcity128_2";

char mission_2p_sdk_shcity128_22_name[13] __attribute__((aligned(4))) = "shcity128_22";

char mission_2p_sdk_shcity128_8_name[12] __attribute__((aligned(4))) = "shcity128_8";

char mission_2p_sdk_shcity128_9_name[12] __attribute__((aligned(4))) = "shcity128_9";

char mission_2p_sdk_shcity256_1_name[12] __attribute__((aligned(4))) = "shcity256_1";

char mission_2p_sdk_shcity256_3_name[12] __attribute__((aligned(4))) = "shcity256_3";

char mission_2p_sdk_shcity256_4_name[12] __attribute__((aligned(4))) = "shcity256_4";

char mission_2p_sdk_shcity256_5_name[12] __attribute__((aligned(4))) = "shcity256_5";

char mission_2p_sdk_shcity32_1_name[11] __attribute__((aligned(4))) = "shcity32_1";

char mission_2p_sdk_shcity32_2_name[11] __attribute__((aligned(4))) = "shcity32_2";

char mission_2p_sdk_shcity64_1_name[11] __attribute__((aligned(4))) = "shcity64_1";

char mission_2p_sdk_shcity64_15_name[12] __attribute__((aligned(4))) = "shcity64_15";

char mission_2p_sdk_shcity64_2_name[11] __attribute__((aligned(4))) = "shcity64_2";

char mission_2p_sdk_shcity64_3_name[11] __attribute__((aligned(4))) = "shcity64_3";

char mission_2p_sdk_shcity64_4_name[11] __attribute__((aligned(4))) = "shcity64_4";

char mission_2p_sdk_shcity64_5_name[11] __attribute__((aligned(4))) = "shcity64_5";

char mission_2p_sdk_shcity128_24_name[13] __attribute__((aligned(4))) = "shcity128_24";

NJS_TEXNAME mission_2p_sdk_scene_texture_names[25] = {
#include "assets/stg39D/mission_2p_sdk_scene_texture_names.inc"
    { mission_2p_sdk_scene_texture_names_fields_0(sdk_scene_assets_miu128_rh002_name) },
    { mission_2p_sdk_scene_texture_names_fields_1(mission_2p_sdk_miu32_rh004_name) },
    { mission_2p_sdk_scene_texture_names_fields_2(mission_2p_sdk_miu64_rh009_name) },
    { mission_2p_sdk_scene_texture_names_fields_3(mission_2p_sdk_shcity128_1_name) },
    { mission_2p_sdk_scene_texture_names_fields_4(mission_2p_sdk_shcity128_10_name) },
    { mission_2p_sdk_scene_texture_names_fields_5(mission_2p_sdk_shcity128_11_name) },
    { mission_2p_sdk_scene_texture_names_fields_6(mission_2p_sdk_shcity128_12_name) },
    { mission_2p_sdk_scene_texture_names_fields_7(mission_2p_sdk_shcity128_14_name) },
    { mission_2p_sdk_scene_texture_names_fields_8(mission_2p_sdk_shcity128_2_name) },
    { mission_2p_sdk_scene_texture_names_fields_9(mission_2p_sdk_shcity128_22_name) },
    { mission_2p_sdk_scene_texture_names_fields_10(mission_2p_sdk_shcity128_8_name) },
    { mission_2p_sdk_scene_texture_names_fields_11(mission_2p_sdk_shcity128_9_name) },
    { mission_2p_sdk_scene_texture_names_fields_12(mission_2p_sdk_shcity256_1_name) },
    { mission_2p_sdk_scene_texture_names_fields_13(mission_2p_sdk_shcity256_3_name) },
    { mission_2p_sdk_scene_texture_names_fields_14(mission_2p_sdk_shcity256_4_name) },
    { mission_2p_sdk_scene_texture_names_fields_15(mission_2p_sdk_shcity256_5_name) },
    { mission_2p_sdk_scene_texture_names_fields_16(mission_2p_sdk_shcity32_1_name) },
    { mission_2p_sdk_scene_texture_names_fields_17(mission_2p_sdk_shcity32_2_name) },
    { mission_2p_sdk_scene_texture_names_fields_18(mission_2p_sdk_shcity64_1_name) },
    { mission_2p_sdk_scene_texture_names_fields_19(mission_2p_sdk_shcity64_15_name) },
    { mission_2p_sdk_scene_texture_names_fields_20(mission_2p_sdk_shcity64_2_name) },
    { mission_2p_sdk_scene_texture_names_fields_21(mission_2p_sdk_shcity64_3_name) },
    { mission_2p_sdk_scene_texture_names_fields_22(mission_2p_sdk_shcity64_4_name) },
    { mission_2p_sdk_scene_texture_names_fields_23(mission_2p_sdk_shcity64_5_name) },
    { mission_2p_sdk_scene_texture_names_fields_24(mission_2p_sdk_shcity128_24_name) },
};

NJS_TEXLIST mission_2p_sdk_scene_texture_list = {
#include "assets/stg39D/mission_2p_sdk_scene_texture_list.inc"
    mission_2p_sdk_scene_texture_list_fields_0(mission_2p_sdk_scene_texture_names)
};

Sint16 mission_2p_sdk_scene_01_model_polygon_commands[340] = {
ASSET_mission_2p_sdk_scene_01_model_polygon_commands
};

CnkDiffuseStream62 mission_2p_sdk_scene_vertex_commands_01 = {
ASSET_mission_2p_sdk_scene_vertex_commands_01
};

NJS_CNK_MODEL mission_2p_sdk_scene_01_model = {
#include "assets/stg39D/mission_2p_sdk_scene_01_model.inc"
    mission_2p_sdk_scene_01_model_fields_0((Sint32*)&mission_2p_sdk_scene_vertex_commands_01, mission_2p_sdk_scene_01_model_polygon_commands)
};

NJS_CNK_OBJECT mission_2p_sdk_scene_object_01 = {
#include "assets/stg39D/mission_2p_sdk_scene_object_01.inc"
    mission_2p_sdk_scene_object_01_fields_0(&mission_2p_sdk_scene_01_model, NULL, NULL)
};

Sint16 mission_2p_sdk_scene_02_model_polygon_commands[760] = {
ASSET_mission_2p_sdk_scene_02_model_polygon_commands
};

CnkDiffuseStream123 mission_2p_sdk_scene_vertex_commands_02 = {
ASSET_mission_2p_sdk_scene_vertex_commands_02
};

NJS_CNK_MODEL mission_2p_sdk_scene_02_model = {
#include "assets/stg39D/mission_2p_sdk_scene_02_model.inc"
    mission_2p_sdk_scene_02_model_fields_0((Sint32*)&mission_2p_sdk_scene_vertex_commands_02, mission_2p_sdk_scene_02_model_polygon_commands)
};

NJS_CNK_OBJECT mission_2p_sdk_scene_object_02 = {
#include "assets/stg39D/mission_2p_sdk_scene_object_02.inc"
    mission_2p_sdk_scene_object_02_fields_0(&mission_2p_sdk_scene_02_model, NULL, NULL)
};

Sint16 mission_2p_sdk_scene_03_model_polygon_commands[432] = {
ASSET_mission_2p_sdk_scene_03_model_polygon_commands
};

CnkDiffuseStream128 mission_2p_sdk_scene_vertex_commands_03 = {
ASSET_mission_2p_sdk_scene_vertex_commands_03
};

NJS_CNK_MODEL mission_2p_sdk_scene_03_model = {
#include "assets/stg39D/mission_2p_sdk_scene_03_model.inc"
    mission_2p_sdk_scene_03_model_fields_0((Sint32*)&mission_2p_sdk_scene_vertex_commands_03, mission_2p_sdk_scene_03_model_polygon_commands)
};

NJS_CNK_OBJECT mission_2p_sdk_scene_object_03 = {
#include "assets/stg39D/mission_2p_sdk_scene_object_03.inc"
    mission_2p_sdk_scene_object_03_fields_0(&mission_2p_sdk_scene_03_model, NULL, NULL)
};

Sint16 mission_2p_sdk_scene_04_model_polygon_commands[340] = {
ASSET_mission_2p_sdk_scene_04_model_polygon_commands
};

CnkDiffuseStream63 mission_2p_sdk_scene_vertex_commands_04 = {
ASSET_mission_2p_sdk_scene_vertex_commands_04
};

NJS_CNK_MODEL mission_2p_sdk_scene_04_model = {
#include "assets/stg39D/mission_2p_sdk_scene_04_model.inc"
    mission_2p_sdk_scene_04_model_fields_0((Sint32*)&mission_2p_sdk_scene_vertex_commands_04, mission_2p_sdk_scene_04_model_polygon_commands)
};

NJS_CNK_OBJECT mission_2p_sdk_scene_object_04 = {
#include "assets/stg39D/mission_2p_sdk_scene_object_04.inc"
    mission_2p_sdk_scene_object_04_fields_0(&mission_2p_sdk_scene_04_model, NULL, NULL)
};

Sint16 mission_2p_sdk_scene_model_01_polygon_commands[56] = {
ASSET_mission_2p_sdk_scene_model_01_polygon_commands
};

CnkDiffuseStream11 mission_2p_sdk_scene_vertex_commands_05 = {
ASSET_mission_2p_sdk_scene_vertex_commands_05
};

NJS_CNK_MODEL mission_2p_sdk_scene_model_01 = {
#include "assets/stg39D/mission_2p_sdk_scene_model_01.inc"
    mission_2p_sdk_scene_model_01_fields_0((Sint32*)&mission_2p_sdk_scene_vertex_commands_05, mission_2p_sdk_scene_model_01_polygon_commands)
};

NJS_CNK_OBJECT mission_2p_sdk_scene_object_05 = {
#include "assets/stg39D/mission_2p_sdk_scene_object_05.inc"
    mission_2p_sdk_scene_object_05_fields_0(&mission_2p_sdk_scene_model_01, NULL, NULL)
};

Sint16 mission_2p_sdk_scene_06_model_polygon_commands[1596] = {
ASSET_mission_2p_sdk_scene_06_model_polygon_commands
};

CnkDiffuseStream322 mission_2p_sdk_scene_vertex_commands_06 = {
ASSET_mission_2p_sdk_scene_vertex_commands_06
};

NJS_CNK_MODEL mission_2p_sdk_scene_06_model = {
#include "assets/stg39D/mission_2p_sdk_scene_06_model.inc"
    mission_2p_sdk_scene_06_model_fields_0((Sint32*)&mission_2p_sdk_scene_vertex_commands_06, mission_2p_sdk_scene_06_model_polygon_commands)
};

NJS_CNK_OBJECT mission_2p_sdk_scene_object_06 = {
#include "assets/stg39D/mission_2p_sdk_scene_object_06.inc"
    mission_2p_sdk_scene_object_06_fields_0(&mission_2p_sdk_scene_06_model, NULL, NULL)
};

Sint16 mission_2p_sdk_scene_model_02_polygon_commands[690] = {
ASSET_mission_2p_sdk_scene_model_02_polygon_commands
};

CnkDiffuseStream129 mission_2p_sdk_scene_vertex_commands_07 = {
ASSET_mission_2p_sdk_scene_vertex_commands_07
};

NJS_CNK_MODEL mission_2p_sdk_scene_model_02 = {
#include "assets/stg39D/mission_2p_sdk_scene_model_02.inc"
    mission_2p_sdk_scene_model_02_fields_0((Sint32*)&mission_2p_sdk_scene_vertex_commands_07, mission_2p_sdk_scene_model_02_polygon_commands)
};

NJS_CNK_OBJECT mission_2p_sdk_scene_object_07 = {
#include "assets/stg39D/mission_2p_sdk_scene_object_07.inc"
    mission_2p_sdk_scene_object_07_fields_0(&mission_2p_sdk_scene_model_02, NULL, NULL)
};

Sint16 mission_2p_sdk_scene_model_03_polygon_commands[742] = {
ASSET_mission_2p_sdk_scene_model_03_polygon_commands
};

CnkDiffuseStream135 mission_2p_sdk_scene_vertex_commands_08 = {
ASSET_mission_2p_sdk_scene_vertex_commands_08
};

NJS_CNK_MODEL mission_2p_sdk_scene_model_03 = {
#include "assets/stg39D/mission_2p_sdk_scene_model_03.inc"
    mission_2p_sdk_scene_model_03_fields_0((Sint32*)&mission_2p_sdk_scene_vertex_commands_08, mission_2p_sdk_scene_model_03_polygon_commands)
};

NJS_CNK_OBJECT mission_2p_sdk_scene_object_08 = {
#include "assets/stg39D/mission_2p_sdk_scene_object_08.inc"
    mission_2p_sdk_scene_object_08_fields_0(&mission_2p_sdk_scene_model_03, NULL, NULL)
};

Sint16 mission_2p_sdk_scene_09_model_polygon_commands[638] = {
ASSET_mission_2p_sdk_scene_09_model_polygon_commands
};

CnkDiffuseStream135 mission_2p_sdk_scene_vertex_commands_09 = {
ASSET_mission_2p_sdk_scene_vertex_commands_09
};

NJS_CNK_MODEL mission_2p_sdk_scene_09_model = {
#include "assets/stg39D/mission_2p_sdk_scene_09_model.inc"
    mission_2p_sdk_scene_09_model_fields_0((Sint32*)&mission_2p_sdk_scene_vertex_commands_09, mission_2p_sdk_scene_09_model_polygon_commands)
};

NJS_CNK_OBJECT mission_2p_sdk_scene_object_09 = {
#include "assets/stg39D/mission_2p_sdk_scene_object_09.inc"
    mission_2p_sdk_scene_object_09_fields_0(&mission_2p_sdk_scene_09_model, NULL, NULL)
};

Sint16 mission_2p_sdk_scene_model_04_polygon_commands[104] = {
ASSET_mission_2p_sdk_scene_model_04_polygon_commands
};

CnkDiffuseStream15 mission_2p_sdk_scene_vertex_commands_10 = {
ASSET_mission_2p_sdk_scene_vertex_commands_10
};

NJS_CNK_MODEL mission_2p_sdk_scene_model_04 = {
#include "assets/stg39D/mission_2p_sdk_scene_model_04.inc"
    mission_2p_sdk_scene_model_04_fields_0((Sint32*)&mission_2p_sdk_scene_vertex_commands_10, mission_2p_sdk_scene_model_04_polygon_commands)
};

NJS_CNK_OBJECT mission_2p_sdk_scene_object_10 = {
#include "assets/stg39D/mission_2p_sdk_scene_object_10.inc"
    mission_2p_sdk_scene_object_10_fields_0(&mission_2p_sdk_scene_model_04, NULL, NULL)
};

Sint16 mission_2p_sdk_scene_model_05_polygon_commands[432] = {
ASSET_mission_2p_sdk_scene_model_05_polygon_commands
};

CnkDiffuseStream128 mission_2p_sdk_scene_vertex_commands_11 = {
ASSET_mission_2p_sdk_scene_vertex_commands_11
};

NJS_CNK_MODEL mission_2p_sdk_scene_model_05 = {
#include "assets/stg39D/mission_2p_sdk_scene_model_05.inc"
    mission_2p_sdk_scene_model_05_fields_0((Sint32*)&mission_2p_sdk_scene_vertex_commands_11, mission_2p_sdk_scene_model_05_polygon_commands)
};

NJS_CNK_OBJECT mission_2p_sdk_scene_object_11 = {
#include "assets/stg39D/mission_2p_sdk_scene_object_11.inc"
    mission_2p_sdk_scene_object_11_fields_0(&mission_2p_sdk_scene_model_05, NULL, NULL)
};

Sint16 mission_2p_sdk_scene_model_06_polygon_commands[760] = {
ASSET_mission_2p_sdk_scene_model_06_polygon_commands
};

CnkDiffuseStream123 mission_2p_sdk_scene_vertex_commands_12 = {
ASSET_mission_2p_sdk_scene_vertex_commands_12
};

NJS_CNK_MODEL mission_2p_sdk_scene_model_06 = {
#include "assets/stg39D/mission_2p_sdk_scene_model_06.inc"
    mission_2p_sdk_scene_model_06_fields_0((Sint32*)&mission_2p_sdk_scene_vertex_commands_12, mission_2p_sdk_scene_model_06_polygon_commands)
};

NJS_CNK_OBJECT mission_2p_sdk_scene_object_12 = {
#include "assets/stg39D/mission_2p_sdk_scene_object_12.inc"
    mission_2p_sdk_scene_object_12_fields_0(&mission_2p_sdk_scene_model_06, NULL, NULL)
};

Sint16 mission_2p_sdk_scene_model_07_polygon_commands[436] = {
ASSET_mission_2p_sdk_scene_model_07_polygon_commands
};

CnkDiffuseStream128 mission_2p_sdk_scene_vertex_commands_13 = {
ASSET_mission_2p_sdk_scene_vertex_commands_13
};

NJS_CNK_MODEL mission_2p_sdk_scene_model_07 = {
#include "assets/stg39D/mission_2p_sdk_scene_model_07.inc"
    mission_2p_sdk_scene_model_07_fields_0((Sint32*)&mission_2p_sdk_scene_vertex_commands_13, mission_2p_sdk_scene_model_07_polygon_commands)
};

NJS_CNK_OBJECT mission_2p_sdk_scene_object_13 = {
#include "assets/stg39D/mission_2p_sdk_scene_object_13.inc"
    mission_2p_sdk_scene_object_13_fields_0(&mission_2p_sdk_scene_model_07, NULL, NULL)
};

Sint16 mission_2p_sdk_scene_model_08_polygon_commands[760] = {
ASSET_mission_2p_sdk_scene_model_08_polygon_commands
};

CnkDiffuseStream123 mission_2p_sdk_scene_vertex_commands_14 = {
ASSET_mission_2p_sdk_scene_vertex_commands_14
};

NJS_CNK_MODEL mission_2p_sdk_scene_model_08 = {
#include "assets/stg39D/mission_2p_sdk_scene_model_08.inc"
    mission_2p_sdk_scene_model_08_fields_0((Sint32*)&mission_2p_sdk_scene_vertex_commands_14, mission_2p_sdk_scene_model_08_polygon_commands)
};

NJS_CNK_OBJECT mission_2p_sdk_scene_object_14 = {
#include "assets/stg39D/mission_2p_sdk_scene_object_14.inc"
    mission_2p_sdk_scene_object_14_fields_0(&mission_2p_sdk_scene_model_08, NULL, NULL)
};

Sint16 mission_2p_sdk_scene_model_09_polygon_commands[340] = {
ASSET_mission_2p_sdk_scene_model_09_polygon_commands
};

CnkDiffuseStream86 mission_2p_sdk_scene_vertex_commands_15 = {
ASSET_mission_2p_sdk_scene_vertex_commands_15
};

NJS_CNK_MODEL mission_2p_sdk_scene_model_09 = {
#include "assets/stg39D/mission_2p_sdk_scene_model_09.inc"
    mission_2p_sdk_scene_model_09_fields_0((Sint32*)&mission_2p_sdk_scene_vertex_commands_15, mission_2p_sdk_scene_model_09_polygon_commands)
};

NJS_CNK_OBJECT mission_2p_sdk_scene_object_15 = {
#include "assets/stg39D/mission_2p_sdk_scene_object_15.inc"
    mission_2p_sdk_scene_object_15_fields_0(&mission_2p_sdk_scene_model_09, NULL, NULL)
};

Sint16 mission_2p_sdk_scene_model_10_polygon_commands[520] = {
ASSET_mission_2p_sdk_scene_model_10_polygon_commands
};

CnkDiffuseStream112 mission_2p_sdk_scene_vertex_commands_16 = {
ASSET_mission_2p_sdk_scene_vertex_commands_16
};

NJS_CNK_MODEL mission_2p_sdk_scene_model_10 = {
#include "assets/stg39D/mission_2p_sdk_scene_model_10.inc"
    mission_2p_sdk_scene_model_10_fields_0((Sint32*)&mission_2p_sdk_scene_vertex_commands_16, mission_2p_sdk_scene_model_10_polygon_commands)
};

NJS_CNK_OBJECT mission_2p_sdk_scene_object_16 = {
#include "assets/stg39D/mission_2p_sdk_scene_object_16.inc"
    mission_2p_sdk_scene_object_16_fields_0(&mission_2p_sdk_scene_model_10, NULL, NULL)
};

Sint16 mission_2p_sdk_scene_model_11_polygon_commands[340] = {
ASSET_mission_2p_sdk_scene_model_11_polygon_commands
};

CnkDiffuseStream86 mission_2p_sdk_scene_vertex_commands_17 = {
ASSET_mission_2p_sdk_scene_vertex_commands_17
};

NJS_CNK_MODEL mission_2p_sdk_scene_model_11 = {
#include "assets/stg39D/mission_2p_sdk_scene_model_11.inc"
    mission_2p_sdk_scene_model_11_fields_0((Sint32*)&mission_2p_sdk_scene_vertex_commands_17, mission_2p_sdk_scene_model_11_polygon_commands)
};

NJS_CNK_OBJECT mission_2p_sdk_scene_object_17 = {
#include "assets/stg39D/mission_2p_sdk_scene_object_17.inc"
    mission_2p_sdk_scene_object_17_fields_0(&mission_2p_sdk_scene_model_11, NULL, NULL)
};

NJS_MATERIAL mission_2p_sdk_scene_ninja_materials_01[1] = {
ASSET_mission_2p_sdk_scene_ninja_materials_01
};

Sint16 mission_2p_sdk_scene_18_model_mesh_sets_polygon_indices[10] = {
ASSET_mission_2p_sdk_scene_18_model_mesh_sets_polygon_indices
};

NJS_MESHSET_GC24 mission_2p_sdk_scene_18_model_mesh_sets[1] = {
#include "assets/stg39D/mission_2p_sdk_scene_18_model_mesh_sets.inc"
    { mission_2p_sdk_scene_18_model_mesh_sets_fields_0(mission_2p_sdk_scene_18_model_mesh_sets_polygon_indices, NULL, NULL, NULL, NULL) },
};

NJS_POINT3 mission_2p_sdk_scene_points_01[8] = {
ASSET_mission_2p_sdk_scene_points_01
};

NJS_MODEL mission_2p_sdk_scene_18_model = {
#include "assets/stg39D/mission_2p_sdk_scene_18_model.inc"
    mission_2p_sdk_scene_18_model_fields_0(mission_2p_sdk_scene_points_01, NULL, (NJS_MESHSET*)&mission_2p_sdk_scene_18_model_mesh_sets, mission_2p_sdk_scene_ninja_materials_01)
};

NJS_OBJECT mission_2p_sdk_scene_object_18 = {
#include "assets/stg39D/mission_2p_sdk_scene_object_18.inc"
    mission_2p_sdk_scene_object_18_fields_0(&mission_2p_sdk_scene_18_model, NULL, NULL)
};

NJS_MATERIAL mission_2p_sdk_scene_ninja_materials_02[1] = {
ASSET_mission_2p_sdk_scene_ninja_materials_02
};

Sint16 mission_2p_sdk_scene_model_12_mesh_sets_polygon_indices[14] = {
ASSET_mission_2p_sdk_scene_model_12_mesh_sets_polygon_indices
};

NJS_MESHSET_GC24 mission_2p_sdk_scene_model_12_mesh_sets[1] = {
#include "assets/stg39D/mission_2p_sdk_scene_model_12_mesh_sets.inc"
    { mission_2p_sdk_scene_model_12_mesh_sets_fields_0(mission_2p_sdk_scene_model_12_mesh_sets_polygon_indices, NULL, NULL, NULL, NULL) },
};

NJS_POINT3 mission_2p_sdk_scene_points_02[9] = {
ASSET_mission_2p_sdk_scene_points_02
};

NJS_MODEL mission_2p_sdk_scene_model_12 = {
#include "assets/stg39D/mission_2p_sdk_scene_model_12.inc"
    mission_2p_sdk_scene_model_12_fields_0(mission_2p_sdk_scene_points_02, NULL, (NJS_MESHSET*)&mission_2p_sdk_scene_model_12_mesh_sets, mission_2p_sdk_scene_ninja_materials_02)
};

NJS_OBJECT mission_2p_sdk_scene_object_19 = {
#include "assets/stg39D/mission_2p_sdk_scene_object_19.inc"
    mission_2p_sdk_scene_object_19_fields_0(&mission_2p_sdk_scene_model_12, NULL, NULL)
};

NJS_MATERIAL mission_2p_sdk_scene_ninja_materials_03[1] = {
ASSET_mission_2p_sdk_scene_ninja_materials_03
};

Sint16 mission_2p_sdk_scene_20_model_mesh_sets_polygon_indices[14] = {
ASSET_mission_2p_sdk_scene_20_model_mesh_sets_polygon_indices
};

NJS_MESHSET_GC24 mission_2p_sdk_scene_20_model_mesh_sets[1] = {
#include "assets/stg39D/mission_2p_sdk_scene_20_model_mesh_sets.inc"
    { mission_2p_sdk_scene_20_model_mesh_sets_fields_0(mission_2p_sdk_scene_20_model_mesh_sets_polygon_indices, NULL, NULL, NULL, NULL) },
};

NJS_POINT3 mission_2p_sdk_scene_points_03[9] = {
ASSET_mission_2p_sdk_scene_points_03
};

NJS_MODEL mission_2p_sdk_scene_20_model = {
#include "assets/stg39D/mission_2p_sdk_scene_20_model.inc"
    mission_2p_sdk_scene_20_model_fields_0(mission_2p_sdk_scene_points_03, NULL, (NJS_MESHSET*)&mission_2p_sdk_scene_20_model_mesh_sets, mission_2p_sdk_scene_ninja_materials_03)
};

NJS_OBJECT mission_2p_sdk_scene_object_20 = {
#include "assets/stg39D/mission_2p_sdk_scene_object_20.inc"
    mission_2p_sdk_scene_object_20_fields_0(&mission_2p_sdk_scene_20_model, NULL, NULL)
};

NJS_MATERIAL mission_2p_sdk_scene_ninja_materials_04[1] = {
ASSET_mission_2p_sdk_scene_ninja_materials_04
};

Sint16 mission_2p_sdk_scene_21_model_mesh_sets_polygon_indices[10] = {
ASSET_mission_2p_sdk_scene_21_model_mesh_sets_polygon_indices
};

NJS_MESHSET_GC24 mission_2p_sdk_scene_21_model_mesh_sets[1] = {
#include "assets/stg39D/mission_2p_sdk_scene_21_model_mesh_sets.inc"
    { mission_2p_sdk_scene_21_model_mesh_sets_fields_0(mission_2p_sdk_scene_21_model_mesh_sets_polygon_indices, NULL, NULL, NULL, NULL) },
};

NJS_POINT3 mission_2p_sdk_scene_points_04[8] = {
ASSET_mission_2p_sdk_scene_points_04
};

NJS_MODEL mission_2p_sdk_scene_21_model = {
#include "assets/stg39D/mission_2p_sdk_scene_21_model.inc"
    mission_2p_sdk_scene_21_model_fields_0(mission_2p_sdk_scene_points_04, NULL, (NJS_MESHSET*)&mission_2p_sdk_scene_21_model_mesh_sets, mission_2p_sdk_scene_ninja_materials_04)
};

NJS_OBJECT mission_2p_sdk_scene_object_21 = {
#include "assets/stg39D/mission_2p_sdk_scene_object_21.inc"
    mission_2p_sdk_scene_object_21_fields_0(&mission_2p_sdk_scene_21_model, NULL, NULL)
};

NJS_MATERIAL mission_2p_sdk_scene_ninja_materials_05[1] = {
ASSET_mission_2p_sdk_scene_ninja_materials_05
};

Sint16 mission_2p_sdk_scene_22_model_mesh_sets_polygon_indices[18] = {
ASSET_mission_2p_sdk_scene_22_model_mesh_sets_polygon_indices
};

NJS_MESHSET_GC24 mission_2p_sdk_scene_22_model_mesh_sets[1] = {
#include "assets/stg39D/mission_2p_sdk_scene_22_model_mesh_sets.inc"
    { mission_2p_sdk_scene_22_model_mesh_sets_fields_0(mission_2p_sdk_scene_22_model_mesh_sets_polygon_indices, NULL, NULL, NULL, NULL) },
};

NJS_POINT3 mission_2p_sdk_scene_points_05[12] = {
ASSET_mission_2p_sdk_scene_points_05
};

NJS_MODEL mission_2p_sdk_scene_22_model = {
#include "assets/stg39D/mission_2p_sdk_scene_22_model.inc"
    mission_2p_sdk_scene_22_model_fields_0(mission_2p_sdk_scene_points_05, NULL, (NJS_MESHSET*)&mission_2p_sdk_scene_22_model_mesh_sets, mission_2p_sdk_scene_ninja_materials_05)
};

NJS_OBJECT mission_2p_sdk_scene_object_22 = {
#include "assets/stg39D/mission_2p_sdk_scene_object_22.inc"
    mission_2p_sdk_scene_object_22_fields_0(&mission_2p_sdk_scene_22_model, NULL, NULL)
};

NJS_MATERIAL mission_2p_sdk_scene_ninja_materials_06[1] = {
ASSET_mission_2p_sdk_scene_ninja_materials_06
};

Sint16 mission_2p_sdk_scene_model_13_mesh_sets_polygon_indices[14] = {
ASSET_mission_2p_sdk_scene_model_13_mesh_sets_polygon_indices
};

NJS_MESHSET_GC24 mission_2p_sdk_scene_model_13_mesh_sets[1] = {
#include "assets/stg39D/mission_2p_sdk_scene_model_13_mesh_sets.inc"
    { mission_2p_sdk_scene_model_13_mesh_sets_fields_0(mission_2p_sdk_scene_model_13_mesh_sets_polygon_indices, NULL, NULL, NULL, NULL) },
};

NJS_POINT3 mission_2p_sdk_scene_points_06[12] = {
ASSET_mission_2p_sdk_scene_points_06
};

NJS_MODEL mission_2p_sdk_scene_model_13 = {
#include "assets/stg39D/mission_2p_sdk_scene_model_13.inc"
    mission_2p_sdk_scene_model_13_fields_0(mission_2p_sdk_scene_points_06, NULL, (NJS_MESHSET*)&mission_2p_sdk_scene_model_13_mesh_sets, mission_2p_sdk_scene_ninja_materials_06)
};

NJS_OBJECT mission_2p_sdk_scene_object_23 = {
#include "assets/stg39D/mission_2p_sdk_scene_object_23.inc"
    mission_2p_sdk_scene_object_23_fields_0(&mission_2p_sdk_scene_model_13, NULL, NULL)
};

NJS_MATERIAL mission_2p_sdk_scene_ninja_materials_07[1] = {
ASSET_mission_2p_sdk_scene_ninja_materials_07
};

Sint16 mission_2p_sdk_scene_24_model_mesh_sets_polygon_indices[14] = {
ASSET_mission_2p_sdk_scene_24_model_mesh_sets_polygon_indices
};

NJS_MESHSET_GC24 mission_2p_sdk_scene_24_model_mesh_sets[1] = {
#include "assets/stg39D/mission_2p_sdk_scene_24_model_mesh_sets.inc"
    { mission_2p_sdk_scene_24_model_mesh_sets_fields_0(mission_2p_sdk_scene_24_model_mesh_sets_polygon_indices, NULL, NULL, NULL, NULL) },
};

NJS_POINT3 mission_2p_sdk_scene_points_07[12] = {
ASSET_mission_2p_sdk_scene_points_07
};

NJS_MODEL mission_2p_sdk_scene_24_model = {
#include "assets/stg39D/mission_2p_sdk_scene_24_model.inc"
    mission_2p_sdk_scene_24_model_fields_0(mission_2p_sdk_scene_points_07, NULL, (NJS_MESHSET*)&mission_2p_sdk_scene_24_model_mesh_sets, mission_2p_sdk_scene_ninja_materials_07)
};

NJS_OBJECT mission_2p_sdk_scene_object_24 = {
#include "assets/stg39D/mission_2p_sdk_scene_object_24.inc"
    mission_2p_sdk_scene_object_24_fields_0(&mission_2p_sdk_scene_24_model, NULL, NULL)
};

NJS_MATERIAL mission_2p_sdk_scene_ninja_materials_08[1] = {
ASSET_mission_2p_sdk_scene_ninja_materials_08
};

Sint16 mission_2p_sdk_scene_25_model_mesh_sets_polygon_indices[18] = {
ASSET_mission_2p_sdk_scene_25_model_mesh_sets_polygon_indices
};

NJS_MESHSET_GC24 mission_2p_sdk_scene_25_model_mesh_sets[1] = {
#include "assets/stg39D/mission_2p_sdk_scene_25_model_mesh_sets.inc"
    { mission_2p_sdk_scene_25_model_mesh_sets_fields_0(mission_2p_sdk_scene_25_model_mesh_sets_polygon_indices, NULL, NULL, NULL, NULL) },
};

NJS_POINT3 mission_2p_sdk_scene_points_08[12] = {
ASSET_mission_2p_sdk_scene_points_08
};

NJS_MODEL mission_2p_sdk_scene_25_model = {
#include "assets/stg39D/mission_2p_sdk_scene_25_model.inc"
    mission_2p_sdk_scene_25_model_fields_0(mission_2p_sdk_scene_points_08, NULL, (NJS_MESHSET*)&mission_2p_sdk_scene_25_model_mesh_sets, mission_2p_sdk_scene_ninja_materials_08)
};

NJS_OBJECT mission_2p_sdk_scene_object_25 = {
#include "assets/stg39D/mission_2p_sdk_scene_object_25.inc"
    mission_2p_sdk_scene_object_25_fields_0(&mission_2p_sdk_scene_25_model, NULL, NULL)
};

NJS_MATERIAL mission_2p_sdk_scene_ninja_materials_09[1] = {
ASSET_mission_2p_sdk_scene_ninja_materials_09
};

Sint16 mission_2p_sdk_scene_model_14_mesh_sets_polygon_indices[16] = {
ASSET_mission_2p_sdk_scene_model_14_mesh_sets_polygon_indices
};

NJS_MESHSET_GC24 mission_2p_sdk_scene_model_14_mesh_sets[1] = {
#include "assets/stg39D/mission_2p_sdk_scene_model_14_mesh_sets.inc"
    { mission_2p_sdk_scene_model_14_mesh_sets_fields_0(mission_2p_sdk_scene_model_14_mesh_sets_polygon_indices, NULL, NULL, NULL, NULL) },
};

NJS_POINT3 mission_2p_sdk_scene_points_09[12] = {
ASSET_mission_2p_sdk_scene_points_09
};

NJS_MODEL mission_2p_sdk_scene_model_14 = {
#include "assets/stg39D/mission_2p_sdk_scene_model_14.inc"
    mission_2p_sdk_scene_model_14_fields_0(mission_2p_sdk_scene_points_09, NULL, (NJS_MESHSET*)&mission_2p_sdk_scene_model_14_mesh_sets, mission_2p_sdk_scene_ninja_materials_09)
};

NJS_OBJECT mission_2p_sdk_scene_object_26 = {
#include "assets/stg39D/mission_2p_sdk_scene_object_26.inc"
    mission_2p_sdk_scene_object_26_fields_0(&mission_2p_sdk_scene_model_14, NULL, NULL)
};

NJS_MATERIAL mission_2p_sdk_scene_ninja_materials_10[1] = {
ASSET_mission_2p_sdk_scene_ninja_materials_10
};

Sint16 mission_2p_sdk_scene_27_model_mesh_sets_polygon_indices[48] = {
ASSET_mission_2p_sdk_scene_27_model_mesh_sets_polygon_indices
};

NJS_MESHSET_GC24 mission_2p_sdk_scene_27_model_mesh_sets[1] = {
#include "assets/stg39D/mission_2p_sdk_scene_27_model_mesh_sets.inc"
    { mission_2p_sdk_scene_27_model_mesh_sets_fields_0(mission_2p_sdk_scene_27_model_mesh_sets_polygon_indices, NULL, NULL, NULL, NULL) },
};

NJS_POINT3 mission_2p_sdk_scene_points_10[30] = {
ASSET_mission_2p_sdk_scene_points_10
};

NJS_MODEL mission_2p_sdk_scene_27_model = {
#include "assets/stg39D/mission_2p_sdk_scene_27_model.inc"
    mission_2p_sdk_scene_27_model_fields_0(mission_2p_sdk_scene_points_10, NULL, (NJS_MESHSET*)&mission_2p_sdk_scene_27_model_mesh_sets, mission_2p_sdk_scene_ninja_materials_10)
};

NJS_OBJECT mission_2p_sdk_scene_object_27 = {
#include "assets/stg39D/mission_2p_sdk_scene_object_27.inc"
    mission_2p_sdk_scene_object_27_fields_0(&mission_2p_sdk_scene_27_model, NULL, NULL)
};

NJS_MATERIAL mission_2p_sdk_scene_ninja_materials_11[1] = {
ASSET_mission_2p_sdk_scene_ninja_materials_11
};

Sint16 mission_2p_sdk_scene_28_model_mesh_sets_polygon_indices[28] = {
ASSET_mission_2p_sdk_scene_28_model_mesh_sets_polygon_indices
};

NJS_MESHSET_GC24 mission_2p_sdk_scene_28_model_mesh_sets[1] = {
#include "assets/stg39D/mission_2p_sdk_scene_28_model_mesh_sets.inc"
    { mission_2p_sdk_scene_28_model_mesh_sets_fields_0(mission_2p_sdk_scene_28_model_mesh_sets_polygon_indices, NULL, NULL, NULL, NULL) },
};

NJS_POINT3 mission_2p_sdk_scene_points_11[21] = {
ASSET_mission_2p_sdk_scene_points_11
};

NJS_MODEL mission_2p_sdk_scene_28_model = {
#include "assets/stg39D/mission_2p_sdk_scene_28_model.inc"
    mission_2p_sdk_scene_28_model_fields_0(mission_2p_sdk_scene_points_11, NULL, (NJS_MESHSET*)&mission_2p_sdk_scene_28_model_mesh_sets, mission_2p_sdk_scene_ninja_materials_11)
};

NJS_OBJECT mission_2p_sdk_scene_object_28 = {
#include "assets/stg39D/mission_2p_sdk_scene_object_28.inc"
    mission_2p_sdk_scene_object_28_fields_0(&mission_2p_sdk_scene_28_model, NULL, NULL)
};

NJS_MATERIAL mission_2p_sdk_scene_ninja_materials_12[1] = {
ASSET_mission_2p_sdk_scene_ninja_materials_12
};

Sint16 mission_2p_sdk_scene_29_model_mesh_sets_polygon_indices[136] = {
ASSET_mission_2p_sdk_scene_29_model_mesh_sets_polygon_indices
};

NJS_MESHSET_GC24 mission_2p_sdk_scene_29_model_mesh_sets[1] = {
#include "assets/stg39D/mission_2p_sdk_scene_29_model_mesh_sets.inc"
    { mission_2p_sdk_scene_29_model_mesh_sets_fields_0(mission_2p_sdk_scene_29_model_mesh_sets_polygon_indices, NULL, NULL, NULL, NULL) },
};

NJS_POINT3 mission_2p_sdk_scene_points_12[60] = {
ASSET_mission_2p_sdk_scene_points_12
};

NJS_MODEL mission_2p_sdk_scene_29_model = {
#include "assets/stg39D/mission_2p_sdk_scene_29_model.inc"
    mission_2p_sdk_scene_29_model_fields_0(mission_2p_sdk_scene_points_12, NULL, (NJS_MESHSET*)&mission_2p_sdk_scene_29_model_mesh_sets, mission_2p_sdk_scene_ninja_materials_12)
};

NJS_OBJECT mission_2p_sdk_scene_object_29 = {
#include "assets/stg39D/mission_2p_sdk_scene_object_29.inc"
    mission_2p_sdk_scene_object_29_fields_0(&mission_2p_sdk_scene_29_model, NULL, NULL)
};

NJS_MATERIAL mission_2p_sdk_scene_ninja_materials_13[1] = {
ASSET_mission_2p_sdk_scene_ninja_materials_13
};

Sint16 mission_2p_sdk_scene_model_15_mesh_sets_polygon_indices[64] = {
ASSET_mission_2p_sdk_scene_model_15_mesh_sets_polygon_indices
};

NJS_MESHSET_GC24 mission_2p_sdk_scene_model_15_mesh_sets[1] = {
#include "assets/stg39D/mission_2p_sdk_scene_model_15_mesh_sets.inc"
    { mission_2p_sdk_scene_model_15_mesh_sets_fields_0(mission_2p_sdk_scene_model_15_mesh_sets_polygon_indices, NULL, NULL, NULL, NULL) },
};

NJS_POINT3 mission_2p_sdk_scene_points_13[23] = {
ASSET_mission_2p_sdk_scene_points_13
};

NJS_MODEL mission_2p_sdk_scene_model_15 = {
#include "assets/stg39D/mission_2p_sdk_scene_model_15.inc"
    mission_2p_sdk_scene_model_15_fields_0(mission_2p_sdk_scene_points_13, NULL, (NJS_MESHSET*)&mission_2p_sdk_scene_model_15_mesh_sets, mission_2p_sdk_scene_ninja_materials_13)
};

NJS_OBJECT mission_2p_sdk_scene_object_30 = {
#include "assets/stg39D/mission_2p_sdk_scene_object_30.inc"
    mission_2p_sdk_scene_object_30_fields_0(&mission_2p_sdk_scene_model_15, NULL, NULL)
};

NJS_MATERIAL mission_2p_sdk_scene_ninja_materials_14[1] = {
ASSET_mission_2p_sdk_scene_ninja_materials_14
};

Sint16 mission_2p_sdk_scene_31_model_mesh_sets_polygon_indices[28] = {
ASSET_mission_2p_sdk_scene_31_model_mesh_sets_polygon_indices
};

NJS_MESHSET_GC24 mission_2p_sdk_scene_31_model_mesh_sets[1] = {
#include "assets/stg39D/mission_2p_sdk_scene_31_model_mesh_sets.inc"
    { mission_2p_sdk_scene_31_model_mesh_sets_fields_0(mission_2p_sdk_scene_31_model_mesh_sets_polygon_indices, NULL, NULL, NULL, NULL) },
};

NJS_POINT3 mission_2p_sdk_scene_points_14[21] = {
ASSET_mission_2p_sdk_scene_points_14
};

NJS_MODEL mission_2p_sdk_scene_31_model = {
#include "assets/stg39D/mission_2p_sdk_scene_31_model.inc"
    mission_2p_sdk_scene_31_model_fields_0(mission_2p_sdk_scene_points_14, NULL, (NJS_MESHSET*)&mission_2p_sdk_scene_31_model_mesh_sets, mission_2p_sdk_scene_ninja_materials_14)
};

NJS_OBJECT mission_2p_sdk_scene_object_31 = {
#include "assets/stg39D/mission_2p_sdk_scene_object_31.inc"
    mission_2p_sdk_scene_object_31_fields_0(&mission_2p_sdk_scene_31_model, NULL, NULL)
};

NJS_CNK_OBJECT mission_2p_sdk_scene_object_32 = {
#include "assets/stg39D/mission_2p_sdk_scene_object_32.inc"
    mission_2p_sdk_scene_object_32_fields_0(&mission_2p_sdk_scene_model_05, NULL, NULL)
};

NJS_CNK_OBJECT mission_2p_sdk_scene_object_33 = {
#include "assets/stg39D/mission_2p_sdk_scene_object_33.inc"
    mission_2p_sdk_scene_object_33_fields_0(&mission_2p_sdk_scene_model_06, NULL, NULL)
};

NJS_CNK_OBJECT mission_2p_sdk_scene_object_34 = {
#include "assets/stg39D/mission_2p_sdk_scene_object_34.inc"
    mission_2p_sdk_scene_object_34_fields_0(&mission_2p_sdk_scene_model_01, NULL, NULL)
};

NJS_CNK_OBJECT mission_2p_sdk_scene_object_35 = {
#include "assets/stg39D/mission_2p_sdk_scene_object_35.inc"
    mission_2p_sdk_scene_object_35_fields_0(&mission_2p_sdk_scene_model_04, NULL, NULL)
};

NJS_CNK_OBJECT mission_2p_sdk_scene_object_36 = {
#include "assets/stg39D/mission_2p_sdk_scene_object_36.inc"
    mission_2p_sdk_scene_object_36_fields_0(&mission_2p_sdk_scene_model_04, NULL, NULL)
};

NJS_CNK_OBJECT mission_2p_sdk_scene_object_37 = {
#include "assets/stg39D/mission_2p_sdk_scene_object_37.inc"
    mission_2p_sdk_scene_object_37_fields_0(&mission_2p_sdk_scene_model_02, NULL, NULL)
};

NJS_CNK_OBJECT mission_2p_sdk_scene_object_38 = {
#include "assets/stg39D/mission_2p_sdk_scene_object_38.inc"
    mission_2p_sdk_scene_object_38_fields_0(&mission_2p_sdk_scene_model_03, NULL, NULL)
};

NJS_CNK_OBJECT mission_2p_sdk_scene_object_39 = {
#include "assets/stg39D/mission_2p_sdk_scene_object_39.inc"
    mission_2p_sdk_scene_object_39_fields_0(&mission_2p_sdk_scene_model_04, NULL, NULL)
};

NJS_CNK_OBJECT mission_2p_sdk_scene_object_40 = {
#include "assets/stg39D/mission_2p_sdk_scene_object_40.inc"
    mission_2p_sdk_scene_object_40_fields_0(&mission_2p_sdk_scene_model_04, NULL, NULL)
};

NJS_CNK_OBJECT mission_2p_sdk_scene_object_41 = {
#include "assets/stg39D/mission_2p_sdk_scene_object_41.inc"
    mission_2p_sdk_scene_object_41_fields_0(&mission_2p_sdk_scene_model_04, NULL, NULL)
};

NJS_CNK_OBJECT mission_2p_sdk_scene_object_42 = {
#include "assets/stg39D/mission_2p_sdk_scene_object_42.inc"
    mission_2p_sdk_scene_object_42_fields_0(&mission_2p_sdk_scene_model_04, NULL, NULL)
};

NJS_CNK_OBJECT mission_2p_sdk_scene_object_43 = {
#include "assets/stg39D/mission_2p_sdk_scene_object_43.inc"
    mission_2p_sdk_scene_object_43_fields_0(&mission_2p_sdk_scene_model_04, NULL, NULL)
};

NJS_CNK_OBJECT mission_2p_sdk_scene_object_44 = {
#include "assets/stg39D/mission_2p_sdk_scene_object_44.inc"
    mission_2p_sdk_scene_object_44_fields_0(&mission_2p_sdk_scene_model_07, NULL, NULL)
};

NJS_CNK_OBJECT mission_2p_sdk_scene_object_45 = {
#include "assets/stg39D/mission_2p_sdk_scene_object_45.inc"
    mission_2p_sdk_scene_object_45_fields_0(&mission_2p_sdk_scene_model_08, NULL, NULL)
};

NJS_CNK_OBJECT mission_2p_sdk_scene_object_46 = {
#include "assets/stg39D/mission_2p_sdk_scene_object_46.inc"
    mission_2p_sdk_scene_object_46_fields_0(&mission_2p_sdk_scene_model_09, NULL, NULL)
};

NJS_CNK_OBJECT mission_2p_sdk_scene_object_47 = {
#include "assets/stg39D/mission_2p_sdk_scene_object_47.inc"
    mission_2p_sdk_scene_object_47_fields_0(&mission_2p_sdk_scene_model_09, NULL, NULL)
};

NJS_CNK_OBJECT mission_2p_sdk_scene_object_48 = {
#include "assets/stg39D/mission_2p_sdk_scene_object_48.inc"
    mission_2p_sdk_scene_object_48_fields_0(&mission_2p_sdk_scene_model_09, NULL, NULL)
};

NJS_CNK_OBJECT mission_2p_sdk_scene_object_49 = {
#include "assets/stg39D/mission_2p_sdk_scene_object_49.inc"
    mission_2p_sdk_scene_object_49_fields_0(&mission_2p_sdk_scene_model_11, NULL, NULL)
};

NJS_CNK_OBJECT mission_2p_sdk_scene_object_50 = {
#include "assets/stg39D/mission_2p_sdk_scene_object_50.inc"
    mission_2p_sdk_scene_object_50_fields_0(&mission_2p_sdk_scene_model_11, NULL, NULL)
};

NJS_CNK_OBJECT mission_2p_sdk_scene_object_51 = {
#include "assets/stg39D/mission_2p_sdk_scene_object_51.inc"
    mission_2p_sdk_scene_object_51_fields_0(&mission_2p_sdk_scene_model_11, NULL, NULL)
};

NJS_CNK_OBJECT mission_2p_sdk_scene_object_52 = {
#include "assets/stg39D/mission_2p_sdk_scene_object_52.inc"
    mission_2p_sdk_scene_object_52_fields_0(&mission_2p_sdk_scene_model_10, NULL, NULL)
};

NJS_OBJECT mission_2p_sdk_scene_object_53 = {
#include "assets/stg39D/mission_2p_sdk_scene_object_53.inc"
    mission_2p_sdk_scene_object_53_fields_0(&mission_2p_sdk_scene_model_12, NULL, NULL)
};

NJS_OBJECT mission_2p_sdk_scene_object_54 = {
#include "assets/stg39D/mission_2p_sdk_scene_object_54.inc"
    mission_2p_sdk_scene_object_54_fields_0(&mission_2p_sdk_scene_model_13, NULL, NULL)
};

NJS_OBJECT mission_2p_sdk_scene_object_55 = {
#include "assets/stg39D/mission_2p_sdk_scene_object_55.inc"
    mission_2p_sdk_scene_object_55_fields_0(&mission_2p_sdk_scene_model_13, NULL, NULL)
};

NJS_OBJECT mission_2p_sdk_scene_object_56 = {
#include "assets/stg39D/mission_2p_sdk_scene_object_56.inc"
    mission_2p_sdk_scene_object_56_fields_0(&mission_2p_sdk_scene_model_13, NULL, NULL)
};

NJS_OBJECT mission_2p_sdk_scene_object_57 = {
#include "assets/stg39D/mission_2p_sdk_scene_object_57.inc"
    mission_2p_sdk_scene_object_57_fields_0(&mission_2p_sdk_scene_model_13, NULL, NULL)
};

NJS_OBJECT mission_2p_sdk_scene_object_58 = {
#include "assets/stg39D/mission_2p_sdk_scene_object_58.inc"
    mission_2p_sdk_scene_object_58_fields_0(&mission_2p_sdk_scene_model_13, NULL, NULL)
};

NJS_OBJECT mission_2p_sdk_scene_object_59 = {
#include "assets/stg39D/mission_2p_sdk_scene_object_59.inc"
    mission_2p_sdk_scene_object_59_fields_0(&mission_2p_sdk_scene_model_13, NULL, NULL)
};

NJS_OBJECT mission_2p_sdk_scene_object_60 = {
#include "assets/stg39D/mission_2p_sdk_scene_object_60.inc"
    mission_2p_sdk_scene_object_60_fields_0(&mission_2p_sdk_scene_model_13, NULL, NULL)
};

NJS_OBJECT mission_2p_sdk_scene_object_61 = {
#include "assets/stg39D/mission_2p_sdk_scene_object_61.inc"
    mission_2p_sdk_scene_object_61_fields_0(&mission_2p_sdk_scene_model_13, NULL, NULL)
};

NJS_OBJECT mission_2p_sdk_scene_object_62 = {
#include "assets/stg39D/mission_2p_sdk_scene_object_62.inc"
    mission_2p_sdk_scene_object_62_fields_0(&mission_2p_sdk_scene_model_13, NULL, NULL)
};

NJS_OBJECT mission_2p_sdk_scene_object_63 = {
#include "assets/stg39D/mission_2p_sdk_scene_object_63.inc"
    mission_2p_sdk_scene_object_63_fields_0(&mission_2p_sdk_scene_model_13, NULL, NULL)
};

NJS_OBJECT mission_2p_sdk_scene_object_64 = {
#include "assets/stg39D/mission_2p_sdk_scene_object_64.inc"
    mission_2p_sdk_scene_object_64_fields_0(&mission_2p_sdk_scene_model_14, NULL, NULL)
};

NJS_OBJECT mission_2p_sdk_scene_object_65 = {
#include "assets/stg39D/mission_2p_sdk_scene_object_65.inc"
    mission_2p_sdk_scene_object_65_fields_0(&mission_2p_sdk_scene_model_15, NULL, NULL)
};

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





extern NJS_CNK_OBJECT mission_2p_sdk_scene_object_02;
extern NJS_CNK_OBJECT mission_2p_sdk_scene_object_03;
extern NJS_TEXLIST mission_2p_sdk_scene_texture_list;
extern NJS_CNK_OBJECT mission_2p_sdk_scene_object_04;
extern NJS_CNK_OBJECT mission_2p_sdk_scene_object_05;
extern NJS_CNK_OBJECT mission_2p_sdk_scene_object_06;
extern NJS_CNK_OBJECT mission_2p_sdk_scene_object_07;
extern NJS_CNK_OBJECT mission_2p_sdk_scene_object_08;
extern NJS_CNK_OBJECT mission_2p_sdk_scene_object_09;
extern NJS_CNK_OBJECT mission_2p_sdk_scene_object_10;
extern NJS_CNK_OBJECT mission_2p_sdk_scene_object_11;
extern NJS_CNK_OBJECT mission_2p_sdk_scene_object_12;
extern NJS_CNK_OBJECT mission_2p_sdk_scene_object_01;
extern NJS_CNK_OBJECT mission_2p_sdk_scene_object_13;
extern NJS_CNK_OBJECT mission_2p_sdk_scene_object_14;
extern NJS_CNK_OBJECT mission_2p_sdk_scene_object_15;
extern NJS_CNK_OBJECT mission_2p_sdk_scene_object_16;
extern NJS_CNK_OBJECT mission_2p_sdk_scene_object_17;
extern NJS_OBJECT mission_2p_sdk_scene_object_18;
extern NJS_OBJECT mission_2p_sdk_scene_object_19;
extern NJS_OBJECT mission_2p_sdk_scene_object_20;
extern NJS_OBJECT mission_2p_sdk_scene_object_21;
extern NJS_OBJECT mission_2p_sdk_scene_object_22;
extern NJS_OBJECT mission_2p_sdk_scene_object_23;
extern NJS_OBJECT mission_2p_sdk_scene_object_24;
extern NJS_OBJECT mission_2p_sdk_scene_object_25;
extern NJS_OBJECT mission_2p_sdk_scene_object_26;
extern NJS_OBJECT mission_2p_sdk_scene_object_27;
extern NJS_OBJECT mission_2p_sdk_scene_object_28;
extern NJS_OBJECT mission_2p_sdk_scene_object_29;
extern NJS_OBJECT mission_2p_sdk_scene_object_30;
extern NJS_OBJECT mission_2p_sdk_scene_object_31;
extern NJS_CNK_OBJECT mission_2p_sdk_scene_object_32;
extern NJS_CNK_OBJECT mission_2p_sdk_scene_object_33;
extern NJS_CNK_OBJECT mission_2p_sdk_scene_object_34;
extern NJS_CNK_OBJECT mission_2p_sdk_scene_object_35;
extern NJS_CNK_OBJECT mission_2p_sdk_scene_object_36;
extern NJS_CNK_OBJECT mission_2p_sdk_scene_object_37;
extern NJS_CNK_OBJECT mission_2p_sdk_scene_object_38;
extern NJS_CNK_OBJECT mission_2p_sdk_scene_object_39;
extern NJS_CNK_OBJECT mission_2p_sdk_scene_object_40;
extern NJS_CNK_OBJECT mission_2p_sdk_scene_object_41;
extern NJS_CNK_OBJECT mission_2p_sdk_scene_object_42;
extern NJS_CNK_OBJECT mission_2p_sdk_scene_object_43;
extern NJS_CNK_OBJECT mission_2p_sdk_scene_object_44;
extern NJS_CNK_OBJECT mission_2p_sdk_scene_object_45;
extern NJS_CNK_OBJECT mission_2p_sdk_scene_object_46;
extern NJS_CNK_OBJECT mission_2p_sdk_scene_object_47;
extern NJS_CNK_OBJECT mission_2p_sdk_scene_object_48;
extern NJS_CNK_OBJECT mission_2p_sdk_scene_object_49;
extern NJS_CNK_OBJECT mission_2p_sdk_scene_object_50;
extern NJS_CNK_OBJECT mission_2p_sdk_scene_object_51;
extern NJS_CNK_OBJECT mission_2p_sdk_scene_object_52;
extern NJS_OBJECT mission_2p_sdk_scene_object_53;
extern NJS_OBJECT mission_2p_sdk_scene_object_54;
extern NJS_OBJECT mission_2p_sdk_scene_object_55;
extern NJS_OBJECT mission_2p_sdk_scene_object_56;
extern NJS_OBJECT mission_2p_sdk_scene_object_57;
extern NJS_OBJECT mission_2p_sdk_scene_object_58;
extern NJS_OBJECT mission_2p_sdk_scene_object_59;
extern NJS_OBJECT mission_2p_sdk_scene_object_60;
extern NJS_OBJECT mission_2p_sdk_scene_object_61;
extern NJS_OBJECT mission_2p_sdk_scene_object_62;
extern NJS_OBJECT mission_2p_sdk_scene_object_63;
extern NJS_OBJECT mission_2p_sdk_scene_object_64;
extern NJS_OBJECT mission_2p_sdk_scene_object_65;

OBJ_LANDENTRY mission_2p_mission_land_table_land_entries[65] __attribute__((aligned(8))) = {
#include "assets/stg39D/mission_2p_mission_land_table_land_entries.inc"
    { mission_2p_mission_land_table_land_entries_fields_0(&mission_2p_sdk_scene_object_52, NULL) },
    { mission_2p_mission_land_table_land_entries_fields_1(&mission_2p_sdk_scene_object_51, NULL) },
    { mission_2p_mission_land_table_land_entries_fields_2(&mission_2p_sdk_scene_object_50, NULL) },
    { mission_2p_mission_land_table_land_entries_fields_3(&mission_2p_sdk_scene_object_49, NULL) },
    { mission_2p_mission_land_table_land_entries_fields_4(&mission_2p_sdk_scene_object_17, NULL) },
    { mission_2p_mission_land_table_land_entries_fields_5(&mission_2p_sdk_scene_object_16, NULL) },
    { mission_2p_mission_land_table_land_entries_fields_6(&mission_2p_sdk_scene_object_48, NULL) },
    { mission_2p_mission_land_table_land_entries_fields_7(&mission_2p_sdk_scene_object_47, NULL) },
    { mission_2p_mission_land_table_land_entries_fields_8(&mission_2p_sdk_scene_object_46, NULL) },
    { mission_2p_mission_land_table_land_entries_fields_9(&mission_2p_sdk_scene_object_15, NULL) },
    { mission_2p_mission_land_table_land_entries_fields_10(&mission_2p_sdk_scene_object_45, NULL) },
    { mission_2p_mission_land_table_land_entries_fields_11(&mission_2p_sdk_scene_object_14, NULL) },
    { mission_2p_mission_land_table_land_entries_fields_12(&mission_2p_sdk_scene_object_44, NULL) },
    { mission_2p_mission_land_table_land_entries_fields_13(&mission_2p_sdk_scene_object_13, NULL) },
    { mission_2p_mission_land_table_land_entries_fields_14(&mission_2p_sdk_scene_object_12, NULL) },
    { mission_2p_mission_land_table_land_entries_fields_15(&mission_2p_sdk_scene_object_11, NULL) },
    { mission_2p_mission_land_table_land_entries_fields_16(&mission_2p_sdk_scene_object_43, NULL) },
    { mission_2p_mission_land_table_land_entries_fields_17(&mission_2p_sdk_scene_object_42, NULL) },
    { mission_2p_mission_land_table_land_entries_fields_18(&mission_2p_sdk_scene_object_41, NULL) },
    { mission_2p_mission_land_table_land_entries_fields_19(&mission_2p_sdk_scene_object_40, NULL) },
    { mission_2p_mission_land_table_land_entries_fields_20(&mission_2p_sdk_scene_object_39, NULL) },
    { mission_2p_mission_land_table_land_entries_fields_21(&mission_2p_sdk_scene_object_10, NULL) },
    { mission_2p_mission_land_table_land_entries_fields_22(&mission_2p_sdk_scene_object_38, NULL) },
    { mission_2p_mission_land_table_land_entries_fields_23(&mission_2p_sdk_scene_object_09, NULL) },
    { mission_2p_mission_land_table_land_entries_fields_24(&mission_2p_sdk_scene_object_08, NULL) },
    { mission_2p_mission_land_table_land_entries_fields_25(&mission_2p_sdk_scene_object_37, NULL) },
    { mission_2p_mission_land_table_land_entries_fields_26(&mission_2p_sdk_scene_object_07, NULL) },
    { mission_2p_mission_land_table_land_entries_fields_27(&mission_2p_sdk_scene_object_36, NULL) },
    { mission_2p_mission_land_table_land_entries_fields_28(&mission_2p_sdk_scene_object_35, NULL) },
    { mission_2p_mission_land_table_land_entries_fields_29(&mission_2p_sdk_scene_object_06, NULL) },
    { mission_2p_mission_land_table_land_entries_fields_30(&mission_2p_sdk_scene_object_34, NULL) },
    { mission_2p_mission_land_table_land_entries_fields_31(&mission_2p_sdk_scene_object_05, NULL) },
    { mission_2p_mission_land_table_land_entries_fields_32(&mission_2p_sdk_scene_object_04, NULL) },
    { mission_2p_mission_land_table_land_entries_fields_33(&mission_2p_sdk_scene_object_03, NULL) },
    { mission_2p_mission_land_table_land_entries_fields_34(&mission_2p_sdk_scene_object_02, NULL) },
    { mission_2p_mission_land_table_land_entries_fields_35(&mission_2p_sdk_scene_object_33, NULL) },
    { mission_2p_mission_land_table_land_entries_fields_36(&mission_2p_sdk_scene_object_32, NULL) },
    { mission_2p_mission_land_table_land_entries_fields_37(&mission_2p_sdk_scene_object_01, NULL) },
    { mission_2p_mission_land_table_land_entries_fields_38(&mission_2p_sdk_scene_object_18, NULL) },
    { mission_2p_mission_land_table_land_entries_fields_39(&mission_2p_sdk_scene_object_19, NULL) },
    { mission_2p_mission_land_table_land_entries_fields_40(&mission_2p_sdk_scene_object_53, NULL) },
    { mission_2p_mission_land_table_land_entries_fields_41(&mission_2p_sdk_scene_object_20, NULL) },
    { mission_2p_mission_land_table_land_entries_fields_42(&mission_2p_sdk_scene_object_21, NULL) },
    { mission_2p_mission_land_table_land_entries_fields_43(&mission_2p_sdk_scene_object_22, NULL) },
    { mission_2p_mission_land_table_land_entries_fields_44(&mission_2p_sdk_scene_object_23, NULL) },
    { mission_2p_mission_land_table_land_entries_fields_45(&mission_2p_sdk_scene_object_54, NULL) },
    { mission_2p_mission_land_table_land_entries_fields_46(&mission_2p_sdk_scene_object_55, NULL) },
    { mission_2p_mission_land_table_land_entries_fields_47(&mission_2p_sdk_scene_object_56, NULL) },
    { mission_2p_mission_land_table_land_entries_fields_48(&mission_2p_sdk_scene_object_57, NULL) },
    { mission_2p_mission_land_table_land_entries_fields_49(&mission_2p_sdk_scene_object_58, NULL) },
    { mission_2p_mission_land_table_land_entries_fields_50(&mission_2p_sdk_scene_object_59, NULL) },
    { mission_2p_mission_land_table_land_entries_fields_51(&mission_2p_sdk_scene_object_60, NULL) },
    { mission_2p_mission_land_table_land_entries_fields_52(&mission_2p_sdk_scene_object_61, NULL) },
    { mission_2p_mission_land_table_land_entries_fields_53(&mission_2p_sdk_scene_object_62, NULL) },
    { mission_2p_mission_land_table_land_entries_fields_54(&mission_2p_sdk_scene_object_63, NULL) },
    { mission_2p_mission_land_table_land_entries_fields_55(&mission_2p_sdk_scene_object_24, NULL) },
    { mission_2p_mission_land_table_land_entries_fields_56(&mission_2p_sdk_scene_object_25, NULL) },
    { mission_2p_mission_land_table_land_entries_fields_57(&mission_2p_sdk_scene_object_26, NULL) },
    { mission_2p_mission_land_table_land_entries_fields_58(&mission_2p_sdk_scene_object_64, NULL) },
    { mission_2p_mission_land_table_land_entries_fields_59(&mission_2p_sdk_scene_object_27, NULL) },
    { mission_2p_mission_land_table_land_entries_fields_60(&mission_2p_sdk_scene_object_28, NULL) },
    { mission_2p_mission_land_table_land_entries_fields_61(&mission_2p_sdk_scene_object_29, NULL) },
    { mission_2p_mission_land_table_land_entries_fields_62(&mission_2p_sdk_scene_object_30, NULL) },
    { mission_2p_mission_land_table_land_entries_fields_63(&mission_2p_sdk_scene_object_65, NULL) },
    { mission_2p_mission_land_table_land_entries_fields_64(&mission_2p_sdk_scene_object_31, NULL) },
};

char mission_2p_mission_land_table_landtx39_name[9] __attribute__((aligned(4))) = "landtx39";

OBJ_LANDTABLE mission_2p_mission_land_table_land_table = {
#include "assets/stg39D/mission_2p_mission_land_table_land_table.inc"
    mission_2p_mission_land_table_land_table_fields_0(mission_2p_mission_land_table_land_entries, NULL, mission_2p_mission_land_table_landtx39_name, &mission_2p_sdk_scene_texture_list)
};
