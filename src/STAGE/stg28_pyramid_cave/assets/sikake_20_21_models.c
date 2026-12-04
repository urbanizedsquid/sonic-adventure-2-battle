#include "assets/stg28D/sikake_20_21_models.inc"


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
typedef char CheckSize_CnkNormalVertex[(sizeof(CnkNormalVertex)==24)?1:-1];
typedef char CheckSize_CnkNormalStream16[(sizeof(CnkNormalStream16)==396)?1:-1];
typedef char CheckSize_CnkNormalStream19[(sizeof(CnkNormalStream19)==468)?1:-1];
typedef char CheckSize_CnkNormalStream18[(sizeof(CnkNormalStream18)==444)?1:-1];
extern char pyramid_cave_sikake_20_128e_label_1[15];
extern char pyramid_cave_sikake_21_128_label_1[14];
extern NJS_TEXNAME pyramid_cave_sikake_20_21_models_texture_names_1[2];
extern NJS_TEXLIST DirectContainerTextures;
extern NJS_POINT3 pyramid_cave_sikake_20_21_models_vertex_arrays_1_components[8];
extern NJS_VECTOR pyramid_cave_sikake_20_21_models_vertex_arrays_2_components[8];
extern NJS_TEX pyramid_cave_sikake_20_21_models_vertex_arrays_3_components[20];
extern GJS_ARRAY pyramid_cave_sikake_20_21_models_vertex_arrays[4];
extern GJS_MATERIAL pyramid_cave_sikake_20_21_models_geometry_meshes_1_materials[10];
extern GJS_MATERIAL pyramid_cave_sikake_20_21_models_geometry_meshes_2_materials[1];
extern Uint8 pyramid_cave_sikake_20_21_models_geometry_meshes_1_display_list[32];
extern Uint8 pyramid_cave_sikake_20_21_models_geometry_meshes_2_display_list[96];
extern GJS_MESHSET pyramid_cave_sikake_20_21_models_geometry_meshes[2];
extern GJS_MODEL DirectContainerModel;
extern NJS_TEXNAME pyramid_cave_sikake_20_21_models_texture_list_1_names[1];
extern NJS_TEXLIST pyramid_cave_sikake_20_21_models_texture_list_1;
extern Sint16 pyramid_cave_sikake_20_21_models_chunk_model_1_polygons[150];
extern CnkNormalStream16 pyramid_cave_sikake_20_21_models_chunk_model_1_vertices;
extern NJS_CNK_MODEL pyramid_cave_sikake_20_21_models_chunk_model_1;
extern NJS_TEXNAME pyramid_cave_sikake_20_21_models_texture_list_2_names[2];
extern NJS_TEXLIST pyramid_cave_sikake_20_21_models_texture_list_2;
extern Sint16 pyramid_cave_sikake_20_21_models_chunk_model_2_polygons[182];
extern CnkNormalStream19 pyramid_cave_sikake_20_21_models_chunk_model_2_vertices;
extern NJS_CNK_MODEL pyramid_cave_sikake_20_21_models_chunk_model_2;
extern NJS_TEXNAME pyramid_cave_sikake_20_21_models_texture_list_3_names[1];
extern NJS_TEXLIST pyramid_cave_sikake_20_21_models_texture_list_3;
extern Sint16 pyramid_cave_sikake_20_21_models_chunk_model_3_polygons[156];
extern CnkNormalStream18 pyramid_cave_sikake_20_21_models_chunk_model_3_vertices;
extern NJS_CNK_MODEL pyramid_cave_sikake_20_21_models_chunk_model_3;

char pyramid_cave_sikake_20_128e_label_1[15] __attribute__((aligned(4))) = "sikake_20_128e";

char pyramid_cave_sikake_21_128_label_1[14] __attribute__((aligned(4))) = "sikake_21_128";

NJS_TEXNAME pyramid_cave_sikake_20_21_models_texture_names_1[2] = {
#include "assets/stg28D/pyramid_cave_sikake_20_21_models_texture_names_1.inc"
    { pyramid_cave_sikake_20_21_models_texture_names_1_fields_0(pyramid_cave_sikake_20_128e_label_1) },
    { pyramid_cave_sikake_20_21_models_texture_names_1_fields_1(pyramid_cave_sikake_21_128_label_1) },
};

NJS_TEXLIST DirectContainerTextures = {
#include "assets/stg28D/DirectContainerTextures.inc"
    DirectContainerTextures_fields_0(pyramid_cave_sikake_20_21_models_texture_names_1)
};

NJS_POINT3 pyramid_cave_sikake_20_21_models_vertex_arrays_1_components[8] = {
ASSET_pyramid_cave_sikake_20_21_models_vertex_arrays_1_components
};

NJS_VECTOR pyramid_cave_sikake_20_21_models_vertex_arrays_2_components[8] = {
ASSET_pyramid_cave_sikake_20_21_models_vertex_arrays_2_components
};

NJS_TEX pyramid_cave_sikake_20_21_models_vertex_arrays_3_components[20] = {
ASSET_pyramid_cave_sikake_20_21_models_vertex_arrays_3_components
};

GJS_ARRAY pyramid_cave_sikake_20_21_models_vertex_arrays[4] = {
#include "assets/stg28D/pyramid_cave_sikake_20_21_models_vertex_arrays.inc"
    { pyramid_cave_sikake_20_21_models_vertex_arrays_fields_0(pyramid_cave_sikake_20_21_models_vertex_arrays_1_components) },
    { pyramid_cave_sikake_20_21_models_vertex_arrays_fields_1(pyramid_cave_sikake_20_21_models_vertex_arrays_2_components) },
    { pyramid_cave_sikake_20_21_models_vertex_arrays_fields_2(pyramid_cave_sikake_20_21_models_vertex_arrays_3_components) },
    { pyramid_cave_sikake_20_21_models_vertex_arrays_fields_3(NULL) },
};

GJS_MATERIAL pyramid_cave_sikake_20_21_models_geometry_meshes_1_materials[10] = {
ASSET_pyramid_cave_sikake_20_21_models_geometry_meshes_1_materials
};

GJS_MATERIAL pyramid_cave_sikake_20_21_models_geometry_meshes_2_materials[1] = {
ASSET_pyramid_cave_sikake_20_21_models_geometry_meshes_2_materials
};

Uint8 pyramid_cave_sikake_20_21_models_geometry_meshes_1_display_list[32] __attribute__((aligned(32))) = {
ASSET_pyramid_cave_sikake_20_21_models_geometry_meshes_1_display_list
};

Uint8 pyramid_cave_sikake_20_21_models_geometry_meshes_2_display_list[96] __attribute__((aligned(32))) = {
ASSET_pyramid_cave_sikake_20_21_models_geometry_meshes_2_display_list
};

GJS_MESHSET pyramid_cave_sikake_20_21_models_geometry_meshes[2] = {
#include "assets/stg28D/pyramid_cave_sikake_20_21_models_geometry_meshes.inc"
    { pyramid_cave_sikake_20_21_models_geometry_meshes_fields_0(pyramid_cave_sikake_20_21_models_geometry_meshes_1_materials, pyramid_cave_sikake_20_21_models_geometry_meshes_1_display_list) },
    { pyramid_cave_sikake_20_21_models_geometry_meshes_fields_1(pyramid_cave_sikake_20_21_models_geometry_meshes_2_materials, pyramid_cave_sikake_20_21_models_geometry_meshes_2_display_list) },
};

GJS_MODEL DirectContainerModel = {
#include "assets/stg28D/DirectContainerModel.inc"
    DirectContainerModel_fields_0(pyramid_cave_sikake_20_21_models_vertex_arrays, NULL, pyramid_cave_sikake_20_21_models_geometry_meshes, NULL)
};

NJS_TEXNAME pyramid_cave_sikake_20_21_models_texture_list_1_names[1] = {
#include "assets/stg28D/pyramid_cave_sikake_20_21_models_texture_list_1_names.inc"
    { pyramid_cave_sikake_20_21_models_texture_list_1_names_fields_0(pyramid_cave_sikake_21_128_label_1) },
};

NJS_TEXLIST pyramid_cave_sikake_20_21_models_texture_list_1 = {
#include "assets/stg28D/pyramid_cave_sikake_20_21_models_texture_list_1.inc"
    pyramid_cave_sikake_20_21_models_texture_list_1_fields_0(pyramid_cave_sikake_20_21_models_texture_list_1_names)
};

Sint16 pyramid_cave_sikake_20_21_models_chunk_model_1_polygons[150] = {
ASSET_pyramid_cave_sikake_20_21_models_chunk_model_1_polygons
};

CnkNormalStream16 pyramid_cave_sikake_20_21_models_chunk_model_1_vertices = {
ASSET_pyramid_cave_sikake_20_21_models_chunk_model_1_vertices
};

NJS_CNK_MODEL pyramid_cave_sikake_20_21_models_chunk_model_1 = {
#include "assets/stg28D/pyramid_cave_sikake_20_21_models_chunk_model_1.inc"
    pyramid_cave_sikake_20_21_models_chunk_model_1_fields_0((Sint32*)&pyramid_cave_sikake_20_21_models_chunk_model_1_vertices, pyramid_cave_sikake_20_21_models_chunk_model_1_polygons)
};

NJS_TEXNAME pyramid_cave_sikake_20_21_models_texture_list_2_names[2] = {
#include "assets/stg28D/pyramid_cave_sikake_20_21_models_texture_list_2_names.inc"
    { pyramid_cave_sikake_20_21_models_texture_list_2_names_fields_0(pyramid_cave_sikake_20_128e_label_1) },
    { pyramid_cave_sikake_20_21_models_texture_list_2_names_fields_1(pyramid_cave_sikake_21_128_label_1) },
};

NJS_TEXLIST pyramid_cave_sikake_20_21_models_texture_list_2 = {
#include "assets/stg28D/pyramid_cave_sikake_20_21_models_texture_list_2.inc"
    pyramid_cave_sikake_20_21_models_texture_list_2_fields_0(pyramid_cave_sikake_20_21_models_texture_list_2_names)
};

Sint16 pyramid_cave_sikake_20_21_models_chunk_model_2_polygons[182] = {
ASSET_pyramid_cave_sikake_20_21_models_chunk_model_2_polygons
};

CnkNormalStream19 pyramid_cave_sikake_20_21_models_chunk_model_2_vertices = {
ASSET_pyramid_cave_sikake_20_21_models_chunk_model_2_vertices
};

NJS_CNK_MODEL pyramid_cave_sikake_20_21_models_chunk_model_2 = {
#include "assets/stg28D/pyramid_cave_sikake_20_21_models_chunk_model_2.inc"
    pyramid_cave_sikake_20_21_models_chunk_model_2_fields_0((Sint32*)&pyramid_cave_sikake_20_21_models_chunk_model_2_vertices, pyramid_cave_sikake_20_21_models_chunk_model_2_polygons)
};

NJS_TEXNAME pyramid_cave_sikake_20_21_models_texture_list_3_names[1] = {
#include "assets/stg28D/pyramid_cave_sikake_20_21_models_texture_list_3_names.inc"
    { pyramid_cave_sikake_20_21_models_texture_list_3_names_fields_0(pyramid_cave_sikake_20_128e_label_1) },
};

NJS_TEXLIST pyramid_cave_sikake_20_21_models_texture_list_3 = {
#include "assets/stg28D/pyramid_cave_sikake_20_21_models_texture_list_3.inc"
    pyramid_cave_sikake_20_21_models_texture_list_3_fields_0(pyramid_cave_sikake_20_21_models_texture_list_3_names)
};

Sint16 pyramid_cave_sikake_20_21_models_chunk_model_3_polygons[156] = {
ASSET_pyramid_cave_sikake_20_21_models_chunk_model_3_polygons
};

CnkNormalStream18 pyramid_cave_sikake_20_21_models_chunk_model_3_vertices = {
ASSET_pyramid_cave_sikake_20_21_models_chunk_model_3_vertices
};

NJS_CNK_MODEL pyramid_cave_sikake_20_21_models_chunk_model_3 = {
#include "assets/stg28D/pyramid_cave_sikake_20_21_models_chunk_model_3.inc"
    pyramid_cave_sikake_20_21_models_chunk_model_3_fields_0((Sint32*)&pyramid_cave_sikake_20_21_models_chunk_model_3_vertices, pyramid_cave_sikake_20_21_models_chunk_model_3_polygons)
};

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
#include "common/iron_container.h"
#include "samt/core.h"
#include "sa2b_types.h"
#include "samt/ninja/njchunk.h"
#include "samt/ninja/njbasic.h"
#include "samt/sonic/set.h"





extern NJS_TEXLIST DirectContainerTextures;
extern NJS_TEXLIST pyramid_cave_sikake_20_21_models_texture_list_1;
extern NJS_CNK_MODEL pyramid_cave_sikake_20_21_models_chunk_model_1;
extern NJS_TEXLIST pyramid_cave_sikake_20_21_models_texture_list_2;
extern NJS_CNK_MODEL pyramid_cave_sikake_20_21_models_chunk_model_2;
extern NJS_TEXLIST pyramid_cave_sikake_20_21_models_texture_list_3;
extern NJS_CNK_MODEL pyramid_cave_sikake_20_21_models_chunk_model_3;

NJS_TEXLIST *pyramid_cave_container_effect_bindings_texture_lists[5] = {
#include "assets/stg28D/pyramid_cave_container_effect_bindings_texture_lists.inc"
    pyramid_cave_container_effect_bindings_texture_lists_fields_0(&DirectContainerTextures, &pyramid_cave_sikake_20_21_models_texture_list_1, &pyramid_cave_sikake_20_21_models_texture_list_2, &pyramid_cave_sikake_20_21_models_texture_list_3),
};

IronFragmentSpec iron_container_resource_descriptor[3] = {
#include "assets/stg28D/iron_container_resource_descriptor.inc"
    { iron_container_resource_descriptor_fields_0(&pyramid_cave_sikake_20_21_models_texture_list_1, &pyramid_cave_sikake_20_21_models_chunk_model_1) },
    { iron_container_resource_descriptor_fields_1(&pyramid_cave_sikake_20_21_models_texture_list_2, &pyramid_cave_sikake_20_21_models_chunk_model_2) },
    { iron_container_resource_descriptor_fields_2(&pyramid_cave_sikake_20_21_models_texture_list_3, &pyramid_cave_sikake_20_21_models_chunk_model_3) },
};

#include "assets/stg28D/breakable_container_c.inc"

#include "samt/core.h"
#include "samt/sonic/c_colli/ccl_info.h"

CCL_INFO iron_container_collision_shapes = {
ASSET_iron_container_collision_shapes
};
