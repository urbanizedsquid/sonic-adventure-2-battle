#include "assets/stg28D/pyramid_cave_stage_ginja.inc"

#ifndef __cdecl
#define __cdecl
#endif
#include "OBJECT/chunk_geometry.h"
#include "samt/ninja/gjmodel.h"
#include "samt/ninja/njmotion.h"
#include "samt/sonic/land.h"
#include "samt/sonic/c_colli/ccl_info.h"
#include "samt/sonic/uvcng.h"
#include "OBJECT/particle_gc_phase_local.h"
#include "samt/sonic/texture.h"
#include "samt/sonic/path.h"
#include "samt/sonic/light.h"
#include "common/emerald_types.h"
#include "samt/core.h"
#include "sa2b_types.h"
#include "samt/ninja/njchunk.h"
#include "samt/ninja/njbasic.h"
#include "samt/sonic/set.h"

#define GX_PRIMITIVE(command,count) command, ((count)>>8)&255, (count)&255
#define GX_INDEX111(v0,v1,v2) v0,v1,v2

typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[26];
    Uint32 end;
} CnkNormalStream26;
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[16];
    Uint32 end;
} CnkNormalStream16;
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[22];
    Uint32 end;
} CnkNormalStream22;



char pyramid_cave_sikake_18_128e_label_1[15] __attribute__((aligned(4))) = "sikake_18_128e";

char pyramid_cave_sikake_19_128_label_1[14] __attribute__((aligned(4))) = "sikake_19_128";

NJS_TEXNAME pyramid_cave_stage_texture_names_1[2] = {
#include "assets/stg28D/pyramid_cave_stage_texture_names_1.inc"
    { pyramid_cave_stage_texture_names_1_fields_0(pyramid_cave_sikake_18_128e_label_1) },
    { pyramid_cave_stage_texture_names_1_fields_1(pyramid_cave_sikake_19_128_label_1) },
};

NJS_TEXLIST pyramid_cave_stage_texture_lists_1 = {
#include "assets/stg28D/pyramid_cave_stage_texture_lists_1.inc"
    pyramid_cave_stage_texture_lists_1_fields_0(pyramid_cave_stage_texture_names_1)
};

NJS_POINT3 pyramid_cave_stage_points[8] = {
ASSET_pyramid_cave_stage_points
};

NJS_VECTOR pyramid_cave_stage_vectors[8] = {
ASSET_pyramid_cave_stage_vectors
};

NJS_TEX pyramid_cave_stage_texcoords[20] = {
ASSET_pyramid_cave_stage_texcoords
};

GJS_ARRAY pyramid_cave_stage_vertex_arrays[4] = {
#include "assets/stg28D/pyramid_cave_stage_vertex_arrays.inc"
    { pyramid_cave_stage_vertex_arrays_fields_0(pyramid_cave_stage_points) },
    { pyramid_cave_stage_vertex_arrays_fields_1(pyramid_cave_stage_vectors) },
    { pyramid_cave_stage_vertex_arrays_fields_2(pyramid_cave_stage_texcoords) },
    { pyramid_cave_stage_vertex_arrays_fields_3(NULL) },
};

GJS_MATERIAL pyramid_cave_stage_ginja_materials_1[10] = {
ASSET_pyramid_cave_stage_ginja_materials_1
};

GJS_MATERIAL pyramid_cave_stage_ginja_materials_2[1] = {
ASSET_pyramid_cave_stage_ginja_materials_2
};

Uint8 pyramid_cave_stage_ginja_mesh_sets_01_display_list[32] __attribute__((aligned(32))) = {
ASSET_lbl_28_data_87F60
};

Uint8 pyramid_cave_stage_ginja_mesh_sets_02_display_list[96] __attribute__((aligned(32))) = {
ASSET_lbl_28_data_87F80
};

GJS_MESHSET pyramid_cave_stage_ginja_mesh_sets[2] = {
#include "assets/stg28D/pyramid_cave_stage_ginja_mesh_sets.inc"
    { pyramid_cave_stage_ginja_mesh_sets_fields_0(pyramid_cave_stage_ginja_materials_1, pyramid_cave_stage_ginja_mesh_sets_01_display_list) },
    { pyramid_cave_stage_ginja_mesh_sets_fields_1(pyramid_cave_stage_ginja_materials_2, pyramid_cave_stage_ginja_mesh_sets_02_display_list) },
};

GJS_MODEL pyramid_cave_stage_ginja_models = {
#include "assets/stg28D/pyramid_cave_stage_ginja_models.inc"
    pyramid_cave_stage_ginja_models_fields_0(pyramid_cave_stage_vertex_arrays, NULL, pyramid_cave_stage_ginja_mesh_sets, NULL)
};

NJS_TEXNAME pyramid_cave_stage_texture_names_2[1] = {
#include "assets/stg28D/pyramid_cave_stage_texture_names_2.inc"
    { pyramid_cave_stage_texture_names_2_fields_0(pyramid_cave_sikake_18_128e_label_1) },
};

NJS_TEXLIST pyramid_cave_stage_texture_lists_2 = {
#include "assets/stg28D/pyramid_cave_stage_texture_lists_2.inc"
    pyramid_cave_stage_texture_lists_2_fields_0(pyramid_cave_stage_texture_names_2)
};

Sint16 pyramid_cave_stage_resource_signed_halfwords_bank_1[216] = {
ASSET_pyramid_cave_stage_resource_signed_halfwords_bank_1
};

CnkNormalStream26 pyramid_cave_stage_vertex_commands_1 = {
ASSET_pyramid_cave_stage_vertex_commands_1
};

NJS_CNK_MODEL pyramid_cave_stage_chunk_models_1 = {
#include "assets/stg28D/pyramid_cave_stage_chunk_models_1.inc"
    pyramid_cave_stage_chunk_models_1_fields_0((Sint32*)&pyramid_cave_stage_vertex_commands_1, pyramid_cave_stage_resource_signed_halfwords_bank_1)
};

NJS_TEXNAME pyramid_cave_stage_texture_names_3[1] = {
#include "assets/stg28D/pyramid_cave_stage_texture_names_3.inc"
    { pyramid_cave_stage_texture_names_3_fields_0(pyramid_cave_sikake_18_128e_label_1) },
};

NJS_TEXLIST pyramid_cave_stage_texture_lists_3 = {
#include "assets/stg28D/pyramid_cave_stage_texture_lists_3.inc"
    pyramid_cave_stage_texture_lists_3_fields_0(pyramid_cave_stage_texture_names_3)
};

Sint16 pyramid_cave_stage_resource_signed_halfwords_bank_2[132] = {
ASSET_pyramid_cave_stage_resource_signed_halfwords_bank_2
};

CnkNormalStream16 pyramid_cave_stage_vertex_commands_2 = {
ASSET_pyramid_cave_stage_vertex_commands_2
};

NJS_CNK_MODEL pyramid_cave_stage_chunk_models_2 = {
#include "assets/stg28D/pyramid_cave_stage_chunk_models_2.inc"
    pyramid_cave_stage_chunk_models_2_fields_0((Sint32*)&pyramid_cave_stage_vertex_commands_2, pyramid_cave_stage_resource_signed_halfwords_bank_2)
};

NJS_TEXNAME pyramid_cave_stage_texture_names_4[1] = {
#include "assets/stg28D/pyramid_cave_stage_texture_names_4.inc"
    { pyramid_cave_stage_texture_names_4_fields_0(pyramid_cave_sikake_18_128e_label_1) },
};

NJS_TEXLIST pyramid_cave_stage_texture_lists_4 = {
#include "assets/stg28D/pyramid_cave_stage_texture_lists_4.inc"
    pyramid_cave_stage_texture_lists_4_fields_0(pyramid_cave_stage_texture_names_4)
};

Sint16 pyramid_cave_stage_resource_signed_halfwords_bank_3[198] = {
ASSET_pyramid_cave_stage_resource_signed_halfwords_bank_3
};

CnkNormalStream22 pyramid_cave_stage_vertex_commands_3 = {
ASSET_pyramid_cave_stage_vertex_commands_3
};

NJS_CNK_MODEL pyramid_cave_stage_chunk_models_3 = {
#include "assets/stg28D/pyramid_cave_stage_chunk_models_3.inc"
    pyramid_cave_stage_chunk_models_3_fields_0((Sint32*)&pyramid_cave_stage_vertex_commands_3, pyramid_cave_stage_resource_signed_halfwords_bank_3)
};

#include "assets/stg28D/pyramid_cave_stage_ginja_texture_names.inc"

#include "OBJECT/chunk_geometry.h"
#include "samt/ninja/gjmodel.h"
#include "samt/ninja/njmotion.h"
#include "samt/sonic/land.h"
#include "samt/sonic/c_colli/ccl_info.h"
#include "samt/sonic/uvcng.h"
#include "OBJECT/particle_gc_phase_local.h"
#include "samt/sonic/texture.h"
#include "samt/sonic/path.h"
#include "samt/sonic/light.h"
#include "common/emerald_types.h"
#include "common/iron_container.h"
#include "samt/core.h"
#include "samt/ninja/njchunk.h"



typedef struct {
    NJS_POINT3 position;
    Uint32 argb;
} CnkColorVertex;
typedef struct {
    Uint32 header;
    Uint16 vertex_count;
    Uint16 first_index;
    CnkColorVertex vertices[4];
    Uint32 end;
} CnkColorVertexList4;

extern NJS_TEXLIST pyramid_cave_stage_texture_lists_1;
extern NJS_TEXLIST pyramid_cave_stage_texture_lists_2;
extern NJS_CNK_MODEL pyramid_cave_stage_chunk_models_1;
extern NJS_TEXLIST pyramid_cave_stage_texture_lists_3;
extern NJS_CNK_MODEL pyramid_cave_stage_chunk_models_2;
extern NJS_TEXLIST pyramid_cave_stage_texture_lists_4;
extern NJS_CNK_MODEL pyramid_cave_stage_chunk_models_3;

NJS_TEXLIST *pyramid_cave_iron_container_assets_texture_lists[5] = {
#include "assets/stg28D/pyramid_cave_iron_container_assets_texture_lists.inc"
    pyramid_cave_iron_container_assets_texture_lists_fields_0(&pyramid_cave_stage_texture_lists_1, &pyramid_cave_stage_texture_lists_2, &pyramid_cave_stage_texture_lists_3, &pyramid_cave_stage_texture_lists_4),
};

IronFragmentSpec pyramid_cave_iron_container_assets_iron_fragment_spec_records[3] = {
    { &pyramid_cave_stage_texture_lists_2, &pyramid_cave_stage_chunk_models_1, 16 },
    { &pyramid_cave_stage_texture_lists_3, &pyramid_cave_stage_chunk_models_2, 4 },
    { &pyramid_cave_stage_texture_lists_4, &pyramid_cave_stage_chunk_models_3, 4 },
};

CCL_INFO pyramid_cave_iron_container_assets_collision_shapes = {
ASSET_pyramid_cave_iron_container_assets_collision_shapes
};

Sint16 pyramid_cave_iron_container_assets_chunk_model_1_polygon_list[26] = {
ASSET_pyramid_cave_iron_container_assets_chunk_model_1_polygon_list
};

CnkColorVertexList4 pyramid_cave_iron_container_assets_chunk_model_1_vertex_list = {
ASSET_pyramid_cave_iron_container_assets_chunk_model_1_vertex_list
};

NJS_CNK_MODEL pyramid_cave_iron_container_assets_chunk_model_1 = {
#include "assets/stg28D/pyramid_cave_iron_container_assets_chunk_model_1.inc"
    pyramid_cave_iron_container_assets_chunk_model_1_fields_0((Sint32*)&pyramid_cave_iron_container_assets_chunk_model_1_vertex_list, pyramid_cave_iron_container_assets_chunk_model_1_polygon_list)
};

Sint16 pyramid_cave_iron_container_assets_chunk_model_2_polygon_list[26] = {
ASSET_pyramid_cave_iron_container_assets_chunk_model_2_polygon_list
};

CnkColorVertexList4 pyramid_cave_iron_container_assets_chunk_model_2_vertex_list = {
ASSET_pyramid_cave_iron_container_assets_chunk_model_2_vertex_list
};

NJS_CNK_MODEL pyramid_cave_iron_container_assets_chunk_model_2 = {
#include "assets/stg28D/pyramid_cave_iron_container_assets_chunk_model_2.inc"
    pyramid_cave_iron_container_assets_chunk_model_2_fields_0((Sint32*)&pyramid_cave_iron_container_assets_chunk_model_2_vertex_list, pyramid_cave_iron_container_assets_chunk_model_2_polygon_list)
};

char pyramid_cave_dc_pc_torch_burner16_label_1[21] __attribute__((aligned(4))) = "dc_pc_torch_burner16";
