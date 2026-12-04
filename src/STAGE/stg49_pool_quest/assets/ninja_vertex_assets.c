#include "assets/stg49D/ninja_vertex_assets.inc"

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
extern char aquatic_mine_2p_ninja_vertex_tx_mine007_name[11];
extern char aquatic_mine_2p_ninja_vertex_tx_mine008_name[11];
extern char aquatic_mine_2p_ninja_vertex_tx_mine009_name[11];
extern char aquatic_mine_2p_ninja_vertex_tx_mine010_name[11];
extern char aquatic_mine_2p_ninja_vertex_tx_mine011_name[11];
extern char aquatic_mine_2p_ninja_vertex_tx_mine012_name[11];
extern char aquatic_mine_2p_ninja_vertex_tx_mine013_name[11];
extern char aquatic_mine_2p_ninja_vertex_tx_mine014_name[11];
extern char aquatic_mine_2p_ninja_vertex_tx_mine015_name[11];
extern char aquatic_mine_2p_ninja_vertex_tx_minemizu001_name[15];
extern char aquatic_mine_2p_ninja_vertex_tx_minemizu002_name[15];
extern char aquatic_mine_2p_ninja_vertex_tx_minemizu003_name[15];
extern char aquatic_mine_2p_ninja_vertex_tx_minemizu004_name[15];
extern char aquatic_mine_2p_ninja_vertex_tx_minemizu005_name[15];
extern char aquatic_mine_2p_ninja_vertex_tx_minemizu006_name[15];
extern char aquatic_mine_2p_ninja_vertex_tx_minemizu007_name[15];
extern char aquatic_mine_2p_ninja_vertex_tx_minemizu008_name[15];
extern char aquatic_mine_2p_ninja_vertex_tx_minemizu009_name[15];
extern char aquatic_mine_2p_ninja_vertex_tx_minemizu010_name[15];
extern char aquatic_mine_2p_ninja_vertex_tx_minemizu011_name[15];
extern char aquatic_mine_2p_ninja_vertex_tx_minemizu012_name[15];
extern char aquatic_mine_2p_ninja_vertex_tx_minemizu013_name[15];
extern char aquatic_mine_2p_ninja_vertex_tx_minemizu014_name[15];
extern NJS_TEXNAME aquatic_mine_2p_ninja_vertex_texture_names[29];
extern NJS_TEXLIST aquatic_mine_2p_ninja_vertex_texture_list;
extern Sint16 aquatic_mine_2p_ninja_vertex_01_model_polygons[92];
extern CnkDiffuseStream11 aquatic_mine_2p_ninja_vertex_01_vertices;
extern NJS_CNK_MODEL aquatic_mine_2p_ninja_vertex_01_model;
extern NJS_CNK_OBJECT aquatic_mine_2p_ninja_vertex_object_01;
extern Sint16 aquatic_mine_2p_ninja_vertex_02_model_polygons[26];
extern CnkDiffuseStream4 aquatic_mine_2p_ninja_vertex_02_vertices;
extern NJS_CNK_MODEL aquatic_mine_2p_ninja_vertex_02_model;
extern NJS_CNK_OBJECT aquatic_mine_2p_ninja_vertex_object_02;
extern Sint16 aquatic_mine_2p_ninja_vertex_03_model_polygons[178];
extern CnkDiffuseStream48 aquatic_mine_2p_ninja_vertex_03_vertices;
extern NJS_CNK_MODEL aquatic_mine_2p_ninja_vertex_03_model;
extern NJS_CNK_OBJECT aquatic_mine_2p_ninja_vertex_object_03;
extern Sint16 aquatic_mine_2p_ninja_vertex_04_model_polygons[168];
extern CnkDiffuseStream42 aquatic_mine_2p_ninja_vertex_04_vertices;
extern NJS_CNK_MODEL aquatic_mine_2p_ninja_vertex_04_model;
extern NJS_CNK_OBJECT aquatic_mine_2p_ninja_vertex_object_04;
extern NJS_MATERIAL aquatic_mine_2p_ninja_vertex_05_materials[1];
extern Sint16 aquatic_mine_2p_ninja_vertex_05_model_mesh_sets_polygon_indices[6];
extern NJS_MESHSET_GC24 aquatic_mine_2p_ninja_vertex_05_model_mesh_sets[1];
extern NJS_POINT3 aquatic_mine_2p_ninja_vertex_05_positions[4];
extern NJS_VECTOR aquatic_mine_2p_ninja_vertex_05_normals[4];
extern NJS_MODEL aquatic_mine_2p_ninja_vertex_05_model;
extern NJS_OBJECT aquatic_mine_2p_ninja_vertex_object_05;
extern NJS_MATERIAL aquatic_mine_2p_ninja_vertex_06_materials[1];
extern Sint16 aquatic_mine_2p_ninja_vertex_06_model_mesh_sets_polygon_indices[44];
extern NJS_MESHSET_GC24 aquatic_mine_2p_ninja_vertex_06_model_mesh_sets[1];
extern NJS_POINT3 aquatic_mine_2p_ninja_vertex_06_positions[25];
extern NJS_VECTOR aquatic_mine_2p_ninja_vertex_06_normals[25];
extern NJS_MODEL aquatic_mine_2p_ninja_vertex_06_model;
extern NJS_OBJECT aquatic_mine_2p_ninja_vertex_object_06;
extern NJS_MATERIAL aquatic_mine_2p_ninja_vertex_07_materials[1];
extern Sint16 aquatic_mine_2p_ninja_vertex_07_model_mesh_sets_polygon_indices[26];
extern NJS_MESHSET_GC24 aquatic_mine_2p_ninja_vertex_07_model_mesh_sets[1];
extern NJS_POINT3 aquatic_mine_2p_ninja_vertex_07_positions[18];
extern NJS_VECTOR aquatic_mine_2p_ninja_vertex_07_normals[18];
extern NJS_MODEL aquatic_mine_2p_ninja_vertex_07_model;
extern NJS_OBJECT aquatic_mine_2p_ninja_vertex_object_07;
extern NJS_MATERIAL aquatic_mine_2p_ninja_vertex_08_materials[1];
extern Sint16 aquatic_mine_2p_ninja_vertex_08_model_mesh_sets_polygon_indices[10];
extern NJS_MESHSET_GC24 aquatic_mine_2p_ninja_vertex_08_model_mesh_sets[1];
extern NJS_POINT3 aquatic_mine_2p_ninja_vertex_08_positions[8];
extern NJS_VECTOR aquatic_mine_2p_ninja_vertex_08_normals[8];
extern NJS_MODEL aquatic_mine_2p_ninja_vertex_08_model;
extern NJS_OBJECT aquatic_mine_2p_ninja_vertex_object_08;
extern NJS_MATERIAL aquatic_mine_2p_ninja_vertex_09_materials[1];
extern Sint16 aquatic_mine_2p_ninja_vertex_09_model_mesh_sets_polygon_indices[28];
extern NJS_MESHSET_GC24 aquatic_mine_2p_ninja_vertex_09_model_mesh_sets[1];
extern NJS_POINT3 aquatic_mine_2p_ninja_vertex_09_positions[16];
extern NJS_VECTOR aquatic_mine_2p_ninja_vertex_09_normals[16];
extern NJS_MODEL aquatic_mine_2p_ninja_vertex_09_model;
extern NJS_OBJECT aquatic_mine_2p_ninja_vertex_object_09;
extern NJS_MATERIAL aquatic_mine_2p_ninja_vertex_10_materials[1];
extern Sint16 aquatic_mine_2p_ninja_vertex_10_model_mesh_sets_polygon_indices[12];
extern NJS_MESHSET_GC24 aquatic_mine_2p_ninja_vertex_10_model_mesh_sets[1];
extern NJS_POINT3 aquatic_mine_2p_ninja_vertex_10_positions[8];
extern NJS_VECTOR aquatic_mine_2p_ninja_vertex_10_normals[8];
extern NJS_MODEL aquatic_mine_2p_ninja_vertex_10_model;
extern NJS_OBJECT aquatic_mine_2p_ninja_vertex_object_10;
extern NJS_MATERIAL aquatic_mine_2p_ninja_vertex_11_materials[1];
extern Sint16 aquatic_mine_2p_ninja_vertex_11_model_mesh_sets_polygon_indices[6];
extern NJS_MESHSET_GC24 aquatic_mine_2p_ninja_vertex_11_model_mesh_sets[1];
extern NJS_POINT3 aquatic_mine_2p_ninja_vertex_11_positions[4];
extern NJS_VECTOR aquatic_mine_2p_ninja_vertex_11_normals[4];
extern NJS_MODEL aquatic_mine_2p_ninja_vertex_11_model;
extern NJS_OBJECT aquatic_mine_2p_ninja_vertex_object_11;
extern NJS_MATERIAL aquatic_mine_2p_ninja_vertex_12_materials[1];
extern Sint16 aquatic_mine_2p_ninja_vertex_12_model_mesh_sets_polygon_indices[14];
extern NJS_MESHSET_GC24 aquatic_mine_2p_ninja_vertex_12_model_mesh_sets[1];
extern NJS_POINT3 aquatic_mine_2p_ninja_vertex_12_positions[10];
extern NJS_VECTOR aquatic_mine_2p_ninja_vertex_12_normals[10];
extern NJS_MODEL aquatic_mine_2p_ninja_vertex_12_model;
extern NJS_OBJECT aquatic_mine_2p_ninja_vertex_object_12;
extern NJS_MATERIAL aquatic_mine_2p_ninja_vertex_13_materials[1];
extern Sint16 aquatic_mine_2p_ninja_vertex_13_model_mesh_sets_polygon_indices[10];
extern NJS_MESHSET_GC24 aquatic_mine_2p_ninja_vertex_13_model_mesh_sets[1];
extern NJS_POINT3 aquatic_mine_2p_ninja_vertex_13_positions[8];
extern NJS_VECTOR aquatic_mine_2p_ninja_vertex_13_normals[8];
extern NJS_MODEL aquatic_mine_2p_ninja_vertex_13_model;
extern NJS_OBJECT aquatic_mine_2p_ninja_vertex_object_13;
extern NJS_MATERIAL aquatic_mine_2p_ninja_vertex_14_materials[1];
extern Sint16 aquatic_mine_2p_ninja_vertex_14_model_mesh_sets_polygon_indices[28];
extern NJS_MESHSET_GC24 aquatic_mine_2p_ninja_vertex_14_model_mesh_sets[1];
extern NJS_POINT3 aquatic_mine_2p_ninja_vertex_14_positions[16];
extern NJS_VECTOR aquatic_mine_2p_ninja_vertex_14_normals[16];
extern NJS_MODEL aquatic_mine_2p_ninja_vertex_14_model;
extern NJS_OBJECT aquatic_mine_2p_ninja_vertex_object_14;
extern NJS_MATERIAL aquatic_mine_2p_ninja_vertex_15_materials[1];
extern Sint16 aquatic_mine_2p_ninja_vertex_15_model_mesh_sets_polygon_indices[28];
extern NJS_MESHSET_GC24 aquatic_mine_2p_ninja_vertex_15_model_mesh_sets[1];
extern NJS_POINT3 aquatic_mine_2p_ninja_vertex_15_positions[16];
extern NJS_VECTOR aquatic_mine_2p_ninja_vertex_15_normals[16];
extern NJS_MODEL aquatic_mine_2p_ninja_vertex_15_model;
extern NJS_OBJECT aquatic_mine_2p_ninja_vertex_object_15;
extern NJS_MATERIAL aquatic_mine_2p_ninja_vertex_16_materials[1];
extern Sint16 aquatic_mine_2p_ninja_vertex_16_model_mesh_sets_polygon_indices[28];
extern NJS_MESHSET_GC24 aquatic_mine_2p_ninja_vertex_16_model_mesh_sets[1];
extern NJS_POINT3 aquatic_mine_2p_ninja_vertex_16_positions[16];
extern NJS_VECTOR aquatic_mine_2p_ninja_vertex_16_normals[16];
extern NJS_MODEL aquatic_mine_2p_ninja_vertex_16_model;
extern NJS_OBJECT aquatic_mine_2p_ninja_vertex_object_16;
extern NJS_MATERIAL aquatic_mine_2p_ninja_vertex_17_materials[1];
extern Sint16 aquatic_mine_2p_ninja_vertex_17_model_mesh_sets_polygon_indices[8];
extern NJS_MESHSET_GC24 aquatic_mine_2p_ninja_vertex_17_model_mesh_sets[1];
extern NJS_POINT3 aquatic_mine_2p_ninja_vertex_17_positions[6];
extern NJS_VECTOR aquatic_mine_2p_ninja_vertex_17_normals[6];
extern NJS_MODEL aquatic_mine_2p_ninja_vertex_17_model;
extern NJS_OBJECT aquatic_mine_2p_ninja_vertex_object_17;
extern NJS_MATERIAL aquatic_mine_2p_ninja_vertex_18_materials[1];
extern Sint16 aquatic_mine_2p_ninja_vertex_18_model_mesh_sets_polygon_indices[8];
extern NJS_MESHSET_GC24 aquatic_mine_2p_ninja_vertex_18_model_mesh_sets[1];
extern NJS_POINT3 aquatic_mine_2p_ninja_vertex_18_positions[6];
extern NJS_VECTOR aquatic_mine_2p_ninja_vertex_18_normals[6];
extern NJS_MODEL aquatic_mine_2p_ninja_vertex_18_model;
extern NJS_OBJECT aquatic_mine_2p_ninja_vertex_object_18;
extern NJS_MATERIAL aquatic_mine_2p_ninja_vertex_19_materials[1];
extern Sint16 aquatic_mine_2p_ninja_vertex_19_model_mesh_sets_polygon_indices[8];
extern NJS_MESHSET_GC24 aquatic_mine_2p_ninja_vertex_19_model_mesh_sets[1];
extern NJS_POINT3 aquatic_mine_2p_ninja_vertex_19_positions[6];
extern NJS_VECTOR aquatic_mine_2p_ninja_vertex_19_normals[6];
extern NJS_MODEL aquatic_mine_2p_ninja_vertex_19_model;
extern NJS_OBJECT aquatic_mine_2p_ninja_vertex_object_19;
extern NJS_MATERIAL aquatic_mine_2p_ninja_vertex_20_materials[1];
extern Sint16 aquatic_mine_2p_ninja_vertex_20_model_mesh_sets_polygon_indices[6];
extern NJS_MESHSET_GC24 aquatic_mine_2p_ninja_vertex_20_model_mesh_sets[1];
extern NJS_POINT3 aquatic_mine_2p_ninja_vertex_20_positions[4];
extern NJS_VECTOR aquatic_mine_2p_ninja_vertex_20_normals[4];
extern NJS_MODEL aquatic_mine_2p_ninja_vertex_20_model;
extern NJS_OBJECT aquatic_mine_2p_ninja_vertex_object_20;
extern char aquatic_mine_2p_ninja_vertex_tx_mine001_name[11];
extern char aquatic_mine_2p_ninja_vertex_tx_mine002_name[11];
extern char aquatic_mine_2p_ninja_vertex_tx_mine003_name[11];
extern char aquatic_mine_2p_ninja_vertex_tx_mine004_name[11];
extern char aquatic_mine_2p_ninja_vertex_tx_mine005_name[11];
extern char aquatic_mine_2p_ninja_vertex_tx_mine006_name[11];

char aquatic_mine_2p_ninja_vertex_tx_mine001_name[11] __attribute__((aligned(4))) = "tx_mine001";
char aquatic_mine_2p_ninja_vertex_tx_mine002_name[11] __attribute__((aligned(4))) = "tx_mine002";
char aquatic_mine_2p_ninja_vertex_tx_mine003_name[11] __attribute__((aligned(4))) = "tx_mine003";
char aquatic_mine_2p_ninja_vertex_tx_mine004_name[11] __attribute__((aligned(4))) = "tx_mine004";
char aquatic_mine_2p_ninja_vertex_tx_mine005_name[11] __attribute__((aligned(4))) = "tx_mine005";
char aquatic_mine_2p_ninja_vertex_tx_mine006_name[11] __attribute__((aligned(4))) = "tx_mine006";
char aquatic_mine_2p_ninja_vertex_tx_mine007_name[11] __attribute__((aligned(4))) = "tx_mine007";

char aquatic_mine_2p_ninja_vertex_tx_mine008_name[11] __attribute__((aligned(4))) = "tx_mine008";

char aquatic_mine_2p_ninja_vertex_tx_mine009_name[11] __attribute__((aligned(4))) = "tx_mine009";

char aquatic_mine_2p_ninja_vertex_tx_mine010_name[11] __attribute__((aligned(4))) = "tx_mine010";

char aquatic_mine_2p_ninja_vertex_tx_mine011_name[11] __attribute__((aligned(4))) = "tx_mine011";

char aquatic_mine_2p_ninja_vertex_tx_mine012_name[11] __attribute__((aligned(4))) = "tx_mine012";

char aquatic_mine_2p_ninja_vertex_tx_mine013_name[11] __attribute__((aligned(4))) = "tx_mine013";

char aquatic_mine_2p_ninja_vertex_tx_mine014_name[11] __attribute__((aligned(4))) = "tx_mine014";

char aquatic_mine_2p_ninja_vertex_tx_mine015_name[11] __attribute__((aligned(4))) = "tx_mine015";

char aquatic_mine_2p_ninja_vertex_tx_minemizu001_name[15] __attribute__((aligned(4))) = "tx_minemizu001";

char aquatic_mine_2p_ninja_vertex_tx_minemizu002_name[15] __attribute__((aligned(4))) = "tx_minemizu002";

char aquatic_mine_2p_ninja_vertex_tx_minemizu003_name[15] __attribute__((aligned(4))) = "tx_minemizu003";

char aquatic_mine_2p_ninja_vertex_tx_minemizu004_name[15] __attribute__((aligned(4))) = "tx_minemizu004";

char aquatic_mine_2p_ninja_vertex_tx_minemizu005_name[15] __attribute__((aligned(4))) = "tx_minemizu005";

char aquatic_mine_2p_ninja_vertex_tx_minemizu006_name[15] __attribute__((aligned(4))) = "tx_minemizu006";

char aquatic_mine_2p_ninja_vertex_tx_minemizu007_name[15] __attribute__((aligned(4))) = "tx_minemizu007";

char aquatic_mine_2p_ninja_vertex_tx_minemizu008_name[15] __attribute__((aligned(4))) = "tx_minemizu008";

char aquatic_mine_2p_ninja_vertex_tx_minemizu009_name[15] __attribute__((aligned(4))) = "tx_minemizu009";

char aquatic_mine_2p_ninja_vertex_tx_minemizu010_name[15] __attribute__((aligned(4))) = "tx_minemizu010";

char aquatic_mine_2p_ninja_vertex_tx_minemizu011_name[15] __attribute__((aligned(4))) = "tx_minemizu011";

char aquatic_mine_2p_ninja_vertex_tx_minemizu012_name[15] __attribute__((aligned(4))) = "tx_minemizu012";

char aquatic_mine_2p_ninja_vertex_tx_minemizu013_name[15] __attribute__((aligned(4))) = "tx_minemizu013";

char aquatic_mine_2p_ninja_vertex_tx_minemizu014_name[15] __attribute__((aligned(4))) = "tx_minemizu014";

NJS_TEXNAME aquatic_mine_2p_ninja_vertex_texture_names[29] = {
#include "assets/stg49D/aquatic_mine_2p_ninja_vertex_texture_names.inc"
    { aquatic_mine_2p_ninja_vertex_texture_names_fields_0(aquatic_mine_2p_ninja_vertex_tx_mine001_name) },
    { aquatic_mine_2p_ninja_vertex_texture_names_fields_1(aquatic_mine_2p_ninja_vertex_tx_mine002_name) },
    { aquatic_mine_2p_ninja_vertex_texture_names_fields_2(aquatic_mine_2p_ninja_vertex_tx_mine003_name) },
    { aquatic_mine_2p_ninja_vertex_texture_names_fields_3(aquatic_mine_2p_ninja_vertex_tx_mine004_name) },
    { aquatic_mine_2p_ninja_vertex_texture_names_fields_4(aquatic_mine_2p_ninja_vertex_tx_mine005_name) },
    { aquatic_mine_2p_ninja_vertex_texture_names_fields_5(aquatic_mine_2p_ninja_vertex_tx_mine006_name) },
    { aquatic_mine_2p_ninja_vertex_texture_names_fields_6(aquatic_mine_2p_ninja_vertex_tx_mine007_name) },
    { aquatic_mine_2p_ninja_vertex_texture_names_fields_7(aquatic_mine_2p_ninja_vertex_tx_mine008_name) },
    { aquatic_mine_2p_ninja_vertex_texture_names_fields_8(aquatic_mine_2p_ninja_vertex_tx_mine009_name) },
    { aquatic_mine_2p_ninja_vertex_texture_names_fields_9(aquatic_mine_2p_ninja_vertex_tx_mine010_name) },
    { aquatic_mine_2p_ninja_vertex_texture_names_fields_10(aquatic_mine_2p_ninja_vertex_tx_mine011_name) },
    { aquatic_mine_2p_ninja_vertex_texture_names_fields_11(aquatic_mine_2p_ninja_vertex_tx_mine012_name) },
    { aquatic_mine_2p_ninja_vertex_texture_names_fields_12(aquatic_mine_2p_ninja_vertex_tx_mine013_name) },
    { aquatic_mine_2p_ninja_vertex_texture_names_fields_13(aquatic_mine_2p_ninja_vertex_tx_mine014_name) },
    { aquatic_mine_2p_ninja_vertex_texture_names_fields_14(aquatic_mine_2p_ninja_vertex_tx_mine015_name) },
    { aquatic_mine_2p_ninja_vertex_texture_names_fields_15(aquatic_mine_2p_ninja_vertex_tx_minemizu001_name) },
    { aquatic_mine_2p_ninja_vertex_texture_names_fields_16(aquatic_mine_2p_ninja_vertex_tx_minemizu002_name) },
    { aquatic_mine_2p_ninja_vertex_texture_names_fields_17(aquatic_mine_2p_ninja_vertex_tx_minemizu003_name) },
    { aquatic_mine_2p_ninja_vertex_texture_names_fields_18(aquatic_mine_2p_ninja_vertex_tx_minemizu004_name) },
    { aquatic_mine_2p_ninja_vertex_texture_names_fields_19(aquatic_mine_2p_ninja_vertex_tx_minemizu005_name) },
    { aquatic_mine_2p_ninja_vertex_texture_names_fields_20(aquatic_mine_2p_ninja_vertex_tx_minemizu006_name) },
    { aquatic_mine_2p_ninja_vertex_texture_names_fields_21(aquatic_mine_2p_ninja_vertex_tx_minemizu007_name) },
    { aquatic_mine_2p_ninja_vertex_texture_names_fields_22(aquatic_mine_2p_ninja_vertex_tx_minemizu008_name) },
    { aquatic_mine_2p_ninja_vertex_texture_names_fields_23(aquatic_mine_2p_ninja_vertex_tx_minemizu009_name) },
    { aquatic_mine_2p_ninja_vertex_texture_names_fields_24(aquatic_mine_2p_ninja_vertex_tx_minemizu010_name) },
    { aquatic_mine_2p_ninja_vertex_texture_names_fields_25(aquatic_mine_2p_ninja_vertex_tx_minemizu011_name) },
    { aquatic_mine_2p_ninja_vertex_texture_names_fields_26(aquatic_mine_2p_ninja_vertex_tx_minemizu012_name) },
    { aquatic_mine_2p_ninja_vertex_texture_names_fields_27(aquatic_mine_2p_ninja_vertex_tx_minemizu013_name) },
    { aquatic_mine_2p_ninja_vertex_texture_names_fields_28(aquatic_mine_2p_ninja_vertex_tx_minemizu014_name) },
};

NJS_TEXLIST aquatic_mine_2p_ninja_vertex_texture_list = {
#include "assets/stg49D/aquatic_mine_2p_ninja_vertex_texture_list.inc"
    aquatic_mine_2p_ninja_vertex_texture_list_fields_0(aquatic_mine_2p_ninja_vertex_texture_names)
};

Sint16 aquatic_mine_2p_ninja_vertex_01_model_polygons[92] = {
ASSET_aquatic_mine_2p_ninja_vertex_01_model_polygons
};

CnkDiffuseStream11 aquatic_mine_2p_ninja_vertex_01_vertices = {
ASSET_aquatic_mine_2p_ninja_vertex_01_vertices
};

NJS_CNK_MODEL aquatic_mine_2p_ninja_vertex_01_model = {
#include "assets/stg49D/aquatic_mine_2p_ninja_vertex_01_model.inc"
    aquatic_mine_2p_ninja_vertex_01_model_fields_0((Sint32*)&aquatic_mine_2p_ninja_vertex_01_vertices, aquatic_mine_2p_ninja_vertex_01_model_polygons)
};

NJS_CNK_OBJECT aquatic_mine_2p_ninja_vertex_object_01 = {
#include "assets/stg49D/aquatic_mine_2p_ninja_vertex_object_01.inc"
    aquatic_mine_2p_ninja_vertex_object_01_fields_0(&aquatic_mine_2p_ninja_vertex_01_model, NULL, NULL)
};

Sint16 aquatic_mine_2p_ninja_vertex_02_model_polygons[26] = {
ASSET_aquatic_mine_2p_ninja_vertex_02_model_polygons
};

CnkDiffuseStream4 aquatic_mine_2p_ninja_vertex_02_vertices = {
ASSET_aquatic_mine_2p_ninja_vertex_02_vertices
};

NJS_CNK_MODEL aquatic_mine_2p_ninja_vertex_02_model = {
#include "assets/stg49D/aquatic_mine_2p_ninja_vertex_02_model.inc"
    aquatic_mine_2p_ninja_vertex_02_model_fields_0((Sint32*)&aquatic_mine_2p_ninja_vertex_02_vertices, aquatic_mine_2p_ninja_vertex_02_model_polygons)
};

NJS_CNK_OBJECT aquatic_mine_2p_ninja_vertex_object_02 = {
#include "assets/stg49D/aquatic_mine_2p_ninja_vertex_object_02.inc"
    aquatic_mine_2p_ninja_vertex_object_02_fields_0(&aquatic_mine_2p_ninja_vertex_02_model, NULL, NULL)
};

Sint16 aquatic_mine_2p_ninja_vertex_03_model_polygons[178] = {
ASSET_aquatic_mine_2p_ninja_vertex_03_model_polygons
};

CnkDiffuseStream48 aquatic_mine_2p_ninja_vertex_03_vertices = {
ASSET_aquatic_mine_2p_ninja_vertex_03_vertices
};

NJS_CNK_MODEL aquatic_mine_2p_ninja_vertex_03_model = {
#include "assets/stg49D/aquatic_mine_2p_ninja_vertex_03_model.inc"
    aquatic_mine_2p_ninja_vertex_03_model_fields_0((Sint32*)&aquatic_mine_2p_ninja_vertex_03_vertices, aquatic_mine_2p_ninja_vertex_03_model_polygons)
};

NJS_CNK_OBJECT aquatic_mine_2p_ninja_vertex_object_03 = {
#include "assets/stg49D/aquatic_mine_2p_ninja_vertex_object_03.inc"
    aquatic_mine_2p_ninja_vertex_object_03_fields_0(&aquatic_mine_2p_ninja_vertex_03_model, NULL, NULL)
};

Sint16 aquatic_mine_2p_ninja_vertex_04_model_polygons[168] = {
ASSET_aquatic_mine_2p_ninja_vertex_04_model_polygons
};

CnkDiffuseStream42 aquatic_mine_2p_ninja_vertex_04_vertices = {
ASSET_aquatic_mine_2p_ninja_vertex_04_vertices
};

NJS_CNK_MODEL aquatic_mine_2p_ninja_vertex_04_model = {
#include "assets/stg49D/aquatic_mine_2p_ninja_vertex_04_model.inc"
    aquatic_mine_2p_ninja_vertex_04_model_fields_0((Sint32*)&aquatic_mine_2p_ninja_vertex_04_vertices, aquatic_mine_2p_ninja_vertex_04_model_polygons)
};

NJS_CNK_OBJECT aquatic_mine_2p_ninja_vertex_object_04 = {
#include "assets/stg49D/aquatic_mine_2p_ninja_vertex_object_04.inc"
    aquatic_mine_2p_ninja_vertex_object_04_fields_0(&aquatic_mine_2p_ninja_vertex_04_model, NULL, NULL)
};

NJS_MATERIAL aquatic_mine_2p_ninja_vertex_05_materials[1] = {
ASSET_aquatic_mine_2p_ninja_vertex_05_materials
};

Sint16 aquatic_mine_2p_ninja_vertex_05_model_mesh_sets_polygon_indices[6] = {
ASSET_aquatic_mine_2p_ninja_vertex_05_model_mesh_sets_polygon_indices
};

NJS_MESHSET_GC24 aquatic_mine_2p_ninja_vertex_05_model_mesh_sets[1] = {
#include "assets/stg49D/aquatic_mine_2p_ninja_vertex_05_model_mesh_sets.inc"
    { aquatic_mine_2p_ninja_vertex_05_model_mesh_sets_fields_0(aquatic_mine_2p_ninja_vertex_05_model_mesh_sets_polygon_indices, NULL, NULL, NULL, NULL) },
};

NJS_POINT3 aquatic_mine_2p_ninja_vertex_05_positions[4] = {
ASSET_aquatic_mine_2p_ninja_vertex_05_positions
};

NJS_VECTOR aquatic_mine_2p_ninja_vertex_05_normals[4] = {
ASSET_aquatic_mine_2p_ninja_vertex_05_normals
};

NJS_MODEL aquatic_mine_2p_ninja_vertex_05_model = {
#include "assets/stg49D/aquatic_mine_2p_ninja_vertex_05_model.inc"
    aquatic_mine_2p_ninja_vertex_05_model_fields_0(aquatic_mine_2p_ninja_vertex_05_positions, aquatic_mine_2p_ninja_vertex_05_normals, (NJS_MESHSET*)&aquatic_mine_2p_ninja_vertex_05_model_mesh_sets, aquatic_mine_2p_ninja_vertex_05_materials)
};

NJS_OBJECT aquatic_mine_2p_ninja_vertex_object_05 = {
#include "assets/stg49D/aquatic_mine_2p_ninja_vertex_object_05.inc"
    aquatic_mine_2p_ninja_vertex_object_05_fields_0(&aquatic_mine_2p_ninja_vertex_05_model, NULL, NULL)
};

NJS_MATERIAL aquatic_mine_2p_ninja_vertex_06_materials[1] = {
ASSET_aquatic_mine_2p_ninja_vertex_06_materials
};

Sint16 aquatic_mine_2p_ninja_vertex_06_model_mesh_sets_polygon_indices[44] = {
ASSET_aquatic_mine_2p_ninja_vertex_06_model_mesh_sets_polygon_indices
};

NJS_MESHSET_GC24 aquatic_mine_2p_ninja_vertex_06_model_mesh_sets[1] = {
#include "assets/stg49D/aquatic_mine_2p_ninja_vertex_06_model_mesh_sets.inc"
    { aquatic_mine_2p_ninja_vertex_06_model_mesh_sets_fields_0(aquatic_mine_2p_ninja_vertex_06_model_mesh_sets_polygon_indices, NULL, NULL, NULL, NULL) },
};

NJS_POINT3 aquatic_mine_2p_ninja_vertex_06_positions[25] = {
ASSET_aquatic_mine_2p_ninja_vertex_06_positions
};

NJS_VECTOR aquatic_mine_2p_ninja_vertex_06_normals[25] = {
ASSET_aquatic_mine_2p_ninja_vertex_06_normals
};

NJS_MODEL aquatic_mine_2p_ninja_vertex_06_model = {
#include "assets/stg49D/aquatic_mine_2p_ninja_vertex_06_model.inc"
    aquatic_mine_2p_ninja_vertex_06_model_fields_0(aquatic_mine_2p_ninja_vertex_06_positions, aquatic_mine_2p_ninja_vertex_06_normals, (NJS_MESHSET*)&aquatic_mine_2p_ninja_vertex_06_model_mesh_sets, aquatic_mine_2p_ninja_vertex_06_materials)
};

NJS_OBJECT aquatic_mine_2p_ninja_vertex_object_06 = {
#include "assets/stg49D/aquatic_mine_2p_ninja_vertex_object_06.inc"
    aquatic_mine_2p_ninja_vertex_object_06_fields_0(&aquatic_mine_2p_ninja_vertex_06_model, NULL, NULL)
};

NJS_MATERIAL aquatic_mine_2p_ninja_vertex_07_materials[1] = {
ASSET_aquatic_mine_2p_ninja_vertex_07_materials
};

Sint16 aquatic_mine_2p_ninja_vertex_07_model_mesh_sets_polygon_indices[26] = {
ASSET_aquatic_mine_2p_ninja_vertex_07_model_mesh_sets_polygon_indices
};

NJS_MESHSET_GC24 aquatic_mine_2p_ninja_vertex_07_model_mesh_sets[1] = {
#include "assets/stg49D/aquatic_mine_2p_ninja_vertex_07_model_mesh_sets.inc"
    { aquatic_mine_2p_ninja_vertex_07_model_mesh_sets_fields_0(aquatic_mine_2p_ninja_vertex_07_model_mesh_sets_polygon_indices, NULL, NULL, NULL, NULL) },
};

NJS_POINT3 aquatic_mine_2p_ninja_vertex_07_positions[18] = {
ASSET_aquatic_mine_2p_ninja_vertex_07_positions
};

NJS_VECTOR aquatic_mine_2p_ninja_vertex_07_normals[18] = {
ASSET_aquatic_mine_2p_ninja_vertex_07_normals
};

NJS_MODEL aquatic_mine_2p_ninja_vertex_07_model = {
#include "assets/stg49D/aquatic_mine_2p_ninja_vertex_07_model.inc"
    aquatic_mine_2p_ninja_vertex_07_model_fields_0(aquatic_mine_2p_ninja_vertex_07_positions, aquatic_mine_2p_ninja_vertex_07_normals, (NJS_MESHSET*)&aquatic_mine_2p_ninja_vertex_07_model_mesh_sets, aquatic_mine_2p_ninja_vertex_07_materials)
};

NJS_OBJECT aquatic_mine_2p_ninja_vertex_object_07 = {
#include "assets/stg49D/aquatic_mine_2p_ninja_vertex_object_07.inc"
    aquatic_mine_2p_ninja_vertex_object_07_fields_0(&aquatic_mine_2p_ninja_vertex_07_model, NULL, NULL)
};

NJS_MATERIAL aquatic_mine_2p_ninja_vertex_08_materials[1] = {
ASSET_aquatic_mine_2p_ninja_vertex_08_materials
};

Sint16 aquatic_mine_2p_ninja_vertex_08_model_mesh_sets_polygon_indices[10] = {
ASSET_aquatic_mine_2p_ninja_vertex_08_model_mesh_sets_polygon_indices
};

NJS_MESHSET_GC24 aquatic_mine_2p_ninja_vertex_08_model_mesh_sets[1] = {
#include "assets/stg49D/aquatic_mine_2p_ninja_vertex_08_model_mesh_sets.inc"
    { aquatic_mine_2p_ninja_vertex_08_model_mesh_sets_fields_0(aquatic_mine_2p_ninja_vertex_08_model_mesh_sets_polygon_indices, NULL, NULL, NULL, NULL) },
};

NJS_POINT3 aquatic_mine_2p_ninja_vertex_08_positions[8] = {
ASSET_aquatic_mine_2p_ninja_vertex_08_positions
};

NJS_VECTOR aquatic_mine_2p_ninja_vertex_08_normals[8] = {
ASSET_aquatic_mine_2p_ninja_vertex_08_normals
};

NJS_MODEL aquatic_mine_2p_ninja_vertex_08_model = {
#include "assets/stg49D/aquatic_mine_2p_ninja_vertex_08_model.inc"
    aquatic_mine_2p_ninja_vertex_08_model_fields_0(aquatic_mine_2p_ninja_vertex_08_positions, aquatic_mine_2p_ninja_vertex_08_normals, (NJS_MESHSET*)&aquatic_mine_2p_ninja_vertex_08_model_mesh_sets, aquatic_mine_2p_ninja_vertex_08_materials)
};

NJS_OBJECT aquatic_mine_2p_ninja_vertex_object_08 = {
#include "assets/stg49D/aquatic_mine_2p_ninja_vertex_object_08.inc"
    aquatic_mine_2p_ninja_vertex_object_08_fields_0(&aquatic_mine_2p_ninja_vertex_08_model, NULL, NULL)
};

NJS_MATERIAL aquatic_mine_2p_ninja_vertex_09_materials[1] = {
ASSET_aquatic_mine_2p_ninja_vertex_09_materials
};

Sint16 aquatic_mine_2p_ninja_vertex_09_model_mesh_sets_polygon_indices[28] = {
ASSET_aquatic_mine_2p_ninja_vertex_09_model_mesh_sets_polygon_indices
};

NJS_MESHSET_GC24 aquatic_mine_2p_ninja_vertex_09_model_mesh_sets[1] = {
#include "assets/stg49D/aquatic_mine_2p_ninja_vertex_09_model_mesh_sets.inc"
    { aquatic_mine_2p_ninja_vertex_09_model_mesh_sets_fields_0(aquatic_mine_2p_ninja_vertex_09_model_mesh_sets_polygon_indices, NULL, NULL, NULL, NULL) },
};

NJS_POINT3 aquatic_mine_2p_ninja_vertex_09_positions[16] = {
ASSET_aquatic_mine_2p_ninja_vertex_09_positions
};

NJS_VECTOR aquatic_mine_2p_ninja_vertex_09_normals[16] = {
ASSET_aquatic_mine_2p_ninja_vertex_09_normals
};

NJS_MODEL aquatic_mine_2p_ninja_vertex_09_model = {
#include "assets/stg49D/aquatic_mine_2p_ninja_vertex_09_model.inc"
    aquatic_mine_2p_ninja_vertex_09_model_fields_0(aquatic_mine_2p_ninja_vertex_09_positions, aquatic_mine_2p_ninja_vertex_09_normals, (NJS_MESHSET*)&aquatic_mine_2p_ninja_vertex_09_model_mesh_sets, aquatic_mine_2p_ninja_vertex_09_materials)
};

NJS_OBJECT aquatic_mine_2p_ninja_vertex_object_09 = {
#include "assets/stg49D/aquatic_mine_2p_ninja_vertex_object_09.inc"
    aquatic_mine_2p_ninja_vertex_object_09_fields_0(&aquatic_mine_2p_ninja_vertex_09_model, NULL, NULL)
};

NJS_MATERIAL aquatic_mine_2p_ninja_vertex_10_materials[1] = {
ASSET_aquatic_mine_2p_ninja_vertex_10_materials
};

Sint16 aquatic_mine_2p_ninja_vertex_10_model_mesh_sets_polygon_indices[12] = {
ASSET_aquatic_mine_2p_ninja_vertex_10_model_mesh_sets_polygon_indices
};

NJS_MESHSET_GC24 aquatic_mine_2p_ninja_vertex_10_model_mesh_sets[1] = {
#include "assets/stg49D/aquatic_mine_2p_ninja_vertex_10_model_mesh_sets.inc"
    { aquatic_mine_2p_ninja_vertex_10_model_mesh_sets_fields_0(aquatic_mine_2p_ninja_vertex_10_model_mesh_sets_polygon_indices, NULL, NULL, NULL, NULL) },
};

NJS_POINT3 aquatic_mine_2p_ninja_vertex_10_positions[8] = {
ASSET_aquatic_mine_2p_ninja_vertex_10_positions
};

NJS_VECTOR aquatic_mine_2p_ninja_vertex_10_normals[8] = {
ASSET_aquatic_mine_2p_ninja_vertex_10_normals
};

NJS_MODEL aquatic_mine_2p_ninja_vertex_10_model = {
#include "assets/stg49D/aquatic_mine_2p_ninja_vertex_10_model.inc"
    aquatic_mine_2p_ninja_vertex_10_model_fields_0(aquatic_mine_2p_ninja_vertex_10_positions, aquatic_mine_2p_ninja_vertex_10_normals, (NJS_MESHSET*)&aquatic_mine_2p_ninja_vertex_10_model_mesh_sets, aquatic_mine_2p_ninja_vertex_10_materials)
};

NJS_OBJECT aquatic_mine_2p_ninja_vertex_object_10 = {
#include "assets/stg49D/aquatic_mine_2p_ninja_vertex_object_10.inc"
    aquatic_mine_2p_ninja_vertex_object_10_fields_0(&aquatic_mine_2p_ninja_vertex_10_model, NULL, NULL)
};

NJS_MATERIAL aquatic_mine_2p_ninja_vertex_11_materials[1] = {
ASSET_aquatic_mine_2p_ninja_vertex_11_materials
};

Sint16 aquatic_mine_2p_ninja_vertex_11_model_mesh_sets_polygon_indices[6] = {
ASSET_aquatic_mine_2p_ninja_vertex_11_model_mesh_sets_polygon_indices
};

NJS_MESHSET_GC24 aquatic_mine_2p_ninja_vertex_11_model_mesh_sets[1] = {
#include "assets/stg49D/aquatic_mine_2p_ninja_vertex_11_model_mesh_sets.inc"
    { aquatic_mine_2p_ninja_vertex_11_model_mesh_sets_fields_0(aquatic_mine_2p_ninja_vertex_11_model_mesh_sets_polygon_indices, NULL, NULL, NULL, NULL) },
};

NJS_POINT3 aquatic_mine_2p_ninja_vertex_11_positions[4] = {
ASSET_aquatic_mine_2p_ninja_vertex_11_positions
};

NJS_VECTOR aquatic_mine_2p_ninja_vertex_11_normals[4] = {
ASSET_aquatic_mine_2p_ninja_vertex_11_normals
};

NJS_MODEL aquatic_mine_2p_ninja_vertex_11_model = {
#include "assets/stg49D/aquatic_mine_2p_ninja_vertex_11_model.inc"
    aquatic_mine_2p_ninja_vertex_11_model_fields_0(aquatic_mine_2p_ninja_vertex_11_positions, aquatic_mine_2p_ninja_vertex_11_normals, (NJS_MESHSET*)&aquatic_mine_2p_ninja_vertex_11_model_mesh_sets, aquatic_mine_2p_ninja_vertex_11_materials)
};

NJS_OBJECT aquatic_mine_2p_ninja_vertex_object_11 = {
#include "assets/stg49D/aquatic_mine_2p_ninja_vertex_object_11.inc"
    aquatic_mine_2p_ninja_vertex_object_11_fields_0(&aquatic_mine_2p_ninja_vertex_11_model, NULL, NULL)
};

NJS_MATERIAL aquatic_mine_2p_ninja_vertex_12_materials[1] = {
ASSET_aquatic_mine_2p_ninja_vertex_12_materials
};

Sint16 aquatic_mine_2p_ninja_vertex_12_model_mesh_sets_polygon_indices[14] = {
ASSET_aquatic_mine_2p_ninja_vertex_12_model_mesh_sets_polygon_indices
};

NJS_MESHSET_GC24 aquatic_mine_2p_ninja_vertex_12_model_mesh_sets[1] = {
#include "assets/stg49D/aquatic_mine_2p_ninja_vertex_12_model_mesh_sets.inc"
    { aquatic_mine_2p_ninja_vertex_12_model_mesh_sets_fields_0(aquatic_mine_2p_ninja_vertex_12_model_mesh_sets_polygon_indices, NULL, NULL, NULL, NULL) },
};

NJS_POINT3 aquatic_mine_2p_ninja_vertex_12_positions[10] = {
ASSET_aquatic_mine_2p_ninja_vertex_12_positions
};

NJS_VECTOR aquatic_mine_2p_ninja_vertex_12_normals[10] = {
ASSET_aquatic_mine_2p_ninja_vertex_12_normals
};

NJS_MODEL aquatic_mine_2p_ninja_vertex_12_model = {
#include "assets/stg49D/aquatic_mine_2p_ninja_vertex_12_model.inc"
    aquatic_mine_2p_ninja_vertex_12_model_fields_0(aquatic_mine_2p_ninja_vertex_12_positions, aquatic_mine_2p_ninja_vertex_12_normals, (NJS_MESHSET*)&aquatic_mine_2p_ninja_vertex_12_model_mesh_sets, aquatic_mine_2p_ninja_vertex_12_materials)
};

NJS_OBJECT aquatic_mine_2p_ninja_vertex_object_12 = {
#include "assets/stg49D/aquatic_mine_2p_ninja_vertex_object_12.inc"
    aquatic_mine_2p_ninja_vertex_object_12_fields_0(&aquatic_mine_2p_ninja_vertex_12_model, NULL, NULL)
};

NJS_MATERIAL aquatic_mine_2p_ninja_vertex_13_materials[1] = {
ASSET_aquatic_mine_2p_ninja_vertex_13_materials
};

Sint16 aquatic_mine_2p_ninja_vertex_13_model_mesh_sets_polygon_indices[10] = {
ASSET_aquatic_mine_2p_ninja_vertex_13_model_mesh_sets_polygon_indices
};

NJS_MESHSET_GC24 aquatic_mine_2p_ninja_vertex_13_model_mesh_sets[1] = {
#include "assets/stg49D/aquatic_mine_2p_ninja_vertex_13_model_mesh_sets.inc"
    { aquatic_mine_2p_ninja_vertex_13_model_mesh_sets_fields_0(aquatic_mine_2p_ninja_vertex_13_model_mesh_sets_polygon_indices, NULL, NULL, NULL, NULL) },
};

NJS_POINT3 aquatic_mine_2p_ninja_vertex_13_positions[8] = {
ASSET_aquatic_mine_2p_ninja_vertex_13_positions
};

NJS_VECTOR aquatic_mine_2p_ninja_vertex_13_normals[8] = {
ASSET_aquatic_mine_2p_ninja_vertex_13_normals
};

NJS_MODEL aquatic_mine_2p_ninja_vertex_13_model = {
#include "assets/stg49D/aquatic_mine_2p_ninja_vertex_13_model.inc"
    aquatic_mine_2p_ninja_vertex_13_model_fields_0(aquatic_mine_2p_ninja_vertex_13_positions, aquatic_mine_2p_ninja_vertex_13_normals, (NJS_MESHSET*)&aquatic_mine_2p_ninja_vertex_13_model_mesh_sets, aquatic_mine_2p_ninja_vertex_13_materials)
};

NJS_OBJECT aquatic_mine_2p_ninja_vertex_object_13 = {
#include "assets/stg49D/aquatic_mine_2p_ninja_vertex_object_13.inc"
    aquatic_mine_2p_ninja_vertex_object_13_fields_0(&aquatic_mine_2p_ninja_vertex_13_model, NULL, NULL)
};

NJS_MATERIAL aquatic_mine_2p_ninja_vertex_14_materials[1] = {
ASSET_aquatic_mine_2p_ninja_vertex_14_materials
};

Sint16 aquatic_mine_2p_ninja_vertex_14_model_mesh_sets_polygon_indices[28] = {
ASSET_aquatic_mine_2p_ninja_vertex_14_model_mesh_sets_polygon_indices
};

NJS_MESHSET_GC24 aquatic_mine_2p_ninja_vertex_14_model_mesh_sets[1] = {
#include "assets/stg49D/aquatic_mine_2p_ninja_vertex_14_model_mesh_sets.inc"
    { aquatic_mine_2p_ninja_vertex_14_model_mesh_sets_fields_0(aquatic_mine_2p_ninja_vertex_14_model_mesh_sets_polygon_indices, NULL, NULL, NULL, NULL) },
};

NJS_POINT3 aquatic_mine_2p_ninja_vertex_14_positions[16] = {
ASSET_aquatic_mine_2p_ninja_vertex_14_positions
};

NJS_VECTOR aquatic_mine_2p_ninja_vertex_14_normals[16] = {
ASSET_aquatic_mine_2p_ninja_vertex_14_normals
};

NJS_MODEL aquatic_mine_2p_ninja_vertex_14_model = {
#include "assets/stg49D/aquatic_mine_2p_ninja_vertex_14_model.inc"
    aquatic_mine_2p_ninja_vertex_14_model_fields_0(aquatic_mine_2p_ninja_vertex_14_positions, aquatic_mine_2p_ninja_vertex_14_normals, (NJS_MESHSET*)&aquatic_mine_2p_ninja_vertex_14_model_mesh_sets, aquatic_mine_2p_ninja_vertex_14_materials)
};

NJS_OBJECT aquatic_mine_2p_ninja_vertex_object_14 = {
#include "assets/stg49D/aquatic_mine_2p_ninja_vertex_object_14.inc"
    aquatic_mine_2p_ninja_vertex_object_14_fields_0(&aquatic_mine_2p_ninja_vertex_14_model, NULL, NULL)
};

NJS_MATERIAL aquatic_mine_2p_ninja_vertex_15_materials[1] = {
ASSET_aquatic_mine_2p_ninja_vertex_15_materials
};

Sint16 aquatic_mine_2p_ninja_vertex_15_model_mesh_sets_polygon_indices[28] = {
ASSET_aquatic_mine_2p_ninja_vertex_15_model_mesh_sets_polygon_indices
};

NJS_MESHSET_GC24 aquatic_mine_2p_ninja_vertex_15_model_mesh_sets[1] = {
#include "assets/stg49D/aquatic_mine_2p_ninja_vertex_15_model_mesh_sets.inc"
    { aquatic_mine_2p_ninja_vertex_15_model_mesh_sets_fields_0(aquatic_mine_2p_ninja_vertex_15_model_mesh_sets_polygon_indices, NULL, NULL, NULL, NULL) },
};

NJS_POINT3 aquatic_mine_2p_ninja_vertex_15_positions[16] = {
ASSET_aquatic_mine_2p_ninja_vertex_15_positions
};

NJS_VECTOR aquatic_mine_2p_ninja_vertex_15_normals[16] = {
ASSET_aquatic_mine_2p_ninja_vertex_15_normals
};

NJS_MODEL aquatic_mine_2p_ninja_vertex_15_model = {
#include "assets/stg49D/aquatic_mine_2p_ninja_vertex_15_model.inc"
    aquatic_mine_2p_ninja_vertex_15_model_fields_0(aquatic_mine_2p_ninja_vertex_15_positions, aquatic_mine_2p_ninja_vertex_15_normals, (NJS_MESHSET*)&aquatic_mine_2p_ninja_vertex_15_model_mesh_sets, aquatic_mine_2p_ninja_vertex_15_materials)
};

NJS_OBJECT aquatic_mine_2p_ninja_vertex_object_15 = {
#include "assets/stg49D/aquatic_mine_2p_ninja_vertex_object_15.inc"
    aquatic_mine_2p_ninja_vertex_object_15_fields_0(&aquatic_mine_2p_ninja_vertex_15_model, NULL, NULL)
};

NJS_MATERIAL aquatic_mine_2p_ninja_vertex_16_materials[1] = {
ASSET_aquatic_mine_2p_ninja_vertex_16_materials
};

Sint16 aquatic_mine_2p_ninja_vertex_16_model_mesh_sets_polygon_indices[28] = {
ASSET_aquatic_mine_2p_ninja_vertex_16_model_mesh_sets_polygon_indices
};

NJS_MESHSET_GC24 aquatic_mine_2p_ninja_vertex_16_model_mesh_sets[1] = {
#include "assets/stg49D/aquatic_mine_2p_ninja_vertex_16_model_mesh_sets.inc"
    { aquatic_mine_2p_ninja_vertex_16_model_mesh_sets_fields_0(aquatic_mine_2p_ninja_vertex_16_model_mesh_sets_polygon_indices, NULL, NULL, NULL, NULL) },
};

NJS_POINT3 aquatic_mine_2p_ninja_vertex_16_positions[16] = {
ASSET_aquatic_mine_2p_ninja_vertex_16_positions
};

NJS_VECTOR aquatic_mine_2p_ninja_vertex_16_normals[16] = {
ASSET_aquatic_mine_2p_ninja_vertex_16_normals
};

NJS_MODEL aquatic_mine_2p_ninja_vertex_16_model = {
#include "assets/stg49D/aquatic_mine_2p_ninja_vertex_16_model.inc"
    aquatic_mine_2p_ninja_vertex_16_model_fields_0(aquatic_mine_2p_ninja_vertex_16_positions, aquatic_mine_2p_ninja_vertex_16_normals, (NJS_MESHSET*)&aquatic_mine_2p_ninja_vertex_16_model_mesh_sets, aquatic_mine_2p_ninja_vertex_16_materials)
};

NJS_OBJECT aquatic_mine_2p_ninja_vertex_object_16 = {
#include "assets/stg49D/aquatic_mine_2p_ninja_vertex_object_16.inc"
    aquatic_mine_2p_ninja_vertex_object_16_fields_0(&aquatic_mine_2p_ninja_vertex_16_model, NULL, NULL)
};

NJS_MATERIAL aquatic_mine_2p_ninja_vertex_17_materials[1] = {
ASSET_aquatic_mine_2p_ninja_vertex_17_materials
};

Sint16 aquatic_mine_2p_ninja_vertex_17_model_mesh_sets_polygon_indices[8] = {
ASSET_aquatic_mine_2p_ninja_vertex_17_model_mesh_sets_polygon_indices
};

NJS_MESHSET_GC24 aquatic_mine_2p_ninja_vertex_17_model_mesh_sets[1] = {
#include "assets/stg49D/aquatic_mine_2p_ninja_vertex_17_model_mesh_sets.inc"
    { aquatic_mine_2p_ninja_vertex_17_model_mesh_sets_fields_0(aquatic_mine_2p_ninja_vertex_17_model_mesh_sets_polygon_indices, NULL, NULL, NULL, NULL) },
};

NJS_POINT3 aquatic_mine_2p_ninja_vertex_17_positions[6] = {
ASSET_aquatic_mine_2p_ninja_vertex_17_positions
};

NJS_VECTOR aquatic_mine_2p_ninja_vertex_17_normals[6] = {
ASSET_aquatic_mine_2p_ninja_vertex_17_normals
};

NJS_MODEL aquatic_mine_2p_ninja_vertex_17_model = {
#include "assets/stg49D/aquatic_mine_2p_ninja_vertex_17_model.inc"
    aquatic_mine_2p_ninja_vertex_17_model_fields_0(aquatic_mine_2p_ninja_vertex_17_positions, aquatic_mine_2p_ninja_vertex_17_normals, (NJS_MESHSET*)&aquatic_mine_2p_ninja_vertex_17_model_mesh_sets, aquatic_mine_2p_ninja_vertex_17_materials)
};

NJS_OBJECT aquatic_mine_2p_ninja_vertex_object_17 = {
#include "assets/stg49D/aquatic_mine_2p_ninja_vertex_object_17.inc"
    aquatic_mine_2p_ninja_vertex_object_17_fields_0(&aquatic_mine_2p_ninja_vertex_17_model, NULL, NULL)
};

NJS_MATERIAL aquatic_mine_2p_ninja_vertex_18_materials[1] = {
ASSET_aquatic_mine_2p_ninja_vertex_18_materials
};

Sint16 aquatic_mine_2p_ninja_vertex_18_model_mesh_sets_polygon_indices[8] = {
ASSET_aquatic_mine_2p_ninja_vertex_18_model_mesh_sets_polygon_indices
};

NJS_MESHSET_GC24 aquatic_mine_2p_ninja_vertex_18_model_mesh_sets[1] = {
#include "assets/stg49D/aquatic_mine_2p_ninja_vertex_18_model_mesh_sets.inc"
    { aquatic_mine_2p_ninja_vertex_18_model_mesh_sets_fields_0(aquatic_mine_2p_ninja_vertex_18_model_mesh_sets_polygon_indices, NULL, NULL, NULL, NULL) },
};

NJS_POINT3 aquatic_mine_2p_ninja_vertex_18_positions[6] = {
ASSET_aquatic_mine_2p_ninja_vertex_18_positions
};

NJS_VECTOR aquatic_mine_2p_ninja_vertex_18_normals[6] = {
ASSET_aquatic_mine_2p_ninja_vertex_18_normals
};

NJS_MODEL aquatic_mine_2p_ninja_vertex_18_model = {
#include "assets/stg49D/aquatic_mine_2p_ninja_vertex_18_model.inc"
    aquatic_mine_2p_ninja_vertex_18_model_fields_0(aquatic_mine_2p_ninja_vertex_18_positions, aquatic_mine_2p_ninja_vertex_18_normals, (NJS_MESHSET*)&aquatic_mine_2p_ninja_vertex_18_model_mesh_sets, aquatic_mine_2p_ninja_vertex_18_materials)
};

NJS_OBJECT aquatic_mine_2p_ninja_vertex_object_18 = {
#include "assets/stg49D/aquatic_mine_2p_ninja_vertex_object_18.inc"
    aquatic_mine_2p_ninja_vertex_object_18_fields_0(&aquatic_mine_2p_ninja_vertex_18_model, NULL, NULL)
};

NJS_MATERIAL aquatic_mine_2p_ninja_vertex_19_materials[1] = {
ASSET_aquatic_mine_2p_ninja_vertex_19_materials
};

Sint16 aquatic_mine_2p_ninja_vertex_19_model_mesh_sets_polygon_indices[8] = {
ASSET_aquatic_mine_2p_ninja_vertex_19_model_mesh_sets_polygon_indices
};

NJS_MESHSET_GC24 aquatic_mine_2p_ninja_vertex_19_model_mesh_sets[1] = {
#include "assets/stg49D/aquatic_mine_2p_ninja_vertex_19_model_mesh_sets.inc"
    { aquatic_mine_2p_ninja_vertex_19_model_mesh_sets_fields_0(aquatic_mine_2p_ninja_vertex_19_model_mesh_sets_polygon_indices, NULL, NULL, NULL, NULL) },
};

NJS_POINT3 aquatic_mine_2p_ninja_vertex_19_positions[6] = {
ASSET_aquatic_mine_2p_ninja_vertex_19_positions
};

NJS_VECTOR aquatic_mine_2p_ninja_vertex_19_normals[6] = {
ASSET_aquatic_mine_2p_ninja_vertex_19_normals
};

NJS_MODEL aquatic_mine_2p_ninja_vertex_19_model = {
#include "assets/stg49D/aquatic_mine_2p_ninja_vertex_19_model.inc"
    aquatic_mine_2p_ninja_vertex_19_model_fields_0(aquatic_mine_2p_ninja_vertex_19_positions, aquatic_mine_2p_ninja_vertex_19_normals, (NJS_MESHSET*)&aquatic_mine_2p_ninja_vertex_19_model_mesh_sets, aquatic_mine_2p_ninja_vertex_19_materials)
};

NJS_OBJECT aquatic_mine_2p_ninja_vertex_object_19 = {
#include "assets/stg49D/aquatic_mine_2p_ninja_vertex_object_19.inc"
    aquatic_mine_2p_ninja_vertex_object_19_fields_0(&aquatic_mine_2p_ninja_vertex_19_model, NULL, NULL)
};

NJS_MATERIAL aquatic_mine_2p_ninja_vertex_20_materials[1] = {
ASSET_aquatic_mine_2p_ninja_vertex_20_materials
};

Sint16 aquatic_mine_2p_ninja_vertex_20_model_mesh_sets_polygon_indices[6] = {
ASSET_aquatic_mine_2p_ninja_vertex_20_model_mesh_sets_polygon_indices
};

NJS_MESHSET_GC24 aquatic_mine_2p_ninja_vertex_20_model_mesh_sets[1] = {
#include "assets/stg49D/aquatic_mine_2p_ninja_vertex_20_model_mesh_sets.inc"
    { aquatic_mine_2p_ninja_vertex_20_model_mesh_sets_fields_0(aquatic_mine_2p_ninja_vertex_20_model_mesh_sets_polygon_indices, NULL, NULL, NULL, NULL) },
};

NJS_POINT3 aquatic_mine_2p_ninja_vertex_20_positions[4] = {
ASSET_aquatic_mine_2p_ninja_vertex_20_positions
};

NJS_VECTOR aquatic_mine_2p_ninja_vertex_20_normals[4] = {
ASSET_aquatic_mine_2p_ninja_vertex_20_normals
};

NJS_MODEL aquatic_mine_2p_ninja_vertex_20_model = {
#include "assets/stg49D/aquatic_mine_2p_ninja_vertex_20_model.inc"
    aquatic_mine_2p_ninja_vertex_20_model_fields_0(aquatic_mine_2p_ninja_vertex_20_positions, aquatic_mine_2p_ninja_vertex_20_normals, (NJS_MESHSET*)&aquatic_mine_2p_ninja_vertex_20_model_mesh_sets, aquatic_mine_2p_ninja_vertex_20_materials)
};

NJS_OBJECT aquatic_mine_2p_ninja_vertex_object_20 = {
#include "assets/stg49D/aquatic_mine_2p_ninja_vertex_object_20.inc"
    aquatic_mine_2p_ninja_vertex_object_20_fields_0(&aquatic_mine_2p_ninja_vertex_20_model, NULL, NULL)
};

typedef struct StageSurface {
    s32 variant;
    NJS_OBJECT *object;
    s8 initialMode;
} StageSurface;
size_assert(StageSurface, 12);

StageSurface aquatic_mine_2p_ninja_vertex_stage_surface_values[16] = {
#include "assets/stg49D/aquatic_mine_2p_ninja_vertex_stage_surface_values.inc"
    { aquatic_mine_2p_ninja_vertex_stage_surface_values_fields_0(&aquatic_mine_2p_ninja_vertex_object_05) },
    { aquatic_mine_2p_ninja_vertex_stage_surface_values_fields_1(&aquatic_mine_2p_ninja_vertex_object_06) },
    { aquatic_mine_2p_ninja_vertex_stage_surface_values_fields_2(&aquatic_mine_2p_ninja_vertex_object_07) },
    { aquatic_mine_2p_ninja_vertex_stage_surface_values_fields_3(&aquatic_mine_2p_ninja_vertex_object_08) },
    { aquatic_mine_2p_ninja_vertex_stage_surface_values_fields_4(&aquatic_mine_2p_ninja_vertex_object_09) },
    { aquatic_mine_2p_ninja_vertex_stage_surface_values_fields_5(&aquatic_mine_2p_ninja_vertex_object_10) },
    { aquatic_mine_2p_ninja_vertex_stage_surface_values_fields_6(&aquatic_mine_2p_ninja_vertex_object_11) },
    { aquatic_mine_2p_ninja_vertex_stage_surface_values_fields_7(&aquatic_mine_2p_ninja_vertex_object_12) },
    { aquatic_mine_2p_ninja_vertex_stage_surface_values_fields_8(&aquatic_mine_2p_ninja_vertex_object_13) },
    { aquatic_mine_2p_ninja_vertex_stage_surface_values_fields_9(&aquatic_mine_2p_ninja_vertex_object_14) },
    { aquatic_mine_2p_ninja_vertex_stage_surface_values_fields_10(&aquatic_mine_2p_ninja_vertex_object_15) },
    { aquatic_mine_2p_ninja_vertex_stage_surface_values_fields_11(&aquatic_mine_2p_ninja_vertex_object_16) },
    { aquatic_mine_2p_ninja_vertex_stage_surface_values_fields_12(&aquatic_mine_2p_ninja_vertex_object_17) },
    { aquatic_mine_2p_ninja_vertex_stage_surface_values_fields_13(&aquatic_mine_2p_ninja_vertex_object_18) },
    { aquatic_mine_2p_ninja_vertex_stage_surface_values_fields_14(&aquatic_mine_2p_ninja_vertex_object_19) },
    { aquatic_mine_2p_ninja_vertex_stage_surface_values_fields_15(&aquatic_mine_2p_ninja_vertex_object_20) },
};

char aquatic_mine_2p_ninja_vertex_suimenmanager_name[14] __attribute__((aligned(4))) = "SuimenManager";

f32 aquaticmine_2p_ninja_vertex_float_value =
ASSET_lbl_49_data_1CD64
;

f32 pool_quest_ninja_texture_models_float_half =
ASSET_lbl_49_data_1CD68
;

f32 aquaticmine_2p_ninja_vertex_float_value_2 =
ASSET_lbl_49_data_1CD6C
;

f32 aquaticmine_2p_ninja_vertex_float_value_3 =
ASSET_lbl_49_data_1CD70
;

#include "samt/core.h"

s32 aquatic_mine_ninja_texture_models_signed_words[6] = {
ASSET_lbl_49_data_1CD74
};
