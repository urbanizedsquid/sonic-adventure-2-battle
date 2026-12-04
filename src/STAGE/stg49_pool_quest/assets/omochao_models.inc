#include "assets/stg49D/omochao_models.inc"

#define CNK_COLOR_WORDS(a, r, g, b) (((a) << 8) | (r)), (((g) << 8) | (b))
#define CNK_VERTEX_UV(index, u, v) (index), (u), (v)
#include "OBJECT/chunk_geometry.h"
#include "sa2b_types.h"
#include "samt/ninja/njchunk.h"
#define CNK_VERTEX_HEADER(words) (((Uint32)(words) << 16) | NJD_CV_VN)
#define CNK_VERTEX_RANGE(count, first) (((Uint32)(count) << 16) | (first))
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
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[40];
    Uint32 end;
} CnkNormalStream40;
extern char TextureNameSikake3464[13];
extern char TextureNameSikake3532[13];
extern char TextureNameSikake4132[13];
extern NJS_TEXNAME aquatic_mine_2p_omochao_models_texture_names[3];
extern NJS_TEXLIST OmochaoFallbackTextureList;
extern Sint16 aquatic_mine_2p_omochao_models_polygons_01[190];
extern CnkNormalStream14 aquatic_mine_2p_omochao_models_01_vertices;
extern NJS_CNK_MODEL aquatic_mine_2p_omochao_models_model_01;
extern NJS_CNK_OBJECT omochao_fallback_dialogue_chunk_object_01;
extern Sint16 aquatic_mine_2p_omochao_models_polygons_02[216];
extern CnkNormalStream16 aquatic_mine_2p_omochao_models_02_vertices;
extern NJS_CNK_MODEL aquatic_mine_2p_omochao_models_model_02;
extern NJS_CNK_OBJECT omochao_fallback_dialogue_chunk_object_02;
extern Sint16 aquatic_mine_2p_omochao_models_polygons_03[190];
extern CnkNormalStream14 aquatic_mine_2p_omochao_models_03_vertices;
extern NJS_CNK_MODEL aquatic_mine_2p_omochao_models_model_03;
extern NJS_CNK_OBJECT omochao_fallback_dialogue_chunk_object_03;
extern Sint16 aquatic_mine_2p_omochao_models_polygons_04[216];
extern CnkNormalStream16 aquatic_mine_2p_omochao_models_04_vertices;
extern NJS_CNK_MODEL aquatic_mine_2p_omochao_models_model_04;
extern NJS_CNK_OBJECT omochao_fallback_dialogue_chunk_object_04;
extern Sint16 aquatic_mine_2p_omochao_models_polygons_05[46];
extern CnkNormalStream10 aquatic_mine_2p_omochao_models_05_vertices;
extern NJS_CNK_MODEL aquatic_mine_2p_omochao_models_model_05;
extern NJS_CNK_OBJECT omochao_fallback_dialogue_chunk_object_05;
extern Sint16 aquatic_mine_2p_omochao_models_polygons_06[100];
extern CnkNormalStream11 aquatic_mine_2p_omochao_models_06_vertices;
extern NJS_CNK_MODEL aquatic_mine_2p_omochao_models_model_06;
extern NJS_CNK_OBJECT omochao_fallback_dialogue_chunk_object_06;
extern Sint16 aquatic_mine_2p_omochao_models_polygons_07[548];
extern CnkNormalStream40 aquatic_mine_2p_omochao_models_07_vertices;
extern NJS_CNK_MODEL aquatic_mine_2p_omochao_models_model_07;
extern NJS_CNK_OBJECT omochao_fallback_dialogue_chunk_object_07;
extern Sint16 aquatic_mine_2p_omochao_models_polygons_08[138];
extern CnkNormalStream17 aquatic_mine_2p_omochao_models_08_vertices;
extern NJS_CNK_MODEL aquatic_mine_2p_omochao_models_model_08;
extern NJS_CNK_OBJECT omochao_fallback_dialogue_chunk_object_08;
extern Sint16 aquatic_mine_2p_omochao_models_polygons_09[194];
extern CnkNormalStream22 aquatic_mine_2p_omochao_models_09_vertices;
extern NJS_CNK_MODEL aquatic_mine_2p_omochao_models_model_09;
extern NJS_CNK_OBJECT omochao_fallback_dialogue_chunk_object_09;

char TextureNameSikake3464[13] __attribute__((aligned(4))) = "sikake_34_64";

char TextureNameSikake3532[13] __attribute__((aligned(4))) = "sikake_35_32";

char TextureNameSikake4132[13] __attribute__((aligned(4))) = "sikake_41_32";

NJS_TEXNAME aquatic_mine_2p_omochao_models_texture_names[3] = {
#include "assets/stg49D/aquatic_mine_2p_omochao_models_texture_names.inc"
    { aquatic_mine_2p_omochao_models_texture_names_fields_0(TextureNameSikake3464) },
    { aquatic_mine_2p_omochao_models_texture_names_fields_1(TextureNameSikake3532) },
    { aquatic_mine_2p_omochao_models_texture_names_fields_2(TextureNameSikake4132) },
};

NJS_TEXLIST OmochaoFallbackTextureList = {
#include "assets/stg49D/OmochaoFallbackTextureList.inc"
    OmochaoFallbackTextureList_fields_0(aquatic_mine_2p_omochao_models_texture_names)
};

Sint16 aquatic_mine_2p_omochao_models_polygons_01[190] = {
ASSET_aquatic_mine_2p_omochao_models_polygons_01
};

CnkNormalStream14 aquatic_mine_2p_omochao_models_01_vertices = {
ASSET_aquatic_mine_2p_omochao_models_01_vertices
};

NJS_CNK_MODEL aquatic_mine_2p_omochao_models_model_01 = {
#include "assets/stg49D/aquatic_mine_2p_omochao_models_model_01.inc"
    aquatic_mine_2p_omochao_models_model_01_fields_0((Sint32*)&aquatic_mine_2p_omochao_models_01_vertices, aquatic_mine_2p_omochao_models_polygons_01)
};

NJS_CNK_OBJECT omochao_fallback_dialogue_chunk_object_01 = {
#include "assets/stg49D/omochao_fallback_dialogue_chunk_object_01.inc"
    omochao_fallback_dialogue_chunk_object_01_fields_0(&aquatic_mine_2p_omochao_models_model_01, NULL, NULL)
};

Sint16 aquatic_mine_2p_omochao_models_polygons_02[216] = {
ASSET_aquatic_mine_2p_omochao_models_polygons_02
};

CnkNormalStream16 aquatic_mine_2p_omochao_models_02_vertices = {
ASSET_aquatic_mine_2p_omochao_models_02_vertices
};

NJS_CNK_MODEL aquatic_mine_2p_omochao_models_model_02 = {
#include "assets/stg49D/aquatic_mine_2p_omochao_models_model_02.inc"
    aquatic_mine_2p_omochao_models_model_02_fields_0((Sint32*)&aquatic_mine_2p_omochao_models_02_vertices, aquatic_mine_2p_omochao_models_polygons_02)
};

NJS_CNK_OBJECT omochao_fallback_dialogue_chunk_object_02 = {
#include "assets/stg49D/omochao_fall/back_dialogue_chunk_object_02.inc"
    back_dialogue_chunk_object_02_fields_0(&aquatic_mine_2p_omochao_models_model_02, &omochao_fallback_dialogue_chunk_object_01)
};

Sint16 aquatic_mine_2p_omochao_models_polygons_03[190] = {
ASSET_aquatic_mine_2p_omochao_models_polygons_03
};

CnkNormalStream14 aquatic_mine_2p_omochao_models_03_vertices = {
ASSET_aquatic_mine_2p_omochao_models_03_vertices
};

NJS_CNK_MODEL aquatic_mine_2p_omochao_models_model_03 = {
#include "assets/stg49D/aquatic_mine_2p_omochao_models_model_03.inc"
    aquatic_mine_2p_omochao_models_model_03_fields_0((Sint32*)&aquatic_mine_2p_omochao_models_03_vertices, aquatic_mine_2p_omochao_models_polygons_03)
};

NJS_CNK_OBJECT omochao_fallback_dialogue_chunk_object_03 = {
#include "assets/stg49D/omochao_fallback_dialogue_chunk_object_03.inc"
    omochao_fallback_dialogue_chunk_object_03_fields_0(&aquatic_mine_2p_omochao_models_model_03, NULL, &omochao_fallback_dialogue_chunk_object_02)
};

Sint16 aquatic_mine_2p_omochao_models_polygons_04[216] = {
ASSET_aquatic_mine_2p_omochao_models_polygons_04
};

CnkNormalStream16 aquatic_mine_2p_omochao_models_04_vertices = {
ASSET_aquatic_mine_2p_omochao_models_04_vertices
};

NJS_CNK_MODEL aquatic_mine_2p_omochao_models_model_04 = {
#include "assets/stg49D/aquatic_mine_2p_omochao_models_model_04.inc"
    aquatic_mine_2p_omochao_models_model_04_fields_0((Sint32*)&aquatic_mine_2p_omochao_models_04_vertices, aquatic_mine_2p_omochao_models_polygons_04)
};

NJS_CNK_OBJECT omochao_fallback_dialogue_chunk_object_04 = {
#include "assets/stg49D/omochao_fall/back_dialogue_chunk_object_04.inc"
    back_dialogue_chunk_object_04_fields_0(&aquatic_mine_2p_omochao_models_model_04, &omochao_fallback_dialogue_chunk_object_03)
};

Sint16 aquatic_mine_2p_omochao_models_polygons_05[46] = {
ASSET_aquatic_mine_2p_omochao_models_polygons_05
};

CnkNormalStream10 aquatic_mine_2p_omochao_models_05_vertices = {
ASSET_aquatic_mine_2p_omochao_models_05_vertices
};

NJS_CNK_MODEL aquatic_mine_2p_omochao_models_model_05 = {
#include "assets/stg49D/aquatic_mine_2p_omochao_models_model_05.inc"
    aquatic_mine_2p_omochao_models_model_05_fields_0((Sint32*)&aquatic_mine_2p_omochao_models_05_vertices, aquatic_mine_2p_omochao_models_polygons_05)
};

NJS_CNK_OBJECT omochao_fallback_dialogue_chunk_object_05 = {
#include "assets/stg49D/omochao_fallback_dialogue_chunk_object_05.inc"
    omochao_fallback_dialogue_chunk_object_05_fields_0(&aquatic_mine_2p_omochao_models_model_05, NULL, NULL)
};

Sint16 aquatic_mine_2p_omochao_models_polygons_06[100] = {
ASSET_aquatic_mine_2p_omochao_models_polygons_06
};

CnkNormalStream11 aquatic_mine_2p_omochao_models_06_vertices = {
ASSET_aquatic_mine_2p_omochao_models_06_vertices
};

NJS_CNK_MODEL aquatic_mine_2p_omochao_models_model_06 = {
#include "assets/stg49D/aquatic_mine_2p_omochao_models_model_06.inc"
    aquatic_mine_2p_omochao_models_model_06_fields_0((Sint32*)&aquatic_mine_2p_omochao_models_06_vertices, aquatic_mine_2p_omochao_models_polygons_06)
};

NJS_CNK_OBJECT omochao_fallback_dialogue_chunk_object_06 = {
#include "assets/stg49D/omochao_fallback_dialogue_chunk_object_06.inc"
    omochao_fallback_dialogue_chunk_object_06_fields_0(&aquatic_mine_2p_omochao_models_model_06, NULL, &omochao_fallback_dialogue_chunk_object_05)
};

Sint16 aquatic_mine_2p_omochao_models_polygons_07[548] = {
ASSET_aquatic_mine_2p_omochao_models_polygons_07
};

CnkNormalStream40 aquatic_mine_2p_omochao_models_07_vertices = {
ASSET_aquatic_mine_2p_omochao_models_07_vertices
};

NJS_CNK_MODEL aquatic_mine_2p_omochao_models_model_07 = {
#include "assets/stg49D/aquatic_mine_2p_omochao_models_model_07.inc"
    aquatic_mine_2p_omochao_models_model_07_fields_0((Sint32*)&aquatic_mine_2p_omochao_models_07_vertices, aquatic_mine_2p_omochao_models_polygons_07)
};

NJS_CNK_OBJECT omochao_fallback_dialogue_chunk_object_07 = {
#include "assets/stg49D/omochao_fall/back_dialogue_chunk_object_07.inc"
    back_dialogue_chunk_object_07_fields_0(&aquatic_mine_2p_omochao_models_model_07, &omochao_fallback_dialogue_chunk_object_06, &omochao_fallback_dialogue_chunk_object_04)
};

Sint16 aquatic_mine_2p_omochao_models_polygons_08[138] = {
ASSET_aquatic_mine_2p_omochao_models_polygons_08
};

CnkNormalStream17 aquatic_mine_2p_omochao_models_08_vertices = {
ASSET_aquatic_mine_2p_omochao_models_08_vertices
};

NJS_CNK_MODEL aquatic_mine_2p_omochao_models_model_08 = {
#include "assets/stg49D/aquatic_mine_2p_omochao_models_model_08.inc"
    aquatic_mine_2p_omochao_models_model_08_fields_0((Sint32*)&aquatic_mine_2p_omochao_models_08_vertices, aquatic_mine_2p_omochao_models_polygons_08)
};

NJS_CNK_OBJECT omochao_fallback_dialogue_chunk_object_08 = {
#include "assets/stg49D/omochao_fallback_dialogue_chunk_object_08.inc"
    omochao_fallback_dialogue_chunk_object_08_fields_0(&aquatic_mine_2p_omochao_models_model_08, NULL, &omochao_fallback_dialogue_chunk_object_07)
};

Sint16 aquatic_mine_2p_omochao_models_polygons_09[194] = {
ASSET_aquatic_mine_2p_omochao_models_polygons_09
};

CnkNormalStream22 aquatic_mine_2p_omochao_models_09_vertices = {
ASSET_aquatic_mine_2p_omochao_models_09_vertices
};

NJS_CNK_MODEL aquatic_mine_2p_omochao_models_model_09 = {
#include "assets/stg49D/aquatic_mine_2p_omochao_models_model_09.inc"
    aquatic_mine_2p_omochao_models_model_09_fields_0((Sint32*)&aquatic_mine_2p_omochao_models_09_vertices, aquatic_mine_2p_omochao_models_polygons_09)
};

NJS_CNK_OBJECT omochao_fallback_dialogue_chunk_object_09 = {
#include "assets/stg49D/omochao_fallback_dialogue_chunk_object_09.inc"
    omochao_fallback_dialogue_chunk_object_09_fields_0(&aquatic_mine_2p_omochao_models_model_09, &omochao_fallback_dialogue_chunk_object_08, NULL)
};

/* Ginja scene assets. */
#include "sa2b_types.h"
#include "samt/ninja/gjmodel.h"
#define GX_PRIMITIVE(command,count) command, ((count)>>8)&255, (count)&255
#define GX_INDEX3(position,normal,uv) position,normal,uv
extern NJS_POINT3 aquatic_mine_2p_omochao_models_10_vertex_arrays_positions[14];
extern NJS_VECTOR aquatic_mine_2p_omochao_models_10_vertex_arrays_normals_01[14];
extern NJS_TEX aquatic_mine_2p_omochao_models_10_vertex_arrays_uvs_02[54];
extern GJS_ARRAY aquatic_mine_2p_omochao_models_10_vertex_arrays[4];
extern GJS_MATERIAL aquatic_mine_2p_omochao_models_10_opaque_mesh_sets_mesh_materials[10];
extern Uint8 aquatic_mine_2p_omochao_models_10_opaque_mesh_sets_display_list[224];
extern GJS_MESHSET aquatic_mine_2p_omochao_models_10_opaque_mesh_sets[1];
extern GJS_MODEL aquatic_mine_2p_omochao_models_model_10;
extern GJS_OBJECT omochao_fallback_dialogue_object_01;
extern NJS_POINT3 aquatic_mine_2p_omochao_models_11_vertex_arrays_positions[16];
extern NJS_VECTOR aquatic_mine_2p_omochao_models_11_vertex_arrays_normals_01[16];
extern NJS_TEX aquatic_mine_2p_omochao_models_11_vertex_arrays_uvs_02[62];
extern GJS_ARRAY aquatic_mine_2p_omochao_models_11_vertex_arrays[4];
extern GJS_MATERIAL aquatic_mine_2p_omochao_models_11_opaque_mesh_sets_mesh_materials[10];
extern Uint8 aquatic_mine_2p_omochao_models_11_opaque_mesh_sets_display_list[256];
extern GJS_MESHSET aquatic_mine_2p_omochao_models_11_opaque_mesh_sets[1];
extern GJS_MODEL aquatic_mine_2p_omochao_models_model_11;
extern GJS_OBJECT omochao_fallback_dialogue_object_02;
extern NJS_POINT3 aquatic_mine_2p_omochao_models_12_vertex_arrays_positions[14];
extern NJS_VECTOR aquatic_mine_2p_omochao_models_12_vertex_arrays_normals_01[14];
extern NJS_TEX aquatic_mine_2p_omochao_models_12_vertex_arrays_uvs_02[54];
extern GJS_ARRAY aquatic_mine_2p_omochao_models_12_vertex_arrays[4];
extern GJS_MATERIAL aquatic_mine_2p_omochao_models_12_opaque_mesh_sets_mesh_materials[10];
extern Uint8 aquatic_mine_2p_omochao_models_12_opaque_mesh_sets_display_list[224];
extern GJS_MESHSET aquatic_mine_2p_omochao_models_12_opaque_mesh_sets[1];
extern GJS_MODEL aquatic_mine_2p_omochao_models_model_12;
extern GJS_OBJECT omochao_fallback_dialogue_object_03;
extern NJS_POINT3 aquatic_mine_2p_omochao_models_13_vertex_arrays_positions[16];
extern NJS_VECTOR aquatic_mine_2p_omochao_models_13_vertex_arrays_normals_01[16];
extern NJS_TEX aquatic_mine_2p_omochao_models_13_vertex_arrays_uvs_02[62];
extern GJS_ARRAY aquatic_mine_2p_omochao_models_13_vertex_arrays[4];
extern GJS_MATERIAL aquatic_mine_2p_omochao_models_13_opaque_mesh_sets_mesh_materials[10];
extern Uint8 aquatic_mine_2p_omochao_models_13_opaque_mesh_sets_display_list[256];
extern GJS_MESHSET aquatic_mine_2p_omochao_models_13_opaque_mesh_sets[1];
extern GJS_MODEL aquatic_mine_2p_omochao_models_model_13;
extern GJS_OBJECT omochao_fallback_dialogue_object_04;
extern NJS_POINT3 aquatic_mine_2p_omochao_models_14_vertex_arrays_positions[10];
extern NJS_VECTOR aquatic_mine_2p_omochao_models_14_vertex_arrays_normals_01[10];
extern NJS_TEX aquatic_mine_2p_omochao_models_14_vertex_arrays_uvs_02[10];
extern GJS_ARRAY aquatic_mine_2p_omochao_models_14_vertex_arrays[4];
extern GJS_MATERIAL aquatic_mine_2p_omochao_models_14_transparent_mesh_sets_mesh_materials[10];
extern Uint8 aquatic_mine_2p_omochao_models_14_transparent_mesh_sets_display_list[64];
extern GJS_MESHSET aquatic_mine_2p_omochao_models_14_transparent_mesh_sets[1];
extern GJS_MODEL aquatic_mine_2p_omochao_models_model;
extern GJS_OBJECT aquatic_mine_2p_omochao_models_object;
extern NJS_POINT3 aquatic_mine_2p_omochao_models_15_vertex_arrays_positions[11];
extern NJS_VECTOR aquatic_mine_2p_omochao_models_15_vertex_arrays_normals_01[11];
extern NJS_TEX aquatic_mine_2p_omochao_models_15_vertex_arrays_uvs_02[26];
extern GJS_ARRAY aquatic_mine_2p_omochao_models_15_vertex_arrays[4];
extern GJS_MATERIAL aquatic_mine_2p_omochao_models_15_opaque_mesh_sets_mesh_materials[10];
extern Uint8 aquatic_mine_2p_omochao_models_15_opaque_mesh_sets_display_list[96];
extern GJS_MESHSET aquatic_mine_2p_omochao_models_15_opaque_mesh_sets[1];
extern GJS_MODEL aquatic_mine_2p_omochao_models_model_14;
extern GJS_OBJECT omochao_fallback_dialogue_object_05;
extern NJS_POINT3 aquatic_mine_2p_omochao_models_16_vertex_arrays_positions[40];
extern NJS_VECTOR aquatic_mine_2p_omochao_models_16_vertex_arrays_normals_01[40];
extern NJS_TEX aquatic_mine_2p_omochao_models_16_vertex_arrays_uvs_02[158];
extern GJS_ARRAY aquatic_mine_2p_omochao_models_16_vertex_arrays[4];
extern GJS_MATERIAL aquatic_mine_2p_omochao_models_16_opaque_mesh_sets_mesh_materials[10];
extern GJS_MATERIAL aquatic_mine_2p_omochao_models_16_opaque_mesh_sets_mesh_materials_01[2];
extern GJS_MATERIAL aquatic_mine_2p_omochao_models_16_opaque_mesh_sets_mesh_materials_02[2];
extern Uint8 aquatic_mine_2p_omochao_models_16_opaque_mesh_sets_display_list[128];
extern Uint8 aquatic_mine_2p_omochao_models_16_opaque_mesh_sets_display_list_01[320];
extern Uint8 aquatic_mine_2p_omochao_models_16_opaque_mesh_sets_display_list_02[160];
extern GJS_MESHSET aquatic_mine_2p_omochao_models_16_opaque_mesh_sets[3];
extern GJS_MODEL aquatic_mine_2p_omochao_models_model_15;
extern GJS_OBJECT omochao_fallback_dialogue_object_06;
extern NJS_POINT3 aquatic_mine_2p_omochao_models_17_vertex_arrays_positions[17];
extern NJS_VECTOR aquatic_mine_2p_omochao_models_17_vertex_arrays_normals_01[17];
extern NJS_TEX aquatic_mine_2p_omochao_models_17_vertex_arrays_uvs_02[39];
extern GJS_ARRAY aquatic_mine_2p_omochao_models_17_vertex_arrays[4];
extern GJS_MATERIAL aquatic_mine_2p_omochao_models_17_opaque_mesh_sets_mesh_materials[10];
extern Uint8 aquatic_mine_2p_omochao_models_17_opaque_mesh_sets_display_list[160];
extern GJS_MESHSET aquatic_mine_2p_omochao_models_17_opaque_mesh_sets[1];
extern GJS_MODEL aquatic_mine_2p_omochao_models_model_16;
extern GJS_OBJECT omochao_fallback_dialogue_object_07;
extern NJS_POINT3 aquatic_mine_2p_omochao_models_18_vertex_arrays_positions[22];
extern NJS_VECTOR aquatic_mine_2p_omochao_models_18_vertex_arrays_normals_01[22];
extern NJS_TEX aquatic_mine_2p_omochao_models_18_vertex_arrays_uvs_02[57];
extern GJS_ARRAY aquatic_mine_2p_omochao_models_18_vertex_arrays[4];
extern GJS_MATERIAL aquatic_mine_2p_omochao_models_18_opaque_mesh_sets_mesh_materials[10];
extern Uint8 aquatic_mine_2p_omochao_models_18_opaque_mesh_sets_display_list[224];
extern GJS_MESHSET aquatic_mine_2p_omochao_models_18_opaque_mesh_sets[1];
extern GJS_MODEL aquatic_mine_2p_omochao_models_model_17;
extern GJS_OBJECT omochao_fallback_dialogue_object_08;

/* positions. */
NJS_POINT3 aquatic_mine_2p_omochao_models_10_vertex_arrays_positions[14] = {
ASSET_aquatic_mine_2p_omochao_models_10_vertex_arrays_positions
};

/* normals. */
NJS_VECTOR aquatic_mine_2p_omochao_models_10_vertex_arrays_normals_01[14] = {
ASSET_aquatic_mine_2p_omochao_models_10_vertex_arrays_normals_01
};

/* colors. */
NJS_TEX aquatic_mine_2p_omochao_models_10_vertex_arrays_uvs_02[54] = {
ASSET_aquatic_mine_2p_omochao_models_10_vertex_arrays_uvs_02
};

/* attribute_array. */
GJS_ARRAY aquatic_mine_2p_omochao_models_10_vertex_arrays[4] = {
#include "assets/stg49D/aquatic_mine_2p_omochao_models_10_vertex_arrays.inc"
    { aquatic_mine_2p_omochao_models_10_vertex_arrays_fields_0(aquatic_mine_2p_omochao_models_10_vertex_arrays_positions) },
    { aquatic_mine_2p_omochao_models_10_vertex_arrays_fields_1(aquatic_mine_2p_omochao_models_10_vertex_arrays_normals_01) },
    { aquatic_mine_2p_omochao_models_10_vertex_arrays_fields_2(aquatic_mine_2p_omochao_models_10_vertex_arrays_uvs_02) },
    { aquatic_mine_2p_omochao_models_10_vertex_arrays_fields_3(NULL) },
};

/* materials. */
GJS_MATERIAL aquatic_mine_2p_omochao_models_10_opaque_mesh_sets_mesh_materials[10] = {
ASSET_aquatic_mine_2p_omochao_models_10_opaque_mesh_sets_mesh_materials
};

/* gx_displaylist. */
Uint8 aquatic_mine_2p_omochao_models_10_opaque_mesh_sets_display_list[224] __attribute__((aligned(32))) = {
ASSET_aquatic_mine_2p_omochao_models_10_opaque_mesh_sets_display_list
};

/* meshsets. */
GJS_MESHSET aquatic_mine_2p_omochao_models_10_opaque_mesh_sets[1] = {
#include "assets/stg49D/aquatic_mine_2p_omochao_models_10_opaque_mesh_sets.inc"
    { aquatic_mine_2p_omochao_models_10_opaque_mesh_sets_fields_0(aquatic_mine_2p_omochao_models_10_opaque_mesh_sets_mesh_materials, aquatic_mine_2p_omochao_models_10_opaque_mesh_sets_display_list) },
};

/* model. */
GJS_MODEL aquatic_mine_2p_omochao_models_model_10 = {
#include "assets/stg49D/aquatic_mine_2p_omochao_models_model_10.inc"
    aquatic_mine_2p_omochao_models_model_10_fields_0(aquatic_mine_2p_omochao_models_10_vertex_arrays, NULL, aquatic_mine_2p_omochao_models_10_opaque_mesh_sets, NULL)
};

/* object. */
GJS_OBJECT omochao_fallback_dialogue_object_01 = {
#include "assets/stg49D/omochao_fallback_dialogue_object_01.inc"
    omochao_fallback_dialogue_object_01_fields_0(&aquatic_mine_2p_omochao_models_model_10, NULL, NULL)
};

/* positions. */
NJS_POINT3 aquatic_mine_2p_omochao_models_11_vertex_arrays_positions[16] = {
ASSET_aquatic_mine_2p_omochao_models_11_vertex_arrays_positions
};

/* normals. */
NJS_VECTOR aquatic_mine_2p_omochao_models_11_vertex_arrays_normals_01[16] = {
ASSET_aquatic_mine_2p_omochao_models_11_vertex_arrays_normals_01
};

/* colors. */
NJS_TEX aquatic_mine_2p_omochao_models_11_vertex_arrays_uvs_02[62] = {
ASSET_aquatic_mine_2p_omochao_models_11_vertex_arrays_uvs_02
};

/* attribute_array. */
GJS_ARRAY aquatic_mine_2p_omochao_models_11_vertex_arrays[4] = {
#include "assets/stg49D/aquatic_mine_2p_omochao_models_11_vertex_arrays.inc"
    { aquatic_mine_2p_omochao_models_11_vertex_arrays_fields_0(aquatic_mine_2p_omochao_models_11_vertex_arrays_positions) },
    { aquatic_mine_2p_omochao_models_11_vertex_arrays_fields_1(aquatic_mine_2p_omochao_models_11_vertex_arrays_normals_01) },
    { aquatic_mine_2p_omochao_models_11_vertex_arrays_fields_2(aquatic_mine_2p_omochao_models_11_vertex_arrays_uvs_02) },
    { aquatic_mine_2p_omochao_models_11_vertex_arrays_fields_3(NULL) },
};

/* materials. */
GJS_MATERIAL aquatic_mine_2p_omochao_models_11_opaque_mesh_sets_mesh_materials[10] = {
ASSET_aquatic_mine_2p_omochao_models_11_opaque_mesh_sets_mesh_materials
};

/* gx_displaylist. */
Uint8 aquatic_mine_2p_omochao_models_11_opaque_mesh_sets_display_list[256] __attribute__((aligned(32))) = {
ASSET_aquatic_mine_2p_omochao_models_11_opaque_mesh_sets_display_list
};

/* meshsets. */
GJS_MESHSET aquatic_mine_2p_omochao_models_11_opaque_mesh_sets[1] = {
#include "assets/stg49D/aquatic_mine_2p_omochao_models_11_opaque_mesh_sets.inc"
    { aquatic_mine_2p_omochao_models_11_opaque_mesh_sets_fields_0(aquatic_mine_2p_omochao_models_11_opaque_mesh_sets_mesh_materials, aquatic_mine_2p_omochao_models_11_opaque_mesh_sets_display_list) },
};

/* model. */
GJS_MODEL aquatic_mine_2p_omochao_models_model_11 = {
#include "assets/stg49D/aquatic_mine_2p_omochao_models_model_11.inc"
    aquatic_mine_2p_omochao_models_model_11_fields_0(aquatic_mine_2p_omochao_models_11_vertex_arrays, NULL, aquatic_mine_2p_omochao_models_11_opaque_mesh_sets, NULL)
};

/* object. */
GJS_OBJECT omochao_fallback_dialogue_object_02 = {
#include "assets/stg49D/omochao_fall/back_dialogue_object_02.inc"
    back_dialogue_object_02_fields_0(&aquatic_mine_2p_omochao_models_model_11, &omochao_fallback_dialogue_object_01)
};

/* positions. */
NJS_POINT3 aquatic_mine_2p_omochao_models_12_vertex_arrays_positions[14] = {
ASSET_aquatic_mine_2p_omochao_models_12_vertex_arrays_positions
};

/* normals. */
NJS_VECTOR aquatic_mine_2p_omochao_models_12_vertex_arrays_normals_01[14] = {
ASSET_aquatic_mine_2p_omochao_models_12_vertex_arrays_normals_01
};

/* colors. */
NJS_TEX aquatic_mine_2p_omochao_models_12_vertex_arrays_uvs_02[54] = {
ASSET_aquatic_mine_2p_omochao_models_12_vertex_arrays_uvs_02
};

/* attribute_array. */
GJS_ARRAY aquatic_mine_2p_omochao_models_12_vertex_arrays[4] = {
#include "assets/stg49D/aquatic_mine_2p_omochao_models_12_vertex_arrays.inc"
    { aquatic_mine_2p_omochao_models_12_vertex_arrays_fields_0(aquatic_mine_2p_omochao_models_12_vertex_arrays_positions) },
    { aquatic_mine_2p_omochao_models_12_vertex_arrays_fields_1(aquatic_mine_2p_omochao_models_12_vertex_arrays_normals_01) },
    { aquatic_mine_2p_omochao_models_12_vertex_arrays_fields_2(aquatic_mine_2p_omochao_models_12_vertex_arrays_uvs_02) },
    { aquatic_mine_2p_omochao_models_12_vertex_arrays_fields_3(NULL) },
};

/* materials. */
GJS_MATERIAL aquatic_mine_2p_omochao_models_12_opaque_mesh_sets_mesh_materials[10] = {
ASSET_aquatic_mine_2p_omochao_models_12_opaque_mesh_sets_mesh_materials
};

/* gx_displaylist. */
Uint8 aquatic_mine_2p_omochao_models_12_opaque_mesh_sets_display_list[224] __attribute__((aligned(32))) = {
ASSET_aquatic_mine_2p_omochao_models_12_opaque_mesh_sets_display_list
};

/* meshsets. */
GJS_MESHSET aquatic_mine_2p_omochao_models_12_opaque_mesh_sets[1] = {
#include "assets/stg49D/aquatic_mine_2p_omochao_models_12_opaque_mesh_sets.inc"
    { aquatic_mine_2p_omochao_models_12_opaque_mesh_sets_fields_0(aquatic_mine_2p_omochao_models_12_opaque_mesh_sets_mesh_materials, aquatic_mine_2p_omochao_models_12_opaque_mesh_sets_display_list) },
};

/* model. */
GJS_MODEL aquatic_mine_2p_omochao_models_model_12 = {
#include "assets/stg49D/aquatic_mine_2p_omochao_models_model_12.inc"
    aquatic_mine_2p_omochao_models_model_12_fields_0(aquatic_mine_2p_omochao_models_12_vertex_arrays, NULL, aquatic_mine_2p_omochao_models_12_opaque_mesh_sets, NULL)
};

/* object. */
GJS_OBJECT omochao_fallback_dialogue_object_03 = {
#include "assets/stg49D/omochao_fallback_dialogue_object_03.inc"
    omochao_fallback_dialogue_object_03_fields_0(&aquatic_mine_2p_omochao_models_model_12, NULL, &omochao_fallback_dialogue_object_02)
};

/* positions. */
NJS_POINT3 aquatic_mine_2p_omochao_models_13_vertex_arrays_positions[16] = {
ASSET_aquatic_mine_2p_omochao_models_13_vertex_arrays_positions
};

/* normals. */
NJS_VECTOR aquatic_mine_2p_omochao_models_13_vertex_arrays_normals_01[16] = {
ASSET_aquatic_mine_2p_omochao_models_13_vertex_arrays_normals_01
};

/* colors. */
NJS_TEX aquatic_mine_2p_omochao_models_13_vertex_arrays_uvs_02[62] = {
ASSET_aquatic_mine_2p_omochao_models_13_vertex_arrays_uvs_02
};

/* attribute_array. */
GJS_ARRAY aquatic_mine_2p_omochao_models_13_vertex_arrays[4] = {
#include "assets/stg49D/aquatic_mine_2p_omochao_models_13_vertex_arrays.inc"
    { aquatic_mine_2p_omochao_models_13_vertex_arrays_fields_0(aquatic_mine_2p_omochao_models_13_vertex_arrays_positions) },
    { aquatic_mine_2p_omochao_models_13_vertex_arrays_fields_1(aquatic_mine_2p_omochao_models_13_vertex_arrays_normals_01) },
    { aquatic_mine_2p_omochao_models_13_vertex_arrays_fields_2(aquatic_mine_2p_omochao_models_13_vertex_arrays_uvs_02) },
    { aquatic_mine_2p_omochao_models_13_vertex_arrays_fields_3(NULL) },
};

/* materials. */
GJS_MATERIAL aquatic_mine_2p_omochao_models_13_opaque_mesh_sets_mesh_materials[10] = {
ASSET_aquatic_mine_2p_omochao_models_13_opaque_mesh_sets_mesh_materials
};

/* gx_displaylist. */
Uint8 aquatic_mine_2p_omochao_models_13_opaque_mesh_sets_display_list[256] __attribute__((aligned(32))) = {
ASSET_aquatic_mine_2p_omochao_models_13_opaque_mesh_sets_display_list
};

/* meshsets. */
GJS_MESHSET aquatic_mine_2p_omochao_models_13_opaque_mesh_sets[1] = {
#include "assets/stg49D/aquatic_mine_2p_omochao_models_13_opaque_mesh_sets.inc"
    { aquatic_mine_2p_omochao_models_13_opaque_mesh_sets_fields_0(aquatic_mine_2p_omochao_models_13_opaque_mesh_sets_mesh_materials, aquatic_mine_2p_omochao_models_13_opaque_mesh_sets_display_list) },
};

/* model. */
GJS_MODEL aquatic_mine_2p_omochao_models_model_13 = {
#include "assets/stg49D/aquatic_mine_2p_omochao_models_model_13.inc"
    aquatic_mine_2p_omochao_models_model_13_fields_0(aquatic_mine_2p_omochao_models_13_vertex_arrays, NULL, aquatic_mine_2p_omochao_models_13_opaque_mesh_sets, NULL)
};

/* object. */
GJS_OBJECT omochao_fallback_dialogue_object_04 = {
#include "assets/stg49D/omochao_fall/back_dialogue_object_04.inc"
    back_dialogue_object_04_fields_0(&aquatic_mine_2p_omochao_models_model_13, &omochao_fallback_dialogue_object_03)
};

/* positions. */
NJS_POINT3 aquatic_mine_2p_omochao_models_14_vertex_arrays_positions[10] = {
ASSET_aquatic_mine_2p_omochao_models_14_vertex_arrays_positions
};

/* normals. */
NJS_VECTOR aquatic_mine_2p_omochao_models_14_vertex_arrays_normals_01[10] = {
ASSET_aquatic_mine_2p_omochao_models_14_vertex_arrays_normals_01
};

/* colors. */
NJS_TEX aquatic_mine_2p_omochao_models_14_vertex_arrays_uvs_02[10] = {
ASSET_aquatic_mine_2p_omochao_models_14_vertex_arrays_uvs_02
};

/* attribute_array. */
GJS_ARRAY aquatic_mine_2p_omochao_models_14_vertex_arrays[4] = {
#include "assets/stg49D/aquatic_mine_2p_omochao_models_14_vertex_arrays.inc"
    { aquatic_mine_2p_omochao_models_14_vertex_arrays_fields_0(aquatic_mine_2p_omochao_models_14_vertex_arrays_positions) },
    { aquatic_mine_2p_omochao_models_14_vertex_arrays_fields_1(aquatic_mine_2p_omochao_models_14_vertex_arrays_normals_01) },
    { aquatic_mine_2p_omochao_models_14_vertex_arrays_fields_2(aquatic_mine_2p_omochao_models_14_vertex_arrays_uvs_02) },
    { aquatic_mine_2p_omochao_models_14_vertex_arrays_fields_3(NULL) },
};

/* materials. */
GJS_MATERIAL aquatic_mine_2p_omochao_models_14_transparent_mesh_sets_mesh_materials[10] = {
ASSET_aquatic_mine_2p_omochao_models_14_transparent_mesh_sets_mesh_materials
};

/* gx_displaylist. */
Uint8 aquatic_mine_2p_omochao_models_14_transparent_mesh_sets_display_list[64] __attribute__((aligned(32))) = {
ASSET_aquatic_mine_2p_omochao_models_14_transparent_mesh_sets_display_list
};

/* meshsets. */
GJS_MESHSET aquatic_mine_2p_omochao_models_14_transparent_mesh_sets[1] = {
#include "assets/stg49D/aquatic_mine_2p_omochao_models_14_transparent_mesh_sets.inc"
    { aquatic_mine_2p_omochao_models_14_transparent_mesh_sets_fields_0(aquatic_mine_2p_omochao_models_14_transparent_mesh_sets_mesh_materials, aquatic_mine_2p_omochao_models_14_transparent_mesh_sets_display_list) },
};

/* model. */
GJS_MODEL aquatic_mine_2p_omochao_models_model = {
#include "assets/stg49D/aquatic_mine_2p_omochao_models_model.inc"
    aquatic_mine_2p_omochao_models_model_fields_0(aquatic_mine_2p_omochao_models_14_vertex_arrays, NULL, NULL, aquatic_mine_2p_omochao_models_14_transparent_mesh_sets)
};

/* object. */
GJS_OBJECT aquatic_mine_2p_omochao_models_object = {
#include "assets/stg49D/aquatic_mine_2p_omochao_models_object.inc"
    aquatic_mine_2p_omochao_models_object_fields_0(&aquatic_mine_2p_omochao_models_model, NULL, NULL)
};

/* positions. */
NJS_POINT3 aquatic_mine_2p_omochao_models_15_vertex_arrays_positions[11] = {
ASSET_aquatic_mine_2p_omochao_models_15_vertex_arrays_positions
};

/* normals. */
NJS_VECTOR aquatic_mine_2p_omochao_models_15_vertex_arrays_normals_01[11] = {
ASSET_aquatic_mine_2p_omochao_models_15_vertex_arrays_normals_01
};

/* colors. */
NJS_TEX aquatic_mine_2p_omochao_models_15_vertex_arrays_uvs_02[26] = {
ASSET_aquatic_mine_2p_omochao_models_15_vertex_arrays_uvs_02
};

/* attribute_array. */
GJS_ARRAY aquatic_mine_2p_omochao_models_15_vertex_arrays[4] = {
#include "assets/stg49D/aquatic_mine_2p_omochao_models_15_vertex_arrays.inc"
    { aquatic_mine_2p_omochao_models_15_vertex_arrays_fields_0(aquatic_mine_2p_omochao_models_15_vertex_arrays_positions) },
    { aquatic_mine_2p_omochao_models_15_vertex_arrays_fields_1(aquatic_mine_2p_omochao_models_15_vertex_arrays_normals_01) },
    { aquatic_mine_2p_omochao_models_15_vertex_arrays_fields_2(aquatic_mine_2p_omochao_models_15_vertex_arrays_uvs_02) },
    { aquatic_mine_2p_omochao_models_15_vertex_arrays_fields_3(NULL) },
};

/* materials. */
GJS_MATERIAL aquatic_mine_2p_omochao_models_15_opaque_mesh_sets_mesh_materials[10] = {
ASSET_aquatic_mine_2p_omochao_models_15_opaque_mesh_sets_mesh_materials
};

/* gx_displaylist. */
Uint8 aquatic_mine_2p_omochao_models_15_opaque_mesh_sets_display_list[96] __attribute__((aligned(32))) = {
ASSET_aquatic_mine_2p_omochao_models_15_opaque_mesh_sets_display_list
};

/* meshsets. */
GJS_MESHSET aquatic_mine_2p_omochao_models_15_opaque_mesh_sets[1] = {
#include "assets/stg49D/aquatic_mine_2p_omochao_models_15_opaque_mesh_sets.inc"
    { aquatic_mine_2p_omochao_models_15_opaque_mesh_sets_fields_0(aquatic_mine_2p_omochao_models_15_opaque_mesh_sets_mesh_materials, aquatic_mine_2p_omochao_models_15_opaque_mesh_sets_display_list) },
};

/* model. */
GJS_MODEL aquatic_mine_2p_omochao_models_model_14 = {
#include "assets/stg49D/aquatic_mine_2p_omochao_models_model_14.inc"
    aquatic_mine_2p_omochao_models_model_14_fields_0(aquatic_mine_2p_omochao_models_15_vertex_arrays, NULL, aquatic_mine_2p_omochao_models_15_opaque_mesh_sets, NULL)
};

/* object. */
GJS_OBJECT omochao_fallback_dialogue_object_05 = {
#include "assets/stg49D/omochao_fallback_dialogue_object_05.inc"
    omochao_fallback_dialogue_object_05_fields_0(&aquatic_mine_2p_omochao_models_model_14, NULL, &aquatic_mine_2p_omochao_models_object)
};

/* positions. */
NJS_POINT3 aquatic_mine_2p_omochao_models_16_vertex_arrays_positions[40] = {
ASSET_aquatic_mine_2p_omochao_models_16_vertex_arrays_positions
};

/* normals. */
NJS_VECTOR aquatic_mine_2p_omochao_models_16_vertex_arrays_normals_01[40] = {
ASSET_aquatic_mine_2p_omochao_models_16_vertex_arrays_normals_01
};

/* colors. */
NJS_TEX aquatic_mine_2p_omochao_models_16_vertex_arrays_uvs_02[158] = {
ASSET_aquatic_mine_2p_omochao_models_16_vertex_arrays_uvs_02
};

/* attribute_array. */
GJS_ARRAY aquatic_mine_2p_omochao_models_16_vertex_arrays[4] = {
#include "assets/stg49D/aquatic_mine_2p_omochao_models_16_vertex_arrays.inc"
    { aquatic_mine_2p_omochao_models_16_vertex_arrays_fields_0(aquatic_mine_2p_omochao_models_16_vertex_arrays_positions) },
    { aquatic_mine_2p_omochao_models_16_vertex_arrays_fields_1(aquatic_mine_2p_omochao_models_16_vertex_arrays_normals_01) },
    { aquatic_mine_2p_omochao_models_16_vertex_arrays_fields_2(aquatic_mine_2p_omochao_models_16_vertex_arrays_uvs_02) },
    { aquatic_mine_2p_omochao_models_16_vertex_arrays_fields_3(NULL) },
};

/* materials. */
GJS_MATERIAL aquatic_mine_2p_omochao_models_16_opaque_mesh_sets_mesh_materials[10] = {
ASSET_aquatic_mine_2p_omochao_models_16_opaque_mesh_sets_mesh_materials
};

/* materials. */
GJS_MATERIAL aquatic_mine_2p_omochao_models_16_opaque_mesh_sets_mesh_materials_01[2] = {
ASSET_aquatic_mine_2p_omochao_models_16_opaque_mesh_sets_mesh_materials_01
};

/* materials. */
GJS_MATERIAL aquatic_mine_2p_omochao_models_16_opaque_mesh_sets_mesh_materials_02[2] = {
ASSET_aquatic_mine_2p_omochao_models_16_opaque_mesh_sets_mesh_materials_02
};

/* gx_displaylist. */
Uint8 aquatic_mine_2p_omochao_models_16_opaque_mesh_sets_display_list[128] __attribute__((aligned(32))) = {
ASSET_aquatic_mine_2p_omochao_models_16_opaque_mesh_sets_display_list
};

/* gx_displaylist. */
Uint8 aquatic_mine_2p_omochao_models_16_opaque_mesh_sets_display_list_01[320] __attribute__((aligned(32))) = {
ASSET_aquatic_mine_2p_omochao_models_16_opaque_mesh_sets_display_list_01
};

/* gx_displaylist. */
Uint8 aquatic_mine_2p_omochao_models_16_opaque_mesh_sets_display_list_02[160] __attribute__((aligned(32))) = {
ASSET_aquatic_mine_2p_omochao_models_16_opaque_mesh_sets_display_list_02
};

/* meshsets. */
GJS_MESHSET aquatic_mine_2p_omochao_models_16_opaque_mesh_sets[3] = {
#include "assets/stg49D/aquatic_mine_2p_omochao_models_16_opaque_mesh_sets.inc"
    { aquatic_mine_2p_omochao_models_16_opaque_mesh_sets_fields_0(aquatic_mine_2p_omochao_models_16_opaque_mesh_sets_mesh_materials, aquatic_mine_2p_omochao_models_16_opaque_mesh_sets_display_list) },
    { aquatic_mine_2p_omochao_models_16_opaque_mesh_sets_fields_1(aquatic_mine_2p_omochao_models_16_opaque_mesh_sets_mesh_materials_01, aquatic_mine_2p_omochao_models_16_opaque_mesh_sets_display_list_01) },
    { aquatic_mine_2p_omochao_models_16_opaque_mesh_sets_fields_2(aquatic_mine_2p_omochao_models_16_opaque_mesh_sets_mesh_materials_02, aquatic_mine_2p_omochao_models_16_opaque_mesh_sets_display_list_02) },
};

/* model. */
GJS_MODEL aquatic_mine_2p_omochao_models_model_15 = {
#include "assets/stg49D/aquatic_mine_2p_omochao_models_model_15.inc"
    aquatic_mine_2p_omochao_models_model_15_fields_0(aquatic_mine_2p_omochao_models_16_vertex_arrays, NULL, aquatic_mine_2p_omochao_models_16_opaque_mesh_sets, NULL)
};

/* object. */
GJS_OBJECT omochao_fallback_dialogue_object_06 = {
#include "assets/stg49D/omochao_fall/back_dialogue_object_06.inc"
    back_dialogue_object_06_fields_0(&aquatic_mine_2p_omochao_models_model_15, &omochao_fallback_dialogue_object_05, &omochao_fallback_dialogue_object_04)
};

/* positions. */
NJS_POINT3 aquatic_mine_2p_omochao_models_17_vertex_arrays_positions[17] = {
ASSET_aquatic_mine_2p_omochao_models_17_vertex_arrays_positions
};

/* normals. */
NJS_VECTOR aquatic_mine_2p_omochao_models_17_vertex_arrays_normals_01[17] = {
ASSET_aquatic_mine_2p_omochao_models_17_vertex_arrays_normals_01
};

/* colors. */
NJS_TEX aquatic_mine_2p_omochao_models_17_vertex_arrays_uvs_02[39] = {
ASSET_aquatic_mine_2p_omochao_models_17_vertex_arrays_uvs_02
};

/* attribute_array. */
GJS_ARRAY aquatic_mine_2p_omochao_models_17_vertex_arrays[4] = {
#include "assets/stg49D/aquatic_mine_2p_omochao_models_17_vertex_arrays.inc"
    { aquatic_mine_2p_omochao_models_17_vertex_arrays_fields_0(aquatic_mine_2p_omochao_models_17_vertex_arrays_positions) },
    { aquatic_mine_2p_omochao_models_17_vertex_arrays_fields_1(aquatic_mine_2p_omochao_models_17_vertex_arrays_normals_01) },
    { aquatic_mine_2p_omochao_models_17_vertex_arrays_fields_2(aquatic_mine_2p_omochao_models_17_vertex_arrays_uvs_02) },
    { aquatic_mine_2p_omochao_models_17_vertex_arrays_fields_3(NULL) },
};

/* materials. */
GJS_MATERIAL aquatic_mine_2p_omochao_models_17_opaque_mesh_sets_mesh_materials[10] = {
ASSET_aquatic_mine_2p_omochao_models_17_opaque_mesh_sets_mesh_materials
};

/* gx_displaylist. */
Uint8 aquatic_mine_2p_omochao_models_17_opaque_mesh_sets_display_list[160] __attribute__((aligned(32))) = {
ASSET_aquatic_mine_2p_omochao_models_17_opaque_mesh_sets_display_list
};

/* meshsets. */
GJS_MESHSET aquatic_mine_2p_omochao_models_17_opaque_mesh_sets[1] = {
#include "assets/stg49D/aquatic_mine_2p_omochao_models_17_opaque_mesh_sets.inc"
    { aquatic_mine_2p_omochao_models_17_opaque_mesh_sets_fields_0(aquatic_mine_2p_omochao_models_17_opaque_mesh_sets_mesh_materials, aquatic_mine_2p_omochao_models_17_opaque_mesh_sets_display_list) },
};

/* model. */
GJS_MODEL aquatic_mine_2p_omochao_models_model_16 = {
#include "assets/stg49D/aquatic_mine_2p_omochao_models_model_16.inc"
    aquatic_mine_2p_omochao_models_model_16_fields_0(aquatic_mine_2p_omochao_models_17_vertex_arrays, NULL, aquatic_mine_2p_omochao_models_17_opaque_mesh_sets, NULL)
};

/* object. */
GJS_OBJECT omochao_fallback_dialogue_object_07 = {
#include "assets/stg49D/omochao_fallback_dialogue_object_07.inc"
    omochao_fallback_dialogue_object_07_fields_0(&aquatic_mine_2p_omochao_models_model_16, NULL, &omochao_fallback_dialogue_object_06)
};

/* positions. */
NJS_POINT3 aquatic_mine_2p_omochao_models_18_vertex_arrays_positions[22] = {
ASSET_aquatic_mine_2p_omochao_models_18_vertex_arrays_positions
};

/* normals. */
NJS_VECTOR aquatic_mine_2p_omochao_models_18_vertex_arrays_normals_01[22] = {
ASSET_aquatic_mine_2p_omochao_models_18_vertex_arrays_normals_01
};

/* colors. */
NJS_TEX aquatic_mine_2p_omochao_models_18_vertex_arrays_uvs_02[57] = {
ASSET_aquatic_mine_2p_omochao_models_18_vertex_arrays_uvs_02
};

/* attribute_array. */
GJS_ARRAY aquatic_mine_2p_omochao_models_18_vertex_arrays[4] = {
#include "assets/stg49D/aquatic_mine_2p_omochao_models_18_vertex_arrays.inc"
    { aquatic_mine_2p_omochao_models_18_vertex_arrays_fields_0(aquatic_mine_2p_omochao_models_18_vertex_arrays_positions) },
    { aquatic_mine_2p_omochao_models_18_vertex_arrays_fields_1(aquatic_mine_2p_omochao_models_18_vertex_arrays_normals_01) },
    { aquatic_mine_2p_omochao_models_18_vertex_arrays_fields_2(aquatic_mine_2p_omochao_models_18_vertex_arrays_uvs_02) },
    { aquatic_mine_2p_omochao_models_18_vertex_arrays_fields_3(NULL) },
};

/* materials. */
GJS_MATERIAL aquatic_mine_2p_omochao_models_18_opaque_mesh_sets_mesh_materials[10] = {
ASSET_aquatic_mine_2p_omochao_models_18_opaque_mesh_sets_mesh_materials
};

/* gx_displaylist. */
Uint8 aquatic_mine_2p_omochao_models_18_opaque_mesh_sets_display_list[224] __attribute__((aligned(32))) = {
ASSET_aquatic_mine_2p_omochao_models_18_opaque_mesh_sets_display_list
};

/* meshsets. */
GJS_MESHSET aquatic_mine_2p_omochao_models_18_opaque_mesh_sets[1] = {
#include "assets/stg49D/aquatic_mine_2p_omochao_models_18_opaque_mesh_sets.inc"
    { aquatic_mine_2p_omochao_models_18_opaque_mesh_sets_fields_0(aquatic_mine_2p_omochao_models_18_opaque_mesh_sets_mesh_materials, aquatic_mine_2p_omochao_models_18_opaque_mesh_sets_display_list) },
};

/* model. */
GJS_MODEL aquatic_mine_2p_omochao_models_model_17 = {
#include "assets/stg49D/aquatic_mine_2p_omochao_models_model_17.inc"
    aquatic_mine_2p_omochao_models_model_17_fields_0(aquatic_mine_2p_omochao_models_18_vertex_arrays, NULL, aquatic_mine_2p_omochao_models_18_opaque_mesh_sets, NULL)
};

/* object. */
GJS_OBJECT omochao_fallback_dialogue_object_08 = {
#include "assets/stg49D/omochao_fallback_dialogue_object_08.inc"
    omochao_fallback_dialogue_object_08_fields_0(&aquatic_mine_2p_omochao_models_model_17, &omochao_fallback_dialogue_object_07, NULL)
};

#include "src/common/assets/omochao_runtime_settings.inc"
