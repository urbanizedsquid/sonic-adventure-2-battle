#include "assets/boss_hotshotD/iron_container_model_settings.inc"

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
#include "OBJECT/ef_crash3D.h"
#include "common/model_render_info.h"
#include "common/iron_container.h"

char Sikake20128TextureName[14] __attribute__((aligned(32))) = "sikake_20_128";

char Sikake21128TextureName[14] __attribute__((aligned(4))) = "sikake_21_128";

NJS_TEXNAME hot_shot_iron_container_model_settings_texture_list_names[2] = {
#include "assets/boss_hotshotD/hot_shot_iron_container_model_settings_texture_list_names.inc"
    { hot_shot_iron_container_model_settings_texture_list_names_fields_0(Sikake20128TextureName) },
    { hot_shot_iron_container_model_settings_texture_list_names_fields_1(Sikake21128TextureName) },
};

NJS_TEXLIST hot_shot_iron_container_model_settings_texture_list = {
#include "assets/boss_hotshotD/hot_shot_iron_container_model_settings_texture_list.inc"
    hot_shot_iron_container_model_settings_texture_list_fields_0(hot_shot_iron_container_model_settings_texture_list_names)
};

NJS_POINT3 hot_shot_iron_container_model_settings_points[8] = {
ASSET_hot_shot_iron_container_model_settings_points
};

NJS_VECTOR hot_shot_iron_container_model_settings_vectors[8] = {
ASSET_hot_shot_iron_container_model_settings_vectors
};

NJS_TEX hot_shot_iron_container_model_settings_textures[20] = {
ASSET_hot_shot_iron_container_model_settings_textures
};

#include <samt/core.h>
#include <samt/ninja/gjmodel.h>

extern NJS_POINT3 hot_shot_iron_container_model_settings_points[8];
extern NJS_VECTOR hot_shot_iron_container_model_settings_vectors[8];
extern NJS_TEX hot_shot_iron_container_model_settings_textures[20];

GJS_ARRAY hot_shot_iron_container_array_bindings_vertex_arrays[4] = {
#include "assets/boss_hotshotD/hot_shot_iron_container_array_bindings_vertex_arrays.inc"
    { hot_shot_iron_container_array_bindings_vertex_arrays_fields_0(hot_shot_iron_container_model_settings_points) },
    { hot_shot_iron_container_array_bindings_vertex_arrays_fields_1(hot_shot_iron_container_model_settings_vectors) },
    { hot_shot_iron_container_array_bindings_vertex_arrays_fields_2(hot_shot_iron_container_model_settings_textures) },
    { hot_shot_iron_container_array_bindings_vertex_arrays_fields_3(NULL) },
};

#include "assets/boss_hotshotD/iron_container_model_settings_materials.inc"

#include "OBJECT/chunk_geometry.h"
#include "samt/ninja/gjmodel.h"

GJS_MATERIAL hot_shot_iron_container_and_fragment_models_geometry_meshes_1_materials[10] = {
ASSET_hot_shot_iron_container_and_fragment_models_geometry_meshes_1_materials
};

#include "assets/boss_hotshotD/iron_container_model_settings_polygon_streams.inc"

#include "OBJECT/chunk_geometry.h"
#include "samt/ninja/gjmodel.h"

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
    CnkNormalVertex vertices[19];
    Uint32 end;
} CnkNormalStream19;
size_assert(CnkNormalStream19, 468);

typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[18];
    Uint32 end;
} CnkNormalStream18;
size_assert(CnkNormalStream18, 444);

extern GJS_MATERIAL hot_shot_iron_container_and_fragment_models_geometry_meshes_1_materials[10];

extern GJS_ARRAY hot_shot_iron_container_array_bindings_vertex_arrays[4];

extern char Sikake21128TextureName[14];

extern char Sikake20128TextureName[14];

GJS_MATERIAL hot_shot_iron_container_and_fragment_models_geometry_meshes_2_materials[1] = {
ASSET_hot_shot_iron_container_and_fragment_models_geometry_meshes_2_materials
};

Uint8 hot_shot_iron_container_and_fragment_models_geometry_meshes_1_display_list[32] __attribute__((aligned(32))) = {
ASSET_hot_shot_iron_container_and_fragment_models_geometry_meshes_1_display_list
};

Uint8 hot_shot_iron_container_and_fragment_models_geometry_meshes_2_display_list[96] __attribute__((aligned(32))) = {
ASSET_hot_shot_iron_container_and_fragment_models_geometry_meshes_2_display_list
};

GJS_MESHSET hot_shot_iron_container_and_fragment_models_geometry_meshes[2] = {
#include "assets/boss_hotshotD/hot_shot_iron_container_and_fragment_models_geometry_meshes.inc"
    { hot_shot_iron_container_and_fragment_models_geometry_meshes_fields_0(hot_shot_iron_container_and_fragment_models_geometry_meshes_1_materials, hot_shot_iron_container_and_fragment_models_geometry_meshes_1_display_list) },
    { hot_shot_iron_container_and_fragment_models_geometry_meshes_fields_1(hot_shot_iron_container_and_fragment_models_geometry_meshes_2_materials, hot_shot_iron_container_and_fragment_models_geometry_meshes_2_display_list) },
};

GJS_MODEL hot_shot_iron_container_and_fragment_models_geometry_model = {
#include "assets/boss_hotshotD/hot_shot_iron_container_and_fragment_models_geometry_model.inc"
    hot_shot_iron_container_and_fragment_models_geometry_model_fields_0(hot_shot_iron_container_array_bindings_vertex_arrays, NULL, hot_shot_iron_container_and_fragment_models_geometry_meshes, NULL)
};

NJS_TEXNAME hot_shot_iron_container_and_fragment_models_texture_list_1_names[1] = { { Sikake21128TextureName, 0x0u, 0x0u } };

NJS_TEXLIST hot_shot_iron_container_and_fragment_models_texture_list_1 = {
#include "assets/boss_hotshotD/hot_shot_iron_container_and_fragment_models_texture_list_1.inc"
    hot_shot_iron_container_and_fragment_models_texture_list_1_fields_0(hot_shot_iron_container_and_fragment_models_texture_list_1_names)
};

Sint16 hot_shot_iron_container_and_fragment_models_chunk_model_1_polygons[150] = {
ASSET_hot_shot_iron_container_and_fragment_models_chunk_model_1_polygons
};

CnkNormalStream16 hot_shot_iron_container_and_fragment_models_chunk_model_1_vertices = {
ASSET_hot_shot_iron_container_and_fragment_models_chunk_model_1_vertices
};

NJS_CNK_MODEL hot_shot_iron_container_and_fragment_models_chunk_model_1 = {
#include "assets/boss_hotshotD/hot_shot_iron_container_and_fragment_models_chunk_model_1.inc"
    hot_shot_iron_container_and_fragment_models_chunk_model_1_fields_0((Sint32*)&hot_shot_iron_container_and_fragment_models_chunk_model_1_vertices, hot_shot_iron_container_and_fragment_models_chunk_model_1_polygons)
};

NJS_TEXNAME hot_shot_iron_container_and_fragment_models_texture_list_2_names[2] = { { Sikake20128TextureName, 0x0u, 0x0u }, { Sikake21128TextureName, 0x0u, 0x0u } };

NJS_TEXLIST hot_shot_iron_container_and_fragment_models_texture_list_2 = {
#include "assets/boss_hotshotD/hot_shot_iron_container_and_fragment_models_texture_list_2.inc"
    hot_shot_iron_container_and_fragment_models_texture_list_2_fields_0(hot_shot_iron_container_and_fragment_models_texture_list_2_names)
};

Sint16 hot_shot_iron_container_and_fragment_models_chunk_model_2_polygons[182] = {
ASSET_hot_shot_iron_container_and_fragment_models_chunk_model_2_polygons
};

CnkNormalStream19 hot_shot_iron_container_and_fragment_models_chunk_model_2_vertices = {
ASSET_hot_shot_iron_container_and_fragment_models_chunk_model_2_vertices
};

NJS_CNK_MODEL hot_shot_iron_container_and_fragment_models_chunk_model_2 = {
#include "assets/boss_hotshotD/hot_shot_iron_container_and_fragment_models_chunk_model_2.inc"
    hot_shot_iron_container_and_fragment_models_chunk_model_2_fields_0((Sint32*)&hot_shot_iron_container_and_fragment_models_chunk_model_2_vertices, hot_shot_iron_container_and_fragment_models_chunk_model_2_polygons)
};

NJS_TEXNAME hot_shot_iron_container_and_fragment_models_texture_list_3_names[1] = { { Sikake20128TextureName, 0x0u, 0x0u } };

NJS_TEXLIST hot_shot_iron_container_and_fragment_models_texture_list_3 = {
#include "assets/boss_hotshotD/hot_shot_iron_container_and_fragment_models_texture_list_3.inc"
    hot_shot_iron_container_and_fragment_models_texture_list_3_fields_0(hot_shot_iron_container_and_fragment_models_texture_list_3_names)
};

Sint16 hot_shot_iron_container_and_fragment_models_chunk_model_3_polygons[156] = {
ASSET_hot_shot_iron_container_and_fragment_models_chunk_model_3_polygons
};

CnkNormalStream18 hot_shot_iron_container_and_fragment_models_chunk_model_3_vertices = {
ASSET_hot_shot_iron_container_and_fragment_models_chunk_model_3_vertices
};

NJS_CNK_MODEL hot_shot_iron_container_and_fragment_models_chunk_model_3 = {
#include "assets/boss_hotshotD/hot_shot_iron_container_and_fragment_models_chunk_model_3.inc"
    hot_shot_iron_container_and_fragment_models_chunk_model_3_fields_0((Sint32*)&hot_shot_iron_container_and_fragment_models_chunk_model_3_vertices, hot_shot_iron_container_and_fragment_models_chunk_model_3_polygons)
};

#include "assets/boss_hotshotD/iron_fragment.inc"

#include <common/iron_container.h>

extern NJS_TEXLIST hot_shot_iron_container_model_settings_texture_list;
extern NJS_TEXLIST hot_shot_iron_container_and_fragment_models_texture_list_1;
extern NJS_TEXLIST hot_shot_iron_container_and_fragment_models_texture_list_2;
extern NJS_TEXLIST hot_shot_iron_container_and_fragment_models_texture_list_3;
extern NJS_CNK_MODEL hot_shot_iron_container_and_fragment_models_chunk_model_1;
extern NJS_CNK_MODEL hot_shot_iron_container_and_fragment_models_chunk_model_2;
extern NJS_CNK_MODEL hot_shot_iron_container_and_fragment_models_chunk_model_3;

NJS_TEXLIST *hot_shot_iron_fragment_resources_texture_lists[5] = {
#include "assets/boss_hotshotD/hot_shot_iron_fragment_resources_texture_lists.inc"
    hot_shot_iron_fragment_resources_texture_lists_fields_0(&hot_shot_iron_container_model_settings_texture_list, &hot_shot_iron_container_and_fragment_models_texture_list_1, &hot_shot_iron_container_and_fragment_models_texture_list_2, &hot_shot_iron_container_and_fragment_models_texture_list_3),
};

IronFragmentSpec iron_container_resource_descriptor[3] = {
#include "assets/boss_hotshotD/iron_container_resource_descriptor.inc"
    { iron_container_resource_descriptor_fields_0(&hot_shot_iron_container_and_fragment_models_texture_list_1, &hot_shot_iron_container_and_fragment_models_chunk_model_1) },
    { iron_container_resource_descriptor_fields_1(&hot_shot_iron_container_and_fragment_models_texture_list_2, &hot_shot_iron_container_and_fragment_models_chunk_model_2) },
    { iron_container_resource_descriptor_fields_2(&hot_shot_iron_container_and_fragment_models_texture_list_3, &hot_shot_iron_container_and_fragment_models_chunk_model_3) },
};

IronRenderInfo iron_container_render_bindings[4] = {
#include "assets/boss_hotshotD/iron_container_word_values.inc"
    { iron_container_word_values_fields_0(&hot_shot_iron_container_model_settings_texture_list, NULL) },
    { iron_container_word_values_fields_1(&hot_shot_iron_container_and_fragment_models_texture_list_1, NULL) },
    { iron_container_word_values_fields_2(&hot_shot_iron_container_and_fragment_models_texture_list_2, NULL) },
    { iron_container_word_values_fields_3(&hot_shot_iron_container_and_fragment_models_texture_list_3, NULL) },
};

CCL_INFO iron_container_collision_shapes = {
ASSET_iron_container_collision_shapes
};
