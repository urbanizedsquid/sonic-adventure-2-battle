#include "assets/stg42D/omochao_models.inc"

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
extern NJS_TEXNAME sonic_vs_shadow_final_omochao_models_texture_names_01[3];
extern NJS_TEXLIST OmochaoActorTextureList;
extern Sint16 sonic_vs_shadow_final_omochao_models_model_01_polygons[190];
extern CnkNormalStream14 sonic_vs_shadow_final_omochao_models_01_vertices;
extern NJS_CNK_MODEL sonic_vs_shadow_final_omochao_models_model_01;
extern NJS_CNK_OBJECT omochao_chunk_object_01;
extern Sint16 sonic_vs_shadow_final_omochao_models_model_02_polygons[216];
extern CnkNormalStream16 sonic_vs_shadow_final_omochao_models_02_vertices;
extern NJS_CNK_MODEL sonic_vs_shadow_final_omochao_models_model_02;
extern NJS_CNK_OBJECT omochao_chunk_object_02;
extern Sint16 sonic_vs_shadow_final_omochao_models_model_03_polygons[190];
extern CnkNormalStream14 sonic_vs_shadow_final_omochao_models_03_vertices;
extern NJS_CNK_MODEL sonic_vs_shadow_final_omochao_models_model_03;
extern NJS_CNK_OBJECT omochao_chunk_object_03;
extern Sint16 sonic_vs_shadow_final_omochao_models_model_04_polygons[216];
extern CnkNormalStream16 sonic_vs_shadow_final_omochao_models_04_vertices;
extern NJS_CNK_MODEL sonic_vs_shadow_final_omochao_models_model_04;
extern NJS_CNK_OBJECT omochao_chunk_object_04;
extern Sint16 sonic_vs_shadow_final_omochao_models_model_05_polygons[46];
extern CnkNormalStream10 sonic_vs_shadow_final_omochao_models_05_vertices;
extern NJS_CNK_MODEL sonic_vs_shadow_final_omochao_models_model_05;
extern NJS_CNK_OBJECT omochao_chunk_object_05;
extern Sint16 sonic_vs_shadow_final_omochao_models_model_06_polygons[100];
extern CnkNormalStream11 sonic_vs_shadow_final_omochao_models_06_vertices;
extern NJS_CNK_MODEL sonic_vs_shadow_final_omochao_models_model_06;
extern NJS_CNK_OBJECT omochao_chunk_object_06;
extern Sint16 sonic_vs_shadow_final_omochao_models_model_07_polygons[548];
extern CnkNormalStream40 sonic_vs_shadow_final_omochao_models_07_vertices;
extern NJS_CNK_MODEL sonic_vs_shadow_final_omochao_models_model_07;
extern NJS_CNK_OBJECT omochao_chunk_object_07;
extern Sint16 sonic_vs_shadow_final_omochao_models_model_08_polygons[138];
extern CnkNormalStream17 sonic_vs_shadow_final_omochao_models_08_vertices;
extern NJS_CNK_MODEL sonic_vs_shadow_final_omochao_models_model_08;
extern NJS_CNK_OBJECT omochao_chunk_object_08;
extern Sint16 sonic_vs_shadow_final_omochao_models_model_09_polygons[194];
extern CnkNormalStream22 sonic_vs_shadow_final_omochao_models_09_vertices;
extern NJS_CNK_MODEL sonic_vs_shadow_final_omochao_models_model_09;
extern NJS_CNK_OBJECT omochao_chunk_object_09;

/* String. */
char TextureNameSikake3464[13] = {
ASSET_TextureNameSikake3464
};

/* String. */
char TextureNameSikake3532[13] = {
ASSET_TextureNameSikake3532
};

/* String. */
char TextureNameSikake4132[13] = {
ASSET_TextureNameSikake4132
};

/* Texture names. */
NJS_TEXNAME sonic_vs_shadow_final_omochao_models_texture_names_01[3] = {
#include "assets/stg42D/sonic_vs_shadow_final_omochao_models_texture_names_01.inc"
    { sonic_vs_shadow_final_omochao_models_texture_names_01_fields_0(TextureNameSikake3464) },
    { sonic_vs_shadow_final_omochao_models_texture_names_01_fields_1(TextureNameSikake3532) },
    { sonic_vs_shadow_final_omochao_models_texture_names_01_fields_2(TextureNameSikake4132) },
};

/* Texture list. */
NJS_TEXLIST OmochaoActorTextureList = {
#include "assets/stg42D/OmochaoActorTextureList.inc"
    OmochaoActorTextureList_fields_0(sonic_vs_shadow_final_omochao_models_texture_names_01)
};

/* Chunk polygons. */
Sint16 sonic_vs_shadow_final_omochao_models_model_01_polygons[190] = {
ASSET_sonic_vs_shadow_final_omochao_models_model_01_polygons
};

/* Chunk vertices. */
CnkNormalStream14 sonic_vs_shadow_final_omochao_models_01_vertices = {
ASSET_sonic_vs_shadow_final_omochao_models_01_vertices
};

/* Model. */
NJS_CNK_MODEL sonic_vs_shadow_final_omochao_models_model_01 = {
#include "assets/stg42D/sonic_vs_shadow_final_omochao_models_model_01.inc"
    sonic_vs_shadow_final_omochao_models_model_01_fields_0((Sint32*)&sonic_vs_shadow_final_omochao_models_01_vertices, sonic_vs_shadow_final_omochao_models_model_01_polygons)
};

/* Object. */
NJS_CNK_OBJECT omochao_chunk_object_01 = {
#include "assets/stg42D/omochao_chunk_object_01.inc"
    omochao_chunk_object_01_fields_0(&sonic_vs_shadow_final_omochao_models_model_01, NULL, NULL)
};

/* Chunk polygons. */
Sint16 sonic_vs_shadow_final_omochao_models_model_02_polygons[216] = {
ASSET_sonic_vs_shadow_final_omochao_models_model_02_polygons
};

/* Chunk vertices. */
CnkNormalStream16 sonic_vs_shadow_final_omochao_models_02_vertices = {
ASSET_sonic_vs_shadow_final_omochao_models_02_vertices
};

/* Model. */
NJS_CNK_MODEL sonic_vs_shadow_final_omochao_models_model_02 = {
#include "assets/stg42D/sonic_vs_shadow_final_omochao_models_model_02.inc"
    sonic_vs_shadow_final_omochao_models_model_02_fields_0((Sint32*)&sonic_vs_shadow_final_omochao_models_02_vertices, sonic_vs_shadow_final_omochao_models_model_02_polygons)
};

/* Object. */
NJS_CNK_OBJECT omochao_chunk_object_02 = {
#include "assets/stg42D/omoch/ao_chunk_object_02.inc"
    ao_chunk_object_02_fields_0(&sonic_vs_shadow_final_omochao_models_model_02, &omochao_chunk_object_01)
};

/* Chunk polygons. */
Sint16 sonic_vs_shadow_final_omochao_models_model_03_polygons[190] = {
ASSET_sonic_vs_shadow_final_omochao_models_model_03_polygons
};

/* Chunk vertices. */
CnkNormalStream14 sonic_vs_shadow_final_omochao_models_03_vertices = {
ASSET_sonic_vs_shadow_final_omochao_models_03_vertices
};

/* Model. */
NJS_CNK_MODEL sonic_vs_shadow_final_omochao_models_model_03 = {
#include "assets/stg42D/sonic_vs_shadow_final_omochao_models_model_03.inc"
    sonic_vs_shadow_final_omochao_models_model_03_fields_0((Sint32*)&sonic_vs_shadow_final_omochao_models_03_vertices, sonic_vs_shadow_final_omochao_models_model_03_polygons)
};

/* Object. */
NJS_CNK_OBJECT omochao_chunk_object_03 = {
#include "assets/stg42D/omochao_chunk_object_03.inc"
    omochao_chunk_object_03_fields_0(&sonic_vs_shadow_final_omochao_models_model_03, NULL, &omochao_chunk_object_02)
};

/* Chunk polygons. */
Sint16 sonic_vs_shadow_final_omochao_models_model_04_polygons[216] = {
ASSET_sonic_vs_shadow_final_omochao_models_model_04_polygons
};

/* Chunk vertices. */
CnkNormalStream16 sonic_vs_shadow_final_omochao_models_04_vertices = {
ASSET_sonic_vs_shadow_final_omochao_models_04_vertices
};

/* Model. */
NJS_CNK_MODEL sonic_vs_shadow_final_omochao_models_model_04 = {
#include "assets/stg42D/sonic_vs_shadow_final_omochao_models_model_04.inc"
    sonic_vs_shadow_final_omochao_models_model_04_fields_0((Sint32*)&sonic_vs_shadow_final_omochao_models_04_vertices, sonic_vs_shadow_final_omochao_models_model_04_polygons)
};

/* Object. */
NJS_CNK_OBJECT omochao_chunk_object_04 = {
#include "assets/stg42D/omoch/ao_chunk_object_04.inc"
    ao_chunk_object_04_fields_0(&sonic_vs_shadow_final_omochao_models_model_04, &omochao_chunk_object_03)
};

/* Chunk polygons. */
Sint16 sonic_vs_shadow_final_omochao_models_model_05_polygons[46] = {
ASSET_sonic_vs_shadow_final_omochao_models_model_05_polygons
};

/* Chunk vertices. */
CnkNormalStream10 sonic_vs_shadow_final_omochao_models_05_vertices = {
ASSET_sonic_vs_shadow_final_omochao_models_05_vertices
};

/* Model. */
NJS_CNK_MODEL sonic_vs_shadow_final_omochao_models_model_05 = {
#include "assets/stg42D/sonic_vs_shadow_final_omochao_models_model_05.inc"
    sonic_vs_shadow_final_omochao_models_model_05_fields_0((Sint32*)&sonic_vs_shadow_final_omochao_models_05_vertices, sonic_vs_shadow_final_omochao_models_model_05_polygons)
};

/* Object. */
NJS_CNK_OBJECT omochao_chunk_object_05 = {
#include "assets/stg42D/omochao_chunk_object_05.inc"
    omochao_chunk_object_05_fields_0(&sonic_vs_shadow_final_omochao_models_model_05, NULL, NULL)
};

/* Chunk polygons. */
Sint16 sonic_vs_shadow_final_omochao_models_model_06_polygons[100] = {
ASSET_sonic_vs_shadow_final_omochao_models_model_06_polygons
};

/* Chunk vertices. */
CnkNormalStream11 sonic_vs_shadow_final_omochao_models_06_vertices = {
ASSET_sonic_vs_shadow_final_omochao_models_06_vertices
};

/* Model. */
NJS_CNK_MODEL sonic_vs_shadow_final_omochao_models_model_06 = {
#include "assets/stg42D/sonic_vs_shadow_final_omochao_models_model_06.inc"
    sonic_vs_shadow_final_omochao_models_model_06_fields_0((Sint32*)&sonic_vs_shadow_final_omochao_models_06_vertices, sonic_vs_shadow_final_omochao_models_model_06_polygons)
};

/* Object. */
NJS_CNK_OBJECT omochao_chunk_object_06 = {
#include "assets/stg42D/omochao_chunk_object_06.inc"
    omochao_chunk_object_06_fields_0(&sonic_vs_shadow_final_omochao_models_model_06, NULL, &omochao_chunk_object_05)
};

/* Chunk polygons. */
Sint16 sonic_vs_shadow_final_omochao_models_model_07_polygons[548] = {
ASSET_sonic_vs_shadow_final_omochao_models_model_07_polygons
};

/* Chunk vertices. */
CnkNormalStream40 sonic_vs_shadow_final_omochao_models_07_vertices = {
ASSET_sonic_vs_shadow_final_omochao_models_07_vertices
};

/* Model. */
NJS_CNK_MODEL sonic_vs_shadow_final_omochao_models_model_07 = {
#include "assets/stg42D/sonic_vs_shadow_final_omochao_models_model_07.inc"
    sonic_vs_shadow_final_omochao_models_model_07_fields_0((Sint32*)&sonic_vs_shadow_final_omochao_models_07_vertices, sonic_vs_shadow_final_omochao_models_model_07_polygons)
};

/* Object. */
NJS_CNK_OBJECT omochao_chunk_object_07 = {
#include "assets/stg42D/omoc/hao_chunk_object_07.inc"
    hao_chunk_object_07_fields_0(&sonic_vs_shadow_final_omochao_models_model_07, &omochao_chunk_object_06, &omochao_chunk_object_04)
};

/* Chunk polygons. */
Sint16 sonic_vs_shadow_final_omochao_models_model_08_polygons[138] = {
ASSET_sonic_vs_shadow_final_omochao_models_model_08_polygons
};

/* Chunk vertices. */
CnkNormalStream17 sonic_vs_shadow_final_omochao_models_08_vertices = {
ASSET_sonic_vs_shadow_final_omochao_models_08_vertices
};

/* Model. */
NJS_CNK_MODEL sonic_vs_shadow_final_omochao_models_model_08 = {
#include "assets/stg42D/sonic_vs_shadow_final_omochao_models_model_08.inc"
    sonic_vs_shadow_final_omochao_models_model_08_fields_0((Sint32*)&sonic_vs_shadow_final_omochao_models_08_vertices, sonic_vs_shadow_final_omochao_models_model_08_polygons)
};

/* Object. */
NJS_CNK_OBJECT omochao_chunk_object_08 = {
#include "assets/stg42D/omochao_chunk_object_08.inc"
    omochao_chunk_object_08_fields_0(&sonic_vs_shadow_final_omochao_models_model_08, NULL, &omochao_chunk_object_07)
};

/* Chunk polygons. */
Sint16 sonic_vs_shadow_final_omochao_models_model_09_polygons[194] = {
ASSET_sonic_vs_shadow_final_omochao_models_model_09_polygons
};

/* Chunk vertices. */
CnkNormalStream22 sonic_vs_shadow_final_omochao_models_09_vertices = {
ASSET_sonic_vs_shadow_final_omochao_models_09_vertices
};

/* Model. */
NJS_CNK_MODEL sonic_vs_shadow_final_omochao_models_model_09 = {
#include "assets/stg42D/sonic_vs_shadow_final_omochao_models_model_09.inc"
    sonic_vs_shadow_final_omochao_models_model_09_fields_0((Sint32*)&sonic_vs_shadow_final_omochao_models_09_vertices, sonic_vs_shadow_final_omochao_models_model_09_polygons)
};

/* Object. */
NJS_CNK_OBJECT omochao_chunk_object_09 = {
#include "assets/stg42D/omochao_chunk_object_09.inc"
    omochao_chunk_object_09_fields_0(&sonic_vs_shadow_final_omochao_models_model_09, &omochao_chunk_object_08, NULL)
};

/* Ginja scene assets. */
#include "sa2b_types.h"
#include "samt/ninja/gjmodel.h"
#define GX_PRIMITIVE(command,count) command, ((count)>>8)&255, (count)&255
#define GX_INDEX3(position,normal,uv) position,normal,uv
extern NJS_POINT3 sonic_vs_shadow_final_omochao_models_positions_01[14];
extern NJS_VECTOR sonic_vs_shadow_final_omochao_models_vectors_01[14];
extern NJS_TEX sonic_vs_shadow_final_omochao_models_uvs_01[54];
extern GJS_ARRAY sonic_vs_shadow_final_omochao_models_10_vertex_arrays[4];
extern GJS_MATERIAL sonic_vs_shadow_final_omochao_models_materials_01[10];
extern Uint8 sonic_vs_shadow_final_omochao_models_10_opaque_mesh_sets_display_list[224];
extern GJS_MESHSET sonic_vs_shadow_final_omochao_models_10_opaque_mesh_sets[1];
extern GJS_MODEL sonic_vs_shadow_final_omochao_models_model_10;
extern GJS_OBJECT omochao_object_01;
extern NJS_POINT3 sonic_vs_shadow_final_omochao_models_positions_02[16];
extern NJS_VECTOR sonic_vs_shadow_final_omochao_models_vectors_02[16];
extern NJS_TEX sonic_vs_shadow_final_omochao_models_uvs_02[62];
extern GJS_ARRAY sonic_vs_shadow_final_omochao_models_11_vertex_arrays[4];
extern GJS_MATERIAL sonic_vs_shadow_final_omochao_models_materials_02[10];
extern Uint8 sonic_vs_shadow_final_omochao_models_11_opaque_mesh_sets_display_list[256];
extern GJS_MESHSET sonic_vs_shadow_final_omochao_models_11_opaque_mesh_sets[1];
extern GJS_MODEL sonic_vs_shadow_final_omochao_models_model_11;
extern GJS_OBJECT omochao_object_02;
extern NJS_POINT3 sonic_vs_shadow_final_omochao_models_positions_03[14];
extern NJS_VECTOR sonic_vs_shadow_final_omochao_models_vectors_03[14];
extern NJS_TEX sonic_vs_shadow_final_omochao_models_uvs_03[54];
extern GJS_ARRAY sonic_vs_shadow_final_omochao_models_12_vertex_arrays[4];
extern GJS_MATERIAL sonic_vs_shadow_final_omochao_models_materials_03[10];
extern Uint8 sonic_vs_shadow_final_omochao_models_12_opaque_mesh_sets_display_list[224];
extern GJS_MESHSET sonic_vs_shadow_final_omochao_models_12_opaque_mesh_sets[1];
extern GJS_MODEL sonic_vs_shadow_final_omochao_models_model_12;
extern GJS_OBJECT omochao_object_03;
extern NJS_POINT3 sonic_vs_shadow_final_omochao_models_positions_04[16];
extern NJS_VECTOR sonic_vs_shadow_final_omochao_models_vectors_04[16];
extern NJS_TEX sonic_vs_shadow_final_omochao_models_uvs_04[62];
extern GJS_ARRAY sonic_vs_shadow_final_omochao_models_13_vertex_arrays[4];
extern GJS_MATERIAL sonic_vs_shadow_final_omochao_models_materials_04[10];
extern Uint8 sonic_vs_shadow_final_omochao_models_13_opaque_mesh_sets_display_list[256];
extern GJS_MESHSET sonic_vs_shadow_final_omochao_models_13_opaque_mesh_sets[1];
extern GJS_MODEL sonic_vs_shadow_final_omochao_models_model_13;
extern GJS_OBJECT omochao_object_04;
extern NJS_POINT3 sonic_vs_shadow_final_omochao_models_positions_05[10];
extern NJS_VECTOR sonic_vs_shadow_final_omochao_models_vectors_05[10];
extern NJS_TEX sonic_vs_shadow_final_omochao_models_uvs_05[10];
extern GJS_ARRAY sonic_vs_shadow_final_omochao_models_14_vertex_arrays[4];
extern GJS_MATERIAL sonic_vs_shadow_final_omochao_models_materials_05[10];
extern Uint8 sonic_vs_shadow_final_omochao_models_14_transparent_mesh_sets_display_list[64];
extern GJS_MESHSET sonic_vs_shadow_final_omochao_models_14_transparent_mesh_sets[1];
extern GJS_MODEL sonic_vs_shadow_final_omochao_models_model;
extern GJS_OBJECT sonic_vs_shadow_final_omochao_models_object;
extern NJS_POINT3 sonic_vs_shadow_final_omochao_models_positions_06[11];
extern NJS_VECTOR sonic_vs_shadow_final_omochao_models_vectors_06[11];
extern NJS_TEX sonic_vs_shadow_final_omochao_models_uvs_06[26];
extern GJS_ARRAY sonic_vs_shadow_final_omochao_models_15_vertex_arrays[4];
extern GJS_MATERIAL sonic_vs_shadow_final_omochao_models_materials_06[10];
extern Uint8 sonic_vs_shadow_final_omochao_models_15_opaque_mesh_sets_display_list[96];
extern GJS_MESHSET sonic_vs_shadow_final_omochao_models_15_opaque_mesh_sets[1];
extern GJS_MODEL sonic_vs_shadow_final_omochao_models_model_14;
extern GJS_OBJECT omochao_object_05;
extern NJS_POINT3 sonic_vs_shadow_final_omochao_models_positions_07[40];
extern NJS_VECTOR sonic_vs_shadow_final_omochao_models_vectors_07[40];
extern NJS_TEX sonic_vs_shadow_final_omochao_models_uvs_07[158];
extern GJS_ARRAY sonic_vs_shadow_final_omochao_models_16_vertex_arrays[4];
extern GJS_MATERIAL sonic_vs_shadow_final_omochao_models_materials_07[10];
extern GJS_MATERIAL sonic_vs_shadow_final_omochao_models_materials_08[2];
extern GJS_MATERIAL sonic_vs_shadow_final_omochao_models_materials_09[2];
extern Uint8 sonic_vs_shadow_final_omochao_models_16_opaque_mesh_sets_display_list[128];
extern Uint8 sonic_vs_shadow_final_omochao_models_16_opaque_mesh_sets_display_list_01[320];
extern Uint8 sonic_vs_shadow_final_omochao_models_16_opaque_mesh_sets_display_list_02[160];
extern GJS_MESHSET sonic_vs_shadow_final_omochao_models_16_opaque_mesh_sets[3];
extern GJS_MODEL sonic_vs_shadow_final_omochao_models_model_15;
extern GJS_OBJECT omochao_object_06;
extern NJS_POINT3 sonic_vs_shadow_final_omochao_models_positions_08[17];
extern NJS_VECTOR sonic_vs_shadow_final_omochao_models_vectors_08[17];
extern NJS_TEX sonic_vs_shadow_final_omochao_models_uvs_08[39];
extern GJS_ARRAY sonic_vs_shadow_final_omochao_models_17_vertex_arrays[4];
extern GJS_MATERIAL sonic_vs_shadow_final_omochao_models_materials_10[10];
extern Uint8 sonic_vs_shadow_final_omochao_models_17_opaque_mesh_sets_display_list[160];
extern GJS_MESHSET sonic_vs_shadow_final_omochao_models_17_opaque_mesh_sets[1];
extern GJS_MODEL sonic_vs_shadow_final_omochao_models_model_16;
extern GJS_OBJECT omochao_object_07;
extern NJS_POINT3 sonic_vs_shadow_final_omochao_models_positions_09[22];
extern NJS_VECTOR sonic_vs_shadow_final_omochao_models_vectors_09[22];
extern NJS_TEX sonic_vs_shadow_final_omochao_models_uvs_09[57];
extern GJS_ARRAY sonic_vs_shadow_final_omochao_models_18_vertex_arrays[4];
extern GJS_MATERIAL sonic_vs_shadow_final_omochao_models_materials_11[10];
extern Uint8 sonic_vs_shadow_final_omochao_models_18_opaque_mesh_sets_display_list[224];
extern GJS_MESHSET sonic_vs_shadow_final_omochao_models_18_opaque_mesh_sets[1];
extern GJS_MODEL sonic_vs_shadow_final_omochao_models_model_17;
extern GJS_OBJECT omochao_object_08;

/* positions. */
NJS_POINT3 sonic_vs_shadow_final_omochao_models_positions_01[14] = {
ASSET_sonic_vs_shadow_final_omochao_models_positions_01
};

/* normals. */
NJS_VECTOR sonic_vs_shadow_final_omochao_models_vectors_01[14] = {
ASSET_sonic_vs_shadow_final_omochao_models_vectors_01
};

/* colors. */
NJS_TEX sonic_vs_shadow_final_omochao_models_uvs_01[54] = {
ASSET_sonic_vs_shadow_final_omochao_models_uvs_01
};

/* attribute_array. */
GJS_ARRAY sonic_vs_shadow_final_omochao_models_10_vertex_arrays[4] = {
#include "assets/stg42D/sonic_vs_shadow_final_omochao_models_10_vertex_arrays.inc"
    { sonic_vs_shadow_final_omochao_models_10_vertex_arrays_fields_0(sonic_vs_shadow_final_omochao_models_positions_01) },
    { sonic_vs_shadow_final_omochao_models_10_vertex_arrays_fields_1(sonic_vs_shadow_final_omochao_models_vectors_01) },
    { sonic_vs_shadow_final_omochao_models_10_vertex_arrays_fields_2(sonic_vs_shadow_final_omochao_models_uvs_01) },
    { sonic_vs_shadow_final_omochao_models_10_vertex_arrays_fields_3(NULL) },
};

/* materials. */
GJS_MATERIAL sonic_vs_shadow_final_omochao_models_materials_01[10] = {
ASSET_sonic_vs_shadow_final_omochao_models_materials_01
};

/* gx_displaylist. */
Uint8 sonic_vs_shadow_final_omochao_models_10_opaque_mesh_sets_display_list[224] __attribute__((aligned(32))) = {
ASSET_sonic_vs_shadow_final_omochao_models_10_opaque_mesh_sets_display_list
};

/* meshsets. */
GJS_MESHSET sonic_vs_shadow_final_omochao_models_10_opaque_mesh_sets[1] = {
#include "assets/stg42D/sonic_vs_shadow_final_omochao_models_10_opaque_mesh_sets.inc"
    { sonic_vs_shadow_final_omochao_models_10_opaque_mesh_sets_fields_0(sonic_vs_shadow_final_omochao_models_materials_01, sonic_vs_shadow_final_omochao_models_10_opaque_mesh_sets_display_list) },
};

/* model. */
GJS_MODEL sonic_vs_shadow_final_omochao_models_model_10 = {
#include "assets/stg42D/sonic_vs_shadow_final_omochao_models_model_10.inc"
    sonic_vs_shadow_final_omochao_models_model_10_fields_0(sonic_vs_shadow_final_omochao_models_10_vertex_arrays, NULL, sonic_vs_shadow_final_omochao_models_10_opaque_mesh_sets, NULL)
};

/* object. */
GJS_OBJECT omochao_object_01 = {
#include "assets/stg42D/omochao_object_01.inc"
    omochao_object_01_fields_0(&sonic_vs_shadow_final_omochao_models_model_10, NULL, NULL)
};

/* positions. */
NJS_POINT3 sonic_vs_shadow_final_omochao_models_positions_02[16] = {
ASSET_sonic_vs_shadow_final_omochao_models_positions_02
};

/* normals. */
NJS_VECTOR sonic_vs_shadow_final_omochao_models_vectors_02[16] = {
ASSET_sonic_vs_shadow_final_omochao_models_vectors_02
};

/* colors. */
NJS_TEX sonic_vs_shadow_final_omochao_models_uvs_02[62] = {
ASSET_sonic_vs_shadow_final_omochao_models_uvs_02
};

/* attribute_array. */
GJS_ARRAY sonic_vs_shadow_final_omochao_models_11_vertex_arrays[4] = {
#include "assets/stg42D/sonic_vs_shadow_final_omochao_models_11_vertex_arrays.inc"
    { sonic_vs_shadow_final_omochao_models_11_vertex_arrays_fields_0(sonic_vs_shadow_final_omochao_models_positions_02) },
    { sonic_vs_shadow_final_omochao_models_11_vertex_arrays_fields_1(sonic_vs_shadow_final_omochao_models_vectors_02) },
    { sonic_vs_shadow_final_omochao_models_11_vertex_arrays_fields_2(sonic_vs_shadow_final_omochao_models_uvs_02) },
    { sonic_vs_shadow_final_omochao_models_11_vertex_arrays_fields_3(NULL) },
};

/* materials. */
GJS_MATERIAL sonic_vs_shadow_final_omochao_models_materials_02[10] = {
ASSET_sonic_vs_shadow_final_omochao_models_materials_02
};

/* gx_displaylist. */
Uint8 sonic_vs_shadow_final_omochao_models_11_opaque_mesh_sets_display_list[256] __attribute__((aligned(32))) = {
ASSET_sonic_vs_shadow_final_omochao_models_11_opaque_mesh_sets_display_list
};

/* meshsets. */
GJS_MESHSET sonic_vs_shadow_final_omochao_models_11_opaque_mesh_sets[1] = {
#include "assets/stg42D/sonic_vs_shadow_final_omochao_models_11_opaque_mesh_sets.inc"
    { sonic_vs_shadow_final_omochao_models_11_opaque_mesh_sets_fields_0(sonic_vs_shadow_final_omochao_models_materials_02, sonic_vs_shadow_final_omochao_models_11_opaque_mesh_sets_display_list) },
};

/* model. */
GJS_MODEL sonic_vs_shadow_final_omochao_models_model_11 = {
#include "assets/stg42D/sonic_vs_shadow_final_omochao_models_model_11.inc"
    sonic_vs_shadow_final_omochao_models_model_11_fields_0(sonic_vs_shadow_final_omochao_models_11_vertex_arrays, NULL, sonic_vs_shadow_final_omochao_models_11_opaque_mesh_sets, NULL)
};

/* object. */
GJS_OBJECT omochao_object_02 = {
#include "assets/stg42D/omoch/ao_object_02.inc"
    ao_object_02_fields_0(&sonic_vs_shadow_final_omochao_models_model_11, &omochao_object_01)
};

/* positions. */
NJS_POINT3 sonic_vs_shadow_final_omochao_models_positions_03[14] = {
ASSET_sonic_vs_shadow_final_omochao_models_positions_03
};

/* normals. */
NJS_VECTOR sonic_vs_shadow_final_omochao_models_vectors_03[14] = {
ASSET_sonic_vs_shadow_final_omochao_models_vectors_03
};

/* colors. */
NJS_TEX sonic_vs_shadow_final_omochao_models_uvs_03[54] = {
ASSET_sonic_vs_shadow_final_omochao_models_uvs_03
};

/* attribute_array. */
GJS_ARRAY sonic_vs_shadow_final_omochao_models_12_vertex_arrays[4] = {
#include "assets/stg42D/sonic_vs_shadow_final_omochao_models_12_vertex_arrays.inc"
    { sonic_vs_shadow_final_omochao_models_12_vertex_arrays_fields_0(sonic_vs_shadow_final_omochao_models_positions_03) },
    { sonic_vs_shadow_final_omochao_models_12_vertex_arrays_fields_1(sonic_vs_shadow_final_omochao_models_vectors_03) },
    { sonic_vs_shadow_final_omochao_models_12_vertex_arrays_fields_2(sonic_vs_shadow_final_omochao_models_uvs_03) },
    { sonic_vs_shadow_final_omochao_models_12_vertex_arrays_fields_3(NULL) },
};

/* materials. */
GJS_MATERIAL sonic_vs_shadow_final_omochao_models_materials_03[10] = {
ASSET_sonic_vs_shadow_final_omochao_models_materials_03
};

/* gx_displaylist. */
Uint8 sonic_vs_shadow_final_omochao_models_12_opaque_mesh_sets_display_list[224] __attribute__((aligned(32))) = {
ASSET_sonic_vs_shadow_final_omochao_models_12_opaque_mesh_sets_display_list
};

/* meshsets. */
GJS_MESHSET sonic_vs_shadow_final_omochao_models_12_opaque_mesh_sets[1] = {
#include "assets/stg42D/sonic_vs_shadow_final_omochao_models_12_opaque_mesh_sets.inc"
    { sonic_vs_shadow_final_omochao_models_12_opaque_mesh_sets_fields_0(sonic_vs_shadow_final_omochao_models_materials_03, sonic_vs_shadow_final_omochao_models_12_opaque_mesh_sets_display_list) },
};

/* model. */
GJS_MODEL sonic_vs_shadow_final_omochao_models_model_12 = {
#include "assets/stg42D/sonic_vs_shadow_final_omochao_models_model_12.inc"
    sonic_vs_shadow_final_omochao_models_model_12_fields_0(sonic_vs_shadow_final_omochao_models_12_vertex_arrays, NULL, sonic_vs_shadow_final_omochao_models_12_opaque_mesh_sets, NULL)
};

/* object. */
GJS_OBJECT omochao_object_03 = {
#include "assets/stg42D/omochao_object_03.inc"
    omochao_object_03_fields_0(&sonic_vs_shadow_final_omochao_models_model_12, NULL, &omochao_object_02)
};

/* positions. */
NJS_POINT3 sonic_vs_shadow_final_omochao_models_positions_04[16] = {
ASSET_sonic_vs_shadow_final_omochao_models_positions_04
};

/* normals. */
NJS_VECTOR sonic_vs_shadow_final_omochao_models_vectors_04[16] = {
ASSET_sonic_vs_shadow_final_omochao_models_vectors_04
};

/* colors. */
NJS_TEX sonic_vs_shadow_final_omochao_models_uvs_04[62] = {
ASSET_sonic_vs_shadow_final_omochao_models_uvs_04
};

/* attribute_array. */
GJS_ARRAY sonic_vs_shadow_final_omochao_models_13_vertex_arrays[4] = {
#include "assets/stg42D/sonic_vs_shadow_final_omochao_models_13_vertex_arrays.inc"
    { sonic_vs_shadow_final_omochao_models_13_vertex_arrays_fields_0(sonic_vs_shadow_final_omochao_models_positions_04) },
    { sonic_vs_shadow_final_omochao_models_13_vertex_arrays_fields_1(sonic_vs_shadow_final_omochao_models_vectors_04) },
    { sonic_vs_shadow_final_omochao_models_13_vertex_arrays_fields_2(sonic_vs_shadow_final_omochao_models_uvs_04) },
    { sonic_vs_shadow_final_omochao_models_13_vertex_arrays_fields_3(NULL) },
};

/* materials. */
GJS_MATERIAL sonic_vs_shadow_final_omochao_models_materials_04[10] = {
ASSET_sonic_vs_shadow_final_omochao_models_materials_04
};

/* gx_displaylist. */
Uint8 sonic_vs_shadow_final_omochao_models_13_opaque_mesh_sets_display_list[256] __attribute__((aligned(32))) = {
ASSET_sonic_vs_shadow_final_omochao_models_13_opaque_mesh_sets_display_list
};

/* meshsets. */
GJS_MESHSET sonic_vs_shadow_final_omochao_models_13_opaque_mesh_sets[1] = {
#include "assets/stg42D/sonic_vs_shadow_final_omochao_models_13_opaque_mesh_sets.inc"
    { sonic_vs_shadow_final_omochao_models_13_opaque_mesh_sets_fields_0(sonic_vs_shadow_final_omochao_models_materials_04, sonic_vs_shadow_final_omochao_models_13_opaque_mesh_sets_display_list) },
};

/* model. */
GJS_MODEL sonic_vs_shadow_final_omochao_models_model_13 = {
#include "assets/stg42D/sonic_vs_shadow_final_omochao_models_model_13.inc"
    sonic_vs_shadow_final_omochao_models_model_13_fields_0(sonic_vs_shadow_final_omochao_models_13_vertex_arrays, NULL, sonic_vs_shadow_final_omochao_models_13_opaque_mesh_sets, NULL)
};

/* object. */
GJS_OBJECT omochao_object_04 = {
#include "assets/stg42D/omoch/ao_object_04.inc"
    ao_object_04_fields_0(&sonic_vs_shadow_final_omochao_models_model_13, &omochao_object_03)
};

/* positions. */
NJS_POINT3 sonic_vs_shadow_final_omochao_models_positions_05[10] = {
ASSET_sonic_vs_shadow_final_omochao_models_positions_05
};

/* normals. */
NJS_VECTOR sonic_vs_shadow_final_omochao_models_vectors_05[10] = {
ASSET_sonic_vs_shadow_final_omochao_models_vectors_05
};

/* colors. */
NJS_TEX sonic_vs_shadow_final_omochao_models_uvs_05[10] = {
ASSET_sonic_vs_shadow_final_omochao_models_uvs_05
};

/* attribute_array. */
GJS_ARRAY sonic_vs_shadow_final_omochao_models_14_vertex_arrays[4] = {
#include "assets/stg42D/sonic_vs_shadow_final_omochao_models_14_vertex_arrays.inc"
    { sonic_vs_shadow_final_omochao_models_14_vertex_arrays_fields_0(sonic_vs_shadow_final_omochao_models_positions_05) },
    { sonic_vs_shadow_final_omochao_models_14_vertex_arrays_fields_1(sonic_vs_shadow_final_omochao_models_vectors_05) },
    { sonic_vs_shadow_final_omochao_models_14_vertex_arrays_fields_2(sonic_vs_shadow_final_omochao_models_uvs_05) },
    { sonic_vs_shadow_final_omochao_models_14_vertex_arrays_fields_3(NULL) },
};

/* materials. */
GJS_MATERIAL sonic_vs_shadow_final_omochao_models_materials_05[10] = {
ASSET_sonic_vs_shadow_final_omochao_models_materials_05
};

/* gx_displaylist. */
Uint8 sonic_vs_shadow_final_omochao_models_14_transparent_mesh_sets_display_list[64] __attribute__((aligned(32))) = {
ASSET_sonic_vs_shadow_final_omochao_models_14_transparent_mesh_sets_display_list
};

/* meshsets. */
GJS_MESHSET sonic_vs_shadow_final_omochao_models_14_transparent_mesh_sets[1] = {
#include "assets/stg42D/sonic/vs_shadow_final_omochao_models_14_transparent_mesh_sets.inc"
    { vs_shadow_final_omochao_models_14_transparent_mesh_sets_fields_0(sonic_vs_shadow_final_omochao_models_materials_05, sonic_vs_shadow_final_omochao_models_14_transparent_mesh_sets_display_list) },
};

/* model. */
GJS_MODEL sonic_vs_shadow_final_omochao_models_model = {
#include "assets/stg42D/sonic_vs_shadow_final_omochao_models_model.inc"
    sonic_vs_shadow_final_omochao_models_model_fields_0(sonic_vs_shadow_final_omochao_models_14_vertex_arrays, NULL, NULL, sonic_vs_shadow_final_omochao_models_14_transparent_mesh_sets)
};

/* object. */
GJS_OBJECT sonic_vs_shadow_final_omochao_models_object = {
#include "assets/stg42D/sonic_vs_shadow_final_omochao_models_object.inc"
    sonic_vs_shadow_final_omochao_models_object_fields_0(&sonic_vs_shadow_final_omochao_models_model, NULL, NULL)
};

/* positions. */
NJS_POINT3 sonic_vs_shadow_final_omochao_models_positions_06[11] = {
ASSET_sonic_vs_shadow_final_omochao_models_positions_06
};

/* normals. */
NJS_VECTOR sonic_vs_shadow_final_omochao_models_vectors_06[11] = {
ASSET_sonic_vs_shadow_final_omochao_models_vectors_06
};

/* colors. */
NJS_TEX sonic_vs_shadow_final_omochao_models_uvs_06[26] = {
ASSET_sonic_vs_shadow_final_omochao_models_uvs_06
};

/* attribute_array. */
GJS_ARRAY sonic_vs_shadow_final_omochao_models_15_vertex_arrays[4] = {
#include "assets/stg42D/sonic_vs_shadow_final_omochao_models_15_vertex_arrays.inc"
    { sonic_vs_shadow_final_omochao_models_15_vertex_arrays_fields_0(sonic_vs_shadow_final_omochao_models_positions_06) },
    { sonic_vs_shadow_final_omochao_models_15_vertex_arrays_fields_1(sonic_vs_shadow_final_omochao_models_vectors_06) },
    { sonic_vs_shadow_final_omochao_models_15_vertex_arrays_fields_2(sonic_vs_shadow_final_omochao_models_uvs_06) },
    { sonic_vs_shadow_final_omochao_models_15_vertex_arrays_fields_3(NULL) },
};

/* materials. */
GJS_MATERIAL sonic_vs_shadow_final_omochao_models_materials_06[10] = {
ASSET_sonic_vs_shadow_final_omochao_models_materials_06
};

/* gx_displaylist. */
Uint8 sonic_vs_shadow_final_omochao_models_15_opaque_mesh_sets_display_list[96] __attribute__((aligned(32))) = {
ASSET_sonic_vs_shadow_final_omochao_models_15_opaque_mesh_sets_display_list
};

/* meshsets. */
GJS_MESHSET sonic_vs_shadow_final_omochao_models_15_opaque_mesh_sets[1] = {
#include "assets/stg42D/sonic_vs_shadow_final_omochao_models_15_opaque_mesh_sets.inc"
    { sonic_vs_shadow_final_omochao_models_15_opaque_mesh_sets_fields_0(sonic_vs_shadow_final_omochao_models_materials_06, sonic_vs_shadow_final_omochao_models_15_opaque_mesh_sets_display_list) },
};

/* model. */
GJS_MODEL sonic_vs_shadow_final_omochao_models_model_14 = {
#include "assets/stg42D/sonic_vs_shadow_final_omochao_models_model_14.inc"
    sonic_vs_shadow_final_omochao_models_model_14_fields_0(sonic_vs_shadow_final_omochao_models_15_vertex_arrays, NULL, sonic_vs_shadow_final_omochao_models_15_opaque_mesh_sets, NULL)
};

/* object. */
GJS_OBJECT omochao_object_05 = {
#include "assets/stg42D/omochao_object_05.inc"
    omochao_object_05_fields_0(&sonic_vs_shadow_final_omochao_models_model_14, NULL, &sonic_vs_shadow_final_omochao_models_object)
};

/* positions. */
NJS_POINT3 sonic_vs_shadow_final_omochao_models_positions_07[40] = {
ASSET_sonic_vs_shadow_final_omochao_models_positions_07
};

/* normals. */
NJS_VECTOR sonic_vs_shadow_final_omochao_models_vectors_07[40] = {
ASSET_sonic_vs_shadow_final_omochao_models_vectors_07
};

/* colors. */
NJS_TEX sonic_vs_shadow_final_omochao_models_uvs_07[158] = {
ASSET_sonic_vs_shadow_final_omochao_models_uvs_07
};

/* attribute_array. */
GJS_ARRAY sonic_vs_shadow_final_omochao_models_16_vertex_arrays[4] = {
#include "assets/stg42D/sonic_vs_shadow_final_omochao_models_16_vertex_arrays.inc"
    { sonic_vs_shadow_final_omochao_models_16_vertex_arrays_fields_0(sonic_vs_shadow_final_omochao_models_positions_07) },
    { sonic_vs_shadow_final_omochao_models_16_vertex_arrays_fields_1(sonic_vs_shadow_final_omochao_models_vectors_07) },
    { sonic_vs_shadow_final_omochao_models_16_vertex_arrays_fields_2(sonic_vs_shadow_final_omochao_models_uvs_07) },
    { sonic_vs_shadow_final_omochao_models_16_vertex_arrays_fields_3(NULL) },
};

/* materials. */
GJS_MATERIAL sonic_vs_shadow_final_omochao_models_materials_07[10] = {
ASSET_sonic_vs_shadow_final_omochao_models_materials_07
};

/* materials. */
GJS_MATERIAL sonic_vs_shadow_final_omochao_models_materials_08[2] = {
ASSET_sonic_vs_shadow_final_omochao_models_materials_08
};

/* materials. */
GJS_MATERIAL sonic_vs_shadow_final_omochao_models_materials_09[2] = {
ASSET_sonic_vs_shadow_final_omochao_models_materials_09
};

/* gx_displaylist. */
Uint8 sonic_vs_shadow_final_omochao_models_16_opaque_mesh_sets_display_list[128] __attribute__((aligned(32))) = {
ASSET_sonic_vs_shadow_final_omochao_models_16_opaque_mesh_sets_display_list
};

/* gx_displaylist. */
Uint8 sonic_vs_shadow_final_omochao_models_16_opaque_mesh_sets_display_list_01[320] __attribute__((aligned(32))) = {
ASSET_sonic_vs_shadow_final_omochao_models_16_opaque_mesh_sets_display_list_01
};

/* gx_displaylist. */
Uint8 sonic_vs_shadow_final_omochao_models_16_opaque_mesh_sets_display_list_02[160] __attribute__((aligned(32))) = {
ASSET_sonic_vs_shadow_final_omochao_models_16_opaque_mesh_sets_display_list_02
};

/* meshsets. */
GJS_MESHSET sonic_vs_shadow_final_omochao_models_16_opaque_mesh_sets[3] = {
#include "assets/stg42D/sonic_vs_shadow_final_omochao_models_16_opaque_mesh_sets.inc"
    { sonic_vs_shadow_final_omochao_models_16_opaque_mesh_sets_fields_0(sonic_vs_shadow_final_omochao_models_materials_07, sonic_vs_shadow_final_omochao_models_16_opaque_mesh_sets_display_list) },
    { sonic_vs_shadow_final_omochao_models_16_opaque_mesh_sets_fields_1(sonic_vs_shadow_final_omochao_models_materials_08, sonic_vs_shadow_final_omochao_models_16_opaque_mesh_sets_display_list_01) },
    { sonic_vs_shadow_final_omochao_models_16_opaque_mesh_sets_fields_2(sonic_vs_shadow_final_omochao_models_materials_09, sonic_vs_shadow_final_omochao_models_16_opaque_mesh_sets_display_list_02) },
};

/* model. */
GJS_MODEL sonic_vs_shadow_final_omochao_models_model_15 = {
#include "assets/stg42D/sonic_vs_shadow_final_omochao_models_model_15.inc"
    sonic_vs_shadow_final_omochao_models_model_15_fields_0(sonic_vs_shadow_final_omochao_models_16_vertex_arrays, NULL, sonic_vs_shadow_final_omochao_models_16_opaque_mesh_sets, NULL)
};

/* object. */
GJS_OBJECT omochao_object_06 = {
#include "assets/stg42D/omoch/ao_object_06.inc"
    ao_object_06_fields_0(&sonic_vs_shadow_final_omochao_models_model_15, &omochao_object_05, &omochao_object_04)
};

/* positions. */
NJS_POINT3 sonic_vs_shadow_final_omochao_models_positions_08[17] = {
ASSET_sonic_vs_shadow_final_omochao_models_positions_08
};

/* normals. */
NJS_VECTOR sonic_vs_shadow_final_omochao_models_vectors_08[17] = {
ASSET_sonic_vs_shadow_final_omochao_models_vectors_08
};

/* colors. */
NJS_TEX sonic_vs_shadow_final_omochao_models_uvs_08[39] = {
ASSET_sonic_vs_shadow_final_omochao_models_uvs_08
};

/* attribute_array. */
GJS_ARRAY sonic_vs_shadow_final_omochao_models_17_vertex_arrays[4] = {
#include "assets/stg42D/sonic_vs_shadow_final_omochao_models_17_vertex_arrays.inc"
    { sonic_vs_shadow_final_omochao_models_17_vertex_arrays_fields_0(sonic_vs_shadow_final_omochao_models_positions_08) },
    { sonic_vs_shadow_final_omochao_models_17_vertex_arrays_fields_1(sonic_vs_shadow_final_omochao_models_vectors_08) },
    { sonic_vs_shadow_final_omochao_models_17_vertex_arrays_fields_2(sonic_vs_shadow_final_omochao_models_uvs_08) },
    { sonic_vs_shadow_final_omochao_models_17_vertex_arrays_fields_3(NULL) },
};

/* materials. */
GJS_MATERIAL sonic_vs_shadow_final_omochao_models_materials_10[10] = {
ASSET_sonic_vs_shadow_final_omochao_models_materials_10
};

/* gx_displaylist. */
Uint8 sonic_vs_shadow_final_omochao_models_17_opaque_mesh_sets_display_list[160] __attribute__((aligned(32))) = {
ASSET_sonic_vs_shadow_final_omochao_models_17_opaque_mesh_sets_display_list
};

/* meshsets. */
GJS_MESHSET sonic_vs_shadow_final_omochao_models_17_opaque_mesh_sets[1] = {
#include "assets/stg42D/sonic_vs_shadow_final_omochao_models_17_opaque_mesh_sets.inc"
    { sonic_vs_shadow_final_omochao_models_17_opaque_mesh_sets_fields_0(sonic_vs_shadow_final_omochao_models_materials_10, sonic_vs_shadow_final_omochao_models_17_opaque_mesh_sets_display_list) },
};

/* model. */
GJS_MODEL sonic_vs_shadow_final_omochao_models_model_16 = {
#include "assets/stg42D/sonic_vs_shadow_final_omochao_models_model_16.inc"
    sonic_vs_shadow_final_omochao_models_model_16_fields_0(sonic_vs_shadow_final_omochao_models_17_vertex_arrays, NULL, sonic_vs_shadow_final_omochao_models_17_opaque_mesh_sets, NULL)
};

/* object. */
GJS_OBJECT omochao_object_07 = {
#include "assets/stg42D/omochao_object_07.inc"
    omochao_object_07_fields_0(&sonic_vs_shadow_final_omochao_models_model_16, NULL, &omochao_object_06)
};

/* positions. */
NJS_POINT3 sonic_vs_shadow_final_omochao_models_positions_09[22] = {
ASSET_sonic_vs_shadow_final_omochao_models_positions_09
};

/* normals. */
NJS_VECTOR sonic_vs_shadow_final_omochao_models_vectors_09[22] = {
ASSET_sonic_vs_shadow_final_omochao_models_vectors_09
};

/* colors. */
NJS_TEX sonic_vs_shadow_final_omochao_models_uvs_09[57] = {
ASSET_sonic_vs_shadow_final_omochao_models_uvs_09
};

/* attribute_array. */
GJS_ARRAY sonic_vs_shadow_final_omochao_models_18_vertex_arrays[4] = {
#include "assets/stg42D/sonic_vs_shadow_final_omochao_models_18_vertex_arrays.inc"
    { sonic_vs_shadow_final_omochao_models_18_vertex_arrays_fields_0(sonic_vs_shadow_final_omochao_models_positions_09) },
    { sonic_vs_shadow_final_omochao_models_18_vertex_arrays_fields_1(sonic_vs_shadow_final_omochao_models_vectors_09) },
    { sonic_vs_shadow_final_omochao_models_18_vertex_arrays_fields_2(sonic_vs_shadow_final_omochao_models_uvs_09) },
    { sonic_vs_shadow_final_omochao_models_18_vertex_arrays_fields_3(NULL) },
};

/* materials. */
GJS_MATERIAL sonic_vs_shadow_final_omochao_models_materials_11[10] = {
ASSET_sonic_vs_shadow_final_omochao_models_materials_11
};

/* gx_displaylist. */
Uint8 sonic_vs_shadow_final_omochao_models_18_opaque_mesh_sets_display_list[224] __attribute__((aligned(32))) = {
ASSET_sonic_vs_shadow_final_omochao_models_18_opaque_mesh_sets_display_list
};

/* meshsets. */
GJS_MESHSET sonic_vs_shadow_final_omochao_models_18_opaque_mesh_sets[1] = {
#include "assets/stg42D/sonic_vs_shadow_final_omochao_models_18_opaque_mesh_sets.inc"
    { sonic_vs_shadow_final_omochao_models_18_opaque_mesh_sets_fields_0(sonic_vs_shadow_final_omochao_models_materials_11, sonic_vs_shadow_final_omochao_models_18_opaque_mesh_sets_display_list) },
};

/* model. */
GJS_MODEL sonic_vs_shadow_final_omochao_models_model_17 = {
#include "assets/stg42D/sonic_vs_shadow_final_omochao_models_model_17.inc"
    sonic_vs_shadow_final_omochao_models_model_17_fields_0(sonic_vs_shadow_final_omochao_models_18_vertex_arrays, NULL, sonic_vs_shadow_final_omochao_models_18_opaque_mesh_sets, NULL)
};

/* object. */
GJS_OBJECT omochao_object_08 = {
#include "assets/stg42D/omochao_object_08.inc"
    omochao_object_08_fields_0(&sonic_vs_shadow_final_omochao_models_model_17, &omochao_object_07, NULL)
};

Float omochao_float_01 =
ASSET_omochao_float_01
;

Float omochao_float_02 =
ASSET_omochao_float_02
;

Float omochao_float_03 =
ASSET_omochao_float_03
;

u32 omochao_unsigned_word_01 =
ASSET_omochao_unsigned_word_01
;

u32 omochao_unsigned_word_02 =
ASSET_omochao_unsigned_word_02
;

u32 omochao_unsigned_word_03 =
ASSET_omochao_unsigned_word_03
;

u32 omochao_unsigned_word_04 =
ASSET_omochao_unsigned_word_04
;

Float omochao_float_04 =
ASSET_omochao_float_04
;

Float omochao_float_05 =
ASSET_omochao_float_05
;

Float omochao_float_06 =
ASSET_omochao_float_06
;

Float omochao_float_07 =
ASSET_omochao_float_07
;

#include "samt/sonic/c_colli/ccl_info.h"
/* Original mutable ribbon parameters; the texture-list member is identified by its relocation. */
#include <STAGE/stg17_mission_street/omochao_ribbon.h>
/* Runtime registry view shared by the existing model consumer; +8 role is unknown. */
#include <common/model_render_info.h>
extern NJS_TEXLIST sonic_vs_shadow_final_spark_fog_and_flutter_texture_list;
#include <MAIN/particle_textures_api.h>
char sonic_vs_shadow_final_omochao_models_sikake_24_64_name[13] = {
ASSET_sonic_vs_shadow_final_omochao_models_sikake_24_64_name
};
NJS_TEXNAME sonic_vs_shadow_final_omochao_models_texture_names[1] = {
#include "assets/stg42D/sonic_vs_shadow_final_omochao_models_texture_names.inc"
    { sonic_vs_shadow_final_omochao_models_texture_names_fields_0(sonic_vs_shadow_final_omochao_models_sikake_24_64_name) },
};
NJS_TEXLIST sonic_vs_shadow_final_omochao_models_texture_list = {
#include "assets/stg42D/sonic_vs_shadow_final_omochao_models_texture_list.inc"
    sonic_vs_shadow_final_omochao_models_texture_list_fields_0(sonic_vs_shadow_final_omochao_models_texture_names)
};
ActorRibbonConfig omochao_ribbon_config = {
#include "assets/stg42D/omochao_ribbon_config.inc"
    omochao_ribbon_config_fields_0(&sonic_vs_shadow_final_omochao_models_texture_list)
};
NJS_TEXLIST *sonic_vs_shadow_final_omochao_models_texture_list_table[5] = {
#include "assets/stg42D/sonic_vs_shadow_final_omochao_models_texture_list_table.inc"
    sonic_vs_shadow_final_omochao_models_texture_list_table_fields_0(&OmochaoActorTextureList, &sonic_vs_shadow_final_spark_fog_and_flutter_texture_list, &al_fast_animated_particle_textures, &sonic_vs_shadow_final_omochao_models_texture_list),
};
ModelRenderInfo omochao_render_bindings[9] = {
#include "assets/stg42D/omochao_word_values.inc"
    { omochao_word_values_fields_0(&OmochaoActorTextureList, NULL) },
    { omochao_word_values_fields_1(&OmochaoActorTextureList, NULL) },
    { omochao_word_values_fields_2(&OmochaoActorTextureList, NULL) },
    { omochao_word_values_fields_3(&OmochaoActorTextureList, NULL) },
    { omochao_word_values_fields_4(&OmochaoActorTextureList, NULL) },
    { omochao_word_values_fields_5(&OmochaoActorTextureList, NULL) },
    { omochao_word_values_fields_6(&OmochaoActorTextureList, NULL) },
    { omochao_word_values_fields_7(&OmochaoActorTextureList, NULL) },
    { omochao_word_values_fields_8(&OmochaoActorTextureList, NULL) },
};
Sint32 omochao_signed_word_01=-1;
Sint32 omochao_signed_word_02=-1;
char sonic_vs_shadow_final_omochao_models_mhsys_name[6]= {
ASSET_sonic_vs_shadow_final_omochao_models_mhsys_name
};
Sint32 omochao_signed_word_03[2]={
ASSET_omochao_signed_word_03
};
u32 omochao_signed_word_04=1;
u32 omochao_signed_word_05=5;
Float omochao_float_08=
ASSET_omochao_float_08
;
/* Original Shift-JIS dialogue; ordinary string terminator and following float alignment supply the zero bytes. */
char omochao_characters_01[39] = "\201\165\216\200\201\166\201\151\203\201\203\142\203\132\201\133\203\127\220\335\222\350\202\252\224\315\210\315\212\117\202\310\202\314\202\276\201\152";
Float omochao_float_09=
ASSET_omochao_float_09
;
CCL_INFO omochao_collision_shapes_01[2] = {
ASSET_omochao_collision_shapes_01
};
CCL_INFO omochao_collision_shapes_02[2] = {
ASSET_omochao_collision_shapes_02
};
CCL_INFO omochao_collision_shapes_03[1] = {
ASSET_omochao_collision_shapes_03
};
CCL_INFO omochao_collision_shapes_04[1] = {
ASSET_omochao_collision_shapes_04
};
u32 omochao_unsigned_word_05=
ASSET_omochao_unsigned_word_05
;
