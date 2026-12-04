#include "assets/stg20D/bunchin_neighbor_models.inc"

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
#include "common/iron_container.h"

#define GX_PRIMITIVE(command,count) command, ((count)>>8)&255, (count)&255
#define GX_INDEX111(v0,v1,v2) v0,v1,v2

typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[16];
    Uint32 end;
} CnkNormalStream16;
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[19];
    Uint32 end;
} CnkNormalStream19;
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[18];
    Uint32 end;
} CnkNormalStream18;



char eggman_tails_sikake_20_128_label_2[14] __attribute__((aligned(4))) = "sikake_20_128";

char eggman_tails_sikake_21_128_label_2[14] __attribute__((aligned(4))) = "sikake_21_128";

NJS_TEXNAME eggman_tails_bunchin_neighbor_models_texture_names_1[2] = {
#include "assets/stg20D/eggman_tails_bunchin_neighbor_models_texture_names_1.inc"
    { eggman_tails_bunchin_neighbor_models_texture_names_1_fields_0(eggman_tails_sikake_20_128_label_2) },
    { eggman_tails_bunchin_neighbor_models_texture_names_1_fields_1(eggman_tails_sikake_21_128_label_2) },
};

NJS_TEXLIST IronContainerDisplayTextures = {
#include "assets/stg20D/IronContainerDisplayTextures.inc"
    IronContainerDisplayTextures_fields_0(eggman_tails_bunchin_neighbor_models_texture_names_1)
};

NJS_POINT3 eggman_tails_bunchin_neighbor_models_points[8] = {
ASSET_eggman_tails_bunchin_neighbor_models_points
};

NJS_VECTOR eggman_tails_bunchin_neighbor_models_vectors[8] = {
ASSET_eggman_tails_bunchin_neighbor_models_vectors
};

NJS_TEX eggman_tails_bunchin_neighbor_models_textures[20] = {
ASSET_eggman_tails_bunchin_neighbor_models_textures
};

GJS_ARRAY eggman_tails_bunchin_neighbor_models_vertex_arrays[4] = {
#include "assets/stg20D/eggman_tails_bunchin_neighbor_models_vertex_arrays.inc"
    { eggman_tails_bunchin_neighbor_models_vertex_arrays_fields_0(eggman_tails_bunchin_neighbor_models_points) },
    { eggman_tails_bunchin_neighbor_models_vertex_arrays_fields_1(eggman_tails_bunchin_neighbor_models_vectors) },
    { eggman_tails_bunchin_neighbor_models_vertex_arrays_fields_2(eggman_tails_bunchin_neighbor_models_textures) },
    { eggman_tails_bunchin_neighbor_models_vertex_arrays_fields_3(NULL) },
};

GJS_MATERIAL eggman_tails_bunchin_neighbor_models_geometry_materials_1[10] = {
ASSET_eggman_tails_bunchin_neighbor_models_geometry_materials_1
};

GJS_MATERIAL eggman_tails_bunchin_neighbor_models_geometry_materials_2[1] = {
ASSET_eggman_tails_bunchin_neighbor_models_geometry_materials_2
};

Uint8 eggman_tails_bunchin_neighbor_models_geometry_meshes_1_display_list[32] __attribute__((aligned(32))) = {
ASSET_eggman_tails_bunchin_neighbor_models_geometry_meshes_1_display_list
};

Uint8 eggman_tails_bunchin_neighbor_models_geometry_meshes_2_display_list[96] __attribute__((aligned(32))) = {
ASSET_eggman_tails_bunchin_neighbor_models_geometry_meshes_2_display_list
};

GJS_MESHSET eggman_tails_bunchin_neighbor_models_geometry_meshes[2] = {
#include "assets/stg20D/eggman_tails_bunchin_neighbor_models_geometry_meshes.inc"
    { eggman_tails_bunchin_neighbor_models_geometry_meshes_fields_0(eggman_tails_bunchin_neighbor_models_geometry_materials_1, eggman_tails_bunchin_neighbor_models_geometry_meshes_1_display_list) },
    { eggman_tails_bunchin_neighbor_models_geometry_meshes_fields_1(eggman_tails_bunchin_neighbor_models_geometry_materials_2, eggman_tails_bunchin_neighbor_models_geometry_meshes_2_display_list) },
};

GJS_MODEL IronContainerDisplayModel = {
#include "assets/stg20D/IronContainerDisplayModel.inc"
    IronContainerDisplayModel_fields_0(eggman_tails_bunchin_neighbor_models_vertex_arrays, NULL, eggman_tails_bunchin_neighbor_models_geometry_meshes, NULL)
};

NJS_TEXNAME eggman_tails_bunchin_neighbor_models_texture_list_1_names[1] = {
#include "assets/stg20D/eggman_tails_bunchin_neighbor_models_texture_list_1_names.inc"
    { eggman_tails_bunchin_neighbor_models_texture_list_1_names_fields_0(eggman_tails_sikake_21_128_label_2) },
};

NJS_TEXLIST eggman_tails_bunchin_neighbor_models_texture_list_1 = {
#include "assets/stg20D/eggman_tails_bunchin_neighbor_models_texture_list_1.inc"
    eggman_tails_bunchin_neighbor_models_texture_list_1_fields_0(eggman_tails_bunchin_neighbor_models_texture_list_1_names)
};

Sint16 eggman_tails_bunchin_neighbor_models_chunk_model_1_polygon_list[150] = {
ASSET_eggman_tails_bunchin_neighbor_models_chunk_model_1_polygon_list
};

CnkNormalStream16 eggman_tails_bunchin_neighbor_models_vertex_list_1 = {
ASSET_eggman_tails_bunchin_neighbor_models_vertex_list_1
};

NJS_CNK_MODEL eggman_tails_bunchin_neighbor_models_chunk_model_1 = {
#include "assets/stg20D/eggman_tails_bunchin_neighbor_models_chunk_model_1.inc"
    eggman_tails_bunchin_neighbor_models_chunk_model_1_fields_0((Sint32*)&eggman_tails_bunchin_neighbor_models_vertex_list_1, eggman_tails_bunchin_neighbor_models_chunk_model_1_polygon_list)
};

NJS_TEXNAME eggman_tails_bunchin_neighbor_models_texture_list_2_names[2] = {
#include "assets/stg20D/eggman_tails_bunchin_neighbor_models_texture_list_2_names.inc"
    { eggman_tails_bunchin_neighbor_models_texture_list_2_names_fields_0(eggman_tails_sikake_20_128_label_2) },
    { eggman_tails_bunchin_neighbor_models_texture_list_2_names_fields_1(eggman_tails_sikake_21_128_label_2) },
};

NJS_TEXLIST eggman_tails_bunchin_neighbor_models_texture_list_2 = {
#include "assets/stg20D/eggman_tails_bunchin_neighbor_models_texture_list_2.inc"
    eggman_tails_bunchin_neighbor_models_texture_list_2_fields_0(eggman_tails_bunchin_neighbor_models_texture_list_2_names)
};

Sint16 eggman_tails_bunchin_neighbor_models_chunk_model_2_polygon_list[182] = {
ASSET_eggman_tails_bunchin_neighbor_models_chunk_model_2_polygon_list
};

CnkNormalStream19 eggman_tails_bunchin_neighbor_models_vertex_list_2 = {
ASSET_eggman_tails_bunchin_neighbor_models_vertex_list_2
};

NJS_CNK_MODEL eggman_tails_bunchin_neighbor_models_chunk_model_2 = {
#include "assets/stg20D/eggman_tails_bunchin_neighbor_models_chunk_model_2.inc"
    eggman_tails_bunchin_neighbor_models_chunk_model_2_fields_0((Sint32*)&eggman_tails_bunchin_neighbor_models_vertex_list_2, eggman_tails_bunchin_neighbor_models_chunk_model_2_polygon_list)
};

NJS_TEXNAME eggman_tails_bunchin_neighbor_models_texture_list_3_names[1] = {
#include "assets/stg20D/eggman_tails_bunchin_neighbor_models_texture_list_3_names.inc"
    { eggman_tails_bunchin_neighbor_models_texture_list_3_names_fields_0(eggman_tails_sikake_20_128_label_2) },
};

NJS_TEXLIST eggman_tails_bunchin_neighbor_models_texture_list_3 = {
#include "assets/stg20D/eggman_tails_bunchin_neighbor_models_texture_list_3.inc"
    eggman_tails_bunchin_neighbor_models_texture_list_3_fields_0(eggman_tails_bunchin_neighbor_models_texture_list_3_names)
};

Sint16 eggman_tails_bunchin_neighbor_models_chunk_model_3_polygon_list[156] = {
ASSET_eggman_tails_bunchin_neighbor_models_chunk_model_3_polygon_list
};

CnkNormalStream18 eggman_tails_bunchin_neighbor_models_vertex_list_3 = {
ASSET_eggman_tails_bunchin_neighbor_models_vertex_list_3
};

NJS_CNK_MODEL eggman_tails_bunchin_neighbor_models_chunk_model_3 = {
#include "assets/stg20D/eggman_tails_bunchin_neighbor_models_chunk_model_3.inc"
    eggman_tails_bunchin_neighbor_models_chunk_model_3_fields_0((Sint32*)&eggman_tails_bunchin_neighbor_models_vertex_list_3, eggman_tails_bunchin_neighbor_models_chunk_model_3_polygon_list)
};

NJS_TEXLIST * eggman_tails_bunchin_neighbor_models_texture_lists[5] = {
#include "assets/stg20D/eggman_tails_bunchin_neighbor_models_texture_lists.inc"
    eggman_tails_bunchin_neighbor_models_texture_lists_fields_0(&IronContainerDisplayTextures, &eggman_tails_bunchin_neighbor_models_texture_list_1, &eggman_tails_bunchin_neighbor_models_texture_list_2, &eggman_tails_bunchin_neighbor_models_texture_list_3),
};

IronFragmentSpec iron_container_resource_descriptor[3] = {
#include "assets/stg20D/iron_container_resource_descriptor.inc"
    { iron_container_resource_descriptor_fields_0(&eggman_tails_bunchin_neighbor_models_texture_list_1, &eggman_tails_bunchin_neighbor_models_chunk_model_1) },
    { iron_container_resource_descriptor_fields_1(&eggman_tails_bunchin_neighbor_models_texture_list_2, &eggman_tails_bunchin_neighbor_models_chunk_model_2) },
    { iron_container_resource_descriptor_fields_2(&eggman_tails_bunchin_neighbor_models_texture_list_3, &eggman_tails_bunchin_neighbor_models_chunk_model_3) },
};

IronRenderInfo iron_container_render_bindings[4] = {
#include "assets/stg20D/iron_container_word_values.inc"
    { iron_container_word_values_fields_0(&IronContainerDisplayTextures, 0) },
    { iron_container_word_values_fields_1(&eggman_tails_bunchin_neighbor_models_texture_list_1, 0) },
    { iron_container_word_values_fields_2(&eggman_tails_bunchin_neighbor_models_texture_list_2, 0) },
    { iron_container_word_values_fields_3(&eggman_tails_bunchin_neighbor_models_texture_list_3, 0) },
};

CCL_INFO iron_container_collision_shapes = {
ASSET_iron_container_collision_shapes
};
