#include "assets/stg37D/omochao_models.inc"

#define CNK_COLOR_WORDS(a, r, g, b) (((a) << 8) | (r)), (((g) << 8) | (b))
#define CNK_VERTEX_UV(index, u, v) (index), (u), (v)
#include "OBJECT/chunk_geometry.h"
#include "samt/core.h"
#include "sa2b_types.h"
#include "samt/ninja/njchunk.h"
#include "samt/ninja/njmotion.h"
#include "samt/ninja/gjmodel.h"
#include "samt/ninja/njbasic.h"
#include "samt/sonic/c_colli/ccl_info.h"
#include "OBJECT/particle_gc_phase_local.h"
#include "samt/sonic/uvcng.h"
#include "samt/sonic/land.h"
/* PC SDK calling-convention decoration is empty for the original GC EABI. */
#ifndef __cdecl
#define __cdecl
#endif
#include "samt/sonic/set.h"
#include "samt/sonic/texture.h"
#include "samt/sonic/light.h"
#include "samt/sonic/path.h"
#define GX_PRIMITIVE(command,count) command, ((count)>>8)&255, (count)&255
#define GX_INDEX3(position,normal,uv) position,normal,uv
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
    CnkNormalVertex vertices[40];
    Uint32 end;
} CnkNormalStream40;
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
extern char OmochaoActorTextureNamesTexture0ArchiveName[13];
extern char OmochaoActorTextureNamesTexture1ArchiveName[13];
extern char OmochaoActorTextureNamesTexture2ArchiveName[13];
extern NJS_TEXNAME OmochaoActorTextureNames[3];
extern NJS_TEXLIST OmochaoActorTextureList;
extern Sint16 OmochaoActorChunkObject01ModelPolygonList[189];
extern CnkNormalStream14 OmochaoActorChunkObject01ModelVertexCommands;
extern NJS_CNK_MODEL OmochaoActorChunkObject01Model;
extern NJS_CNK_OBJECT omochao_chunk_object_01;
extern Sint16 OmochaoActorChunkObject02ModelPolygonList[215];
extern CnkNormalStream16 OmochaoActorChunkObject02ModelVertexCommands;
extern NJS_CNK_MODEL OmochaoActorChunkObject02Model;
extern NJS_CNK_OBJECT omochao_chunk_object_02;
extern Sint16 OmochaoActorChunkObject03ModelPolygonList[189];
extern CnkNormalStream14 OmochaoActorChunkObject03ModelVertexCommands;
extern NJS_CNK_MODEL OmochaoActorChunkObject03Model;
extern NJS_CNK_OBJECT omochao_chunk_object_03;
extern Sint16 OmochaoActorChunkObject04ModelPolygonList[215];
extern CnkNormalStream16 OmochaoActorChunkObject04ModelVertexCommands;
extern NJS_CNK_MODEL OmochaoActorChunkObject04Model;
extern NJS_CNK_OBJECT omochao_chunk_object_04;
extern Sint16 OmochaoActorChunkObject05ModelPolygonList[45];
extern CnkNormalStream10 OmochaoActorChunkObject05ModelVertexCommands;
extern NJS_CNK_MODEL OmochaoActorChunkObject05Model;
extern NJS_CNK_OBJECT omochao_chunk_object_05;
extern Sint16 OmochaoActorChunkObject06ModelPolygonList[99];
extern CnkNormalStream11 OmochaoActorChunkObject06ModelVertexCommands;
extern NJS_CNK_MODEL OmochaoActorChunkObject06Model;
extern NJS_CNK_OBJECT omochao_chunk_object_06;
extern Sint16 OmochaoActorChunkObject07ModelPolygonList[547];
extern CnkNormalStream40 OmochaoActorChunkObject07ModelVertexCommands;
extern NJS_CNK_MODEL OmochaoActorChunkObject07Model;
extern NJS_CNK_OBJECT omochao_chunk_object_07;
extern Sint16 OmochaoActorChunkObject08ModelPolygonList[137];
extern CnkNormalStream17 OmochaoActorChunkObject08ModelVertexCommands;
extern NJS_CNK_MODEL OmochaoActorChunkObject08Model;
extern NJS_CNK_OBJECT omochao_chunk_object_08;
extern Sint16 OmochaoActorChunkObject09ModelPolygonList[193];
extern CnkNormalStream22 OmochaoActorChunkObject09ModelVertexCommands;
extern NJS_CNK_MODEL OmochaoActorChunkObject09Model;
extern NJS_CNK_OBJECT omochao_chunk_object_09;
extern NJS_POINT3 OmochaoActorGinjaObject01ModelVertexArraysAttribute0Positions[14];
extern NJS_VECTOR OmochaoActorGinjaObject01ModelVertexArraysAttribute1Normals[14];
extern NJS_TEX OmochaoActorGinjaObject01ModelVertexArraysAttribute2Texcoords[54];
extern GJS_ARRAY OmochaoActorGinjaObject01ModelVertexArrays[4];
extern GJS_MATERIAL OmochaoActorGinjaObject01ModelOpaqueMeshsetsMeshset0Materials[10];
extern Uint8 OmochaoActorGinjaObject01ModelOpaqueMeshsetsMeshset0DisplayList[224];
extern GJS_MESHSET OmochaoActorGinjaObject01ModelOpaqueMeshsets[1];
extern GJS_MODEL OmochaoActorGinjaObject01Model;
extern GJS_OBJECT omochao_object_01;
extern NJS_POINT3 OmochaoActorGinjaObject02ModelVertexArraysAttribute0Positions[16];
extern NJS_VECTOR OmochaoActorGinjaObject02ModelVertexArraysAttribute1Normals[16];
extern NJS_TEX OmochaoActorGinjaObject02ModelVertexArraysAttribute2Texcoords[62];
extern GJS_ARRAY OmochaoActorGinjaObject02ModelVertexArrays[4];
extern GJS_MATERIAL shared_omochao_models_ginja_materials_copy_13[10];
extern Uint8 OmochaoActorGinjaObject02ModelOpaqueMeshsetsMeshset0DisplayList[256];
extern GJS_MESHSET OmochaoActorGinjaObject02ModelOpaqueMeshsets[1];
extern GJS_MODEL OmochaoActorGinjaObject02Model;
extern GJS_OBJECT omochao_object_02;
extern NJS_POINT3 OmochaoActorGinjaObject03ModelVertexArraysAttribute0Positions[14];
extern NJS_VECTOR OmochaoActorGinjaObject03ModelVertexArraysAttribute1Normals[14];
extern NJS_TEX OmochaoActorGinjaObject03ModelVertexArraysAttribute2Texcoords[54];
extern GJS_ARRAY OmochaoActorGinjaObject03ModelVertexArrays[4];
extern GJS_MATERIAL OmochaoActorGinjaObject03ModelOpaqueMeshsetsMeshset0Materials[10];
extern Uint8 OmochaoActorGinjaObject03ModelOpaqueMeshsetsMeshset0DisplayList[224];
extern GJS_MESHSET OmochaoActorGinjaObject03ModelOpaqueMeshsets[1];
extern GJS_MODEL OmochaoActorGinjaObject03Model;
extern GJS_OBJECT omochao_object_03;
extern NJS_POINT3 OmochaoActorGinjaObject04ModelVertexArraysAttribute0Positions[16];
extern NJS_VECTOR OmochaoActorGinjaObject04ModelVertexArraysAttribute1Normals[16];
extern NJS_TEX OmochaoActorGinjaObject04ModelVertexArraysAttribute2Texcoords[62];
extern GJS_ARRAY OmochaoActorGinjaObject04ModelVertexArrays[4];
extern GJS_MATERIAL shared_omochao_models_ginja_materials_copy_15[10];
extern Uint8 OmochaoActorGinjaObject04ModelOpaqueMeshsetsMeshset0DisplayList[256];
extern GJS_MESHSET OmochaoActorGinjaObject04ModelOpaqueMeshsets[1];
extern GJS_MODEL OmochaoActorGinjaObject04Model;
extern GJS_OBJECT omochao_object_04;
extern NJS_POINT3 OmochaoActorGinjaObject05SiblingModelVertexArraysAttribute0Positions[10];
extern NJS_VECTOR OmochaoActorGinjaObject05SiblingModelVertexArraysAttribute1Normals[10];
extern NJS_TEX OmochaoActorGinjaObject05SiblingModelVertexArraysAttribute2Texcoords[10];
extern GJS_ARRAY OmochaoActorGinjaObject05SiblingModelVertexArrays[4];
extern GJS_MATERIAL OmochaoActorGinjaObject05SiblingModelTransparentMeshsetsMeshset0Materials[10];
extern Uint8 OmochaoActorGinjaObject05SiblingModelTransparentMeshsetsMeshset0DisplayList[64];
extern GJS_MESHSET OmochaoActorGinjaObject05SiblingModelTransparentMeshsets[1];
extern GJS_MODEL OmochaoActorGinjaObject05SiblingModel;
extern GJS_OBJECT OmochaoActorGinjaObject05Sibling;
extern NJS_POINT3 OmochaoActorGinjaObject05ModelVertexArraysAttribute0Positions[11];
extern NJS_VECTOR OmochaoActorGinjaObject05ModelVertexArraysAttribute1Normals[11];
extern NJS_TEX OmochaoActorGinjaObject05ModelVertexArraysAttribute2Texcoords[26];
extern GJS_ARRAY OmochaoActorGinjaObject05ModelVertexArrays[4];
extern GJS_MATERIAL OmochaoActorGinjaObject05ModelOpaqueMeshsetsMeshset0Materials[10];
extern Uint8 OmochaoActorGinjaObject05ModelOpaqueMeshsetsMeshset0DisplayList[96];
extern GJS_MESHSET OmochaoActorGinjaObject05ModelOpaqueMeshsets[1];
extern GJS_MODEL OmochaoActorGinjaObject05Model;
extern GJS_OBJECT omochao_object_05;
extern NJS_POINT3 OmochaoActorGinjaObject06ModelVertexArraysAttribute0Positions[40];
extern NJS_VECTOR OmochaoActorGinjaObject06ModelVertexArraysAttribute1Normals[40];
extern NJS_TEX OmochaoActorGinjaObject06ModelVertexArraysAttribute2Texcoords[158];
extern GJS_ARRAY OmochaoActorGinjaObject06ModelVertexArrays[4];
extern GJS_MATERIAL OmochaoActorGinjaObject06ModelOpaqueMeshsetsMeshset0Materials[10];
extern GJS_MATERIAL OmochaoActorGinjaObject06ModelOpaqueMeshsetsMeshset1Materials[2];
extern GJS_MATERIAL OmochaoActorGinjaObject06ModelOpaqueMeshsetsMeshset2Materials[2];
extern Uint8 OmochaoActorGinjaObject06ModelOpaqueMeshsetsMeshset0DisplayList[128];
extern Uint8 OmochaoActorGinjaObject06ModelOpaqueMeshsetsMeshset1DisplayList[320];
extern Uint8 OmochaoActorGinjaObject06ModelOpaqueMeshsetsMeshset2DisplayList[160];
extern GJS_MESHSET OmochaoActorGinjaObject06ModelOpaqueMeshsets[3];
extern GJS_MODEL OmochaoActorGinjaObject06Model;
extern GJS_OBJECT omochao_object_06;
extern NJS_POINT3 OmochaoActorGinjaObject07ModelVertexArraysAttribute0Positions[17];
extern NJS_VECTOR OmochaoActorGinjaObject07ModelVertexArraysAttribute1Normals[17];
extern NJS_TEX OmochaoActorGinjaObject07ModelVertexArraysAttribute2Texcoords[39];
extern GJS_ARRAY OmochaoActorGinjaObject07ModelVertexArrays[4];
extern GJS_MATERIAL OmochaoActorGinjaObject07ModelOpaqueMeshsetsMeshset0Materials[10];
extern Uint8 OmochaoActorGinjaObject07ModelOpaqueMeshsetsMeshset0DisplayList[160];
extern GJS_MESHSET OmochaoActorGinjaObject07ModelOpaqueMeshsets[1];
extern GJS_MODEL OmochaoActorGinjaObject07Model;
extern GJS_OBJECT omochao_object_07;
extern NJS_POINT3 OmochaoActorGinjaObject08ModelVertexArraysAttribute0Positions[22];
extern NJS_VECTOR OmochaoActorGinjaObject08ModelVertexArraysAttribute1Normals[22];
extern NJS_TEX OmochaoActorGinjaObject08ModelVertexArraysAttribute2Texcoords[57];
extern GJS_ARRAY OmochaoActorGinjaObject08ModelVertexArrays[4];
extern GJS_MATERIAL OmochaoActorGinjaObject08ModelOpaqueMeshsetsMeshset0Materials[10];
extern Uint8 OmochaoActorGinjaObject08ModelOpaqueMeshsetsMeshset0DisplayList[224];
extern GJS_MESHSET OmochaoActorGinjaObject08ModelOpaqueMeshsets[1];
extern GJS_MODEL OmochaoActorGinjaObject08Model;
extern GJS_OBJECT omochao_object_08;

/* string. */
char OmochaoActorTextureNamesTexture0ArchiveName[13] __attribute__((aligned(4))) = "sikake_34_64";

/* string. */
char OmochaoActorTextureNamesTexture1ArchiveName[13] __attribute__((aligned(4))) = "sikake_35_32";

/* string. */
char OmochaoActorTextureNamesTexture2ArchiveName[13] __attribute__((aligned(4))) = "sikake_41_32";

/* texture_names. */
NJS_TEXNAME OmochaoActorTextureNames[3] = {
#include "assets/stg37D/shared_omochao_models_texture_names_copy_2.inc"
    { shared_omochao_models_texture_names_copy_2_fields_0(OmochaoActorTextureNamesTexture0ArchiveName) },
    { shared_omochao_models_texture_names_copy_2_fields_1(OmochaoActorTextureNamesTexture1ArchiveName) },
    { shared_omochao_models_texture_names_copy_2_fields_2(OmochaoActorTextureNamesTexture2ArchiveName) },
};

/* texture_list. */
NJS_TEXLIST OmochaoActorTextureList = {
#include "assets/stg37D/OmochaoActorTextureList.inc"
    OmochaoActorTextureList_fields_0(OmochaoActorTextureNames)
};

/* chunk_polygons. */
Sint16 OmochaoActorChunkObject01ModelPolygonList[189] = {
ASSET_shared_omochao_models_polygon_list_copy_10
};

/* chunk_vertices. */
CnkNormalStream14 OmochaoActorChunkObject01ModelVertexCommands = {
ASSET_shared_omochao_models_vertex_commands_copy_10
};

/* model. */
NJS_CNK_MODEL OmochaoActorChunkObject01Model = {
#include "assets/stg37D/shared_omochao_models_chunk_models_copy_10.inc"
    shared_omochao_models_chunk_models_copy_10_fields_0((Sint32*)&OmochaoActorChunkObject01ModelVertexCommands, OmochaoActorChunkObject01ModelPolygonList)
};

/* object. */
NJS_CNK_OBJECT omochao_chunk_object_01 = {
#include "assets/stg37D/omochao_chunk_object_01.inc"
    omochao_chunk_object_01_fields_0(&OmochaoActorChunkObject01Model, NULL, NULL)
};

/* chunk_polygons. */
Sint16 OmochaoActorChunkObject02ModelPolygonList[215] = {
ASSET_shared_omochao_models_polygon_list_copy_11
};

/* chunk_vertices. */
CnkNormalStream16 OmochaoActorChunkObject02ModelVertexCommands = {
ASSET_shared_omochao_models_vertex_commands_copy_11
};

/* model. */
NJS_CNK_MODEL OmochaoActorChunkObject02Model = {
#include "assets/stg37D/shared_omochao_models_chunk_models_copy_11.inc"
    shared_omochao_models_chunk_models_copy_11_fields_0((Sint32*)&OmochaoActorChunkObject02ModelVertexCommands, OmochaoActorChunkObject02ModelPolygonList)
};

/* object. */
NJS_CNK_OBJECT omochao_chunk_object_02 = {
#include "assets/stg37D/omoc/hao_chunk_object_02.inc"
    hao_chunk_object_02_fields_0(&OmochaoActorChunkObject02Model, &omochao_chunk_object_01)
};

/* chunk_polygons. */
Sint16 OmochaoActorChunkObject03ModelPolygonList[189] = {
ASSET_shared_omochao_models_polygon_list_copy_12
};

/* chunk_vertices. */
CnkNormalStream14 OmochaoActorChunkObject03ModelVertexCommands = {
ASSET_shared_omochao_models_vertex_commands_copy_12
};

/* model. */
NJS_CNK_MODEL OmochaoActorChunkObject03Model = {
#include "assets/stg37D/shared_omochao_models_chunk_models_copy_12.inc"
    shared_omochao_models_chunk_models_copy_12_fields_0((Sint32*)&OmochaoActorChunkObject03ModelVertexCommands, OmochaoActorChunkObject03ModelPolygonList)
};

/* object. */
NJS_CNK_OBJECT omochao_chunk_object_03 = {
#include "assets/stg37D/omochao_chunk_object_03.inc"
    omochao_chunk_object_03_fields_0(&OmochaoActorChunkObject03Model, NULL, &omochao_chunk_object_02)
};

/* chunk_polygons. */
Sint16 OmochaoActorChunkObject04ModelPolygonList[215] = {
ASSET_shared_omochao_models_polygon_list_copy_13
};

/* chunk_vertices. */
CnkNormalStream16 OmochaoActorChunkObject04ModelVertexCommands = {
ASSET_shared_omochao_models_vertex_commands_copy_13
};

/* model. */
NJS_CNK_MODEL OmochaoActorChunkObject04Model = {
#include "assets/stg37D/shared_omochao_models_chunk_models_copy_13.inc"
    shared_omochao_models_chunk_models_copy_13_fields_0((Sint32*)&OmochaoActorChunkObject04ModelVertexCommands, OmochaoActorChunkObject04ModelPolygonList)
};

/* object. */
NJS_CNK_OBJECT omochao_chunk_object_04 = {
#include "assets/stg37D/omoc/hao_chunk_object_04.inc"
    hao_chunk_object_04_fields_0(&OmochaoActorChunkObject04Model, &omochao_chunk_object_03)
};

/* chunk_polygons. */
Sint16 OmochaoActorChunkObject05ModelPolygonList[45] = {
ASSET_shared_omochao_models_polygon_list_copy_14
};

/* chunk_vertices. */
CnkNormalStream10 OmochaoActorChunkObject05ModelVertexCommands = {
ASSET_shared_omochao_models_vertex_commands_copy_14
};

/* model. */
NJS_CNK_MODEL OmochaoActorChunkObject05Model = {
#include "assets/stg37D/shared_omochao_models_chunk_models_copy_14.inc"
    shared_omochao_models_chunk_models_copy_14_fields_0((Sint32*)&OmochaoActorChunkObject05ModelVertexCommands, OmochaoActorChunkObject05ModelPolygonList)
};

/* object. */
NJS_CNK_OBJECT omochao_chunk_object_05 = {
#include "assets/stg37D/omochao_chunk_object_05.inc"
    omochao_chunk_object_05_fields_0(&OmochaoActorChunkObject05Model, NULL, NULL)
};

/* chunk_polygons. */
Sint16 OmochaoActorChunkObject06ModelPolygonList[99] = {
ASSET_shared_omochao_models_polygon_list_copy_15
};

/* chunk_vertices. */
CnkNormalStream11 OmochaoActorChunkObject06ModelVertexCommands = {
ASSET_shared_omochao_models_vertex_commands_copy_15
};

/* model. */
NJS_CNK_MODEL OmochaoActorChunkObject06Model = {
#include "assets/stg37D/shared_omochao_models_chunk_models_copy_15.inc"
    shared_omochao_models_chunk_models_copy_15_fields_0((Sint32*)&OmochaoActorChunkObject06ModelVertexCommands, OmochaoActorChunkObject06ModelPolygonList)
};

/* object. */
NJS_CNK_OBJECT omochao_chunk_object_06 = {
#include "assets/stg37D/om/ochao_chunk_object_06.inc"
    ochao_chunk_object_06_fields_0(&OmochaoActorChunkObject06Model, &omochao_chunk_object_05)
};

/* chunk_polygons. */
Sint16 OmochaoActorChunkObject07ModelPolygonList[547] = {
ASSET_shared_omochao_models_polygon_list_copy_16
};

/* chunk_vertices. */
CnkNormalStream40 OmochaoActorChunkObject07ModelVertexCommands = {
ASSET_shared_omochao_models_vertex_commands_copy_16
};

/* model. */
NJS_CNK_MODEL OmochaoActorChunkObject07Model = {
#include "assets/stg37D/shared_omochao_models_chunk_models_copy_16.inc"
    shared_omochao_models_chunk_models_copy_16_fields_0((Sint32*)&OmochaoActorChunkObject07ModelVertexCommands, OmochaoActorChunkObject07ModelPolygonList)
};

/* object. */
NJS_CNK_OBJECT omochao_chunk_object_07 = {
#include "assets/stg37D/omo/chao_chunk_object_07.inc"
    chao_chunk_object_07_fields_0(&OmochaoActorChunkObject07Model, &omochao_chunk_object_06, &omochao_chunk_object_04)
};

/* chunk_polygons. */
Sint16 OmochaoActorChunkObject08ModelPolygonList[137] = {
ASSET_shared_omochao_models_polygon_list_copy_17
};

/* chunk_vertices. */
CnkNormalStream17 OmochaoActorChunkObject08ModelVertexCommands = {
ASSET_shared_omochao_models_vertex_commands_copy_17
};

/* model. */
NJS_CNK_MODEL OmochaoActorChunkObject08Model = {
#include "assets/stg37D/shared_omochao_models_chunk_models_copy_17.inc"
    shared_omochao_models_chunk_models_copy_17_fields_0((Sint32*)&OmochaoActorChunkObject08ModelVertexCommands, OmochaoActorChunkObject08ModelPolygonList)
};

/* object. */
NJS_CNK_OBJECT omochao_chunk_object_08 = {
#include "assets/stg37D/omochao_chunk_object_08.inc"
    omochao_chunk_object_08_fields_0(&OmochaoActorChunkObject08Model, NULL, &omochao_chunk_object_07)
};

/* chunk_polygons. */
Sint16 OmochaoActorChunkObject09ModelPolygonList[193] = {
ASSET_shared_omochao_models_polygon_list_copy_18
};

/* chunk_vertices. */
CnkNormalStream22 OmochaoActorChunkObject09ModelVertexCommands = {
ASSET_shared_omochao_models_vertex_commands_copy_18
};

/* model. */
NJS_CNK_MODEL OmochaoActorChunkObject09Model = {
#include "assets/stg37D/shared_omochao_models_chunk_models_copy_18.inc"
    shared_omochao_models_chunk_models_copy_18_fields_0((Sint32*)&OmochaoActorChunkObject09ModelVertexCommands, OmochaoActorChunkObject09ModelPolygonList)
};

/* object. */
NJS_CNK_OBJECT omochao_chunk_object_09 = {
#include "assets/stg37D/omochao_chunk_object_09.inc"
    omochao_chunk_object_09_fields_0(&OmochaoActorChunkObject09Model, &omochao_chunk_object_08, NULL)
};

/* positions. */
NJS_POINT3 OmochaoActorGinjaObject01ModelVertexArraysAttribute0Positions[14] = {
ASSET_shared_omochao_models_points_copy_10
};

/* normals. */
NJS_VECTOR OmochaoActorGinjaObject01ModelVertexArraysAttribute1Normals[14] = {
ASSET_shared_omochao_models_vectors_copy_10
};

/* uv. */
NJS_TEX OmochaoActorGinjaObject01ModelVertexArraysAttribute2Texcoords[54] = {
ASSET_shared_omochao_models_texcoords_copy_10
};

/* attribute_array. */
GJS_ARRAY OmochaoActorGinjaObject01ModelVertexArrays[4] = {
#include "assets/stg37D/shared_omochao_models_vertex_arrays_copy_10.inc"
    { shared_omochao_models_vertex_arrays_copy_10_fields_0(OmochaoActorGinjaObject01ModelVertexArraysAttribute0Positions) },
    { shared_omochao_models_vertex_arrays_copy_10_fields_1(OmochaoActorGinjaObject01ModelVertexArraysAttribute1Normals) },
    { shared_omochao_models_vertex_arrays_copy_10_fields_2(OmochaoActorGinjaObject01ModelVertexArraysAttribute2Texcoords) },
    { shared_omochao_models_vertex_arrays_copy_10_fields_3(NULL) },
};

/* materials. */
GJS_MATERIAL OmochaoActorGinjaObject01ModelOpaqueMeshsetsMeshset0Materials[10] = {
ASSET_shared_omochao_models_ginja_materials_copy_12
};

/* gx_displaylist. */
#define GX_INDEX111(v0,v1,v2) v0,v1,v2
Uint8 OmochaoActorGinjaObject01ModelOpaqueMeshsetsMeshset0DisplayList[224] __attribute__((aligned(32))) = {
ASSET_shared_omochao_models_display_list_copy_12
};

/* meshsets. */
GJS_MESHSET OmochaoActorGinjaObject01ModelOpaqueMeshsets[1] = {
#include "assets/stg37D/shared_omochao_models_mesh_sets_copy_10.inc"
    { shared_omochao_models_mesh_sets_copy_10_fields_0(OmochaoActorGinjaObject01ModelOpaqueMeshsetsMeshset0Materials, OmochaoActorGinjaObject01ModelOpaqueMeshsetsMeshset0DisplayList) },
};

/* model. */
GJS_MODEL OmochaoActorGinjaObject01Model = {
#include "assets/stg37D/shared_omochao_models_ginja_models_copy_10.inc"
    shared_omochao_models_ginja_models_copy_10_fields_0(OmochaoActorGinjaObject01ModelVertexArrays, NULL, OmochaoActorGinjaObject01ModelOpaqueMeshsets, NULL)
};

/* object. */
GJS_OBJECT omochao_object_01 = {
#include "assets/stg37D/omochao_object_01.inc"
    omochao_object_01_fields_0(&OmochaoActorGinjaObject01Model, NULL, NULL)
};

/* positions. */
NJS_POINT3 OmochaoActorGinjaObject02ModelVertexArraysAttribute0Positions[16] = {
ASSET_shared_omochao_models_points_copy_11
};

/* normals. */
NJS_VECTOR OmochaoActorGinjaObject02ModelVertexArraysAttribute1Normals[16] = {
ASSET_shared_omochao_models_vectors_copy_11
};

/* uv. */
NJS_TEX OmochaoActorGinjaObject02ModelVertexArraysAttribute2Texcoords[62] = {
ASSET_shared_omochao_models_texcoords_copy_11
};

/* attribute_array. */
GJS_ARRAY OmochaoActorGinjaObject02ModelVertexArrays[4] = {
#include "assets/stg37D/shared_omochao_models_vertex_arrays_copy_11.inc"
    { shared_omochao_models_vertex_arrays_copy_11_fields_0(OmochaoActorGinjaObject02ModelVertexArraysAttribute0Positions) },
    { shared_omochao_models_vertex_arrays_copy_11_fields_1(OmochaoActorGinjaObject02ModelVertexArraysAttribute1Normals) },
    { shared_omochao_models_vertex_arrays_copy_11_fields_2(OmochaoActorGinjaObject02ModelVertexArraysAttribute2Texcoords) },
    { shared_omochao_models_vertex_arrays_copy_11_fields_3(NULL) },
};

/* materials. */
GJS_MATERIAL shared_omochao_models_ginja_materials_copy_13[10] = {
ASSET_shared_omochao_models_ginja_materials_copy_13
};

/* gx_displaylist. */
Uint8 OmochaoActorGinjaObject02ModelOpaqueMeshsetsMeshset0DisplayList[256] __attribute__((aligned(32))) = {
ASSET_shared_omochao_models_display_list_copy_13
};

/* meshsets. */
GJS_MESHSET OmochaoActorGinjaObject02ModelOpaqueMeshsets[1] = {
#include "assets/stg37D/shared_omochao_models_mesh_sets_copy_11.inc"
    { shared_omochao_models_mesh_sets_copy_11_fields_0(shared_omochao_models_ginja_materials_copy_13, OmochaoActorGinjaObject02ModelOpaqueMeshsetsMeshset0DisplayList) },
};

/* model. */
GJS_MODEL OmochaoActorGinjaObject02Model = {
#include "assets/stg37D/shared_omochao_models_ginja_models_copy_11.inc"
    shared_omochao_models_ginja_models_copy_11_fields_0(OmochaoActorGinjaObject02ModelVertexArrays, NULL, OmochaoActorGinjaObject02ModelOpaqueMeshsets, NULL)
};

/* object. */
GJS_OBJECT omochao_object_02 = {
#include "assets/stg37D/omoc/hao_object_02.inc"
    hao_object_02_fields_0(&OmochaoActorGinjaObject02Model, &omochao_object_01)
};

/* positions. */
NJS_POINT3 OmochaoActorGinjaObject03ModelVertexArraysAttribute0Positions[14] = {
ASSET_shared_omochao_models_points_copy_12
};

/* normals. */
NJS_VECTOR OmochaoActorGinjaObject03ModelVertexArraysAttribute1Normals[14] = {
ASSET_shared_omochao_models_vectors_copy_12
};

/* uv. */
NJS_TEX OmochaoActorGinjaObject03ModelVertexArraysAttribute2Texcoords[54] = {
ASSET_shared_omochao_models_texcoords_copy_12
};

/* attribute_array. */
GJS_ARRAY OmochaoActorGinjaObject03ModelVertexArrays[4] = {
#include "assets/stg37D/shared_omochao_models_vertex_arrays_copy_12.inc"
    { shared_omochao_models_vertex_arrays_copy_12_fields_0(OmochaoActorGinjaObject03ModelVertexArraysAttribute0Positions) },
    { shared_omochao_models_vertex_arrays_copy_12_fields_1(OmochaoActorGinjaObject03ModelVertexArraysAttribute1Normals) },
    { shared_omochao_models_vertex_arrays_copy_12_fields_2(OmochaoActorGinjaObject03ModelVertexArraysAttribute2Texcoords) },
    { shared_omochao_models_vertex_arrays_copy_12_fields_3(NULL) },
};

/* materials. */
GJS_MATERIAL OmochaoActorGinjaObject03ModelOpaqueMeshsetsMeshset0Materials[10] = {
ASSET_shared_omochao_models_ginja_materials_copy_14
};

/* gx_displaylist. */
Uint8 OmochaoActorGinjaObject03ModelOpaqueMeshsetsMeshset0DisplayList[224] __attribute__((aligned(32))) = {
ASSET_shared_omochao_models_display_list_copy_14
};

/* meshsets. */
GJS_MESHSET OmochaoActorGinjaObject03ModelOpaqueMeshsets[1] = {
#include "assets/stg37D/shared_omochao_models_mesh_sets_copy_12.inc"
    { shared_omochao_models_mesh_sets_copy_12_fields_0(OmochaoActorGinjaObject03ModelOpaqueMeshsetsMeshset0Materials, OmochaoActorGinjaObject03ModelOpaqueMeshsetsMeshset0DisplayList) },
};

/* model. */
GJS_MODEL OmochaoActorGinjaObject03Model = {
#include "assets/stg37D/shared_omochao_models_ginja_models_copy_12.inc"
    shared_omochao_models_ginja_models_copy_12_fields_0(OmochaoActorGinjaObject03ModelVertexArrays, NULL, OmochaoActorGinjaObject03ModelOpaqueMeshsets, NULL)
};

/* object. */
GJS_OBJECT omochao_object_03 = {
#include "assets/stg37D/omochao_object_03.inc"
    omochao_object_03_fields_0(&OmochaoActorGinjaObject03Model, NULL, &omochao_object_02)
};

/* positions. */
NJS_POINT3 OmochaoActorGinjaObject04ModelVertexArraysAttribute0Positions[16] = {
ASSET_shared_omochao_models_points_copy_13
};

/* normals. */
NJS_VECTOR OmochaoActorGinjaObject04ModelVertexArraysAttribute1Normals[16] = {
ASSET_shared_omochao_models_vectors_copy_13
};

/* uv. */
NJS_TEX OmochaoActorGinjaObject04ModelVertexArraysAttribute2Texcoords[62] = {
ASSET_shared_omochao_models_texcoords_copy_13
};

/* attribute_array. */
GJS_ARRAY OmochaoActorGinjaObject04ModelVertexArrays[4] = {
#include "assets/stg37D/shared_omochao_models_vertex_arrays_copy_13.inc"
    { shared_omochao_models_vertex_arrays_copy_13_fields_0(OmochaoActorGinjaObject04ModelVertexArraysAttribute0Positions) },
    { shared_omochao_models_vertex_arrays_copy_13_fields_1(OmochaoActorGinjaObject04ModelVertexArraysAttribute1Normals) },
    { shared_omochao_models_vertex_arrays_copy_13_fields_2(OmochaoActorGinjaObject04ModelVertexArraysAttribute2Texcoords) },
    { shared_omochao_models_vertex_arrays_copy_13_fields_3(NULL) },
};

/* materials. */
GJS_MATERIAL shared_omochao_models_ginja_materials_copy_15[10] = {
ASSET_shared_omochao_models_ginja_materials_copy_15
};

/* gx_displaylist. */
Uint8 OmochaoActorGinjaObject04ModelOpaqueMeshsetsMeshset0DisplayList[256] __attribute__((aligned(32))) = {
ASSET_shared_omochao_models_display_list_copy_15
};

/* meshsets. */
GJS_MESHSET OmochaoActorGinjaObject04ModelOpaqueMeshsets[1] = {
#include "assets/stg37D/shared_omochao_models_mesh_sets_copy_13.inc"
    { shared_omochao_models_mesh_sets_copy_13_fields_0(shared_omochao_models_ginja_materials_copy_15, OmochaoActorGinjaObject04ModelOpaqueMeshsetsMeshset0DisplayList) },
};

/* model. */
GJS_MODEL OmochaoActorGinjaObject04Model = {
#include "assets/stg37D/shared_omochao_models_ginja_models_copy_13.inc"
    shared_omochao_models_ginja_models_copy_13_fields_0(OmochaoActorGinjaObject04ModelVertexArrays, NULL, OmochaoActorGinjaObject04ModelOpaqueMeshsets, NULL)
};

/* object. */
GJS_OBJECT omochao_object_04 = {
#include "assets/stg37D/omoc/hao_object_04.inc"
    hao_object_04_fields_0(&OmochaoActorGinjaObject04Model, &omochao_object_03)
};

/* positions. */
NJS_POINT3 OmochaoActorGinjaObject05SiblingModelVertexArraysAttribute0Positions[10] = {
ASSET_shared_omochao_models_points_copy_14
};

/* normals. */
NJS_VECTOR OmochaoActorGinjaObject05SiblingModelVertexArraysAttribute1Normals[10] = {
ASSET_shared_omochao_models_vectors_copy_14
};

/* uv. */
NJS_TEX OmochaoActorGinjaObject05SiblingModelVertexArraysAttribute2Texcoords[10] = {
ASSET_shared_omochao_models_texcoords_copy_14
};

/* attribute_array. */
GJS_ARRAY OmochaoActorGinjaObject05SiblingModelVertexArrays[4] = {
#include "assets/stg37D/shared_omochao_models_vertex_arrays_copy_14.inc"
    { shared_omochao_models_vertex_arrays_copy_14_fields_0(OmochaoActorGinjaObject05SiblingModelVertexArraysAttribute0Positions) },
    { shared_omochao_models_vertex_arrays_copy_14_fields_1(OmochaoActorGinjaObject05SiblingModelVertexArraysAttribute1Normals) },
    { shared_omochao_models_vertex_arrays_copy_14_fields_2(OmochaoActorGinjaObject05SiblingModelVertexArraysAttribute2Texcoords) },
    { shared_omochao_models_vertex_arrays_copy_14_fields_3(NULL) },
};

/* materials. */
GJS_MATERIAL OmochaoActorGinjaObject05SiblingModelTransparentMeshsetsMeshset0Materials[10] = {
ASSET_shared_omochao_models_ginja_materials_copy_16
};

/* gx_displaylist. */
Uint8 OmochaoActorGinjaObject05SiblingModelTransparentMeshsetsMeshset0DisplayList[64] __attribute__((aligned(32))) = {
ASSET_shared_omochao_models_display_list_copy_16
};

/* meshsets. */
GJS_MESHSET OmochaoActorGinjaObject05SiblingModelTransparentMeshsets[1] = {
#include "assets/stg37D/shared_omochao_models_mesh_sets_copy_14.inc"
    { shared_omochao_models_mesh_sets_copy_14_fields_0(OmochaoActorGinjaObject05SiblingModelTransparentMeshsetsMeshset0Materials, OmochaoActorGinjaObject05SiblingModelTransparentMeshsetsMeshset0DisplayList) },
};

/* model. */
GJS_MODEL OmochaoActorGinjaObject05SiblingModel = {
#include "assets/stg37D/shared_omochao_models_ginja_models_copy_14.inc"
    shared_omochao_models_ginja_models_copy_14_fields_0(OmochaoActorGinjaObject05SiblingModelVertexArrays, NULL, NULL, OmochaoActorGinjaObject05SiblingModelTransparentMeshsets)
};

/* object. */
GJS_OBJECT OmochaoActorGinjaObject05Sibling = {
#include "assets/stg37D/shared_omochao_models_ginja_objects_copy_2.inc"
    shared_omochao_models_ginja_objects_copy_2_fields_0(&OmochaoActorGinjaObject05SiblingModel, NULL, NULL)
};

/* positions. */
NJS_POINT3 OmochaoActorGinjaObject05ModelVertexArraysAttribute0Positions[11] = {
ASSET_shared_omochao_models_points_copy_15
};

/* normals. */
NJS_VECTOR OmochaoActorGinjaObject05ModelVertexArraysAttribute1Normals[11] = {
ASSET_shared_omochao_models_vectors_copy_15
};

/* uv. */
NJS_TEX OmochaoActorGinjaObject05ModelVertexArraysAttribute2Texcoords[26] = {
ASSET_shared_omochao_models_texcoords_copy_15
};

/* attribute_array. */
GJS_ARRAY OmochaoActorGinjaObject05ModelVertexArrays[4] = {
#include "assets/stg37D/shared_omochao_models_vertex_arrays_copy_15.inc"
    { shared_omochao_models_vertex_arrays_copy_15_fields_0(OmochaoActorGinjaObject05ModelVertexArraysAttribute0Positions) },
    { shared_omochao_models_vertex_arrays_copy_15_fields_1(OmochaoActorGinjaObject05ModelVertexArraysAttribute1Normals) },
    { shared_omochao_models_vertex_arrays_copy_15_fields_2(OmochaoActorGinjaObject05ModelVertexArraysAttribute2Texcoords) },
    { shared_omochao_models_vertex_arrays_copy_15_fields_3(NULL) },
};

/* materials. */
GJS_MATERIAL OmochaoActorGinjaObject05ModelOpaqueMeshsetsMeshset0Materials[10] = {
ASSET_shared_omochao_models_ginja_materials_copy_17
};

/* gx_displaylist. */
Uint8 OmochaoActorGinjaObject05ModelOpaqueMeshsetsMeshset0DisplayList[96] __attribute__((aligned(32))) = {
ASSET_shared_omochao_models_display_list_copy_17
};

/* meshsets. */
GJS_MESHSET OmochaoActorGinjaObject05ModelOpaqueMeshsets[1] = {
#include "assets/stg37D/shared_omochao_models_mesh_sets_copy_15.inc"
    { shared_omochao_models_mesh_sets_copy_15_fields_0(OmochaoActorGinjaObject05ModelOpaqueMeshsetsMeshset0Materials, OmochaoActorGinjaObject05ModelOpaqueMeshsetsMeshset0DisplayList) },
};

/* model. */
GJS_MODEL OmochaoActorGinjaObject05Model = {
#include "assets/stg37D/shared_omochao_models_ginja_models_copy_15.inc"
    shared_omochao_models_ginja_models_copy_15_fields_0(OmochaoActorGinjaObject05ModelVertexArrays, NULL, OmochaoActorGinjaObject05ModelOpaqueMeshsets, NULL)
};

/* object. */
GJS_OBJECT omochao_object_05 = {
#include "assets/stg37D/omochao_object_05.inc"
    omochao_object_05_fields_0(&OmochaoActorGinjaObject05Model, NULL, &OmochaoActorGinjaObject05Sibling)
};

/* positions. */
NJS_POINT3 OmochaoActorGinjaObject06ModelVertexArraysAttribute0Positions[40] = {
ASSET_shared_omochao_models_points_copy_16
};

/* normals. */
NJS_VECTOR OmochaoActorGinjaObject06ModelVertexArraysAttribute1Normals[40] = {
ASSET_shared_omochao_models_vectors_copy_16
};

/* uv. */
NJS_TEX OmochaoActorGinjaObject06ModelVertexArraysAttribute2Texcoords[158] = {
ASSET_shared_omochao_models_texcoords_copy_16
};

/* attribute_array. */
GJS_ARRAY OmochaoActorGinjaObject06ModelVertexArrays[4] = {
#include "assets/stg37D/shared_omochao_models_vertex_arrays_copy_16.inc"
    { shared_omochao_models_vertex_arrays_copy_16_fields_0(OmochaoActorGinjaObject06ModelVertexArraysAttribute0Positions) },
    { shared_omochao_models_vertex_arrays_copy_16_fields_1(OmochaoActorGinjaObject06ModelVertexArraysAttribute1Normals) },
    { shared_omochao_models_vertex_arrays_copy_16_fields_2(OmochaoActorGinjaObject06ModelVertexArraysAttribute2Texcoords) },
    { shared_omochao_models_vertex_arrays_copy_16_fields_3(NULL) },
};

/* materials. */
GJS_MATERIAL OmochaoActorGinjaObject06ModelOpaqueMeshsetsMeshset0Materials[10] = {
ASSET_shared_omochao_models_ginja_materials_copy_18
};

/* materials. */
GJS_MATERIAL OmochaoActorGinjaObject06ModelOpaqueMeshsetsMeshset1Materials[2] = {
ASSET_shared_omochao_models_ginja_materials_copy_19
};

/* materials. */
GJS_MATERIAL OmochaoActorGinjaObject06ModelOpaqueMeshsetsMeshset2Materials[2] = {
ASSET_shared_omochao_models_ginja_materials_copy_20
};

/* gx_displaylist. */
Uint8 OmochaoActorGinjaObject06ModelOpaqueMeshsetsMeshset0DisplayList[128] __attribute__((aligned(32))) = {
ASSET_shared_omochao_models_display_list_copy_18
};

/* gx_displaylist. */
Uint8 OmochaoActorGinjaObject06ModelOpaqueMeshsetsMeshset1DisplayList[320] __attribute__((aligned(32))) = {
ASSET_shared_omochao_models_display_list_copy_19
};

/* gx_displaylist. */
Uint8 OmochaoActorGinjaObject06ModelOpaqueMeshsetsMeshset2DisplayList[160] __attribute__((aligned(32))) = {
ASSET_shared_omochao_models_display_list_copy_20
};

/* meshsets. */
GJS_MESHSET OmochaoActorGinjaObject06ModelOpaqueMeshsets[3] = {
#include "assets/stg37D/shared_omochao_models_mesh_sets_copy_16.inc"
    { shared_omochao_models_mesh_sets_copy_16_fields_0(OmochaoActorGinjaObject06ModelOpaqueMeshsetsMeshset0Materials, OmochaoActorGinjaObject06ModelOpaqueMeshsetsMeshset0DisplayList) },
    { shared_omochao_models_mesh_sets_copy_16_fields_1(OmochaoActorGinjaObject06ModelOpaqueMeshsetsMeshset1Materials, OmochaoActorGinjaObject06ModelOpaqueMeshsetsMeshset1DisplayList) },
    { shared_omochao_models_mesh_sets_copy_16_fields_2(OmochaoActorGinjaObject06ModelOpaqueMeshsetsMeshset2Materials, OmochaoActorGinjaObject06ModelOpaqueMeshsetsMeshset2DisplayList) },
};

/* model. */
GJS_MODEL OmochaoActorGinjaObject06Model = {
#include "assets/stg37D/shared_omochao_models_ginja_models_copy_16.inc"
    shared_omochao_models_ginja_models_copy_16_fields_0(OmochaoActorGinjaObject06ModelVertexArrays, NULL, OmochaoActorGinjaObject06ModelOpaqueMeshsets, NULL)
};

/* object. */
GJS_OBJECT omochao_object_06 = {
#include "assets/stg37D/omoc/hao_object_06.inc"
    hao_object_06_fields_0(&OmochaoActorGinjaObject06Model, &omochao_object_05, &omochao_object_04)
};

/* positions. */
NJS_POINT3 OmochaoActorGinjaObject07ModelVertexArraysAttribute0Positions[17] = {
ASSET_shared_omochao_models_points_copy_17
};

/* normals. */
NJS_VECTOR OmochaoActorGinjaObject07ModelVertexArraysAttribute1Normals[17] = {
ASSET_shared_omochao_models_vectors_copy_17
};

/* uv. */
NJS_TEX OmochaoActorGinjaObject07ModelVertexArraysAttribute2Texcoords[39] = {
ASSET_shared_omochao_models_texcoords_copy_17
};

/* attribute_array. */
GJS_ARRAY OmochaoActorGinjaObject07ModelVertexArrays[4] = {
#include "assets/stg37D/shared_omochao_models_vertex_arrays_copy_17.inc"
    { shared_omochao_models_vertex_arrays_copy_17_fields_0(OmochaoActorGinjaObject07ModelVertexArraysAttribute0Positions) },
    { shared_omochao_models_vertex_arrays_copy_17_fields_1(OmochaoActorGinjaObject07ModelVertexArraysAttribute1Normals) },
    { shared_omochao_models_vertex_arrays_copy_17_fields_2(OmochaoActorGinjaObject07ModelVertexArraysAttribute2Texcoords) },
    { shared_omochao_models_vertex_arrays_copy_17_fields_3(NULL) },
};

/* materials. */
GJS_MATERIAL OmochaoActorGinjaObject07ModelOpaqueMeshsetsMeshset0Materials[10] = {
ASSET_shared_omochao_models_ginja_materials_copy_21
};

/* gx_displaylist. */
Uint8 OmochaoActorGinjaObject07ModelOpaqueMeshsetsMeshset0DisplayList[160] __attribute__((aligned(32))) = {
ASSET_shared_omochao_models_display_list_copy_21
};

/* meshsets. */
GJS_MESHSET OmochaoActorGinjaObject07ModelOpaqueMeshsets[1] = {
#include "assets/stg37D/shared_omochao_models_mesh_sets_copy_17.inc"
    { shared_omochao_models_mesh_sets_copy_17_fields_0(OmochaoActorGinjaObject07ModelOpaqueMeshsetsMeshset0Materials, OmochaoActorGinjaObject07ModelOpaqueMeshsetsMeshset0DisplayList) },
};

/* model. */
GJS_MODEL OmochaoActorGinjaObject07Model = {
#include "assets/stg37D/shared_omochao_models_ginja_models_copy_17.inc"
    shared_omochao_models_ginja_models_copy_17_fields_0(OmochaoActorGinjaObject07ModelVertexArrays, NULL, OmochaoActorGinjaObject07ModelOpaqueMeshsets, NULL)
};

/* object. */
GJS_OBJECT omochao_object_07 = {
#include "assets/stg37D/omochao_object_07.inc"
    omochao_object_07_fields_0(&OmochaoActorGinjaObject07Model, NULL, &omochao_object_06)
};

/* positions. */
NJS_POINT3 OmochaoActorGinjaObject08ModelVertexArraysAttribute0Positions[22] = {
ASSET_shared_omochao_models_points_copy_18
};

/* normals. */
NJS_VECTOR OmochaoActorGinjaObject08ModelVertexArraysAttribute1Normals[22] = {
ASSET_shared_omochao_models_vectors_copy_18
};

/* uv. */
NJS_TEX OmochaoActorGinjaObject08ModelVertexArraysAttribute2Texcoords[57] = {
ASSET_shared_omochao_models_texcoords_copy_18
};

/* attribute_array. */
GJS_ARRAY OmochaoActorGinjaObject08ModelVertexArrays[4] = {
#include "assets/stg37D/shared_omochao_models_vertex_arrays_copy_18.inc"
    { shared_omochao_models_vertex_arrays_copy_18_fields_0(OmochaoActorGinjaObject08ModelVertexArraysAttribute0Positions) },
    { shared_omochao_models_vertex_arrays_copy_18_fields_1(OmochaoActorGinjaObject08ModelVertexArraysAttribute1Normals) },
    { shared_omochao_models_vertex_arrays_copy_18_fields_2(OmochaoActorGinjaObject08ModelVertexArraysAttribute2Texcoords) },
    { shared_omochao_models_vertex_arrays_copy_18_fields_3(NULL) },
};

/* materials. */
GJS_MATERIAL OmochaoActorGinjaObject08ModelOpaqueMeshsetsMeshset0Materials[10] = {
ASSET_shared_omochao_models_ginja_materials_copy_22
};

/* gx_displaylist. */
Uint8 OmochaoActorGinjaObject08ModelOpaqueMeshsetsMeshset0DisplayList[224] __attribute__((aligned(32))) = {
ASSET_shared_omochao_models_display_list_copy_22
};

/* meshsets. */
GJS_MESHSET OmochaoActorGinjaObject08ModelOpaqueMeshsets[1] = {
#include "assets/stg37D/shared_omochao_models_mesh_sets_copy_18.inc"
    { shared_omochao_models_mesh_sets_copy_18_fields_0(OmochaoActorGinjaObject08ModelOpaqueMeshsetsMeshset0Materials, OmochaoActorGinjaObject08ModelOpaqueMeshsetsMeshset0DisplayList) },
};

/* model. */
GJS_MODEL OmochaoActorGinjaObject08Model = {
#include "assets/stg37D/shared_omochao_models_ginja_models_copy_18.inc"
    shared_omochao_models_ginja_models_copy_18_fields_0(OmochaoActorGinjaObject08ModelVertexArrays, NULL, OmochaoActorGinjaObject08ModelOpaqueMeshsets, NULL)
};

/* object. */
GJS_OBJECT omochao_object_08 = {
#include "assets/stg37D/omochao_object_08.inc"
    omochao_object_08_fields_0(&OmochaoActorGinjaObject08Model, &omochao_object_07, NULL)
};

#include "samt/core.h"
#include "samt/ninja/gjmodel.h"
#include "samt/ninja/njtexture.h"

extern NJS_TEXLIST OmochaoActorTextureList;
extern NJS_TEXLIST stageSparkParticleTextureList;
#include <MAIN/particle_textures_api.h>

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
extern NJS_TEXLIST stageSparkParticleTextureList;

char cannons_core_rouge_omochao_models_sikake_24_64_name[13] = {
ASSET_cannons_core_rouge_omochao_models_sikake_24_64_name
};
NJS_TEXNAME cannons_core_rouge_omochao_models_texture_names[1] = {
#include "assets/stg37D/cannons_core_rouge_omochao_models_texture_names.inc"
    { cannons_core_rouge_omochao_models_texture_names_fields_0(cannons_core_rouge_omochao_models_sikake_24_64_name) },
};
NJS_TEXLIST cannons_core_rouge_omochao_models_texture_list = {
#include "assets/stg37D/cannons_core_rouge_omochao_models_texture_list.inc"
    cannons_core_rouge_omochao_models_texture_list_fields_0(cannons_core_rouge_omochao_models_texture_names)
};
ActorRibbonConfig omochao_ribbon_config = {
#include "assets/stg37D/omochao_ribbon_config.inc"
    omochao_ribbon_config_fields_0(&cannons_core_rouge_omochao_models_texture_list)
};
NJS_TEXLIST *cannons_core_rouge_omochao_models_texture_list_table[5] = {
#include "assets/stg37D/cannons_core_rouge_omochao_models_texture_list_table.inc"
    cannons_core_rouge_omochao_models_texture_list_table_fields_0(&OmochaoActorTextureList, &stageSparkParticleTextureList, &al_fast_animated_particle_textures, &cannons_core_rouge_omochao_models_texture_list),
};
ActorModelRegistrySlot omochao_render_bindings[9] = {
#include "assets/stg37D/omochao_word_values.inc"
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
char cannons_core_rouge_omochao_models_mhsys_name[6]= {
ASSET_cannons_core_rouge_omochao_models_mhsys_name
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
