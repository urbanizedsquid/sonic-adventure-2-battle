#include "assets/boss_fdogD/model_resources.inc"
#include "assets/stg41D/model_resources.inc"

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
    CnkNormalVertex vertices[15];
    Uint32 end;
} CnkNormalStream15;
size_assert(CnkNormalStream15,372);
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[21];
    Uint32 end;
} CnkNormalStream21;
size_assert(CnkNormalStream21,516);
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[37];
    Uint32 end;
} CnkNormalStream37;
size_assert(CnkNormalStream37,900);
extern char pumpkin_fragment_collapse_text[13];
extern NJS_TEXNAME shared_model_resources_texture_names_1[1];
extern NJS_TEXLIST FragmentCollapseTextures;
extern NJS_POINT3 shared_model_resources_points_1[152];
extern NJS_VECTOR shared_model_resources_vectors_1[152];
extern NJS_TEX shared_model_resources_texcoords_1[272];
extern GJS_ARRAY shared_model_resources_vertex_arrays_1[4];
extern GJS_MATERIAL shared_model_resources_ginja_materials_1[10];
extern GJS_MATERIAL shared_model_resources_ginja_materials_2[1];
extern Uint8 PumpkinHillModelBankMeshSet1Entry0DisplayList[672];
extern Uint8 PumpkinHillModelBankMeshSet1Entry1DisplayList[544];
extern GJS_MESHSET shared_model_resources_mesh_sets_1[2];
extern GJS_MODEL FragmentCollapseModel;
extern NJS_TEXNAME shared_model_resources_texture_names_2[1];
extern NJS_TEXLIST shared_model_resources_texture_lists_1;
extern Sint16 shared_model_resources_polygon_list_1[112];
extern CnkNormalStream15 shared_model_resources_vertex_commands_1;
extern NJS_CNK_MODEL shared_model_resources_chunk_models_1;
extern NJS_TEXNAME shared_model_resources_texture_names_3[1];
extern NJS_TEXLIST shared_model_resources_texture_lists_2;
extern Sint16 shared_model_resources_polygon_list_2[144];
extern CnkNormalStream21 shared_model_resources_vertex_commands_2;
extern NJS_CNK_MODEL shared_model_resources_chunk_models_2;
extern NJS_TEXNAME shared_model_resources_texture_names_4[1];
extern NJS_TEXLIST shared_model_resources_texture_lists_3;
extern Sint16 shared_model_resources_polygon_list_3[282];
extern CnkNormalStream37 shared_model_resources_vertex_commands_3;
extern NJS_CNK_MODEL shared_model_resources_chunk_models_3;

char pumpkin_fragment_collapse_text[13] __attribute__((aligned(4))) = "sikake_17_64";

NJS_TEXNAME shared_model_resources_texture_names_1[1] = {
#include "assets/boss_fdogD/shared_model_resources_texture_names_1.inc"
    { shared_model_resources_texture_names_1_fields_0(pumpkin_fragment_collapse_text) },
};

NJS_TEXLIST FragmentCollapseTextures = {
#include "assets/boss_fdogD/FragmentCollapseTextures.inc"
    FragmentCollapseTextures_fields_0(shared_model_resources_texture_names_1)
};

NJS_POINT3 shared_model_resources_points_1[152] = {
ASSET_shared_model_resources_points_1
};

NJS_VECTOR shared_model_resources_vectors_1[152] = {
ASSET_shared_model_resources_vectors_1
};

NJS_TEX shared_model_resources_texcoords_1[272] = {
ASSET_shared_model_resources_texcoords_1
};

GJS_ARRAY shared_model_resources_vertex_arrays_1[4] = {
#include "assets/boss_fdogD/shared_model_resources_vertex_arrays_1.inc"
    { shared_model_resources_vertex_arrays_1_fields_0(shared_model_resources_points_1) },
    { shared_model_resources_vertex_arrays_1_fields_1(shared_model_resources_vectors_1) },
    { shared_model_resources_vertex_arrays_1_fields_2(shared_model_resources_texcoords_1) },
    { shared_model_resources_vertex_arrays_1_fields_3(NULL) },
};

GJS_MATERIAL shared_model_resources_ginja_materials_1[10] = {
ASSET_shared_model_resources_ginja_materials_1
};

GJS_MATERIAL shared_model_resources_ginja_materials_2[1] = {
ASSET_shared_model_resources_ginja_materials_2
};

Uint8 PumpkinHillModelBankMeshSet1Entry0DisplayList[672] __attribute__((aligned(32))) = {
ASSET_shared_model_resources_display_list_copy_1
};

Uint8 PumpkinHillModelBankMeshSet1Entry1DisplayList[544] __attribute__((aligned(32))) = {
ASSET_shared_model_resources_display_list_copy_2
};

GJS_MESHSET shared_model_resources_mesh_sets_1[2] = {
#include "assets/boss_fdogD/shared_model_resources_mesh_sets_1.inc"
    { shared_model_resources_mesh_sets_1_fields_0(shared_model_resources_ginja_materials_1, PumpkinHillModelBankMeshSet1Entry0DisplayList) },
    { shared_model_resources_mesh_sets_1_fields_1(shared_model_resources_ginja_materials_2, PumpkinHillModelBankMeshSet1Entry1DisplayList) },
};

GJS_MODEL FragmentCollapseModel = {
#include "assets/boss_fdogD/FragmentCollapseModel.inc"
    FragmentCollapseModel_fields_0(shared_model_resources_vertex_arrays_1, NULL, shared_model_resources_mesh_sets_1, NULL)
};

NJS_TEXNAME shared_model_resources_texture_names_2[1] = {
#include "assets/boss_fdogD/shared_model_resources_texture_names_2.inc"
    { shared_model_resources_texture_names_2_fields_0(pumpkin_fragment_collapse_text) },
};

NJS_TEXLIST shared_model_resources_texture_lists_1 = {
#include "assets/boss_fdogD/shared_model_resources_texture_lists_1.inc"
    shared_model_resources_texture_lists_1_fields_0(shared_model_resources_texture_names_2)
};

Sint16 shared_model_resources_polygon_list_1[112] = {
ASSET_shared_model_resources_polygon_list_1
};

CnkNormalStream15 shared_model_resources_vertex_commands_1 = {
ASSET_shared_model_resources_vertex_commands_1
};

NJS_CNK_MODEL shared_model_resources_chunk_models_1 = {
#include "assets/boss_fdogD/shared_model_resources_chunk_models_1.inc"
    shared_model_resources_chunk_models_1_fields_0((Sint32*)&shared_model_resources_vertex_commands_1, shared_model_resources_polygon_list_1)
};

NJS_TEXNAME shared_model_resources_texture_names_3[1] = {
#include "assets/boss_fdogD/shared_model_resources_texture_names_3.inc"
    { shared_model_resources_texture_names_3_fields_0(pumpkin_fragment_collapse_text) },
};

NJS_TEXLIST shared_model_resources_texture_lists_2 = {
#include "assets/boss_fdogD/shared_model_resources_texture_lists_2.inc"
    shared_model_resources_texture_lists_2_fields_0(shared_model_resources_texture_names_3)
};

Sint16 shared_model_resources_polygon_list_2[144] = {
ASSET_shared_model_resources_polygon_list_2
};

CnkNormalStream21 shared_model_resources_vertex_commands_2 = {
ASSET_shared_model_resources_vertex_commands_2
};

NJS_CNK_MODEL shared_model_resources_chunk_models_2 = {
#include "assets/boss_fdogD/shared_model_resources_chunk_models_2.inc"
    shared_model_resources_chunk_models_2_fields_0((Sint32*)&shared_model_resources_vertex_commands_2, shared_model_resources_polygon_list_2)
};

NJS_TEXNAME shared_model_resources_texture_names_4[1] = {
#include "assets/boss_fdogD/shared_model_resources_texture_names_4.inc"
    { shared_model_resources_texture_names_4_fields_0(pumpkin_fragment_collapse_text) },
};

NJS_TEXLIST shared_model_resources_texture_lists_3 = {
#include "assets/boss_fdogD/shared_model_resources_texture_lists_3.inc"
    shared_model_resources_texture_lists_3_fields_0(shared_model_resources_texture_names_4)
};

Sint16 shared_model_resources_polygon_list_3[282] = {
ASSET_shared_model_resources_polygon_list_3
};

CnkNormalStream37 shared_model_resources_vertex_commands_3 = {
ASSET_shared_model_resources_vertex_commands_3
};

NJS_CNK_MODEL shared_model_resources_chunk_models_3 = {
#include "assets/boss_fdogD/shared_model_resources_chunk_models_3.inc"
    shared_model_resources_chunk_models_3_fields_0((Sint32*)&shared_model_resources_vertex_commands_3, shared_model_resources_polygon_list_3)
};
