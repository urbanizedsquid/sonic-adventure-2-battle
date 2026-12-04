

#include "assets/stg04D/sikake_38_39_models.inc"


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

#ifndef __cdecl
#define __cdecl
#endif
#include "samt/sonic/set.h"
#include "samt/sonic/texture.h"
#include "samt/sonic/light.h"
#include "samt/sonic/path.h"

#include "OBJECT/chunk_geometry.h"
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[8];
    Uint32 end;
} CnkNormalStream8;
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[4];
    Uint32 end;
} CnkNormalStream4;
typedef char CheckSize_CnkNormalVertex[(sizeof(CnkNormalVertex) == 24) ? 1 : -1];
typedef char CheckSize_CnkNormalStream8[(sizeof(CnkNormalStream8) == 204) ? 1 : -1];
typedef char CheckSize_CnkNormalStream4[(sizeof(CnkNormalStream4) == 108) ? 1 : -1];
extern char white_jungle_sikake_38_128_label_2[14];
extern char white_jungle_sikake_39_128_label_2[14];
extern NJS_TEXNAME white_jungle_sikake_38_39_models_texture_names_1[2];
extern NJS_TEXLIST ModelDisplayTextures;
extern NJS_POINT3 white_jungle_sikake_38_39_models_vertex_arrays_1_components[8];
extern NJS_VECTOR white_jungle_sikake_38_39_models_vertex_arrays_2_components[8];
extern NJS_TEX white_jungle_sikake_38_39_models_vertex_arrays_3_components[20];
extern GJS_ARRAY white_jungle_sikake_38_39_models_vertex_arrays[4];
extern GJS_MATERIAL white_jungle_sikake_38_39_models_geometry_meshes_1_materials[10];
extern GJS_MATERIAL white_jungle_sikake_38_39_models_geometry_meshes_2_materials[1];
extern Uint8 white_jungle_sikake_38_39_models_geometry_meshes_1_display_list[32];
extern Uint8 white_jungle_sikake_38_39_models_geometry_meshes_2_display_list[96];
extern GJS_MESHSET white_jungle_sikake_38_39_models_geometry_meshes[2];
extern GJS_MODEL ModelDisplayModel;
extern NJS_TEXNAME white_jungle_sikake_38_39_models_texture_list_1_names[2];
extern NJS_TEXLIST white_jungle_sikake_38_39_models_texture_list_1;
extern Sint16 white_jungle_sikake_38_39_models_polygons_1[76];
extern CnkNormalStream8 white_jungle_sikake_38_39_models_vertices_1;
extern NJS_CNK_MODEL white_jungle_sikake_38_39_models_chunk_model_1;
extern NJS_TEXNAME white_jungle_sikake_38_39_models_texture_list_2_names[1];
extern NJS_TEXLIST white_jungle_sikake_38_39_models_texture_list_2;
extern Sint16 white_jungle_sikake_38_39_models_polygons_2[26];
extern CnkNormalStream4 white_jungle_sikake_38_39_models_vertices_2;
extern NJS_CNK_MODEL white_jungle_sikake_38_39_models_chunk_model_2;
extern NJS_TEXNAME white_jungle_sikake_38_39_models_texture_list_3_names[1];
extern NJS_TEXLIST white_jungle_sikake_38_39_models_texture_list_3;
extern Sint16 white_jungle_sikake_38_39_models_polygons_3[26];
extern CnkNormalStream4 white_jungle_sikake_38_39_models_vertices_3;
extern NJS_CNK_MODEL white_jungle_sikake_38_39_models_chunk_model_3;

char white_jungle_sikake_38_128_label_2[14] __attribute__((aligned(4))) = "sikake_38_128";

char white_jungle_sikake_39_128_label_2[14] __attribute__((aligned(4))) = "sikake_39_128";

NJS_TEXNAME white_jungle_sikake_38_39_models_texture_names_1[2] = {
#include "assets/stg04D/white_jungle_sikake_38_39_models_texture_names_1.inc"
    { white_jungle_sikake_38_39_models_texture_names_1_fields_0(white_jungle_sikake_38_128_label_2) },
    { white_jungle_sikake_38_39_models_texture_names_1_fields_1(white_jungle_sikake_39_128_label_2) },
};

NJS_TEXLIST ModelDisplayTextures = {
#include "assets/stg04D/ModelDisplayTextures.inc"
    ModelDisplayTextures_fields_0(white_jungle_sikake_38_39_models_texture_names_1)
};

NJS_POINT3 white_jungle_sikake_38_39_models_vertex_arrays_1_components[8] = {
ASSET_white_jungle_sikake_38_39_models_vertex_arrays_1_components
};

NJS_VECTOR white_jungle_sikake_38_39_models_vertex_arrays_2_components[8] = {
ASSET_white_jungle_sikake_38_39_models_vertex_arrays_2_components
};

NJS_TEX white_jungle_sikake_38_39_models_vertex_arrays_3_components[20] = {
ASSET_white_jungle_sikake_38_39_models_vertex_arrays_3_components
};

GJS_ARRAY white_jungle_sikake_38_39_models_vertex_arrays[4] = {
#include "assets/stg04D/white_jungle_sikake_38_39_models_vertex_arrays.inc"
    { white_jungle_sikake_38_39_models_vertex_arrays_fields_0(white_jungle_sikake_38_39_models_vertex_arrays_1_components) },
    { white_jungle_sikake_38_39_models_vertex_arrays_fields_1(white_jungle_sikake_38_39_models_vertex_arrays_2_components) },
    { white_jungle_sikake_38_39_models_vertex_arrays_fields_2(white_jungle_sikake_38_39_models_vertex_arrays_3_components) },
    { white_jungle_sikake_38_39_models_vertex_arrays_fields_3(NULL) },
};

GJS_MATERIAL white_jungle_sikake_38_39_models_geometry_meshes_1_materials[10] = {
ASSET_white_jungle_sikake_38_39_models_geometry_meshes_1_materials
};

GJS_MATERIAL white_jungle_sikake_38_39_models_geometry_meshes_2_materials[1] = {
ASSET_white_jungle_sikake_38_39_models_geometry_meshes_2_materials
};

Uint8 white_jungle_sikake_38_39_models_geometry_meshes_1_display_list[32] __attribute__((aligned(32))) = {
ASSET_white_jungle_sikake_38_39_models_geometry_meshes_1_display_list
};

Uint8 white_jungle_sikake_38_39_models_geometry_meshes_2_display_list[96] __attribute__((aligned(32))) = {
ASSET_white_jungle_sikake_38_39_models_geometry_meshes_2_display_list
};

GJS_MESHSET white_jungle_sikake_38_39_models_geometry_meshes[2] = {
#include "assets/stg04D/white_jungle_sikake_38_39_models_geometry_meshes.inc"
    { white_jungle_sikake_38_39_models_geometry_meshes_fields_0(white_jungle_sikake_38_39_models_geometry_meshes_1_materials, white_jungle_sikake_38_39_models_geometry_meshes_1_display_list) },
    { white_jungle_sikake_38_39_models_geometry_meshes_fields_1(white_jungle_sikake_38_39_models_geometry_meshes_2_materials, white_jungle_sikake_38_39_models_geometry_meshes_2_display_list) },
};

GJS_MODEL ModelDisplayModel = {
#include "assets/stg04D/ModelDisplayModel.inc"
    ModelDisplayModel_fields_0(white_jungle_sikake_38_39_models_vertex_arrays, NULL, white_jungle_sikake_38_39_models_geometry_meshes, NULL)
};

NJS_TEXNAME white_jungle_sikake_38_39_models_texture_list_1_names[2] = {
#include "assets/stg04D/white_jungle_sikake_38_39_models_texture_list_1_names.inc"
    { white_jungle_sikake_38_39_models_texture_list_1_names_fields_0(white_jungle_sikake_38_128_label_2) },
    { white_jungle_sikake_38_39_models_texture_list_1_names_fields_1(white_jungle_sikake_39_128_label_2) },
};

NJS_TEXLIST white_jungle_sikake_38_39_models_texture_list_1 = {
#include "assets/stg04D/white_jungle_sikake_38_39_models_texture_list_1.inc"
    white_jungle_sikake_38_39_models_texture_list_1_fields_0(white_jungle_sikake_38_39_models_texture_list_1_names)
};

Sint16 white_jungle_sikake_38_39_models_polygons_1[76] = {
ASSET_white_jungle_sikake_38_39_models_polygons_1
};

CnkNormalStream8 white_jungle_sikake_38_39_models_vertices_1 = {
ASSET_white_jungle_sikake_38_39_models_vertices_1
};

NJS_CNK_MODEL white_jungle_sikake_38_39_models_chunk_model_1 = {
#include "assets/stg04D/white_jungle_sikake_38_39_models_chunk_model_1.inc"
    white_jungle_sikake_38_39_models_chunk_model_1_fields_0((Sint32*)&white_jungle_sikake_38_39_models_vertices_1, white_jungle_sikake_38_39_models_polygons_1)
};

NJS_TEXNAME white_jungle_sikake_38_39_models_texture_list_2_names[1] = {
#include "assets/stg04D/white_jungle_sikake_38_39_models_texture_list_2_names.inc"
    { white_jungle_sikake_38_39_models_texture_list_2_names_fields_0(white_jungle_sikake_38_128_label_2) },
};

NJS_TEXLIST white_jungle_sikake_38_39_models_texture_list_2 = {
#include "assets/stg04D/white_jungle_sikake_38_39_models_texture_list_2.inc"
    white_jungle_sikake_38_39_models_texture_list_2_fields_0(white_jungle_sikake_38_39_models_texture_list_2_names)
};

Sint16 white_jungle_sikake_38_39_models_polygons_2[26] = {
ASSET_white_jungle_sikake_38_39_models_polygons_2
};

CnkNormalStream4 white_jungle_sikake_38_39_models_vertices_2 = {
ASSET_white_jungle_sikake_38_39_models_vertices_2
};

NJS_CNK_MODEL white_jungle_sikake_38_39_models_chunk_model_2 = {
#include "assets/stg04D/white_jungle_sikake_38_39_models_chunk_model_2.inc"
    white_jungle_sikake_38_39_models_chunk_model_2_fields_0((Sint32*)&white_jungle_sikake_38_39_models_vertices_2, white_jungle_sikake_38_39_models_polygons_2)
};

NJS_TEXNAME white_jungle_sikake_38_39_models_texture_list_3_names[1] = {
#include "assets/stg04D/white_jungle_sikake_38_39_models_texture_list_3_names.inc"
    { white_jungle_sikake_38_39_models_texture_list_3_names_fields_0(white_jungle_sikake_39_128_label_2) },
};

NJS_TEXLIST white_jungle_sikake_38_39_models_texture_list_3 = {
#include "assets/stg04D/white_jungle_sikake_38_39_models_texture_list_3.inc"
    white_jungle_sikake_38_39_models_texture_list_3_fields_0(white_jungle_sikake_38_39_models_texture_list_3_names)
};

Sint16 white_jungle_sikake_38_39_models_polygons_3[26] = {
ASSET_white_jungle_sikake_38_39_models_polygons_3
};

CnkNormalStream4 white_jungle_sikake_38_39_models_vertices_3 = {
ASSET_white_jungle_sikake_38_39_models_vertices_3
};

NJS_CNK_MODEL white_jungle_sikake_38_39_models_chunk_model_3 = {
#include "assets/stg04D/white_jungle_sikake_38_39_models_chunk_model_3.inc"
    white_jungle_sikake_38_39_models_chunk_model_3_fields_0((Sint32*)&white_jungle_sikake_38_39_models_vertices_3, white_jungle_sikake_38_39_models_polygons_3)
};


#include "assets/stg04D/chao_key_box_display.inc"



#include "samt/core.h"
#include <OBJECT/ef_crash3D.h>
typedef ExplosionPiece_t ContainerDebrisPiece;
#include "common/model_render_info.h"
#include "samt/ninja/njchunk.h"

extern NJS_TEXLIST ModelDisplayTextures;
extern NJS_TEXLIST chaoKeyTextures;
extern NJS_TEXLIST white_jungle_sikake_38_39_models_texture_list_1;
extern NJS_TEXLIST white_jungle_sikake_38_39_models_texture_list_2;
extern NJS_TEXLIST white_jungle_sikake_38_39_models_texture_list_3;
extern NJS_CNK_MODEL white_jungle_sikake_38_39_models_chunk_model_1;
extern NJS_CNK_MODEL white_jungle_sikake_38_39_models_chunk_model_2;
extern NJS_CNK_MODEL white_jungle_sikake_38_39_models_chunk_model_3;

NJS_TEXLIST *white_jungle_chao_key_box_display_resources_texture_list_table[6] = {
#include "assets/stg14D/shared_chao_key_box_display_resources_resource_payload.inc"
    shared_chao_key_box_display_resources_resource_payload_fields_0(&ModelDisplayTextures, &white_jungle_sikake_38_39_models_texture_list_1, &white_jungle_sikake_38_39_models_texture_list_2, &white_jungle_sikake_38_39_models_texture_list_3, &chaoKeyTextures),
};

ContainerDebrisPiece white_jungle_chao_key_box_display_resources_resource_payload[9] = {
    { &white_jungle_sikake_38_39_models_texture_list_1, &white_jungle_sikake_38_39_models_chunk_model_1, { 0.0f, 10.0f, 10.0f }, { 0, 0, 0 } },
    { &white_jungle_sikake_38_39_models_texture_list_1, &white_jungle_sikake_38_39_models_chunk_model_1, { 8.5f, 10.0f, 8.5f }, { 0, 16384, 0 } },
    { &white_jungle_sikake_38_39_models_texture_list_1, &white_jungle_sikake_38_39_models_chunk_model_1, { 8.5f, 10.0f, -8.5f }, { 0, 32768, 0 } },
    { &white_jungle_sikake_38_39_models_texture_list_2, &white_jungle_sikake_38_39_models_chunk_model_2, { 10.0f, 10.0f, 0.0f }, { 0, 16384, 0 } },
    { &white_jungle_sikake_38_39_models_texture_list_1, &white_jungle_sikake_38_39_models_chunk_model_1, { -8.5f, 10.0f, -8.5f }, { 0, -16384, 0 } },
    { &white_jungle_sikake_38_39_models_texture_list_2, &white_jungle_sikake_38_39_models_chunk_model_2, { 0.0f, 10.0f, -10.0f }, { 0, 32768, 0 } },
    { &white_jungle_sikake_38_39_models_texture_list_2, &white_jungle_sikake_38_39_models_chunk_model_2, { -10.0f, -10.0f, 0.0f }, { 0, -16384, 0 } },
    { &white_jungle_sikake_38_39_models_texture_list_1, &white_jungle_sikake_38_39_models_chunk_model_1, { -8.5f, 10.0f, 8.5f }, { 0, 0, 0 } },
    { &white_jungle_sikake_38_39_models_texture_list_3, &white_jungle_sikake_38_39_models_chunk_model_3, { 0.0f, 20.0499992f, 0.0f }, { -16384, -16384, 0 } },
};

ModelRenderInfo ModelDisplayCache[3] = {
#include "assets/stg14D/ModelDisplayCache.inc"
    { ModelDisplayCache_fields_0(&ModelDisplayTextures, NULL) },
    { ModelDisplayCache_fields_1(&white_jungle_sikake_38_39_models_texture_list_1, NULL) },
    { ModelDisplayCache_fields_2(&white_jungle_sikake_38_39_models_texture_list_2, NULL) },
};

#include <samt/sonic/c_colli/ccl_info.h>

CCL_INFO white_jungle_chao_key_box_display_resources_collision_shapes = {
ASSET_white_jungle_chao_key_box_display_resources_collision_shapes
};
