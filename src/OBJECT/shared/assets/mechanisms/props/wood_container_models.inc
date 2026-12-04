#if defined(WOOD_CONTAINER_MODELS_SAND_OCEAN_2P)
#include "src/STAGE/stg45_sand_ocean_2p/assets/wood_container_models_stage_resources.inc"
#endif

#include "assets/stg07D/wood_container_models.inc"
#include "assets/stg15D/wood_container_models.inc"
#include "assets/stg45D/wood_container_models.inc"

#include "samt/core.h"
#include "sa2b_types.h"
#include "samt/ninja/njchunk.h"
#include "samt/ninja/njmotion.h"
#include "samt/ninja/gjmodel.h"
#include "samt/ninja/njbasic.h"
#include "common/wood_container.h"
#include "Dolphin/GX/GXEnum.h"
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

#define GX_PRIMITIVE(command,count) command, ((count)>>8)&255, (count)&255
#define GX_INDEX3(position,normal,uv) position,normal,uv

#include <OBJECT/chunk_geometry.h>
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[8];
    Uint32 end;
} CnkNormalStream8;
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
typedef char CheckSize_CnkNormalStream8[(sizeof(CnkNormalStream8) == 204) ? 1 : -1];
typedef char CheckSize_CnkNormalStream26[(sizeof(CnkNormalStream26) == 636) ? 1 : -1];
typedef char CheckSize_CnkNormalStream16[(sizeof(CnkNormalStream16) == 396) ? 1 : -1];
typedef char CheckSize_CnkNormalStream22[(sizeof(CnkNormalStream22) == 540) ? 1 : -1];
extern char ewvstw_wood_container_models_text[14];
extern char shared_wood_container_models_texture_names_1_sikake_19_128_texture_name[14];
extern NJS_TEXNAME shared_wood_container_models_texture_names_1[2];
extern NJS_TEXLIST wood_container_texture_list;
extern Sint16 shared_wood_container_models_signed_halfwords[86];
extern CnkNormalStream8 shared_wood_container_models_vertex_commands_1;
extern NJS_CNK_MODEL wood_container_chunk_model;
extern NJS_POINT3 shared_wood_container_models_points[8];
extern NJS_VECTOR shared_wood_container_models_vectors[8];
extern NJS_TEX shared_wood_container_models_texcoords[20];
extern GJS_ARRAY shared_wood_container_models_vertex_arrays[4];
extern GJS_MATERIAL shared_wood_container_models_ginja_materials_1[10];
extern GJS_MATERIAL shared_wood_container_models_ginja_materials_2[1];
extern Uint8 shared_wood_container_models_mesh_sets_mesh_entry_00_display_list[32];
extern Uint8 shared_wood_container_models_mesh_sets_mesh_entry_01_display_list[96];
extern GJS_MESHSET shared_wood_container_models_mesh_sets[2];
extern GJS_MODEL wood_container_model;
extern NJS_TEXNAME shared_wood_container_models_texture_names_2[1];
extern NJS_TEXLIST shared_wood_container_models_texture_lists_1;
extern Sint16 shared_wood_container_models_polygon_list_1[216];
extern CnkNormalStream26 shared_wood_container_models_vertex_commands_2;
extern NJS_CNK_MODEL shared_wood_container_models_chunk_models_1;
extern NJS_TEXNAME shared_wood_container_models_texture_names_3[1];
extern NJS_TEXLIST shared_wood_container_models_texture_lists_2;
extern Sint16 shared_wood_container_models_polygon_list_2[132];
extern CnkNormalStream16 shared_wood_container_models_vertex_commands_3;
extern NJS_CNK_MODEL shared_wood_container_models_chunk_models_2;
extern NJS_TEXNAME shared_wood_container_models_texture_names_4[1];
extern NJS_TEXLIST shared_wood_container_models_texture_lists_3;
extern Sint16 shared_wood_container_models_polygon_list_3[198];
extern CnkNormalStream22 shared_wood_container_models_vertex_commands_4;
extern NJS_CNK_MODEL shared_wood_container_models_chunk_models_3;

char ewvstw_wood_container_models_text[14] __attribute__((aligned(4))) = "sikake_18_128";

char shared_wood_container_models_texture_names_1_sikake_19_128_texture_name[14] __attribute__((aligned(4))) = "sikake_19_128";

NJS_TEXNAME shared_wood_container_models_texture_names_1[2] = {
#include "assets/stg07D/shared_wood_container_models_texture_names_1.inc"
    { shared_wood_container_models_texture_names_1_fields_0(ewvstw_wood_container_models_text) },
    { shared_wood_container_models_texture_names_1_fields_1(shared_wood_container_models_texture_names_1_sikake_19_128_texture_name) },
};

NJS_TEXLIST wood_container_texture_list = {
#include "assets/stg07D/wood_container_texture_list.inc"
    wood_container_texture_list_fields_0(shared_wood_container_models_texture_names_1)
};

Sint16 shared_wood_container_models_signed_halfwords[86] = {
ASSET_shared_wood_container_models_signed_halfwords
};

CnkNormalStream8 shared_wood_container_models_vertex_commands_1 = {
ASSET_shared_wood_container_models_vertex_commands_1
};

NJS_CNK_MODEL wood_container_chunk_model = {
#include "assets/stg07D/wood_container_chunk_model.inc"
    wood_container_chunk_model_fields_0((Sint32*)&shared_wood_container_models_vertex_commands_1, shared_wood_container_models_signed_halfwords)
};

NJS_POINT3 shared_wood_container_models_points[8] = {
ASSET_shared_wood_container_models_points
};

NJS_VECTOR shared_wood_container_models_vectors[8] = {
ASSET_shared_wood_container_models_vectors
};

NJS_TEX shared_wood_container_models_texcoords[20] = {
ASSET_shared_wood_container_models_texcoords
};

GJS_ARRAY shared_wood_container_models_vertex_arrays[4] = {
#include "assets/stg07D/shared_wood_container_models_vertex_arrays.inc"
    { shared_wood_container_models_vertex_arrays_fields_0(shared_wood_container_models_points) },
    { shared_wood_container_models_vertex_arrays_fields_1(shared_wood_container_models_vectors) },
    { shared_wood_container_models_vertex_arrays_fields_2(shared_wood_container_models_texcoords) },
    { shared_wood_container_models_vertex_arrays_fields_3(NULL) },
};

GJS_MATERIAL shared_wood_container_models_ginja_materials_1[10] = {
ASSET_shared_wood_container_models_ginja_materials_1
};

GJS_MATERIAL shared_wood_container_models_ginja_materials_2[1] = {
ASSET_shared_wood_container_models_ginja_materials_2
};

Uint8 shared_wood_container_models_mesh_sets_mesh_entry_00_display_list[32] __attribute__((aligned(32))) = {
ASSET_shared_wood_container_models_display_list_copy_1
};

Uint8 shared_wood_container_models_mesh_sets_mesh_entry_01_display_list[96] __attribute__((aligned(32))) = {
ASSET_shared_wood_container_models_display_list_copy_2
};

GJS_MESHSET shared_wood_container_models_mesh_sets[2] = {
#include "assets/stg07D/shared_wood_container_models_mesh_sets.inc"
    { shared_wood_container_models_mesh_sets_fields_0(shared_wood_container_models_ginja_materials_1, shared_wood_container_models_mesh_sets_mesh_entry_00_display_list) },
    { shared_wood_container_models_mesh_sets_fields_1(shared_wood_container_models_ginja_materials_2, shared_wood_container_models_mesh_sets_mesh_entry_01_display_list) },
};

GJS_MODEL wood_container_model = {
#include "assets/stg07D/wood_container_model.inc"
    wood_container_model_fields_0(shared_wood_container_models_vertex_arrays, NULL, shared_wood_container_models_mesh_sets, NULL)
};

NJS_TEXNAME shared_wood_container_models_texture_names_2[1] = {
#include "assets/stg07D/shared_wood_container_models_texture_names_2.inc"
    { shared_wood_container_models_texture_names_2_fields_0(ewvstw_wood_container_models_text) },
};

NJS_TEXLIST shared_wood_container_models_texture_lists_1 = {
#include "assets/stg07D/shared_wood_container_models_texture_lists_1.inc"
    shared_wood_container_models_texture_lists_1_fields_0(shared_wood_container_models_texture_names_2)
};

Sint16 shared_wood_container_models_polygon_list_1[216] = {
ASSET_shared_wood_container_models_polygon_list_1
};

CnkNormalStream26 shared_wood_container_models_vertex_commands_2 = {
ASSET_shared_wood_container_models_vertex_commands_2
};

NJS_CNK_MODEL shared_wood_container_models_chunk_models_1 = {
#include "assets/stg07D/shared_wood_container_models_chunk_models_1.inc"
    shared_wood_container_models_chunk_models_1_fields_0((Sint32*)&shared_wood_container_models_vertex_commands_2, shared_wood_container_models_polygon_list_1)
};

NJS_TEXNAME shared_wood_container_models_texture_names_3[1] = {
#include "assets/stg07D/shared_wood_container_models_texture_names_3.inc"
    { shared_wood_container_models_texture_names_3_fields_0(ewvstw_wood_container_models_text) },
};

NJS_TEXLIST shared_wood_container_models_texture_lists_2 = {
#include "assets/stg07D/shared_wood_container_models_texture_lists_2.inc"
    shared_wood_container_models_texture_lists_2_fields_0(shared_wood_container_models_texture_names_3)
};

Sint16 shared_wood_container_models_polygon_list_2[132] = {
ASSET_shared_wood_container_models_polygon_list_2
};

CnkNormalStream16 shared_wood_container_models_vertex_commands_3 = {
ASSET_shared_wood_container_models_vertex_commands_3
};

NJS_CNK_MODEL shared_wood_container_models_chunk_models_2 = {
#include "assets/stg07D/shared_wood_container_models_chunk_models_2.inc"
    shared_wood_container_models_chunk_models_2_fields_0((Sint32*)&shared_wood_container_models_vertex_commands_3, shared_wood_container_models_polygon_list_2)
};

NJS_TEXNAME shared_wood_container_models_texture_names_4[1] = {
#include "assets/stg07D/shared_wood_container_models_texture_names_4.inc"
    { shared_wood_container_models_texture_names_4_fields_0(ewvstw_wood_container_models_text) },
};

NJS_TEXLIST shared_wood_container_models_texture_lists_3 = {
#include "assets/stg07D/shared_wood_container_models_texture_lists_3.inc"
    shared_wood_container_models_texture_lists_3_fields_0(shared_wood_container_models_texture_names_4)
};

Sint16 shared_wood_container_models_polygon_list_3[198] = {
ASSET_shared_wood_container_models_polygon_list_3
};

CnkNormalStream22 shared_wood_container_models_vertex_commands_4 = {
ASSET_shared_wood_container_models_vertex_commands_4
};

NJS_CNK_MODEL shared_wood_container_models_chunk_models_3 = {
#include "assets/stg07D/shared_wood_container_models_chunk_models_3.inc"
    shared_wood_container_models_chunk_models_3_fields_0((Sint32*)&shared_wood_container_models_vertex_commands_4, shared_wood_container_models_polygon_list_3)
};

NJS_TEXLIST *shared_wood_container_models_texture_lists[5] = {
#include "assets/stg07D/shared_wood_container_models_resource_payload.inc"
    shared_wood_container_models_resource_payload_fields_0(&wood_container_texture_list, &shared_wood_container_models_texture_lists_1, &shared_wood_container_models_texture_lists_2, &shared_wood_container_models_texture_lists_3),
};

WoodFragmentSpec wood_container_resource_descriptor[3] = {
#include "assets/stg07D/wood_container_resource_descriptor.inc"
    { wood_container_resource_descriptor_fields_0(&shared_wood_container_models_texture_lists_1, &shared_wood_container_models_chunk_models_1) },
    { wood_container_resource_descriptor_fields_1(&shared_wood_container_models_texture_lists_2, &shared_wood_container_models_chunk_models_2) },
    { wood_container_resource_descriptor_fields_2(&shared_wood_container_models_texture_lists_3, &shared_wood_container_models_chunk_models_3) },
};

ModelRenderInfo wood_container_render_bindings[4] = {
#include "assets/stg07D/wood_container_word_values.inc"
    { wood_container_word_values_fields_0(&wood_container_texture_list, NULL) },
    { wood_container_word_values_fields_1(&shared_wood_container_models_texture_lists_1, NULL) },
    { wood_container_word_values_fields_2(&shared_wood_container_models_texture_lists_2, NULL) },
    { wood_container_word_values_fields_3(&shared_wood_container_models_texture_lists_3, NULL) },
};

CCL_INFO wood_container_collision_shapes[1] = {
ASSET_wood_container_collision_shapes
};

#if defined(WOOD_CONTAINER_MODELS_SAND_OCEAN_2P)
#define WOOD_CONTAINER_MODELS_BOUND_RUNTIME
#include "src/STAGE/stg45_sand_ocean_2p/assets/wood_container_models_stage_resources.inc"
#undef WOOD_CONTAINER_MODELS_BOUND_RUNTIME
#endif
