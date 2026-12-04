#include "assets/stg07D/ninja_texture_models.inc"

#include "OBJECT/chunk_geometry.h"
#include "samt/ninja/gjmodel.h"
#include "samt/ninja/njmotion.h"

/* Ninja scene models, vertex commands, and their typed resources. */
#define CNK_COLOR32(argb) (((argb)>>16)&65535),((argb)&65535)
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[11];
    Uint32 end;
} CnkDiffuseStream11;
size_assert(CnkDiffuseStream11,188);
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[4];
    Uint32 end;
} CnkDiffuseStream4;
size_assert(CnkDiffuseStream4,76);
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[42];
    Uint32 end;
} CnkDiffuseStream42;
size_assert(CnkDiffuseStream42,684);
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[48];
    Uint32 end;
} CnkDiffuseStream48;
size_assert(CnkDiffuseStream48,780);
extern char aquatic_mine_tx_mine007_label[11];
extern char aquatic_mine_tx_mine008_label[11];
extern char aquatic_mine_tx_mine009_label[11];
extern char aquatic_mine_tx_mine010_label[11];
extern char aquatic_mine_tx_mine011_label[11];
extern char aquatic_mine_tx_mine012_label[11];
extern char aquatic_mine_tx_mine013_label[11];
extern char aquatic_mine_tx_mine014_label[11];
extern char aquatic_mine_tx_mine015_label[11];
extern char aquatic_mine_tx_minemizu001_label[15];
extern char aquatic_mine_tx_minemizu002_label[15];
extern char aquatic_mine_tx_minemizu003_label[15];
extern char aquatic_mine_tx_minemizu004_label[15];
extern char aquatic_mine_tx_minemizu005_label[15];
extern char aquatic_mine_tx_minemizu006_label[15];
extern char aquatic_mine_tx_minemizu007_label[15];
extern char aquatic_mine_tx_minemizu008_label[15];
extern char aquatic_mine_tx_minemizu009_label[15];
extern char aquatic_mine_tx_minemizu010_label[15];
extern char aquatic_mine_tx_minemizu011_label[15];
extern char aquatic_mine_tx_minemizu012_label[15];
extern char aquatic_mine_tx_minemizu013_label[15];
extern char aquatic_mine_tx_minemizu014_label[15];
extern NJS_TEXNAME aquatic_mine_ninja_texture_models_texture_list_names[29];
extern NJS_TEXLIST aquatic_mine_ninja_texture_models_texture_list;
extern Sint16 aquatic_mine_ninja_texture_models_chunk_object_1_model_polygon_list[92];
extern CnkDiffuseStream11 aquatic_mine_ninja_texture_models_vertex_list_1;
extern NJS_CNK_MODEL aquatic_mine_ninja_texture_models_chunk_object_1_model;
extern NJS_CNK_OBJECT aquatic_mine_ninja_texture_models_chunk_object_1;
extern Sint16 aquatic_mine_ninja_texture_models_chunk_object_2_model_polygon_list[26];
extern CnkDiffuseStream4 aquatic_mine_ninja_texture_models_vertex_list_2;
extern NJS_CNK_MODEL aquatic_mine_ninja_texture_models_chunk_object_2_model;
extern NJS_CNK_OBJECT aquatic_mine_ninja_texture_models_chunk_object_2;
extern Sint16 aquatic_mine_ninja_texture_models_chunk_object_3_model_polygon_list[178];
extern CnkDiffuseStream48 aquatic_mine_ninja_texture_models_vertex_list_3;
extern NJS_CNK_MODEL aquatic_mine_ninja_texture_models_chunk_object_3_model;
extern NJS_CNK_OBJECT aquatic_mine_ninja_texture_models_chunk_object_3;
extern Sint16 aquatic_mine_ninja_texture_models_chunk_object_4_model_polygon_list[168];
extern CnkDiffuseStream42 aquatic_mine_ninja_texture_models_vertex_list_4;
extern NJS_CNK_MODEL aquatic_mine_ninja_texture_models_chunk_object_4_model;
extern NJS_CNK_OBJECT aquatic_mine_ninja_texture_models_chunk_object_4;
extern NJS_MATERIAL aquatic_mine_ninja_texture_models_materials_1[1];
extern Sint16 aquatic_mine_ninja_texture_models_object_1_model_meshes_1_indices[6];
extern NJS_MESHSET_GC24 aquatic_mine_ninja_texture_models_object_1_model_meshes[1];
extern NJS_POINT3 aquatic_mine_ninja_texture_models_points_1[4];
extern NJS_VECTOR aquatic_mine_ninja_texture_models_vectors_1[4];
extern NJS_MODEL aquatic_mine_ninja_texture_models_object_1_model;
extern NJS_OBJECT aquatic_mine_ninja_texture_models_object_1;
extern NJS_MATERIAL aquatic_mine_ninja_texture_models_materials_2[1];
extern Sint16 aquatic_mine_ninja_texture_models_object_2_model_meshes_1_indices[44];
extern NJS_MESHSET_GC24 aquatic_mine_ninja_texture_models_object_2_model_meshes[1];
extern NJS_POINT3 aquatic_mine_ninja_texture_models_points_2[25];
extern NJS_VECTOR aquatic_mine_ninja_texture_models_vectors_2[25];
extern NJS_MODEL aquatic_mine_ninja_texture_models_object_2_model;
extern NJS_OBJECT aquatic_mine_ninja_texture_models_object_2;
extern NJS_MATERIAL aquatic_mine_ninja_texture_models_materials_3[1];
extern Sint16 aquatic_mine_ninja_texture_models_object_3_model_meshes_1_indices[26];
extern NJS_MESHSET_GC24 aquatic_mine_ninja_texture_models_object_3_model_meshes[1];
extern NJS_POINT3 aquatic_mine_ninja_texture_models_points_3[18];
extern NJS_VECTOR aquatic_mine_ninja_texture_models_vectors_3[18];
extern NJS_MODEL aquatic_mine_ninja_texture_models_object_3_model;
extern NJS_OBJECT aquatic_mine_ninja_texture_models_object_3;
extern NJS_MATERIAL aquatic_mine_ninja_texture_models_materials_4[1];
extern Sint16 aquatic_mine_ninja_texture_models_object_4_model_meshes_1_indices[10];
extern NJS_MESHSET_GC24 aquatic_mine_ninja_texture_models_object_4_model_meshes[1];
extern NJS_POINT3 aquatic_mine_ninja_texture_models_points_4[8];
extern NJS_VECTOR aquatic_mine_ninja_texture_models_vectors_4[8];
extern NJS_MODEL aquatic_mine_ninja_texture_models_object_4_model;
extern NJS_OBJECT aquatic_mine_ninja_texture_models_object_4;
extern NJS_MATERIAL aquatic_mine_ninja_texture_models_materials_5[1];
extern Sint16 aquatic_mine_ninja_texture_models_object_5_model_meshes_1_indices[28];
extern NJS_MESHSET_GC24 aquatic_mine_ninja_texture_models_object_5_model_meshes[1];
extern NJS_POINT3 aquatic_mine_ninja_texture_models_points_5[16];
extern NJS_VECTOR aquatic_mine_ninja_texture_models_vectors_5[16];
extern NJS_MODEL aquatic_mine_ninja_texture_models_object_5_model;
extern NJS_OBJECT aquatic_mine_ninja_texture_models_object_5;
extern NJS_MATERIAL aquatic_mine_ninja_texture_models_materials_6[1];
extern Sint16 aquatic_mine_ninja_texture_models_object_6_model_meshes_1_indices[12];
extern NJS_MESHSET_GC24 aquatic_mine_ninja_texture_models_object_6_model_meshes[1];
extern NJS_POINT3 aquatic_mine_ninja_texture_models_points_6[8];
extern NJS_VECTOR aquatic_mine_ninja_texture_models_vectors_6[8];
extern NJS_MODEL aquatic_mine_ninja_texture_models_object_6_model;
extern NJS_OBJECT aquatic_mine_ninja_texture_models_object_6;
extern NJS_MATERIAL aquatic_mine_ninja_texture_models_materials_7[1];
extern Sint16 aquatic_mine_ninja_texture_models_object_7_model_meshes_1_indices[6];
extern NJS_MESHSET_GC24 aquatic_mine_ninja_texture_models_object_7_model_meshes[1];
extern NJS_POINT3 aquatic_mine_ninja_texture_models_points_7[4];
extern NJS_VECTOR aquatic_mine_ninja_texture_models_vectors_7[4];
extern NJS_MODEL aquatic_mine_ninja_texture_models_object_7_model;
extern NJS_OBJECT aquatic_mine_ninja_texture_models_object_7;
extern NJS_MATERIAL aquatic_mine_ninja_texture_models_materials_8[1];
extern Sint16 aquatic_mine_ninja_texture_models_object_8_model_meshes_1_indices[14];
extern NJS_MESHSET_GC24 aquatic_mine_ninja_texture_models_object_8_model_meshes[1];
extern NJS_POINT3 aquatic_mine_ninja_texture_models_points_8[10];
extern NJS_VECTOR aquatic_mine_ninja_texture_models_vectors_8[10];
extern NJS_MODEL aquatic_mine_ninja_texture_models_object_8_model;
extern NJS_OBJECT aquatic_mine_ninja_texture_models_object_8;
extern NJS_MATERIAL aquatic_mine_ninja_texture_models_materials_9[1];
extern Sint16 aquatic_mine_ninja_texture_models_object_9_model_meshes_1_indices[10];
extern NJS_MESHSET_GC24 aquatic_mine_ninja_texture_models_object_9_model_meshes[1];
extern NJS_POINT3 aquatic_mine_ninja_texture_models_points_9[8];
extern NJS_VECTOR aquatic_mine_ninja_texture_models_vectors_9[8];
extern NJS_MODEL aquatic_mine_ninja_texture_models_object_9_model;
extern NJS_OBJECT aquatic_mine_ninja_texture_models_object_9;
extern NJS_MATERIAL aquatic_mine_ninja_texture_models_materials_10[1];
extern Sint16 aquatic_mine_ninja_texture_models_object_10_model_meshes_1_indices[28];
extern NJS_MESHSET_GC24 aquatic_mine_ninja_texture_models_object_10_model_meshes[1];
extern NJS_POINT3 aquatic_mine_ninja_texture_models_points_10[16];
extern NJS_VECTOR aquatic_mine_ninja_texture_models_vectors_10[16];
extern NJS_MODEL aquatic_mine_ninja_texture_models_object_10_model;
extern NJS_OBJECT aquatic_mine_ninja_texture_models_object_10;
extern NJS_MATERIAL aquatic_mine_ninja_texture_models_materials_11[1];
extern Sint16 aquatic_mine_ninja_texture_models_object_11_model_meshes_1_indices[28];
extern NJS_MESHSET_GC24 aquatic_mine_ninja_texture_models_object_11_model_meshes[1];
extern NJS_POINT3 aquatic_mine_ninja_texture_models_points_11[16];
extern NJS_VECTOR aquatic_mine_ninja_texture_models_vectors_11[16];
extern NJS_MODEL aquatic_mine_ninja_texture_models_object_11_model;
extern NJS_OBJECT aquatic_mine_ninja_texture_models_object_11;
extern NJS_MATERIAL aquatic_mine_ninja_texture_models_materials_12[1];
extern Sint16 aquatic_mine_ninja_texture_models_object_12_model_meshes_1_indices[28];
extern NJS_MESHSET_GC24 aquatic_mine_ninja_texture_models_object_12_model_meshes[1];
extern NJS_POINT3 aquatic_mine_ninja_texture_models_points_12[16];
extern NJS_VECTOR aquatic_mine_ninja_texture_models_vectors_12[16];
extern NJS_MODEL aquatic_mine_ninja_texture_models_object_12_model;
extern NJS_OBJECT aquatic_mine_ninja_texture_models_object_12;
extern NJS_MATERIAL aquatic_mine_ninja_texture_models_materials_13[1];
extern Sint16 aquatic_mine_ninja_texture_models_object_13_model_meshes_1_indices[8];
extern NJS_MESHSET_GC24 aquatic_mine_ninja_texture_models_object_13_model_meshes[1];
extern NJS_POINT3 aquatic_mine_ninja_texture_models_points_13[6];
extern NJS_VECTOR aquatic_mine_ninja_texture_models_vectors_13[6];
extern NJS_MODEL aquatic_mine_ninja_texture_models_object_13_model;
extern NJS_OBJECT aquatic_mine_ninja_texture_models_object_13;
extern NJS_MATERIAL aquatic_mine_ninja_texture_models_materials_14[1];
extern Sint16 aquatic_mine_ninja_texture_models_object_14_model_meshes_1_indices[8];
extern NJS_MESHSET_GC24 aquatic_mine_ninja_texture_models_object_14_model_meshes[1];
extern NJS_POINT3 aquatic_mine_ninja_texture_models_points_14[6];
extern NJS_VECTOR aquatic_mine_ninja_texture_models_vectors_14[6];
extern NJS_MODEL aquatic_mine_ninja_texture_models_object_14_model;
extern NJS_OBJECT aquatic_mine_ninja_texture_models_object_14;
extern NJS_MATERIAL aquatic_mine_ninja_texture_models_materials_15[1];
extern Sint16 aquatic_mine_ninja_texture_models_object_15_model_meshes_1_indices[8];
extern NJS_MESHSET_GC24 aquatic_mine_ninja_texture_models_object_15_model_meshes[1];
extern NJS_POINT3 aquatic_mine_ninja_texture_models_points_15[6];
extern NJS_VECTOR aquatic_mine_ninja_texture_models_vectors_15[6];
extern NJS_MODEL aquatic_mine_ninja_texture_models_object_15_model;
extern NJS_OBJECT aquatic_mine_ninja_texture_models_object_15;
extern NJS_MATERIAL aquatic_mine_ninja_texture_models_materials_16[1];
extern Sint16 aquatic_mine_ninja_texture_models_object_16_model_meshes_1_indices[6];
extern NJS_MESHSET_GC24 aquatic_mine_ninja_texture_models_object_16_model_meshes[1];
extern NJS_POINT3 aquatic_mine_ninja_texture_models_points_16[4];
extern NJS_VECTOR aquatic_mine_ninja_texture_models_vectors_16[4];
extern NJS_MODEL aquatic_mine_ninja_texture_models_object_16_model;
extern NJS_OBJECT aquatic_mine_ninja_texture_models_object_16;
extern char aquatic_mine_tx_mine001_label[11];
extern char aquatic_mine_tx_mine002_label[11];
extern char aquatic_mine_tx_mine003_label[11];
extern char aquatic_mine_tx_mine004_label[11];
extern char aquatic_mine_tx_mine005_label[11];
extern char aquatic_mine_tx_mine006_label[11];

char aquatic_mine_tx_mine007_label[11] = {
ASSET_aquatic_mine_tx_mine007_label
};

char aquatic_mine_tx_mine008_label[11] = {
ASSET_aquatic_mine_tx_mine008_label
};

char aquatic_mine_tx_mine009_label[11] = {
ASSET_aquatic_mine_tx_mine009_label
};

char aquatic_mine_tx_mine010_label[11] = {
ASSET_aquatic_mine_tx_mine010_label
};

char aquatic_mine_tx_mine011_label[11] = {
ASSET_aquatic_mine_tx_mine011_label
};

char aquatic_mine_tx_mine012_label[11] = {
ASSET_aquatic_mine_tx_mine012_label
};

char aquatic_mine_tx_mine013_label[11] = {
ASSET_aquatic_mine_tx_mine013_label
};

char aquatic_mine_tx_mine014_label[11] = {
ASSET_aquatic_mine_tx_mine014_label
};

char aquatic_mine_tx_mine015_label[11] = {
ASSET_aquatic_mine_tx_mine015_label
};

char aquatic_mine_tx_minemizu001_label[15] = {
ASSET_aquatic_mine_tx_minemizu001_label
};

char aquatic_mine_tx_minemizu002_label[15] = {
ASSET_aquatic_mine_tx_minemizu002_label
};

char aquatic_mine_tx_minemizu003_label[15] = {
ASSET_aquatic_mine_tx_minemizu003_label
};

char aquatic_mine_tx_minemizu004_label[15] = {
ASSET_aquatic_mine_tx_minemizu004_label
};

char aquatic_mine_tx_minemizu005_label[15] = {
ASSET_aquatic_mine_tx_minemizu005_label
};

char aquatic_mine_tx_minemizu006_label[15] = {
ASSET_aquatic_mine_tx_minemizu006_label
};

char aquatic_mine_tx_minemizu007_label[15] = {
ASSET_aquatic_mine_tx_minemizu007_label
};

char aquatic_mine_tx_minemizu008_label[15] = {
ASSET_aquatic_mine_tx_minemizu008_label
};

char aquatic_mine_tx_minemizu009_label[15] = {
ASSET_aquatic_mine_tx_minemizu009_label
};

char aquatic_mine_tx_minemizu010_label[15] = {
ASSET_aquatic_mine_tx_minemizu010_label
};

char aquatic_mine_tx_minemizu011_label[15] = {
ASSET_aquatic_mine_tx_minemizu011_label
};

char aquatic_mine_tx_minemizu012_label[15] = {
ASSET_aquatic_mine_tx_minemizu012_label
};

char aquatic_mine_tx_minemizu013_label[15] = {
ASSET_aquatic_mine_tx_minemizu013_label
};

char aquatic_mine_tx_minemizu014_label[15] = {
ASSET_aquatic_mine_tx_minemizu014_label
};

NJS_TEXNAME aquatic_mine_ninja_texture_models_texture_list_names[29] = {
#include "assets/stg07D/aquatic_mine_ninja_texture_models_texture_list_names.inc"
    { aquatic_mine_ninja_texture_models_texture_list_names_fields_0(aquatic_mine_tx_mine001_label) },
    { aquatic_mine_ninja_texture_models_texture_list_names_fields_1(aquatic_mine_tx_mine002_label) },
    { aquatic_mine_ninja_texture_models_texture_list_names_fields_2(aquatic_mine_tx_mine003_label) },
    { aquatic_mine_ninja_texture_models_texture_list_names_fields_3(aquatic_mine_tx_mine004_label) },
    { aquatic_mine_ninja_texture_models_texture_list_names_fields_4(aquatic_mine_tx_mine005_label) },
    { aquatic_mine_ninja_texture_models_texture_list_names_fields_5(aquatic_mine_tx_mine006_label) },
    { aquatic_mine_ninja_texture_models_texture_list_names_fields_6(aquatic_mine_tx_mine007_label) },
    { aquatic_mine_ninja_texture_models_texture_list_names_fields_7(aquatic_mine_tx_mine008_label) },
    { aquatic_mine_ninja_texture_models_texture_list_names_fields_8(aquatic_mine_tx_mine009_label) },
    { aquatic_mine_ninja_texture_models_texture_list_names_fields_9(aquatic_mine_tx_mine010_label) },
    { aquatic_mine_ninja_texture_models_texture_list_names_fields_10(aquatic_mine_tx_mine011_label) },
    { aquatic_mine_ninja_texture_models_texture_list_names_fields_11(aquatic_mine_tx_mine012_label) },
    { aquatic_mine_ninja_texture_models_texture_list_names_fields_12(aquatic_mine_tx_mine013_label) },
    { aquatic_mine_ninja_texture_models_texture_list_names_fields_13(aquatic_mine_tx_mine014_label) },
    { aquatic_mine_ninja_texture_models_texture_list_names_fields_14(aquatic_mine_tx_mine015_label) },
    { aquatic_mine_ninja_texture_models_texture_list_names_fields_15(aquatic_mine_tx_minemizu001_label) },
    { aquatic_mine_ninja_texture_models_texture_list_names_fields_16(aquatic_mine_tx_minemizu002_label) },
    { aquatic_mine_ninja_texture_models_texture_list_names_fields_17(aquatic_mine_tx_minemizu003_label) },
    { aquatic_mine_ninja_texture_models_texture_list_names_fields_18(aquatic_mine_tx_minemizu004_label) },
    { aquatic_mine_ninja_texture_models_texture_list_names_fields_19(aquatic_mine_tx_minemizu005_label) },
    { aquatic_mine_ninja_texture_models_texture_list_names_fields_20(aquatic_mine_tx_minemizu006_label) },
    { aquatic_mine_ninja_texture_models_texture_list_names_fields_21(aquatic_mine_tx_minemizu007_label) },
    { aquatic_mine_ninja_texture_models_texture_list_names_fields_22(aquatic_mine_tx_minemizu008_label) },
    { aquatic_mine_ninja_texture_models_texture_list_names_fields_23(aquatic_mine_tx_minemizu009_label) },
    { aquatic_mine_ninja_texture_models_texture_list_names_fields_24(aquatic_mine_tx_minemizu010_label) },
    { aquatic_mine_ninja_texture_models_texture_list_names_fields_25(aquatic_mine_tx_minemizu011_label) },
    { aquatic_mine_ninja_texture_models_texture_list_names_fields_26(aquatic_mine_tx_minemizu012_label) },
    { aquatic_mine_ninja_texture_models_texture_list_names_fields_27(aquatic_mine_tx_minemizu013_label) },
    { aquatic_mine_ninja_texture_models_texture_list_names_fields_28(aquatic_mine_tx_minemizu014_label) },
};

NJS_TEXLIST aquatic_mine_ninja_texture_models_texture_list = {
#include "assets/stg07D/aquatic_mine_ninja_texture_models_texture_list.inc"
    aquatic_mine_ninja_texture_models_texture_list_fields_0(aquatic_mine_ninja_texture_models_texture_list_names)
};

Sint16 aquatic_mine_ninja_texture_models_chunk_object_1_model_polygon_list[92] = {
ASSET_aquatic_mine_ninja_texture_models_chunk_object_1_model_polygon_list
};

CnkDiffuseStream11 aquatic_mine_ninja_texture_models_vertex_list_1 = {
ASSET_aquatic_mine_ninja_texture_models_vertex_list_1
};

NJS_CNK_MODEL aquatic_mine_ninja_texture_models_chunk_object_1_model = {
#include "assets/stg07D/aquatic_mine_ninja_texture_models_chunk_object_1_model.inc"
    aquatic_mine_ninja_texture_models_chunk_object_1_model_fields_0((Sint32*)&aquatic_mine_ninja_texture_models_vertex_list_1, aquatic_mine_ninja_texture_models_chunk_object_1_model_polygon_list)
};

NJS_CNK_OBJECT aquatic_mine_ninja_texture_models_chunk_object_1 = {
#include "assets/stg07D/aquatic_mine_ninja_texture_models_chunk_object_1.inc"
    aquatic_mine_ninja_texture_models_chunk_object_1_fields_0(&aquatic_mine_ninja_texture_models_chunk_object_1_model, NULL, NULL)
};

Sint16 aquatic_mine_ninja_texture_models_chunk_object_2_model_polygon_list[26] = {
ASSET_aquatic_mine_ninja_texture_models_chunk_object_2_model_polygon_list
};

CnkDiffuseStream4 aquatic_mine_ninja_texture_models_vertex_list_2 = {
ASSET_aquatic_mine_ninja_texture_models_vertex_list_2
};

NJS_CNK_MODEL aquatic_mine_ninja_texture_models_chunk_object_2_model = {
#include "assets/stg07D/aquatic_mine_ninja_texture_models_chunk_object_2_model.inc"
    aquatic_mine_ninja_texture_models_chunk_object_2_model_fields_0((Sint32*)&aquatic_mine_ninja_texture_models_vertex_list_2, aquatic_mine_ninja_texture_models_chunk_object_2_model_polygon_list)
};

NJS_CNK_OBJECT aquatic_mine_ninja_texture_models_chunk_object_2 = {
#include "assets/stg07D/aquatic_mine_ninja_texture_models_chunk_object_2.inc"
    aquatic_mine_ninja_texture_models_chunk_object_2_fields_0(&aquatic_mine_ninja_texture_models_chunk_object_2_model, NULL, NULL)
};

Sint16 aquatic_mine_ninja_texture_models_chunk_object_3_model_polygon_list[178] = {
ASSET_aquatic_mine_ninja_texture_models_chunk_object_3_model_polygon_list
};

CnkDiffuseStream48 aquatic_mine_ninja_texture_models_vertex_list_3 = {
ASSET_aquatic_mine_ninja_texture_models_vertex_list_3
};

NJS_CNK_MODEL aquatic_mine_ninja_texture_models_chunk_object_3_model = {
#include "assets/stg07D/aquatic_mine_ninja_texture_models_chunk_object_3_model.inc"
    aquatic_mine_ninja_texture_models_chunk_object_3_model_fields_0((Sint32*)&aquatic_mine_ninja_texture_models_vertex_list_3, aquatic_mine_ninja_texture_models_chunk_object_3_model_polygon_list)
};

NJS_CNK_OBJECT aquatic_mine_ninja_texture_models_chunk_object_3 = {
#include "assets/stg07D/aquatic_mine_ninja_texture_models_chunk_object_3.inc"
    aquatic_mine_ninja_texture_models_chunk_object_3_fields_0(&aquatic_mine_ninja_texture_models_chunk_object_3_model, NULL, NULL)
};

Sint16 aquatic_mine_ninja_texture_models_chunk_object_4_model_polygon_list[168] = {
ASSET_aquatic_mine_ninja_texture_models_chunk_object_4_model_polygon_list
};

CnkDiffuseStream42 aquatic_mine_ninja_texture_models_vertex_list_4 = {
ASSET_aquatic_mine_ninja_texture_models_vertex_list_4
};

NJS_CNK_MODEL aquatic_mine_ninja_texture_models_chunk_object_4_model = {
#include "assets/stg07D/aquatic_mine_ninja_texture_models_chunk_object_4_model.inc"
    aquatic_mine_ninja_texture_models_chunk_object_4_model_fields_0((Sint32*)&aquatic_mine_ninja_texture_models_vertex_list_4, aquatic_mine_ninja_texture_models_chunk_object_4_model_polygon_list)
};

NJS_CNK_OBJECT aquatic_mine_ninja_texture_models_chunk_object_4 = {
#include "assets/stg07D/aquatic_mine_ninja_texture_models_chunk_object_4.inc"
    aquatic_mine_ninja_texture_models_chunk_object_4_fields_0(&aquatic_mine_ninja_texture_models_chunk_object_4_model, NULL, NULL)
};

NJS_MATERIAL aquatic_mine_ninja_texture_models_materials_1[1] = {
ASSET_aquatic_mine_ninja_texture_models_materials_1
};

Sint16 aquatic_mine_ninja_texture_models_object_1_model_meshes_1_indices[6] = {
ASSET_aquatic_mine_ninja_texture_models_object_1_model_meshes_1_indices
};

NJS_MESHSET_GC24 aquatic_mine_ninja_texture_models_object_1_model_meshes[1] = {
#include "assets/stg07D/aquatic_mine_ninja_texture_models_object_1_model_meshes.inc"
    { aquatic_mine_ninja_texture_models_object_1_model_meshes_fields_0(aquatic_mine_ninja_texture_models_object_1_model_meshes_1_indices, NULL, NULL, NULL, NULL) },
};

NJS_POINT3 aquatic_mine_ninja_texture_models_points_1[4] = {
ASSET_aquatic_mine_ninja_texture_models_points_1
};

NJS_VECTOR aquatic_mine_ninja_texture_models_vectors_1[4] = {
ASSET_aquatic_mine_ninja_texture_models_vectors_1
};

NJS_MODEL aquatic_mine_ninja_texture_models_object_1_model = {
#include "assets/stg07D/aquatic_mine_ninja_texture_models_object_1_model.inc"
    aquatic_mine_ninja_texture_models_object_1_model_fields_0(aquatic_mine_ninja_texture_models_points_1, aquatic_mine_ninja_texture_models_vectors_1, (NJS_MESHSET*)&aquatic_mine_ninja_texture_models_object_1_model_meshes, aquatic_mine_ninja_texture_models_materials_1)
};

NJS_OBJECT aquatic_mine_ninja_texture_models_object_1 = {
#include "assets/stg07D/aquatic_mine_ninja_texture_models_object_1.inc"
    aquatic_mine_ninja_texture_models_object_1_fields_0(&aquatic_mine_ninja_texture_models_object_1_model, NULL, NULL)
};

NJS_MATERIAL aquatic_mine_ninja_texture_models_materials_2[1] = {
ASSET_aquatic_mine_ninja_texture_models_materials_2
};

Sint16 aquatic_mine_ninja_texture_models_object_2_model_meshes_1_indices[44] = {
ASSET_aquatic_mine_ninja_texture_models_object_2_model_meshes_1_indices
};

NJS_MESHSET_GC24 aquatic_mine_ninja_texture_models_object_2_model_meshes[1] = {
#include "assets/stg07D/aquatic_mine_ninja_texture_models_object_2_model_meshes.inc"
    { aquatic_mine_ninja_texture_models_object_2_model_meshes_fields_0(aquatic_mine_ninja_texture_models_object_2_model_meshes_1_indices, NULL, NULL, NULL, NULL) },
};

NJS_POINT3 aquatic_mine_ninja_texture_models_points_2[25] = {
ASSET_aquatic_mine_ninja_texture_models_points_2
};

NJS_VECTOR aquatic_mine_ninja_texture_models_vectors_2[25] = {
ASSET_aquatic_mine_ninja_texture_models_vectors_2
};

NJS_MODEL aquatic_mine_ninja_texture_models_object_2_model = {
#include "assets/stg07D/aquatic_mine_ninja_texture_models_object_2_model.inc"
    aquatic_mine_ninja_texture_models_object_2_model_fields_0(aquatic_mine_ninja_texture_models_points_2, aquatic_mine_ninja_texture_models_vectors_2, (NJS_MESHSET*)&aquatic_mine_ninja_texture_models_object_2_model_meshes, aquatic_mine_ninja_texture_models_materials_2)
};

NJS_OBJECT aquatic_mine_ninja_texture_models_object_2 = {
#include "assets/stg07D/aquatic_mine_ninja_texture_models_object_2.inc"
    aquatic_mine_ninja_texture_models_object_2_fields_0(&aquatic_mine_ninja_texture_models_object_2_model, NULL, NULL)
};

NJS_MATERIAL aquatic_mine_ninja_texture_models_materials_3[1] = {
ASSET_aquatic_mine_ninja_texture_models_materials_3
};

Sint16 aquatic_mine_ninja_texture_models_object_3_model_meshes_1_indices[26] = {
ASSET_aquatic_mine_ninja_texture_models_object_3_model_meshes_1_indices
};

NJS_MESHSET_GC24 aquatic_mine_ninja_texture_models_object_3_model_meshes[1] = {
#include "assets/stg07D/aquatic_mine_ninja_texture_models_object_3_model_meshes.inc"
    { aquatic_mine_ninja_texture_models_object_3_model_meshes_fields_0(aquatic_mine_ninja_texture_models_object_3_model_meshes_1_indices, NULL, NULL, NULL, NULL) },
};

NJS_POINT3 aquatic_mine_ninja_texture_models_points_3[18] = {
ASSET_aquatic_mine_ninja_texture_models_points_3
};

NJS_VECTOR aquatic_mine_ninja_texture_models_vectors_3[18] = {
ASSET_aquatic_mine_ninja_texture_models_vectors_3
};

NJS_MODEL aquatic_mine_ninja_texture_models_object_3_model = {
#include "assets/stg07D/aquatic_mine_ninja_texture_models_object_3_model.inc"
    aquatic_mine_ninja_texture_models_object_3_model_fields_0(aquatic_mine_ninja_texture_models_points_3, aquatic_mine_ninja_texture_models_vectors_3, (NJS_MESHSET*)&aquatic_mine_ninja_texture_models_object_3_model_meshes, aquatic_mine_ninja_texture_models_materials_3)
};

NJS_OBJECT aquatic_mine_ninja_texture_models_object_3 = {
#include "assets/stg07D/aquatic_mine_ninja_texture_models_object_3.inc"
    aquatic_mine_ninja_texture_models_object_3_fields_0(&aquatic_mine_ninja_texture_models_object_3_model, NULL, NULL)
};

NJS_MATERIAL aquatic_mine_ninja_texture_models_materials_4[1] = {
ASSET_aquatic_mine_ninja_texture_models_materials_4
};

Sint16 aquatic_mine_ninja_texture_models_object_4_model_meshes_1_indices[10] = {
ASSET_aquatic_mine_ninja_texture_models_object_4_model_meshes_1_indices
};

NJS_MESHSET_GC24 aquatic_mine_ninja_texture_models_object_4_model_meshes[1] = {
#include "assets/stg07D/aquatic_mine_ninja_texture_models_object_4_model_meshes.inc"
    { aquatic_mine_ninja_texture_models_object_4_model_meshes_fields_0(aquatic_mine_ninja_texture_models_object_4_model_meshes_1_indices, NULL, NULL, NULL, NULL) },
};

NJS_POINT3 aquatic_mine_ninja_texture_models_points_4[8] = {
ASSET_aquatic_mine_ninja_texture_models_points_4
};

NJS_VECTOR aquatic_mine_ninja_texture_models_vectors_4[8] = {
ASSET_aquatic_mine_ninja_texture_models_vectors_4
};

NJS_MODEL aquatic_mine_ninja_texture_models_object_4_model = {
#include "assets/stg07D/aquatic_mine_ninja_texture_models_object_4_model.inc"
    aquatic_mine_ninja_texture_models_object_4_model_fields_0(aquatic_mine_ninja_texture_models_points_4, aquatic_mine_ninja_texture_models_vectors_4, (NJS_MESHSET*)&aquatic_mine_ninja_texture_models_object_4_model_meshes, aquatic_mine_ninja_texture_models_materials_4)
};

NJS_OBJECT aquatic_mine_ninja_texture_models_object_4 = {
#include "assets/stg07D/aquatic_mine_ninja_texture_models_object_4.inc"
    aquatic_mine_ninja_texture_models_object_4_fields_0(&aquatic_mine_ninja_texture_models_object_4_model, NULL, NULL)
};

NJS_MATERIAL aquatic_mine_ninja_texture_models_materials_5[1] = {
ASSET_aquatic_mine_ninja_texture_models_materials_5
};

Sint16 aquatic_mine_ninja_texture_models_object_5_model_meshes_1_indices[28] = {
ASSET_aquatic_mine_ninja_texture_models_object_5_model_meshes_1_indices
};

NJS_MESHSET_GC24 aquatic_mine_ninja_texture_models_object_5_model_meshes[1] = {
#include "assets/stg07D/aquatic_mine_ninja_texture_models_object_5_model_meshes.inc"
    { aquatic_mine_ninja_texture_models_object_5_model_meshes_fields_0(aquatic_mine_ninja_texture_models_object_5_model_meshes_1_indices, NULL, NULL, NULL, NULL) },
};

NJS_POINT3 aquatic_mine_ninja_texture_models_points_5[16] = {
ASSET_aquatic_mine_ninja_texture_models_points_5
};

NJS_VECTOR aquatic_mine_ninja_texture_models_vectors_5[16] = {
ASSET_aquatic_mine_ninja_texture_models_vectors_5
};

NJS_MODEL aquatic_mine_ninja_texture_models_object_5_model = {
#include "assets/stg07D/aquatic_mine_ninja_texture_models_object_5_model.inc"
    aquatic_mine_ninja_texture_models_object_5_model_fields_0(aquatic_mine_ninja_texture_models_points_5, aquatic_mine_ninja_texture_models_vectors_5, (NJS_MESHSET*)&aquatic_mine_ninja_texture_models_object_5_model_meshes, aquatic_mine_ninja_texture_models_materials_5)
};

NJS_OBJECT aquatic_mine_ninja_texture_models_object_5 = {
#include "assets/stg07D/aquatic_mine_ninja_texture_models_object_5.inc"
    aquatic_mine_ninja_texture_models_object_5_fields_0(&aquatic_mine_ninja_texture_models_object_5_model, NULL, NULL)
};

NJS_MATERIAL aquatic_mine_ninja_texture_models_materials_6[1] = {
ASSET_aquatic_mine_ninja_texture_models_materials_6
};

Sint16 aquatic_mine_ninja_texture_models_object_6_model_meshes_1_indices[12] = {
ASSET_aquatic_mine_ninja_texture_models_object_6_model_meshes_1_indices
};

NJS_MESHSET_GC24 aquatic_mine_ninja_texture_models_object_6_model_meshes[1] = {
#include "assets/stg07D/aquatic_mine_ninja_texture_models_object_6_model_meshes.inc"
    { aquatic_mine_ninja_texture_models_object_6_model_meshes_fields_0(aquatic_mine_ninja_texture_models_object_6_model_meshes_1_indices, NULL, NULL, NULL, NULL) },
};

NJS_POINT3 aquatic_mine_ninja_texture_models_points_6[8] = {
ASSET_aquatic_mine_ninja_texture_models_points_6
};

NJS_VECTOR aquatic_mine_ninja_texture_models_vectors_6[8] = {
ASSET_aquatic_mine_ninja_texture_models_vectors_6
};

NJS_MODEL aquatic_mine_ninja_texture_models_object_6_model = {
#include "assets/stg07D/aquatic_mine_ninja_texture_models_object_6_model.inc"
    aquatic_mine_ninja_texture_models_object_6_model_fields_0(aquatic_mine_ninja_texture_models_points_6, aquatic_mine_ninja_texture_models_vectors_6, (NJS_MESHSET*)&aquatic_mine_ninja_texture_models_object_6_model_meshes, aquatic_mine_ninja_texture_models_materials_6)
};

NJS_OBJECT aquatic_mine_ninja_texture_models_object_6 = {
#include "assets/stg07D/aquatic_mine_ninja_texture_models_object_6.inc"
    aquatic_mine_ninja_texture_models_object_6_fields_0(&aquatic_mine_ninja_texture_models_object_6_model, NULL, NULL)
};

NJS_MATERIAL aquatic_mine_ninja_texture_models_materials_7[1] = {
ASSET_aquatic_mine_ninja_texture_models_materials_7
};

Sint16 aquatic_mine_ninja_texture_models_object_7_model_meshes_1_indices[6] = {
ASSET_aquatic_mine_ninja_texture_models_object_7_model_meshes_1_indices
};

NJS_MESHSET_GC24 aquatic_mine_ninja_texture_models_object_7_model_meshes[1] = {
#include "assets/stg07D/aquatic_mine_ninja_texture_models_object_7_model_meshes.inc"
    { aquatic_mine_ninja_texture_models_object_7_model_meshes_fields_0(aquatic_mine_ninja_texture_models_object_7_model_meshes_1_indices, NULL, NULL, NULL, NULL) },
};

NJS_POINT3 aquatic_mine_ninja_texture_models_points_7[4] = {
ASSET_aquatic_mine_ninja_texture_models_points_7
};

NJS_VECTOR aquatic_mine_ninja_texture_models_vectors_7[4] = {
ASSET_aquatic_mine_ninja_texture_models_vectors_7
};

NJS_MODEL aquatic_mine_ninja_texture_models_object_7_model = {
#include "assets/stg07D/aquatic_mine_ninja_texture_models_object_7_model.inc"
    aquatic_mine_ninja_texture_models_object_7_model_fields_0(aquatic_mine_ninja_texture_models_points_7, aquatic_mine_ninja_texture_models_vectors_7, (NJS_MESHSET*)&aquatic_mine_ninja_texture_models_object_7_model_meshes, aquatic_mine_ninja_texture_models_materials_7)
};

NJS_OBJECT aquatic_mine_ninja_texture_models_object_7 = {
#include "assets/stg07D/aquatic_mine_ninja_texture_models_object_7.inc"
    aquatic_mine_ninja_texture_models_object_7_fields_0(&aquatic_mine_ninja_texture_models_object_7_model, NULL, NULL)
};

NJS_MATERIAL aquatic_mine_ninja_texture_models_materials_8[1] = {
ASSET_aquatic_mine_ninja_texture_models_materials_8
};

Sint16 aquatic_mine_ninja_texture_models_object_8_model_meshes_1_indices[14] = {
ASSET_aquatic_mine_ninja_texture_models_object_8_model_meshes_1_indices
};

NJS_MESHSET_GC24 aquatic_mine_ninja_texture_models_object_8_model_meshes[1] = {
#include "assets/stg07D/aquatic_mine_ninja_texture_models_object_8_model_meshes.inc"
    { aquatic_mine_ninja_texture_models_object_8_model_meshes_fields_0(aquatic_mine_ninja_texture_models_object_8_model_meshes_1_indices, NULL, NULL, NULL, NULL) },
};

NJS_POINT3 aquatic_mine_ninja_texture_models_points_8[10] = {
ASSET_aquatic_mine_ninja_texture_models_points_8
};

NJS_VECTOR aquatic_mine_ninja_texture_models_vectors_8[10] = {
ASSET_aquatic_mine_ninja_texture_models_vectors_8
};

NJS_MODEL aquatic_mine_ninja_texture_models_object_8_model = {
#include "assets/stg07D/aquatic_mine_ninja_texture_models_object_8_model.inc"
    aquatic_mine_ninja_texture_models_object_8_model_fields_0(aquatic_mine_ninja_texture_models_points_8, aquatic_mine_ninja_texture_models_vectors_8, (NJS_MESHSET*)&aquatic_mine_ninja_texture_models_object_8_model_meshes, aquatic_mine_ninja_texture_models_materials_8)
};

NJS_OBJECT aquatic_mine_ninja_texture_models_object_8 = {
#include "assets/stg07D/aquatic_mine_ninja_texture_models_object_8.inc"
    aquatic_mine_ninja_texture_models_object_8_fields_0(&aquatic_mine_ninja_texture_models_object_8_model, NULL, NULL)
};

NJS_MATERIAL aquatic_mine_ninja_texture_models_materials_9[1] = {
ASSET_aquatic_mine_ninja_texture_models_materials_9
};

Sint16 aquatic_mine_ninja_texture_models_object_9_model_meshes_1_indices[10] = {
ASSET_aquatic_mine_ninja_texture_models_object_9_model_meshes_1_indices
};

NJS_MESHSET_GC24 aquatic_mine_ninja_texture_models_object_9_model_meshes[1] = {
#include "assets/stg07D/aquatic_mine_ninja_texture_models_object_9_model_meshes.inc"
    { aquatic_mine_ninja_texture_models_object_9_model_meshes_fields_0(aquatic_mine_ninja_texture_models_object_9_model_meshes_1_indices, NULL, NULL, NULL, NULL) },
};

NJS_POINT3 aquatic_mine_ninja_texture_models_points_9[8] = {
ASSET_aquatic_mine_ninja_texture_models_points_9
};

NJS_VECTOR aquatic_mine_ninja_texture_models_vectors_9[8] = {
ASSET_aquatic_mine_ninja_texture_models_vectors_9
};

NJS_MODEL aquatic_mine_ninja_texture_models_object_9_model = {
#include "assets/stg07D/aquatic_mine_ninja_texture_models_object_9_model.inc"
    aquatic_mine_ninja_texture_models_object_9_model_fields_0(aquatic_mine_ninja_texture_models_points_9, aquatic_mine_ninja_texture_models_vectors_9, (NJS_MESHSET*)&aquatic_mine_ninja_texture_models_object_9_model_meshes, aquatic_mine_ninja_texture_models_materials_9)
};

NJS_OBJECT aquatic_mine_ninja_texture_models_object_9 = {
#include "assets/stg07D/aquatic_mine_ninja_texture_models_object_9.inc"
    aquatic_mine_ninja_texture_models_object_9_fields_0(&aquatic_mine_ninja_texture_models_object_9_model, NULL, NULL)
};

NJS_MATERIAL aquatic_mine_ninja_texture_models_materials_10[1] = {
ASSET_aquatic_mine_ninja_texture_models_materials_10
};

Sint16 aquatic_mine_ninja_texture_models_object_10_model_meshes_1_indices[28] = {
ASSET_aquatic_mine_ninja_texture_models_object_10_model_meshes_1_indices
};

NJS_MESHSET_GC24 aquatic_mine_ninja_texture_models_object_10_model_meshes[1] = {
#include "assets/stg07D/aquatic_mine_ninja_texture_models_object_10_model_meshes.inc"
    { aquatic_mine_ninja_texture_models_object_10_model_meshes_fields_0(aquatic_mine_ninja_texture_models_object_10_model_meshes_1_indices, NULL, NULL, NULL, NULL) },
};

NJS_POINT3 aquatic_mine_ninja_texture_models_points_10[16] = {
ASSET_aquatic_mine_ninja_texture_models_points_10
};

NJS_VECTOR aquatic_mine_ninja_texture_models_vectors_10[16] = {
ASSET_aquatic_mine_ninja_texture_models_vectors_10
};

NJS_MODEL aquatic_mine_ninja_texture_models_object_10_model = {
#include "assets/stg07D/aquatic_mine_ninja_texture_models_object_10_model.inc"
    aquatic_mine_ninja_texture_models_object_10_model_fields_0(aquatic_mine_ninja_texture_models_points_10, aquatic_mine_ninja_texture_models_vectors_10, (NJS_MESHSET*)&aquatic_mine_ninja_texture_models_object_10_model_meshes, aquatic_mine_ninja_texture_models_materials_10)
};

NJS_OBJECT aquatic_mine_ninja_texture_models_object_10 = {
#include "assets/stg07D/aquatic_mine_ninja_texture_models_object_10.inc"
    aquatic_mine_ninja_texture_models_object_10_fields_0(&aquatic_mine_ninja_texture_models_object_10_model, NULL, NULL)
};

NJS_MATERIAL aquatic_mine_ninja_texture_models_materials_11[1] = {
ASSET_aquatic_mine_ninja_texture_models_materials_11
};

Sint16 aquatic_mine_ninja_texture_models_object_11_model_meshes_1_indices[28] = {
ASSET_aquatic_mine_ninja_texture_models_object_11_model_meshes_1_indices
};

NJS_MESHSET_GC24 aquatic_mine_ninja_texture_models_object_11_model_meshes[1] = {
#include "assets/stg07D/aquatic_mine_ninja_texture_models_object_11_model_meshes.inc"
    { aquatic_mine_ninja_texture_models_object_11_model_meshes_fields_0(aquatic_mine_ninja_texture_models_object_11_model_meshes_1_indices, NULL, NULL, NULL, NULL) },
};

NJS_POINT3 aquatic_mine_ninja_texture_models_points_11[16] = {
ASSET_aquatic_mine_ninja_texture_models_points_11
};

NJS_VECTOR aquatic_mine_ninja_texture_models_vectors_11[16] = {
ASSET_aquatic_mine_ninja_texture_models_vectors_11
};

NJS_MODEL aquatic_mine_ninja_texture_models_object_11_model = {
#include "assets/stg07D/aquatic_mine_ninja_texture_models_object_11_model.inc"
    aquatic_mine_ninja_texture_models_object_11_model_fields_0(aquatic_mine_ninja_texture_models_points_11, aquatic_mine_ninja_texture_models_vectors_11, (NJS_MESHSET*)&aquatic_mine_ninja_texture_models_object_11_model_meshes, aquatic_mine_ninja_texture_models_materials_11)
};

NJS_OBJECT aquatic_mine_ninja_texture_models_object_11 = {
#include "assets/stg07D/aquatic_mine_ninja_texture_models_object_11.inc"
    aquatic_mine_ninja_texture_models_object_11_fields_0(&aquatic_mine_ninja_texture_models_object_11_model, NULL, NULL)
};

NJS_MATERIAL aquatic_mine_ninja_texture_models_materials_12[1] = {
ASSET_aquatic_mine_ninja_texture_models_materials_12
};

Sint16 aquatic_mine_ninja_texture_models_object_12_model_meshes_1_indices[28] = {
ASSET_aquatic_mine_ninja_texture_models_object_12_model_meshes_1_indices
};

NJS_MESHSET_GC24 aquatic_mine_ninja_texture_models_object_12_model_meshes[1] = {
#include "assets/stg07D/aquatic_mine_ninja_texture_models_object_12_model_meshes.inc"
    { aquatic_mine_ninja_texture_models_object_12_model_meshes_fields_0(aquatic_mine_ninja_texture_models_object_12_model_meshes_1_indices, NULL, NULL, NULL, NULL) },
};

NJS_POINT3 aquatic_mine_ninja_texture_models_points_12[16] = {
ASSET_aquatic_mine_ninja_texture_models_points_12
};

NJS_VECTOR aquatic_mine_ninja_texture_models_vectors_12[16] = {
ASSET_aquatic_mine_ninja_texture_models_vectors_12
};

NJS_MODEL aquatic_mine_ninja_texture_models_object_12_model = {
#include "assets/stg07D/aquatic_mine_ninja_texture_models_object_12_model.inc"
    aquatic_mine_ninja_texture_models_object_12_model_fields_0(aquatic_mine_ninja_texture_models_points_12, aquatic_mine_ninja_texture_models_vectors_12, (NJS_MESHSET*)&aquatic_mine_ninja_texture_models_object_12_model_meshes, aquatic_mine_ninja_texture_models_materials_12)
};

NJS_OBJECT aquatic_mine_ninja_texture_models_object_12 = {
#include "assets/stg07D/aquatic_mine_ninja_texture_models_object_12.inc"
    aquatic_mine_ninja_texture_models_object_12_fields_0(&aquatic_mine_ninja_texture_models_object_12_model, NULL, NULL)
};

NJS_MATERIAL aquatic_mine_ninja_texture_models_materials_13[1] = {
ASSET_aquatic_mine_ninja_texture_models_materials_13
};

Sint16 aquatic_mine_ninja_texture_models_object_13_model_meshes_1_indices[8] = {
ASSET_aquatic_mine_ninja_texture_models_object_13_model_meshes_1_indices
};

NJS_MESHSET_GC24 aquatic_mine_ninja_texture_models_object_13_model_meshes[1] = {
#include "assets/stg07D/aquatic_mine_ninja_texture_models_object_13_model_meshes.inc"
    { aquatic_mine_ninja_texture_models_object_13_model_meshes_fields_0(aquatic_mine_ninja_texture_models_object_13_model_meshes_1_indices, NULL, NULL, NULL, NULL) },
};

NJS_POINT3 aquatic_mine_ninja_texture_models_points_13[6] = {
ASSET_aquatic_mine_ninja_texture_models_points_13
};

NJS_VECTOR aquatic_mine_ninja_texture_models_vectors_13[6] = {
ASSET_aquatic_mine_ninja_texture_models_vectors_13
};

NJS_MODEL aquatic_mine_ninja_texture_models_object_13_model = {
#include "assets/stg07D/aquatic_mine_ninja_texture_models_object_13_model.inc"
    aquatic_mine_ninja_texture_models_object_13_model_fields_0(aquatic_mine_ninja_texture_models_points_13, aquatic_mine_ninja_texture_models_vectors_13, (NJS_MESHSET*)&aquatic_mine_ninja_texture_models_object_13_model_meshes, aquatic_mine_ninja_texture_models_materials_13)
};

NJS_OBJECT aquatic_mine_ninja_texture_models_object_13 = {
#include "assets/stg07D/aquatic_mine_ninja_texture_models_object_13.inc"
    aquatic_mine_ninja_texture_models_object_13_fields_0(&aquatic_mine_ninja_texture_models_object_13_model, NULL, NULL)
};

NJS_MATERIAL aquatic_mine_ninja_texture_models_materials_14[1] = {
ASSET_aquatic_mine_ninja_texture_models_materials_14
};

Sint16 aquatic_mine_ninja_texture_models_object_14_model_meshes_1_indices[8] = {
ASSET_aquatic_mine_ninja_texture_models_object_14_model_meshes_1_indices
};

NJS_MESHSET_GC24 aquatic_mine_ninja_texture_models_object_14_model_meshes[1] = {
#include "assets/stg07D/aquatic_mine_ninja_texture_models_object_14_model_meshes.inc"
    { aquatic_mine_ninja_texture_models_object_14_model_meshes_fields_0(aquatic_mine_ninja_texture_models_object_14_model_meshes_1_indices, NULL, NULL, NULL, NULL) },
};

NJS_POINT3 aquatic_mine_ninja_texture_models_points_14[6] = {
ASSET_aquatic_mine_ninja_texture_models_points_14
};

NJS_VECTOR aquatic_mine_ninja_texture_models_vectors_14[6] = {
ASSET_aquatic_mine_ninja_texture_models_vectors_14
};

NJS_MODEL aquatic_mine_ninja_texture_models_object_14_model = {
#include "assets/stg07D/aquatic_mine_ninja_texture_models_object_14_model.inc"
    aquatic_mine_ninja_texture_models_object_14_model_fields_0(aquatic_mine_ninja_texture_models_points_14, aquatic_mine_ninja_texture_models_vectors_14, (NJS_MESHSET*)&aquatic_mine_ninja_texture_models_object_14_model_meshes, aquatic_mine_ninja_texture_models_materials_14)
};

NJS_OBJECT aquatic_mine_ninja_texture_models_object_14 = {
#include "assets/stg07D/aquatic_mine_ninja_texture_models_object_14.inc"
    aquatic_mine_ninja_texture_models_object_14_fields_0(&aquatic_mine_ninja_texture_models_object_14_model, NULL, NULL)
};

NJS_MATERIAL aquatic_mine_ninja_texture_models_materials_15[1] = {
ASSET_aquatic_mine_ninja_texture_models_materials_15
};

Sint16 aquatic_mine_ninja_texture_models_object_15_model_meshes_1_indices[8] = {
ASSET_aquatic_mine_ninja_texture_models_object_15_model_meshes_1_indices
};

NJS_MESHSET_GC24 aquatic_mine_ninja_texture_models_object_15_model_meshes[1] = {
#include "assets/stg07D/aquatic_mine_ninja_texture_models_object_15_model_meshes.inc"
    { aquatic_mine_ninja_texture_models_object_15_model_meshes_fields_0(aquatic_mine_ninja_texture_models_object_15_model_meshes_1_indices, NULL, NULL, NULL, NULL) },
};

NJS_POINT3 aquatic_mine_ninja_texture_models_points_15[6] = {
ASSET_aquatic_mine_ninja_texture_models_points_15
};

NJS_VECTOR aquatic_mine_ninja_texture_models_vectors_15[6] = {
ASSET_aquatic_mine_ninja_texture_models_vectors_15
};

NJS_MODEL aquatic_mine_ninja_texture_models_object_15_model = {
#include "assets/stg07D/aquatic_mine_ninja_texture_models_object_15_model.inc"
    aquatic_mine_ninja_texture_models_object_15_model_fields_0(aquatic_mine_ninja_texture_models_points_15, aquatic_mine_ninja_texture_models_vectors_15, (NJS_MESHSET*)&aquatic_mine_ninja_texture_models_object_15_model_meshes, aquatic_mine_ninja_texture_models_materials_15)
};

NJS_OBJECT aquatic_mine_ninja_texture_models_object_15 = {
#include "assets/stg07D/aquatic_mine_ninja_texture_models_object_15.inc"
    aquatic_mine_ninja_texture_models_object_15_fields_0(&aquatic_mine_ninja_texture_models_object_15_model, NULL, NULL)
};

NJS_MATERIAL aquatic_mine_ninja_texture_models_materials_16[1] = {
ASSET_aquatic_mine_ninja_texture_models_materials_16
};

Sint16 aquatic_mine_ninja_texture_models_object_16_model_meshes_1_indices[6] = {
ASSET_aquatic_mine_ninja_texture_models_object_16_model_meshes_1_indices
};

NJS_MESHSET_GC24 aquatic_mine_ninja_texture_models_object_16_model_meshes[1] = {
#include "assets/stg07D/aquatic_mine_ninja_texture_models_object_16_model_meshes.inc"
    { aquatic_mine_ninja_texture_models_object_16_model_meshes_fields_0(aquatic_mine_ninja_texture_models_object_16_model_meshes_1_indices, NULL, NULL, NULL, NULL) },
};

NJS_POINT3 aquatic_mine_ninja_texture_models_points_16[4] = {
ASSET_aquatic_mine_ninja_texture_models_points_16
};

NJS_VECTOR aquatic_mine_ninja_texture_models_vectors_16[4] = {
ASSET_aquatic_mine_ninja_texture_models_vectors_16
};

NJS_MODEL aquatic_mine_ninja_texture_models_object_16_model = {
#include "assets/stg07D/aquatic_mine_ninja_texture_models_object_16_model.inc"
    aquatic_mine_ninja_texture_models_object_16_model_fields_0(aquatic_mine_ninja_texture_models_points_16, aquatic_mine_ninja_texture_models_vectors_16, (NJS_MESHSET*)&aquatic_mine_ninja_texture_models_object_16_model_meshes, aquatic_mine_ninja_texture_models_materials_16)
};

NJS_OBJECT aquatic_mine_ninja_texture_models_object_16 = {
#include "assets/stg07D/aquatic_mine_ninja_texture_models_object_16.inc"
    aquatic_mine_ninja_texture_models_object_16_fields_0(&aquatic_mine_ninja_texture_models_object_16_model, NULL, NULL)
};

#include "include/STAGE/stg07_aquatic_mine/surface_records.h"

StageSurface aquatic_mine_ninja_texture_models_stage_surface_records[16] = {
#include "assets/stg07D/aquatic_mine_ninja_texture_models_stage_surface_records.inc"
    { aquatic_mine_ninja_texture_models_stage_surface_records_fields_0(&aquatic_mine_ninja_texture_models_object_1) },
    { aquatic_mine_ninja_texture_models_stage_surface_records_fields_1(&aquatic_mine_ninja_texture_models_object_2) },
    { aquatic_mine_ninja_texture_models_stage_surface_records_fields_2(&aquatic_mine_ninja_texture_models_object_3) },
    { aquatic_mine_ninja_texture_models_stage_surface_records_fields_3(&aquatic_mine_ninja_texture_models_object_4) },
    { aquatic_mine_ninja_texture_models_stage_surface_records_fields_4(&aquatic_mine_ninja_texture_models_object_5) },
    { aquatic_mine_ninja_texture_models_stage_surface_records_fields_5(&aquatic_mine_ninja_texture_models_object_6) },
    { aquatic_mine_ninja_texture_models_stage_surface_records_fields_6(&aquatic_mine_ninja_texture_models_object_7) },
    { aquatic_mine_ninja_texture_models_stage_surface_records_fields_7(&aquatic_mine_ninja_texture_models_object_8) },
    { aquatic_mine_ninja_texture_models_stage_surface_records_fields_8(&aquatic_mine_ninja_texture_models_object_9) },
    { aquatic_mine_ninja_texture_models_stage_surface_records_fields_9(&aquatic_mine_ninja_texture_models_object_10) },
    { aquatic_mine_ninja_texture_models_stage_surface_records_fields_10(&aquatic_mine_ninja_texture_models_object_11) },
    { aquatic_mine_ninja_texture_models_stage_surface_records_fields_11(&aquatic_mine_ninja_texture_models_object_12) },
    { aquatic_mine_ninja_texture_models_stage_surface_records_fields_12(&aquatic_mine_ninja_texture_models_object_13) },
    { aquatic_mine_ninja_texture_models_stage_surface_records_fields_13(&aquatic_mine_ninja_texture_models_object_14) },
    { aquatic_mine_ninja_texture_models_stage_surface_records_fields_14(&aquatic_mine_ninja_texture_models_object_15) },
    { aquatic_mine_ninja_texture_models_stage_surface_records_fields_15(&aquatic_mine_ninja_texture_models_object_16) },
};

char aquatic_mine_suimen_manager_text[14] __attribute__((aligned(4))) = "SuimenManager";

f32 coalmine_ninja_texture_models_float_value =
ASSET_lbl_7_data_38D04
;

f32 aquatic_mine_ninja_texture_models_float_half =
ASSET_aquatic_mine_ninja_texture_models_float_half
;

f32 coalmine_ninja_texture_models_float_value_2 =
ASSET_lbl_7_data_38D0C
;

f32 coalmine_ninja_texture_models_float_value_3 =
ASSET_lbl_7_data_38D10
;

/* The perimeter traversal indexes six vertices in the surface model. */
int aquatic_mine_ninja_texture_models_signed_words[6] = {
ASSET_aquatic_mine_ninja_texture_models_signed_words
};
