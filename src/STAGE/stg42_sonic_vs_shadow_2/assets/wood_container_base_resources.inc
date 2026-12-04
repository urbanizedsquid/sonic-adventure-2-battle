#include "assets/stg42D/wood_container_base_resources.inc"

#include <OBJECT/chunk_geometry.h>
#include <samt/ninja/gjmodel.h>
#include <samt/ninja/njchunk.h>

typedef struct CnkNormalStream8 {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[8];
    Uint32 end;
} CnkNormalStream8;
size_assert(CnkNormalStream8, 0xCC);

#define GX_PRIMITIVE(command, count) (command), ((count) >> 8) & 255, (count) & 255

char sonic_vs_shadow_final_wood_container_base_sikake_18_128_name[14] __attribute__((aligned(4))) = "sikake_18_128";

char sonic_vs_shadow_final_wood_container_base_sikake_19_128_name[14] __attribute__((aligned(4))) = "sikake_19_128";

NJS_TEXNAME sonic_vs_shadow_final_wood_container_base_texture_names[2] = {
#include "assets/stg42D/sonic_vs_shadow_final_wood_container_base_texture_names.inc"
    { sonic_vs_shadow_final_wood_container_base_texture_names_fields_0(sonic_vs_shadow_final_wood_container_base_sikake_18_128_name) },
    { sonic_vs_shadow_final_wood_container_base_texture_names_fields_1(sonic_vs_shadow_final_wood_container_base_sikake_19_128_name) },
};

NJS_TEXLIST wood_container_texture_list = {
#include "assets/stg42D/wood_container_texture_list.inc"
    wood_container_texture_list_fields_0(sonic_vs_shadow_final_wood_container_base_texture_names)
};

Sint16 sonic_vs_shadow_2_wood_container_chunk_model_polygon_commands[86] = {
ASSET_lbl_42_data_EFE0
};

CnkNormalStream8 sonic_vs_shadow_final_wood_container_base_vertices = {
ASSET_sonic_vs_shadow_final_wood_container_base_vertices
};

NJS_CNK_MODEL wood_container_chunk_model = {
#include "assets/stg42D/wood_container_chunk_model.inc"
    wood_container_chunk_model_fields_0((Sint32*)&sonic_vs_shadow_final_wood_container_base_vertices, sonic_vs_shadow_2_wood_container_chunk_model_polygon_commands)
};

NJS_POINT3 sonic_vs_shadow_final_wood_container_base_positions[8] = {
ASSET_sonic_vs_shadow_final_wood_container_base_positions
};

NJS_VECTOR sonic_vs_shadow_final_wood_container_base_vectors[8] = {
ASSET_sonic_vs_shadow_final_wood_container_base_vectors
};

NJS_TEX sonic_vs_shadow_final_wood_container_base_uvs[20] = {
ASSET_sonic_vs_shadow_final_wood_container_base_uvs
};

GJS_ARRAY sonic_vs_shadow_final_wood_container_base_vertex_arrays[4] = {
#include "assets/stg42D/sonic_vs_shadow_final_wood_container_base_vertex_arrays.inc"
    { sonic_vs_shadow_final_wood_container_base_vertex_arrays_fields_0(sonic_vs_shadow_final_wood_container_base_positions) },
    { sonic_vs_shadow_final_wood_container_base_vertex_arrays_fields_1(sonic_vs_shadow_final_wood_container_base_vectors) },
    { sonic_vs_shadow_final_wood_container_base_vertex_arrays_fields_2(sonic_vs_shadow_final_wood_container_base_uvs) },
    { sonic_vs_shadow_final_wood_container_base_vertex_arrays_fields_3(NULL) },
};

GJS_MATERIAL sonic_vs_shadow_final_wood_container_base_materials_01[10] = {
ASSET_sonic_vs_shadow_final_wood_container_base_materials_01
};

GJS_MATERIAL sonic_vs_shadow_final_wood_container_base_materials_02[1] = {
ASSET_sonic_vs_shadow_final_wood_container_base_materials_02
};

#define GX_INDEX111(v0,v1,v2) v0,v1,v2
Uint8 sonic_vs_shadow_final_wood_container_base_mesh_sets_display_list[32] __attribute__((aligned(32))) = {
ASSET_sonic_vs_shadow_final_wood_container_base_mesh_sets_display_list
};

Uint8 sonic_vs_shadow_final_wood_container_base_mesh_sets_display_list_01[96] __attribute__((aligned(32))) = {
ASSET_sonic_vs_shadow_final_wood_container_base_mesh_sets_display_list_01
};

GJS_MESHSET sonic_vs_shadow_final_wood_container_base_mesh_sets[2] = {
#include "assets/stg42D/sonic_vs_shadow_final_wood_container_base_mesh_sets.inc"
    { sonic_vs_shadow_final_wood_container_base_mesh_sets_fields_0(sonic_vs_shadow_final_wood_container_base_materials_01, sonic_vs_shadow_final_wood_container_base_mesh_sets_display_list) },
    { sonic_vs_shadow_final_wood_container_base_mesh_sets_fields_1(sonic_vs_shadow_final_wood_container_base_materials_02, sonic_vs_shadow_final_wood_container_base_mesh_sets_display_list_01) },
};

GJS_MODEL wood_container_model = {
#include "assets/stg42D/wood_container_model.inc"
    wood_container_model_fields_0(sonic_vs_shadow_final_wood_container_base_vertex_arrays, NULL, sonic_vs_shadow_final_wood_container_base_mesh_sets, NULL)
};

NJS_TEXNAME sonic_vs_shadow_final_chunk_models_01_texture_names[1] = {
#include "assets/stg42D/sonic_vs_shadow_final_chunk_models_01_texture_names.inc"
    { sonic_vs_shadow_final_chunk_models_01_texture_names_fields_0(sonic_vs_shadow_final_wood_container_base_sikake_18_128_name) },
};

#include "assets/stg42D/chunk_models.inc"

#include "OBJECT/chunk_geometry.h"
#include "samt/ninja/gjmodel.h"
#include "samt/ninja/njmotion.h"
#include "samt/sonic/land.h"

/* Ninja chunk models, object hierarchies, polygon commands, and vertex streams. */
#define CNK_COLOR32(argb) (((argb)>>16)&65535),((argb)&65535)
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[16];
    Uint32 end;
} CnkNormalStream16;
size_assert(CnkNormalStream16,396);
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[22];
    Uint32 end;
} CnkNormalStream22;
size_assert(CnkNormalStream22,540);
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[26];
    Uint32 end;
} CnkNormalStream26;
size_assert(CnkNormalStream26,636);
extern NJS_TEXLIST sonic_vs_shadow_final_chunk_models_texture_list_01;
extern Sint16 sonic_vs_shadow_final_chunk_models_model_01_polygons[215];
extern CnkNormalStream26 sonic_vs_shadow_final_chunk_models_01_vertices;
extern NJS_CNK_MODEL sonic_vs_shadow_final_chunk_models_model_01;
extern NJS_TEXNAME sonic_vs_shadow_final_chunk_models_02_texture_names[1];
extern NJS_TEXLIST sonic_vs_shadow_final_chunk_models_texture_list_02;
extern Sint16 sonic_vs_shadow_final_chunk_models_model_02_polygons[131];
extern CnkNormalStream16 sonic_vs_shadow_final_chunk_models_02_vertices;
extern NJS_CNK_MODEL sonic_vs_shadow_final_chunk_models_model_02;
extern NJS_TEXNAME sonic_vs_shadow_final_chunk_models_03_texture_names[1];
extern NJS_TEXLIST sonic_vs_shadow_final_chunk_models_texture_list_03;
extern Sint16 sonic_vs_shadow_final_chunk_models_model_03_polygons[197];
extern CnkNormalStream22 sonic_vs_shadow_final_chunk_models_03_vertices;
extern NJS_CNK_MODEL sonic_vs_shadow_final_chunk_models_model_03;
extern char sonic_vs_shadow_final_wood_container_base_sikake_18_128_name[14];
extern NJS_TEXNAME sonic_vs_shadow_final_chunk_models_01_texture_names[1];

NJS_TEXLIST sonic_vs_shadow_final_chunk_models_texture_list_01 = {
#include "assets/stg42D/sonic_vs_shadow_final_chunk_models_texture_list_01.inc"
    sonic_vs_shadow_final_chunk_models_texture_list_01_fields_0(sonic_vs_shadow_final_chunk_models_01_texture_names)
};

Sint16 sonic_vs_shadow_final_chunk_models_model_01_polygons[215] = {
ASSET_sonic_vs_shadow_final_chunk_models_model_01_polygons
};

CnkNormalStream26 sonic_vs_shadow_final_chunk_models_01_vertices = {
ASSET_sonic_vs_shadow_final_chunk_models_01_vertices
};

NJS_CNK_MODEL sonic_vs_shadow_final_chunk_models_model_01 = {
#include "assets/stg42D/sonic_vs_shadow_final_chunk_models_model_01.inc"
    sonic_vs_shadow_final_chunk_models_model_01_fields_0((Sint32*)&sonic_vs_shadow_final_chunk_models_01_vertices, sonic_vs_shadow_final_chunk_models_model_01_polygons)
};

NJS_TEXNAME sonic_vs_shadow_final_chunk_models_02_texture_names[1] = {
#include "assets/stg42D/sonic_vs_shadow_final_chunk_models_02_texture_names.inc"
    { sonic_vs_shadow_final_chunk_models_02_texture_names_fields_0(sonic_vs_shadow_final_wood_container_base_sikake_18_128_name) },
};

NJS_TEXLIST sonic_vs_shadow_final_chunk_models_texture_list_02 = {
#include "assets/stg42D/sonic_vs_shadow_final_chunk_models_texture_list_02.inc"
    sonic_vs_shadow_final_chunk_models_texture_list_02_fields_0(sonic_vs_shadow_final_chunk_models_02_texture_names)
};

Sint16 sonic_vs_shadow_final_chunk_models_model_02_polygons[131] = {
ASSET_sonic_vs_shadow_final_chunk_models_model_02_polygons
};

CnkNormalStream16 sonic_vs_shadow_final_chunk_models_02_vertices = {
ASSET_sonic_vs_shadow_final_chunk_models_02_vertices
};

NJS_CNK_MODEL sonic_vs_shadow_final_chunk_models_model_02 = {
#include "assets/stg42D/sonic_vs_shadow_final_chunk_models_model_02.inc"
    sonic_vs_shadow_final_chunk_models_model_02_fields_0((Sint32*)&sonic_vs_shadow_final_chunk_models_02_vertices, sonic_vs_shadow_final_chunk_models_model_02_polygons)
};

NJS_TEXNAME sonic_vs_shadow_final_chunk_models_03_texture_names[1] = {
#include "assets/stg42D/sonic_vs_shadow_final_chunk_models_03_texture_names.inc"
    { sonic_vs_shadow_final_chunk_models_03_texture_names_fields_0(sonic_vs_shadow_final_wood_container_base_sikake_18_128_name) },
};

NJS_TEXLIST sonic_vs_shadow_final_chunk_models_texture_list_03 = {
#include "assets/stg42D/sonic_vs_shadow_final_chunk_models_texture_list_03.inc"
    sonic_vs_shadow_final_chunk_models_texture_list_03_fields_0(sonic_vs_shadow_final_chunk_models_03_texture_names)
};

Sint16 sonic_vs_shadow_final_chunk_models_model_03_polygons[197] = {
ASSET_sonic_vs_shadow_final_chunk_models_model_03_polygons
};

CnkNormalStream22 sonic_vs_shadow_final_chunk_models_03_vertices = {
ASSET_sonic_vs_shadow_final_chunk_models_03_vertices
};

NJS_CNK_MODEL sonic_vs_shadow_final_chunk_models_model_03 = {
#include "assets/stg42D/sonic_vs_shadow_final_chunk_models_model_03.inc"
    sonic_vs_shadow_final_chunk_models_model_03_fields_0((Sint32*)&sonic_vs_shadow_final_chunk_models_03_vertices, sonic_vs_shadow_final_chunk_models_model_03_polygons)
};

#include "assets/stg42D/wood_fragment_binding.inc"

#include <common/wood_container.h>

extern NJS_TEXLIST sonic_vs_shadow_final_chunk_models_texture_list_01;
extern NJS_TEXLIST sonic_vs_shadow_final_chunk_models_texture_list_02;
extern NJS_TEXLIST sonic_vs_shadow_final_chunk_models_texture_list_03;
extern NJS_CNK_MODEL sonic_vs_shadow_final_chunk_models_model_01;
extern NJS_CNK_MODEL sonic_vs_shadow_final_chunk_models_model_02;
extern NJS_CNK_MODEL sonic_vs_shadow_final_chunk_models_model_03;

NJS_TEXLIST *sonic_vs_shadow_final_wood_fragment_bindings_texture_list_table[5] = {
    &wood_container_texture_list, &sonic_vs_shadow_final_chunk_models_texture_list_01, &sonic_vs_shadow_final_chunk_models_texture_list_02, &sonic_vs_shadow_final_chunk_models_texture_list_03, NULL,
};

WoodFragmentSpec wood_container_resource_descriptor[3] = {
#include "assets/stg42D/wood_container_resource_descriptor.inc"
    { wood_container_resource_descriptor_fields_0(&sonic_vs_shadow_final_chunk_models_texture_list_01, &sonic_vs_shadow_final_chunk_models_model_01) },
    { wood_container_resource_descriptor_fields_1(&sonic_vs_shadow_final_chunk_models_texture_list_02, &sonic_vs_shadow_final_chunk_models_model_02) },
    { wood_container_resource_descriptor_fields_2(&sonic_vs_shadow_final_chunk_models_texture_list_03, &sonic_vs_shadow_final_chunk_models_model_03) },
};

ModelRenderInfo wood_container_render_bindings[4] = {
#include "assets/stg42D/wood_container_word_values.inc"
    { wood_container_word_values_fields_0(&wood_container_texture_list, NULL) },
    { wood_container_word_values_fields_1(&sonic_vs_shadow_final_chunk_models_texture_list_01, NULL) },
    { wood_container_word_values_fields_2(&sonic_vs_shadow_final_chunk_models_texture_list_02, NULL) },
    { wood_container_word_values_fields_3(&sonic_vs_shadow_final_chunk_models_texture_list_03, NULL) },
};

CCL_INFO wood_container_collision_shapes[1] = {
ASSET_wood_container_collision_shapes
};
