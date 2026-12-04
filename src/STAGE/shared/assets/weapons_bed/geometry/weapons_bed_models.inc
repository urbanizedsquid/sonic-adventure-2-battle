#include "assets/stg12D/model_resources.inc"
#include "assets/stg51D/model_resources_display_lists.inc"

#include "OBJECT/chunk_geometry.h"
#include "samt/ninja/gjmodel.h"
#include "samt/ninja/njmotion.h"
#include "samt/sonic/land.h"

/* Ginja vertex arrays, meshes, materials, objects, and GPU commands. */
#define CNK_COLOR32(argb) (((argb)>>16)&65535),((argb)&65535)
#define GX_PRIMITIVE(command,count) command, ((count)>>8)&255, (count)&255
#define GX_INDEX3(position,normal,uv) position,normal,uv
#define GX_INDEX111(v0,v1,v2) v0,v1,v2
#define GX_INDEX112(v0,v1,v2) v0,v1,((v2)>>8)&255,(v2)&255
#define GX_INDEX11(v0,v1) v0,v1
#define GX_INDEX221(v0,v1,v2) ((v0)>>8)&255,(v0)&255,((v1)>>8)&255,(v1)&255,v2
#define GX_INDEX222(v0,v1,v2) ((v0)>>8)&255,(v0)&255,((v1)>>8)&255,(v1)&255,((v2)>>8)&255,(v2)&255
#define GX_INDEX22(v0,v1) ((v0)>>8)&255,(v0)&255,((v1)>>8)&255,(v1)&255
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[22];
    Uint32 end;
} CnkDiffuseStream22;
size_assert(CnkDiffuseStream22,364);
extern char shared_model_resources_texture_names_7_miu32_mh006_texture_name[12];
extern char shared_model_resources_miu32_wb002_texture_name[12];
extern char shared_model_resources_miu64_mh004_texture_name[12];
extern char shared_model_resources_miu64_mh008_texture_name[12];
extern char shared_model_resources_miu64_wb003_texture_name[12];
extern char shared_model_resources_pr128_29_texture_name[9];
extern char shared_model_resources_pr128_6_texture_name[8];
extern char shared_model_resources_pr64_19_texture_name[8];
extern char shared_model_resources_pr64_20_texture_name[8];
extern char shared_model_resources_pr64_3_texture_name[7];
extern char shared_model_resources_texture_names_7_pr_3kage32_texture_name[11];
extern NJS_TEXNAME shared_model_resources_texture_names_7[11];
extern NJS_TEXLIST shared_model_resources_texture_lists_4;
extern NJS_POINT3 shared_model_resources_points_14[12];
extern Uint32 shared_model_resources_components_1[12];
extern NJS_TEX shared_model_resources_texcoords_14[12];
extern GJS_ARRAY shared_model_resources_vertex_arrays_14[4];
extern GJS_MATERIAL shared_model_resources_ginja_materials_19[10];
extern Uint8 PumpkinHillModelBankMeshSet14Entry0DisplayList[64];
extern GJS_MESHSET shared_model_resources_mesh_sets_14[1];
extern GJS_MATERIAL shared_model_resources_ginja_materials_20[10];
extern Uint8 PumpkinHillModelBankMeshSet15Entry0DisplayList[32];
extern GJS_MESHSET shared_model_resources_mesh_sets_15[1];
extern GJS_MODEL shared_model_resources_ginja_models_9;
extern GJS_OBJECT shared_model_resources_ginja_objects_1;
extern NJS_POINT3 shared_model_resources_points_15[148];
extern Uint32 shared_model_resources_components_2[148];
extern NJS_TEX shared_model_resources_texcoords_15[196];
extern GJS_ARRAY shared_model_resources_vertex_arrays_15[4];
extern GJS_MATERIAL shared_model_resources_ginja_materials_21[10];
extern GJS_MATERIAL shared_model_resources_ginja_materials_22[1];
extern GJS_MATERIAL shared_model_resources_ginja_materials_23[1];
extern GJS_MATERIAL shared_model_resources_ginja_materials_24[1];
extern GJS_MATERIAL shared_model_resources_ginja_materials_25[1];
extern GJS_MATERIAL shared_model_resources_ginja_materials_26[1];
extern Uint8 PumpkinHillModelBankMeshSet16Entry0DisplayList[288];
extern Uint8 PumpkinHillModelBankMeshSet16Entry1DisplayList[64];
extern Uint8 PumpkinHillModelBankMeshSet16Entry2DisplayList[256];
extern Uint8 PumpkinHillModelBankMeshSet16Entry3DisplayList[64];
extern Uint8 PumpkinHillModelBankMeshSet16Entry4DisplayList[32];
extern Uint8 PumpkinHillModelBankMeshSet16Entry5DisplayList[192];
extern GJS_MESHSET shared_model_resources_mesh_sets_16[6];
extern GJS_MATERIAL shared_model_resources_ginja_materials_27[10];
extern Uint8 PumpkinHillModelBankMeshSet17Entry0DisplayList[32];
extern GJS_MESHSET shared_model_resources_mesh_sets_17[1];
extern GJS_MODEL shared_model_resources_ginja_models_10;
extern GJS_OBJECT shared_model_resources_ginja_objects_2;
extern NJS_POINT3 shared_model_resources_points_16[8];
extern Uint32 shared_model_resources_components_3[8];
extern NJS_TEX shared_model_resources_texcoords_16[8];
extern GJS_ARRAY shared_model_resources_vertex_arrays_16[4];
extern GJS_MATERIAL shared_model_resources_ginja_materials_28[10];
extern Uint8 shared_model_resources_display_list_copy_28[64];
extern GJS_MESHSET shared_model_resources_mesh_sets_18[1];
extern GJS_MODEL shared_model_resources_ginja_models_11;
extern GJS_OBJECT shared_model_resources_ginja_objects_3;
extern NJS_POINT3 shared_model_resources_points_17[8];
extern Uint32 shared_model_resources_components_4[8];
extern NJS_TEX shared_model_resources_texcoords_17[8];
extern GJS_ARRAY shared_model_resources_vertex_arrays_17[4];
extern GJS_MATERIAL shared_model_resources_ginja_materials_29[10];
extern Uint8 shared_model_resources_display_list_copy_29[64];
extern GJS_MESHSET shared_model_resources_mesh_sets_19[1];
extern GJS_MODEL shared_model_resources_ginja_models_12;
extern GJS_OBJECT shared_model_resources_ginja_objects_4;
extern NJS_POINT3 shared_model_resources_points_18[4];
extern Uint32 shared_model_resources_components_5[4];
extern NJS_TEX shared_model_resources_texcoords_18[4];
extern GJS_ARRAY shared_model_resources_vertex_arrays_18[4];
extern GJS_MATERIAL shared_model_resources_ginja_materials_30[10];
extern Uint8 PumpkinHillModelBankMeshSet20Entry0DisplayList[32];
extern GJS_MESHSET shared_model_resources_mesh_sets_20[1];
extern GJS_MODEL shared_model_resources_ginja_models_13;
extern GJS_OBJECT shared_model_resources_ginja_objects_5;
extern char shared_model_resources_texture_names_8_miu64_wb007_texture_name[12];
extern NJS_TEXNAME shared_model_resources_texture_names_8[10];
extern NJS_TEXLIST shared_model_resources_texture_lists_5;
extern NJS_POINT3 shared_model_resources_points_19[154];
extern Uint32 shared_model_resources_components_6[154];
extern NJS_TEX shared_model_resources_texcoords_19[192];
extern GJS_ARRAY shared_model_resources_vertex_arrays_19[4];
extern GJS_MATERIAL shared_model_resources_ginja_materials_31[10];
extern GJS_MATERIAL shared_model_resources_ginja_materials_32[1];
extern GJS_MATERIAL shared_model_resources_ginja_materials_33[1];
extern GJS_MATERIAL shared_model_resources_ginja_materials_34[1];
extern GJS_MATERIAL shared_model_resources_ginja_materials_35[1];
extern GJS_MATERIAL shared_model_resources_ginja_materials_36[1];
extern GJS_MATERIAL shared_model_resources_ginja_materials_37[1];
extern GJS_MATERIAL shared_model_resources_ginja_materials_38[1];
extern Uint8 PumpkinHillModelBankMeshSet21Entry0DisplayList[288];
extern Uint8 PumpkinHillModelBankMeshSet21Entry1DisplayList[64];
extern Uint8 PumpkinHillModelBankMeshSet21Entry2DisplayList[128];
extern Uint8 PumpkinHillModelBankMeshSet21Entry3DisplayList[64];
extern Uint8 PumpkinHillModelBankMeshSet21Entry4DisplayList[64];
extern Uint8 PumpkinHillModelBankMeshSet21Entry5DisplayList[64];
extern Uint8 PumpkinHillModelBankMeshSet21Entry6DisplayList[192];
extern Uint8 PumpkinHillModelBankMeshSet21Entry7DisplayList[64];
extern GJS_MESHSET shared_model_resources_mesh_sets_21[8];
extern GJS_MATERIAL shared_model_resources_ginja_materials_39[10];
extern GJS_MATERIAL shared_model_resources_ginja_materials_40[1];
extern Uint8 PumpkinHillModelBankMeshSet22Entry0DisplayList[32];
extern Uint8 PumpkinHillModelBankMeshSet22Entry1DisplayList[32];
extern GJS_MESHSET shared_model_resources_mesh_sets_22[2];
extern GJS_MODEL shared_model_resources_ginja_models_14;
extern GJS_OBJECT shared_model_resources_ginja_objects_6;
extern NJS_MATERIAL shared_model_resources_ninja_materials[1];
extern Sint16 shared_model_resources_indices[16];
extern NJS_MESHSET_GC24 shared_model_resources_mesh_sets_23[1];
extern NJS_POINT3 shared_model_resources_points_20[8];
extern NJS_VECTOR shared_model_resources_vectors_14[8];
extern NJS_MODEL shared_model_resources_ninja_models;
extern NJS_OBJECT shared_model_resources_objects;
extern char shared_model_resources_texture_names_9_miu32_wb003_texture_name[12];
extern char shared_model_resources_texture_names_9_miu32_wb004_texture_name[12];
extern NJS_TEXNAME shared_model_resources_texture_names_9[2];
extern NJS_TEXLIST shared_model_resources_texture_lists_6;
extern Sint16 shared_model_resources_polygon_list_14[148];
extern CnkDiffuseStream22 shared_model_resources_vertex_commands_14;
extern NJS_CNK_MODEL shared_model_resources_chunk_models_14;

char shared_model_resources_texture_names_7_miu32_mh006_texture_name[12] __attribute__((aligned(4))) = "miu32_mh006";

char shared_model_resources_miu32_wb002_texture_name[12] __attribute__((aligned(4))) = "miu32_wb002";

char shared_model_resources_miu64_mh004_texture_name[12] __attribute__((aligned(4))) = "miu64_mh004";

char shared_model_resources_miu64_mh008_texture_name[12] __attribute__((aligned(4))) = "miu64_mh008";

char shared_model_resources_miu64_wb003_texture_name[12] __attribute__((aligned(4))) = "miu64_wb003";

char shared_model_resources_pr128_29_texture_name[9] __attribute__((aligned(4))) = "pr128_29";

char shared_model_resources_pr128_6_texture_name[8] __attribute__((aligned(4))) = "pr128_6";

char shared_model_resources_pr64_19_texture_name[8] __attribute__((aligned(4))) = "pr64_19";

char shared_model_resources_pr64_20_texture_name[8] __attribute__((aligned(4))) = "pr64_20";

char shared_model_resources_pr64_3_texture_name[7] __attribute__((aligned(4))) = "pr64_3";

char shared_model_resources_texture_names_7_pr_3kage32_texture_name[11] __attribute__((aligned(4))) = "pr_3kage32";

NJS_TEXNAME shared_model_resources_texture_names_7[11] = {
    { shared_model_resources_texture_names_7_miu32_mh006_texture_name, 0x0u, 0x0u },
    { shared_model_resources_miu32_wb002_texture_name, 0x0u, 0x0u },
    { shared_model_resources_miu64_mh004_texture_name, 0x0u, 0x0u },
    { shared_model_resources_miu64_mh008_texture_name, 0x0u, 0x0u },
    { shared_model_resources_miu64_wb003_texture_name, 0x0u, 0x0u },
    { shared_model_resources_pr128_29_texture_name, 0x0u, 0x0u },
    { shared_model_resources_pr128_6_texture_name, 0x0u, 0x0u },
    { shared_model_resources_pr64_19_texture_name, 0x0u, 0x0u },
    { shared_model_resources_pr64_20_texture_name, 0x0u, 0x0u },
    { shared_model_resources_pr64_3_texture_name, 0x0u, 0x0u },
    { shared_model_resources_texture_names_7_pr_3kage32_texture_name, 0x0u, 0x0u }
};

NJS_TEXLIST shared_model_resources_texture_lists_4 = { shared_model_resources_texture_names_7, 11 };

NJS_POINT3 shared_model_resources_points_14[12] = {
ASSET_shared_model_resources_points_14
};

Uint32 shared_model_resources_components_1[12] = {
ASSET_shared_model_resources_components_1
};

NJS_TEX shared_model_resources_texcoords_14[12] = {
ASSET_shared_model_resources_texcoords_14
};

GJS_ARRAY shared_model_resources_vertex_arrays_14[4] = {
#include "assets/stg12D/shared_model_resources_vertex_arrays_14.inc"
    { shared_model_resources_vertex_arrays_14_fields_0(shared_model_resources_points_14) },
    { shared_model_resources_vertex_arrays_14_fields_1(shared_model_resources_components_1) },
    { shared_model_resources_vertex_arrays_14_fields_2(shared_model_resources_texcoords_14) },
    { shared_model_resources_vertex_arrays_14_fields_3(NULL) },
};

GJS_MATERIAL shared_model_resources_ginja_materials_19[10] = {
ASSET_shared_model_resources_ginja_materials_19
};

Uint8 PumpkinHillModelBankMeshSet14Entry0DisplayList[64] __attribute__((aligned(32))) = {
ASSET_shared_model_resources_display_list_copy_19
};

GJS_MESHSET shared_model_resources_mesh_sets_14[1] = {
#include "assets/stg12D/shared_model_resources_mesh_sets_14.inc"
    { shared_model_resources_mesh_sets_14_fields_0(shared_model_resources_ginja_materials_19, PumpkinHillModelBankMeshSet14Entry0DisplayList) },
};

GJS_MATERIAL shared_model_resources_ginja_materials_20[10] = {
ASSET_shared_model_resources_ginja_materials_20
};

Uint8 PumpkinHillModelBankMeshSet15Entry0DisplayList[32] __attribute__((aligned(32))) = {
ASSET_shared_model_resources_display_list_copy_20
};

GJS_MESHSET shared_model_resources_mesh_sets_15[1] = {
#include "assets/stg12D/shared_model_resources_mesh_sets_15.inc"
    { shared_model_resources_mesh_sets_15_fields_0(shared_model_resources_ginja_materials_20, PumpkinHillModelBankMeshSet15Entry0DisplayList) },
};

GJS_MODEL shared_model_resources_ginja_models_9 = {
#include "assets/stg12D/shared_model_resources_ginja_models_9.inc"
    shared_model_resources_ginja_models_9_fields_0(shared_model_resources_vertex_arrays_14, NULL, shared_model_resources_mesh_sets_14, shared_model_resources_mesh_sets_15)
};

GJS_OBJECT shared_model_resources_ginja_objects_1 = {
#include "assets/stg12D/shared_model_resources_ginja_objects_1.inc"
    shared_model_resources_ginja_objects_1_fields_0(&shared_model_resources_ginja_models_9, NULL, NULL)
};

NJS_POINT3 shared_model_resources_points_15[148] = {
ASSET_shared_model_resources_points_15
};

Uint32 shared_model_resources_components_2[148] = {
ASSET_shared_model_resources_components_2
};

NJS_TEX shared_model_resources_texcoords_15[196] = {
ASSET_shared_model_resources_texcoords_15
};

GJS_ARRAY shared_model_resources_vertex_arrays_15[4] = {
#include "assets/stg12D/shared_model_resources_vertex_arrays_15.inc"
    { shared_model_resources_vertex_arrays_15_fields_0(shared_model_resources_points_15) },
    { shared_model_resources_vertex_arrays_15_fields_1(shared_model_resources_components_2) },
    { shared_model_resources_vertex_arrays_15_fields_2(shared_model_resources_texcoords_15) },
    { shared_model_resources_vertex_arrays_15_fields_3(NULL) },
};

GJS_MATERIAL shared_model_resources_ginja_materials_21[10] = {
ASSET_shared_model_resources_ginja_materials_21
};

GJS_MATERIAL shared_model_resources_ginja_materials_22[1] = {
ASSET_shared_model_resources_ginja_materials_22
};

GJS_MATERIAL shared_model_resources_ginja_materials_23[1] = {
ASSET_shared_model_resources_ginja_materials_23
};

GJS_MATERIAL shared_model_resources_ginja_materials_24[1] = {
ASSET_shared_model_resources_ginja_materials_24
};

GJS_MATERIAL shared_model_resources_ginja_materials_25[1] = {
ASSET_shared_model_resources_ginja_materials_25
};

GJS_MATERIAL shared_model_resources_ginja_materials_26[1] = {
ASSET_shared_model_resources_ginja_materials_26
};

Uint8 PumpkinHillModelBankMeshSet16Entry0DisplayList[288] __attribute__((aligned(32))) = {
ASSET_shared_model_resources_display_list_copy_21
};

Uint8 PumpkinHillModelBankMeshSet16Entry1DisplayList[64] __attribute__((aligned(32))) = {
ASSET_shared_model_resources_display_list_copy_22
};

Uint8 PumpkinHillModelBankMeshSet16Entry2DisplayList[256] __attribute__((aligned(32))) = {
ASSET_shared_model_resources_display_list_copy_23
};

Uint8 PumpkinHillModelBankMeshSet16Entry3DisplayList[64] __attribute__((aligned(32))) = {
ASSET_shared_model_resources_display_list_copy_24
};

Uint8 PumpkinHillModelBankMeshSet16Entry4DisplayList[32] __attribute__((aligned(32))) = {
ASSET_shared_model_resources_display_list_copy_25
};

Uint8 PumpkinHillModelBankMeshSet16Entry5DisplayList[192] __attribute__((aligned(32))) = {
ASSET_shared_model_resources_display_list_copy_26
};

GJS_MESHSET shared_model_resources_mesh_sets_16[6] = {
#include "assets/stg12D/shared_model_resources_mesh_sets_16.inc"
    { shared_model_resources_mesh_sets_16_fields_0(shared_model_resources_ginja_materials_21, PumpkinHillModelBankMeshSet16Entry0DisplayList) },
    { shared_model_resources_mesh_sets_16_fields_1(shared_model_resources_ginja_materials_22, PumpkinHillModelBankMeshSet16Entry1DisplayList) },
    { shared_model_resources_mesh_sets_16_fields_2(shared_model_resources_ginja_materials_23, PumpkinHillModelBankMeshSet16Entry2DisplayList) },
    { shared_model_resources_mesh_sets_16_fields_3(shared_model_resources_ginja_materials_24, PumpkinHillModelBankMeshSet16Entry3DisplayList) },
    { shared_model_resources_mesh_sets_16_fields_4(shared_model_resources_ginja_materials_25, PumpkinHillModelBankMeshSet16Entry4DisplayList) },
    { shared_model_resources_mesh_sets_16_fields_5(shared_model_resources_ginja_materials_26, PumpkinHillModelBankMeshSet16Entry5DisplayList) },
};

GJS_MATERIAL shared_model_resources_ginja_materials_27[10] = {
ASSET_shared_model_resources_ginja_materials_27
};

Uint8 PumpkinHillModelBankMeshSet17Entry0DisplayList[32] __attribute__((aligned(32))) = {
ASSET_shared_model_resources_display_list_copy_27
};

GJS_MESHSET shared_model_resources_mesh_sets_17[1] = {
#include "assets/stg12D/shared_model_resources_mesh_sets_17.inc"
    { shared_model_resources_mesh_sets_17_fields_0(shared_model_resources_ginja_materials_27, PumpkinHillModelBankMeshSet17Entry0DisplayList) },
};

GJS_MODEL shared_model_resources_ginja_models_10 = {
#include "assets/stg12D/shared_model_resources_ginja_models_10.inc"
    shared_model_resources_ginja_models_10_fields_0(shared_model_resources_vertex_arrays_15, NULL, shared_model_resources_mesh_sets_16, shared_model_resources_mesh_sets_17)
};

GJS_OBJECT shared_model_resources_ginja_objects_2 = {
#include "assets/stg12D/shared_model_resources_ginja_objects_2.inc"
    shared_model_resources_ginja_objects_2_fields_0(&shared_model_resources_ginja_models_10, NULL, &shared_model_resources_ginja_objects_1)
};

NJS_POINT3 shared_model_resources_points_16[8] = {
ASSET_shared_model_resources_points_16
};

Uint32 shared_model_resources_components_3[8] = {
ASSET_shared_model_resources_components_3
};

NJS_TEX shared_model_resources_texcoords_16[8] = {
ASSET_shared_model_resources_texcoords_16
};

GJS_ARRAY shared_model_resources_vertex_arrays_16[4] = {
#include "assets/stg12D/shared_model_resources_vertex_arrays_16.inc"
    { shared_model_resources_vertex_arrays_16_fields_0(shared_model_resources_points_16) },
    { shared_model_resources_vertex_arrays_16_fields_1(shared_model_resources_components_3) },
    { shared_model_resources_vertex_arrays_16_fields_2(shared_model_resources_texcoords_16) },
    { shared_model_resources_vertex_arrays_16_fields_3(NULL) },
};

GJS_MATERIAL shared_model_resources_ginja_materials_28[10] = {
ASSET_shared_model_resources_ginja_materials_28
};

Uint8 shared_model_resources_display_list_copy_28[64] __attribute__((aligned(32))) = {
ASSET_shared_model_resources_display_list_copy_28
};

GJS_MESHSET shared_model_resources_mesh_sets_18[1] = {
#include "assets/stg12D/shared_model_resources_mesh_sets_18.inc"
    { shared_model_resources_mesh_sets_18_fields_0(shared_model_resources_ginja_materials_28, shared_model_resources_display_list_copy_28) },
};

GJS_MODEL shared_model_resources_ginja_models_11 = {
#include "assets/stg12D/shared_model_resources_ginja_models_11.inc"
    shared_model_resources_ginja_models_11_fields_0(shared_model_resources_vertex_arrays_16, NULL, NULL, shared_model_resources_mesh_sets_18)
};

GJS_OBJECT shared_model_resources_ginja_objects_3 = {
#include "assets/stg12D/shared_model_resources_ginja_objects_3.inc"
    shared_model_resources_ginja_objects_3_fields_0(&shared_model_resources_ginja_models_11, NULL, &shared_model_resources_ginja_objects_2)
};

NJS_POINT3 shared_model_resources_points_17[8] = {
ASSET_shared_model_resources_points_17
};

Uint32 shared_model_resources_components_4[8] = {
ASSET_shared_model_resources_components_4
};

NJS_TEX shared_model_resources_texcoords_17[8] = {
ASSET_shared_model_resources_texcoords_17
};

GJS_ARRAY shared_model_resources_vertex_arrays_17[4] = {
#include "assets/stg12D/shared_model_resources_vertex_arrays_17.inc"
    { shared_model_resources_vertex_arrays_17_fields_0(shared_model_resources_points_17) },
    { shared_model_resources_vertex_arrays_17_fields_1(shared_model_resources_components_4) },
    { shared_model_resources_vertex_arrays_17_fields_2(shared_model_resources_texcoords_17) },
    { shared_model_resources_vertex_arrays_17_fields_3(NULL) },
};

GJS_MATERIAL shared_model_resources_ginja_materials_29[10] = {
ASSET_shared_model_resources_ginja_materials_29
};

Uint8 shared_model_resources_display_list_copy_29[64] __attribute__((aligned(32))) = {
ASSET_shared_model_resources_display_list_copy_29
};

GJS_MESHSET shared_model_resources_mesh_sets_19[1] = {
#include "assets/stg12D/shared_model_resources_mesh_sets_19.inc"
    { shared_model_resources_mesh_sets_19_fields_0(shared_model_resources_ginja_materials_29, shared_model_resources_display_list_copy_29) },
};

GJS_MODEL shared_model_resources_ginja_models_12 = {
#include "assets/stg12D/shared_model_resources_ginja_models_12.inc"
    shared_model_resources_ginja_models_12_fields_0(shared_model_resources_vertex_arrays_17, NULL, NULL, shared_model_resources_mesh_sets_19)
};

GJS_OBJECT shared_model_resources_ginja_objects_4 = {
#include "assets/stg12D/shared_model_resources_ginja_objects_4.inc"
    shared_model_resources_ginja_objects_4_fields_0(&shared_model_resources_ginja_models_12, NULL, &shared_model_resources_ginja_objects_3)
};

NJS_POINT3 shared_model_resources_points_18[4] = {
ASSET_shared_model_resources_points_18
};

Uint32 shared_model_resources_components_5[4] = {
ASSET_shared_model_resources_components_5
};

NJS_TEX shared_model_resources_texcoords_18[4] = {
ASSET_shared_model_resources_texcoords_18
};

GJS_ARRAY shared_model_resources_vertex_arrays_18[4] = {
#include "assets/stg12D/shared_model_resources_vertex_arrays_18.inc"
    { shared_model_resources_vertex_arrays_18_fields_0(shared_model_resources_points_18) },
    { shared_model_resources_vertex_arrays_18_fields_1(shared_model_resources_components_5) },
    { shared_model_resources_vertex_arrays_18_fields_2(shared_model_resources_texcoords_18) },
    { shared_model_resources_vertex_arrays_18_fields_3(NULL) },
};

GJS_MATERIAL shared_model_resources_ginja_materials_30[10] = {
ASSET_shared_model_resources_ginja_materials_30
};

Uint8 PumpkinHillModelBankMeshSet20Entry0DisplayList[32] __attribute__((aligned(32))) = {
ASSET_shared_model_resources_display_list_copy_30
};

GJS_MESHSET shared_model_resources_mesh_sets_20[1] = {
#include "assets/stg12D/shared_model_resources_mesh_sets_20.inc"
    { shared_model_resources_mesh_sets_20_fields_0(shared_model_resources_ginja_materials_30, PumpkinHillModelBankMeshSet20Entry0DisplayList) },
};

GJS_MODEL shared_model_resources_ginja_models_13 = {
#include "assets/stg12D/shared_model_resources_ginja_models_13.inc"
    shared_model_resources_ginja_models_13_fields_0(shared_model_resources_vertex_arrays_18, NULL, NULL, shared_model_resources_mesh_sets_20)
};

GJS_OBJECT shared_model_resources_ginja_objects_5 = {
#include "assets/stg12D/shared_model_resources_ginja_objects_5.inc"
    shared_model_resources_ginja_objects_5_fields_0(&shared_model_resources_ginja_models_13, &shared_model_resources_ginja_objects_4, NULL)
};

char shared_model_resources_texture_names_8_miu64_wb007_texture_name[12] __attribute__((aligned(4))) = "miu64_wb007";

NJS_TEXNAME shared_model_resources_texture_names_8[10] = {
    { shared_model_resources_miu32_wb002_texture_name, 0x0u, 0x0u },
    { shared_model_resources_miu64_mh004_texture_name, 0x0u, 0x0u },
    { shared_model_resources_miu64_mh008_texture_name, 0x0u, 0x0u },
    { shared_model_resources_miu64_wb003_texture_name, 0x0u, 0x0u },
    { shared_model_resources_texture_names_8_miu64_wb007_texture_name, 0x0u, 0x0u },
    { shared_model_resources_pr128_29_texture_name, 0x0u, 0x0u },
    { shared_model_resources_pr128_6_texture_name, 0x0u, 0x0u },
    { shared_model_resources_pr64_19_texture_name, 0x0u, 0x0u },
    { shared_model_resources_pr64_20_texture_name, 0x0u, 0x0u },
    { shared_model_resources_pr64_3_texture_name, 0x0u, 0x0u }
};

NJS_TEXLIST shared_model_resources_texture_lists_5 = { shared_model_resources_texture_names_8, 10 };

NJS_POINT3 shared_model_resources_points_19[154] = {
ASSET_shared_model_resources_points_19
};

Uint32 shared_model_resources_components_6[154] = {
ASSET_shared_model_resources_components_6
};

NJS_TEX shared_model_resources_texcoords_19[192] = {
ASSET_shared_model_resources_texcoords_19
};

GJS_ARRAY shared_model_resources_vertex_arrays_19[4] = {
#include "assets/stg12D/shared_model_resources_vertex_arrays_19.inc"
    { shared_model_resources_vertex_arrays_19_fields_0(shared_model_resources_points_19) },
    { shared_model_resources_vertex_arrays_19_fields_1(shared_model_resources_components_6) },
    { shared_model_resources_vertex_arrays_19_fields_2(shared_model_resources_texcoords_19) },
    { shared_model_resources_vertex_arrays_19_fields_3(NULL) },
};

GJS_MATERIAL shared_model_resources_ginja_materials_31[10] = {
ASSET_shared_model_resources_ginja_materials_31
};

GJS_MATERIAL shared_model_resources_ginja_materials_32[1] = {
ASSET_shared_model_resources_ginja_materials_32
};

GJS_MATERIAL shared_model_resources_ginja_materials_33[1] = {
ASSET_shared_model_resources_ginja_materials_33
};

GJS_MATERIAL shared_model_resources_ginja_materials_34[1] = {
ASSET_shared_model_resources_ginja_materials_34
};

GJS_MATERIAL shared_model_resources_ginja_materials_35[1] = {
ASSET_shared_model_resources_ginja_materials_35
};

GJS_MATERIAL shared_model_resources_ginja_materials_36[1] = {
ASSET_shared_model_resources_ginja_materials_36
};

GJS_MATERIAL shared_model_resources_ginja_materials_37[1] = {
ASSET_shared_model_resources_ginja_materials_37
};

GJS_MATERIAL shared_model_resources_ginja_materials_38[1] = {
ASSET_shared_model_resources_ginja_materials_38
};

Uint8 PumpkinHillModelBankMeshSet21Entry0DisplayList[288] __attribute__((aligned(32))) = {
ASSET_shared_model_resources_display_list_copy_31
};

Uint8 PumpkinHillModelBankMeshSet21Entry1DisplayList[64] __attribute__((aligned(32))) = {
ASSET_shared_model_resources_display_list_copy_32
};

Uint8 PumpkinHillModelBankMeshSet21Entry2DisplayList[128] __attribute__((aligned(32))) = {
ASSET_shared_model_resources_display_list_copy_33
};

Uint8 PumpkinHillModelBankMeshSet21Entry3DisplayList[64] __attribute__((aligned(32))) = {
ASSET_shared_model_resources_display_list_copy_34
};

Uint8 PumpkinHillModelBankMeshSet21Entry4DisplayList[64] __attribute__((aligned(32))) = {
ASSET_shared_model_resources_display_list_copy_35
};

Uint8 PumpkinHillModelBankMeshSet21Entry5DisplayList[64] __attribute__((aligned(32))) = {
ASSET_shared_model_resources_display_list_copy_36
};

Uint8 PumpkinHillModelBankMeshSet21Entry6DisplayList[192] __attribute__((aligned(32))) = {
ASSET_shared_model_resources_display_list_copy_37
};

Uint8 PumpkinHillModelBankMeshSet21Entry7DisplayList[64] __attribute__((aligned(32))) = {
ASSET_shared_model_resources_display_list_copy_38
};

GJS_MESHSET shared_model_resources_mesh_sets_21[8] = {
#include "assets/stg12D/shared_model_resources_mesh_sets_21.inc"
    { shared_model_resources_mesh_sets_21_fields_0(shared_model_resources_ginja_materials_31, PumpkinHillModelBankMeshSet21Entry0DisplayList) },
    { shared_model_resources_mesh_sets_21_fields_1(shared_model_resources_ginja_materials_32, PumpkinHillModelBankMeshSet21Entry1DisplayList) },
    { shared_model_resources_mesh_sets_21_fields_2(shared_model_resources_ginja_materials_33, PumpkinHillModelBankMeshSet21Entry2DisplayList) },
    { shared_model_resources_mesh_sets_21_fields_3(shared_model_resources_ginja_materials_34, PumpkinHillModelBankMeshSet21Entry3DisplayList) },
    { shared_model_resources_mesh_sets_21_fields_4(shared_model_resources_ginja_materials_35, PumpkinHillModelBankMeshSet21Entry4DisplayList) },
    { shared_model_resources_mesh_sets_21_fields_5(shared_model_resources_ginja_materials_36, PumpkinHillModelBankMeshSet21Entry5DisplayList) },
    { shared_model_resources_mesh_sets_21_fields_6(shared_model_resources_ginja_materials_37, PumpkinHillModelBankMeshSet21Entry6DisplayList) },
    { shared_model_resources_mesh_sets_21_fields_7(shared_model_resources_ginja_materials_38, PumpkinHillModelBankMeshSet21Entry7DisplayList) },
};

GJS_MATERIAL shared_model_resources_ginja_materials_39[10] = {
ASSET_shared_model_resources_ginja_materials_39
};

GJS_MATERIAL shared_model_resources_ginja_materials_40[1] = {
ASSET_shared_model_resources_ginja_materials_40
};

Uint8 PumpkinHillModelBankMeshSet22Entry0DisplayList[32] __attribute__((aligned(32))) = {
ASSET_shared_model_resources_display_list_copy_39
};

Uint8 PumpkinHillModelBankMeshSet22Entry1DisplayList[32] __attribute__((aligned(32))) = {
ASSET_shared_model_resources_display_list_copy_40
};

GJS_MESHSET shared_model_resources_mesh_sets_22[2] = {
#include "assets/stg12D/shared_model_resources_mesh_sets_22.inc"
    { shared_model_resources_mesh_sets_22_fields_0(shared_model_resources_ginja_materials_39, PumpkinHillModelBankMeshSet22Entry0DisplayList) },
    { shared_model_resources_mesh_sets_22_fields_1(shared_model_resources_ginja_materials_40, PumpkinHillModelBankMeshSet22Entry1DisplayList) },
};

GJS_MODEL shared_model_resources_ginja_models_14 = {
#include "assets/stg12D/shared_model_resources_ginja_models_14.inc"
    shared_model_resources_ginja_models_14_fields_0(shared_model_resources_vertex_arrays_19, NULL, shared_model_resources_mesh_sets_21, shared_model_resources_mesh_sets_22)
};

GJS_OBJECT shared_model_resources_ginja_objects_6 = {
#include "assets/stg12D/shared_model_resources_ginja_objects_6.inc"
    shared_model_resources_ginja_objects_6_fields_0(&shared_model_resources_ginja_models_14, NULL, NULL)
};

NJS_MATERIAL shared_model_resources_ninja_materials[1] = {
ASSET_shared_model_resources_ninja_materials
};

Sint16 shared_model_resources_indices[16] = {
ASSET_shared_model_resources_indices
};

NJS_MESHSET_GC24 shared_model_resources_mesh_sets_23[1] = {
#include "assets/stg12D/shared_shared_model_resources_mesh_sets_23.inc"
    { shared_shared_model_resources_mesh_sets_23_fields_0(shared_model_resources_indices, NULL, NULL, NULL, NULL) },
};

NJS_POINT3 shared_model_resources_points_20[8] = {
ASSET_shared_model_resources_points_20
};

NJS_VECTOR shared_model_resources_vectors_14[8] = {
ASSET_shared_model_resources_vectors_14
};

NJS_MODEL shared_model_resources_ninja_models = {
#include "assets/stg12D/shared_model_resources_ninja_models.inc"
    shared_model_resources_ninja_models_fields_0(shared_model_resources_points_20, shared_model_resources_vectors_14, (NJS_MESHSET*)&shared_model_resources_mesh_sets_23, shared_model_resources_ninja_materials)
};

NJS_OBJECT shared_model_resources_objects = {
#include "assets/stg12D/shared_model_resources_objects.inc"
    shared_model_resources_objects_fields_0(&shared_model_resources_ninja_models, NULL, NULL)
};

char shared_model_resources_texture_names_9_miu32_wb003_texture_name[12] __attribute__((aligned(4))) = "miu32_wb003";

char shared_model_resources_texture_names_9_miu32_wb004_texture_name[12] __attribute__((aligned(4))) = "miu32_wb004";

NJS_TEXNAME shared_model_resources_texture_names_9[2] = { { shared_model_resources_texture_names_9_miu32_wb003_texture_name, 0x0u, 0x0u }, { shared_model_resources_texture_names_9_miu32_wb004_texture_name, 0x0u, 0x0u } };

NJS_TEXLIST shared_model_resources_texture_lists_6 = { shared_model_resources_texture_names_9, 2 };

Sint16 shared_model_resources_polygon_list_14[148] = {
ASSET_shared_model_resources_polygon_list_14
};

CnkDiffuseStream22 shared_model_resources_vertex_commands_14 = {
ASSET_shared_model_resources_vertex_commands_14
};

NJS_CNK_MODEL shared_model_resources_chunk_models_14 = {
#include "assets/stg12D/shared_model_resources_chunk_models_14.inc"
    shared_model_resources_chunk_models_14_fields_0((Sint32*)&shared_model_resources_vertex_commands_14, shared_model_resources_polygon_list_14)
};
