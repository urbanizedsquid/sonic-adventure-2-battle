#include "assets/stg25D/omochao_models.inc"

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
size_assert(CnkNormalStream10, 0xFC);
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[11];
    Uint32 end;
} CnkNormalStream11;
size_assert(CnkNormalStream11, 0x114);
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[14];
    Uint32 end;
} CnkNormalStream14;
size_assert(CnkNormalStream14, 0x15C);
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[16];
    Uint32 end;
} CnkNormalStream16;
size_assert(CnkNormalStream16, 0x18C);
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[17];
    Uint32 end;
} CnkNormalStream17;
size_assert(CnkNormalStream17, 0x1A4);
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[22];
    Uint32 end;
} CnkNormalStream22;
size_assert(CnkNormalStream22, 0x21C);
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[40];
    Uint32 end;
} CnkNormalStream40;
size_assert(CnkNormalStream40, 0x3CC);
extern char OmochaoFallbackDialogueTextureNamesTexture0ArchiveName[13];
extern char OmochaoFallbackDialogueTextureNamesTexture1ArchiveName[13];
extern char OmochaoFallbackDialogueTextureNamesTexture2ArchiveName[13];
extern NJS_TEXNAME OmochaoFallbackDialogueTextureNames[3];
extern NJS_TEXLIST OmochaoFallbackTextureList;
extern Sint16 OmochaoFallbackDialogueChunkObject01ModelPolygonList[190];
extern CnkNormalStream14 OmochaoFallbackDialogueChunkObject01ModelVertexCommands;
extern NJS_CNK_MODEL OmochaoFallbackDialogueChunkObject01Model;
extern NJS_CNK_OBJECT omochao_fallback_dialogue_chunk_object_01;
extern Sint16 OmochaoFallbackDialogueChunkObject02ModelPolygonList[216];
extern CnkNormalStream16 OmochaoFallbackDialogueChunkObject02ModelVertexCommands;
extern NJS_CNK_MODEL OmochaoFallbackDialogueChunkObject02Model;
extern NJS_CNK_OBJECT omochao_fallback_dialogue_chunk_object_02;
extern Sint16 OmochaoFallbackDialogueChunkObject03ModelPolygonList[190];
extern CnkNormalStream14 OmochaoFallbackDialogueChunkObject03ModelVertexCommands;
extern NJS_CNK_MODEL OmochaoFallbackDialogueChunkObject03Model;
extern NJS_CNK_OBJECT omochao_fallback_dialogue_chunk_object_03;
extern Sint16 OmochaoFallbackDialogueChunkObject04ModelPolygonList[216];
extern CnkNormalStream16 OmochaoFallbackDialogueChunkObject04ModelVertexCommands;
extern NJS_CNK_MODEL OmochaoFallbackDialogueChunkObject04Model;
extern NJS_CNK_OBJECT omochao_fallback_dialogue_chunk_object_04;
extern Sint16 OmochaoFallbackDialogueChunkObject05ModelPolygonList[46];
extern CnkNormalStream10 OmochaoFallbackDialogueChunkObject05ModelVertexCommands;
extern NJS_CNK_MODEL OmochaoFallbackDialogueChunkObject05Model;
extern NJS_CNK_OBJECT omochao_fallback_dialogue_chunk_object_05;
extern Sint16 OmochaoFallbackDialogueChunkObject06ModelPolygonList[100];
extern CnkNormalStream11 OmochaoFallbackDialogueChunkObject06ModelVertexCommands;
extern NJS_CNK_MODEL OmochaoFallbackDialogueChunkObject06Model;
extern NJS_CNK_OBJECT omochao_fallback_dialogue_chunk_object_06;
extern Sint16 OmochaoFallbackDialogueChunkObject07ModelPolygonList[548];
extern CnkNormalStream40 OmochaoFallbackDialogueChunkObject07ModelVertexCommands;
extern NJS_CNK_MODEL OmochaoFallbackDialogueChunkObject07Model;
extern NJS_CNK_OBJECT omochao_fallback_dialogue_chunk_object_07;
extern Sint16 OmochaoFallbackDialogueChunkObject08ModelPolygonList[138];
extern CnkNormalStream17 OmochaoFallbackDialogueChunkObject08ModelVertexCommands;
extern NJS_CNK_MODEL OmochaoFallbackDialogueChunkObject08Model;
extern NJS_CNK_OBJECT omochao_fallback_dialogue_chunk_object_08;
extern Sint16 OmochaoFallbackDialogueChunkObject09ModelPolygonList[194];
extern CnkNormalStream22 OmochaoFallbackDialogueChunkObject09ModelVertexCommands;
extern NJS_CNK_MODEL OmochaoFallbackDialogueChunkObject09Model;
extern NJS_CNK_OBJECT omochao_fallback_dialogue_chunk_object_09;

char OmochaoFallbackDialogueTextureNamesTexture0ArchiveName[13] __attribute__((aligned(4))) = "sikake_34_64";

char OmochaoFallbackDialogueTextureNamesTexture1ArchiveName[13] __attribute__((aligned(4))) = "sikake_35_32";

char OmochaoFallbackDialogueTextureNamesTexture2ArchiveName[13] __attribute__((aligned(4))) = "sikake_41_32";

NJS_TEXNAME OmochaoFallbackDialogueTextureNames[3] = {
#include "assets/stg25D/shared_omochao_models_texture_names_copy_3.inc"
    { shared_omochao_models_texture_names_copy_3_fields_0(OmochaoFallbackDialogueTextureNamesTexture0ArchiveName) },
    { shared_omochao_models_texture_names_copy_3_fields_1(OmochaoFallbackDialogueTextureNamesTexture1ArchiveName) },
    { shared_omochao_models_texture_names_copy_3_fields_2(OmochaoFallbackDialogueTextureNamesTexture2ArchiveName) },
};

NJS_TEXLIST OmochaoFallbackTextureList = {
#include "assets/stg25D/OmochaoFallbackTextureList.inc"
    OmochaoFallbackTextureList_fields_0(OmochaoFallbackDialogueTextureNames)
};

Sint16 OmochaoFallbackDialogueChunkObject01ModelPolygonList[190] = {
ASSET_shared_omochao_models_polygon_list_copy_19
};

CnkNormalStream14 OmochaoFallbackDialogueChunkObject01ModelVertexCommands = {
ASSET_shared_omochao_models_vertex_commands_copy_19
};

NJS_CNK_MODEL OmochaoFallbackDialogueChunkObject01Model = {
#include "assets/stg25D/shared_omochao_models_chunk_models_copy_19.inc"
    shared_omochao_models_chunk_models_copy_19_fields_0((Sint32*)&OmochaoFallbackDialogueChunkObject01ModelVertexCommands, OmochaoFallbackDialogueChunkObject01ModelPolygonList)
};

NJS_CNK_OBJECT omochao_fallback_dialogue_chunk_object_01 = {
#include "assets/stg25D/omochao_fallback_dialogue_chunk_object_01.inc"
    omochao_fallback_dialogue_chunk_object_01_fields_0(&OmochaoFallbackDialogueChunkObject01Model, NULL, NULL)
};

Sint16 OmochaoFallbackDialogueChunkObject02ModelPolygonList[216] = {
ASSET_shared_omochao_models_polygon_list_copy_20
};

CnkNormalStream16 OmochaoFallbackDialogueChunkObject02ModelVertexCommands = {
ASSET_shared_omochao_models_vertex_commands_copy_20
};

NJS_CNK_MODEL OmochaoFallbackDialogueChunkObject02Model = {
#include "assets/stg25D/shared_omochao_models_chunk_models_copy_20.inc"
    shared_omochao_models_chunk_models_copy_20_fields_0((Sint32*)&OmochaoFallbackDialogueChunkObject02ModelVertexCommands, OmochaoFallbackDialogueChunkObject02ModelPolygonList)
};

NJS_CNK_OBJECT omochao_fallback_dialogue_chunk_object_02 = {
#include "assets/stg25D/omochao_f/allback_dialogue_chunk_object_02.inc"
    allback_dialogue_chunk_object_02_fields_0(&OmochaoFallbackDialogueChunkObject02Model, &omochao_fallback_dialogue_chunk_object_01)
};

Sint16 OmochaoFallbackDialogueChunkObject03ModelPolygonList[190] = {
ASSET_shared_omochao_models_polygon_list_copy_21
};

CnkNormalStream14 OmochaoFallbackDialogueChunkObject03ModelVertexCommands = {
ASSET_shared_omochao_models_vertex_commands_copy_21
};

NJS_CNK_MODEL OmochaoFallbackDialogueChunkObject03Model = {
#include "assets/stg25D/shared_omochao_models_chunk_models_copy_21.inc"
    shared_omochao_models_chunk_models_copy_21_fields_0((Sint32*)&OmochaoFallbackDialogueChunkObject03ModelVertexCommands, OmochaoFallbackDialogueChunkObject03ModelPolygonList)
};

NJS_CNK_OBJECT omochao_fallback_dialogue_chunk_object_03 = {
#include "assets/stg25D/omochao_fallback_dialogue_chunk_object_03.inc"
    omochao_fallback_dialogue_chunk_object_03_fields_0(&OmochaoFallbackDialogueChunkObject03Model, NULL, &omochao_fallback_dialogue_chunk_object_02)
};

Sint16 OmochaoFallbackDialogueChunkObject04ModelPolygonList[216] = {
ASSET_shared_omochao_models_polygon_list_copy_22
};

CnkNormalStream16 OmochaoFallbackDialogueChunkObject04ModelVertexCommands = {
ASSET_shared_omochao_models_vertex_commands_copy_22
};

NJS_CNK_MODEL OmochaoFallbackDialogueChunkObject04Model = {
#include "assets/stg25D/shared_omochao_models_chunk_models_copy_22.inc"
    shared_omochao_models_chunk_models_copy_22_fields_0((Sint32*)&OmochaoFallbackDialogueChunkObject04ModelVertexCommands, OmochaoFallbackDialogueChunkObject04ModelPolygonList)
};

NJS_CNK_OBJECT omochao_fallback_dialogue_chunk_object_04 = {
#include "assets/stg25D/omochao_f/allback_dialogue_chunk_object_04.inc"
    allback_dialogue_chunk_object_04_fields_0(&OmochaoFallbackDialogueChunkObject04Model, &omochao_fallback_dialogue_chunk_object_03)
};

Sint16 OmochaoFallbackDialogueChunkObject05ModelPolygonList[46] = {
ASSET_shared_omochao_models_polygon_list_copy_23
};

CnkNormalStream10 OmochaoFallbackDialogueChunkObject05ModelVertexCommands = {
ASSET_shared_omochao_models_vertex_commands_copy_23
};

NJS_CNK_MODEL OmochaoFallbackDialogueChunkObject05Model = {
#include "assets/stg25D/shared_omochao_models_chunk_models_copy_23.inc"
    shared_omochao_models_chunk_models_copy_23_fields_0((Sint32*)&OmochaoFallbackDialogueChunkObject05ModelVertexCommands, OmochaoFallbackDialogueChunkObject05ModelPolygonList)
};

NJS_CNK_OBJECT omochao_fallback_dialogue_chunk_object_05 = {
#include "assets/stg25D/omochao_fallback_dialogue_chunk_object_05.inc"
    omochao_fallback_dialogue_chunk_object_05_fields_0(&OmochaoFallbackDialogueChunkObject05Model, NULL, NULL)
};

Sint16 OmochaoFallbackDialogueChunkObject06ModelPolygonList[100] = {
ASSET_shared_omochao_models_polygon_list_copy_24
};

CnkNormalStream11 OmochaoFallbackDialogueChunkObject06ModelVertexCommands = {
ASSET_shared_omochao_models_vertex_commands_copy_24
};

NJS_CNK_MODEL OmochaoFallbackDialogueChunkObject06Model = {
#include "assets/stg25D/shared_omochao_models_chunk_models_copy_24.inc"
    shared_omochao_models_chunk_models_copy_24_fields_0((Sint32*)&OmochaoFallbackDialogueChunkObject06ModelVertexCommands, OmochaoFallbackDialogueChunkObject06ModelPolygonList)
};

NJS_CNK_OBJECT omochao_fallback_dialogue_chunk_object_06 = {
#include "assets/stg25D/omochao_fallback_dialogue_chunk_object_06.inc"
    omochao_fallback_dialogue_chunk_object_06_fields_0(&OmochaoFallbackDialogueChunkObject06Model, NULL, &omochao_fallback_dialogue_chunk_object_05)
};

Sint16 OmochaoFallbackDialogueChunkObject07ModelPolygonList[548] = {
ASSET_shared_omochao_models_polygon_list_copy_25
};

CnkNormalStream40 OmochaoFallbackDialogueChunkObject07ModelVertexCommands = {
ASSET_shared_omochao_models_vertex_commands_copy_25
};

NJS_CNK_MODEL OmochaoFallbackDialogueChunkObject07Model = {
#include "assets/stg25D/shared_omochao_models_chunk_models_copy_25.inc"
    shared_omochao_models_chunk_models_copy_25_fields_0((Sint32*)&OmochaoFallbackDialogueChunkObject07ModelVertexCommands, OmochaoFallbackDialogueChunkObject07ModelPolygonList)
};

NJS_CNK_OBJECT omochao_fallback_dialogue_chunk_object_07 = {
#include "assets/stg25D/omochao_f/allback_dialogue_chunk_object_07.inc"
    allback_dialogue_chunk_object_07_fields_0(&OmochaoFallbackDialogueChunkObject07Model, &omochao_fallback_dialogue_chunk_object_06, &omochao_fallback_dialogue_chunk_object_04)
};

Sint16 OmochaoFallbackDialogueChunkObject08ModelPolygonList[138] = {
ASSET_shared_omochao_models_polygon_list_copy_26
};

CnkNormalStream17 OmochaoFallbackDialogueChunkObject08ModelVertexCommands = {
ASSET_shared_omochao_models_vertex_commands_copy_26
};

NJS_CNK_MODEL OmochaoFallbackDialogueChunkObject08Model = {
#include "assets/stg25D/shared_omochao_models_chunk_models_copy_26.inc"
    shared_omochao_models_chunk_models_copy_26_fields_0((Sint32*)&OmochaoFallbackDialogueChunkObject08ModelVertexCommands, OmochaoFallbackDialogueChunkObject08ModelPolygonList)
};

NJS_CNK_OBJECT omochao_fallback_dialogue_chunk_object_08 = {
#include "assets/stg25D/omochao_fallback_dialogue_chunk_object_08.inc"
    omochao_fallback_dialogue_chunk_object_08_fields_0(&OmochaoFallbackDialogueChunkObject08Model, NULL, &omochao_fallback_dialogue_chunk_object_07)
};

Sint16 OmochaoFallbackDialogueChunkObject09ModelPolygonList[194] = {
ASSET_shared_omochao_models_polygon_list_copy_27
};

CnkNormalStream22 OmochaoFallbackDialogueChunkObject09ModelVertexCommands = {
ASSET_shared_omochao_models_vertex_commands_copy_27
};

NJS_CNK_MODEL OmochaoFallbackDialogueChunkObject09Model = {
#include "assets/stg25D/shared_omochao_models_chunk_models_copy_27.inc"
    shared_omochao_models_chunk_models_copy_27_fields_0((Sint32*)&OmochaoFallbackDialogueChunkObject09ModelVertexCommands, OmochaoFallbackDialogueChunkObject09ModelPolygonList)
};

NJS_CNK_OBJECT omochao_fallback_dialogue_chunk_object_09 = {
#include "assets/stg25D/omochao_fallback_dialogue_chunk_object_09.inc"
    omochao_fallback_dialogue_chunk_object_09_fields_0(&OmochaoFallbackDialogueChunkObject09Model, &omochao_fallback_dialogue_chunk_object_08, NULL)
};

/* Ginja scene assets. */
#include "sa2b_types.h"
#include "samt/ninja/gjmodel.h"
#define GX_PRIMITIVE(command,count) command, ((count)>>8)&255, (count)&255
#define GX_INDEX3(position,normal,uv) position,normal,uv
extern NJS_POINT3 OmochaoFallbackDialogueGinjaObject01ModelVertexArraysAttribute0Positions[14];
extern NJS_VECTOR OmochaoFallbackDialogueGinjaObject01ModelVertexArraysAttribute1Normals[14];
extern NJS_TEX OmochaoFallbackDialogueGinjaObject01ModelVertexArraysAttribute2Texcoords[54];
extern GJS_ARRAY OmochaoFallbackDialogueGinjaObject01ModelVertexArrays[4];
extern GJS_MATERIAL OmochaoFallbackDialogueGinjaObject01ModelOpaqueMeshsetsMeshset0Materials[10];
extern Uint8 OmochaoFallbackDialogueGinjaObject01ModelOpaqueMeshsetsMeshset0DisplayList[224];
extern GJS_MESHSET OmochaoFallbackDialogueGinjaObject01ModelOpaqueMeshsets[1];
extern GJS_MODEL OmochaoFallbackDialogueGinjaObject01Model;
extern GJS_OBJECT omochao_fallback_dialogue_object_01;
extern NJS_POINT3 OmochaoFallbackDialogueGinjaObject02ModelVertexArraysAttribute0Positions[16];
extern NJS_VECTOR OmochaoFallbackDialogueGinjaObject02ModelVertexArraysAttribute1Normals[16];
extern NJS_TEX OmochaoFallbackDialogueGinjaObject02ModelVertexArraysAttribute2Texcoords[62];
extern GJS_ARRAY OmochaoFallbackDialogueGinjaObject02ModelVertexArrays[4];
extern GJS_MATERIAL shared_omochao_models_ginja_materials_copy_24[10];
extern Uint8 OmochaoFallbackDialogueGinjaObject02ModelOpaqueMeshsetsMeshset0DisplayList[256];
extern GJS_MESHSET OmochaoFallbackDialogueGinjaObject02ModelOpaqueMeshsets[1];
extern GJS_MODEL OmochaoFallbackDialogueGinjaObject02Model;
extern GJS_OBJECT omochao_fallback_dialogue_object_02;
extern NJS_POINT3 OmochaoFallbackDialogueGinjaObject03ModelVertexArraysAttribute0Positions[14];
extern NJS_VECTOR OmochaoFallbackDialogueGinjaObject03ModelVertexArraysAttribute1Normals[14];
extern NJS_TEX OmochaoFallbackDialogueGinjaObject03ModelVertexArraysAttribute2Texcoords[54];
extern GJS_ARRAY OmochaoFallbackDialogueGinjaObject03ModelVertexArrays[4];
extern GJS_MATERIAL OmochaoFallbackDialogueGinjaObject03ModelOpaqueMeshsetsMeshset0Materials[10];
extern Uint8 OmochaoFallbackDialogueGinjaObject03ModelOpaqueMeshsetsMeshset0DisplayList[224];
extern GJS_MESHSET OmochaoFallbackDialogueGinjaObject03ModelOpaqueMeshsets[1];
extern GJS_MODEL OmochaoFallbackDialogueGinjaObject03Model;
extern GJS_OBJECT omochao_fallback_dialogue_object_03;
extern NJS_POINT3 OmochaoFallbackDialogueGinjaObject04ModelVertexArraysAttribute0Positions[16];
extern NJS_VECTOR OmochaoFallbackDialogueGinjaObject04ModelVertexArraysAttribute1Normals[16];
extern NJS_TEX OmochaoFallbackDialogueGinjaObject04ModelVertexArraysAttribute2Texcoords[62];
extern GJS_ARRAY OmochaoFallbackDialogueGinjaObject04ModelVertexArrays[4];
extern GJS_MATERIAL shared_omochao_models_ginja_materials_copy_26[10];
extern Uint8 OmochaoFallbackDialogueGinjaObject04ModelOpaqueMeshsetsMeshset0DisplayList[256];
extern GJS_MESHSET OmochaoFallbackDialogueGinjaObject04ModelOpaqueMeshsets[1];
extern GJS_MODEL OmochaoFallbackDialogueGinjaObject04Model;
extern GJS_OBJECT omochao_fallback_dialogue_object_04;
extern NJS_POINT3 OmochaoFallbackDialogueGinjaObject05SiblingModelVertexArraysAttribute0Positions[10];
extern NJS_VECTOR OmochaoFallbackDialogueGinjaObject05SiblingModelVertexArraysAttribute1Normals[10];
extern NJS_TEX OmochaoFallbackDialogueGinjaObject05SiblingModelVertexArraysAttribute2Texcoords[10];
extern GJS_ARRAY OmochaoFallbackDialogueGinjaObject05SiblingModelVertexArrays[4];
extern GJS_MATERIAL OmochaoFallbackDialogueGinjaObject05SiblingModelTransparentMeshsetsMeshset0Materials[10];
extern Uint8 OmochaoFallbackDialogueGinjaObject05SiblingModelTransparentMeshsetsMeshset0DisplayList[64];
extern GJS_MESHSET OmochaoFallbackDialogueGinjaObject05SiblingModelTransparentMeshsets[1];
extern GJS_MODEL OmochaoFallbackDialogueGinjaObject05SiblingModel;
extern GJS_OBJECT OmochaoFallbackDialogueGinjaObject05Sibling;
extern NJS_POINT3 OmochaoFallbackDialogueGinjaObject05ModelVertexArraysAttribute0Positions[11];
extern NJS_VECTOR OmochaoFallbackDialogueGinjaObject05ModelVertexArraysAttribute1Normals[11];
extern NJS_TEX OmochaoFallbackDialogueGinjaObject05ModelVertexArraysAttribute2Texcoords[26];
extern GJS_ARRAY OmochaoFallbackDialogueGinjaObject05ModelVertexArrays[4];
extern GJS_MATERIAL OmochaoFallbackDialogueGinjaObject05ModelOpaqueMeshsetsMeshset0Materials[10];
extern Uint8 OmochaoFallbackDialogueGinjaObject05ModelOpaqueMeshsetsMeshset0DisplayList[96];
extern GJS_MESHSET OmochaoFallbackDialogueGinjaObject05ModelOpaqueMeshsets[1];
extern GJS_MODEL OmochaoFallbackDialogueGinjaObject05Model;
extern GJS_OBJECT omochao_fallback_dialogue_object_05;
extern NJS_POINT3 OmochaoFallbackDialogueGinjaObject06ModelVertexArraysAttribute0Positions[40];
extern NJS_VECTOR OmochaoFallbackDialogueGinjaObject06ModelVertexArraysAttribute1Normals[40];
extern NJS_TEX OmochaoFallbackDialogueGinjaObject06ModelVertexArraysAttribute2Texcoords[158];
extern GJS_ARRAY OmochaoFallbackDialogueGinjaObject06ModelVertexArrays[4];
extern GJS_MATERIAL OmochaoFallbackDialogueGinjaObject06ModelOpaqueMeshsetsMeshset0Materials[10];
extern GJS_MATERIAL OmochaoFallbackDialogueGinjaObject06ModelOpaqueMeshsetsMeshset1Materials[2];
extern GJS_MATERIAL OmochaoFallbackDialogueGinjaObject06ModelOpaqueMeshsetsMeshset2Materials[2];
extern Uint8 OmochaoFallbackDialogueGinjaObject06ModelOpaqueMeshsetsMeshset0DisplayList[128];
extern Uint8 OmochaoFallbackDialogueGinjaObject06ModelOpaqueMeshsetsMeshset1DisplayList[320];
extern Uint8 OmochaoFallbackDialogueGinjaObject06ModelOpaqueMeshsetsMeshset2DisplayList[160];
extern GJS_MESHSET OmochaoFallbackDialogueGinjaObject06ModelOpaqueMeshsets[3];
extern GJS_MODEL OmochaoFallbackDialogueGinjaObject06Model;
extern GJS_OBJECT omochao_fallback_dialogue_object_06;
extern NJS_POINT3 OmochaoFallbackDialogueGinjaObject07ModelVertexArraysAttribute0Positions[17];
extern NJS_VECTOR OmochaoFallbackDialogueGinjaObject07ModelVertexArraysAttribute1Normals[17];
extern NJS_TEX OmochaoFallbackDialogueGinjaObject07ModelVertexArraysAttribute2Texcoords[39];
extern GJS_ARRAY OmochaoFallbackDialogueGinjaObject07ModelVertexArrays[4];
extern GJS_MATERIAL OmochaoFallbackDialogueGinjaObject07ModelOpaqueMeshsetsMeshset0Materials[10];
extern Uint8 OmochaoFallbackDialogueGinjaObject07ModelOpaqueMeshsetsMeshset0DisplayList[160];
extern GJS_MESHSET OmochaoFallbackDialogueGinjaObject07ModelOpaqueMeshsets[1];
extern GJS_MODEL OmochaoFallbackDialogueGinjaObject07Model;
extern GJS_OBJECT omochao_fallback_dialogue_object_07;
extern NJS_POINT3 OmochaoFallbackDialogueGinjaObject08ModelVertexArraysAttribute0Positions[22];
extern NJS_VECTOR OmochaoFallbackDialogueGinjaObject08ModelVertexArraysAttribute1Normals[22];
extern NJS_TEX OmochaoFallbackDialogueGinjaObject08ModelVertexArraysAttribute2Texcoords[57];
extern GJS_ARRAY OmochaoFallbackDialogueGinjaObject08ModelVertexArrays[4];
extern GJS_MATERIAL OmochaoFallbackDialogueGinjaObject08ModelOpaqueMeshsetsMeshset0Materials[10];
extern Uint8 OmochaoFallbackDialogueGinjaObject08ModelOpaqueMeshsetsMeshset0DisplayList[224];
extern GJS_MESHSET OmochaoFallbackDialogueGinjaObject08ModelOpaqueMeshsets[1];
extern GJS_MODEL OmochaoFallbackDialogueGinjaObject08Model;
extern GJS_OBJECT omochao_fallback_dialogue_object_08;

/* positions. */
NJS_POINT3 OmochaoFallbackDialogueGinjaObject01ModelVertexArraysAttribute0Positions[14] = {
ASSET_shared_omochao_models_points_copy_19
};

/* normals. */
NJS_VECTOR OmochaoFallbackDialogueGinjaObject01ModelVertexArraysAttribute1Normals[14] = {
ASSET_shared_omochao_models_vectors_copy_19
};

/* colors. */
NJS_TEX OmochaoFallbackDialogueGinjaObject01ModelVertexArraysAttribute2Texcoords[54] = {
ASSET_shared_omochao_models_texcoords_copy_19
};

/* attribute_array. */
GJS_ARRAY OmochaoFallbackDialogueGinjaObject01ModelVertexArrays[4] = {
#include "assets/stg25D/shared_omochao_models_vertex_arrays_copy_19.inc"
    { shared_omochao_models_vertex_arrays_copy_19_fields_0(OmochaoFallbackDialogueGinjaObject01ModelVertexArraysAttribute0Positions) },
    { shared_omochao_models_vertex_arrays_copy_19_fields_1(OmochaoFallbackDialogueGinjaObject01ModelVertexArraysAttribute1Normals) },
    { shared_omochao_models_vertex_arrays_copy_19_fields_2(OmochaoFallbackDialogueGinjaObject01ModelVertexArraysAttribute2Texcoords) },
    { shared_omochao_models_vertex_arrays_copy_19_fields_3(NULL) },
};

/* materials. */
GJS_MATERIAL OmochaoFallbackDialogueGinjaObject01ModelOpaqueMeshsetsMeshset0Materials[10] = {
ASSET_shared_omochao_models_ginja_materials_copy_23
};

/* gx_displaylist. */
Uint8 OmochaoFallbackDialogueGinjaObject01ModelOpaqueMeshsetsMeshset0DisplayList[224] __attribute__((aligned(32))) = {
ASSET_shared_omochao_models_display_list_copy_23
};

/* meshsets. */
GJS_MESHSET OmochaoFallbackDialogueGinjaObject01ModelOpaqueMeshsets[1] = {
#include "assets/stg25D/shared_omochao_models_mesh_sets_copy_19.inc"
    { shared_omochao_models_mesh_sets_copy_19_fields_0(OmochaoFallbackDialogueGinjaObject01ModelOpaqueMeshsetsMeshset0Materials, OmochaoFallbackDialogueGinjaObject01ModelOpaqueMeshsetsMeshset0DisplayList) },
};

/* model. */
GJS_MODEL OmochaoFallbackDialogueGinjaObject01Model = {
#include "assets/stg25D/shared_omochao_models_ginja_models_copy_19.inc"
    shared_omochao_models_ginja_models_copy_19_fields_0(OmochaoFallbackDialogueGinjaObject01ModelVertexArrays, NULL, OmochaoFallbackDialogueGinjaObject01ModelOpaqueMeshsets, NULL)
};

/* object. */
GJS_OBJECT omochao_fallback_dialogue_object_01 = {
#include "assets/stg25D/omochao_fallback_dialogue_object_01.inc"
    omochao_fallback_dialogue_object_01_fields_0(&OmochaoFallbackDialogueGinjaObject01Model, NULL, NULL)
};

/* positions. */
NJS_POINT3 OmochaoFallbackDialogueGinjaObject02ModelVertexArraysAttribute0Positions[16] = {
ASSET_shared_omochao_models_points_copy_20
};

/* normals. */
NJS_VECTOR OmochaoFallbackDialogueGinjaObject02ModelVertexArraysAttribute1Normals[16] = {
ASSET_shared_omochao_models_vectors_copy_20
};

/* colors. */
NJS_TEX OmochaoFallbackDialogueGinjaObject02ModelVertexArraysAttribute2Texcoords[62] = {
ASSET_shared_omochao_models_texcoords_copy_20
};

/* attribute_array. */
GJS_ARRAY OmochaoFallbackDialogueGinjaObject02ModelVertexArrays[4] = {
#include "assets/stg25D/shared_omochao_models_vertex_arrays_copy_20.inc"
    { shared_omochao_models_vertex_arrays_copy_20_fields_0(OmochaoFallbackDialogueGinjaObject02ModelVertexArraysAttribute0Positions) },
    { shared_omochao_models_vertex_arrays_copy_20_fields_1(OmochaoFallbackDialogueGinjaObject02ModelVertexArraysAttribute1Normals) },
    { shared_omochao_models_vertex_arrays_copy_20_fields_2(OmochaoFallbackDialogueGinjaObject02ModelVertexArraysAttribute2Texcoords) },
    { shared_omochao_models_vertex_arrays_copy_20_fields_3(NULL) },
};

/* materials. */
GJS_MATERIAL shared_omochao_models_ginja_materials_copy_24[10] = {
ASSET_shared_omochao_models_ginja_materials_copy_24
};

/* gx_displaylist. */
Uint8 OmochaoFallbackDialogueGinjaObject02ModelOpaqueMeshsetsMeshset0DisplayList[256] __attribute__((aligned(32))) = {
ASSET_shared_omochao_models_display_list_copy_24
};

/* meshsets. */
GJS_MESHSET OmochaoFallbackDialogueGinjaObject02ModelOpaqueMeshsets[1] = {
#include "assets/stg25D/shared_omochao_models_mesh_sets_copy_20.inc"
    { shared_omochao_models_mesh_sets_copy_20_fields_0(shared_omochao_models_ginja_materials_copy_24, OmochaoFallbackDialogueGinjaObject02ModelOpaqueMeshsetsMeshset0DisplayList) },
};

/* model. */
GJS_MODEL OmochaoFallbackDialogueGinjaObject02Model = {
#include "assets/stg25D/shared_omochao_models_ginja_models_copy_20.inc"
    shared_omochao_models_ginja_models_copy_20_fields_0(OmochaoFallbackDialogueGinjaObject02ModelVertexArrays, NULL, OmochaoFallbackDialogueGinjaObject02ModelOpaqueMeshsets, NULL)
};

/* object. */
GJS_OBJECT omochao_fallback_dialogue_object_02 = {
#include "assets/stg25D/omochao_f/allback_dialogue_object_02.inc"
    allback_dialogue_object_02_fields_0(&OmochaoFallbackDialogueGinjaObject02Model, &omochao_fallback_dialogue_object_01)
};

/* positions. */
NJS_POINT3 OmochaoFallbackDialogueGinjaObject03ModelVertexArraysAttribute0Positions[14] = {
ASSET_shared_omochao_models_points_copy_21
};

/* normals. */
NJS_VECTOR OmochaoFallbackDialogueGinjaObject03ModelVertexArraysAttribute1Normals[14] = {
ASSET_shared_omochao_models_vectors_copy_21
};

/* colors. */
NJS_TEX OmochaoFallbackDialogueGinjaObject03ModelVertexArraysAttribute2Texcoords[54] = {
ASSET_shared_omochao_models_texcoords_copy_21
};

/* attribute_array. */
GJS_ARRAY OmochaoFallbackDialogueGinjaObject03ModelVertexArrays[4] = {
#include "assets/stg25D/shared_omochao_models_vertex_arrays_copy_21.inc"
    { shared_omochao_models_vertex_arrays_copy_21_fields_0(OmochaoFallbackDialogueGinjaObject03ModelVertexArraysAttribute0Positions) },
    { shared_omochao_models_vertex_arrays_copy_21_fields_1(OmochaoFallbackDialogueGinjaObject03ModelVertexArraysAttribute1Normals) },
    { shared_omochao_models_vertex_arrays_copy_21_fields_2(OmochaoFallbackDialogueGinjaObject03ModelVertexArraysAttribute2Texcoords) },
    { shared_omochao_models_vertex_arrays_copy_21_fields_3(NULL) },
};

/* materials. */
GJS_MATERIAL OmochaoFallbackDialogueGinjaObject03ModelOpaqueMeshsetsMeshset0Materials[10] = {
ASSET_shared_omochao_models_ginja_materials_copy_25
};

/* gx_displaylist. */
Uint8 OmochaoFallbackDialogueGinjaObject03ModelOpaqueMeshsetsMeshset0DisplayList[224] __attribute__((aligned(32))) = {
ASSET_shared_omochao_models_display_list_copy_25
};

/* meshsets. */
GJS_MESHSET OmochaoFallbackDialogueGinjaObject03ModelOpaqueMeshsets[1] = {
#include "assets/stg25D/shared_omochao_models_mesh_sets_copy_21.inc"
    { shared_omochao_models_mesh_sets_copy_21_fields_0(OmochaoFallbackDialogueGinjaObject03ModelOpaqueMeshsetsMeshset0Materials, OmochaoFallbackDialogueGinjaObject03ModelOpaqueMeshsetsMeshset0DisplayList) },
};

/* model. */
GJS_MODEL OmochaoFallbackDialogueGinjaObject03Model = {
#include "assets/stg25D/shared_omochao_models_ginja_models_copy_21.inc"
    shared_omochao_models_ginja_models_copy_21_fields_0(OmochaoFallbackDialogueGinjaObject03ModelVertexArrays, NULL, OmochaoFallbackDialogueGinjaObject03ModelOpaqueMeshsets, NULL)
};

/* object. */
GJS_OBJECT omochao_fallback_dialogue_object_03 = {
#include "assets/stg25D/omochao_fallback_dialogue_object_03.inc"
    omochao_fallback_dialogue_object_03_fields_0(&OmochaoFallbackDialogueGinjaObject03Model, NULL, &omochao_fallback_dialogue_object_02)
};

/* positions. */
NJS_POINT3 OmochaoFallbackDialogueGinjaObject04ModelVertexArraysAttribute0Positions[16] = {
ASSET_shared_omochao_models_points_copy_22
};

/* normals. */
NJS_VECTOR OmochaoFallbackDialogueGinjaObject04ModelVertexArraysAttribute1Normals[16] = {
ASSET_shared_omochao_models_vectors_copy_22
};

/* colors. */
NJS_TEX OmochaoFallbackDialogueGinjaObject04ModelVertexArraysAttribute2Texcoords[62] = {
ASSET_shared_omochao_models_texcoords_copy_22
};

/* attribute_array. */
GJS_ARRAY OmochaoFallbackDialogueGinjaObject04ModelVertexArrays[4] = {
#include "assets/stg25D/shared_omochao_models_vertex_arrays_copy_22.inc"
    { shared_omochao_models_vertex_arrays_copy_22_fields_0(OmochaoFallbackDialogueGinjaObject04ModelVertexArraysAttribute0Positions) },
    { shared_omochao_models_vertex_arrays_copy_22_fields_1(OmochaoFallbackDialogueGinjaObject04ModelVertexArraysAttribute1Normals) },
    { shared_omochao_models_vertex_arrays_copy_22_fields_2(OmochaoFallbackDialogueGinjaObject04ModelVertexArraysAttribute2Texcoords) },
    { shared_omochao_models_vertex_arrays_copy_22_fields_3(NULL) },
};

/* materials. */
GJS_MATERIAL shared_omochao_models_ginja_materials_copy_26[10] = {
ASSET_shared_omochao_models_ginja_materials_copy_26
};

/* gx_displaylist. */
Uint8 OmochaoFallbackDialogueGinjaObject04ModelOpaqueMeshsetsMeshset0DisplayList[256] __attribute__((aligned(32))) = {
ASSET_shared_omochao_models_display_list_copy_26
};

/* meshsets. */
GJS_MESHSET OmochaoFallbackDialogueGinjaObject04ModelOpaqueMeshsets[1] = {
#include "assets/stg25D/shared_omochao_models_mesh_sets_copy_22.inc"
    { shared_omochao_models_mesh_sets_copy_22_fields_0(shared_omochao_models_ginja_materials_copy_26, OmochaoFallbackDialogueGinjaObject04ModelOpaqueMeshsetsMeshset0DisplayList) },
};

/* model. */
GJS_MODEL OmochaoFallbackDialogueGinjaObject04Model = {
#include "assets/stg25D/shared_omochao_models_ginja_models_copy_22.inc"
    shared_omochao_models_ginja_models_copy_22_fields_0(OmochaoFallbackDialogueGinjaObject04ModelVertexArrays, NULL, OmochaoFallbackDialogueGinjaObject04ModelOpaqueMeshsets, NULL)
};

/* object. */
GJS_OBJECT omochao_fallback_dialogue_object_04 = {
#include "assets/stg25D/omochao_f/allback_dialogue_object_04.inc"
    allback_dialogue_object_04_fields_0(&OmochaoFallbackDialogueGinjaObject04Model, &omochao_fallback_dialogue_object_03)
};

/* positions. */
NJS_POINT3 OmochaoFallbackDialogueGinjaObject05SiblingModelVertexArraysAttribute0Positions[10] = {
ASSET_shared_omochao_models_points_copy_23
};

/* normals. */
NJS_VECTOR OmochaoFallbackDialogueGinjaObject05SiblingModelVertexArraysAttribute1Normals[10] = {
ASSET_shared_omochao_models_vectors_copy_23
};

/* colors. */
NJS_TEX OmochaoFallbackDialogueGinjaObject05SiblingModelVertexArraysAttribute2Texcoords[10] = {
ASSET_shared_omochao_models_texcoords_copy_23
};

/* attribute_array. */
GJS_ARRAY OmochaoFallbackDialogueGinjaObject05SiblingModelVertexArrays[4] = {
#include "assets/stg25D/shared_omochao_models_vertex_arrays_copy_23.inc"
    { shared_omochao_models_vertex_arrays_copy_23_fields_0(OmochaoFallbackDialogueGinjaObject05SiblingModelVertexArraysAttribute0Positions) },
    { shared_omochao_models_vertex_arrays_copy_23_fields_1(OmochaoFallbackDialogueGinjaObject05SiblingModelVertexArraysAttribute1Normals) },
    { shared_omochao_models_vertex_arrays_copy_23_fields_2(OmochaoFallbackDialogueGinjaObject05SiblingModelVertexArraysAttribute2Texcoords) },
    { shared_omochao_models_vertex_arrays_copy_23_fields_3(NULL) },
};

/* materials. */
GJS_MATERIAL OmochaoFallbackDialogueGinjaObject05SiblingModelTransparentMeshsetsMeshset0Materials[10] = {
ASSET_shared_omochao_models_ginja_materials_copy_27
};

/* gx_displaylist. */
Uint8 OmochaoFallbackDialogueGinjaObject05SiblingModelTransparentMeshsetsMeshset0DisplayList[64] __attribute__((aligned(32))) = {
ASSET_shared_omochao_models_display_list_copy_27
};

/* meshsets. */
GJS_MESHSET OmochaoFallbackDialogueGinjaObject05SiblingModelTransparentMeshsets[1] = {
#include "assets/stg25D/shared_omochao_models_mesh_sets_copy_23.inc"
    { shared_omochao_models_mesh_sets_copy_23_fields_0(OmochaoFallbackDialogueGinjaObject05SiblingModelTransparentMeshsetsMeshset0Materials, OmochaoFallbackDialogueGinjaObject05SiblingModelTransparentMeshsetsMeshset0DisplayList) },
};

/* model. */
GJS_MODEL OmochaoFallbackDialogueGinjaObject05SiblingModel = {
#include "assets/stg25D/shared_omochao_models_ginja_models_copy_23.inc"
    shared_omochao_models_ginja_models_copy_23_fields_0(OmochaoFallbackDialogueGinjaObject05SiblingModelVertexArrays, NULL, NULL, OmochaoFallbackDialogueGinjaObject05SiblingModelTransparentMeshsets)
};

/* object. */
GJS_OBJECT OmochaoFallbackDialogueGinjaObject05Sibling = {
#include "assets/stg25D/shared_omochao_models_ginja_objects_copy_3.inc"
    shared_omochao_models_ginja_objects_copy_3_fields_0(&OmochaoFallbackDialogueGinjaObject05SiblingModel, NULL, NULL)
};

/* positions. */
NJS_POINT3 OmochaoFallbackDialogueGinjaObject05ModelVertexArraysAttribute0Positions[11] = {
ASSET_shared_omochao_models_points_copy_24
};

/* normals. */
NJS_VECTOR OmochaoFallbackDialogueGinjaObject05ModelVertexArraysAttribute1Normals[11] = {
ASSET_shared_omochao_models_vectors_copy_24
};

/* colors. */
NJS_TEX OmochaoFallbackDialogueGinjaObject05ModelVertexArraysAttribute2Texcoords[26] = {
ASSET_shared_omochao_models_texcoords_copy_24
};

/* attribute_array. */
GJS_ARRAY OmochaoFallbackDialogueGinjaObject05ModelVertexArrays[4] = {
#include "assets/stg25D/shared_omochao_models_vertex_arrays_copy_24.inc"
    { shared_omochao_models_vertex_arrays_copy_24_fields_0(OmochaoFallbackDialogueGinjaObject05ModelVertexArraysAttribute0Positions) },
    { shared_omochao_models_vertex_arrays_copy_24_fields_1(OmochaoFallbackDialogueGinjaObject05ModelVertexArraysAttribute1Normals) },
    { shared_omochao_models_vertex_arrays_copy_24_fields_2(OmochaoFallbackDialogueGinjaObject05ModelVertexArraysAttribute2Texcoords) },
    { shared_omochao_models_vertex_arrays_copy_24_fields_3(NULL) },
};

/* materials. */
GJS_MATERIAL OmochaoFallbackDialogueGinjaObject05ModelOpaqueMeshsetsMeshset0Materials[10] = {
ASSET_shared_omochao_models_ginja_materials_copy_28
};

/* gx_displaylist. */
Uint8 OmochaoFallbackDialogueGinjaObject05ModelOpaqueMeshsetsMeshset0DisplayList[96] __attribute__((aligned(32))) = {
ASSET_shared_omochao_models_display_list_copy_28
};

/* meshsets. */
GJS_MESHSET OmochaoFallbackDialogueGinjaObject05ModelOpaqueMeshsets[1] = {
#include "assets/stg25D/shared_omochao_models_mesh_sets_copy_24.inc"
    { shared_omochao_models_mesh_sets_copy_24_fields_0(OmochaoFallbackDialogueGinjaObject05ModelOpaqueMeshsetsMeshset0Materials, OmochaoFallbackDialogueGinjaObject05ModelOpaqueMeshsetsMeshset0DisplayList) },
};

/* model. */
GJS_MODEL OmochaoFallbackDialogueGinjaObject05Model = {
#include "assets/stg25D/shared_omochao_models_ginja_models_copy_24.inc"
    shared_omochao_models_ginja_models_copy_24_fields_0(OmochaoFallbackDialogueGinjaObject05ModelVertexArrays, NULL, OmochaoFallbackDialogueGinjaObject05ModelOpaqueMeshsets, NULL)
};

/* object. */
GJS_OBJECT omochao_fallback_dialogue_object_05 = {
#include "assets/stg25D/omochao_fallback_dialogue_object_05.inc"
    omochao_fallback_dialogue_object_05_fields_0(&OmochaoFallbackDialogueGinjaObject05Model, NULL, &OmochaoFallbackDialogueGinjaObject05Sibling)
};

/* positions. */
NJS_POINT3 OmochaoFallbackDialogueGinjaObject06ModelVertexArraysAttribute0Positions[40] = {
ASSET_shared_omochao_models_points_copy_25
};

/* normals. */
NJS_VECTOR OmochaoFallbackDialogueGinjaObject06ModelVertexArraysAttribute1Normals[40] = {
ASSET_shared_omochao_models_vectors_copy_25
};

/* colors. */
NJS_TEX OmochaoFallbackDialogueGinjaObject06ModelVertexArraysAttribute2Texcoords[158] = {
ASSET_shared_omochao_models_texcoords_copy_25
};

/* attribute_array. */
GJS_ARRAY OmochaoFallbackDialogueGinjaObject06ModelVertexArrays[4] = {
#include "assets/stg25D/shared_omochao_models_vertex_arrays_copy_25.inc"
    { shared_omochao_models_vertex_arrays_copy_25_fields_0(OmochaoFallbackDialogueGinjaObject06ModelVertexArraysAttribute0Positions) },
    { shared_omochao_models_vertex_arrays_copy_25_fields_1(OmochaoFallbackDialogueGinjaObject06ModelVertexArraysAttribute1Normals) },
    { shared_omochao_models_vertex_arrays_copy_25_fields_2(OmochaoFallbackDialogueGinjaObject06ModelVertexArraysAttribute2Texcoords) },
    { shared_omochao_models_vertex_arrays_copy_25_fields_3(NULL) },
};

/* materials. */
GJS_MATERIAL OmochaoFallbackDialogueGinjaObject06ModelOpaqueMeshsetsMeshset0Materials[10] = {
ASSET_shared_omochao_models_ginja_materials_copy_29
};

/* materials. */
GJS_MATERIAL OmochaoFallbackDialogueGinjaObject06ModelOpaqueMeshsetsMeshset1Materials[2] = {
ASSET_shared_omochao_models_ginja_materials_copy_30
};

/* materials. */
GJS_MATERIAL OmochaoFallbackDialogueGinjaObject06ModelOpaqueMeshsetsMeshset2Materials[2] = {
ASSET_shared_omochao_models_ginja_materials_copy_31
};

/* gx_displaylist. */
Uint8 OmochaoFallbackDialogueGinjaObject06ModelOpaqueMeshsetsMeshset0DisplayList[128] __attribute__((aligned(32))) = {
ASSET_shared_omochao_models_display_list_copy_29
};

/* gx_displaylist. */
Uint8 OmochaoFallbackDialogueGinjaObject06ModelOpaqueMeshsetsMeshset1DisplayList[320] __attribute__((aligned(32))) = {
ASSET_shared_omochao_models_display_list_copy_30
};

/* gx_displaylist. */
Uint8 OmochaoFallbackDialogueGinjaObject06ModelOpaqueMeshsetsMeshset2DisplayList[160] __attribute__((aligned(32))) = {
ASSET_shared_omochao_models_display_list_copy_31
};

/* meshsets. */
GJS_MESHSET OmochaoFallbackDialogueGinjaObject06ModelOpaqueMeshsets[3] = {
#include "assets/stg25D/shared_omochao_models_mesh_sets_copy_25.inc"
    { shared_omochao_models_mesh_sets_copy_25_fields_0(OmochaoFallbackDialogueGinjaObject06ModelOpaqueMeshsetsMeshset0Materials, OmochaoFallbackDialogueGinjaObject06ModelOpaqueMeshsetsMeshset0DisplayList) },
    { shared_omochao_models_mesh_sets_copy_25_fields_1(OmochaoFallbackDialogueGinjaObject06ModelOpaqueMeshsetsMeshset1Materials, OmochaoFallbackDialogueGinjaObject06ModelOpaqueMeshsetsMeshset1DisplayList) },
    { shared_omochao_models_mesh_sets_copy_25_fields_2(OmochaoFallbackDialogueGinjaObject06ModelOpaqueMeshsetsMeshset2Materials, OmochaoFallbackDialogueGinjaObject06ModelOpaqueMeshsetsMeshset2DisplayList) },
};

/* model. */
GJS_MODEL OmochaoFallbackDialogueGinjaObject06Model = {
#include "assets/stg25D/shared_omochao_models_ginja_models_copy_25.inc"
    shared_omochao_models_ginja_models_copy_25_fields_0(OmochaoFallbackDialogueGinjaObject06ModelVertexArrays, NULL, OmochaoFallbackDialogueGinjaObject06ModelOpaqueMeshsets, NULL)
};

/* object. */
GJS_OBJECT omochao_fallback_dialogue_object_06 = {
#include "assets/stg25D/omochao_f/allback_dialogue_object_06.inc"
    allback_dialogue_object_06_fields_0(&OmochaoFallbackDialogueGinjaObject06Model, &omochao_fallback_dialogue_object_05, &omochao_fallback_dialogue_object_04)
};

/* positions. */
NJS_POINT3 OmochaoFallbackDialogueGinjaObject07ModelVertexArraysAttribute0Positions[17] = {
ASSET_shared_omochao_models_points_copy_26
};

/* normals. */
NJS_VECTOR OmochaoFallbackDialogueGinjaObject07ModelVertexArraysAttribute1Normals[17] = {
ASSET_shared_omochao_models_vectors_copy_26
};

/* colors. */
NJS_TEX OmochaoFallbackDialogueGinjaObject07ModelVertexArraysAttribute2Texcoords[39] = {
ASSET_shared_omochao_models_texcoords_copy_26
};

/* attribute_array. */
GJS_ARRAY OmochaoFallbackDialogueGinjaObject07ModelVertexArrays[4] = {
#include "assets/stg25D/shared_omochao_models_vertex_arrays_copy_26.inc"
    { shared_omochao_models_vertex_arrays_copy_26_fields_0(OmochaoFallbackDialogueGinjaObject07ModelVertexArraysAttribute0Positions) },
    { shared_omochao_models_vertex_arrays_copy_26_fields_1(OmochaoFallbackDialogueGinjaObject07ModelVertexArraysAttribute1Normals) },
    { shared_omochao_models_vertex_arrays_copy_26_fields_2(OmochaoFallbackDialogueGinjaObject07ModelVertexArraysAttribute2Texcoords) },
    { shared_omochao_models_vertex_arrays_copy_26_fields_3(NULL) },
};

/* materials. */
GJS_MATERIAL OmochaoFallbackDialogueGinjaObject07ModelOpaqueMeshsetsMeshset0Materials[10] = {
ASSET_shared_omochao_models_ginja_materials_copy_32
};

/* gx_displaylist. */
Uint8 OmochaoFallbackDialogueGinjaObject07ModelOpaqueMeshsetsMeshset0DisplayList[160] __attribute__((aligned(32))) = {
ASSET_shared_omochao_models_display_list_copy_32
};

/* meshsets. */
GJS_MESHSET OmochaoFallbackDialogueGinjaObject07ModelOpaqueMeshsets[1] = {
#include "assets/stg25D/shared_omochao_models_mesh_sets_copy_26.inc"
    { shared_omochao_models_mesh_sets_copy_26_fields_0(OmochaoFallbackDialogueGinjaObject07ModelOpaqueMeshsetsMeshset0Materials, OmochaoFallbackDialogueGinjaObject07ModelOpaqueMeshsetsMeshset0DisplayList) },
};

/* model. */
GJS_MODEL OmochaoFallbackDialogueGinjaObject07Model = {
#include "assets/stg25D/shared_omochao_models_ginja_models_copy_26.inc"
    shared_omochao_models_ginja_models_copy_26_fields_0(OmochaoFallbackDialogueGinjaObject07ModelVertexArrays, NULL, OmochaoFallbackDialogueGinjaObject07ModelOpaqueMeshsets, NULL)
};

/* object. */
GJS_OBJECT omochao_fallback_dialogue_object_07 = {
#include "assets/stg25D/omochao_fallback_dialogue_object_07.inc"
    omochao_fallback_dialogue_object_07_fields_0(&OmochaoFallbackDialogueGinjaObject07Model, NULL, &omochao_fallback_dialogue_object_06)
};

/* positions. */
NJS_POINT3 OmochaoFallbackDialogueGinjaObject08ModelVertexArraysAttribute0Positions[22] = {
ASSET_shared_omochao_models_points_copy_27
};

/* normals. */
NJS_VECTOR OmochaoFallbackDialogueGinjaObject08ModelVertexArraysAttribute1Normals[22] = {
ASSET_shared_omochao_models_vectors_copy_27
};

/* colors. */
NJS_TEX OmochaoFallbackDialogueGinjaObject08ModelVertexArraysAttribute2Texcoords[57] = {
ASSET_shared_omochao_models_texcoords_copy_27
};

/* attribute_array. */
GJS_ARRAY OmochaoFallbackDialogueGinjaObject08ModelVertexArrays[4] = {
#include "assets/stg25D/shared_omochao_models_vertex_arrays_copy_27.inc"
    { shared_omochao_models_vertex_arrays_copy_27_fields_0(OmochaoFallbackDialogueGinjaObject08ModelVertexArraysAttribute0Positions) },
    { shared_omochao_models_vertex_arrays_copy_27_fields_1(OmochaoFallbackDialogueGinjaObject08ModelVertexArraysAttribute1Normals) },
    { shared_omochao_models_vertex_arrays_copy_27_fields_2(OmochaoFallbackDialogueGinjaObject08ModelVertexArraysAttribute2Texcoords) },
    { shared_omochao_models_vertex_arrays_copy_27_fields_3(NULL) },
};

/* materials. */
GJS_MATERIAL OmochaoFallbackDialogueGinjaObject08ModelOpaqueMeshsetsMeshset0Materials[10] = {
ASSET_shared_omochao_models_ginja_materials_copy_33
};

/* gx_displaylist. */
Uint8 OmochaoFallbackDialogueGinjaObject08ModelOpaqueMeshsetsMeshset0DisplayList[224] __attribute__((aligned(32))) = {
ASSET_shared_omochao_models_display_list_copy_33
};

/* meshsets. */
GJS_MESHSET OmochaoFallbackDialogueGinjaObject08ModelOpaqueMeshsets[1] = {
#include "assets/stg25D/shared_omochao_models_mesh_sets_copy_27.inc"
    { shared_omochao_models_mesh_sets_copy_27_fields_0(OmochaoFallbackDialogueGinjaObject08ModelOpaqueMeshsetsMeshset0Materials, OmochaoFallbackDialogueGinjaObject08ModelOpaqueMeshsetsMeshset0DisplayList) },
};

/* model. */
GJS_MODEL OmochaoFallbackDialogueGinjaObject08Model = {
#include "assets/stg25D/shared_omochao_models_ginja_models_copy_27.inc"
    shared_omochao_models_ginja_models_copy_27_fields_0(OmochaoFallbackDialogueGinjaObject08ModelVertexArrays, NULL, OmochaoFallbackDialogueGinjaObject08ModelOpaqueMeshsets, NULL)
};

/* object. */
GJS_OBJECT omochao_fallback_dialogue_object_08 = {
#include "assets/stg25D/omochao_fallback_dialogue_object_08.inc"
    omochao_fallback_dialogue_object_08_fields_0(&OmochaoFallbackDialogueGinjaObject08Model, &omochao_fallback_dialogue_object_07, NULL)
};

#include "OBJECT/chunk_geometry.h"
#include "samt/sonic/c_colli/ccl_info.h"

typedef struct {
    Uint32 status;
    NJS_TEXLIST *textures;
    Uint32 runtime08;
    GJS_MODEL *model;
} ActorModelRegistrySlot;

typedef struct {
    Uint32 flags;
    Float widthStart;
    Float widthEnd;
    Uint32 colorStart;
    Uint32 colorEnd;
    NJS_TEXLIST *textures;
    Uint32 textureId;
} ActorRibbonConfig;
extern NJS_TEXLIST OmochaoFallbackTextureList;

Float omochao_fallback_dialogue_follow_boost_acceleration_step =
ASSET_omochao_fallback_dialogue_follow_boost_acceleration_step
;

Float omochao_fallback_dialogue_follow_boost_progress_threshold =
ASSET_omochao_fallback_dialogue_follow_boost_progress_threshold
;

Float omochao_fallback_dialogue_follow_acceleration_damping =
ASSET_omochao_fallback_dialogue_follow_acceleration_damping
;

Sint32 omochao_fallback_dialogue_signed_word_01 =
ASSET_omochao_fallback_dialogue_signed_word_01
;

Sint32 omochao_fallback_dialogue_signed_word_02 =
ASSET_omochao_fallback_dialogue_signed_word_02
;

Sint32 omochao_fallback_dialogue_signed_word_03 =
ASSET_omochao_fallback_dialogue_signed_word_03
;

Sint32 omochao_fallback_dialogue_signed_word_04 =
ASSET_omochao_fallback_dialogue_signed_word_04
;

Float omochao_fallback_dialogue_scale_growth_step =
ASSET_omochao_fallback_dialogue_scale_growth_step
;

Float omochao_fallback_dialogue_scale_shrink_step =
ASSET_omochao_fallback_dialogue_scale_shrink_step
;

Float omochao_fallback_dialogue_animation_speed_step =
ASSET_omochao_fallback_dialogue_animation_speed_step
;

Float omochao_fallback_dialogue_animation_speed_scale =
ASSET_omochao_fallback_dialogue_animation_speed_scale
;

#include "samt/sonic/c_colli/ccl_info.h"
/* Original mutable ribbon parameters; the texture-list member is identified by its relocation. */
/* Runtime registry view shared by the existing model consumer; +8 role is unknown. */
extern NJS_TEXLIST death_chamber_stage_texture_lists_30;
#include <MAIN/particle_textures_api.h>
char TextureNameSikake2464[13] = {
ASSET_TextureNameSikake2464
};
NJS_TEXNAME death_chamber_omochao_models_texture_list_names[1] = {
#include "assets/stg25D/death_chamber_omochao_models_texture_list_names.inc"
    { death_chamber_omochao_models_texture_list_names_fields_0(TextureNameSikake2464) },
};
NJS_TEXLIST death_chamber_omochao_models_texture_list = {
#include "assets/stg25D/death_chamber_omochao_models_texture_list.inc"
    death_chamber_omochao_models_texture_list_fields_0(death_chamber_omochao_models_texture_list_names)
};
ActorRibbonConfig omochao_fallback_dialogue_ribbon_config = {
#include "assets/stg25D/omochao_fallback_dialogue_ribbon_config.inc"
    omochao_fallback_dialogue_ribbon_config_fields_0(&death_chamber_omochao_models_texture_list)
};
NJS_TEXLIST *death_chamber_omochao_models_texture_lists[5] = {
#include "assets/stg25D/death_chamber_omochao_models_texture_lists.inc"
    death_chamber_omochao_models_texture_lists_fields_0(&OmochaoFallbackTextureList, &death_chamber_stage_texture_lists_30, &al_fast_animated_particle_textures, &death_chamber_omochao_models_texture_list),
};
ActorModelRegistrySlot omochao_fallback_dialogue_render_bindings[9] = {
#include "assets/stg25D/omochao_fallback_dialogue_word_values.inc"
    { omochao_fallback_dialogue_word_values_fields_0(&OmochaoFallbackTextureList, NULL) },
    { omochao_fallback_dialogue_word_values_fields_1(&OmochaoFallbackTextureList, NULL) },
    { omochao_fallback_dialogue_word_values_fields_2(&OmochaoFallbackTextureList, NULL) },
    { omochao_fallback_dialogue_word_values_fields_3(&OmochaoFallbackTextureList, NULL) },
    { omochao_fallback_dialogue_word_values_fields_4(&OmochaoFallbackTextureList, NULL) },
    { omochao_fallback_dialogue_word_values_fields_5(&OmochaoFallbackTextureList, NULL) },
    { omochao_fallback_dialogue_word_values_fields_6(&OmochaoFallbackTextureList, NULL) },
    { omochao_fallback_dialogue_word_values_fields_7(&OmochaoFallbackTextureList, NULL) },
    { omochao_fallback_dialogue_word_values_fields_8(&OmochaoFallbackTextureList, NULL) },
};
Sint32 omochao_fallback_dialogue_signed_word_05=
ASSET_omochao_fallback_dialogue_signed_word_05
;
Sint32 omochao_fallback_dialogue_signed_word_06=
ASSET_omochao_fallback_dialogue_signed_word_06
;
char death_chamber_mhsys_text[6]= {
ASSET_death_chamber_mhsys_text
};
Sint32 omochao_fallback_dialogue_signed_word_07[2]={
ASSET_omochao_fallback_dialogue_signed_word_07
};
Sint32 omochao_fallback_dialogue_signed_word_08=
ASSET_omochao_fallback_dialogue_signed_word_08
;
Sint32 omochao_fallback_dialogue_signed_word_09=
ASSET_omochao_fallback_dialogue_signed_word_09
;
Float omochao_fallback_dialogue_position_y_offset=
ASSET_omochao_fallback_dialogue_position_y_offset
;
/* Original Shift-JIS dialogue; ordinary string terminator and following float alignment supply the zero bytes. */
char omochao_fallback_dialogue_characters[40] = "\201\165\216\200\201\166\201\151\203\201\203\142\203\132\201\133\203\127\220\335\222\350\202\252\224\315\210\315\212\117\202\310\202\314\202\276\201\152";
Float omochao_fallback_dialogue_takeoff_vertical_impulse=
ASSET_omochao_fallback_dialogue_takeoff_vertical_impulse
;
CCL_INFO omochao_fallback_dialogue_collision_shapes_01[2] = {
ASSET_omochao_fallback_dialogue_collision_shapes_01
};
CCL_INFO omochao_fallback_dialogue_collision_shapes_02[2] = {
ASSET_omochao_fallback_dialogue_collision_shapes_02
};
CCL_INFO omochao_fallback_dialogue_collision_shapes_03[1] = {
ASSET_omochao_fallback_dialogue_collision_shapes_03
};
CCL_INFO omochao_fallback_dialogue_collision_shapes_04[1] = {
ASSET_omochao_fallback_dialogue_collision_shapes_04
};
Sint32 omochao_fallback_dialogue_signed_word_10=
ASSET_omochao_fallback_dialogue_signed_word_10
;
