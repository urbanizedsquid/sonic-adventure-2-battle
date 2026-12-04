#include "assets/boss_bigbogyD/omochao_models.inc"

#define CNK_COLOR_WORDS(a, r, g, b) (((a) << 8) | (r)), (((g) << 8) | (b))
#define CNK_VERTEX_UV(index, u, v) (index), (u), (v)
#include "OBJECT/chunk_geometry.h"
/* Ninja Chunk models. */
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
extern char shared_omochao_models_sikake_34_64_label[13];
extern char shared_omochao_models_sikake_35_32_label[13];
extern char shared_omochao_models_sikake_41_32_label[13];
extern NJS_TEXNAME shared_omochao_models_texture_names_1[3];
extern NJS_TEXLIST OmochaoActorTextureList;
extern Sint16 shared_omochao_models_signed_halfwords_1[190];
extern CnkNormalStream14 shared_omochao_models_vertex_commands_1;
extern NJS_CNK_MODEL shared_omochao_models_chunk_model_1;
extern NJS_CNK_OBJECT omochao_chunk_object_01;
extern Sint16 shared_omochao_models_signed_halfwords_2[216];
extern CnkNormalStream16 shared_omochao_models_vertex_commands_2;
extern NJS_CNK_MODEL shared_omochao_models_chunk_model_2;
extern NJS_CNK_OBJECT omochao_chunk_object_02;
extern Sint16 shared_omochao_models_signed_halfwords_3[190];
extern CnkNormalStream14 shared_omochao_models_vertex_commands_3;
extern NJS_CNK_MODEL shared_omochao_models_chunk_model_3;
extern NJS_CNK_OBJECT omochao_chunk_object_03;
extern Sint16 shared_omochao_models_signed_halfwords_4[216];
extern CnkNormalStream16 shared_omochao_models_vertex_commands_4;
extern NJS_CNK_MODEL shared_omochao_models_chunk_model_4;
extern NJS_CNK_OBJECT omochao_chunk_object_04;
extern Sint16 shared_omochao_models_signed_halfwords_5[46];
extern CnkNormalStream10 shared_omochao_models_vertex_commands_5;
extern NJS_CNK_MODEL shared_omochao_models_chunk_model_5;
extern NJS_CNK_OBJECT omochao_chunk_object_05;
extern Sint16 shared_omochao_models_signed_halfwords_6[100];
extern CnkNormalStream11 shared_omochao_models_vertex_commands_6;
extern NJS_CNK_MODEL shared_omochao_models_chunk_model_6;
extern NJS_CNK_OBJECT omochao_chunk_object_06;
extern Sint16 shared_omochao_models_signed_halfwords_7[548];
extern CnkNormalStream40 shared_omochao_models_vertex_commands_7;
extern NJS_CNK_MODEL shared_omochao_models_chunk_model_7;
extern NJS_CNK_OBJECT omochao_chunk_object_07;
extern Sint16 shared_omochao_models_signed_halfwords_8[138];
extern CnkNormalStream17 shared_omochao_models_vertex_commands_8;
extern NJS_CNK_MODEL shared_omochao_models_chunk_model_8;
extern NJS_CNK_OBJECT omochao_chunk_object_08;
extern Sint16 shared_omochao_models_signed_halfwords_9[194];
extern CnkNormalStream22 shared_omochao_models_vertex_commands_9;
extern NJS_CNK_MODEL shared_omochao_models_chunk_model_9;
extern NJS_CNK_OBJECT omochao_chunk_object_09;

/* String. */
char shared_omochao_models_sikake_34_64_label[13] = {
ASSET_shared_omochao_models_sikake_34_64_label
};

/* String. */
char shared_omochao_models_sikake_35_32_label[13] = {
ASSET_shared_omochao_models_sikake_35_32_label
};

/* String. */
char shared_omochao_models_sikake_41_32_label[13] = {
ASSET_shared_omochao_models_sikake_41_32_label
};

/* Texture names. */
NJS_TEXNAME shared_omochao_models_texture_names_1[3] = {
#include "assets/boss_bigbogyD/shared_omochao_models_texture_names_1.inc"
    { shared_omochao_models_texture_names_1_fields_0(shared_omochao_models_sikake_34_64_label) },
    { shared_omochao_models_texture_names_1_fields_1(shared_omochao_models_sikake_35_32_label) },
    { shared_omochao_models_texture_names_1_fields_2(shared_omochao_models_sikake_41_32_label) },
};

/* Texture list. */
NJS_TEXLIST OmochaoActorTextureList = {
#include "assets/boss_bigbogyD/OmochaoActorTextureList.inc"
    OmochaoActorTextureList_fields_0(shared_omochao_models_texture_names_1)
};

/* Chunk polygons. */
Sint16 shared_omochao_models_signed_halfwords_1[190] = {
ASSET_shared_omochao_models_signed_halfwords_1
};

/* Chunk vertices. */
CnkNormalStream14 shared_omochao_models_vertex_commands_1 = {
ASSET_shared_omochao_models_vertex_commands_1
};

/* Model. */
NJS_CNK_MODEL shared_omochao_models_chunk_model_1 = {
#include "assets/boss_bigbogyD/shared_omochao_models_chunk_model_1.inc"
    shared_omochao_models_chunk_model_1_fields_0((Sint32*)&shared_omochao_models_vertex_commands_1, shared_omochao_models_signed_halfwords_1)
};

/* Object. */
NJS_CNK_OBJECT omochao_chunk_object_01 = {
#include "assets/boss_bigbogyD/omochao_chunk_object_01.inc"
    omochao_chunk_object_01_fields_0(&shared_omochao_models_chunk_model_1, NULL, NULL)
};

/* Chunk polygons. */
Sint16 shared_omochao_models_signed_halfwords_2[216] = {
ASSET_shared_omochao_models_signed_halfwords_2
};

/* Chunk vertices. */
CnkNormalStream16 shared_omochao_models_vertex_commands_2 = {
ASSET_shared_omochao_models_vertex_commands_2
};

/* Model. */
NJS_CNK_MODEL shared_omochao_models_chunk_model_2 = {
#include "assets/boss_bigbogyD/shared_omochao_models_chunk_model_2.inc"
    shared_omochao_models_chunk_model_2_fields_0((Sint32*)&shared_omochao_models_vertex_commands_2, shared_omochao_models_signed_halfwords_2)
};

/* Object. */
NJS_CNK_OBJECT omochao_chunk_object_02 = {
#include "assets/boss_bigbogyD/o/mochao_chunk_object_02.inc"
    mochao_chunk_object_02_fields_0(&shared_omochao_models_chunk_model_2, &omochao_chunk_object_01)
};

/* Chunk polygons. */
Sint16 shared_omochao_models_signed_halfwords_3[190] = {
ASSET_shared_omochao_models_signed_halfwords_3
};

/* Chunk vertices. */
CnkNormalStream14 shared_omochao_models_vertex_commands_3 = {
ASSET_shared_omochao_models_vertex_commands_3
};

/* Model. */
NJS_CNK_MODEL shared_omochao_models_chunk_model_3 = {
#include "assets/boss_bigbogyD/shared_omochao_models_chunk_model_3.inc"
    shared_omochao_models_chunk_model_3_fields_0((Sint32*)&shared_omochao_models_vertex_commands_3, shared_omochao_models_signed_halfwords_3)
};

/* Object. */
NJS_CNK_OBJECT omochao_chunk_object_03 = {
#include "assets/boss_bigbogyD/omochao_chunk_object_03.inc"
    omochao_chunk_object_03_fields_0(&shared_omochao_models_chunk_model_3, NULL, &omochao_chunk_object_02)
};

/* Chunk polygons. */
Sint16 shared_omochao_models_signed_halfwords_4[216] = {
ASSET_shared_omochao_models_signed_halfwords_4
};

/* Chunk vertices. */
CnkNormalStream16 shared_omochao_models_vertex_commands_4 = {
ASSET_shared_omochao_models_vertex_commands_4
};

/* Model. */
NJS_CNK_MODEL shared_omochao_models_chunk_model_4 = {
#include "assets/boss_bigbogyD/shared_omochao_models_chunk_model_4.inc"
    shared_omochao_models_chunk_model_4_fields_0((Sint32*)&shared_omochao_models_vertex_commands_4, shared_omochao_models_signed_halfwords_4)
};

/* Object. */
NJS_CNK_OBJECT omochao_chunk_object_04 = {
#include "assets/boss_bigbogyD/o/mochao_chunk_object_04.inc"
    mochao_chunk_object_04_fields_0(&shared_omochao_models_chunk_model_4, &omochao_chunk_object_03)
};

/* Chunk polygons. */
Sint16 shared_omochao_models_signed_halfwords_5[46] = {
ASSET_shared_omochao_models_signed_halfwords_5
};

/* Chunk vertices. */
CnkNormalStream10 shared_omochao_models_vertex_commands_5 = {
ASSET_shared_omochao_models_vertex_commands_5
};

/* Model. */
NJS_CNK_MODEL shared_omochao_models_chunk_model_5 = {
#include "assets/boss_bigbogyD/shared_omochao_models_chunk_model_5.inc"
    shared_omochao_models_chunk_model_5_fields_0((Sint32*)&shared_omochao_models_vertex_commands_5, shared_omochao_models_signed_halfwords_5)
};

/* Object. */
NJS_CNK_OBJECT omochao_chunk_object_05 = {
#include "assets/boss_bigbogyD/omochao_chunk_object_05.inc"
    omochao_chunk_object_05_fields_0(&shared_omochao_models_chunk_model_5, NULL, NULL)
};

/* Chunk polygons. */
Sint16 shared_omochao_models_signed_halfwords_6[100] = {
ASSET_shared_omochao_models_signed_halfwords_6
};

/* Chunk vertices. */
CnkNormalStream11 shared_omochao_models_vertex_commands_6 = {
ASSET_shared_omochao_models_vertex_commands_6
};

/* Model. */
NJS_CNK_MODEL shared_omochao_models_chunk_model_6 = {
#include "assets/boss_bigbogyD/shared_omochao_models_chunk_model_6.inc"
    shared_omochao_models_chunk_model_6_fields_0((Sint32*)&shared_omochao_models_vertex_commands_6, shared_omochao_models_signed_halfwords_6)
};

/* Object. */
NJS_CNK_OBJECT omochao_chunk_object_06 = {
#include "assets/boss_bigbogyD/omochao_chunk_object_06.inc"
    omochao_chunk_object_06_fields_0(&shared_omochao_models_chunk_model_6, NULL, &omochao_chunk_object_05)
};

/* Chunk polygons. */
Sint16 shared_omochao_models_signed_halfwords_7[548] = {
ASSET_shared_omochao_models_signed_halfwords_7
};

/* Chunk vertices. */
CnkNormalStream40 shared_omochao_models_vertex_commands_7 = {
ASSET_shared_omochao_models_vertex_commands_7
};

/* Model. */
NJS_CNK_MODEL shared_omochao_models_chunk_model_7 = {
#include "assets/boss_bigbogyD/shared_omochao_models_chunk_model_7.inc"
    shared_omochao_models_chunk_model_7_fields_0((Sint32*)&shared_omochao_models_vertex_commands_7, shared_omochao_models_signed_halfwords_7)
};

/* Object. */
NJS_CNK_OBJECT omochao_chunk_object_07 = {
#include "assets/boss_bigbogyD/omochao_chunk/object_07.inc"
    object_07_fields_0(&shared_omochao_models_chunk_model_7, &omochao_chunk_object_06, &omochao_chunk_object_04)
};

/* Chunk polygons. */
Sint16 shared_omochao_models_signed_halfwords_8[138] = {
ASSET_shared_omochao_models_signed_halfwords_8
};

/* Chunk vertices. */
CnkNormalStream17 shared_omochao_models_vertex_commands_8 = {
ASSET_shared_omochao_models_vertex_commands_8
};

/* Model. */
NJS_CNK_MODEL shared_omochao_models_chunk_model_8 = {
#include "assets/boss_bigbogyD/shared_omochao_models_chunk_model_8.inc"
    shared_omochao_models_chunk_model_8_fields_0((Sint32*)&shared_omochao_models_vertex_commands_8, shared_omochao_models_signed_halfwords_8)
};

/* Object. */
NJS_CNK_OBJECT omochao_chunk_object_08 = {
#include "assets/boss_bigbogyD/omochao_chunk_object_08.inc"
    omochao_chunk_object_08_fields_0(&shared_omochao_models_chunk_model_8, NULL, &omochao_chunk_object_07)
};

/* Chunk polygons. */
Sint16 shared_omochao_models_signed_halfwords_9[194] = {
ASSET_shared_omochao_models_signed_halfwords_9
};

/* Chunk vertices. */
CnkNormalStream22 shared_omochao_models_vertex_commands_9 = {
ASSET_shared_omochao_models_vertex_commands_9
};

/* Model. */
NJS_CNK_MODEL shared_omochao_models_chunk_model_9 = {
#include "assets/boss_bigbogyD/shared_omochao_models_chunk_model_9.inc"
    shared_omochao_models_chunk_model_9_fields_0((Sint32*)&shared_omochao_models_vertex_commands_9, shared_omochao_models_signed_halfwords_9)
};

/* Object. */
NJS_CNK_OBJECT omochao_chunk_object_09 = {
#include "assets/boss_bigbogyD/omochao_chunk_object_09.inc"
    omochao_chunk_object_09_fields_0(&shared_omochao_models_chunk_model_9, &omochao_chunk_object_08, NULL)
};

/* Ginja scene assets. */
#include "sa2b_types.h"
#include "samt/ninja/gjmodel.h"
#define GX_PRIMITIVE(command,count) command, ((count)>>8)&255, (count)&255
#define GX_INDEX3(position,normal,uv) position,normal,uv
extern NJS_POINT3 shared_omochao_models_points_1[14];
extern NJS_VECTOR shared_omochao_models_vectors_1[14];
extern NJS_TEX shared_omochao_models_texcoords_1[54];
extern GJS_ARRAY shared_omochao_models_vertex_arrays_1[4];
extern GJS_MATERIAL shared_omochao_models_ginja_materials_1[10];
extern Uint8 shared_omochao_models_bytes_1[224];
extern GJS_MESHSET shared_omochao_models_mesh_sets_1[1];
extern GJS_MODEL shared_omochao_models_ginja_model_1;
extern GJS_OBJECT omochao_object_01;
extern NJS_POINT3 shared_omochao_models_points_2[16];
extern NJS_VECTOR shared_omochao_models_vectors_2[16];
extern NJS_TEX shared_omochao_models_texcoords_2[62];
extern GJS_ARRAY shared_omochao_models_vertex_arrays_2[4];
extern GJS_MATERIAL shared_omochao_models_ginja_materials_2[10];
extern Uint8 shared_omochao_models_bytes_2[256];
extern GJS_MESHSET shared_omochao_models_mesh_sets_2[1];
extern GJS_MODEL shared_omochao_models_ginja_model_2;
extern GJS_OBJECT omochao_object_02;
extern NJS_POINT3 shared_omochao_models_points_3[14];
extern NJS_VECTOR shared_omochao_models_vectors_3[14];
extern NJS_TEX shared_omochao_models_texcoords_3[54];
extern GJS_ARRAY shared_omochao_models_vertex_arrays_3[4];
extern GJS_MATERIAL shared_omochao_models_ginja_materials_3[10];
extern Uint8 shared_omochao_models_bytes_3[224];
extern GJS_MESHSET shared_omochao_models_mesh_sets_3[1];
extern GJS_MODEL shared_omochao_models_ginja_model_3;
extern GJS_OBJECT omochao_object_03;
extern NJS_POINT3 shared_omochao_models_points_4[16];
extern NJS_VECTOR shared_omochao_models_vectors_4[16];
extern NJS_TEX shared_omochao_models_texcoords_4[62];
extern GJS_ARRAY shared_omochao_models_vertex_arrays_4[4];
extern GJS_MATERIAL shared_omochao_models_ginja_materials_4[10];
extern Uint8 shared_omochao_models_bytes_4[256];
extern GJS_MESHSET shared_omochao_models_mesh_sets_4[1];
extern GJS_MODEL shared_omochao_models_ginja_model_4;
extern GJS_OBJECT omochao_object_04;
extern NJS_POINT3 shared_omochao_models_points_5[10];
extern NJS_VECTOR shared_omochao_models_vectors_5[10];
extern NJS_TEX shared_omochao_models_texcoords_5[10];
extern GJS_ARRAY shared_omochao_models_vertex_arrays_5[4];
extern GJS_MATERIAL shared_omochao_models_ginja_materials_5[10];
extern Uint8 shared_omochao_models_bytes_5[64];
extern GJS_MESHSET shared_omochao_models_mesh_sets_5[1];
extern GJS_MODEL shared_omochao_models_ginja_model_5;
extern GJS_OBJECT shared_omochao_models_ginja_object;
extern NJS_POINT3 shared_omochao_models_points_6[11];
extern NJS_VECTOR shared_omochao_models_vectors_6[11];
extern NJS_TEX shared_omochao_models_texcoords_6[26];
extern GJS_ARRAY shared_omochao_models_vertex_arrays_6[4];
extern GJS_MATERIAL shared_omochao_models_ginja_materials_6[10];
extern Uint8 shared_omochao_models_bytes_6[96];
extern GJS_MESHSET shared_omochao_models_mesh_sets_6[1];
extern GJS_MODEL shared_omochao_models_ginja_model_6;
extern GJS_OBJECT omochao_object_05;
extern NJS_POINT3 shared_omochao_models_points_7[40];
extern NJS_VECTOR shared_omochao_models_vectors_7[40];
extern NJS_TEX shared_omochao_models_texcoords_7[158];
extern GJS_ARRAY shared_omochao_models_vertex_arrays_7[4];
extern GJS_MATERIAL shared_omochao_models_ginja_materials_7[10];
extern GJS_MATERIAL shared_omochao_models_ginja_materials_8[2];
extern GJS_MATERIAL shared_omochao_models_ginja_materials_9[2];
extern Uint8 shared_omochao_models_bytes_7[128];
extern Uint8 shared_omochao_models_bytes_8[320];
extern Uint8 shared_omochao_models_bytes_9[160];
extern GJS_MESHSET shared_omochao_models_mesh_sets_7[3];
extern GJS_MODEL shared_omochao_models_ginja_model_7;
extern GJS_OBJECT omochao_object_06;
extern NJS_POINT3 shared_omochao_models_points_8[17];
extern NJS_VECTOR shared_omochao_models_vectors_8[17];
extern NJS_TEX shared_omochao_models_texcoords_8[39];
extern GJS_ARRAY shared_omochao_models_vertex_arrays_8[4];
extern GJS_MATERIAL shared_omochao_models_ginja_materials_10[10];
extern Uint8 shared_omochao_models_bytes_10[160];
extern GJS_MESHSET shared_omochao_models_mesh_sets_8[1];
extern GJS_MODEL shared_omochao_models_ginja_model_8;
extern GJS_OBJECT omochao_object_07;
extern NJS_POINT3 shared_omochao_models_points_9[22];
extern NJS_VECTOR shared_omochao_models_vectors_9[22];
extern NJS_TEX shared_omochao_models_texcoords_9[57];
extern GJS_ARRAY shared_omochao_models_vertex_arrays_9[4];
extern GJS_MATERIAL shared_omochao_models_ginja_materials_11[10];
extern Uint8 shared_omochao_models_bytes_11[224];
extern GJS_MESHSET shared_omochao_models_mesh_sets_9[1];
extern GJS_MODEL shared_omochao_models_ginja_model_9;
extern GJS_OBJECT omochao_object_08;

/* positions. */
NJS_POINT3 shared_omochao_models_points_1[14] = {
ASSET_shared_omochao_models_points_1
};

/* normals. */
NJS_VECTOR shared_omochao_models_vectors_1[14] = {
ASSET_shared_omochao_models_vectors_1
};

/* colors. */
NJS_TEX shared_omochao_models_texcoords_1[54] = {
ASSET_shared_omochao_models_texcoords_1
};

/* attribute_array. */
GJS_ARRAY shared_omochao_models_vertex_arrays_1[4] = {
#include "assets/boss_bigbogyD/shared_omochao_models_vertex_arrays_1.inc"
    { shared_omochao_models_vertex_arrays_1_fields_0(shared_omochao_models_points_1) },
    { shared_omochao_models_vertex_arrays_1_fields_1(shared_omochao_models_vectors_1) },
    { shared_omochao_models_vertex_arrays_1_fields_2(shared_omochao_models_texcoords_1) },
    { shared_omochao_models_vertex_arrays_1_fields_3(NULL) },
};

/* materials. */
GJS_MATERIAL shared_omochao_models_ginja_materials_1[10] = {
ASSET_shared_omochao_models_ginja_materials_1
};

/* gx_displaylist. */
Uint8 shared_omochao_models_bytes_1[224] __attribute__((aligned(32))) = {
ASSET_shared_omochao_models_bytes_1
};

/* meshsets. */
GJS_MESHSET shared_omochao_models_mesh_sets_1[1] = {
#include "assets/boss_bigbogyD/shared_omochao_models_mesh_sets_1.inc"
    { shared_omochao_models_mesh_sets_1_fields_0(shared_omochao_models_ginja_materials_1, shared_omochao_models_bytes_1) },
};

/* model. */
GJS_MODEL shared_omochao_models_ginja_model_1 = {
#include "assets/boss_bigbogyD/shared_omochao_models_ginja_model_1.inc"
    shared_omochao_models_ginja_model_1_fields_0(shared_omochao_models_vertex_arrays_1, NULL, shared_omochao_models_mesh_sets_1, NULL)
};

/* object. */
GJS_OBJECT omochao_object_01 = {
#include "assets/boss_bigbogyD/omochao_object_01.inc"
    omochao_object_01_fields_0(&shared_omochao_models_ginja_model_1, NULL, NULL)
};

/* positions. */
NJS_POINT3 shared_omochao_models_points_2[16] = {
ASSET_shared_omochao_models_points_2
};

/* normals. */
NJS_VECTOR shared_omochao_models_vectors_2[16] = {
ASSET_shared_omochao_models_vectors_2
};

/* colors. */
NJS_TEX shared_omochao_models_texcoords_2[62] = {
ASSET_shared_omochao_models_texcoords_2
};

/* attribute_array. */
GJS_ARRAY shared_omochao_models_vertex_arrays_2[4] = {
#include "assets/boss_bigbogyD/shared_omochao_models_vertex_arrays_2.inc"
    { shared_omochao_models_vertex_arrays_2_fields_0(shared_omochao_models_points_2) },
    { shared_omochao_models_vertex_arrays_2_fields_1(shared_omochao_models_vectors_2) },
    { shared_omochao_models_vertex_arrays_2_fields_2(shared_omochao_models_texcoords_2) },
    { shared_omochao_models_vertex_arrays_2_fields_3(NULL) },
};

/* materials. */
GJS_MATERIAL shared_omochao_models_ginja_materials_2[10] = {
ASSET_shared_omochao_models_ginja_materials_2
};

/* gx_displaylist. */
Uint8 shared_omochao_models_bytes_2[256] __attribute__((aligned(32))) = {
ASSET_shared_omochao_models_bytes_2
};

/* meshsets. */
GJS_MESHSET shared_omochao_models_mesh_sets_2[1] = {
#include "assets/boss_bigbogyD/shared_omochao_models_mesh_sets_2.inc"
    { shared_omochao_models_mesh_sets_2_fields_0(shared_omochao_models_ginja_materials_2, shared_omochao_models_bytes_2) },
};

/* model. */
GJS_MODEL shared_omochao_models_ginja_model_2 = {
#include "assets/boss_bigbogyD/shared_omochao_models_ginja_model_2.inc"
    shared_omochao_models_ginja_model_2_fields_0(shared_omochao_models_vertex_arrays_2, NULL, shared_omochao_models_mesh_sets_2, NULL)
};

/* object. */
GJS_OBJECT omochao_object_02 = {
#include "assets/boss_bigbogyD/o/mochao_object_02.inc"
    mochao_object_02_fields_0(&shared_omochao_models_ginja_model_2, &omochao_object_01)
};

/* positions. */
NJS_POINT3 shared_omochao_models_points_3[14] = {
ASSET_shared_omochao_models_points_3
};

/* normals. */
NJS_VECTOR shared_omochao_models_vectors_3[14] = {
ASSET_shared_omochao_models_vectors_3
};

/* colors. */
NJS_TEX shared_omochao_models_texcoords_3[54] = {
ASSET_shared_omochao_models_texcoords_3
};

/* attribute_array. */
GJS_ARRAY shared_omochao_models_vertex_arrays_3[4] = {
#include "assets/boss_bigbogyD/shared_omochao_models_vertex_arrays_3.inc"
    { shared_omochao_models_vertex_arrays_3_fields_0(shared_omochao_models_points_3) },
    { shared_omochao_models_vertex_arrays_3_fields_1(shared_omochao_models_vectors_3) },
    { shared_omochao_models_vertex_arrays_3_fields_2(shared_omochao_models_texcoords_3) },
    { shared_omochao_models_vertex_arrays_3_fields_3(NULL) },
};

/* materials. */
GJS_MATERIAL shared_omochao_models_ginja_materials_3[10] = {
ASSET_shared_omochao_models_ginja_materials_3
};

/* gx_displaylist. */
Uint8 shared_omochao_models_bytes_3[224] __attribute__((aligned(32))) = {
ASSET_shared_omochao_models_bytes_3
};

/* meshsets. */
GJS_MESHSET shared_omochao_models_mesh_sets_3[1] = {
#include "assets/boss_bigbogyD/shared_omochao_models_mesh_sets_3.inc"
    { shared_omochao_models_mesh_sets_3_fields_0(shared_omochao_models_ginja_materials_3, shared_omochao_models_bytes_3) },
};

/* model. */
GJS_MODEL shared_omochao_models_ginja_model_3 = {
#include "assets/boss_bigbogyD/shared_omochao_models_ginja_model_3.inc"
    shared_omochao_models_ginja_model_3_fields_0(shared_omochao_models_vertex_arrays_3, NULL, shared_omochao_models_mesh_sets_3, NULL)
};

/* object. */
GJS_OBJECT omochao_object_03 = {
#include "assets/boss_bigbogyD/omochao_object_03.inc"
    omochao_object_03_fields_0(&shared_omochao_models_ginja_model_3, NULL, &omochao_object_02)
};

/* positions. */
NJS_POINT3 shared_omochao_models_points_4[16] = {
ASSET_shared_omochao_models_points_4
};

/* normals. */
NJS_VECTOR shared_omochao_models_vectors_4[16] = {
ASSET_shared_omochao_models_vectors_4
};

/* colors. */
NJS_TEX shared_omochao_models_texcoords_4[62] = {
ASSET_shared_omochao_models_texcoords_4
};

/* attribute_array. */
GJS_ARRAY shared_omochao_models_vertex_arrays_4[4] = {
#include "assets/boss_bigbogyD/shared_omochao_models_vertex_arrays_4.inc"
    { shared_omochao_models_vertex_arrays_4_fields_0(shared_omochao_models_points_4) },
    { shared_omochao_models_vertex_arrays_4_fields_1(shared_omochao_models_vectors_4) },
    { shared_omochao_models_vertex_arrays_4_fields_2(shared_omochao_models_texcoords_4) },
    { shared_omochao_models_vertex_arrays_4_fields_3(NULL) },
};

/* materials. */
GJS_MATERIAL shared_omochao_models_ginja_materials_4[10] = {
ASSET_shared_omochao_models_ginja_materials_4
};

/* gx_displaylist. */
Uint8 shared_omochao_models_bytes_4[256] __attribute__((aligned(32))) = {
ASSET_shared_omochao_models_bytes_4
};

/* meshsets. */
GJS_MESHSET shared_omochao_models_mesh_sets_4[1] = {
#include "assets/boss_bigbogyD/shared_omochao_models_mesh_sets_4.inc"
    { shared_omochao_models_mesh_sets_4_fields_0(shared_omochao_models_ginja_materials_4, shared_omochao_models_bytes_4) },
};

/* model. */
GJS_MODEL shared_omochao_models_ginja_model_4 = {
#include "assets/boss_bigbogyD/shared_omochao_models_ginja_model_4.inc"
    shared_omochao_models_ginja_model_4_fields_0(shared_omochao_models_vertex_arrays_4, NULL, shared_omochao_models_mesh_sets_4, NULL)
};

/* object. */
GJS_OBJECT omochao_object_04 = {
#include "assets/boss_bigbogyD/o/mochao_object_04.inc"
    mochao_object_04_fields_0(&shared_omochao_models_ginja_model_4, &omochao_object_03)
};

/* positions. */
NJS_POINT3 shared_omochao_models_points_5[10] = {
ASSET_shared_omochao_models_points_5
};

/* normals. */
NJS_VECTOR shared_omochao_models_vectors_5[10] = {
ASSET_shared_omochao_models_vectors_5
};

/* colors. */
NJS_TEX shared_omochao_models_texcoords_5[10] = {
ASSET_shared_omochao_models_texcoords_5
};

/* attribute_array. */
GJS_ARRAY shared_omochao_models_vertex_arrays_5[4] = {
#include "assets/boss_bigbogyD/shared_omochao_models_vertex_arrays_5.inc"
    { shared_omochao_models_vertex_arrays_5_fields_0(shared_omochao_models_points_5) },
    { shared_omochao_models_vertex_arrays_5_fields_1(shared_omochao_models_vectors_5) },
    { shared_omochao_models_vertex_arrays_5_fields_2(shared_omochao_models_texcoords_5) },
    { shared_omochao_models_vertex_arrays_5_fields_3(NULL) },
};

/* materials. */
GJS_MATERIAL shared_omochao_models_ginja_materials_5[10] = {
ASSET_shared_omochao_models_ginja_materials_5
};

/* gx_displaylist. */
Uint8 shared_omochao_models_bytes_5[64] __attribute__((aligned(32))) = {
ASSET_shared_omochao_models_bytes_5
};

/* meshsets. */
GJS_MESHSET shared_omochao_models_mesh_sets_5[1] = {
#include "assets/boss_bigbogyD/shared_omochao_models_mesh_sets_5.inc"
    { shared_omochao_models_mesh_sets_5_fields_0(shared_omochao_models_ginja_materials_5, shared_omochao_models_bytes_5) },
};

/* model. */
GJS_MODEL shared_omochao_models_ginja_model_5 = {
#include "assets/boss_bigbogyD/shared_omochao_models_ginja_model_5.inc"
    shared_omochao_models_ginja_model_5_fields_0(shared_omochao_models_vertex_arrays_5, NULL, NULL, shared_omochao_models_mesh_sets_5)
};

/* object. */
GJS_OBJECT shared_omochao_models_ginja_object = {
#include "assets/boss_bigbogyD/shared_omochao_models_ginja_object.inc"
    shared_omochao_models_ginja_object_fields_0(&shared_omochao_models_ginja_model_5, NULL, NULL)
};

/* positions. */
NJS_POINT3 shared_omochao_models_points_6[11] = {
ASSET_shared_omochao_models_points_6
};

/* normals. */
NJS_VECTOR shared_omochao_models_vectors_6[11] = {
ASSET_shared_omochao_models_vectors_6
};

/* colors. */
NJS_TEX shared_omochao_models_texcoords_6[26] = {
ASSET_shared_omochao_models_texcoords_6
};

/* attribute_array. */
GJS_ARRAY shared_omochao_models_vertex_arrays_6[4] = {
#include "assets/boss_bigbogyD/shared_omochao_models_vertex_arrays_6.inc"
    { shared_omochao_models_vertex_arrays_6_fields_0(shared_omochao_models_points_6) },
    { shared_omochao_models_vertex_arrays_6_fields_1(shared_omochao_models_vectors_6) },
    { shared_omochao_models_vertex_arrays_6_fields_2(shared_omochao_models_texcoords_6) },
    { shared_omochao_models_vertex_arrays_6_fields_3(NULL) },
};

/* materials. */
GJS_MATERIAL shared_omochao_models_ginja_materials_6[10] = {
ASSET_shared_omochao_models_ginja_materials_6
};

/* gx_displaylist. */
Uint8 shared_omochao_models_bytes_6[96] __attribute__((aligned(32))) = {
ASSET_shared_omochao_models_bytes_6
};

/* meshsets. */
GJS_MESHSET shared_omochao_models_mesh_sets_6[1] = {
#include "assets/boss_bigbogyD/shared_omochao_models_mesh_sets_6.inc"
    { shared_omochao_models_mesh_sets_6_fields_0(shared_omochao_models_ginja_materials_6, shared_omochao_models_bytes_6) },
};

/* model. */
GJS_MODEL shared_omochao_models_ginja_model_6 = {
#include "assets/boss_bigbogyD/shared_omochao_models_ginja_model_6.inc"
    shared_omochao_models_ginja_model_6_fields_0(shared_omochao_models_vertex_arrays_6, NULL, shared_omochao_models_mesh_sets_6, NULL)
};

/* object. */
GJS_OBJECT omochao_object_05 = {
#include "assets/boss_bigbogyD/omochao_object_05.inc"
    omochao_object_05_fields_0(&shared_omochao_models_ginja_model_6, NULL, &shared_omochao_models_ginja_object)
};

/* positions. */
NJS_POINT3 shared_omochao_models_points_7[40] = {
ASSET_shared_omochao_models_points_7
};

/* normals. */
NJS_VECTOR shared_omochao_models_vectors_7[40] = {
ASSET_shared_omochao_models_vectors_7
};

/* colors. */
NJS_TEX shared_omochao_models_texcoords_7[158] = {
ASSET_shared_omochao_models_texcoords_7
};

/* attribute_array. */
GJS_ARRAY shared_omochao_models_vertex_arrays_7[4] = {
#include "assets/boss_bigbogyD/shared_omochao_models_vertex_arrays_7.inc"
    { shared_omochao_models_vertex_arrays_7_fields_0(shared_omochao_models_points_7) },
    { shared_omochao_models_vertex_arrays_7_fields_1(shared_omochao_models_vectors_7) },
    { shared_omochao_models_vertex_arrays_7_fields_2(shared_omochao_models_texcoords_7) },
    { shared_omochao_models_vertex_arrays_7_fields_3(NULL) },
};

/* materials. */
GJS_MATERIAL shared_omochao_models_ginja_materials_7[10] = {
ASSET_shared_omochao_models_ginja_materials_7
};

/* materials. */
GJS_MATERIAL shared_omochao_models_ginja_materials_8[2] = {
ASSET_shared_omochao_models_ginja_materials_8
};

/* materials. */
GJS_MATERIAL shared_omochao_models_ginja_materials_9[2] = {
ASSET_shared_omochao_models_ginja_materials_9
};

/* gx_displaylist. */
Uint8 shared_omochao_models_bytes_7[128] __attribute__((aligned(32))) = {
ASSET_shared_omochao_models_bytes_7
};

/* gx_displaylist. */
Uint8 shared_omochao_models_bytes_8[320] __attribute__((aligned(32))) = {
ASSET_shared_omochao_models_bytes_8
};

/* gx_displaylist. */
Uint8 shared_omochao_models_bytes_9[160] __attribute__((aligned(32))) = {
ASSET_shared_omochao_models_bytes_9
};

/* meshsets. */
GJS_MESHSET shared_omochao_models_mesh_sets_7[3] = {
#include "assets/boss_bigbogyD/shared_omochao_models_mesh_sets_7.inc"
    { shared_omochao_models_mesh_sets_7_fields_0(shared_omochao_models_ginja_materials_7, shared_omochao_models_bytes_7) },
    { shared_omochao_models_mesh_sets_7_fields_1(shared_omochao_models_ginja_materials_8, shared_omochao_models_bytes_8) },
    { shared_omochao_models_mesh_sets_7_fields_2(shared_omochao_models_ginja_materials_9, shared_omochao_models_bytes_9) },
};

/* model. */
GJS_MODEL shared_omochao_models_ginja_model_7 = {
#include "assets/boss_bigbogyD/shared_omochao_models_ginja_model_7.inc"
    shared_omochao_models_ginja_model_7_fields_0(shared_omochao_models_vertex_arrays_7, NULL, shared_omochao_models_mesh_sets_7, NULL)
};

/* object. */
GJS_OBJECT omochao_object_06 = {
#include "assets/boss_bigbogyD/o/mochao_object_06.inc"
    mochao_object_06_fields_0(&shared_omochao_models_ginja_model_7, &omochao_object_05, &omochao_object_04)
};

/* positions. */
NJS_POINT3 shared_omochao_models_points_8[17] = {
ASSET_shared_omochao_models_points_8
};

/* normals. */
NJS_VECTOR shared_omochao_models_vectors_8[17] = {
ASSET_shared_omochao_models_vectors_8
};

/* colors. */
NJS_TEX shared_omochao_models_texcoords_8[39] = {
ASSET_shared_omochao_models_texcoords_8
};

/* attribute_array. */
GJS_ARRAY shared_omochao_models_vertex_arrays_8[4] = {
#include "assets/boss_bigbogyD/shared_omochao_models_vertex_arrays_8.inc"
    { shared_omochao_models_vertex_arrays_8_fields_0(shared_omochao_models_points_8) },
    { shared_omochao_models_vertex_arrays_8_fields_1(shared_omochao_models_vectors_8) },
    { shared_omochao_models_vertex_arrays_8_fields_2(shared_omochao_models_texcoords_8) },
    { shared_omochao_models_vertex_arrays_8_fields_3(NULL) },
};

/* materials. */
GJS_MATERIAL shared_omochao_models_ginja_materials_10[10] = {
ASSET_shared_omochao_models_ginja_materials_10
};

/* gx_displaylist. */
Uint8 shared_omochao_models_bytes_10[160] __attribute__((aligned(32))) = {
ASSET_shared_omochao_models_bytes_10
};

/* meshsets. */
GJS_MESHSET shared_omochao_models_mesh_sets_8[1] = {
#include "assets/boss_bigbogyD/shared_omochao_models_mesh_sets_8.inc"
    { shared_omochao_models_mesh_sets_8_fields_0(shared_omochao_models_ginja_materials_10, shared_omochao_models_bytes_10) },
};

/* model. */
GJS_MODEL shared_omochao_models_ginja_model_8 = {
#include "assets/boss_bigbogyD/shared_omochao_models_ginja_model_8.inc"
    shared_omochao_models_ginja_model_8_fields_0(shared_omochao_models_vertex_arrays_8, NULL, shared_omochao_models_mesh_sets_8, NULL)
};

/* object. */
GJS_OBJECT omochao_object_07 = {
#include "assets/boss_bigbogyD/omochao_object_07.inc"
    omochao_object_07_fields_0(&shared_omochao_models_ginja_model_8, NULL, &omochao_object_06)
};

/* positions. */
NJS_POINT3 shared_omochao_models_points_9[22] = {
ASSET_shared_omochao_models_points_9
};

/* normals. */
NJS_VECTOR shared_omochao_models_vectors_9[22] = {
ASSET_shared_omochao_models_vectors_9
};

/* colors. */
NJS_TEX shared_omochao_models_texcoords_9[57] = {
ASSET_shared_omochao_models_texcoords_9
};

/* attribute_array. */
GJS_ARRAY shared_omochao_models_vertex_arrays_9[4] = {
#include "assets/boss_bigbogyD/shared_omochao_models_vertex_arrays_9.inc"
    { shared_omochao_models_vertex_arrays_9_fields_0(shared_omochao_models_points_9) },
    { shared_omochao_models_vertex_arrays_9_fields_1(shared_omochao_models_vectors_9) },
    { shared_omochao_models_vertex_arrays_9_fields_2(shared_omochao_models_texcoords_9) },
    { shared_omochao_models_vertex_arrays_9_fields_3(NULL) },
};

/* materials. */
GJS_MATERIAL shared_omochao_models_ginja_materials_11[10] = {
ASSET_shared_omochao_models_ginja_materials_11
};

/* gx_displaylist. */
Uint8 shared_omochao_models_bytes_11[224] __attribute__((aligned(32))) = {
ASSET_shared_omochao_models_bytes_11
};

/* meshsets. */
GJS_MESHSET shared_omochao_models_mesh_sets_9[1] = {
#include "assets/boss_bigbogyD/shared_omochao_models_mesh_sets_9.inc"
    { shared_omochao_models_mesh_sets_9_fields_0(shared_omochao_models_ginja_materials_11, shared_omochao_models_bytes_11) },
};

/* model. */
GJS_MODEL shared_omochao_models_ginja_model_9 = {
#include "assets/boss_bigbogyD/shared_omochao_models_ginja_model_9.inc"
    shared_omochao_models_ginja_model_9_fields_0(shared_omochao_models_vertex_arrays_9, NULL, shared_omochao_models_mesh_sets_9, NULL)
};

/* object. */
GJS_OBJECT omochao_object_08 = {
#include "assets/boss_bigbogyD/omochao_object_08.inc"
    omochao_object_08_fields_0(&shared_omochao_models_ginja_model_9, &omochao_object_07, NULL)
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

Sint32 omochao_unsigned_word_01 =
ASSET_omochao_unsigned_word_01
;

Sint32 omochao_unsigned_word_02 =
ASSET_omochao_unsigned_word_02
;

Sint32 omochao_unsigned_word_03 =
ASSET_omochao_unsigned_word_03
;

Sint32 omochao_unsigned_word_04 =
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
typedef struct {
    Uint32 flags;
    Float widthStart;
    Float widthEnd;
    Uint32 colorStart;
    Uint32 colorEnd;
    NJS_TEXLIST *textures;
    Uint32 textureId;
} ActorRibbonConfig;
/* Runtime registry view shared by the existing model consumer; +8 role is unknown. */
typedef struct {
    Uint32 status;
    NJS_TEXLIST *textures;
    Uint32 runtime08;
    GJS_MODEL *model;
} ActorModelRegistrySlot;
extern NJS_TEXLIST shared_spark_particle_settings_texture_list;
extern NJS_TEXLIST al_fast_animated_particle_textures;
char shared_omochao_models_sikake_24_64_label[13] = {
ASSET_shared_omochao_models_sikake_24_64_label
};
NJS_TEXNAME shared_omochao_models_texture_names_2[1] = {
#include "assets/boss_bigbogyD/shared_omochao_models_texture_names_2.inc"
    { shared_omochao_models_texture_names_2_fields_0(shared_omochao_models_sikake_24_64_label) },
};
NJS_TEXLIST shared_omochao_models_texture_list = {
#include "assets/boss_bigbogyD/shared_omochao_models_texture_list.inc"
    shared_omochao_models_texture_list_fields_0(shared_omochao_models_texture_names_2)
};
ActorRibbonConfig omochao_ribbon_config = {
#include "assets/boss_bigbogyD/omochao_ribbon_config.inc"
    omochao_ribbon_config_fields_0(&shared_omochao_models_texture_list)
};
NJS_TEXLIST *shared_omochao_models_texture_lists[5] = {
#include "assets/boss_bigbogyD/shared_omochao_models_resource_payload.inc"
    shared_omochao_models_resource_payload_fields_0(&OmochaoActorTextureList, &shared_spark_particle_settings_texture_list, &al_fast_animated_particle_textures, &shared_omochao_models_texture_list),
};
ActorModelRegistrySlot omochao_render_bindings[9] = {
#include "assets/boss_bigbogyD/omochao_word_values.inc"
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
char shared_omochao_models_mhsys_text[6]= {
ASSET_shared_omochao_models_mhsys_text
};
Sint32 omochao_signed_word_03[2]={
ASSET_omochao_signed_word_03
};
Sint32 omochao_signed_word_04=1;
Sint32 omochao_signed_word_05=5;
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
Sint32 omochao_unsigned_word_05=
ASSET_omochao_unsigned_word_05
;
