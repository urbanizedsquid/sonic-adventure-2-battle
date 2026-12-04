#include "assets/stg54D/vertex_models.inc"
#include "assets/stg54D/vertex_models_materials.inc"

#include "OBJECT/chunk_geometry.h"
#include "samt/ninja/gjmodel.h"
#include "samt/ninja/njmotion.h"
#include "samt/sonic/land.h"
#include "samt/sonic/texture.h"

/* Ninja chunk models, object hierarchies, polygon commands, and vertex streams. */
#define CNK_COLOR32(argb) (((argb)>>16)&65535),((argb)&65535)
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[40];
    Uint32 end;
} CnkNormalStream40;
size_assert(CnkNormalStream40,972);
extern Sint16 pyramid_cave_2p_vertex_models_polygons_07[547];
extern CnkNormalStream40 pyramid_cave_2p_vertex_models_vertices_07;
extern NJS_CNK_MODEL pyramid_cave_2p_vertex_models_model_07;

#define GX_PRIMITIVE(command,count) command, ((count)>>8)&255, (count)&255
#define GX_INDEX3(position,normal,uv) position,normal,uv

typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[10];
    Uint32 end;
} CnkNormalStream10;
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[11];
    Uint32 end;
} CnkNormalStream11;
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[14];
    Uint32 end;
} CnkNormalStream14;
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[16];
    Uint32 end;
} CnkNormalStream16;
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[17];
    Uint32 end;
} CnkNormalStream17;
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[22];
    Uint32 end;
} CnkNormalStream22;
size_assert(CnkNormalStream10, 252);
size_assert(CnkNormalStream11, 276);
size_assert(CnkNormalStream14, 348);
size_assert(CnkNormalStream16, 396);
size_assert(CnkNormalStream17, 420);
size_assert(CnkNormalStream22, 540);
extern char pyramid_cave_2p_vertex_models_sikake_34_64_texture_name[13];
extern char pyramid_cave_2p_vertex_models_sikake_35_32_texture_name[13];
extern char pyramid_cave_2p_vertex_models_sikake_41_32_texture_name[13];
extern NJS_TEXNAME pyramid_cave_2p_vertex_models_texture_names[3];
extern NJS_TEXLIST OmochaoFallbackTextureList;
extern Sint16 pyramid_cave_2p_vertex_models_polygons_01[190];
extern CnkNormalStream14 pyramid_cave_2p_vertex_models_vertices_01;
extern NJS_CNK_MODEL pyramid_cave_2p_vertex_models_model_01;
extern NJS_CNK_OBJECT omochao_fallback_dialogue_chunk_object_01;
extern Sint16 pyramid_cave_2p_vertex_models_polygons_02[216];
extern CnkNormalStream16 pyramid_cave_2p_vertex_models_vertices_02;
extern NJS_CNK_MODEL pyramid_cave_2p_vertex_models_model_02;
extern NJS_CNK_OBJECT omochao_fallback_dialogue_chunk_object_02;
extern Sint16 pyramid_cave_2p_vertex_models_polygons_03[190];
extern CnkNormalStream14 pyramid_cave_2p_vertex_models_vertices_03;
extern NJS_CNK_MODEL pyramid_cave_2p_vertex_models_model_03;
extern NJS_CNK_OBJECT omochao_fallback_dialogue_chunk_object_03;
extern Sint16 pyramid_cave_2p_vertex_models_polygons_04[216];
extern CnkNormalStream16 pyramid_cave_2p_vertex_models_vertices_04;
extern NJS_CNK_MODEL pyramid_cave_2p_vertex_models_model_04;
extern NJS_CNK_OBJECT omochao_fallback_dialogue_chunk_object_04;
extern Sint16 pyramid_cave_2p_vertex_models_polygons_05[46];
extern CnkNormalStream10 pyramid_cave_2p_vertex_models_vertices_05;
extern NJS_CNK_MODEL pyramid_cave_2p_vertex_models_model_05;
extern NJS_CNK_OBJECT omochao_fallback_dialogue_chunk_object_05;
extern Sint16 pyramid_cave_2p_vertex_models_polygons_06[100];
extern CnkNormalStream11 pyramid_cave_2p_vertex_models_vertices_06;
extern NJS_CNK_MODEL pyramid_cave_2p_vertex_models_model_06;
extern NJS_CNK_OBJECT omochao_fallback_dialogue_chunk_object_06;
extern NJS_CNK_OBJECT omochao_fallback_dialogue_chunk_object_07;
extern Sint16 pyramid_cave_2p_vertex_models_polygons_08[138];
extern CnkNormalStream17 pyramid_cave_2p_vertex_models_vertices_08;
extern NJS_CNK_MODEL pyramid_cave_2p_vertex_models_model_08;
extern NJS_CNK_OBJECT omochao_fallback_dialogue_chunk_object_08;
extern Sint16 pyramid_cave_2p_vertex_models_polygons_09[194];
extern CnkNormalStream22 pyramid_cave_2p_vertex_models_vertices_09;
extern NJS_CNK_MODEL pyramid_cave_2p_vertex_models_model_09;
extern NJS_CNK_OBJECT omochao_fallback_dialogue_chunk_object_09;
extern NJS_POINT3 pyramid_cave_2p_vertex_models_positions_01[14];
extern NJS_VECTOR pyramid_cave_2p_vertex_models_normals_01_01[14];
extern NJS_TEX pyramid_cave_2p_vertex_models_uvs_02_01[54];
extern GJS_ARRAY pyramid_cave_2p_vertex_models_vertex_components_01[4];
extern GJS_MATERIAL pyramid_cave_2p_vertex_models_mesh_materials_01_01[10];
extern Uint8 pyramid_cave_2p_vertex_models_display_list_01_01[224];
extern GJS_MESHSET pyramid_cave_2p_vertex_models_opaque_mesh_sets_01[1];
extern GJS_MODEL pyramid_cave_2p_vertex_models_model_10;
extern GJS_OBJECT omochao_fallback_dialogue_object_01;
extern NJS_POINT3 pyramid_cave_2p_vertex_models_positions_02[16];
extern NJS_VECTOR pyramid_cave_2p_vertex_models_normals_01_02[16];
extern NJS_TEX pyramid_cave_2p_vertex_models_uvs_02_02[62];
extern GJS_ARRAY pyramid_cave_2p_vertex_models_vertex_components_02[4];
extern GJS_MATERIAL pyramid_cave_2p_vertex_models_mesh_materials_02_01[10];
extern Uint8 pyramid_cave_2p_vertex_models_display_list_02_01[256];
extern GJS_MESHSET pyramid_cave_2p_vertex_models_opaque_mesh_sets_02[1];
extern GJS_MODEL pyramid_cave_2p_vertex_models_model_11;
extern GJS_OBJECT omochao_fallback_dialogue_object_02;
extern NJS_POINT3 pyramid_cave_2p_vertex_models_positions_03[14];
extern NJS_VECTOR pyramid_cave_2p_vertex_models_normals_01_03[14];
extern NJS_TEX pyramid_cave_2p_vertex_models_uvs_02_03[54];
extern GJS_ARRAY pyramid_cave_2p_vertex_models_vertex_components_03[4];
extern GJS_MATERIAL pyramid_cave_2p_vertex_models_mesh_materials_03[10];
extern Uint8 pyramid_cave_2p_vertex_models_display_list_03[224];
extern GJS_MESHSET pyramid_cave_2p_vertex_models_opaque_mesh_sets_03[1];
extern GJS_MODEL pyramid_cave_2p_vertex_models_model_12;
extern GJS_OBJECT omochao_fallback_dialogue_object_03;
extern NJS_POINT3 pyramid_cave_2p_vertex_models_positions_04[16];
extern NJS_VECTOR pyramid_cave_2p_vertex_models_normals_01_04[16];
extern NJS_TEX pyramid_cave_2p_vertex_models_uvs_02_04[62];
extern GJS_ARRAY pyramid_cave_2p_vertex_models_vertex_components_04[4];
extern GJS_MATERIAL pyramid_cave_2p_vertex_models_mesh_materials_04[10];
extern Uint8 pyramid_cave_2p_vertex_models_display_list_04[256];
extern GJS_MESHSET pyramid_cave_2p_vertex_models_opaque_mesh_sets_04[1];
extern GJS_MODEL pyramid_cave_2p_vertex_models_model_13;
extern GJS_OBJECT omochao_fallback_dialogue_object_04;
extern NJS_POINT3 pyramid_cave_2p_vertex_models_positions_05[10];
extern NJS_VECTOR pyramid_cave_2p_vertex_models_normals_01_05[10];
extern NJS_TEX pyramid_cave_2p_vertex_models_uvs_02_05[10];
extern GJS_ARRAY pyramid_cave_2p_vertex_models_vertex_components_05[4];
extern GJS_MATERIAL pyramid_cave_2p_vertex_models_mesh_materials_05[10];
extern Uint8 pyramid_cave_2p_vertex_models_display_list_05[64];
extern GJS_MESHSET pyramid_cave_2p_vertex_models_transparent_mesh_sets[1];
extern GJS_MODEL pyramid_cave_2p_vertex_models_model;
extern GJS_OBJECT pyramid_cave_2p_vertex_models_object;
extern NJS_POINT3 pyramid_cave_2p_vertex_models_positions_06[11];
extern NJS_VECTOR pyramid_cave_2p_vertex_models_normals_01_06[11];
extern NJS_TEX pyramid_cave_2p_vertex_models_uvs_02_06[26];
extern GJS_ARRAY pyramid_cave_2p_vertex_models_vertex_components_06[4];
extern GJS_MATERIAL pyramid_cave_2p_vertex_models_mesh_materials_06[10];
extern Uint8 pyramid_cave_2p_vertex_models_display_list_06[96];
extern GJS_MESHSET pyramid_cave_2p_vertex_models_opaque_mesh_sets_05[1];
extern GJS_MODEL pyramid_cave_2p_vertex_models_model_15;
extern GJS_OBJECT omochao_fallback_dialogue_object_05;
extern NJS_POINT3 pyramid_cave_2p_vertex_models_positions_07[40];
extern NJS_VECTOR pyramid_cave_2p_vertex_models_normals_01_07[40];
extern NJS_TEX pyramid_cave_2p_vertex_models_uvs_02_07[158];
extern GJS_ARRAY pyramid_cave_2p_vertex_models_vertex_components_07[4];
extern GJS_MATERIAL pyramid_cave_2p_vertex_models_mesh_materials_07[10];
extern GJS_MATERIAL pyramid_cave_2p_vertex_models_mesh_materials_01_02[2];
extern GJS_MATERIAL pyramid_cave_2p_vertex_models_mesh_materials_02_02[2];
extern Uint8 pyramid_cave_2p_vertex_models_display_list_07[128];
extern Uint8 pyramid_cave_2p_vertex_models_display_list_01_02[320];
extern Uint8 pyramid_cave_2p_vertex_models_display_list_02_02[160];
extern GJS_MESHSET pyramid_cave_2p_vertex_models_opaque_mesh_sets_06[3];
extern GJS_MODEL pyramid_cave_2p_vertex_models_model_16;
extern GJS_OBJECT omochao_fallback_dialogue_object_06;
extern NJS_POINT3 pyramid_cave_2p_vertex_models_positions_08[17];
extern NJS_VECTOR pyramid_cave_2p_vertex_models_normals_01_08[17];
extern NJS_TEX pyramid_cave_2p_vertex_models_uvs_02_08[39];
extern GJS_ARRAY pyramid_cave_2p_vertex_models_vertex_components_08[4];
extern GJS_MATERIAL pyramid_cave_2p_vertex_models_mesh_materials_08[10];
extern Uint8 pyramid_cave_2p_vertex_models_display_list_08[160];
extern GJS_MESHSET pyramid_cave_2p_vertex_models_opaque_mesh_sets_07[1];
extern GJS_MODEL pyramid_cave_2p_vertex_models_model_17;
extern GJS_OBJECT omochao_fallback_dialogue_object_07;
extern NJS_POINT3 pyramid_cave_2p_vertex_models_positions_09[22];
extern NJS_VECTOR pyramid_cave_2p_vertex_models_normals_01_09[22];
extern NJS_TEX pyramid_cave_2p_vertex_models_uvs_02_09[57];
extern GJS_ARRAY pyramid_cave_2p_vertex_models_vertex_components_09[4];
extern GJS_MATERIAL pyramid_cave_2p_vertex_models_mesh_materials_09[10];
extern Uint8 pyramid_cave_2p_vertex_models_display_list_09[224];
extern GJS_MESHSET pyramid_cave_2p_vertex_models_opaque_mesh_sets_08[1];
extern GJS_MODEL pyramid_cave_2p_vertex_models_model_18;
extern GJS_OBJECT omochao_fallback_dialogue_object_08;

char pyramid_cave_2p_vertex_models_sikake_34_64_texture_name[13] __attribute__((aligned(4))) = "sikake_34_64";

char pyramid_cave_2p_vertex_models_sikake_35_32_texture_name[13] __attribute__((aligned(4))) = "sikake_35_32";

char pyramid_cave_2p_vertex_models_sikake_41_32_texture_name[13] __attribute__((aligned(4))) = "sikake_41_32";

NJS_TEXNAME pyramid_cave_2p_vertex_models_texture_names[3] = {
#include "assets/stg54D/pyramid_cave_2p_vertex_models_texture_names.inc"
    { pyramid_cave_2p_vertex_models_texture_names_fields_0(pyramid_cave_2p_vertex_models_sikake_34_64_texture_name) },
    { pyramid_cave_2p_vertex_models_texture_names_fields_1(pyramid_cave_2p_vertex_models_sikake_35_32_texture_name) },
    { pyramid_cave_2p_vertex_models_texture_names_fields_2(pyramid_cave_2p_vertex_models_sikake_41_32_texture_name) },
};

NJS_TEXLIST OmochaoFallbackTextureList = {
#include "assets/stg54D/OmochaoFallbackTextureList.inc"
    OmochaoFallbackTextureList_fields_0(pyramid_cave_2p_vertex_models_texture_names)
};

Sint16 pyramid_cave_2p_vertex_models_polygons_01[190] = {
ASSET_pyramid_cave_2p_vertex_models_polygons_01
};

CnkNormalStream14 pyramid_cave_2p_vertex_models_vertices_01 = {
ASSET_pyramid_cave_2p_vertex_models_vertices_01
};

NJS_CNK_MODEL pyramid_cave_2p_vertex_models_model_01 = {
#include "assets/stg54D/pyramid_cave_2p_vertex_models_model_01.inc"
    pyramid_cave_2p_vertex_models_model_01_fields_0((Sint32*)&pyramid_cave_2p_vertex_models_vertices_01, pyramid_cave_2p_vertex_models_polygons_01)
};

NJS_CNK_OBJECT omochao_fallback_dialogue_chunk_object_01 = {
#include "assets/stg54D/omochao_fallback_dialogue_chunk_object_01.inc"
    omochao_fallback_dialogue_chunk_object_01_fields_0(&pyramid_cave_2p_vertex_models_model_01, NULL, NULL)
};

Sint16 pyramid_cave_2p_vertex_models_polygons_02[216] = {
ASSET_pyramid_cave_2p_vertex_models_polygons_02
};

CnkNormalStream16 pyramid_cave_2p_vertex_models_vertices_02 = {
ASSET_pyramid_cave_2p_vertex_models_vertices_02
};

NJS_CNK_MODEL pyramid_cave_2p_vertex_models_model_02 = {
#include "assets/stg54D/pyramid_cave_2p_vertex_models_model_02.inc"
    pyramid_cave_2p_vertex_models_model_02_fields_0((Sint32*)&pyramid_cave_2p_vertex_models_vertices_02, pyramid_cave_2p_vertex_models_polygons_02)
};

NJS_CNK_OBJECT omochao_fallback_dialogue_chunk_object_02 = {
#include "assets/stg54D/omochao_fallback_dialogue_chunk_object_02.inc"
    omochao_fallback_dialogue_chunk_object_02_fields_0(&pyramid_cave_2p_vertex_models_model_02, NULL, &omochao_fallback_dialogue_chunk_object_01)
};

Sint16 pyramid_cave_2p_vertex_models_polygons_03[190] = {
ASSET_pyramid_cave_2p_vertex_models_polygons_03
};

CnkNormalStream14 pyramid_cave_2p_vertex_models_vertices_03 = {
ASSET_pyramid_cave_2p_vertex_models_vertices_03
};

NJS_CNK_MODEL pyramid_cave_2p_vertex_models_model_03 = {
#include "assets/stg54D/pyramid_cave_2p_vertex_models_model_03.inc"
    pyramid_cave_2p_vertex_models_model_03_fields_0((Sint32*)&pyramid_cave_2p_vertex_models_vertices_03, pyramid_cave_2p_vertex_models_polygons_03)
};

NJS_CNK_OBJECT omochao_fallback_dialogue_chunk_object_03 = {
#include "assets/stg54D/omochao_fallback_dialogue_chunk_object_03.inc"
    omochao_fallback_dialogue_chunk_object_03_fields_0(&pyramid_cave_2p_vertex_models_model_03, NULL, &omochao_fallback_dialogue_chunk_object_02)
};

Sint16 pyramid_cave_2p_vertex_models_polygons_04[216] = {
ASSET_pyramid_cave_2p_vertex_models_polygons_04
};

CnkNormalStream16 pyramid_cave_2p_vertex_models_vertices_04 = {
ASSET_pyramid_cave_2p_vertex_models_vertices_04
};

NJS_CNK_MODEL pyramid_cave_2p_vertex_models_model_04 = {
#include "assets/stg54D/pyramid_cave_2p_vertex_models_model_04.inc"
    pyramid_cave_2p_vertex_models_model_04_fields_0((Sint32*)&pyramid_cave_2p_vertex_models_vertices_04, pyramid_cave_2p_vertex_models_polygons_04)
};

NJS_CNK_OBJECT omochao_fallback_dialogue_chunk_object_04 = {
#include "assets/stg54D/omochao_fallback_dialogue_chunk_object_04.inc"
    omochao_fallback_dialogue_chunk_object_04_fields_0(&pyramid_cave_2p_vertex_models_model_04, NULL, &omochao_fallback_dialogue_chunk_object_03)
};

Sint16 pyramid_cave_2p_vertex_models_polygons_05[46] = {
ASSET_pyramid_cave_2p_vertex_models_polygons_05
};

CnkNormalStream10 pyramid_cave_2p_vertex_models_vertices_05 = {
ASSET_pyramid_cave_2p_vertex_models_vertices_05
};

NJS_CNK_MODEL pyramid_cave_2p_vertex_models_model_05 = {
#include "assets/stg54D/pyramid_cave_2p_vertex_models_model_05.inc"
    pyramid_cave_2p_vertex_models_model_05_fields_0((Sint32*)&pyramid_cave_2p_vertex_models_vertices_05, pyramid_cave_2p_vertex_models_polygons_05)
};

NJS_CNK_OBJECT omochao_fallback_dialogue_chunk_object_05 = {
#include "assets/stg54D/omochao_fallback_dialogue_chunk_object_05.inc"
    omochao_fallback_dialogue_chunk_object_05_fields_0(&pyramid_cave_2p_vertex_models_model_05, NULL, NULL)
};

Sint16 pyramid_cave_2p_vertex_models_polygons_06[100] = {
ASSET_pyramid_cave_2p_vertex_models_polygons_06
};

CnkNormalStream11 pyramid_cave_2p_vertex_models_vertices_06 = {
ASSET_pyramid_cave_2p_vertex_models_vertices_06
};

NJS_CNK_MODEL pyramid_cave_2p_vertex_models_model_06 = {
#include "assets/stg54D/pyramid_cave_2p_vertex_models_model_06.inc"
    pyramid_cave_2p_vertex_models_model_06_fields_0((Sint32*)&pyramid_cave_2p_vertex_models_vertices_06, pyramid_cave_2p_vertex_models_polygons_06)
};

NJS_CNK_OBJECT omochao_fallback_dialogue_chunk_object_06 = {
#include "assets/stg54D/omochao_fallback_dialogue_chunk_object_06.inc"
    omochao_fallback_dialogue_chunk_object_06_fields_0(&pyramid_cave_2p_vertex_models_model_06, NULL, &omochao_fallback_dialogue_chunk_object_05)
};

Sint16 pyramid_cave_2p_vertex_models_polygons_07[547] = {
ASSET_pyramid_cave_2p_vertex_models_polygons_07
};

CnkNormalStream40 pyramid_cave_2p_vertex_models_vertices_07 = {
ASSET_pyramid_cave_2p_vertex_models_vertices_07
};

NJS_CNK_MODEL pyramid_cave_2p_vertex_models_model_07 = {
#include "assets/stg54D/pyramid_cave_2p_vertex_models_model_07.inc"
    pyramid_cave_2p_vertex_models_model_07_fields_0((Sint32*)&pyramid_cave_2p_vertex_models_vertices_07, pyramid_cave_2p_vertex_models_polygons_07)
};

NJS_CNK_OBJECT omochao_fallback_dialogue_chunk_object_07 = {
#include "assets/stg54D/omochao_fallback_dialogue_chunk_object_07.inc"
    omochao_fallback_dialogue_chunk_object_07_fields_0(&pyramid_cave_2p_vertex_models_model_07, &omochao_fallback_dialogue_chunk_object_06, &omochao_fallback_dialogue_chunk_object_04)
};

Sint16 pyramid_cave_2p_vertex_models_polygons_08[138] = {
ASSET_pyramid_cave_2p_vertex_models_polygons_08
};

CnkNormalStream17 pyramid_cave_2p_vertex_models_vertices_08 = {
ASSET_pyramid_cave_2p_vertex_models_vertices_08
};

NJS_CNK_MODEL pyramid_cave_2p_vertex_models_model_08 = {
#include "assets/stg54D/pyramid_cave_2p_vertex_models_model_08.inc"
    pyramid_cave_2p_vertex_models_model_08_fields_0((Sint32*)&pyramid_cave_2p_vertex_models_vertices_08, pyramid_cave_2p_vertex_models_polygons_08)
};

NJS_CNK_OBJECT omochao_fallback_dialogue_chunk_object_08 = {
#include "assets/stg54D/omochao_fallback_dialogue_chunk_object_08.inc"
    omochao_fallback_dialogue_chunk_object_08_fields_0(&pyramid_cave_2p_vertex_models_model_08, NULL, &omochao_fallback_dialogue_chunk_object_07)
};

Sint16 pyramid_cave_2p_vertex_models_polygons_09[194] = {
ASSET_pyramid_cave_2p_vertex_models_polygons_09
};

CnkNormalStream22 pyramid_cave_2p_vertex_models_vertices_09 = {
ASSET_pyramid_cave_2p_vertex_models_vertices_09
};

NJS_CNK_MODEL pyramid_cave_2p_vertex_models_model_09 = {
#include "assets/stg54D/pyramid_cave_2p_vertex_models_model_09.inc"
    pyramid_cave_2p_vertex_models_model_09_fields_0((Sint32*)&pyramid_cave_2p_vertex_models_vertices_09, pyramid_cave_2p_vertex_models_polygons_09)
};

NJS_CNK_OBJECT omochao_fallback_dialogue_chunk_object_09 = {
#include "assets/stg54D/omochao_fallback_dialogue_chunk_object_09.inc"
    omochao_fallback_dialogue_chunk_object_09_fields_0(&pyramid_cave_2p_vertex_models_model_09, &omochao_fallback_dialogue_chunk_object_08, NULL)
};

NJS_POINT3 pyramid_cave_2p_vertex_models_positions_01[14] = {
ASSET_pyramid_cave_2p_vertex_models_positions_01
};

NJS_VECTOR pyramid_cave_2p_vertex_models_normals_01_01[14] = {
ASSET_pyramid_cave_2p_vertex_models_normals_01_01
};

NJS_TEX pyramid_cave_2p_vertex_models_uvs_02_01[54] = {
ASSET_pyramid_cave_2p_vertex_models_uvs_02_01
};

GJS_ARRAY pyramid_cave_2p_vertex_models_vertex_components_01[4] = {
#include "assets/stg54D/pyramid_cave_2p_vertex_models_vertex_components_01.inc"
    { pyramid_cave_2p_vertex_models_vertex_components_01_fields_0(pyramid_cave_2p_vertex_models_positions_01) },
    { pyramid_cave_2p_vertex_models_vertex_components_01_fields_1(pyramid_cave_2p_vertex_models_normals_01_01) },
    { pyramid_cave_2p_vertex_models_vertex_components_01_fields_2(pyramid_cave_2p_vertex_models_uvs_02_01) },
    { pyramid_cave_2p_vertex_models_vertex_components_01_fields_3(NULL) },
};

GJS_MATERIAL pyramid_cave_2p_vertex_models_mesh_materials_01_01[10] = {
ASSET_pyramid_cave_2p_vertex_models_mesh_materials_01_01
};

#define GX_INDEX111(v0,v1,v2) v0,v1,v2
Uint8 pyramid_cave_2p_vertex_models_display_list_01_01[224] __attribute__((aligned(32))) = {
ASSET_pyramid_cave_2p_vertex_models_display_list_01_01
};

GJS_MESHSET pyramid_cave_2p_vertex_models_opaque_mesh_sets_01[1] = {
#include "assets/stg54D/pyramid_cave_2p_vertex_models_opaque_mesh_sets_01.inc"
    { pyramid_cave_2p_vertex_models_opaque_mesh_sets_01_fields_0(pyramid_cave_2p_vertex_models_mesh_materials_01_01, pyramid_cave_2p_vertex_models_display_list_01_01) },
};

GJS_MODEL pyramid_cave_2p_vertex_models_model_10 = {
#include "assets/stg54D/pyramid_cave_2p_vertex_models_model_10.inc"
    pyramid_cave_2p_vertex_models_model_10_fields_0(pyramid_cave_2p_vertex_models_vertex_components_01, NULL, pyramid_cave_2p_vertex_models_opaque_mesh_sets_01, NULL)
};

GJS_OBJECT omochao_fallback_dialogue_object_01 = {
#include "assets/stg54D/omochao_fallback_dialogue_object_01.inc"
    omochao_fallback_dialogue_object_01_fields_0(&pyramid_cave_2p_vertex_models_model_10, NULL, NULL)
};

NJS_POINT3 pyramid_cave_2p_vertex_models_positions_02[16] = {
ASSET_pyramid_cave_2p_vertex_models_positions_02
};

NJS_VECTOR pyramid_cave_2p_vertex_models_normals_01_02[16] = {
ASSET_pyramid_cave_2p_vertex_models_normals_01_02
};

NJS_TEX pyramid_cave_2p_vertex_models_uvs_02_02[62] = {
ASSET_pyramid_cave_2p_vertex_models_uvs_02_02
};

GJS_ARRAY pyramid_cave_2p_vertex_models_vertex_components_02[4] = {
#include "assets/stg54D/pyramid_cave_2p_vertex_models_vertex_components_02.inc"
    { pyramid_cave_2p_vertex_models_vertex_components_02_fields_0(pyramid_cave_2p_vertex_models_positions_02) },
    { pyramid_cave_2p_vertex_models_vertex_components_02_fields_1(pyramid_cave_2p_vertex_models_normals_01_02) },
    { pyramid_cave_2p_vertex_models_vertex_components_02_fields_2(pyramid_cave_2p_vertex_models_uvs_02_02) },
    { pyramid_cave_2p_vertex_models_vertex_components_02_fields_3(NULL) },
};

GJS_MATERIAL pyramid_cave_2p_vertex_models_mesh_materials_02_01[10] = {
ASSET_pyramid_cave_2p_vertex_models_mesh_materials_02_01
};

Uint8 pyramid_cave_2p_vertex_models_display_list_02_01[256] __attribute__((aligned(32))) = {
ASSET_pyramid_cave_2p_vertex_models_display_list_02_01
};

GJS_MESHSET pyramid_cave_2p_vertex_models_opaque_mesh_sets_02[1] = {
#include "assets/stg54D/pyramid_cave_2p_vertex_models_opaque_mesh_sets_02.inc"
    { pyramid_cave_2p_vertex_models_opaque_mesh_sets_02_fields_0(pyramid_cave_2p_vertex_models_mesh_materials_02_01, pyramid_cave_2p_vertex_models_display_list_02_01) },
};

GJS_MODEL pyramid_cave_2p_vertex_models_model_11 = {
#include "assets/stg54D/pyramid_cave_2p_vertex_models_model_11.inc"
    pyramid_cave_2p_vertex_models_model_11_fields_0(pyramid_cave_2p_vertex_models_vertex_components_02, NULL, pyramid_cave_2p_vertex_models_opaque_mesh_sets_02, NULL)
};

GJS_OBJECT omochao_fallback_dialogue_object_02 = {
#include "assets/stg54D/omochao_fallback_dialogue_object_02.inc"
    omochao_fallback_dialogue_object_02_fields_0(&pyramid_cave_2p_vertex_models_model_11, NULL, &omochao_fallback_dialogue_object_01)
};

NJS_POINT3 pyramid_cave_2p_vertex_models_positions_03[14] = {
ASSET_pyramid_cave_2p_vertex_models_positions_03
};

NJS_VECTOR pyramid_cave_2p_vertex_models_normals_01_03[14] = {
ASSET_pyramid_cave_2p_vertex_models_normals_01_03
};

NJS_TEX pyramid_cave_2p_vertex_models_uvs_02_03[54] = {
ASSET_pyramid_cave_2p_vertex_models_uvs_02_03
};

GJS_ARRAY pyramid_cave_2p_vertex_models_vertex_components_03[4] = {
#include "assets/stg54D/pyramid_cave_2p_vertex_models_vertex_components_03.inc"
    { pyramid_cave_2p_vertex_models_vertex_components_03_fields_0(pyramid_cave_2p_vertex_models_positions_03) },
    { pyramid_cave_2p_vertex_models_vertex_components_03_fields_1(pyramid_cave_2p_vertex_models_normals_01_03) },
    { pyramid_cave_2p_vertex_models_vertex_components_03_fields_2(pyramid_cave_2p_vertex_models_uvs_02_03) },
    { pyramid_cave_2p_vertex_models_vertex_components_03_fields_3(NULL) },
};

GJS_MATERIAL pyramid_cave_2p_vertex_models_mesh_materials_03[10] = {
ASSET_pyramid_cave_2p_vertex_models_mesh_materials_03
};

Uint8 pyramid_cave_2p_vertex_models_display_list_03[224] __attribute__((aligned(32))) = {
ASSET_pyramid_cave_2p_vertex_models_display_list_03
};

GJS_MESHSET pyramid_cave_2p_vertex_models_opaque_mesh_sets_03[1] = {
#include "assets/stg54D/pyramid_cave_2p_vertex_models_opaque_mesh_sets_03.inc"
    { pyramid_cave_2p_vertex_models_opaque_mesh_sets_03_fields_0(pyramid_cave_2p_vertex_models_mesh_materials_03, pyramid_cave_2p_vertex_models_display_list_03) },
};

GJS_MODEL pyramid_cave_2p_vertex_models_model_12 = {
#include "assets/stg54D/pyramid_cave_2p_vertex_models_model_12.inc"
    pyramid_cave_2p_vertex_models_model_12_fields_0(pyramid_cave_2p_vertex_models_vertex_components_03, NULL, pyramid_cave_2p_vertex_models_opaque_mesh_sets_03, NULL)
};

GJS_OBJECT omochao_fallback_dialogue_object_03 = {
#include "assets/stg54D/omochao_fallback_dialogue_object_03.inc"
    omochao_fallback_dialogue_object_03_fields_0(&pyramid_cave_2p_vertex_models_model_12, NULL, &omochao_fallback_dialogue_object_02)
};

NJS_POINT3 pyramid_cave_2p_vertex_models_positions_04[16] = {
ASSET_pyramid_cave_2p_vertex_models_positions_04
};

NJS_VECTOR pyramid_cave_2p_vertex_models_normals_01_04[16] = {
ASSET_pyramid_cave_2p_vertex_models_normals_01_04
};

NJS_TEX pyramid_cave_2p_vertex_models_uvs_02_04[62] = {
ASSET_pyramid_cave_2p_vertex_models_uvs_02_04
};

GJS_ARRAY pyramid_cave_2p_vertex_models_vertex_components_04[4] = {
#include "assets/stg54D/pyramid_cave_2p_vertex_models_vertex_components_04.inc"
    { pyramid_cave_2p_vertex_models_vertex_components_04_fields_0(pyramid_cave_2p_vertex_models_positions_04) },
    { pyramid_cave_2p_vertex_models_vertex_components_04_fields_1(pyramid_cave_2p_vertex_models_normals_01_04) },
    { pyramid_cave_2p_vertex_models_vertex_components_04_fields_2(pyramid_cave_2p_vertex_models_uvs_02_04) },
    { pyramid_cave_2p_vertex_models_vertex_components_04_fields_3(NULL) },
};

GJS_MATERIAL pyramid_cave_2p_vertex_models_mesh_materials_04[10] = {
ASSET_pyramid_cave_2p_vertex_models_mesh_materials_04
};

Uint8 pyramid_cave_2p_vertex_models_display_list_04[256] __attribute__((aligned(32))) = {
ASSET_pyramid_cave_2p_vertex_models_display_list_04
};

GJS_MESHSET pyramid_cave_2p_vertex_models_opaque_mesh_sets_04[1] = {
#include "assets/stg54D/pyramid_cave_2p_vertex_models_opaque_mesh_sets_04.inc"
    { pyramid_cave_2p_vertex_models_opaque_mesh_sets_04_fields_0(pyramid_cave_2p_vertex_models_mesh_materials_04, pyramid_cave_2p_vertex_models_display_list_04) },
};

GJS_MODEL pyramid_cave_2p_vertex_models_model_13 = {
#include "assets/stg54D/pyramid_cave_2p_vertex_models_model_13.inc"
    pyramid_cave_2p_vertex_models_model_13_fields_0(pyramid_cave_2p_vertex_models_vertex_components_04, NULL, pyramid_cave_2p_vertex_models_opaque_mesh_sets_04, NULL)
};

GJS_OBJECT omochao_fallback_dialogue_object_04 = {
#include "assets/stg54D/omochao_fallback_dialogue_object_04.inc"
    omochao_fallback_dialogue_object_04_fields_0(&pyramid_cave_2p_vertex_models_model_13, NULL, &omochao_fallback_dialogue_object_03)
};

NJS_POINT3 pyramid_cave_2p_vertex_models_positions_05[10] = {
ASSET_pyramid_cave_2p_vertex_models_positions_05
};

NJS_VECTOR pyramid_cave_2p_vertex_models_normals_01_05[10] = {
ASSET_pyramid_cave_2p_vertex_models_normals_01_05
};

NJS_TEX pyramid_cave_2p_vertex_models_uvs_02_05[10] = {
ASSET_pyramid_cave_2p_vertex_models_uvs_02_05
};

GJS_ARRAY pyramid_cave_2p_vertex_models_vertex_components_05[4] = {
#include "assets/stg54D/pyramid_cave_2p_vertex_models_vertex_components_05.inc"
    { pyramid_cave_2p_vertex_models_vertex_components_05_fields_0(pyramid_cave_2p_vertex_models_positions_05) },
    { pyramid_cave_2p_vertex_models_vertex_components_05_fields_1(pyramid_cave_2p_vertex_models_normals_01_05) },
    { pyramid_cave_2p_vertex_models_vertex_components_05_fields_2(pyramid_cave_2p_vertex_models_uvs_02_05) },
    { pyramid_cave_2p_vertex_models_vertex_components_05_fields_3(NULL) },
};

GJS_MATERIAL pyramid_cave_2p_vertex_models_mesh_materials_05[10] = {
ASSET_pyramid_cave_2p_vertex_models_mesh_materials_05
};

Uint8 pyramid_cave_2p_vertex_models_display_list_05[64] __attribute__((aligned(32))) = {
ASSET_pyramid_cave_2p_vertex_models_display_list_05
};

GJS_MESHSET pyramid_cave_2p_vertex_models_transparent_mesh_sets[1] = {
#include "assets/stg54D/pyramid_cave_2p_vertex_models_transparent_mesh_sets.inc"
    { pyramid_cave_2p_vertex_models_transparent_mesh_sets_fields_0(pyramid_cave_2p_vertex_models_mesh_materials_05, pyramid_cave_2p_vertex_models_display_list_05) },
};

GJS_MODEL pyramid_cave_2p_vertex_models_model = {
#include "assets/stg54D/pyramid_cave_2p_vertex_models_model.inc"
    pyramid_cave_2p_vertex_models_model_fields_0(pyramid_cave_2p_vertex_models_vertex_components_05, NULL, NULL, pyramid_cave_2p_vertex_models_transparent_mesh_sets)
};

GJS_OBJECT pyramid_cave_2p_vertex_models_object = {
#include "assets/stg54D/pyramid_cave_2p_vertex_models_object.inc"
    pyramid_cave_2p_vertex_models_object_fields_0(&pyramid_cave_2p_vertex_models_model, NULL, NULL)
};

NJS_POINT3 pyramid_cave_2p_vertex_models_positions_06[11] = {
ASSET_pyramid_cave_2p_vertex_models_positions_06
};

NJS_VECTOR pyramid_cave_2p_vertex_models_normals_01_06[11] = {
ASSET_pyramid_cave_2p_vertex_models_normals_01_06
};

NJS_TEX pyramid_cave_2p_vertex_models_uvs_02_06[26] = {
ASSET_pyramid_cave_2p_vertex_models_uvs_02_06
};

GJS_ARRAY pyramid_cave_2p_vertex_models_vertex_components_06[4] = {
#include "assets/stg54D/pyramid_cave_2p_vertex_models_vertex_components_06.inc"
    { pyramid_cave_2p_vertex_models_vertex_components_06_fields_0(pyramid_cave_2p_vertex_models_positions_06) },
    { pyramid_cave_2p_vertex_models_vertex_components_06_fields_1(pyramid_cave_2p_vertex_models_normals_01_06) },
    { pyramid_cave_2p_vertex_models_vertex_components_06_fields_2(pyramid_cave_2p_vertex_models_uvs_02_06) },
    { pyramid_cave_2p_vertex_models_vertex_components_06_fields_3(NULL) },
};

GJS_MATERIAL pyramid_cave_2p_vertex_models_mesh_materials_06[10] = {
ASSET_pyramid_cave_2p_vertex_models_mesh_materials_06
};

Uint8 pyramid_cave_2p_vertex_models_display_list_06[96] __attribute__((aligned(32))) = {
ASSET_pyramid_cave_2p_vertex_models_display_list_06
};

GJS_MESHSET pyramid_cave_2p_vertex_models_opaque_mesh_sets_05[1] = {
#include "assets/stg54D/pyramid_cave_2p_vertex_models_opaque_mesh_sets_05.inc"
    { pyramid_cave_2p_vertex_models_opaque_mesh_sets_05_fields_0(pyramid_cave_2p_vertex_models_mesh_materials_06, pyramid_cave_2p_vertex_models_display_list_06) },
};

GJS_MODEL pyramid_cave_2p_vertex_models_model_15 = {
#include "assets/stg54D/pyramid_cave_2p_vertex_models_model_15.inc"
    pyramid_cave_2p_vertex_models_model_15_fields_0(pyramid_cave_2p_vertex_models_vertex_components_06, NULL, pyramid_cave_2p_vertex_models_opaque_mesh_sets_05, NULL)
};

GJS_OBJECT omochao_fallback_dialogue_object_05 = {
#include "assets/stg54D/omochao_fallback_dialogue_object_05.inc"
    omochao_fallback_dialogue_object_05_fields_0(&pyramid_cave_2p_vertex_models_model_15, NULL, &pyramid_cave_2p_vertex_models_object)
};

NJS_POINT3 pyramid_cave_2p_vertex_models_positions_07[40] = {
ASSET_pyramid_cave_2p_vertex_models_positions_07
};

NJS_VECTOR pyramid_cave_2p_vertex_models_normals_01_07[40] = {
ASSET_pyramid_cave_2p_vertex_models_normals_01_07
};

NJS_TEX pyramid_cave_2p_vertex_models_uvs_02_07[158] = {
ASSET_pyramid_cave_2p_vertex_models_uvs_02_07
};

GJS_ARRAY pyramid_cave_2p_vertex_models_vertex_components_07[4] = {
#include "assets/stg54D/pyramid_cave_2p_vertex_models_vertex_components_07.inc"
    { pyramid_cave_2p_vertex_models_vertex_components_07_fields_0(pyramid_cave_2p_vertex_models_positions_07) },
    { pyramid_cave_2p_vertex_models_vertex_components_07_fields_1(pyramid_cave_2p_vertex_models_normals_01_07) },
    { pyramid_cave_2p_vertex_models_vertex_components_07_fields_2(pyramid_cave_2p_vertex_models_uvs_02_07) },
    { pyramid_cave_2p_vertex_models_vertex_components_07_fields_3(NULL) },
};

GJS_MATERIAL pyramid_cave_2p_vertex_models_mesh_materials_07[10] = {
ASSET_pyramid_cave_2p_vertex_models_mesh_materials_07
};

GJS_MATERIAL pyramid_cave_2p_vertex_models_mesh_materials_01_02[2] = {
ASSET_pyramid_cave_2p_vertex_models_mesh_materials_01_02
};

GJS_MATERIAL pyramid_cave_2p_vertex_models_mesh_materials_02_02[2] = {
ASSET_pyramid_cave_2p_vertex_models_mesh_materials_02_02
};

Uint8 pyramid_cave_2p_vertex_models_display_list_07[128] __attribute__((aligned(32))) = {
ASSET_pyramid_cave_2p_vertex_models_display_list_07
};

Uint8 pyramid_cave_2p_vertex_models_display_list_01_02[320] __attribute__((aligned(32))) = {
ASSET_pyramid_cave_2p_vertex_models_display_list_01_02
};

Uint8 pyramid_cave_2p_vertex_models_display_list_02_02[160] __attribute__((aligned(32))) = {
ASSET_pyramid_cave_2p_vertex_models_display_list_02_02
};

GJS_MESHSET pyramid_cave_2p_vertex_models_opaque_mesh_sets_06[3] = {
#include "assets/stg54D/pyramid_cave_2p_vertex_models_opaque_mesh_sets_06.inc"
    { pyramid_cave_2p_vertex_models_opaque_mesh_sets_06_fields_0(pyramid_cave_2p_vertex_models_mesh_materials_07, pyramid_cave_2p_vertex_models_display_list_07) },
    { pyramid_cave_2p_vertex_models_opaque_mesh_sets_06_fields_1(pyramid_cave_2p_vertex_models_mesh_materials_01_02, pyramid_cave_2p_vertex_models_display_list_01_02) },
    { pyramid_cave_2p_vertex_models_opaque_mesh_sets_06_fields_2(pyramid_cave_2p_vertex_models_mesh_materials_02_02, pyramid_cave_2p_vertex_models_display_list_02_02) },
};

GJS_MODEL pyramid_cave_2p_vertex_models_model_16 = {
#include "assets/stg54D/pyramid_cave_2p_vertex_models_model_16.inc"
    pyramid_cave_2p_vertex_models_model_16_fields_0(pyramid_cave_2p_vertex_models_vertex_components_07, NULL, pyramid_cave_2p_vertex_models_opaque_mesh_sets_06, NULL)
};

GJS_OBJECT omochao_fallback_dialogue_object_06 = {
#include "assets/stg54D/omochao_fallback_dialogue_object_06.inc"
    omochao_fallback_dialogue_object_06_fields_0(&pyramid_cave_2p_vertex_models_model_16, &omochao_fallback_dialogue_object_05, &omochao_fallback_dialogue_object_04)
};

NJS_POINT3 pyramid_cave_2p_vertex_models_positions_08[17] = {
ASSET_pyramid_cave_2p_vertex_models_positions_08
};

NJS_VECTOR pyramid_cave_2p_vertex_models_normals_01_08[17] = {
ASSET_pyramid_cave_2p_vertex_models_normals_01_08
};

NJS_TEX pyramid_cave_2p_vertex_models_uvs_02_08[39] = {
ASSET_pyramid_cave_2p_vertex_models_uvs_02_08
};

GJS_ARRAY pyramid_cave_2p_vertex_models_vertex_components_08[4] = {
#include "assets/stg54D/pyramid_cave_2p_vertex_models_vertex_components_08.inc"
    { pyramid_cave_2p_vertex_models_vertex_components_08_fields_0(pyramid_cave_2p_vertex_models_positions_08) },
    { pyramid_cave_2p_vertex_models_vertex_components_08_fields_1(pyramid_cave_2p_vertex_models_normals_01_08) },
    { pyramid_cave_2p_vertex_models_vertex_components_08_fields_2(pyramid_cave_2p_vertex_models_uvs_02_08) },
    { pyramid_cave_2p_vertex_models_vertex_components_08_fields_3(NULL) },
};

GJS_MATERIAL pyramid_cave_2p_vertex_models_mesh_materials_08[10] = {
ASSET_pyramid_cave_2p_vertex_models_mesh_materials_08
};

Uint8 pyramid_cave_2p_vertex_models_display_list_08[160] __attribute__((aligned(32))) = {
ASSET_pyramid_cave_2p_vertex_models_display_list_08
};

GJS_MESHSET pyramid_cave_2p_vertex_models_opaque_mesh_sets_07[1] = {
#include "assets/stg54D/pyramid_cave_2p_vertex_models_opaque_mesh_sets_07.inc"
    { pyramid_cave_2p_vertex_models_opaque_mesh_sets_07_fields_0(pyramid_cave_2p_vertex_models_mesh_materials_08, pyramid_cave_2p_vertex_models_display_list_08) },
};

GJS_MODEL pyramid_cave_2p_vertex_models_model_17 = {
#include "assets/stg54D/pyramid_cave_2p_vertex_models_model_17.inc"
    pyramid_cave_2p_vertex_models_model_17_fields_0(pyramid_cave_2p_vertex_models_vertex_components_08, NULL, pyramid_cave_2p_vertex_models_opaque_mesh_sets_07, NULL)
};

GJS_OBJECT omochao_fallback_dialogue_object_07 = {
#include "assets/stg54D/omochao_fallback_dialogue_object_07.inc"
    omochao_fallback_dialogue_object_07_fields_0(&pyramid_cave_2p_vertex_models_model_17, NULL, &omochao_fallback_dialogue_object_06)
};

NJS_POINT3 pyramid_cave_2p_vertex_models_positions_09[22] = {
ASSET_pyramid_cave_2p_vertex_models_positions_09
};

NJS_VECTOR pyramid_cave_2p_vertex_models_normals_01_09[22] = {
ASSET_pyramid_cave_2p_vertex_models_normals_01_09
};

NJS_TEX pyramid_cave_2p_vertex_models_uvs_02_09[57] = {
ASSET_pyramid_cave_2p_vertex_models_uvs_02_09
};

GJS_ARRAY pyramid_cave_2p_vertex_models_vertex_components_09[4] = {
#include "assets/stg54D/pyramid_cave_2p_vertex_models_vertex_components_09.inc"
    { pyramid_cave_2p_vertex_models_vertex_components_09_fields_0(pyramid_cave_2p_vertex_models_positions_09) },
    { pyramid_cave_2p_vertex_models_vertex_components_09_fields_1(pyramid_cave_2p_vertex_models_normals_01_09) },
    { pyramid_cave_2p_vertex_models_vertex_components_09_fields_2(pyramid_cave_2p_vertex_models_uvs_02_09) },
    { pyramid_cave_2p_vertex_models_vertex_components_09_fields_3(NULL) },
};

GJS_MATERIAL pyramid_cave_2p_vertex_models_mesh_materials_09[10] = {
ASSET_pyramid_cave_2p_vertex_models_mesh_materials_09
};

Uint8 pyramid_cave_2p_vertex_models_display_list_09[224] __attribute__((aligned(32))) = {
ASSET_pyramid_cave_2p_vertex_models_display_list_09
};

GJS_MESHSET pyramid_cave_2p_vertex_models_opaque_mesh_sets_08[1] = {
#include "assets/stg54D/pyramid_cave_2p_vertex_models_opaque_mesh_sets_08.inc"
    { pyramid_cave_2p_vertex_models_opaque_mesh_sets_08_fields_0(pyramid_cave_2p_vertex_models_mesh_materials_09, pyramid_cave_2p_vertex_models_display_list_09) },
};

GJS_MODEL pyramid_cave_2p_vertex_models_model_18 = {
#include "assets/stg54D/pyramid_cave_2p_vertex_models_model_18.inc"
    pyramid_cave_2p_vertex_models_model_18_fields_0(pyramid_cave_2p_vertex_models_vertex_components_09, NULL, pyramid_cave_2p_vertex_models_opaque_mesh_sets_08, NULL)
};

GJS_OBJECT omochao_fallback_dialogue_object_08 = {
#include "assets/stg54D/omochao_fallback_dialogue_object_08.inc"
    omochao_fallback_dialogue_object_08_fields_0(&pyramid_cave_2p_vertex_models_model_18, &omochao_fallback_dialogue_object_07, NULL)
};

#define aquatic_mine_2p_stage_particle_and_hud_texture_list_03 stageSparkParticleTextureList
#define aquatic_mine_2p_omochao_runtime_settings_sikake_24_64_name stg54_sikake_24_64_name
#define aquatic_mine_2p_omochao_runtime_settings_texture_names PyramidCave2pAquaticMine2pOmochaoRuntimeSettingsTextureNames
#define aquatic_mine_2p_omochao_runtime_settings_texture_list stg54_vertex_models_resource_storage
#define aquatic_mine_2p_omochao_runtime_settings_texture_list_table pyramid_cave_2p_model_texture_list_values_pointer_02
#define MhsysDialogBankName stg54_mhsys_name

#include "src/common/assets/omochao_runtime_settings.inc"
