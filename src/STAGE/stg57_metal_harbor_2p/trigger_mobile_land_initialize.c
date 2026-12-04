#include "assets/stg57D/ginja_geometry.inc"

#include "OBJECT/chunk_geometry.h"
#include "samt/ninja/gjmodel.h"
#include "samt/ninja/njmotion.h"
#include "samt/sonic/land.h"

/* Ginja vertex arrays, meshes, materials, objects, and GPU commands. */
#define GX_PRIMITIVE(command,count) command, ((count)>>8)&255, (count)&255
#define GX_INDEX3(position,normal,uv) position,normal,uv
#define GX_INDEX111(v0,v1,v2) v0,v1,v2
#define GX_INDEX112(v0,v1,v2) v0,v1,((v2)>>8)&255,(v2)&255
#define GX_INDEX11(v0,v1) v0,v1
#define GX_INDEX221(v0,v1,v2) ((v0)>>8)&255,(v0)&255,((v1)>>8)&255,(v1)&255,v2
#define GX_INDEX222(v0,v1,v2) ((v0)>>8)&255,(v0)&255,((v1)>>8)&255,(v1)&255,((v2)>>8)&255,(v2)&255
#define GX_INDEX22(v0,v1) ((v0)>>8)&255,(v0)&255,((v1)>>8)&255,(v1)&255
extern char metal_harbor_2p_ginja_geometry_miu128_mh001_name[13];
extern char metal_harbor_2p_ginja_geometry_miu64_mh002_name[12];
extern char metal_harbor_2p_ginja_geometry_miu64_mh003_name[12];
extern char metal_harbor_2p_ginja_geometry_miu64_mh006_name[12];
extern char metal_harbor_2p_ginja_geometry_pr128_8_name[8];
extern char metal_harbor_2p_ginja_geometry_pr32_1_name[7];
extern char metal_harbor_2p_ginja_geometry_pr32_3_name[7];
extern char metal_harbor_2p_ginja_geometry_pr64_15_name[8];
extern char metal_harbor_2p_ginja_geometry_pr_3kage32_name[11];
extern NJS_TEXNAME metal_harbor_2p_ginja_geometry_01_texture_names[9];
extern NJS_TEXLIST metal_harbor_2p_ginja_geometry_texture_list_01;
extern NJS_POINT3 metal_harbor_2p_ginja_geometry_positions_01[195];
extern Uint32 metal_harbor_2p_ginja_geometry_01_vertex_arrays_colors_01[195];
extern NJS_TEX metal_harbor_2p_ginja_geometry_uvs_01[216];
extern GJS_ARRAY metal_harbor_2p_ginja_geometry_01_vertex_arrays[4];
extern GJS_MATERIAL metal_harbor_2p_ginja_geometry_materials_01[10];
extern GJS_MATERIAL metal_harbor_2p_ginja_geometry_materials_02[1];
extern GJS_MATERIAL metal_harbor_2p_ginja_geometry_materials_03[1];
extern GJS_MATERIAL metal_harbor_2p_ginja_geometry_materials_04[1];
extern GJS_MATERIAL metal_harbor_2p_ginja_geometry_materials_05[1];
extern GJS_MATERIAL metal_harbor_2p_ginja_geometry_materials_06[1];
extern GJS_MATERIAL metal_harbor_2p_ginja_geometry_materials_07[1];
extern GJS_MATERIAL metal_harbor_2p_ginja_geometry_materials_08[1];
extern GJS_MATERIAL metal_harbor_2p_ginja_geometry_materials_09[1];
extern Uint8 metal_harbor_2p_ginja_geometry_01_opaque_mesh_sets_display_list[64];
extern Uint8 metal_harbor_2p_ginja_geometry_01_opaque_mesh_sets_display_list_01[96];
extern Uint8 metal_harbor_2p_ginja_geometry_01_opaque_mesh_sets_display_list_02[32];
extern Uint8 metal_harbor_2p_ginja_geometry_01_opaque_mesh_sets_display_list_03[64];
extern Uint8 metal_harbor_2p_ginja_geometry_01_opaque_mesh_sets_display_list_04[128];
extern Uint8 metal_harbor_2p_ginja_geometry_01_opaque_mesh_sets_display_list_05[320];
extern Uint8 metal_harbor_2p_ginja_geometry_01_opaque_mesh_sets_display_list_06[96];
extern Uint8 metal_harbor_2p_ginja_geometry_01_opaque_mesh_sets_display_list_07[192];
extern Uint8 metal_harbor_2p_ginja_geometry_01_opaque_mesh_sets_display_list_08[64];
extern GJS_MESHSET metal_harbor_2p_ginja_geometry_01_opaque_mesh_sets[9];
extern GJS_MATERIAL metal_harbor_2p_ginja_geometry_materials_10[10];
extern Uint8 metal_harbor_2p_ginja_geometry_01_transparent_mesh_sets_display_list[64];
extern GJS_MESHSET metal_harbor_2p_ginja_geometry_01_transparent_mesh_sets[1];
extern GJS_MODEL metal_harbor_2p_ginja_geometry_model_01;
extern NJS_MATERIAL metal_harbor_2p_ginja_geometry_02_materials[1];
extern Sint16 metal_harbor_2p_ginja_geometry_01_model_mesh_sets_polygon_indices[38];
extern NJS_MESHSET_GC24 metal_harbor_2p_ginja_geometry_01_model_mesh_sets[1];
extern NJS_POINT3 metal_harbor_2p_ginja_geometry_02_positions[16];
extern NJS_VECTOR metal_harbor_2p_ginja_geometry_02_normals[16];
extern NJS_MODEL metal_harbor_2p_ginja_geometry_01_model;
extern NJS_OBJECT metal_harbor_2p_ginja_geometry_object_01;
extern char metal_harbor_2p_ginja_geometry_miu64_ig019_name[12];
extern char metal_harbor_2p_ginja_geometry_miu64_mh001_name[12];
extern char metal_harbor_2p_ginja_geometry_miu64_mh005_name[12];
extern char metal_harbor_2p_ginja_geometry_pr64_21_name[8];
extern NJS_TEXNAME metal_harbor_2p_ginja_geometry_02_texture_names[6];
extern NJS_TEXLIST metal_harbor_2p_ginja_geometry_texture_list_02;
extern NJS_POINT3 metal_harbor_2p_ginja_geometry_positions_03[100];
extern Uint32 metal_harbor_2p_ginja_geometry_03_vertex_arrays_colors_01[100];
extern NJS_TEX metal_harbor_2p_ginja_geometry_uvs_02[108];
extern GJS_ARRAY metal_harbor_2p_ginja_geometry_03_vertex_arrays[4];
extern GJS_MATERIAL metal_harbor_2p_ginja_geometry_materials_12[10];
extern GJS_MATERIAL metal_harbor_2p_ginja_geometry_materials_13[1];
extern GJS_MATERIAL metal_harbor_2p_ginja_geometry_materials_14[1];
extern GJS_MATERIAL metal_harbor_2p_ginja_geometry_materials_15[1];
extern Uint8 metal_harbor_2p_ginja_geometry_03_opaque_mesh_sets_display_list[128];
extern Uint8 metal_harbor_2p_ginja_geometry_03_opaque_mesh_sets_display_list_01[160];
extern Uint8 metal_harbor_2p_ginja_geometry_03_opaque_mesh_sets_display_list_02[96];
extern Uint8 metal_harbor_2p_ginja_geometry_03_opaque_mesh_sets_display_list_03[64];
extern GJS_MESHSET metal_harbor_2p_ginja_geometry_03_opaque_mesh_sets[4];
extern GJS_MATERIAL metal_harbor_2p_ginja_geometry_materials_16[10];
extern GJS_MATERIAL metal_harbor_2p_ginja_geometry_materials_17[1];
extern Uint8 metal_harbor_2p_ginja_geometry_03_transparent_mesh_sets_display_list[64];
extern Uint8 metal_harbor_2p_ginja_geometry_03_transparent_mesh_sets_display_list_01[32];
extern GJS_MESHSET metal_harbor_2p_ginja_geometry_03_transparent_mesh_sets[2];
extern GJS_MODEL metal_harbor_2p_ginja_geometry_model_03;
extern NJS_MATERIAL metal_harbor_2p_ginja_geometry_04_materials[1];
extern Sint16 metal_harbor_2p_ginja_geometry_02_model_mesh_sets_polygon_indices[34];
extern NJS_MESHSET_GC24 metal_harbor_2p_ginja_geometry_02_model_mesh_sets[1];
extern NJS_POINT3 metal_harbor_2p_ginja_geometry_04_positions[16];
extern NJS_VECTOR metal_harbor_2p_ginja_geometry_04_normals[16];
extern NJS_MODEL metal_harbor_2p_ginja_geometry_02_model;
extern NJS_OBJECT metal_harbor_2p_ginja_geometry_object_02;
extern char metal_harbor_2p_ginja_geometry_miu256_mh001_name[13];
extern char metal_harbor_2p_ginja_geometry_miu64_ig007_name[12];
extern char metal_harbor_2p_ginja_geometry_pr128_22_name[9];
extern char metal_harbor_2p_ginja_geometry_pr64_12_name[8];
extern NJS_TEXNAME metal_harbor_2p_ginja_geometry_03_texture_names[11];
extern NJS_TEXLIST metal_harbor_2p_ginja_geometry_texture_list_03;
extern NJS_POINT3 metal_harbor_2p_ginja_geometry_positions_05[282];
extern Uint32 metal_harbor_2p_ginja_geometry_05_vertex_arrays_colors_01[282];
extern NJS_TEX metal_harbor_2p_ginja_geometry_uvs_03[344];
extern GJS_ARRAY metal_harbor_2p_ginja_geometry_05_vertex_arrays[4];
extern GJS_MATERIAL metal_harbor_2p_ginja_geometry_materials_19[10];
extern GJS_MATERIAL metal_harbor_2p_ginja_geometry_materials_20[1];
extern GJS_MATERIAL metal_harbor_2p_ginja_geometry_materials_21[1];
extern GJS_MATERIAL metal_harbor_2p_ginja_geometry_materials_22[1];
extern GJS_MATERIAL metal_harbor_2p_ginja_geometry_materials_23[1];
extern GJS_MATERIAL metal_harbor_2p_ginja_geometry_materials_24[1];
extern GJS_MATERIAL metal_harbor_2p_ginja_geometry_materials_25[1];
extern GJS_MATERIAL metal_harbor_2p_ginja_geometry_materials_26[2];
extern GJS_MATERIAL metal_harbor_2p_ginja_geometry_materials_27[1];
extern GJS_MATERIAL metal_harbor_2p_ginja_geometry_materials_28[1];
extern Uint8 metal_harbor_2p_ginja_geometry_05_opaque_mesh_sets_display_list[128];
extern Uint8 metal_harbor_2p_ginja_geometry_05_opaque_mesh_sets_display_list_01[384];
extern Uint8 metal_harbor_2p_ginja_geometry_05_opaque_mesh_sets_display_list_02[96];
extern Uint8 metal_harbor_2p_ginja_geometry_05_opaque_mesh_sets_display_list_03[384];
extern Uint8 metal_harbor_2p_ginja_geometry_05_opaque_mesh_sets_display_list_04[160];
extern Uint8 metal_harbor_2p_ginja_geometry_05_opaque_mesh_sets_display_list_05[64];
extern Uint8 metal_harbor_2p_ginja_geometry_05_opaque_mesh_sets_display_list_06[64];
extern Uint8 metal_harbor_2p_ginja_geometry_05_opaque_mesh_sets_display_list_07[800];
extern Uint8 metal_harbor_2p_ginja_geometry_05_opaque_mesh_sets_display_list_08[160];
extern Uint8 metal_harbor_2p_ginja_geometry_05_opaque_mesh_sets_display_list_09[384];
extern GJS_MESHSET metal_harbor_2p_ginja_geometry_05_opaque_mesh_sets[10];
extern GJS_MATERIAL metal_harbor_2p_ginja_geometry_materials_29[10];
extern Uint8 metal_harbor_2p_ginja_geometry_05_transparent_mesh_sets_display_list[128];
extern GJS_MESHSET metal_harbor_2p_ginja_geometry_05_transparent_mesh_sets[1];
extern GJS_MODEL metal_harbor_2p_ginja_geometry_model_05;
extern NJS_MATERIAL metal_harbor_2p_ginja_geometry_06_materials[1];
extern Sint16 metal_harbor_2p_ginja_geometry_03_model_mesh_sets_polygon_indices[76];
extern NJS_MESHSET_GC24 metal_harbor_2p_ginja_geometry_03_model_mesh_sets[1];
extern NJS_POINT3 metal_harbor_2p_ginja_geometry_06_positions[34];
extern NJS_VECTOR metal_harbor_2p_ginja_geometry_06_normals[34];
extern NJS_MODEL metal_harbor_2p_ginja_geometry_03_model;
extern NJS_OBJECT metal_harbor_2p_ginja_geometry_object_03;
extern char metal_harbor_2p_ginja_geometry_pr64_14_name[8];
extern NJS_TEXNAME metal_harbor_2p_ginja_geometry_04_texture_names[12];
extern NJS_TEXLIST metal_harbor_2p_ginja_geometry_texture_list_04;
extern NJS_POINT3 metal_harbor_2p_ginja_geometry_positions_07[291];
extern Uint32 metal_harbor_2p_ginja_geometry_07_vertex_arrays_colors_01[291];
extern NJS_TEX metal_harbor_2p_ginja_geometry_uvs_04[326];
extern GJS_ARRAY metal_harbor_2p_ginja_geometry_07_vertex_arrays[4];
extern GJS_MATERIAL metal_harbor_2p_ginja_geometry_materials_31[10];
extern GJS_MATERIAL metal_harbor_2p_ginja_geometry_materials_32[1];
extern GJS_MATERIAL metal_harbor_2p_ginja_geometry_materials_33[1];
extern GJS_MATERIAL metal_harbor_2p_ginja_geometry_materials_34[1];
extern GJS_MATERIAL metal_harbor_2p_ginja_geometry_materials_35[1];
extern GJS_MATERIAL metal_harbor_2p_ginja_geometry_materials_36[1];
extern GJS_MATERIAL metal_harbor_2p_ginja_geometry_materials_37[1];
extern GJS_MATERIAL metal_harbor_2p_ginja_geometry_materials_38[1];
extern GJS_MATERIAL metal_harbor_2p_ginja_geometry_materials_39[2];
extern GJS_MATERIAL metal_harbor_2p_ginja_geometry_materials_40[1];
extern GJS_MATERIAL metal_harbor_2p_ginja_geometry_materials_41[1];
extern GJS_MATERIAL metal_harbor_2p_ginja_geometry_materials_42[1];
extern Uint8 metal_harbor_2p_ginja_geometry_07_opaque_mesh_sets_display_list[128];
extern Uint8 metal_harbor_2p_ginja_geometry_07_opaque_mesh_sets_display_list_01[128];
extern Uint8 metal_harbor_2p_ginja_geometry_07_opaque_mesh_sets_display_list_02[96];
extern Uint8 metal_harbor_2p_ginja_geometry_07_opaque_mesh_sets_display_list_03[64];
extern Uint8 metal_harbor_2p_ginja_geometry_07_opaque_mesh_sets_display_list_04[64];
extern Uint8 metal_harbor_2p_ginja_geometry_07_opaque_mesh_sets_display_list_05[192];
extern Uint8 metal_harbor_2p_ginja_geometry_07_opaque_mesh_sets_display_list_06[512];
extern Uint8 metal_harbor_2p_ginja_geometry_07_opaque_mesh_sets_display_list_07[128];
extern Uint8 metal_harbor_2p_ginja_geometry_07_opaque_mesh_sets_display_list_08[1056];
extern Uint8 metal_harbor_2p_ginja_geometry_07_opaque_mesh_sets_display_list_09[128];
extern Uint8 metal_harbor_2p_ginja_geometry_07_opaque_mesh_sets_display_list_10[96];
extern Uint8 metal_harbor_2p_ginja_geometry_07_opaque_mesh_sets_display_list_11[64];
extern GJS_MESHSET metal_harbor_2p_ginja_geometry_07_opaque_mesh_sets[12];
extern GJS_MATERIAL metal_harbor_2p_ginja_geometry_materials_43[10];
extern Uint8 metal_harbor_2p_ginja_geometry_07_transparent_mesh_sets_display_list[128];
extern GJS_MESHSET metal_harbor_2p_ginja_geometry_07_transparent_mesh_sets[1];
extern GJS_MODEL metal_harbor_2p_ginja_geometry_model_07;
extern NJS_MATERIAL metal_harbor_2p_ginja_geometry_08_materials[1];
extern Sint16 metal_harbor_2p_ginja_geometry_04_model_mesh_sets_polygon_indices[46];
extern NJS_MESHSET_GC24 metal_harbor_2p_ginja_geometry_04_model_mesh_sets[1];
extern NJS_POINT3 metal_harbor_2p_ginja_geometry_08_positions[22];
extern NJS_VECTOR metal_harbor_2p_ginja_geometry_08_normals[22];
extern NJS_MODEL metal_harbor_2p_ginja_geometry_04_model;
extern NJS_OBJECT metal_harbor_2p_ginja_geometry_object_04;

char metal_harbor_2p_ginja_geometry_miu128_mh001_name[13] __attribute__((aligned(4))) = "miu128_mh001";

char metal_harbor_2p_ginja_geometry_miu64_mh002_name[12] __attribute__((aligned(4))) = "miu64_mh002";

char metal_harbor_2p_ginja_geometry_miu64_mh003_name[12] __attribute__((aligned(4))) = "miu64_mh003";

char metal_harbor_2p_ginja_geometry_miu64_mh006_name[12] __attribute__((aligned(4))) = "miu64_mh006";

char metal_harbor_2p_ginja_geometry_pr128_8_name[8] __attribute__((aligned(4))) = "pr128_8";

char metal_harbor_2p_ginja_geometry_pr32_1_name[7] __attribute__((aligned(4))) = "pr32_1";

char metal_harbor_2p_ginja_geometry_pr32_3_name[7] __attribute__((aligned(4))) = "pr32_3";

char metal_harbor_2p_ginja_geometry_pr64_15_name[8] __attribute__((aligned(4))) = "pr64_15";

char metal_harbor_2p_ginja_geometry_pr_3kage32_name[11] __attribute__((aligned(4))) = "pr_3kage32";

NJS_TEXNAME metal_harbor_2p_ginja_geometry_01_texture_names[9] = {
#include "assets/stg57D/metal_harbor_2p_ginja_geometry_01_texture_names.inc"
    { metal_harbor_2p_ginja_geometry_01_texture_names_fields_0(metal_harbor_2p_ginja_geometry_miu128_mh001_name) },
    { metal_harbor_2p_ginja_geometry_01_texture_names_fields_1(metal_harbor_2p_ginja_geometry_miu64_mh002_name) },
    { metal_harbor_2p_ginja_geometry_01_texture_names_fields_2(metal_harbor_2p_ginja_geometry_miu64_mh003_name) },
    { metal_harbor_2p_ginja_geometry_01_texture_names_fields_3(metal_harbor_2p_ginja_geometry_miu64_mh006_name) },
    { metal_harbor_2p_ginja_geometry_01_texture_names_fields_4(metal_harbor_2p_ginja_geometry_pr128_8_name) },
    { metal_harbor_2p_ginja_geometry_01_texture_names_fields_5(metal_harbor_2p_ginja_geometry_pr32_1_name) },
    { metal_harbor_2p_ginja_geometry_01_texture_names_fields_6(metal_harbor_2p_ginja_geometry_pr32_3_name) },
    { metal_harbor_2p_ginja_geometry_01_texture_names_fields_7(metal_harbor_2p_ginja_geometry_pr64_15_name) },
    { metal_harbor_2p_ginja_geometry_01_texture_names_fields_8(metal_harbor_2p_ginja_geometry_pr_3kage32_name) },
};

NJS_TEXLIST metal_harbor_2p_ginja_geometry_texture_list_01 = {
#include "assets/stg57D/metal_harbor_2p_ginja_geometry_texture_list_01.inc"
    metal_harbor_2p_ginja_geometry_texture_list_01_fields_0(metal_harbor_2p_ginja_geometry_01_texture_names)
};

NJS_POINT3 metal_harbor_2p_ginja_geometry_positions_01[195] = {
ASSET_metal_harbor_2p_ginja_geometry_positions_01
};

Uint32 metal_harbor_2p_ginja_geometry_01_vertex_arrays_colors_01[195] = {
ASSET_metal_harbor_2p_ginja_geometry_01_vertex_arrays_colors_01
};

NJS_TEX metal_harbor_2p_ginja_geometry_uvs_01[216] = {
ASSET_metal_harbor_2p_ginja_geometry_uvs_01
};

GJS_ARRAY metal_harbor_2p_ginja_geometry_01_vertex_arrays[4] = {
#include "assets/stg57D/metal_harbor_2p_ginja_geometry_01_vertex_arrays.inc"
    { metal_harbor_2p_ginja_geometry_01_vertex_arrays_fields_0(metal_harbor_2p_ginja_geometry_positions_01) },
    { metal_harbor_2p_ginja_geometry_01_vertex_arrays_fields_1(metal_harbor_2p_ginja_geometry_01_vertex_arrays_colors_01) },
    { metal_harbor_2p_ginja_geometry_01_vertex_arrays_fields_2(metal_harbor_2p_ginja_geometry_uvs_01) },
    { metal_harbor_2p_ginja_geometry_01_vertex_arrays_fields_3(NULL) },
};

GJS_MATERIAL metal_harbor_2p_ginja_geometry_materials_01[10] = {
ASSET_metal_harbor_2p_ginja_geometry_materials_01
};

GJS_MATERIAL metal_harbor_2p_ginja_geometry_materials_02[1] = {
ASSET_metal_harbor_2p_ginja_geometry_materials_02
};

GJS_MATERIAL metal_harbor_2p_ginja_geometry_materials_03[1] = {
ASSET_metal_harbor_2p_ginja_geometry_materials_03
};

GJS_MATERIAL metal_harbor_2p_ginja_geometry_materials_04[1] = {
ASSET_metal_harbor_2p_ginja_geometry_materials_04
};

GJS_MATERIAL metal_harbor_2p_ginja_geometry_materials_05[1] = {
ASSET_metal_harbor_2p_ginja_geometry_materials_05
};

GJS_MATERIAL metal_harbor_2p_ginja_geometry_materials_06[1] = {
ASSET_metal_harbor_2p_ginja_geometry_materials_06
};

GJS_MATERIAL metal_harbor_2p_ginja_geometry_materials_07[1] = {
ASSET_metal_harbor_2p_ginja_geometry_materials_07
};

GJS_MATERIAL metal_harbor_2p_ginja_geometry_materials_08[1] = {
ASSET_metal_harbor_2p_ginja_geometry_materials_08
};

GJS_MATERIAL metal_harbor_2p_ginja_geometry_materials_09[1] = {
ASSET_metal_harbor_2p_ginja_geometry_materials_09
};

Uint8 metal_harbor_2p_ginja_geometry_01_opaque_mesh_sets_display_list[64] __attribute__((aligned(32))) = {
ASSET_metal_harbor_2p_ginja_geometry_01_opaque_mesh_sets_display_list
};

Uint8 metal_harbor_2p_ginja_geometry_01_opaque_mesh_sets_display_list_01[96] __attribute__((aligned(32))) = {
ASSET_metal_harbor_2p_ginja_geometry_01_opaque_mesh_sets_display_list_01
};

Uint8 metal_harbor_2p_ginja_geometry_01_opaque_mesh_sets_display_list_02[32] __attribute__((aligned(32))) = {
ASSET_metal_harbor_2p_ginja_geometry_01_opaque_mesh_sets_display_list_02
};

Uint8 metal_harbor_2p_ginja_geometry_01_opaque_mesh_sets_display_list_03[64] __attribute__((aligned(32))) = {
ASSET_metal_harbor_2p_ginja_geometry_01_opaque_mesh_sets_display_list_03
};

Uint8 metal_harbor_2p_ginja_geometry_01_opaque_mesh_sets_display_list_04[128] __attribute__((aligned(32))) = {
ASSET_metal_harbor_2p_ginja_geometry_01_opaque_mesh_sets_display_list_04
};

Uint8 metal_harbor_2p_ginja_geometry_01_opaque_mesh_sets_display_list_05[320] __attribute__((aligned(32))) = {
ASSET_metal_harbor_2p_ginja_geometry_01_opaque_mesh_sets_display_list_05
};

Uint8 metal_harbor_2p_ginja_geometry_01_opaque_mesh_sets_display_list_06[96] __attribute__((aligned(32))) = {
ASSET_metal_harbor_2p_ginja_geometry_01_opaque_mesh_sets_display_list_06
};

Uint8 metal_harbor_2p_ginja_geometry_01_opaque_mesh_sets_display_list_07[192] __attribute__((aligned(32))) = {
ASSET_metal_harbor_2p_ginja_geometry_01_opaque_mesh_sets_display_list_07
};

Uint8 metal_harbor_2p_ginja_geometry_01_opaque_mesh_sets_display_list_08[64] __attribute__((aligned(32))) = {
ASSET_metal_harbor_2p_ginja_geometry_01_opaque_mesh_sets_display_list_08
};

GJS_MESHSET metal_harbor_2p_ginja_geometry_01_opaque_mesh_sets[9] = {
#include "assets/stg57D/metal_harbor_2p_ginja_geometry_01_opaque_mesh_sets.inc"
    { metal_harbor_2p_ginja_geometry_01_opaque_mesh_sets_fields_0(metal_harbor_2p_ginja_geometry_materials_01, metal_harbor_2p_ginja_geometry_01_opaque_mesh_sets_display_list) },
    { metal_harbor_2p_ginja_geometry_01_opaque_mesh_sets_fields_1(metal_harbor_2p_ginja_geometry_materials_02, metal_harbor_2p_ginja_geometry_01_opaque_mesh_sets_display_list_01) },
    { metal_harbor_2p_ginja_geometry_01_opaque_mesh_sets_fields_2(metal_harbor_2p_ginja_geometry_materials_03, metal_harbor_2p_ginja_geometry_01_opaque_mesh_sets_display_list_02) },
    { metal_harbor_2p_ginja_geometry_01_opaque_mesh_sets_fields_3(metal_harbor_2p_ginja_geometry_materials_04, metal_harbor_2p_ginja_geometry_01_opaque_mesh_sets_display_list_03) },
    { metal_harbor_2p_ginja_geometry_01_opaque_mesh_sets_fields_4(metal_harbor_2p_ginja_geometry_materials_05, metal_harbor_2p_ginja_geometry_01_opaque_mesh_sets_display_list_04) },
    { metal_harbor_2p_ginja_geometry_01_opaque_mesh_sets_fields_5(metal_harbor_2p_ginja_geometry_materials_06, metal_harbor_2p_ginja_geometry_01_opaque_mesh_sets_display_list_05) },
    { metal_harbor_2p_ginja_geometry_01_opaque_mesh_sets_fields_6(metal_harbor_2p_ginja_geometry_materials_07, metal_harbor_2p_ginja_geometry_01_opaque_mesh_sets_display_list_06) },
    { metal_harbor_2p_ginja_geometry_01_opaque_mesh_sets_fields_7(metal_harbor_2p_ginja_geometry_materials_08, metal_harbor_2p_ginja_geometry_01_opaque_mesh_sets_display_list_07) },
    { metal_harbor_2p_ginja_geometry_01_opaque_mesh_sets_fields_8(metal_harbor_2p_ginja_geometry_materials_09, metal_harbor_2p_ginja_geometry_01_opaque_mesh_sets_display_list_08) },
};

GJS_MATERIAL metal_harbor_2p_ginja_geometry_materials_10[10] = {
ASSET_metal_harbor_2p_ginja_geometry_materials_10
};

Uint8 metal_harbor_2p_ginja_geometry_01_transparent_mesh_sets_display_list[64] __attribute__((aligned(32))) = {
ASSET_metal_harbor_2p_ginja_geometry_01_transparent_mesh_sets_display_list
};

GJS_MESHSET metal_harbor_2p_ginja_geometry_01_transparent_mesh_sets[1] = {
#include "assets/stg57D/metal_harbor_2p_ginja_geometry_01_transparent_mesh_sets.inc"
    { metal_harbor_2p_ginja_geometry_01_transparent_mesh_sets_fields_0(metal_harbor_2p_ginja_geometry_materials_10, metal_harbor_2p_ginja_geometry_01_transparent_mesh_sets_display_list) },
};

GJS_MODEL metal_harbor_2p_ginja_geometry_model_01 = {
#include "assets/stg57D/metal_harbor_2p_ginja_geometry_model_01.inc"
    metal_harbor_2p_ginja_geometry_model_01_fields_0(metal_harbor_2p_ginja_geometry_01_vertex_arrays, NULL, metal_harbor_2p_ginja_geometry_01_opaque_mesh_sets, metal_harbor_2p_ginja_geometry_01_transparent_mesh_sets)
};

NJS_MATERIAL metal_harbor_2p_ginja_geometry_02_materials[1] = {
ASSET_metal_harbor_2p_ginja_geometry_02_materials
};

Sint16 metal_harbor_2p_ginja_geometry_01_model_mesh_sets_polygon_indices[38] = {
ASSET_metal_harbor_2p_ginja_geometry_01_model_mesh_sets_polygon_indices
};

NJS_MESHSET_GC24 metal_harbor_2p_ginja_geometry_01_model_mesh_sets[1] = {
#include "assets/stg57D/metal_harbor_2p_ginja_geometry_01_model_mesh_sets.inc"
    { metal_harbor_2p_ginja_geometry_01_model_mesh_sets_fields_0(metal_harbor_2p_ginja_geometry_01_model_mesh_sets_polygon_indices, NULL, NULL, NULL, NULL) },
};

NJS_POINT3 metal_harbor_2p_ginja_geometry_02_positions[16] = {
ASSET_metal_harbor_2p_ginja_geometry_02_positions
};

NJS_VECTOR metal_harbor_2p_ginja_geometry_02_normals[16] = {
ASSET_metal_harbor_2p_ginja_geometry_02_normals
};

NJS_MODEL metal_harbor_2p_ginja_geometry_01_model = {
#include "assets/stg57D/metal_harbor_2p_ginja_geometry_01_model.inc"
    metal_harbor_2p_ginja_geometry_01_model_fields_0(metal_harbor_2p_ginja_geometry_02_positions, metal_harbor_2p_ginja_geometry_02_normals, (NJS_MESHSET*)&metal_harbor_2p_ginja_geometry_01_model_mesh_sets, metal_harbor_2p_ginja_geometry_02_materials)
};

NJS_OBJECT metal_harbor_2p_ginja_geometry_object_01 = {
#include "assets/stg57D/metal_harbor_2p_ginja_geometry_object_01.inc"
    metal_harbor_2p_ginja_geometry_object_01_fields_0(&metal_harbor_2p_ginja_geometry_01_model, NULL, NULL)
};

char metal_harbor_2p_ginja_geometry_miu64_ig019_name[12] __attribute__((aligned(4))) = "miu64_ig019";

char metal_harbor_2p_ginja_geometry_miu64_mh001_name[12] __attribute__((aligned(4))) = "miu64_mh001";

char metal_harbor_2p_ginja_geometry_miu64_mh005_name[12] __attribute__((aligned(4))) = "miu64_mh005";

char metal_harbor_2p_ginja_geometry_pr64_21_name[8] __attribute__((aligned(4))) = "pr64_21";

NJS_TEXNAME metal_harbor_2p_ginja_geometry_02_texture_names[6] = {
#include "assets/stg57D/metal_harbor_2p_ginja_geometry_02_texture_names.inc"
    { metal_harbor_2p_ginja_geometry_02_texture_names_fields_0(metal_harbor_2p_ginja_geometry_miu64_ig019_name) },
    { metal_harbor_2p_ginja_geometry_02_texture_names_fields_1(metal_harbor_2p_ginja_geometry_miu64_mh001_name) },
    { metal_harbor_2p_ginja_geometry_02_texture_names_fields_2(metal_harbor_2p_ginja_geometry_miu64_mh003_name) },
    { metal_harbor_2p_ginja_geometry_02_texture_names_fields_3(metal_harbor_2p_ginja_geometry_miu64_mh005_name) },
    { metal_harbor_2p_ginja_geometry_02_texture_names_fields_4(metal_harbor_2p_ginja_geometry_pr64_21_name) },
    { metal_harbor_2p_ginja_geometry_02_texture_names_fields_5(metal_harbor_2p_ginja_geometry_pr_3kage32_name) },
};

NJS_TEXLIST metal_harbor_2p_ginja_geometry_texture_list_02 = {
#include "assets/stg57D/metal_harbor_2p_ginja_geometry_texture_list_02.inc"
    metal_harbor_2p_ginja_geometry_texture_list_02_fields_0(metal_harbor_2p_ginja_geometry_02_texture_names)
};

NJS_POINT3 metal_harbor_2p_ginja_geometry_positions_03[100] = {
ASSET_metal_harbor_2p_ginja_geometry_positions_03
};

Uint32 metal_harbor_2p_ginja_geometry_03_vertex_arrays_colors_01[100] = {
ASSET_metal_harbor_2p_ginja_geometry_03_vertex_arrays_colors_01
};

NJS_TEX metal_harbor_2p_ginja_geometry_uvs_02[108] = {
ASSET_metal_harbor_2p_ginja_geometry_uvs_02
};

GJS_ARRAY metal_harbor_2p_ginja_geometry_03_vertex_arrays[4] = {
#include "assets/stg57D/metal_harbor_2p_ginja_geometry_03_vertex_arrays.inc"
    { metal_harbor_2p_ginja_geometry_03_vertex_arrays_fields_0(metal_harbor_2p_ginja_geometry_positions_03) },
    { metal_harbor_2p_ginja_geometry_03_vertex_arrays_fields_1(metal_harbor_2p_ginja_geometry_03_vertex_arrays_colors_01) },
    { metal_harbor_2p_ginja_geometry_03_vertex_arrays_fields_2(metal_harbor_2p_ginja_geometry_uvs_02) },
    { metal_harbor_2p_ginja_geometry_03_vertex_arrays_fields_3(NULL) },
};

GJS_MATERIAL metal_harbor_2p_ginja_geometry_materials_12[10] = {
ASSET_metal_harbor_2p_ginja_geometry_materials_12
};

GJS_MATERIAL metal_harbor_2p_ginja_geometry_materials_13[1] = {
ASSET_metal_harbor_2p_ginja_geometry_materials_13
};

GJS_MATERIAL metal_harbor_2p_ginja_geometry_materials_14[1] = {
ASSET_metal_harbor_2p_ginja_geometry_materials_14
};

GJS_MATERIAL metal_harbor_2p_ginja_geometry_materials_15[1] = {
ASSET_metal_harbor_2p_ginja_geometry_materials_15
};

Uint8 metal_harbor_2p_ginja_geometry_03_opaque_mesh_sets_display_list[128] __attribute__((aligned(32))) = {
ASSET_metal_harbor_2p_ginja_geometry_03_opaque_mesh_sets_display_list
};

Uint8 metal_harbor_2p_ginja_geometry_03_opaque_mesh_sets_display_list_01[160] __attribute__((aligned(32))) = {
ASSET_metal_harbor_2p_ginja_geometry_03_opaque_mesh_sets_display_list_01
};

Uint8 metal_harbor_2p_ginja_geometry_03_opaque_mesh_sets_display_list_02[96] __attribute__((aligned(32))) = {
ASSET_metal_harbor_2p_ginja_geometry_03_opaque_mesh_sets_display_list_02
};

Uint8 metal_harbor_2p_ginja_geometry_03_opaque_mesh_sets_display_list_03[64] __attribute__((aligned(32))) = {
ASSET_metal_harbor_2p_ginja_geometry_03_opaque_mesh_sets_display_list_03
};

GJS_MESHSET metal_harbor_2p_ginja_geometry_03_opaque_mesh_sets[4] = {
#include "assets/stg57D/metal_harbor_2p_ginja_geometry_03_opaque_mesh_sets.inc"
    { metal_harbor_2p_ginja_geometry_03_opaque_mesh_sets_fields_0(metal_harbor_2p_ginja_geometry_materials_12, metal_harbor_2p_ginja_geometry_03_opaque_mesh_sets_display_list) },
    { metal_harbor_2p_ginja_geometry_03_opaque_mesh_sets_fields_1(metal_harbor_2p_ginja_geometry_materials_13, metal_harbor_2p_ginja_geometry_03_opaque_mesh_sets_display_list_01) },
    { metal_harbor_2p_ginja_geometry_03_opaque_mesh_sets_fields_2(metal_harbor_2p_ginja_geometry_materials_14, metal_harbor_2p_ginja_geometry_03_opaque_mesh_sets_display_list_02) },
    { metal_harbor_2p_ginja_geometry_03_opaque_mesh_sets_fields_3(metal_harbor_2p_ginja_geometry_materials_15, metal_harbor_2p_ginja_geometry_03_opaque_mesh_sets_display_list_03) },
};

GJS_MATERIAL metal_harbor_2p_ginja_geometry_materials_16[10] = {
ASSET_metal_harbor_2p_ginja_geometry_materials_16
};

GJS_MATERIAL metal_harbor_2p_ginja_geometry_materials_17[1] = {
ASSET_metal_harbor_2p_ginja_geometry_materials_17
};

Uint8 metal_harbor_2p_ginja_geometry_03_transparent_mesh_sets_display_list[64] __attribute__((aligned(32))) = {
ASSET_metal_harbor_2p_ginja_geometry_03_transparent_mesh_sets_display_list
};

Uint8 metal_harbor_2p_ginja_geometry_03_transparent_mesh_sets_display_list_01[32] __attribute__((aligned(32))) = {
ASSET_metal_harbor_2p_ginja_geometry_03_transparent_mesh_sets_display_list_01
};

GJS_MESHSET metal_harbor_2p_ginja_geometry_03_transparent_mesh_sets[2] = {
#include "assets/stg57D/metal_harbor_2p_ginja_geometry_03_transparent_mesh_sets.inc"
    { metal_harbor_2p_ginja_geometry_03_transparent_mesh_sets_fields_0(metal_harbor_2p_ginja_geometry_materials_16, metal_harbor_2p_ginja_geometry_03_transparent_mesh_sets_display_list) },
    { metal_harbor_2p_ginja_geometry_03_transparent_mesh_sets_fields_1(metal_harbor_2p_ginja_geometry_materials_17, metal_harbor_2p_ginja_geometry_03_transparent_mesh_sets_display_list_01) },
};

GJS_MODEL metal_harbor_2p_ginja_geometry_model_03 = {
#include "assets/stg57D/metal_harbor_2p_ginja_geometry_model_03.inc"
    metal_harbor_2p_ginja_geometry_model_03_fields_0(metal_harbor_2p_ginja_geometry_03_vertex_arrays, NULL, metal_harbor_2p_ginja_geometry_03_opaque_mesh_sets, metal_harbor_2p_ginja_geometry_03_transparent_mesh_sets)
};

NJS_MATERIAL metal_harbor_2p_ginja_geometry_04_materials[1] = {
ASSET_metal_harbor_2p_ginja_geometry_04_materials
};

Sint16 metal_harbor_2p_ginja_geometry_02_model_mesh_sets_polygon_indices[34] = {
ASSET_metal_harbor_2p_ginja_geometry_02_model_mesh_sets_polygon_indices
};

NJS_MESHSET_GC24 metal_harbor_2p_ginja_geometry_02_model_mesh_sets[1] = {
#include "assets/stg57D/metal_harbor_2p_ginja_geometry_02_model_mesh_sets.inc"
    { metal_harbor_2p_ginja_geometry_02_model_mesh_sets_fields_0(metal_harbor_2p_ginja_geometry_02_model_mesh_sets_polygon_indices, NULL, NULL, NULL, NULL) },
};

NJS_POINT3 metal_harbor_2p_ginja_geometry_04_positions[16] = {
ASSET_metal_harbor_2p_ginja_geometry_04_positions
};

NJS_VECTOR metal_harbor_2p_ginja_geometry_04_normals[16] = {
ASSET_metal_harbor_2p_ginja_geometry_04_normals
};

NJS_MODEL metal_harbor_2p_ginja_geometry_02_model = {
#include "assets/stg57D/metal_harbor_2p_ginja_geometry_02_model.inc"
    metal_harbor_2p_ginja_geometry_02_model_fields_0(metal_harbor_2p_ginja_geometry_04_positions, metal_harbor_2p_ginja_geometry_04_normals, (NJS_MESHSET*)&metal_harbor_2p_ginja_geometry_02_model_mesh_sets, metal_harbor_2p_ginja_geometry_04_materials)
};

NJS_OBJECT metal_harbor_2p_ginja_geometry_object_02 = {
#include "assets/stg57D/metal_harbor_2p_ginja_geometry_object_02.inc"
    metal_harbor_2p_ginja_geometry_object_02_fields_0(&metal_harbor_2p_ginja_geometry_02_model, NULL, NULL)
};

char metal_harbor_2p_ginja_geometry_miu256_mh001_name[13] __attribute__((aligned(4))) = "miu256_mh001";

char metal_harbor_2p_ginja_geometry_miu64_ig007_name[12] __attribute__((aligned(4))) = "miu64_ig007";

char metal_harbor_2p_ginja_geometry_pr128_22_name[9] __attribute__((aligned(4))) = "pr128_22";

char metal_harbor_2p_ginja_geometry_pr64_12_name[8] __attribute__((aligned(4))) = "pr64_12";

NJS_TEXNAME metal_harbor_2p_ginja_geometry_03_texture_names[11] = {
#include "assets/stg57D/metal_harbor_2p_ginja_geometry_03_texture_names.inc"
    { metal_harbor_2p_ginja_geometry_03_texture_names_fields_0(metal_harbor_2p_ginja_geometry_miu128_mh001_name) },
    { metal_harbor_2p_ginja_geometry_03_texture_names_fields_1(metal_harbor_2p_ginja_geometry_miu256_mh001_name) },
    { metal_harbor_2p_ginja_geometry_03_texture_names_fields_2(metal_harbor_2p_ginja_geometry_miu64_ig007_name) },
    { metal_harbor_2p_ginja_geometry_03_texture_names_fields_3(metal_harbor_2p_ginja_geometry_miu64_mh002_name) },
    { metal_harbor_2p_ginja_geometry_03_texture_names_fields_4(metal_harbor_2p_ginja_geometry_miu64_mh003_name) },
    { metal_harbor_2p_ginja_geometry_03_texture_names_fields_5(metal_harbor_2p_ginja_geometry_miu64_mh006_name) },
    { metal_harbor_2p_ginja_geometry_03_texture_names_fields_6(metal_harbor_2p_ginja_geometry_pr128_22_name) },
    { metal_harbor_2p_ginja_geometry_03_texture_names_fields_7(metal_harbor_2p_ginja_geometry_pr128_8_name) },
    { metal_harbor_2p_ginja_geometry_03_texture_names_fields_8(metal_harbor_2p_ginja_geometry_pr32_1_name) },
    { metal_harbor_2p_ginja_geometry_03_texture_names_fields_9(metal_harbor_2p_ginja_geometry_pr32_3_name) },
    { metal_harbor_2p_ginja_geometry_03_texture_names_fields_10(metal_harbor_2p_ginja_geometry_pr64_12_name) },
};

NJS_TEXLIST metal_harbor_2p_ginja_geometry_texture_list_03 = {
#include "assets/stg57D/metal_harbor_2p_ginja_geometry_texture_list_03.inc"
    metal_harbor_2p_ginja_geometry_texture_list_03_fields_0(metal_harbor_2p_ginja_geometry_03_texture_names)
};

NJS_POINT3 metal_harbor_2p_ginja_geometry_positions_05[282] = {
ASSET_metal_harbor_2p_ginja_geometry_positions_05
};

Uint32 metal_harbor_2p_ginja_geometry_05_vertex_arrays_colors_01[282] = {
ASSET_metal_harbor_2p_ginja_geometry_05_vertex_arrays_colors_01
};

NJS_TEX metal_harbor_2p_ginja_geometry_uvs_03[344] = {
ASSET_metal_harbor_2p_ginja_geometry_uvs_03
};

GJS_ARRAY metal_harbor_2p_ginja_geometry_05_vertex_arrays[4] = {
#include "assets/stg57D/metal_harbor_2p_ginja_geometry_05_vertex_arrays.inc"
    { metal_harbor_2p_ginja_geometry_05_vertex_arrays_fields_0(metal_harbor_2p_ginja_geometry_positions_05) },
    { metal_harbor_2p_ginja_geometry_05_vertex_arrays_fields_1(metal_harbor_2p_ginja_geometry_05_vertex_arrays_colors_01) },
    { metal_harbor_2p_ginja_geometry_05_vertex_arrays_fields_2(metal_harbor_2p_ginja_geometry_uvs_03) },
    { metal_harbor_2p_ginja_geometry_05_vertex_arrays_fields_3(NULL) },
};

GJS_MATERIAL metal_harbor_2p_ginja_geometry_materials_19[10] = {
ASSET_metal_harbor_2p_ginja_geometry_materials_19
};

GJS_MATERIAL metal_harbor_2p_ginja_geometry_materials_20[1] = {
ASSET_metal_harbor_2p_ginja_geometry_materials_20
};

GJS_MATERIAL metal_harbor_2p_ginja_geometry_materials_21[1] = {
ASSET_metal_harbor_2p_ginja_geometry_materials_21
};

GJS_MATERIAL metal_harbor_2p_ginja_geometry_materials_22[1] = {
ASSET_metal_harbor_2p_ginja_geometry_materials_22
};

GJS_MATERIAL metal_harbor_2p_ginja_geometry_materials_23[1] = {
ASSET_metal_harbor_2p_ginja_geometry_materials_23
};

GJS_MATERIAL metal_harbor_2p_ginja_geometry_materials_24[1] = {
ASSET_metal_harbor_2p_ginja_geometry_materials_24
};

GJS_MATERIAL metal_harbor_2p_ginja_geometry_materials_25[1] = {
ASSET_metal_harbor_2p_ginja_geometry_materials_25
};

GJS_MATERIAL metal_harbor_2p_ginja_geometry_materials_26[2] = {
ASSET_metal_harbor_2p_ginja_geometry_materials_26
};

GJS_MATERIAL metal_harbor_2p_ginja_geometry_materials_27[1] = {
ASSET_metal_harbor_2p_ginja_geometry_materials_27
};

GJS_MATERIAL metal_harbor_2p_ginja_geometry_materials_28[1] = {
ASSET_metal_harbor_2p_ginja_geometry_materials_28
};

Uint8 metal_harbor_2p_ginja_geometry_05_opaque_mesh_sets_display_list[128] __attribute__((aligned(32))) = {
ASSET_metal_harbor_2p_ginja_geometry_05_opaque_mesh_sets_display_list
};

Uint8 metal_harbor_2p_ginja_geometry_05_opaque_mesh_sets_display_list_01[384] __attribute__((aligned(32))) = {
ASSET_metal_harbor_2p_ginja_geometry_05_opaque_mesh_sets_display_list_01
};

Uint8 metal_harbor_2p_ginja_geometry_05_opaque_mesh_sets_display_list_02[96] __attribute__((aligned(32))) = {
ASSET_metal_harbor_2p_ginja_geometry_05_opaque_mesh_sets_display_list_02
};

Uint8 metal_harbor_2p_ginja_geometry_05_opaque_mesh_sets_display_list_03[384] __attribute__((aligned(32))) = {
ASSET_metal_harbor_2p_ginja_geometry_05_opaque_mesh_sets_display_list_03
};

Uint8 metal_harbor_2p_ginja_geometry_05_opaque_mesh_sets_display_list_04[160] __attribute__((aligned(32))) = {
ASSET_metal_harbor_2p_ginja_geometry_05_opaque_mesh_sets_display_list_04
};

Uint8 metal_harbor_2p_ginja_geometry_05_opaque_mesh_sets_display_list_05[64] __attribute__((aligned(32))) = {
ASSET_metal_harbor_2p_ginja_geometry_05_opaque_mesh_sets_display_list_05
};

Uint8 metal_harbor_2p_ginja_geometry_05_opaque_mesh_sets_display_list_06[64] __attribute__((aligned(32))) = {
ASSET_metal_harbor_2p_ginja_geometry_05_opaque_mesh_sets_display_list_06
};

Uint8 metal_harbor_2p_ginja_geometry_05_opaque_mesh_sets_display_list_07[800] __attribute__((aligned(32))) = {
ASSET_metal_harbor_2p_ginja_geometry_05_opaque_mesh_sets_display_list_07
};

Uint8 metal_harbor_2p_ginja_geometry_05_opaque_mesh_sets_display_list_08[160] __attribute__((aligned(32))) = {
ASSET_metal_harbor_2p_ginja_geometry_05_opaque_mesh_sets_display_list_08
};

Uint8 metal_harbor_2p_ginja_geometry_05_opaque_mesh_sets_display_list_09[384] __attribute__((aligned(32))) = {
ASSET_metal_harbor_2p_ginja_geometry_05_opaque_mesh_sets_display_list_09
};

GJS_MESHSET metal_harbor_2p_ginja_geometry_05_opaque_mesh_sets[10] = {
#include "assets/stg57D/metal_harbor_2p_ginja_geometry_05_opaque_mesh_sets.inc"
    { metal_harbor_2p_ginja_geometry_05_opaque_mesh_sets_fields_0(metal_harbor_2p_ginja_geometry_materials_19, metal_harbor_2p_ginja_geometry_05_opaque_mesh_sets_display_list) },
    { metal_harbor_2p_ginja_geometry_05_opaque_mesh_sets_fields_1(metal_harbor_2p_ginja_geometry_materials_20, metal_harbor_2p_ginja_geometry_05_opaque_mesh_sets_display_list_01) },
    { metal_harbor_2p_ginja_geometry_05_opaque_mesh_sets_fields_2(metal_harbor_2p_ginja_geometry_materials_21, metal_harbor_2p_ginja_geometry_05_opaque_mesh_sets_display_list_02) },
    { metal_harbor_2p_ginja_geometry_05_opaque_mesh_sets_fields_3(metal_harbor_2p_ginja_geometry_materials_22, metal_harbor_2p_ginja_geometry_05_opaque_mesh_sets_display_list_03) },
    { metal_harbor_2p_ginja_geometry_05_opaque_mesh_sets_fields_4(metal_harbor_2p_ginja_geometry_materials_23, metal_harbor_2p_ginja_geometry_05_opaque_mesh_sets_display_list_04) },
    { metal_harbor_2p_ginja_geometry_05_opaque_mesh_sets_fields_5(metal_harbor_2p_ginja_geometry_materials_24, metal_harbor_2p_ginja_geometry_05_opaque_mesh_sets_display_list_05) },
    { metal_harbor_2p_ginja_geometry_05_opaque_mesh_sets_fields_6(metal_harbor_2p_ginja_geometry_materials_25, metal_harbor_2p_ginja_geometry_05_opaque_mesh_sets_display_list_06) },
    { metal_harbor_2p_ginja_geometry_05_opaque_mesh_sets_fields_7(metal_harbor_2p_ginja_geometry_materials_26, metal_harbor_2p_ginja_geometry_05_opaque_mesh_sets_display_list_07) },
    { metal_harbor_2p_ginja_geometry_05_opaque_mesh_sets_fields_8(metal_harbor_2p_ginja_geometry_materials_27, metal_harbor_2p_ginja_geometry_05_opaque_mesh_sets_display_list_08) },
    { metal_harbor_2p_ginja_geometry_05_opaque_mesh_sets_fields_9(metal_harbor_2p_ginja_geometry_materials_28, metal_harbor_2p_ginja_geometry_05_opaque_mesh_sets_display_list_09) },
};

GJS_MATERIAL metal_harbor_2p_ginja_geometry_materials_29[10] = {
ASSET_metal_harbor_2p_ginja_geometry_materials_29
};

Uint8 metal_harbor_2p_ginja_geometry_05_transparent_mesh_sets_display_list[128] __attribute__((aligned(32))) = {
ASSET_metal_harbor_2p_ginja_geometry_05_transparent_mesh_sets_display_list
};

GJS_MESHSET metal_harbor_2p_ginja_geometry_05_transparent_mesh_sets[1] = {
#include "assets/stg57D/metal_harbor_2p_ginja_geometry_05_transparent_mesh_sets.inc"
    { metal_harbor_2p_ginja_geometry_05_transparent_mesh_sets_fields_0(metal_harbor_2p_ginja_geometry_materials_29, metal_harbor_2p_ginja_geometry_05_transparent_mesh_sets_display_list) },
};

GJS_MODEL metal_harbor_2p_ginja_geometry_model_05 = {
#include "assets/stg57D/metal_harbor_2p_ginja_geometry_model_05.inc"
    metal_harbor_2p_ginja_geometry_model_05_fields_0(metal_harbor_2p_ginja_geometry_05_vertex_arrays, NULL, metal_harbor_2p_ginja_geometry_05_opaque_mesh_sets, metal_harbor_2p_ginja_geometry_05_transparent_mesh_sets)
};

NJS_MATERIAL metal_harbor_2p_ginja_geometry_06_materials[1] = {
ASSET_metal_harbor_2p_ginja_geometry_06_materials
};

Sint16 metal_harbor_2p_ginja_geometry_03_model_mesh_sets_polygon_indices[76] = {
ASSET_metal_harbor_2p_ginja_geometry_03_model_mesh_sets_polygon_indices
};

NJS_MESHSET_GC24 metal_harbor_2p_ginja_geometry_03_model_mesh_sets[1] = {
#include "assets/stg57D/metal_harbor_2p_ginja_geometry_03_model_mesh_sets.inc"
    { metal_harbor_2p_ginja_geometry_03_model_mesh_sets_fields_0(metal_harbor_2p_ginja_geometry_03_model_mesh_sets_polygon_indices, NULL, NULL, NULL, NULL) },
};

NJS_POINT3 metal_harbor_2p_ginja_geometry_06_positions[34] = {
ASSET_metal_harbor_2p_ginja_geometry_06_positions
};

NJS_VECTOR metal_harbor_2p_ginja_geometry_06_normals[34] = {
ASSET_metal_harbor_2p_ginja_geometry_06_normals
};

NJS_MODEL metal_harbor_2p_ginja_geometry_03_model = {
#include "assets/stg57D/metal_harbor_2p_ginja_geometry_03_model.inc"
    metal_harbor_2p_ginja_geometry_03_model_fields_0(metal_harbor_2p_ginja_geometry_06_positions, metal_harbor_2p_ginja_geometry_06_normals, (NJS_MESHSET*)&metal_harbor_2p_ginja_geometry_03_model_mesh_sets, metal_harbor_2p_ginja_geometry_06_materials)
};

NJS_OBJECT metal_harbor_2p_ginja_geometry_object_03 = {
#include "assets/stg57D/metal_harbor_2p_ginja_geometry_object_03.inc"
    metal_harbor_2p_ginja_geometry_object_03_fields_0(&metal_harbor_2p_ginja_geometry_03_model, NULL, NULL)
};

char metal_harbor_2p_ginja_geometry_pr64_14_name[8] __attribute__((aligned(4))) = "pr64_14";

NJS_TEXNAME metal_harbor_2p_ginja_geometry_04_texture_names[12] = {
#include "assets/stg57D/metal_harbor_2p_ginja_geometry_04_texture_names.inc"
    { metal_harbor_2p_ginja_geometry_04_texture_names_fields_0(metal_harbor_2p_ginja_geometry_miu128_mh001_name) },
    { metal_harbor_2p_ginja_geometry_04_texture_names_fields_1(metal_harbor_2p_ginja_geometry_miu256_mh001_name) },
    { metal_harbor_2p_ginja_geometry_04_texture_names_fields_2(metal_harbor_2p_ginja_geometry_miu64_mh002_name) },
    { metal_harbor_2p_ginja_geometry_04_texture_names_fields_3(metal_harbor_2p_ginja_geometry_miu64_mh003_name) },
    { metal_harbor_2p_ginja_geometry_04_texture_names_fields_4(metal_harbor_2p_ginja_geometry_miu64_mh006_name) },
    { metal_harbor_2p_ginja_geometry_04_texture_names_fields_5(metal_harbor_2p_ginja_geometry_pr128_22_name) },
    { metal_harbor_2p_ginja_geometry_04_texture_names_fields_6(metal_harbor_2p_ginja_geometry_pr128_8_name) },
    { metal_harbor_2p_ginja_geometry_04_texture_names_fields_7(metal_harbor_2p_ginja_geometry_pr32_1_name) },
    { metal_harbor_2p_ginja_geometry_04_texture_names_fields_8(metal_harbor_2p_ginja_geometry_pr32_3_name) },
    { metal_harbor_2p_ginja_geometry_04_texture_names_fields_9(metal_harbor_2p_ginja_geometry_pr64_14_name) },
    { metal_harbor_2p_ginja_geometry_04_texture_names_fields_10(metal_harbor_2p_ginja_geometry_pr64_15_name) },
    { metal_harbor_2p_ginja_geometry_04_texture_names_fields_11(metal_harbor_2p_ginja_geometry_pr_3kage32_name) },
};

NJS_TEXLIST metal_harbor_2p_ginja_geometry_texture_list_04 = {
#include "assets/stg57D/metal_harbor_2p_ginja_geometry_texture_list_04.inc"
    metal_harbor_2p_ginja_geometry_texture_list_04_fields_0(metal_harbor_2p_ginja_geometry_04_texture_names)
};

NJS_POINT3 metal_harbor_2p_ginja_geometry_positions_07[291] = {
ASSET_metal_harbor_2p_ginja_geometry_positions_07
};

Uint32 metal_harbor_2p_ginja_geometry_07_vertex_arrays_colors_01[291] = {
ASSET_metal_harbor_2p_ginja_geometry_07_vertex_arrays_colors_01
};

NJS_TEX metal_harbor_2p_ginja_geometry_uvs_04[326] = {
ASSET_metal_harbor_2p_ginja_geometry_uvs_04
};

GJS_ARRAY metal_harbor_2p_ginja_geometry_07_vertex_arrays[4] = {
#include "assets/stg57D/metal_harbor_2p_ginja_geometry_07_vertex_arrays.inc"
    { metal_harbor_2p_ginja_geometry_07_vertex_arrays_fields_0(metal_harbor_2p_ginja_geometry_positions_07) },
    { metal_harbor_2p_ginja_geometry_07_vertex_arrays_fields_1(metal_harbor_2p_ginja_geometry_07_vertex_arrays_colors_01) },
    { metal_harbor_2p_ginja_geometry_07_vertex_arrays_fields_2(metal_harbor_2p_ginja_geometry_uvs_04) },
    { metal_harbor_2p_ginja_geometry_07_vertex_arrays_fields_3(NULL) },
};

GJS_MATERIAL metal_harbor_2p_ginja_geometry_materials_31[10] = {
ASSET_metal_harbor_2p_ginja_geometry_materials_31
};

GJS_MATERIAL metal_harbor_2p_ginja_geometry_materials_32[1] = {
ASSET_metal_harbor_2p_ginja_geometry_materials_32
};

GJS_MATERIAL metal_harbor_2p_ginja_geometry_materials_33[1] = {
ASSET_metal_harbor_2p_ginja_geometry_materials_33
};

GJS_MATERIAL metal_harbor_2p_ginja_geometry_materials_34[1] = {
ASSET_metal_harbor_2p_ginja_geometry_materials_34
};

GJS_MATERIAL metal_harbor_2p_ginja_geometry_materials_35[1] = {
ASSET_metal_harbor_2p_ginja_geometry_materials_35
};

GJS_MATERIAL metal_harbor_2p_ginja_geometry_materials_36[1] = {
ASSET_metal_harbor_2p_ginja_geometry_materials_36
};

GJS_MATERIAL metal_harbor_2p_ginja_geometry_materials_37[1] = {
ASSET_metal_harbor_2p_ginja_geometry_materials_37
};

GJS_MATERIAL metal_harbor_2p_ginja_geometry_materials_38[1] = {
ASSET_metal_harbor_2p_ginja_geometry_materials_38
};

GJS_MATERIAL metal_harbor_2p_ginja_geometry_materials_39[2] = {
ASSET_metal_harbor_2p_ginja_geometry_materials_39
};

GJS_MATERIAL metal_harbor_2p_ginja_geometry_materials_40[1] = {
ASSET_metal_harbor_2p_ginja_geometry_materials_40
};

GJS_MATERIAL metal_harbor_2p_ginja_geometry_materials_41[1] = {
ASSET_metal_harbor_2p_ginja_geometry_materials_41
};

GJS_MATERIAL metal_harbor_2p_ginja_geometry_materials_42[1] = {
ASSET_metal_harbor_2p_ginja_geometry_materials_42
};

Uint8 metal_harbor_2p_ginja_geometry_07_opaque_mesh_sets_display_list[128] __attribute__((aligned(32))) = {
ASSET_metal_harbor_2p_ginja_geometry_07_opaque_mesh_sets_display_list
};

Uint8 metal_harbor_2p_ginja_geometry_07_opaque_mesh_sets_display_list_01[128] __attribute__((aligned(32))) = {
ASSET_metal_harbor_2p_ginja_geometry_07_opaque_mesh_sets_display_list_01
};

Uint8 metal_harbor_2p_ginja_geometry_07_opaque_mesh_sets_display_list_02[96] __attribute__((aligned(32))) = {
ASSET_metal_harbor_2p_ginja_geometry_07_opaque_mesh_sets_display_list_02
};

Uint8 metal_harbor_2p_ginja_geometry_07_opaque_mesh_sets_display_list_03[64] __attribute__((aligned(32))) = {
ASSET_metal_harbor_2p_ginja_geometry_07_opaque_mesh_sets_display_list_03
};

Uint8 metal_harbor_2p_ginja_geometry_07_opaque_mesh_sets_display_list_04[64] __attribute__((aligned(32))) = {
ASSET_metal_harbor_2p_ginja_geometry_07_opaque_mesh_sets_display_list_04
};

Uint8 metal_harbor_2p_ginja_geometry_07_opaque_mesh_sets_display_list_05[192] __attribute__((aligned(32))) = {
ASSET_metal_harbor_2p_ginja_geometry_07_opaque_mesh_sets_display_list_05
};

Uint8 metal_harbor_2p_ginja_geometry_07_opaque_mesh_sets_display_list_06[512] __attribute__((aligned(32))) = {
ASSET_metal_harbor_2p_ginja_geometry_07_opaque_mesh_sets_display_list_06
};

Uint8 metal_harbor_2p_ginja_geometry_07_opaque_mesh_sets_display_list_07[128] __attribute__((aligned(32))) = {
ASSET_metal_harbor_2p_ginja_geometry_07_opaque_mesh_sets_display_list_07
};

Uint8 metal_harbor_2p_ginja_geometry_07_opaque_mesh_sets_display_list_08[1056] __attribute__((aligned(32))) = {
ASSET_metal_harbor_2p_ginja_geometry_07_opaque_mesh_sets_display_list_08
};

Uint8 metal_harbor_2p_ginja_geometry_07_opaque_mesh_sets_display_list_09[128] __attribute__((aligned(32))) = {
ASSET_metal_harbor_2p_ginja_geometry_07_opaque_mesh_sets_display_list_09
};

Uint8 metal_harbor_2p_ginja_geometry_07_opaque_mesh_sets_display_list_10[96] __attribute__((aligned(32))) = {
ASSET_metal_harbor_2p_ginja_geometry_07_opaque_mesh_sets_display_list_10
};

Uint8 metal_harbor_2p_ginja_geometry_07_opaque_mesh_sets_display_list_11[64] __attribute__((aligned(32))) = {
ASSET_metal_harbor_2p_ginja_geometry_07_opaque_mesh_sets_display_list_11
};

GJS_MESHSET metal_harbor_2p_ginja_geometry_07_opaque_mesh_sets[12] = {
#include "assets/stg57D/metal_harbor_2p_ginja_geometry_07_opaque_mesh_sets.inc"
    { metal_harbor_2p_ginja_geometry_07_opaque_mesh_sets_fields_0(metal_harbor_2p_ginja_geometry_materials_31, metal_harbor_2p_ginja_geometry_07_opaque_mesh_sets_display_list) },
    { metal_harbor_2p_ginja_geometry_07_opaque_mesh_sets_fields_1(metal_harbor_2p_ginja_geometry_materials_32, metal_harbor_2p_ginja_geometry_07_opaque_mesh_sets_display_list_01) },
    { metal_harbor_2p_ginja_geometry_07_opaque_mesh_sets_fields_2(metal_harbor_2p_ginja_geometry_materials_33, metal_harbor_2p_ginja_geometry_07_opaque_mesh_sets_display_list_02) },
    { metal_harbor_2p_ginja_geometry_07_opaque_mesh_sets_fields_3(metal_harbor_2p_ginja_geometry_materials_34, metal_harbor_2p_ginja_geometry_07_opaque_mesh_sets_display_list_03) },
    { metal_harbor_2p_ginja_geometry_07_opaque_mesh_sets_fields_4(metal_harbor_2p_ginja_geometry_materials_35, metal_harbor_2p_ginja_geometry_07_opaque_mesh_sets_display_list_04) },
    { metal_harbor_2p_ginja_geometry_07_opaque_mesh_sets_fields_5(metal_harbor_2p_ginja_geometry_materials_36, metal_harbor_2p_ginja_geometry_07_opaque_mesh_sets_display_list_05) },
    { metal_harbor_2p_ginja_geometry_07_opaque_mesh_sets_fields_6(metal_harbor_2p_ginja_geometry_materials_37, metal_harbor_2p_ginja_geometry_07_opaque_mesh_sets_display_list_06) },
    { metal_harbor_2p_ginja_geometry_07_opaque_mesh_sets_fields_7(metal_harbor_2p_ginja_geometry_materials_38, metal_harbor_2p_ginja_geometry_07_opaque_mesh_sets_display_list_07) },
    { metal_harbor_2p_ginja_geometry_07_opaque_mesh_sets_fields_8(metal_harbor_2p_ginja_geometry_materials_39, metal_harbor_2p_ginja_geometry_07_opaque_mesh_sets_display_list_08) },
    { metal_harbor_2p_ginja_geometry_07_opaque_mesh_sets_fields_9(metal_harbor_2p_ginja_geometry_materials_40, metal_harbor_2p_ginja_geometry_07_opaque_mesh_sets_display_list_09) },
    { metal_harbor_2p_ginja_geometry_07_opaque_mesh_sets_fields_10(metal_harbor_2p_ginja_geometry_materials_41, metal_harbor_2p_ginja_geometry_07_opaque_mesh_sets_display_list_10) },
    { metal_harbor_2p_ginja_geometry_07_opaque_mesh_sets_fields_11(metal_harbor_2p_ginja_geometry_materials_42, metal_harbor_2p_ginja_geometry_07_opaque_mesh_sets_display_list_11) },
};

GJS_MATERIAL metal_harbor_2p_ginja_geometry_materials_43[10] = {
ASSET_metal_harbor_2p_ginja_geometry_materials_43
};

Uint8 metal_harbor_2p_ginja_geometry_07_transparent_mesh_sets_display_list[128] __attribute__((aligned(32))) = {
ASSET_metal_harbor_2p_ginja_geometry_07_transparent_mesh_sets_display_list
};

GJS_MESHSET metal_harbor_2p_ginja_geometry_07_transparent_mesh_sets[1] = {
#include "assets/stg57D/metal_harbor_2p_ginja_geometry_07_transparent_mesh_sets.inc"
    { metal_harbor_2p_ginja_geometry_07_transparent_mesh_sets_fields_0(metal_harbor_2p_ginja_geometry_materials_43, metal_harbor_2p_ginja_geometry_07_transparent_mesh_sets_display_list) },
};

GJS_MODEL metal_harbor_2p_ginja_geometry_model_07 = {
#include "assets/stg57D/metal_harbor_2p_ginja_geometry_model_07.inc"
    metal_harbor_2p_ginja_geometry_model_07_fields_0(metal_harbor_2p_ginja_geometry_07_vertex_arrays, NULL, metal_harbor_2p_ginja_geometry_07_opaque_mesh_sets, metal_harbor_2p_ginja_geometry_07_transparent_mesh_sets)
};

NJS_MATERIAL metal_harbor_2p_ginja_geometry_08_materials[1] = {
ASSET_metal_harbor_2p_ginja_geometry_08_materials
};

Sint16 metal_harbor_2p_ginja_geometry_04_model_mesh_sets_polygon_indices[46] = {
ASSET_metal_harbor_2p_ginja_geometry_04_model_mesh_sets_polygon_indices
};

NJS_MESHSET_GC24 metal_harbor_2p_ginja_geometry_04_model_mesh_sets[1] = {
#include "assets/stg57D/metal_harbor_2p_ginja_geometry_04_model_mesh_sets.inc"
    { metal_harbor_2p_ginja_geometry_04_model_mesh_sets_fields_0(metal_harbor_2p_ginja_geometry_04_model_mesh_sets_polygon_indices, NULL, NULL, NULL, NULL) },
};

NJS_POINT3 metal_harbor_2p_ginja_geometry_08_positions[22] = {
ASSET_metal_harbor_2p_ginja_geometry_08_positions
};

NJS_VECTOR metal_harbor_2p_ginja_geometry_08_normals[22] = {
ASSET_metal_harbor_2p_ginja_geometry_08_normals
};

NJS_MODEL metal_harbor_2p_ginja_geometry_04_model = {
#include "assets/stg57D/metal_harbor_2p_ginja_geometry_04_model.inc"
    metal_harbor_2p_ginja_geometry_04_model_fields_0(metal_harbor_2p_ginja_geometry_08_positions, metal_harbor_2p_ginja_geometry_08_normals, (NJS_MESHSET*)&metal_harbor_2p_ginja_geometry_04_model_mesh_sets, metal_harbor_2p_ginja_geometry_08_materials)
};

NJS_OBJECT metal_harbor_2p_ginja_geometry_object_04 = {
#include "assets/stg57D/metal_harbor_2p_ginja_geometry_object_04.inc"
    metal_harbor_2p_ginja_geometry_object_04_fields_0(&metal_harbor_2p_ginja_geometry_04_model, NULL, NULL)
};

NJS_TEXLIST *metal_harbor_2p_ginja_geometry_texture_list_table[5] = {
#include "assets/stg57D/metal_harbor_2p_ginja_geometry_texture_list_table.inc"
    metal_harbor_2p_ginja_geometry_texture_list_table_fields_0(&metal_harbor_2p_ginja_geometry_texture_list_04, &metal_harbor_2p_ginja_geometry_texture_list_01, &metal_harbor_2p_ginja_geometry_texture_list_03, &metal_harbor_2p_ginja_geometry_texture_list_02),
};

#include "OBJECT/fog_data_gc.h"
#ifndef __cdecl
#define __cdecl
#endif
#include "samt/sonic/set.h"

GC_FOG_DATA MetalHarbor2pStageMainFog;
GC_FOG_DATA MetalHarbor2pStageAlternateFog;
OBJ_EDITTABLE *metal_harbor_2p_fog_runtime_placement_catalog_pointer;

#include "assets/stg57D/mobile_model_factories.inc"

#include <sa2b_types.h>
#include <samt/sonic/task.h>
#include <samt/sonic/c_colli/ccl_info.h>
#include <samt/ninja/gjmodel.h>
#include <samt/ninja/njcommon.h>
#include <samt/ninja/njtexture.h>

void TriggerMobileLandInitialize(task *tp, GJS_MODEL *model, NJS_TEXLIST *alternate, NJS_TEXLIST *textures, NJS_OBJECT *template,
                CCL_INFO *collision, s32 count);

extern GJS_MODEL metal_harbor_2p_ginja_geometry_model_07;
extern NJS_TEXLIST *metal_harbor_2p_mobile_model_texture_state_texture_list_pointer_01;
extern NJS_TEXLIST metal_harbor_2p_ginja_geometry_texture_list_04;
extern NJS_OBJECT metal_harbor_2p_ginja_geometry_object_04;
CCL_INFO MetalHarbor2pMobileModelFactoriesCollisionShapes_01[2] = {
ASSET_MetalHarbor2pMobileModelFactoriesCollisionShapes_01
};

extern GJS_MODEL metal_harbor_2p_ginja_geometry_model_01;
extern NJS_TEXLIST *metal_harbor_2p_mobile_model_texture_state_texture_list_pointer_02;
extern NJS_TEXLIST metal_harbor_2p_ginja_geometry_texture_list_01;
extern NJS_OBJECT metal_harbor_2p_ginja_geometry_object_01;
CCL_INFO MetalHarbor2pMobileModelFactoriesCollisionShapes_02[2] = {
ASSET_MetalHarbor2pMobileModelFactoriesCollisionShapes_02
};

extern GJS_MODEL metal_harbor_2p_ginja_geometry_model_03;
extern NJS_TEXLIST *metal_harbor_2p_mobile_model_texture_state_texture_list_pointer_04;
extern NJS_TEXLIST metal_harbor_2p_ginja_geometry_texture_list_02;
extern NJS_OBJECT metal_harbor_2p_ginja_geometry_object_02;
CCL_INFO MetalHarbor2pMobileModelFactoriesCollisionShapes_03[2] = {
ASSET_MetalHarbor2pMobileModelFactoriesCollisionShapes_03
};

extern GJS_MODEL metal_harbor_2p_ginja_geometry_model_05;
extern NJS_TEXLIST *metal_harbor_2p_mobile_model_texture_state_texture_list_pointer_03;
extern NJS_TEXLIST metal_harbor_2p_ginja_geometry_texture_list_03;
extern NJS_OBJECT metal_harbor_2p_ginja_geometry_object_03;
CCL_INFO MetalHarbor2pMobileModelFactoriesCollisionShapes_04[6] = {
ASSET_MetalHarbor2pMobileModelFactoriesCollisionShapes_04
};

void ObjectMsbrilong(task *tp)
{
    TriggerMobileLandInitialize(tp, &metal_harbor_2p_ginja_geometry_model_07, metal_harbor_2p_mobile_model_texture_state_texture_list_pointer_01, &metal_harbor_2p_ginja_geometry_texture_list_04, &metal_harbor_2p_ginja_geometry_object_04,
                MetalHarbor2pMobileModelFactoriesCollisionShapes_01, 2);
}

void ObjectMsbrishort(task *tp)
{
    TriggerMobileLandInitialize(tp, &metal_harbor_2p_ginja_geometry_model_01, metal_harbor_2p_mobile_model_texture_state_texture_list_pointer_02, &metal_harbor_2p_ginja_geometry_texture_list_01, &metal_harbor_2p_ginja_geometry_object_01,
                MetalHarbor2pMobileModelFactoriesCollisionShapes_02, 2);
}

void ObjectMsbrimini(task *tp)
{
    TriggerMobileLandInitialize(tp, &metal_harbor_2p_ginja_geometry_model_03, metal_harbor_2p_mobile_model_texture_state_texture_list_pointer_04, &metal_harbor_2p_ginja_geometry_texture_list_02, &metal_harbor_2p_ginja_geometry_object_02,
                MetalHarbor2pMobileModelFactoriesCollisionShapes_03, 2);
}

void ObjectMsbrislope(task *tp)
{
    TriggerMobileLandInitialize(tp, &metal_harbor_2p_ginja_geometry_model_05, metal_harbor_2p_mobile_model_texture_state_texture_list_pointer_03, &metal_harbor_2p_ginja_geometry_texture_list_03, &metal_harbor_2p_ginja_geometry_object_03,
                MetalHarbor2pMobileModelFactoriesCollisionShapes_04, 6);
}

#include <samt/core.h>
#include <samt/ninja/njtexture.h>

NJS_TEXLIST *metal_harbor_2p_mobile_model_texture_state_texture_list_pointer_04;
NJS_TEXLIST *metal_harbor_2p_mobile_model_texture_state_texture_list_pointer_03;
NJS_TEXLIST *metal_harbor_2p_mobile_model_texture_state_texture_list_pointer_02;
NJS_TEXLIST *metal_harbor_2p_mobile_model_texture_state_texture_list_pointer_01;

#include <STAGE/sequence_private.h>

Angle metal_harbor_2p_player_trigger_state_angles_02;
Angle metal_harbor_2p_player_trigger_state_angles_01;
u32 metalharbor_2p_trigger_mobile_land_initialize_word_values;
task *PlayerInputTriggerController;

#include "assets/stg57D/ginja_texture_model.inc"

#include "OBJECT/chunk_geometry.h"
#include "samt/ninja/gjmodel.h"
#include "samt/ninja/njbasic.h"
#include "samt/sonic/texture.h"

extern char metal_harbor_2p_ginja_texture_model_miu64_mh008_name[12];
extern char metal_harbor_2p_ginja_texture_model_pr64_14_name[8];
extern NJS_TEXNAME metal_harbor_2p_ginja_texture_model_texture_names[2];
extern NJS_TEXLIST metal_harbor_2p_ginja_texture_model_texture_list;
extern NJS_POINT3 metal_harbor_2p_ginja_texture_model_points[29];
extern Uint32 metal_harbor_2p_ginja_texture_model_unsigned_words[29];
extern NJS_TEX metal_harbor_2p_ginja_texture_model_texcoords[64];
extern GJS_ARRAY metal_harbor_2p_ginja_texture_model_vertex_arrays[4];
extern GJS_MATERIAL metal_harbor_2p_ginja_texture_model_ginja_materials_01[10];
extern Uint8 metal_harbor_2p_ginja_texture_model_byte_stream_01[256];
extern GJS_MESHSET metal_harbor_2p_ginja_texture_model_opaque_mesh_sets[1];
extern GJS_MATERIAL metal_harbor_2p_ginja_texture_model_ginja_materials_02[10];
extern Uint8 metal_harbor_2p_ginja_texture_model_byte_stream_02[32];
extern GJS_MESHSET metal_harbor_2p_ginja_texture_model_transparent_mesh_sets[1];
extern GJS_MODEL metal_harbor_2p_ginja_texture_model_model;

char metal_harbor_2p_ginja_texture_model_miu64_mh008_name[12] __attribute__((aligned(4))) = "miu64_mh008";

char metal_harbor_2p_ginja_texture_model_pr64_14_name[8] __attribute__((aligned(4))) = "pr64_14";

NJS_TEXNAME metal_harbor_2p_ginja_texture_model_texture_names[2] = {
#include "assets/stg57D/metal_harbor_2p_ginja_texture_model_texture_names.inc"
    { metal_harbor_2p_ginja_texture_model_texture_names_fields_0(metal_harbor_2p_ginja_texture_model_miu64_mh008_name) },
    { metal_harbor_2p_ginja_texture_model_texture_names_fields_1(metal_harbor_2p_ginja_texture_model_pr64_14_name) },
};

NJS_TEXLIST metal_harbor_2p_ginja_texture_model_texture_list = {
#include "assets/stg57D/metal_harbor_2p_ginja_texture_model_texture_list.inc"
    metal_harbor_2p_ginja_texture_model_texture_list_fields_0(metal_harbor_2p_ginja_texture_model_texture_names)
};

NJS_POINT3 metal_harbor_2p_ginja_texture_model_points[29] = {
ASSET_metal_harbor_2p_ginja_texture_model_points
};

Uint32 metal_harbor_2p_ginja_texture_model_unsigned_words[29] = {
ASSET_metal_harbor_2p_ginja_texture_model_unsigned_words
};

NJS_TEX metal_harbor_2p_ginja_texture_model_texcoords[64] = {
ASSET_metal_harbor_2p_ginja_texture_model_texcoords
};

GJS_ARRAY metal_harbor_2p_ginja_texture_model_vertex_arrays[4] = {
#include "assets/stg57D/metal_harbor_2p_ginja_texture_model_vertex_arrays.inc"
    { metal_harbor_2p_ginja_texture_model_vertex_arrays_fields_0(metal_harbor_2p_ginja_texture_model_points) },
    { metal_harbor_2p_ginja_texture_model_vertex_arrays_fields_1(metal_harbor_2p_ginja_texture_model_unsigned_words) },
    { metal_harbor_2p_ginja_texture_model_vertex_arrays_fields_2(metal_harbor_2p_ginja_texture_model_texcoords) },
    { metal_harbor_2p_ginja_texture_model_vertex_arrays_fields_3(NULL) },
};

GJS_MATERIAL metal_harbor_2p_ginja_texture_model_ginja_materials_01[10] = {
ASSET_metal_harbor_2p_ginja_texture_model_ginja_materials_01
};

Uint8 metal_harbor_2p_ginja_texture_model_byte_stream_01[256] __attribute__((aligned(32))) = {
ASSET_metal_harbor_2p_ginja_texture_model_byte_stream_01
};

GJS_MESHSET metal_harbor_2p_ginja_texture_model_opaque_mesh_sets[1] = {
#include "assets/stg57D/metal_harbor_2p_ginja_texture_model_opaque_mesh_sets.inc"
    { metal_harbor_2p_ginja_texture_model_opaque_mesh_sets_fields_0(metal_harbor_2p_ginja_texture_model_ginja_materials_01, metal_harbor_2p_ginja_texture_model_byte_stream_01) },
};

GJS_MATERIAL metal_harbor_2p_ginja_texture_model_ginja_materials_02[10] = {
ASSET_metal_harbor_2p_ginja_texture_model_ginja_materials_02
};

Uint8 metal_harbor_2p_ginja_texture_model_byte_stream_02[32] __attribute__((aligned(32))) = {
ASSET_metal_harbor_2p_ginja_texture_model_byte_stream_02
};

GJS_MESHSET metal_harbor_2p_ginja_texture_model_transparent_mesh_sets[1] = {
#include "assets/stg57D/metal_harbor_2p_ginja_texture_model_transparent_mesh_sets.inc"
    { metal_harbor_2p_ginja_texture_model_transparent_mesh_sets_fields_0(metal_harbor_2p_ginja_texture_model_ginja_materials_02, metal_harbor_2p_ginja_texture_model_byte_stream_02) },
};

GJS_MODEL metal_harbor_2p_ginja_texture_model_model = {
#include "assets/stg57D/metal_harbor_2p_ginja_texture_model_model.inc"
    metal_harbor_2p_ginja_texture_model_model_fields_0(metal_harbor_2p_ginja_texture_model_vertex_arrays, NULL, metal_harbor_2p_ginja_texture_model_opaque_mesh_sets, metal_harbor_2p_ginja_texture_model_transparent_mesh_sets)
};

NJS_TEXLIST* metal_harbor_2p_ginja_texture_model_texture_list_table[2] = { &metal_harbor_2p_ginja_texture_model_texture_list, NULL };

Uint32 metal_harbor_2p_ginja_texture_model_unsigned_word =
ASSET_metal_harbor_2p_ginja_texture_model_unsigned_word
;

#include "assets/stg57D/mobile_model_factories_materials.inc"

#include "OBJECT/chunk_geometry.h"
#include "samt/ninja/gjmodel.h"
#include "samt/ninja/njbasic.h"
#include "samt/sonic/texture.h"

extern char metal_harbor_2p_basic_model_assembly_miu128_mh001_name[13];
extern char metal_harbor_2p_basic_model_assembly_miu64_mh001_name[12];
extern char metal_harbor_2p_basic_model_assembly_miu64_mh005_name[12];
extern char metal_harbor_2p_basic_model_assembly_pr128_14_name[9];
extern char metal_harbor_2p_basic_model_assembly_pr128_29_name[9];
extern char metal_harbor_2p_basic_model_assembly_pr128_8_name[8];
extern char metal_harbor_2p_basic_model_assembly_pr256_2_name[8];
extern char metal_harbor_2p_basic_model_assembly_pr64_19_name[8];
extern char metal_harbor_2p_basic_model_assembly_pr64_20_name[8];
extern NJS_TEXNAME metal_harbor_2p_basic_model_assembly_texture_names[9];
extern NJS_TEXLIST metal_harbor_2p_basic_model_assembly_texture_list;
extern NJS_POINT3 metal_harbor_2p_basic_model_assembly_points_01[132];
extern Uint32 metal_harbor_2p_basic_model_assembly_unsigned_words_01[132];
extern NJS_TEX metal_harbor_2p_basic_model_assembly_texcoords_01[167];
extern GJS_ARRAY metal_harbor_2p_basic_model_assembly_01_vertex_arrays[4];
extern GJS_MATERIAL metal_harbor_2p_basic_model_assembly_ginja_materials_01[10];
extern GJS_MATERIAL metal_harbor_2p_basic_model_assembly_ginja_materials_02[1];
extern GJS_MATERIAL metal_harbor_2p_basic_model_assembly_ginja_materials_03[1];
extern GJS_MATERIAL metal_harbor_2p_basic_model_assembly_ginja_materials_04[1];
extern GJS_MATERIAL metal_harbor_2p_basic_model_assembly_ginja_materials_05[1];
extern GJS_MATERIAL metal_harbor_2p_basic_model_assembly_ginja_materials_06[1];
extern GJS_MATERIAL metal_harbor_2p_basic_model_assembly_ginja_materials_07[1];
extern Uint8 metal_harbor_2p_basic_model_assembly_byte_stream_01[160];
extern Uint8 metal_harbor_2p_basic_model_assembly_byte_stream_02[96];
extern Uint8 metal_harbor_2p_basic_model_assembly_byte_stream_03[160];
extern Uint8 metal_harbor_2p_basic_model_assembly_byte_stream_04[96];
extern Uint8 metal_harbor_2p_basic_model_assembly_byte_stream_05[160];
extern Uint8 metal_harbor_2p_basic_model_assembly_byte_stream_06[96];
extern Uint8 metal_harbor_2p_basic_model_assembly_byte_stream_07[32];
extern GJS_MESHSET metal_harbor_2p_basic_model_assembly_01_opaque_mesh_sets[7];
extern GJS_MODEL metal_harbor_2p_basic_model_assembly_01_model;
extern GJS_OBJECT metal_harbor_2p_basic_model_assembly_object_01;
extern NJS_POINT3 metal_harbor_2p_basic_model_assembly_points_02[45];
extern Uint32 metal_harbor_2p_basic_model_assembly_unsigned_words_02[45];
extern NJS_TEX metal_harbor_2p_basic_model_assembly_texcoords_02[60];
extern GJS_ARRAY metal_harbor_2p_basic_model_assembly_02_vertex_arrays[4];
extern GJS_MATERIAL metal_harbor_2p_basic_model_assembly_ginja_materials_08[10];
extern GJS_MATERIAL metal_harbor_2p_basic_model_assembly_ginja_materials_09[1];
extern GJS_MATERIAL metal_harbor_2p_basic_model_assembly_ginja_materials_10[1];
extern Uint8 metal_harbor_2p_basic_model_assembly_byte_stream_08[96];
extern Uint8 metal_harbor_2p_basic_model_assembly_byte_stream_09[128];
extern Uint8 metal_harbor_2p_basic_model_assembly_byte_stream_10[96];
extern GJS_MESHSET metal_harbor_2p_basic_model_assembly_02_opaque_mesh_sets[3];
extern GJS_MODEL metal_harbor_2p_basic_model_assembly_02_model;
extern GJS_OBJECT metal_harbor_2p_basic_model_assembly_object_02;

char metal_harbor_2p_basic_model_assembly_miu128_mh001_name[13] __attribute__((aligned(4))) = "miu128_mh001";

char metal_harbor_2p_basic_model_assembly_miu64_mh001_name[12] __attribute__((aligned(4))) = "miu64_mh001";

char metal_harbor_2p_basic_model_assembly_miu64_mh005_name[12] __attribute__((aligned(4))) = "miu64_mh005";

char metal_harbor_2p_basic_model_assembly_pr128_14_name[9] __attribute__((aligned(4))) = "pr128_14";

char metal_harbor_2p_basic_model_assembly_pr128_29_name[9] __attribute__((aligned(4))) = "pr128_29";

char metal_harbor_2p_basic_model_assembly_pr128_8_name[8] __attribute__((aligned(4))) = "pr128_8";

char metal_harbor_2p_basic_model_assembly_pr256_2_name[8] __attribute__((aligned(4))) = "pr256_2";

char metal_harbor_2p_basic_model_assembly_pr64_19_name[8] __attribute__((aligned(4))) = "pr64_19";

char metal_harbor_2p_basic_model_assembly_pr64_20_name[8] __attribute__((aligned(4))) = "pr64_20";

NJS_TEXNAME metal_harbor_2p_basic_model_assembly_texture_names[9] = {
#include "assets/stg57D/metal_harbor_2p_basic_model_assembly_texture_names.inc"
    { metal_harbor_2p_basic_model_assembly_texture_names_fields_0(metal_harbor_2p_basic_model_assembly_miu128_mh001_name) },
    { metal_harbor_2p_basic_model_assembly_texture_names_fields_1(metal_harbor_2p_basic_model_assembly_miu64_mh001_name) },
    { metal_harbor_2p_basic_model_assembly_texture_names_fields_2(metal_harbor_2p_basic_model_assembly_miu64_mh005_name) },
    { metal_harbor_2p_basic_model_assembly_texture_names_fields_3(metal_harbor_2p_basic_model_assembly_pr128_14_name) },
    { metal_harbor_2p_basic_model_assembly_texture_names_fields_4(metal_harbor_2p_basic_model_assembly_pr128_29_name) },
    { metal_harbor_2p_basic_model_assembly_texture_names_fields_5(metal_harbor_2p_basic_model_assembly_pr128_8_name) },
    { metal_harbor_2p_basic_model_assembly_texture_names_fields_6(metal_harbor_2p_basic_model_assembly_pr256_2_name) },
    { metal_harbor_2p_basic_model_assembly_texture_names_fields_7(metal_harbor_2p_basic_model_assembly_pr64_19_name) },
    { metal_harbor_2p_basic_model_assembly_texture_names_fields_8(metal_harbor_2p_basic_model_assembly_pr64_20_name) },
};

NJS_TEXLIST metal_harbor_2p_basic_model_assembly_texture_list = {
#include "assets/stg57D/metal_harbor_2p_basic_model_assembly_texture_list.inc"
    metal_harbor_2p_basic_model_assembly_texture_list_fields_0(metal_harbor_2p_basic_model_assembly_texture_names)
};

NJS_POINT3 metal_harbor_2p_basic_model_assembly_points_01[132] = {
ASSET_metal_harbor_2p_basic_model_assembly_points_01
};

Uint32 metal_harbor_2p_basic_model_assembly_unsigned_words_01[132] = {
ASSET_metal_harbor_2p_basic_model_assembly_unsigned_words_01
};

NJS_TEX metal_harbor_2p_basic_model_assembly_texcoords_01[167] = {
ASSET_metal_harbor_2p_basic_model_assembly_texcoords_01
};

GJS_ARRAY metal_harbor_2p_basic_model_assembly_01_vertex_arrays[4] = {
#include "assets/stg57D/metal_harbor_2p_basic_model_assembly_01_vertex_arrays.inc"
    { metal_harbor_2p_basic_model_assembly_01_vertex_arrays_fields_0(metal_harbor_2p_basic_model_assembly_points_01) },
    { metal_harbor_2p_basic_model_assembly_01_vertex_arrays_fields_1(metal_harbor_2p_basic_model_assembly_unsigned_words_01) },
    { metal_harbor_2p_basic_model_assembly_01_vertex_arrays_fields_2(metal_harbor_2p_basic_model_assembly_texcoords_01) },
    { metal_harbor_2p_basic_model_assembly_01_vertex_arrays_fields_3(NULL) },
};

GJS_MATERIAL metal_harbor_2p_basic_model_assembly_ginja_materials_01[10] = {
ASSET_metal_harbor_2p_basic_model_assembly_ginja_materials_01
};

GJS_MATERIAL metal_harbor_2p_basic_model_assembly_ginja_materials_02[1] = {
ASSET_metal_harbor_2p_basic_model_assembly_ginja_materials_02
};

GJS_MATERIAL metal_harbor_2p_basic_model_assembly_ginja_materials_03[1] = {
ASSET_metal_harbor_2p_basic_model_assembly_ginja_materials_03
};

GJS_MATERIAL metal_harbor_2p_basic_model_assembly_ginja_materials_04[1] = {
ASSET_metal_harbor_2p_basic_model_assembly_ginja_materials_04
};

GJS_MATERIAL metal_harbor_2p_basic_model_assembly_ginja_materials_05[1] = {
ASSET_metal_harbor_2p_basic_model_assembly_ginja_materials_05
};

GJS_MATERIAL metal_harbor_2p_basic_model_assembly_ginja_materials_06[1] = {
ASSET_metal_harbor_2p_basic_model_assembly_ginja_materials_06
};

GJS_MATERIAL metal_harbor_2p_basic_model_assembly_ginja_materials_07[1] = {
ASSET_metal_harbor_2p_basic_model_assembly_ginja_materials_07
};

Uint8 metal_harbor_2p_basic_model_assembly_byte_stream_01[160] __attribute__((aligned(32))) = {
ASSET_metal_harbor_2p_basic_model_assembly_byte_stream_01
};

Uint8 metal_harbor_2p_basic_model_assembly_byte_stream_02[96] __attribute__((aligned(32))) = {
ASSET_metal_harbor_2p_basic_model_assembly_byte_stream_02
};

Uint8 metal_harbor_2p_basic_model_assembly_byte_stream_03[160] __attribute__((aligned(32))) = {
ASSET_metal_harbor_2p_basic_model_assembly_byte_stream_03
};

Uint8 metal_harbor_2p_basic_model_assembly_byte_stream_04[96] __attribute__((aligned(32))) = {
ASSET_metal_harbor_2p_basic_model_assembly_byte_stream_04
};

Uint8 metal_harbor_2p_basic_model_assembly_byte_stream_05[160] __attribute__((aligned(32))) = {
ASSET_metal_harbor_2p_basic_model_assembly_byte_stream_05
};

Uint8 metal_harbor_2p_basic_model_assembly_byte_stream_06[96] __attribute__((aligned(32))) = {
ASSET_metal_harbor_2p_basic_model_assembly_byte_stream_06
};

Uint8 metal_harbor_2p_basic_model_assembly_byte_stream_07[32] __attribute__((aligned(32))) = {
ASSET_metal_harbor_2p_basic_model_assembly_byte_stream_07
};

GJS_MESHSET metal_harbor_2p_basic_model_assembly_01_opaque_mesh_sets[7] = {
#include "assets/stg57D/metal_harbor_2p_basic_model_assembly_01_opaque_mesh_sets.inc"
    { metal_harbor_2p_basic_model_assembly_01_opaque_mesh_sets_fields_0(metal_harbor_2p_basic_model_assembly_ginja_materials_01, metal_harbor_2p_basic_model_assembly_byte_stream_01) },
    { metal_harbor_2p_basic_model_assembly_01_opaque_mesh_sets_fields_1(metal_harbor_2p_basic_model_assembly_ginja_materials_02, metal_harbor_2p_basic_model_assembly_byte_stream_02) },
    { metal_harbor_2p_basic_model_assembly_01_opaque_mesh_sets_fields_2(metal_harbor_2p_basic_model_assembly_ginja_materials_03, metal_harbor_2p_basic_model_assembly_byte_stream_03) },
    { metal_harbor_2p_basic_model_assembly_01_opaque_mesh_sets_fields_3(metal_harbor_2p_basic_model_assembly_ginja_materials_04, metal_harbor_2p_basic_model_assembly_byte_stream_04) },
    { metal_harbor_2p_basic_model_assembly_01_opaque_mesh_sets_fields_4(metal_harbor_2p_basic_model_assembly_ginja_materials_05, metal_harbor_2p_basic_model_assembly_byte_stream_05) },
    { metal_harbor_2p_basic_model_assembly_01_opaque_mesh_sets_fields_5(metal_harbor_2p_basic_model_assembly_ginja_materials_06, metal_harbor_2p_basic_model_assembly_byte_stream_06) },
    { metal_harbor_2p_basic_model_assembly_01_opaque_mesh_sets_fields_6(metal_harbor_2p_basic_model_assembly_ginja_materials_07, metal_harbor_2p_basic_model_assembly_byte_stream_07) },
};

GJS_MODEL metal_harbor_2p_basic_model_assembly_01_model = {
#include "assets/stg57D/metal_harbor_2p_basic_model_assembly_01_model.inc"
    metal_harbor_2p_basic_model_assembly_01_model_fields_0(metal_harbor_2p_basic_model_assembly_01_vertex_arrays, NULL, metal_harbor_2p_basic_model_assembly_01_opaque_mesh_sets, NULL)
};

GJS_OBJECT metal_harbor_2p_basic_model_assembly_object_01 = {
#include "assets/stg57D/metal_harbor_2p_basic_model_assembly_object_01.inc"
    metal_harbor_2p_basic_model_assembly_object_01_fields_0(&metal_harbor_2p_basic_model_assembly_01_model, NULL, NULL)
};

NJS_POINT3 metal_harbor_2p_basic_model_assembly_points_02[45] = {
ASSET_metal_harbor_2p_basic_model_assembly_points_02
};

Uint32 metal_harbor_2p_basic_model_assembly_unsigned_words_02[45] = {
ASSET_metal_harbor_2p_basic_model_assembly_unsigned_words_02
};

NJS_TEX metal_harbor_2p_basic_model_assembly_texcoords_02[60] = {
ASSET_metal_harbor_2p_basic_model_assembly_texcoords_02
};

GJS_ARRAY metal_harbor_2p_basic_model_assembly_02_vertex_arrays[4] = {
#include "assets/stg57D/metal_harbor_2p_basic_model_assembly_02_vertex_arrays.inc"
    { metal_harbor_2p_basic_model_assembly_02_vertex_arrays_fields_0(metal_harbor_2p_basic_model_assembly_points_02) },
    { metal_harbor_2p_basic_model_assembly_02_vertex_arrays_fields_1(metal_harbor_2p_basic_model_assembly_unsigned_words_02) },
    { metal_harbor_2p_basic_model_assembly_02_vertex_arrays_fields_2(metal_harbor_2p_basic_model_assembly_texcoords_02) },
    { metal_harbor_2p_basic_model_assembly_02_vertex_arrays_fields_3(NULL) },
};

GJS_MATERIAL metal_harbor_2p_basic_model_assembly_ginja_materials_08[10] = {
ASSET_metal_harbor_2p_basic_model_assembly_ginja_materials_08
};

GJS_MATERIAL metal_harbor_2p_basic_model_assembly_ginja_materials_09[1] = {
ASSET_metal_harbor_2p_basic_model_assembly_ginja_materials_09
};

GJS_MATERIAL metal_harbor_2p_basic_model_assembly_ginja_materials_10[1] = {
ASSET_metal_harbor_2p_basic_model_assembly_ginja_materials_10
};

Uint8 metal_harbor_2p_basic_model_assembly_byte_stream_08[96] __attribute__((aligned(32))) = {
ASSET_metal_harbor_2p_basic_model_assembly_byte_stream_08
};

Uint8 metal_harbor_2p_basic_model_assembly_byte_stream_09[128] __attribute__((aligned(32))) = {
ASSET_metal_harbor_2p_basic_model_assembly_byte_stream_09
};

Uint8 metal_harbor_2p_basic_model_assembly_byte_stream_10[96] __attribute__((aligned(32))) = {
ASSET_metal_harbor_2p_basic_model_assembly_byte_stream_10
};

GJS_MESHSET metal_harbor_2p_basic_model_assembly_02_opaque_mesh_sets[3] = {
#include "assets/stg57D/metal_harbor_2p_basic_model_assembly_02_opaque_mesh_sets.inc"
    { metal_harbor_2p_basic_model_assembly_02_opaque_mesh_sets_fields_0(metal_harbor_2p_basic_model_assembly_ginja_materials_08, metal_harbor_2p_basic_model_assembly_byte_stream_08) },
    { metal_harbor_2p_basic_model_assembly_02_opaque_mesh_sets_fields_1(metal_harbor_2p_basic_model_assembly_ginja_materials_09, metal_harbor_2p_basic_model_assembly_byte_stream_09) },
    { metal_harbor_2p_basic_model_assembly_02_opaque_mesh_sets_fields_2(metal_harbor_2p_basic_model_assembly_ginja_materials_10, metal_harbor_2p_basic_model_assembly_byte_stream_10) },
};

GJS_MODEL metal_harbor_2p_basic_model_assembly_02_model = {
#include "assets/stg57D/metal_harbor_2p_basic_model_assembly_02_model.inc"
    metal_harbor_2p_basic_model_assembly_02_model_fields_0(metal_harbor_2p_basic_model_assembly_02_vertex_arrays, NULL, metal_harbor_2p_basic_model_assembly_02_opaque_mesh_sets, NULL)
};

GJS_OBJECT metal_harbor_2p_basic_model_assembly_object_02 = {
#include "assets/stg57D/metal_harbor_2p_basic_model_assembly_object_02.inc"
    metal_harbor_2p_basic_model_assembly_object_02_fields_0(&metal_harbor_2p_basic_model_assembly_02_model, &metal_harbor_2p_basic_model_assembly_object_01, NULL)
};

NJS_TEXLIST* metal_harbor_2p_basic_model_assembly_texture_list_table[2] = { &metal_harbor_2p_basic_model_assembly_texture_list, NULL };

/** Metal Harbor 2P solid props whose visibility follows the rocket sequence. */
#include <OBJECT/gc_mobile_land_api.h>
#include <common/player_input_trigger.h>
#include <samt/ninja/gjmodel.h>
#include <samt/ninja/njbasic.h>
#include <samt/ninja/njmatrix.h>
#include <samt/ninja/njtexture.h>
#include <samt/shinobi/sg_maloc.h>
#include <samt/sonic/c_colli.h>
#include <stddef.h>

typedef struct {
    NJS_OBJECT collision;
    NJS_POINT3 center;
    NJS_TEXLIST *textures;
    u32 opaqueValuesBeforeAlternateTextures[2];
    NJS_TEXLIST *alternateTextures;
} TriggerMobileLandWork;

size_assert(TriggerMobileLandWork, 0x54);
static_assert(offsetof(TriggerMobileLandWork, center) == 0x38);
static_assert(offsetof(TriggerMobileLandWork, textures) == 0x44);
static_assert(offsetof(TriggerMobileLandWork, alternateTextures) == 0x50);

#define MOBILE_LAND(tp) ((TriggerMobileLandWork *)(tp)->mwp)

enum { DEFAULT_MOBILE_LAND_CLASS = 0 };

Sint32 CheckRangeOut(task *tp);
s32 EitherPlayerWithinSphere(const NJS_POINT3 *center, f32 radius);
void TriggerMobileLandDestroy(task *tp);
void TriggerMobileLandExecute(task *tp);
void TriggerMobileLandDisplay(task *tp);

void TriggerMobileLandInitialize(task *tp, GJS_MODEL *model, NJS_TEXLIST *alternate, NJS_TEXLIST *textures,
                NJS_OBJECT *objectTemplate, CCL_INFO *collision, s32 count)
{
    NJS_OBJECT *object;
    taskwk *work = tp->twp;
    u32 attributes;
    f32 radius;

    if (!CheckRangeOut(tp)) {
        tp->mwp = syCalloc(1, sizeof(TriggerMobileLandWork));
        if (tp->mwp) {
            tp->awp = (anywk *)model;
            MOBILE_LAND(tp)->textures = textures;
            MOBILE_LAND(tp)->alternateTextures = alternate;
            tp->disp = TriggerMobileLandDisplay;
            tp->exec = TriggerMobileLandExecute;
            tp->dest = TriggerMobileLandDestroy;
            work->mode = 0;

            object = &MOBILE_LAND(tp)->collision;
            *object = *objectTemplate;
            object->evalflags &= ~3;
            object->ang.y = work->ang.y;
            object->ang.z = 0;
            object->ang.x = 0;
            object->pos.x = work->pos.x;
            object->pos.y = work->pos.y;
            object->pos.z = work->pos.z;

            attributes = 0x801;
            radius = 50.0f + object->model->r;
            if (radius > 200.0f) {
                attributes |= DEFAULT_MOBILE_LAND_CLASS;
            } else if (radius > 100.0f) {
                attributes |= 0x20000000;
            } else if (radius > 30.0f) {
                attributes |= 0x40000000;
            } else {
                attributes |= 0x60000000;
            }
            LandAddMobileEntry(attributes, tp, object);

            njPushMatrixEx();
            njUnitMatrix(NULL);
            njTranslateEx(&work->pos);
            njRotateY(NULL, work->ang.y);
            njCalcPoint(NULL, &object->model->center, &MOBILE_LAND(tp)->center);
            njPopMatrixEx();
            if (collision)
                CCL_Init(tp, collision, count, 4);
        }
    }
}

void TriggerMobileLandDestroy(task *tp)
{
    taskwk *work = tp->twp;

    if (MOBILE_LAND(tp)->collision.model)
        LandRemoveMobileEntry(tp, &MOBILE_LAND(tp)->collision);

    syFree(tp->mwp);
    tp->mwp = NULL;
    tp->awp = NULL;
}

/** Keeps the platform collision registered but suppresses its nearby display during the late rocket sequence. */
void TriggerMobileLandExecute(task *tp)
{
    taskwk *work = tp->twp;
    u8 framePad[8]; // stack padding

    if (!CheckRangeOut(tp)) {
        if (MOBILE_LAND(tp)->collision.model) {
            if (EitherPlayerWithinSphere(&MOBILE_LAND(tp)->center,
                                                 50.0f + MOBILE_LAND(tp)->collision.model->r) &&
                !(PlayerInputTriggerController &&
                  (PlayerInputTriggerController->twp->mode == 3 ||
                   PlayerInputTriggerController->twp->mode == 4) &&
                  PlayerInputTriggerController->twp->wtimer > 44)) {
                work->flag |= 0x100;
            } else {
                work->flag &= ~0x100;
            }
        }
        if (work->cwp)
            CCL_Entry(tp);
    }
}

#undef MOBILE_LAND

#include <common/player_input_trigger.h>
#include <samt/ninja/gjmodel.h>
#include <samt/ninja/njbasic.h>
#include <samt/ninja/njmatrix.h>
#include <samt/ninja/njtexture.h>
#include <samt/sonic/njctrl.h>
#include <stddef.h>

typedef struct {
    NJS_OBJECT collision;
    NJS_POINT3 center;
    NJS_TEXLIST *textures;
} TriggerMobileLandWorkPrefix;

size_assert(TriggerMobileLandWorkPrefix, 0x48);
static_assert(offsetof(TriggerMobileLandWorkPrefix, textures) == 0x44);

void late_DrawModel(GJS_MODEL *model);

void TriggerMobileLandDisplay(task *tp)
{
    taskwk *work = tp->twp;

    njSetTexture((( TriggerMobileLandWorkPrefix  *)tp->mwp)->textures);
    if (PlayerInputTriggerController &&
        (PlayerInputTriggerController->twp->mode == 3 ||
         PlayerInputTriggerController->twp->mode == 4) &&
        PlayerInputTriggerController->twp->wtimer > 44)
        return;

    njPushMatrixEx();
    njTranslateEx(&work->pos);
    njRotateY(NULL, work->ang.y);
    OnControl3D(NJD_CONTROL_3D_SHADOW | NJD_CONTROL_3D_TRANS_MODIFIER);
    late_DrawModel((GJS_MODEL *)tp->awp);
    OffControl3D(NJD_CONTROL_3D_SHADOW | NJD_CONTROL_3D_TRANS_MODIFIER);
    njPopMatrixEx();
}


#include <STAGE/stg57_metal_harbor_2p_contact_runtime_private.h>

extern NJS_TEXLIST metal_harbor_2p_ginja_texture_model_texture_list;
extern GJS_MODEL metal_harbor_2p_ginja_texture_model_model;
extern Uint32 metal_harbor_2p_ginja_texture_model_unsigned_word;

void ObjectPic(task *tp)
{
    taskwk *work = tp->twp;

    CarryableModelTaskInitialize(tp, &metal_harbor_2p_ginja_texture_model_texture_list,
                                 &metal_harbor_2p_ginja_texture_model_model,
                                 metal_harbor_2p_ginja_texture_model_unsigned_word, 4);
}
