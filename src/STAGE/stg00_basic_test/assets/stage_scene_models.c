#include "assets/stg00D/stage_scene_models.inc"

#include "OBJECT/chunk_geometry.h"
#include "samt/ninja/gjmodel.h"

typedef struct CnkNormalStream16 {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[16];
    Uint32 end;
} CnkNormalStream16;
size_assert(CnkNormalStream16, 396);

typedef struct CnkNormalStream18 {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[18];
    Uint32 end;
} CnkNormalStream18;
size_assert(CnkNormalStream18, 444);

typedef struct CnkNormalStream19 {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[19];
    Uint32 end;
} CnkNormalStream19;
size_assert(CnkNormalStream19, 468);

char basic_test_sikake_20_128_label[14] __attribute__((aligned(4))) = "sikake_20_128";

char basic_test_sikake_21_128_label[14] __attribute__((aligned(4))) = "sikake_21_128";

NJS_TEXNAME basic_test_stage_scene_models_texture_names_1[2] = {
#include "assets/stg00D/basic_test_stage_scene_models_texture_names_1.inc"
    { basic_test_stage_scene_models_texture_names_1_fields_0(basic_test_sikake_20_128_label) },
    { basic_test_stage_scene_models_texture_names_1_fields_1(basic_test_sikake_21_128_label) },
};

NJS_TEXLIST IronContainerDisplayTextures = {
#include "assets/stg00D/IronContainerDisplayTextures.inc"
    IronContainerDisplayTextures_fields_0(basic_test_stage_scene_models_texture_names_1)
};

NJS_POINT3 basic_test_stage_scene_models_vertex_arrays_1_components[8] = {
ASSET_basic_test_stage_scene_models_vertex_arrays_1_components
};

NJS_VECTOR basic_test_stage_scene_models_vertex_arrays_2_components[8] = {
ASSET_basic_test_stage_scene_models_vertex_arrays_2_components
};

NJS_TEX basic_test_stage_scene_models_vertex_arrays_3_components[20] = {
ASSET_basic_test_stage_scene_models_vertex_arrays_3_components
};

GJS_ARRAY basic_test_stage_scene_models_vertex_arrays[4] = {
#include "assets/stg00D/basic_test_stage_scene_models_vertex_arrays.inc"
    { basic_test_stage_scene_models_vertex_arrays_fields_0(basic_test_stage_scene_models_vertex_arrays_1_components) },
    { basic_test_stage_scene_models_vertex_arrays_fields_1(basic_test_stage_scene_models_vertex_arrays_2_components) },
    { basic_test_stage_scene_models_vertex_arrays_fields_2(basic_test_stage_scene_models_vertex_arrays_3_components) },
    { basic_test_stage_scene_models_vertex_arrays_fields_3(NULL) },
};

GJS_MATERIAL basic_test_stage_scene_models_geometry_meshes_1_materials[10] = {
ASSET_basic_test_stage_scene_models_geometry_meshes_1_materials
};

GJS_MATERIAL basic_test_stage_scene_models_geometry_materials[1] = {
ASSET_basic_test_stage_scene_models_geometry_materials
};

#define GX_INDEX111(v0,v1,v2) v0,v1,v2
Uint8 basic_test_stage_scene_models_geometry_meshes_1_display_list[32] __attribute__((aligned(32))) = {
ASSET_basic_test_stage_scene_models_geometry_meshes_1_display_list
};

Uint8 basic_test_stage_scene_models_geometry_meshes_2_display_list[96] __attribute__((aligned(32))) = {
ASSET_basic_test_stage_scene_models_geometry_meshes_2_display_list
};

GJS_MESHSET basic_test_stage_scene_models_geometry_meshes[2] = {
#include "assets/stg00D/basic_test_stage_scene_models_geometry_meshes.inc"
    { basic_test_stage_scene_models_geometry_meshes_fields_0(basic_test_stage_scene_models_geometry_meshes_1_materials, basic_test_stage_scene_models_geometry_meshes_1_display_list) },
    { basic_test_stage_scene_models_geometry_meshes_fields_1(basic_test_stage_scene_models_geometry_materials, basic_test_stage_scene_models_geometry_meshes_2_display_list) },
};

GJS_MODEL IronContainerDisplayModel = {
#include "assets/stg00D/IronContainerDisplayModel.inc"
    IronContainerDisplayModel_fields_0(basic_test_stage_scene_models_vertex_arrays, NULL, basic_test_stage_scene_models_geometry_meshes, NULL)
};

NJS_TEXNAME basic_test_stage_scene_models_texture_list_1_names[1] = {
#include "assets/stg00D/basic_test_stage_scene_models_texture_list_1_names.inc"
    { basic_test_stage_scene_models_texture_list_1_names_fields_0(basic_test_sikake_21_128_label) },
};

NJS_TEXLIST basic_test_stage_scene_models_texture_list_1 = {
#include "assets/stg00D/basic_test_stage_scene_models_texture_list_1.inc"
    basic_test_stage_scene_models_texture_list_1_fields_0(basic_test_stage_scene_models_texture_list_1_names)
};

Sint16 basic_test_stage_scene_models_chunk_model_1_polygons[150] = {
ASSET_basic_test_stage_scene_models_chunk_model_1_polygons
};

CnkNormalStream16 basic_test_stage_scene_models_chunk_model_1_vertices = {
ASSET_basic_test_stage_scene_models_chunk_model_1_vertices
};

NJS_CNK_MODEL basic_test_stage_scene_models_chunk_model_1 = {
#include "assets/stg00D/basic_test_stage_scene_models_chunk_model_1.inc"
    basic_test_stage_scene_models_chunk_model_1_fields_0((Sint32*)&basic_test_stage_scene_models_chunk_model_1_vertices, basic_test_stage_scene_models_chunk_model_1_polygons)
};

NJS_TEXNAME basic_test_stage_scene_models_texture_list_2_names[2] = {
#include "assets/stg00D/basic_test_stage_scene_models_texture_list_2_names.inc"
    { basic_test_stage_scene_models_texture_list_2_names_fields_0(basic_test_sikake_20_128_label) },
    { basic_test_stage_scene_models_texture_list_2_names_fields_1(basic_test_sikake_21_128_label) },
};

NJS_TEXLIST basic_test_stage_scene_models_texture_list_2 = {
#include "assets/stg00D/basic_test_stage_scene_models_texture_list_2.inc"
    basic_test_stage_scene_models_texture_list_2_fields_0(basic_test_stage_scene_models_texture_list_2_names)
};

Sint16 basic_test_stage_scene_models_chunk_model_2_polygons[182] = {
ASSET_basic_test_stage_scene_models_chunk_model_2_polygons
};

CnkNormalStream19 basic_test_stage_scene_models_chunk_model_2_vertices = {
ASSET_basic_test_stage_scene_models_chunk_model_2_vertices
};

NJS_CNK_MODEL basic_test_stage_scene_models_chunk_model_2 = {
#include "assets/stg00D/basic_test_stage_scene_models_chunk_model_2.inc"
    basic_test_stage_scene_models_chunk_model_2_fields_0((Sint32*)&basic_test_stage_scene_models_chunk_model_2_vertices, basic_test_stage_scene_models_chunk_model_2_polygons)
};

NJS_TEXNAME basic_test_stage_scene_models_texture_list_3_names[1] = {
#include "assets/stg00D/basic_test_stage_scene_models_texture_list_3_names.inc"
    { basic_test_stage_scene_models_texture_list_3_names_fields_0(basic_test_sikake_20_128_label) },
};

NJS_TEXLIST basic_test_stage_scene_models_texture_list_3 = {
#include "assets/stg00D/basic_test_stage_scene_models_texture_list_3.inc"
    basic_test_stage_scene_models_texture_list_3_fields_0(basic_test_stage_scene_models_texture_list_3_names)
};

Sint16 basic_test_stage_scene_models_chunk_model_3_polygons[156] = {
ASSET_basic_test_stage_scene_models_chunk_model_3_polygons
};

CnkNormalStream18 basic_test_stage_scene_models_chunk_model_3_vertices = {
ASSET_basic_test_stage_scene_models_chunk_model_3_vertices
};

NJS_CNK_MODEL basic_test_stage_scene_models_chunk_model_3 = {
#include "assets/stg00D/basic_test_stage_scene_models_chunk_model_3.inc"
    basic_test_stage_scene_models_chunk_model_3_fields_0((Sint32*)&basic_test_stage_scene_models_chunk_model_3_vertices, basic_test_stage_scene_models_chunk_model_3_polygons)
};

#include "common/iron_container.h"

extern NJS_TEXLIST IronContainerDisplayTextures;
extern NJS_TEXLIST basic_test_stage_scene_models_texture_list_1;
extern NJS_CNK_MODEL basic_test_stage_scene_models_chunk_model_1;
extern NJS_TEXLIST basic_test_stage_scene_models_texture_list_2;
extern NJS_CNK_MODEL basic_test_stage_scene_models_chunk_model_2;
extern NJS_TEXLIST basic_test_stage_scene_models_texture_list_3;
extern NJS_CNK_MODEL basic_test_stage_scene_models_chunk_model_3;

NJS_TEXLIST *basic_test_stage_scene_models_texture_lists[5] = {
#include "assets/stg00D/basic_test_stage_scene_models_texture_lists.inc"
    basic_test_stage_scene_models_texture_lists_fields_0(&IronContainerDisplayTextures, &basic_test_stage_scene_models_texture_list_1, &basic_test_stage_scene_models_texture_list_2, &basic_test_stage_scene_models_texture_list_3),
};

IronFragmentSpec iron_container_resource_descriptor[3] = {
#include "assets/stg00D/iron_container_resource_descriptor.inc"
    { iron_container_resource_descriptor_fields_0(&basic_test_stage_scene_models_texture_list_1, &basic_test_stage_scene_models_chunk_model_1) },
    { iron_container_resource_descriptor_fields_1(&basic_test_stage_scene_models_texture_list_2, &basic_test_stage_scene_models_chunk_model_2) },
    { iron_container_resource_descriptor_fields_2(&basic_test_stage_scene_models_texture_list_3, &basic_test_stage_scene_models_chunk_model_3) },
};

IronRenderInfo iron_container_render_bindings[4] = {
#include "assets/stg00D/iron_container_word_values.inc"
    { iron_container_word_values_fields_0(&IronContainerDisplayTextures, NULL) },
    { iron_container_word_values_fields_1(&basic_test_stage_scene_models_texture_list_1, NULL) },
    { iron_container_word_values_fields_2(&basic_test_stage_scene_models_texture_list_2, NULL) },
    { iron_container_word_values_fields_3(&basic_test_stage_scene_models_texture_list_3, NULL) },
};

CCL_INFO iron_container_collision_shapes = {
ASSET_iron_container_collision_shapes
};
