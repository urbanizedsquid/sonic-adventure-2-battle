#include "assets/stg10D/sikake_20_21_models.inc"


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
extern char metal_harbor_sikake_20_128_label_2[14];
extern char metal_harbor_sikake_21_128_label_2[14];
extern NJS_TEXNAME metal_harbor_sikake_20_21_models_texture_names_1[2];
extern NJS_TEXLIST IronContainerDisplayTextures;
extern NJS_POINT3 metal_harbor_sikake_20_21_models_vertex_arrays_1_components[8];
extern NJS_VECTOR metal_harbor_sikake_20_21_models_vertex_arrays_2_components[8];
extern NJS_TEX metal_harbor_sikake_20_21_models_vertex_arrays_3_components[20];
extern GJS_ARRAY metal_harbor_sikake_20_21_models_vertex_arrays[4];
extern GJS_MATERIAL metal_harbor_sikake_20_21_models_geometry_meshes_1_materials[10];
extern GJS_MATERIAL metal_harbor_sikake_20_21_models_geometry_meshes_2_materials[1];
extern Uint8 metal_harbor_sikake_20_21_models_geometry_meshes_1_display_list[32];
extern Uint8 metal_harbor_sikake_20_21_models_geometry_meshes_2_display_list[96];
extern GJS_MESHSET metal_harbor_sikake_20_21_models_geometry_meshes[2];
extern GJS_MODEL IronContainerDisplayModel;
extern NJS_TEXNAME metal_harbor_sikake_20_21_models_texture_list_1_names[1];
extern NJS_TEXLIST metal_harbor_sikake_20_21_models_texture_list_1;
extern Sint16 metal_harbor_sikake_20_21_models_chunk_model_1_polygons[150];
extern CnkNormalStream16 metal_harbor_sikake_20_21_models_chunk_model_1_vertices;
extern NJS_CNK_MODEL metal_harbor_sikake_20_21_models_chunk_model_1;
extern NJS_TEXNAME metal_harbor_sikake_20_21_models_texture_list_2_names[2];
extern NJS_TEXLIST metal_harbor_sikake_20_21_models_texture_list_2;
extern Sint16 metal_harbor_sikake_20_21_models_chunk_model_2_polygons[182];
extern CnkNormalStream19 metal_harbor_sikake_20_21_models_chunk_model_2_vertices;
extern NJS_CNK_MODEL metal_harbor_sikake_20_21_models_chunk_model_2;
extern NJS_TEXNAME metal_harbor_sikake_20_21_models_texture_list_3_names[1];
extern NJS_TEXLIST metal_harbor_sikake_20_21_models_texture_list_3;
extern Sint16 metal_harbor_sikake_20_21_models_chunk_model_3_polygons[156];
extern CnkNormalStream18 metal_harbor_sikake_20_21_models_chunk_model_3_vertices;
extern NJS_CNK_MODEL metal_harbor_sikake_20_21_models_chunk_model_3;

char metal_harbor_sikake_20_128_label_2[14] __attribute__((aligned(4))) = "sikake_20_128";

char metal_harbor_sikake_21_128_label_2[14] __attribute__((aligned(4))) = "sikake_21_128";

NJS_TEXNAME metal_harbor_sikake_20_21_models_texture_names_1[2] = {
#include "assets/stg10D/metal_harbor_sikake_20_21_models_texture_names_1.inc"
    { metal_harbor_sikake_20_21_models_texture_names_1_fields_0(metal_harbor_sikake_20_128_label_2) },
    { metal_harbor_sikake_20_21_models_texture_names_1_fields_1(metal_harbor_sikake_21_128_label_2) },
};

NJS_TEXLIST IronContainerDisplayTextures = {
#include "assets/stg10D/IronContainerDisplayTextures.inc"
    IronContainerDisplayTextures_fields_0(metal_harbor_sikake_20_21_models_texture_names_1)
};

NJS_POINT3 metal_harbor_sikake_20_21_models_vertex_arrays_1_components[8] = {
ASSET_metal_harbor_sikake_20_21_models_vertex_arrays_1_components
};

NJS_VECTOR metal_harbor_sikake_20_21_models_vertex_arrays_2_components[8] = {
ASSET_metal_harbor_sikake_20_21_models_vertex_arrays_2_components
};

NJS_TEX metal_harbor_sikake_20_21_models_vertex_arrays_3_components[20] = {
ASSET_metal_harbor_sikake_20_21_models_vertex_arrays_3_components
};

GJS_ARRAY metal_harbor_sikake_20_21_models_vertex_arrays[4] = {
#include "assets/stg10D/metal_harbor_sikake_20_21_models_vertex_arrays.inc"
    { metal_harbor_sikake_20_21_models_vertex_arrays_fields_0(metal_harbor_sikake_20_21_models_vertex_arrays_1_components) },
    { metal_harbor_sikake_20_21_models_vertex_arrays_fields_1(metal_harbor_sikake_20_21_models_vertex_arrays_2_components) },
    { metal_harbor_sikake_20_21_models_vertex_arrays_fields_2(metal_harbor_sikake_20_21_models_vertex_arrays_3_components) },
    { metal_harbor_sikake_20_21_models_vertex_arrays_fields_3(NULL) },
};

GJS_MATERIAL metal_harbor_sikake_20_21_models_geometry_meshes_1_materials[10] = {
ASSET_metal_harbor_sikake_20_21_models_geometry_meshes_1_materials
};

GJS_MATERIAL metal_harbor_sikake_20_21_models_geometry_meshes_2_materials[1] = {
ASSET_metal_harbor_sikake_20_21_models_geometry_meshes_2_materials
};

Uint8 metal_harbor_sikake_20_21_models_geometry_meshes_1_display_list[32] __attribute__((aligned(32))) = {
ASSET_metal_harbor_sikake_20_21_models_geometry_meshes_1_display_list
};

Uint8 metal_harbor_sikake_20_21_models_geometry_meshes_2_display_list[96] __attribute__((aligned(32))) = {
ASSET_metal_harbor_sikake_20_21_models_geometry_meshes_2_display_list
};

GJS_MESHSET metal_harbor_sikake_20_21_models_geometry_meshes[2] = {
#include "assets/stg10D/metal_harbor_sikake_20_21_models_geometry_meshes.inc"
    { metal_harbor_sikake_20_21_models_geometry_meshes_fields_0(metal_harbor_sikake_20_21_models_geometry_meshes_1_materials, metal_harbor_sikake_20_21_models_geometry_meshes_1_display_list) },
    { metal_harbor_sikake_20_21_models_geometry_meshes_fields_1(metal_harbor_sikake_20_21_models_geometry_meshes_2_materials, metal_harbor_sikake_20_21_models_geometry_meshes_2_display_list) },
};

GJS_MODEL IronContainerDisplayModel = {
#include "assets/stg10D/IronContainerDisplayModel.inc"
    IronContainerDisplayModel_fields_0(metal_harbor_sikake_20_21_models_vertex_arrays, NULL, metal_harbor_sikake_20_21_models_geometry_meshes, NULL)
};

NJS_TEXNAME metal_harbor_sikake_20_21_models_texture_list_1_names[1] = {
#include "assets/stg10D/metal_harbor_sikake_20_21_models_texture_list_1_names.inc"
    { metal_harbor_sikake_20_21_models_texture_list_1_names_fields_0(metal_harbor_sikake_21_128_label_2) },
};

NJS_TEXLIST metal_harbor_sikake_20_21_models_texture_list_1 = {
#include "assets/stg10D/metal_harbor_sikake_20_21_models_texture_list_1.inc"
    metal_harbor_sikake_20_21_models_texture_list_1_fields_0(metal_harbor_sikake_20_21_models_texture_list_1_names)
};

Sint16 metal_harbor_sikake_20_21_models_chunk_model_1_polygons[150] = {
ASSET_metal_harbor_sikake_20_21_models_chunk_model_1_polygons
};

CnkNormalStream16 metal_harbor_sikake_20_21_models_chunk_model_1_vertices = {
ASSET_metal_harbor_sikake_20_21_models_chunk_model_1_vertices
};

NJS_CNK_MODEL metal_harbor_sikake_20_21_models_chunk_model_1 = {
#include "assets/stg10D/metal_harbor_sikake_20_21_models_chunk_model_1.inc"
    metal_harbor_sikake_20_21_models_chunk_model_1_fields_0((Sint32*)&metal_harbor_sikake_20_21_models_chunk_model_1_vertices, metal_harbor_sikake_20_21_models_chunk_model_1_polygons)
};

NJS_TEXNAME metal_harbor_sikake_20_21_models_texture_list_2_names[2] = {
#include "assets/stg10D/metal_harbor_sikake_20_21_models_texture_list_2_names.inc"
    { metal_harbor_sikake_20_21_models_texture_list_2_names_fields_0(metal_harbor_sikake_20_128_label_2) },
    { metal_harbor_sikake_20_21_models_texture_list_2_names_fields_1(metal_harbor_sikake_21_128_label_2) },
};

NJS_TEXLIST metal_harbor_sikake_20_21_models_texture_list_2 = {
#include "assets/stg10D/metal_harbor_sikake_20_21_models_texture_list_2.inc"
    metal_harbor_sikake_20_21_models_texture_list_2_fields_0(metal_harbor_sikake_20_21_models_texture_list_2_names)
};

Sint16 metal_harbor_sikake_20_21_models_chunk_model_2_polygons[182] = {
ASSET_metal_harbor_sikake_20_21_models_chunk_model_2_polygons
};

CnkNormalStream19 metal_harbor_sikake_20_21_models_chunk_model_2_vertices = {
ASSET_metal_harbor_sikake_20_21_models_chunk_model_2_vertices
};

NJS_CNK_MODEL metal_harbor_sikake_20_21_models_chunk_model_2 = {
#include "assets/stg10D/metal_harbor_sikake_20_21_models_chunk_model_2.inc"
    metal_harbor_sikake_20_21_models_chunk_model_2_fields_0((Sint32*)&metal_harbor_sikake_20_21_models_chunk_model_2_vertices, metal_harbor_sikake_20_21_models_chunk_model_2_polygons)
};

NJS_TEXNAME metal_harbor_sikake_20_21_models_texture_list_3_names[1] = {
#include "assets/stg10D/metal_harbor_sikake_20_21_models_texture_list_3_names.inc"
    { metal_harbor_sikake_20_21_models_texture_list_3_names_fields_0(metal_harbor_sikake_20_128_label_2) },
};

NJS_TEXLIST metal_harbor_sikake_20_21_models_texture_list_3 = {
#include "assets/stg10D/metal_harbor_sikake_20_21_models_texture_list_3.inc"
    metal_harbor_sikake_20_21_models_texture_list_3_fields_0(metal_harbor_sikake_20_21_models_texture_list_3_names)
};

Sint16 metal_harbor_sikake_20_21_models_chunk_model_3_polygons[156] = {
ASSET_metal_harbor_sikake_20_21_models_chunk_model_3_polygons
};

CnkNormalStream18 metal_harbor_sikake_20_21_models_chunk_model_3_vertices = {
ASSET_metal_harbor_sikake_20_21_models_chunk_model_3_vertices
};

NJS_CNK_MODEL metal_harbor_sikake_20_21_models_chunk_model_3 = {
#include "assets/stg10D/metal_harbor_sikake_20_21_models_chunk_model_3.inc"
    metal_harbor_sikake_20_21_models_chunk_model_3_fields_0((Sint32*)&metal_harbor_sikake_20_21_models_chunk_model_3_vertices, metal_harbor_sikake_20_21_models_chunk_model_3_polygons)
};

#include "assets/stg10D/iron_container_runtim.inc"

#include "common/iron_container.h"

extern NJS_TEXLIST IronContainerDisplayTextures;
extern NJS_TEXLIST metal_harbor_sikake_20_21_models_texture_list_1;
extern NJS_CNK_MODEL metal_harbor_sikake_20_21_models_chunk_model_1;
extern NJS_TEXLIST metal_harbor_sikake_20_21_models_texture_list_2;
extern NJS_CNK_MODEL metal_harbor_sikake_20_21_models_chunk_model_2;
extern NJS_TEXLIST metal_harbor_sikake_20_21_models_texture_list_3;
extern NJS_CNK_MODEL metal_harbor_sikake_20_21_models_chunk_model_3;

NJS_TEXLIST *metal_harbor_iron_container_runtime_texture_lists[5] = {
#include "assets/stg10D/metal_harbor_iron_container_runtime_texture_lists.inc"
    metal_harbor_iron_container_runtime_texture_lists_fields_0(&IronContainerDisplayTextures, &metal_harbor_sikake_20_21_models_texture_list_1, &metal_harbor_sikake_20_21_models_texture_list_2, &metal_harbor_sikake_20_21_models_texture_list_3),
};

IronFragmentSpec iron_container_resource_descriptor[3] = {
#include "assets/stg10D/iron_container_resource_descriptor.inc"
    { iron_container_resource_descriptor_fields_0(&metal_harbor_sikake_20_21_models_texture_list_1, &metal_harbor_sikake_20_21_models_chunk_model_1) },
    { iron_container_resource_descriptor_fields_1(&metal_harbor_sikake_20_21_models_texture_list_2, &metal_harbor_sikake_20_21_models_chunk_model_2) },
    { iron_container_resource_descriptor_fields_2(&metal_harbor_sikake_20_21_models_texture_list_3, &metal_harbor_sikake_20_21_models_chunk_model_3) },
};

IronRenderInfo iron_container_render_bindings[4] = {
#include "assets/stg10D/iron_container_word_values.inc"
    { iron_container_word_values_fields_0(&IronContainerDisplayTextures, NULL) },
    { iron_container_word_values_fields_1(&metal_harbor_sikake_20_21_models_texture_list_1, NULL) },
    { iron_container_word_values_fields_2(&metal_harbor_sikake_20_21_models_texture_list_2, NULL) },
    { iron_container_word_values_fields_3(&metal_harbor_sikake_20_21_models_texture_list_3, NULL) },
};

CCL_INFO iron_container_collision_shapes = {
ASSET_iron_container_collision_shapes
};
