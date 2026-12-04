#include "assets/stg04D/white_jungle_stage_ginja.inc"

#include "samt/core.h"
#include "samt/ninja/njchunk.h"
#include "samt/ninja/njtexture.h"
#include "samt/ninja/gjmodel.h"

#include <OBJECT/chunk_geometry.h>




size_assert(CnkNormalVertex, 24);

typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[14];
    Uint32 end;
} CnkNormalStream14;

size_assert(CnkNormalStream14, 348);

typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[16];
    Uint32 end;
} CnkNormalStream16;

size_assert(CnkNormalStream16, 396);

typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[10];
    Uint32 end;
} CnkNormalStream10;

size_assert(CnkNormalStream10, 252);

typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[11];
    Uint32 end;
} CnkNormalStream11;

size_assert(CnkNormalStream11, 276);

typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[40];
    Uint32 end;
} CnkNormalStream40;

size_assert(CnkNormalStream40, 972);

typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[17];
    Uint32 end;
} CnkNormalStream17;

size_assert(CnkNormalStream17, 420);

typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[22];
    Uint32 end;
} CnkNormalStream22;

size_assert(CnkNormalStream22, 540);

#define GX_PRIMITIVE(command,count) command, ((count)>>8)&255, (count)&255
extern char white_jungle_sikake_34_64_label_2[13];
extern char white_jungle_sikake_35_32_label_2[13];
extern char white_jungle_sikake_41_32_label_2[13];
extern NJS_TEXNAME white_jungle_stage_texture_names[3];
extern NJS_TEXLIST OmochaoFallbackTextureList;
extern Sint16 white_jungle_stage_resource_signed_halfwords_bank_1[190];
extern CnkNormalStream14 white_jungle_stage_vertex_commands_1;
extern NJS_CNK_MODEL white_jungle_stage_chunk_models_1;
extern NJS_CNK_OBJECT omochao_fallback_dialogue_chunk_object_01;
extern Sint16 white_jungle_stage_resource_signed_halfwords_bank_2[216];
extern CnkNormalStream16 white_jungle_stage_vertex_commands_2;
extern NJS_CNK_MODEL white_jungle_stage_chunk_models_2;
extern NJS_CNK_OBJECT omochao_fallback_dialogue_chunk_object_02;
extern Sint16 white_jungle_stage_resource_signed_halfwords_bank_3[190];
extern CnkNormalStream14 white_jungle_stage_vertex_commands_3;
extern NJS_CNK_MODEL white_jungle_stage_chunk_models_3;
extern NJS_CNK_OBJECT omochao_fallback_dialogue_chunk_object_03;
extern Sint16 white_jungle_stage_resource_signed_halfwords_bank_4[216];
extern CnkNormalStream16 white_jungle_stage_vertex_commands_4;
extern NJS_CNK_MODEL white_jungle_stage_chunk_models_4;
extern NJS_CNK_OBJECT omochao_fallback_dialogue_chunk_object_04;
extern Sint16 white_jungle_stage_resource_signed_halfwords_bank_5[46];
extern CnkNormalStream10 white_jungle_stage_vertex_commands_5;
extern NJS_CNK_MODEL white_jungle_stage_chunk_models_5;
extern NJS_CNK_OBJECT omochao_fallback_dialogue_chunk_object_05;
extern Sint16 white_jungle_stage_resource_signed_halfwords_bank_6[100];
extern CnkNormalStream11 white_jungle_stage_vertex_commands_6;
extern NJS_CNK_MODEL white_jungle_stage_chunk_models_6;
extern NJS_CNK_OBJECT omochao_fallback_dialogue_chunk_object_06;
extern Sint16 white_jungle_stage_resource_signed_halfwords_bank_7[548];
extern CnkNormalStream40 white_jungle_stage_vertex_commands_7;
extern NJS_CNK_MODEL white_jungle_stage_chunk_models_7;
extern NJS_CNK_OBJECT omochao_fallback_dialogue_chunk_object_07;
extern Sint16 white_jungle_stage_resource_signed_halfwords_bank_8[138];
extern CnkNormalStream17 white_jungle_stage_vertex_commands_8;
extern NJS_CNK_MODEL white_jungle_stage_chunk_models_8;
extern NJS_CNK_OBJECT omochao_fallback_dialogue_chunk_object_08;
extern Sint16 white_jungle_stage_resource_signed_halfwords_bank_9[194];
extern CnkNormalStream22 white_jungle_stage_vertex_commands_9;
extern NJS_CNK_MODEL white_jungle_stage_chunk_models_9;
extern NJS_CNK_OBJECT omochao_fallback_dialogue_chunk_object_09;
extern NJS_POINT3 white_jungle_stage_points_1[14];
extern NJS_VECTOR white_jungle_stage_vectors_2[14];
extern NJS_TEX white_jungle_stage_texcoords_1[54];
extern GJS_ARRAY white_jungle_stage_vertex_arrays_1[4];
extern GJS_MATERIAL white_jungle_stage_ginja_materials_1[10];
extern Uint8 white_jungle_stage_resource_bytes_bank_1[224];
extern GJS_MESHSET white_jungle_stage_ginja_mesh_sets_1[1];
extern GJS_MODEL white_jungle_stage_ginja_models_1;
extern GJS_OBJECT omochao_fallback_dialogue_object_01;
extern NJS_POINT3 white_jungle_stage_points_2[16];
extern NJS_VECTOR white_jungle_stage_vectors_3[16];
extern NJS_TEX white_jungle_stage_texcoords_2[62];
extern GJS_ARRAY white_jungle_stage_vertex_arrays_2[4];
extern GJS_MATERIAL white_jungle_stage_ginja_materials_2[10];
extern Uint8 white_jungle_stage_resource_bytes_bank_2[256];
extern GJS_MESHSET white_jungle_stage_ginja_mesh_sets_2[1];
extern GJS_MODEL white_jungle_stage_ginja_models_2;
extern GJS_OBJECT omochao_fallback_dialogue_object_02;
extern NJS_POINT3 white_jungle_stage_points_3[14];
extern NJS_VECTOR white_jungle_stage_vectors_4[14];
extern NJS_TEX white_jungle_stage_texcoords_3[54];
extern GJS_ARRAY white_jungle_stage_vertex_arrays_3[4];
extern GJS_MATERIAL white_jungle_stage_ginja_materials_3[10];
extern Uint8 white_jungle_stage_resource_bytes_bank_3[224];
extern GJS_MESHSET white_jungle_stage_ginja_mesh_sets_3[1];
extern GJS_MODEL white_jungle_stage_ginja_models_3;
extern GJS_OBJECT omochao_fallback_dialogue_object_03;
extern NJS_POINT3 white_jungle_stage_points_4[16];
extern NJS_VECTOR white_jungle_stage_vectors_5[16];
extern NJS_TEX white_jungle_stage_texcoords_4[62];
extern GJS_ARRAY white_jungle_stage_vertex_arrays_4[4];
extern GJS_MATERIAL white_jungle_stage_ginja_materials_4[10];
extern Uint8 white_jungle_stage_resource_bytes_bank_4[256];
extern GJS_MESHSET white_jungle_stage_ginja_mesh_sets_4[1];
extern GJS_MODEL white_jungle_stage_ginja_models_4;
extern GJS_OBJECT omochao_fallback_dialogue_object_04;
extern NJS_POINT3 white_jungle_stage_points_5[10];
extern NJS_VECTOR white_jungle_stage_vectors_6[10];
extern NJS_TEX white_jungle_stage_texcoords_5[10];
extern GJS_ARRAY white_jungle_stage_vertex_arrays_5[4];
extern GJS_MATERIAL white_jungle_stage_ginja_materials_5[10];
extern Uint8 white_jungle_stage_resource_bytes_bank_5[64];
extern GJS_MESHSET white_jungle_stage_ginja_mesh_sets_5[1];
extern GJS_MODEL white_jungle_stage_ginja_models_5;
extern GJS_OBJECT white_jungle_stage_ginja_objects;
extern NJS_POINT3 white_jungle_stage_points_6[11];
extern NJS_VECTOR white_jungle_stage_vectors_7[11];
extern NJS_TEX white_jungle_stage_texcoords_6[26];
extern GJS_ARRAY white_jungle_stage_vertex_arrays_6[4];
extern GJS_MATERIAL white_jungle_stage_ginja_materials_6[10];
extern Uint8 white_jungle_stage_resource_bytes_bank_6[96];
extern GJS_MESHSET white_jungle_stage_ginja_mesh_sets_6[1];
extern GJS_MODEL white_jungle_stage_ginja_models_6;
extern GJS_OBJECT omochao_fallback_dialogue_object_05;
extern NJS_POINT3 white_jungle_stage_points_7[40];
extern NJS_VECTOR white_jungle_stage_vectors_8[40];
extern NJS_TEX white_jungle_stage_texcoords_7[158];
extern GJS_ARRAY white_jungle_stage_vertex_arrays_7[4];
extern GJS_MATERIAL white_jungle_stage_ginja_materials_7[10];
extern GJS_MATERIAL white_jungle_stage_ginja_materials_8[2];
extern GJS_MATERIAL white_jungle_stage_ginja_materials_9[2];
extern Uint8 white_jungle_stage_resource_bytes_bank_7[128];
extern Uint8 white_jungle_stage_resource_bytes_bank_8[320];
extern Uint8 white_jungle_stage_resource_bytes_bank_9[160];
extern GJS_MESHSET white_jungle_stage_ginja_mesh_sets_7[3];
extern GJS_MODEL white_jungle_stage_ginja_models_7;
extern GJS_OBJECT omochao_fallback_dialogue_object_06;
extern NJS_POINT3 white_jungle_stage_points_8[17];
extern NJS_VECTOR white_jungle_stage_vectors_9[17];
extern NJS_TEX white_jungle_stage_texcoords_8[39];
extern GJS_ARRAY white_jungle_stage_vertex_arrays_8[4];
extern GJS_MATERIAL white_jungle_stage_ginja_materials_10[10];
extern Uint8 white_jungle_stage_resource_bytes_bank_10[160];
extern GJS_MESHSET white_jungle_stage_ginja_mesh_sets_8[1];
extern GJS_MODEL white_jungle_stage_ginja_models_8;
extern GJS_OBJECT omochao_fallback_dialogue_object_07;
extern NJS_POINT3 white_jungle_stage_points_9[22];
extern NJS_VECTOR white_jungle_stage_vectors_10[22];
extern NJS_TEX white_jungle_stage_texcoords_9[57];
extern GJS_ARRAY white_jungle_stage_vertex_arrays_9[4];
extern GJS_MATERIAL white_jungle_stage_ginja_materials_11[10];
extern Uint8 white_jungle_stage_resource_bytes_bank_11[224];
extern GJS_MESHSET white_jungle_stage_ginja_mesh_sets_9[1];
extern GJS_MODEL white_jungle_stage_ginja_models_9;
extern GJS_OBJECT omochao_fallback_dialogue_object_08;

char white_jungle_sikake_34_64_label_2[13] __attribute__((aligned(4))) = "sikake_34_64";

char white_jungle_sikake_35_32_label_2[13] __attribute__((aligned(4))) = "sikake_35_32";

char white_jungle_sikake_41_32_label_2[13] __attribute__((aligned(4))) = "sikake_41_32";

NJS_TEXNAME white_jungle_stage_texture_names[3] = {
#include "assets/stg04D/white_jungle_stage_texture_names.inc"
    { white_jungle_stage_texture_names_fields_0(white_jungle_sikake_34_64_label_2) },
    { white_jungle_stage_texture_names_fields_1(white_jungle_sikake_35_32_label_2) },
    { white_jungle_stage_texture_names_fields_2(white_jungle_sikake_41_32_label_2) },
};

NJS_TEXLIST OmochaoFallbackTextureList = {
#include "assets/stg04D/OmochaoFallbackTextureList.inc"
    OmochaoFallbackTextureList_fields_0(white_jungle_stage_texture_names)
};

Sint16 white_jungle_stage_resource_signed_halfwords_bank_1[190] = {
ASSET_white_jungle_stage_resource_signed_halfwords_bank_1
};

CnkNormalStream14 white_jungle_stage_vertex_commands_1 = {
ASSET_white_jungle_stage_vertex_commands_1
};

NJS_CNK_MODEL white_jungle_stage_chunk_models_1 = {
#include "assets/stg04D/white_jungle_stage_chunk_models_1.inc"
    white_jungle_stage_chunk_models_1_fields_0((Sint32*)&white_jungle_stage_vertex_commands_1, white_jungle_stage_resource_signed_halfwords_bank_1)
};

NJS_CNK_OBJECT omochao_fallback_dialogue_chunk_object_01 = {
#include "assets/stg04D/omochao_fallback_dialogue_chunk_object_01.inc"
    omochao_fallback_dialogue_chunk_object_01_fields_0(&white_jungle_stage_chunk_models_1, NULL, NULL)
};

Sint16 white_jungle_stage_resource_signed_halfwords_bank_2[216] = {
ASSET_white_jungle_stage_resource_signed_halfwords_bank_2
};

CnkNormalStream16 white_jungle_stage_vertex_commands_2 = {
ASSET_white_jungle_stage_vertex_commands_2
};

NJS_CNK_MODEL white_jungle_stage_chunk_models_2 = {
#include "assets/stg04D/white_jungle_stage_chunk_models_2.inc"
    white_jungle_stage_chunk_models_2_fields_0((Sint32*)&white_jungle_stage_vertex_commands_2, white_jungle_stage_resource_signed_halfwords_bank_2)
};

NJS_CNK_OBJECT omochao_fallback_dialogue_chunk_object_02 = {
#include "assets/stg04D/omochao_fallback_dialogue_chunk_object_02.inc"
    omochao_fallback_dialogue_chunk_object_02_fields_0(&white_jungle_stage_chunk_models_2, NULL, &omochao_fallback_dialogue_chunk_object_01)
};

Sint16 white_jungle_stage_resource_signed_halfwords_bank_3[190] = {
ASSET_white_jungle_stage_resource_signed_halfwords_bank_3
};

CnkNormalStream14 white_jungle_stage_vertex_commands_3 = {
ASSET_white_jungle_stage_vertex_commands_3
};

NJS_CNK_MODEL white_jungle_stage_chunk_models_3 = {
#include "assets/stg04D/white_jungle_stage_chunk_models_3.inc"
    white_jungle_stage_chunk_models_3_fields_0((Sint32*)&white_jungle_stage_vertex_commands_3, white_jungle_stage_resource_signed_halfwords_bank_3)
};

NJS_CNK_OBJECT omochao_fallback_dialogue_chunk_object_03 = {
#include "assets/stg04D/omochao_fallback_dialogue_chunk_object_03.inc"
    omochao_fallback_dialogue_chunk_object_03_fields_0(&white_jungle_stage_chunk_models_3, NULL, &omochao_fallback_dialogue_chunk_object_02)
};

Sint16 white_jungle_stage_resource_signed_halfwords_bank_4[216] = {
ASSET_white_jungle_stage_resource_signed_halfwords_bank_4
};

CnkNormalStream16 white_jungle_stage_vertex_commands_4 = {
ASSET_white_jungle_stage_vertex_commands_4
};

NJS_CNK_MODEL white_jungle_stage_chunk_models_4 = {
#include "assets/stg04D/white_jungle_stage_chunk_models_4.inc"
    white_jungle_stage_chunk_models_4_fields_0((Sint32*)&white_jungle_stage_vertex_commands_4, white_jungle_stage_resource_signed_halfwords_bank_4)
};

NJS_CNK_OBJECT omochao_fallback_dialogue_chunk_object_04 = {
#include "assets/stg04D/omochao_fallback_dialogue_chunk_object_04.inc"
    omochao_fallback_dialogue_chunk_object_04_fields_0(&white_jungle_stage_chunk_models_4, NULL, &omochao_fallback_dialogue_chunk_object_03)
};

Sint16 white_jungle_stage_resource_signed_halfwords_bank_5[46] = {
ASSET_white_jungle_stage_resource_signed_halfwords_bank_5
};

CnkNormalStream10 white_jungle_stage_vertex_commands_5 = {
ASSET_white_jungle_stage_vertex_commands_5
};

NJS_CNK_MODEL white_jungle_stage_chunk_models_5 = {
#include "assets/stg04D/white_jungle_stage_chunk_models_5.inc"
    white_jungle_stage_chunk_models_5_fields_0((Sint32*)&white_jungle_stage_vertex_commands_5, white_jungle_stage_resource_signed_halfwords_bank_5)
};

NJS_CNK_OBJECT omochao_fallback_dialogue_chunk_object_05 = {
#include "assets/stg04D/omochao_fallback_dialogue_chunk_object_05.inc"
    omochao_fallback_dialogue_chunk_object_05_fields_0(&white_jungle_stage_chunk_models_5, NULL, NULL)
};

Sint16 white_jungle_stage_resource_signed_halfwords_bank_6[100] = {
ASSET_white_jungle_stage_resource_signed_halfwords_bank_6
};

CnkNormalStream11 white_jungle_stage_vertex_commands_6 = {
ASSET_white_jungle_stage_vertex_commands_6
};

NJS_CNK_MODEL white_jungle_stage_chunk_models_6 = {
#include "assets/stg04D/white_jungle_stage_chunk_models_6.inc"
    white_jungle_stage_chunk_models_6_fields_0((Sint32*)&white_jungle_stage_vertex_commands_6, white_jungle_stage_resource_signed_halfwords_bank_6)
};

NJS_CNK_OBJECT omochao_fallback_dialogue_chunk_object_06 = {
#include "assets/stg04D/omochao_fallback_dialogue_chunk_object_06.inc"
    omochao_fallback_dialogue_chunk_object_06_fields_0(&white_jungle_stage_chunk_models_6, NULL, &omochao_fallback_dialogue_chunk_object_05)
};

Sint16 white_jungle_stage_resource_signed_halfwords_bank_7[548] = {
ASSET_white_jungle_stage_resource_signed_halfwords_bank_7
};

CnkNormalStream40 white_jungle_stage_vertex_commands_7 = {
ASSET_white_jungle_stage_vertex_commands_7
};

NJS_CNK_MODEL white_jungle_stage_chunk_models_7 = {
#include "assets/stg04D/white_jungle_stage_chunk_models_7.inc"
    white_jungle_stage_chunk_models_7_fields_0((Sint32*)&white_jungle_stage_vertex_commands_7, white_jungle_stage_resource_signed_halfwords_bank_7)
};

NJS_CNK_OBJECT omochao_fallback_dialogue_chunk_object_07 = {
#include "assets/stg04D/omochao_fallback_dialogue_chunk_object_07.inc"
    omochao_fallback_dialogue_chunk_object_07_fields_0(&white_jungle_stage_chunk_models_7, &omochao_fallback_dialogue_chunk_object_06, &omochao_fallback_dialogue_chunk_object_04)
};

Sint16 white_jungle_stage_resource_signed_halfwords_bank_8[138] = {
ASSET_white_jungle_stage_resource_signed_halfwords_bank_8
};

CnkNormalStream17 white_jungle_stage_vertex_commands_8 = {
ASSET_white_jungle_stage_vertex_commands_8
};

NJS_CNK_MODEL white_jungle_stage_chunk_models_8 = {
#include "assets/stg04D/white_jungle_stage_chunk_models_8.inc"
    white_jungle_stage_chunk_models_8_fields_0((Sint32*)&white_jungle_stage_vertex_commands_8, white_jungle_stage_resource_signed_halfwords_bank_8)
};

NJS_CNK_OBJECT omochao_fallback_dialogue_chunk_object_08 = {
#include "assets/stg04D/omochao_fallback_dialogue_chunk_object_08.inc"
    omochao_fallback_dialogue_chunk_object_08_fields_0(&white_jungle_stage_chunk_models_8, NULL, &omochao_fallback_dialogue_chunk_object_07)
};

Sint16 white_jungle_stage_resource_signed_halfwords_bank_9[194] = {
ASSET_white_jungle_stage_resource_signed_halfwords_bank_9
};

CnkNormalStream22 white_jungle_stage_vertex_commands_9 = {
ASSET_white_jungle_stage_vertex_commands_9
};

NJS_CNK_MODEL white_jungle_stage_chunk_models_9 = {
#include "assets/stg04D/white_jungle_stage_chunk_models_9.inc"
    white_jungle_stage_chunk_models_9_fields_0((Sint32*)&white_jungle_stage_vertex_commands_9, white_jungle_stage_resource_signed_halfwords_bank_9)
};

NJS_CNK_OBJECT omochao_fallback_dialogue_chunk_object_09 = {
#include "assets/stg04D/omochao_fallback_dialogue_chunk_object_09.inc"
    omochao_fallback_dialogue_chunk_object_09_fields_0(&white_jungle_stage_chunk_models_9, &omochao_fallback_dialogue_chunk_object_08, NULL)
};

NJS_POINT3 white_jungle_stage_points_1[14] = {
ASSET_white_jungle_stage_points_1
};

NJS_VECTOR white_jungle_stage_vectors_2[14] = {
ASSET_white_jungle_stage_vectors_2
};

NJS_TEX white_jungle_stage_texcoords_1[54] = {
ASSET_white_jungle_stage_texcoords_1
};

GJS_ARRAY white_jungle_stage_vertex_arrays_1[4] = {
#include "assets/stg04D/white_jungle_stage_vertex_arrays_1.inc"
    { white_jungle_stage_vertex_arrays_1_fields_0(white_jungle_stage_points_1) },
    { white_jungle_stage_vertex_arrays_1_fields_1(white_jungle_stage_vectors_2) },
    { white_jungle_stage_vertex_arrays_1_fields_2(white_jungle_stage_texcoords_1) },
    { white_jungle_stage_vertex_arrays_1_fields_3(NULL) },
};

GJS_MATERIAL white_jungle_stage_ginja_materials_1[10] = {
ASSET_white_jungle_stage_ginja_materials_1
};

#define GX_INDEX111(v0,v1,v2) v0,v1,v2
Uint8 white_jungle_stage_resource_bytes_bank_1[224] __attribute__((aligned(32))) = {
ASSET_white_jungle_stage_resource_bytes_bank_1
};

GJS_MESHSET white_jungle_stage_ginja_mesh_sets_1[1] = {
#include "assets/stg04D/white_jungle_stage_ginja_mesh_sets_1.inc"
    { white_jungle_stage_ginja_mesh_sets_1_fields_0(white_jungle_stage_ginja_materials_1, white_jungle_stage_resource_bytes_bank_1) },
};

GJS_MODEL white_jungle_stage_ginja_models_1 = {
#include "assets/stg04D/white_jungle_stage_ginja_models_1.inc"
    white_jungle_stage_ginja_models_1_fields_0(white_jungle_stage_vertex_arrays_1, NULL, white_jungle_stage_ginja_mesh_sets_1, NULL)
};

GJS_OBJECT omochao_fallback_dialogue_object_01 = {
#include "assets/stg04D/omochao_fallback_dialogue_object_01.inc"
    omochao_fallback_dialogue_object_01_fields_0(&white_jungle_stage_ginja_models_1, NULL, NULL)
};

NJS_POINT3 white_jungle_stage_points_2[16] = {
ASSET_white_jungle_stage_points_2
};

NJS_VECTOR white_jungle_stage_vectors_3[16] = {
ASSET_white_jungle_stage_vectors_3
};

NJS_TEX white_jungle_stage_texcoords_2[62] = {
ASSET_white_jungle_stage_texcoords_2
};

GJS_ARRAY white_jungle_stage_vertex_arrays_2[4] = {
#include "assets/stg04D/white_jungle_stage_vertex_arrays_2.inc"
    { white_jungle_stage_vertex_arrays_2_fields_0(white_jungle_stage_points_2) },
    { white_jungle_stage_vertex_arrays_2_fields_1(white_jungle_stage_vectors_3) },
    { white_jungle_stage_vertex_arrays_2_fields_2(white_jungle_stage_texcoords_2) },
    { white_jungle_stage_vertex_arrays_2_fields_3(NULL) },
};

GJS_MATERIAL white_jungle_stage_ginja_materials_2[10] = {
ASSET_white_jungle_stage_ginja_materials_2
};

Uint8 white_jungle_stage_resource_bytes_bank_2[256] __attribute__((aligned(32))) = {
ASSET_white_jungle_stage_resource_bytes_bank_2
};

GJS_MESHSET white_jungle_stage_ginja_mesh_sets_2[1] = {
#include "assets/stg04D/white_jungle_stage_ginja_mesh_sets_2.inc"
    { white_jungle_stage_ginja_mesh_sets_2_fields_0(white_jungle_stage_ginja_materials_2, white_jungle_stage_resource_bytes_bank_2) },
};

GJS_MODEL white_jungle_stage_ginja_models_2 = {
#include "assets/stg04D/white_jungle_stage_ginja_models_2.inc"
    white_jungle_stage_ginja_models_2_fields_0(white_jungle_stage_vertex_arrays_2, NULL, white_jungle_stage_ginja_mesh_sets_2, NULL)
};

GJS_OBJECT omochao_fallback_dialogue_object_02 = {
#include "assets/stg04D/omochao_fallback_dialogue_object_02.inc"
    omochao_fallback_dialogue_object_02_fields_0(&white_jungle_stage_ginja_models_2, NULL, &omochao_fallback_dialogue_object_01)
};

NJS_POINT3 white_jungle_stage_points_3[14] = {
ASSET_white_jungle_stage_points_3
};

NJS_VECTOR white_jungle_stage_vectors_4[14] = {
ASSET_white_jungle_stage_vectors_4
};

NJS_TEX white_jungle_stage_texcoords_3[54] = {
ASSET_white_jungle_stage_texcoords_3
};

GJS_ARRAY white_jungle_stage_vertex_arrays_3[4] = {
#include "assets/stg04D/white_jungle_stage_vertex_arrays_3.inc"
    { white_jungle_stage_vertex_arrays_3_fields_0(white_jungle_stage_points_3) },
    { white_jungle_stage_vertex_arrays_3_fields_1(white_jungle_stage_vectors_4) },
    { white_jungle_stage_vertex_arrays_3_fields_2(white_jungle_stage_texcoords_3) },
    { white_jungle_stage_vertex_arrays_3_fields_3(NULL) },
};

GJS_MATERIAL white_jungle_stage_ginja_materials_3[10] = {
ASSET_white_jungle_stage_ginja_materials_3
};

Uint8 white_jungle_stage_resource_bytes_bank_3[224] __attribute__((aligned(32))) = {
ASSET_white_jungle_stage_resource_bytes_bank_3
};

GJS_MESHSET white_jungle_stage_ginja_mesh_sets_3[1] = {
#include "assets/stg04D/white_jungle_stage_ginja_mesh_sets_3.inc"
    { white_jungle_stage_ginja_mesh_sets_3_fields_0(white_jungle_stage_ginja_materials_3, white_jungle_stage_resource_bytes_bank_3) },
};

GJS_MODEL white_jungle_stage_ginja_models_3 = {
#include "assets/stg04D/white_jungle_stage_ginja_models_3.inc"
    white_jungle_stage_ginja_models_3_fields_0(white_jungle_stage_vertex_arrays_3, NULL, white_jungle_stage_ginja_mesh_sets_3, NULL)
};

GJS_OBJECT omochao_fallback_dialogue_object_03 = {
#include "assets/stg04D/omochao_fallback_dialogue_object_03.inc"
    omochao_fallback_dialogue_object_03_fields_0(&white_jungle_stage_ginja_models_3, NULL, &omochao_fallback_dialogue_object_02)
};

NJS_POINT3 white_jungle_stage_points_4[16] = {
ASSET_white_jungle_stage_points_4
};

NJS_VECTOR white_jungle_stage_vectors_5[16] = {
ASSET_white_jungle_stage_vectors_5
};

NJS_TEX white_jungle_stage_texcoords_4[62] = {
ASSET_white_jungle_stage_texcoords_4
};

GJS_ARRAY white_jungle_stage_vertex_arrays_4[4] = {
#include "assets/stg04D/white_jungle_stage_vertex_arrays_4.inc"
    { white_jungle_stage_vertex_arrays_4_fields_0(white_jungle_stage_points_4) },
    { white_jungle_stage_vertex_arrays_4_fields_1(white_jungle_stage_vectors_5) },
    { white_jungle_stage_vertex_arrays_4_fields_2(white_jungle_stage_texcoords_4) },
    { white_jungle_stage_vertex_arrays_4_fields_3(NULL) },
};

GJS_MATERIAL white_jungle_stage_ginja_materials_4[10] = {
ASSET_white_jungle_stage_ginja_materials_4
};

Uint8 white_jungle_stage_resource_bytes_bank_4[256] __attribute__((aligned(32))) = {
ASSET_white_jungle_stage_resource_bytes_bank_4
};

GJS_MESHSET white_jungle_stage_ginja_mesh_sets_4[1] = {
#include "assets/stg04D/white_jungle_stage_ginja_mesh_sets_4.inc"
    { white_jungle_stage_ginja_mesh_sets_4_fields_0(white_jungle_stage_ginja_materials_4, white_jungle_stage_resource_bytes_bank_4) },
};

GJS_MODEL white_jungle_stage_ginja_models_4 = {
#include "assets/stg04D/white_jungle_stage_ginja_models_4.inc"
    white_jungle_stage_ginja_models_4_fields_0(white_jungle_stage_vertex_arrays_4, NULL, white_jungle_stage_ginja_mesh_sets_4, NULL)
};

GJS_OBJECT omochao_fallback_dialogue_object_04 = {
#include "assets/stg04D/omochao_fallback_dialogue_object_04.inc"
    omochao_fallback_dialogue_object_04_fields_0(&white_jungle_stage_ginja_models_4, NULL, &omochao_fallback_dialogue_object_03)
};

NJS_POINT3 white_jungle_stage_points_5[10] = {
ASSET_white_jungle_stage_points_5
};

NJS_VECTOR white_jungle_stage_vectors_6[10] = {
ASSET_white_jungle_stage_vectors_6
};

NJS_TEX white_jungle_stage_texcoords_5[10] = {
ASSET_white_jungle_stage_texcoords_5
};

GJS_ARRAY white_jungle_stage_vertex_arrays_5[4] = {
#include "assets/stg04D/white_jungle_stage_vertex_arrays_5.inc"
    { white_jungle_stage_vertex_arrays_5_fields_0(white_jungle_stage_points_5) },
    { white_jungle_stage_vertex_arrays_5_fields_1(white_jungle_stage_vectors_6) },
    { white_jungle_stage_vertex_arrays_5_fields_2(white_jungle_stage_texcoords_5) },
    { white_jungle_stage_vertex_arrays_5_fields_3(NULL) },
};

GJS_MATERIAL white_jungle_stage_ginja_materials_5[10] = {
ASSET_white_jungle_stage_ginja_materials_5
};

Uint8 white_jungle_stage_resource_bytes_bank_5[64] __attribute__((aligned(32))) = {
ASSET_white_jungle_stage_resource_bytes_bank_5
};

GJS_MESHSET white_jungle_stage_ginja_mesh_sets_5[1] = {
#include "assets/stg04D/white_jungle_stage_ginja_mesh_sets_5.inc"
    { white_jungle_stage_ginja_mesh_sets_5_fields_0(white_jungle_stage_ginja_materials_5, white_jungle_stage_resource_bytes_bank_5) },
};

GJS_MODEL white_jungle_stage_ginja_models_5 = {
#include "assets/stg04D/white_jungle_stage_ginja_models_5.inc"
    white_jungle_stage_ginja_models_5_fields_0(white_jungle_stage_vertex_arrays_5, NULL, NULL, white_jungle_stage_ginja_mesh_sets_5)
};

GJS_OBJECT white_jungle_stage_ginja_objects = {
#include "assets/stg04D/white_jungle_stage_ginja_objects.inc"
    white_jungle_stage_ginja_objects_fields_0(&white_jungle_stage_ginja_models_5, NULL, NULL)
};

NJS_POINT3 white_jungle_stage_points_6[11] = {
ASSET_white_jungle_stage_points_6
};

NJS_VECTOR white_jungle_stage_vectors_7[11] = {
ASSET_white_jungle_stage_vectors_7
};

NJS_TEX white_jungle_stage_texcoords_6[26] = {
ASSET_white_jungle_stage_texcoords_6
};

GJS_ARRAY white_jungle_stage_vertex_arrays_6[4] = {
#include "assets/stg04D/white_jungle_stage_vertex_arrays_6.inc"
    { white_jungle_stage_vertex_arrays_6_fields_0(white_jungle_stage_points_6) },
    { white_jungle_stage_vertex_arrays_6_fields_1(white_jungle_stage_vectors_7) },
    { white_jungle_stage_vertex_arrays_6_fields_2(white_jungle_stage_texcoords_6) },
    { white_jungle_stage_vertex_arrays_6_fields_3(NULL) },
};

GJS_MATERIAL white_jungle_stage_ginja_materials_6[10] = {
ASSET_white_jungle_stage_ginja_materials_6
};

Uint8 white_jungle_stage_resource_bytes_bank_6[96] __attribute__((aligned(32))) = {
ASSET_white_jungle_stage_resource_bytes_bank_6
};

GJS_MESHSET white_jungle_stage_ginja_mesh_sets_6[1] = {
#include "assets/stg04D/white_jungle_stage_ginja_mesh_sets_6.inc"
    { white_jungle_stage_ginja_mesh_sets_6_fields_0(white_jungle_stage_ginja_materials_6, white_jungle_stage_resource_bytes_bank_6) },
};

GJS_MODEL white_jungle_stage_ginja_models_6 = {
#include "assets/stg04D/white_jungle_stage_ginja_models_6.inc"
    white_jungle_stage_ginja_models_6_fields_0(white_jungle_stage_vertex_arrays_6, NULL, white_jungle_stage_ginja_mesh_sets_6, NULL)
};

GJS_OBJECT omochao_fallback_dialogue_object_05 = {
#include "assets/stg04D/omochao_fallback_dialogue_object_05.inc"
    omochao_fallback_dialogue_object_05_fields_0(&white_jungle_stage_ginja_models_6, NULL, &white_jungle_stage_ginja_objects)
};

NJS_POINT3 white_jungle_stage_points_7[40] = {
ASSET_white_jungle_stage_points_7
};

NJS_VECTOR white_jungle_stage_vectors_8[40] = {
ASSET_white_jungle_stage_vectors_8
};

NJS_TEX white_jungle_stage_texcoords_7[158] = {
ASSET_white_jungle_stage_texcoords_7
};

GJS_ARRAY white_jungle_stage_vertex_arrays_7[4] = {
#include "assets/stg04D/white_jungle_stage_vertex_arrays_7.inc"
    { white_jungle_stage_vertex_arrays_7_fields_0(white_jungle_stage_points_7) },
    { white_jungle_stage_vertex_arrays_7_fields_1(white_jungle_stage_vectors_8) },
    { white_jungle_stage_vertex_arrays_7_fields_2(white_jungle_stage_texcoords_7) },
    { white_jungle_stage_vertex_arrays_7_fields_3(NULL) },
};

GJS_MATERIAL white_jungle_stage_ginja_materials_7[10] = {
ASSET_white_jungle_stage_ginja_materials_7
};

GJS_MATERIAL white_jungle_stage_ginja_materials_8[2] = {
ASSET_white_jungle_stage_ginja_materials_8
};

GJS_MATERIAL white_jungle_stage_ginja_materials_9[2] = {
ASSET_white_jungle_stage_ginja_materials_9
};

Uint8 white_jungle_stage_resource_bytes_bank_7[128] __attribute__((aligned(32))) = {
ASSET_white_jungle_stage_resource_bytes_bank_7
};

Uint8 white_jungle_stage_resource_bytes_bank_8[320] __attribute__((aligned(32))) = {
ASSET_white_jungle_stage_resource_bytes_bank_8
};

Uint8 white_jungle_stage_resource_bytes_bank_9[160] __attribute__((aligned(32))) = {
ASSET_white_jungle_stage_resource_bytes_bank_9
};

GJS_MESHSET white_jungle_stage_ginja_mesh_sets_7[3] = {
#include "assets/stg04D/white_jungle_stage_ginja_mesh_sets_7.inc"
    { white_jungle_stage_ginja_mesh_sets_7_fields_0(white_jungle_stage_ginja_materials_7, white_jungle_stage_resource_bytes_bank_7) },
    { white_jungle_stage_ginja_mesh_sets_7_fields_1(white_jungle_stage_ginja_materials_8, white_jungle_stage_resource_bytes_bank_8) },
    { white_jungle_stage_ginja_mesh_sets_7_fields_2(white_jungle_stage_ginja_materials_9, white_jungle_stage_resource_bytes_bank_9) },
};

GJS_MODEL white_jungle_stage_ginja_models_7 = {
#include "assets/stg04D/white_jungle_stage_ginja_models_7.inc"
    white_jungle_stage_ginja_models_7_fields_0(white_jungle_stage_vertex_arrays_7, NULL, white_jungle_stage_ginja_mesh_sets_7, NULL)
};

GJS_OBJECT omochao_fallback_dialogue_object_06 = {
#include "assets/stg04D/omochao_fallback_dialogue_object_06.inc"
    omochao_fallback_dialogue_object_06_fields_0(&white_jungle_stage_ginja_models_7, &omochao_fallback_dialogue_object_05, &omochao_fallback_dialogue_object_04)
};

NJS_POINT3 white_jungle_stage_points_8[17] = {
ASSET_white_jungle_stage_points_8
};

NJS_VECTOR white_jungle_stage_vectors_9[17] = {
ASSET_white_jungle_stage_vectors_9
};

NJS_TEX white_jungle_stage_texcoords_8[39] = {
ASSET_white_jungle_stage_texcoords_8
};

GJS_ARRAY white_jungle_stage_vertex_arrays_8[4] = {
#include "assets/stg04D/white_jungle_stage_vertex_arrays_8.inc"
    { white_jungle_stage_vertex_arrays_8_fields_0(white_jungle_stage_points_8) },
    { white_jungle_stage_vertex_arrays_8_fields_1(white_jungle_stage_vectors_9) },
    { white_jungle_stage_vertex_arrays_8_fields_2(white_jungle_stage_texcoords_8) },
    { white_jungle_stage_vertex_arrays_8_fields_3(NULL) },
};

GJS_MATERIAL white_jungle_stage_ginja_materials_10[10] = {
ASSET_white_jungle_stage_ginja_materials_10
};

Uint8 white_jungle_stage_resource_bytes_bank_10[160] __attribute__((aligned(32))) = {
ASSET_white_jungle_stage_resource_bytes_bank_10
};

GJS_MESHSET white_jungle_stage_ginja_mesh_sets_8[1] = {
#include "assets/stg04D/white_jungle_stage_ginja_mesh_sets_8.inc"
    { white_jungle_stage_ginja_mesh_sets_8_fields_0(white_jungle_stage_ginja_materials_10, white_jungle_stage_resource_bytes_bank_10) },
};

GJS_MODEL white_jungle_stage_ginja_models_8 = {
#include "assets/stg04D/white_jungle_stage_ginja_models_8.inc"
    white_jungle_stage_ginja_models_8_fields_0(white_jungle_stage_vertex_arrays_8, NULL, white_jungle_stage_ginja_mesh_sets_8, NULL)
};

GJS_OBJECT omochao_fallback_dialogue_object_07 = {
#include "assets/stg04D/omochao_fallback_dialogue_object_07.inc"
    omochao_fallback_dialogue_object_07_fields_0(&white_jungle_stage_ginja_models_8, NULL, &omochao_fallback_dialogue_object_06)
};

NJS_POINT3 white_jungle_stage_points_9[22] = {
ASSET_white_jungle_stage_points_9
};

NJS_VECTOR white_jungle_stage_vectors_10[22] = {
ASSET_white_jungle_stage_vectors_10
};

NJS_TEX white_jungle_stage_texcoords_9[57] = {
ASSET_white_jungle_stage_texcoords_9
};

GJS_ARRAY white_jungle_stage_vertex_arrays_9[4] = {
#include "assets/stg04D/white_jungle_stage_vertex_arrays_9.inc"
    { white_jungle_stage_vertex_arrays_9_fields_0(white_jungle_stage_points_9) },
    { white_jungle_stage_vertex_arrays_9_fields_1(white_jungle_stage_vectors_10) },
    { white_jungle_stage_vertex_arrays_9_fields_2(white_jungle_stage_texcoords_9) },
    { white_jungle_stage_vertex_arrays_9_fields_3(NULL) },
};

GJS_MATERIAL white_jungle_stage_ginja_materials_11[10] = {
ASSET_white_jungle_stage_ginja_materials_11
};

Uint8 white_jungle_stage_resource_bytes_bank_11[224] __attribute__((aligned(32))) = {
ASSET_white_jungle_stage_resource_bytes_bank_11
};

GJS_MESHSET white_jungle_stage_ginja_mesh_sets_9[1] = {
#include "assets/stg04D/white_jungle_stage_ginja_mesh_sets_9.inc"
    { white_jungle_stage_ginja_mesh_sets_9_fields_0(white_jungle_stage_ginja_materials_11, white_jungle_stage_resource_bytes_bank_11) },
};

GJS_MODEL white_jungle_stage_ginja_models_9 = {
#include "assets/stg04D/white_jungle_stage_ginja_models_9.inc"
    white_jungle_stage_ginja_models_9_fields_0(white_jungle_stage_vertex_arrays_9, NULL, white_jungle_stage_ginja_mesh_sets_9, NULL)
};

GJS_OBJECT omochao_fallback_dialogue_object_08 = {
#include "assets/stg04D/omochao_fallback_dialogue_object_08.inc"
    omochao_fallback_dialogue_object_08_fields_0(&white_jungle_stage_ginja_models_9, &omochao_fallback_dialogue_object_07, NULL)
};

f32 omochao_fallback_dialogue_follow_boost_acceleration_step =
ASSET_omochao_fallback_dialogue_follow_boost_acceleration_step
;
f32 omochao_fallback_dialogue_follow_boost_progress_threshold =
ASSET_omochao_fallback_dialogue_follow_boost_progress_threshold
;
f32 omochao_fallback_dialogue_follow_acceleration_damping =
ASSET_omochao_fallback_dialogue_follow_acceleration_damping
;
s32 omochao_fallback_dialogue_signed_word_01 =
ASSET_omochao_fallback_dialogue_signed_word_01
;
s32 omochao_fallback_dialogue_signed_word_02 =
ASSET_omochao_fallback_dialogue_signed_word_02
;
s32 omochao_fallback_dialogue_signed_word_03 =
ASSET_omochao_fallback_dialogue_signed_word_03
;
s32 omochao_fallback_dialogue_signed_word_04 =
ASSET_omochao_fallback_dialogue_signed_word_04
;
f32 omochao_fallback_dialogue_scale_growth_step =
ASSET_omochao_fallback_dialogue_scale_growth_step
;
f32 omochao_fallback_dialogue_scale_shrink_step =
ASSET_omochao_fallback_dialogue_scale_shrink_step
;
f32 omochao_fallback_dialogue_animation_speed_step =
ASSET_omochao_fallback_dialogue_animation_speed_step
;
f32 omochao_fallback_dialogue_animation_speed_scale =
ASSET_omochao_fallback_dialogue_animation_speed_scale
;
