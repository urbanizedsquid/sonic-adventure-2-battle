#include "assets/stg14D/iron_container_models.inc"

#include "OBJECT/chunk_geometry.h"
#include "samt/ninja/gjmodel.h"

#define GX_PRIMITIVE(command,count) command, ((count)>>8)&255, (count)&255
#define GX_INDEX3(position,normal,uv) position,normal,uv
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
extern char radical_highway_sikake_20_128_label_2[14];
extern char radical_highway_sikake_21_128_label_2[14];
extern NJS_TEXNAME radical_highway_iron_container_models_texture_names_1[2];
extern NJS_TEXLIST IronContainerDisplayTextures;
extern NJS_POINT3 radical_highway_iron_container_models_points[8];
extern NJS_VECTOR radical_highway_iron_container_models_vectors[8];
extern NJS_TEX radical_highway_iron_container_models_textures[20];
extern GJS_ARRAY radical_highway_iron_container_models_vertex_arrays[4];
extern GJS_MATERIAL radical_highway_iron_container_models_geometry_materials_1[10];
extern GJS_MATERIAL radical_highway_iron_container_models_geometry_materials_2[1];
extern Uint8 radical_highway_iron_container_models_geometry_meshes_1_display_list[32];
extern Uint8 radical_highway_iron_container_models_geometry_meshes_2_display_list[96];
extern GJS_MESHSET radical_highway_iron_container_models_geometry_meshes[2];
extern GJS_MODEL IronContainerDisplayModel;
extern NJS_TEXNAME radical_highway_iron_container_models_texture_list_1_names[1];
extern NJS_TEXLIST radical_highway_iron_container_models_texture_list_1;
extern Sint16 radical_highway_iron_container_models_chunk_model_1_polygon_list[150];
extern CnkNormalStream16 radical_highway_iron_container_models_vertex_list_1;
extern NJS_CNK_MODEL radical_highway_iron_container_models_chunk_model_1;
extern NJS_TEXNAME radical_highway_iron_container_models_texture_list_2_names[2];
extern NJS_TEXLIST radical_highway_iron_container_models_texture_list_2;
extern Sint16 radical_highway_iron_container_models_chunk_model_2_polygon_list[182];
extern CnkNormalStream19 radical_highway_iron_container_models_vertex_list_2;
extern NJS_CNK_MODEL radical_highway_iron_container_models_chunk_model_2;
extern NJS_TEXNAME radical_highway_iron_container_models_texture_list_3_names[1];
extern NJS_TEXLIST radical_highway_iron_container_models_texture_list_3;
extern Sint16 radical_highway_iron_container_models_chunk_model_3_polygon_list[156];
extern CnkNormalStream18 radical_highway_iron_container_models_vertex_list_3;
extern NJS_CNK_MODEL radical_highway_iron_container_models_chunk_model_3;

char radical_highway_sikake_20_128_label_2[14] __attribute__((aligned(4))) = "sikake_20_128";

char radical_highway_sikake_21_128_label_2[14] __attribute__((aligned(4))) = "sikake_21_128";

NJS_TEXNAME radical_highway_iron_container_models_texture_names_1[2] = {
#include "assets/stg14D/radical_highway_iron_container_models_texture_names_1.inc"
    { radical_highway_iron_container_models_texture_names_1_fields_0(radical_highway_sikake_20_128_label_2) },
    { radical_highway_iron_container_models_texture_names_1_fields_1(radical_highway_sikake_21_128_label_2) },
};

NJS_TEXLIST IronContainerDisplayTextures = {
#include "assets/stg14D/IronContainerDisplayTextures.inc"
    IronContainerDisplayTextures_fields_0(radical_highway_iron_container_models_texture_names_1)
};

NJS_POINT3 radical_highway_iron_container_models_points[8] = {
ASSET_radical_highway_iron_container_models_points
};

NJS_VECTOR radical_highway_iron_container_models_vectors[8] = {
ASSET_radical_highway_iron_container_models_vectors
};

NJS_TEX radical_highway_iron_container_models_textures[20] = {
ASSET_radical_highway_iron_container_models_textures
};

GJS_ARRAY radical_highway_iron_container_models_vertex_arrays[4] = {
#include "assets/stg14D/radical_highway_iron_container_models_vertex_arrays.inc"
    { radical_highway_iron_container_models_vertex_arrays_fields_0(radical_highway_iron_container_models_points) },
    { radical_highway_iron_container_models_vertex_arrays_fields_1(radical_highway_iron_container_models_vectors) },
    { radical_highway_iron_container_models_vertex_arrays_fields_2(radical_highway_iron_container_models_textures) },
    { radical_highway_iron_container_models_vertex_arrays_fields_3(NULL) },
};

GJS_MATERIAL radical_highway_iron_container_models_geometry_materials_1[10] = {
ASSET_radical_highway_iron_container_models_geometry_materials_1
};

GJS_MATERIAL radical_highway_iron_container_models_geometry_materials_2[1] = {
ASSET_radical_highway_iron_container_models_geometry_materials_2
};

#define GX_INDEX111(v0,v1,v2) v0,v1,v2
Uint8 radical_highway_iron_container_models_geometry_meshes_1_display_list[32] __attribute__((aligned(32))) = {
ASSET_radical_highway_iron_container_models_geometry_meshes_1_display_list
};

Uint8 radical_highway_iron_container_models_geometry_meshes_2_display_list[96] __attribute__((aligned(32))) = {
ASSET_radical_highway_iron_container_models_geometry_meshes_2_display_list
};

GJS_MESHSET radical_highway_iron_container_models_geometry_meshes[2] = {
#include "assets/stg14D/radical_highway_iron_container_models_geometry_meshes.inc"
    { radical_highway_iron_container_models_geometry_meshes_fields_0(radical_highway_iron_container_models_geometry_materials_1, radical_highway_iron_container_models_geometry_meshes_1_display_list) },
    { radical_highway_iron_container_models_geometry_meshes_fields_1(radical_highway_iron_container_models_geometry_materials_2, radical_highway_iron_container_models_geometry_meshes_2_display_list) },
};

GJS_MODEL IronContainerDisplayModel = {
#include "assets/stg14D/IronContainerDisplayModel.inc"
    IronContainerDisplayModel_fields_0(radical_highway_iron_container_models_vertex_arrays, NULL, radical_highway_iron_container_models_geometry_meshes, NULL)
};

NJS_TEXNAME radical_highway_iron_container_models_texture_list_1_names[1] = {
#include "assets/stg14D/radical_highway_iron_container_models_texture_list_1_names.inc"
    { radical_highway_iron_container_models_texture_list_1_names_fields_0(radical_highway_sikake_21_128_label_2) },
};

NJS_TEXLIST radical_highway_iron_container_models_texture_list_1 = {
#include "assets/stg14D/radical_highway_iron_container_models_texture_list_1.inc"
    radical_highway_iron_container_models_texture_list_1_fields_0(radical_highway_iron_container_models_texture_list_1_names)
};

Sint16 radical_highway_iron_container_models_chunk_model_1_polygon_list[150] = {
ASSET_radical_highway_iron_container_models_chunk_model_1_polygon_list
};

CnkNormalStream16 radical_highway_iron_container_models_vertex_list_1 = {
ASSET_radical_highway_iron_container_models_vertex_list_1
};

NJS_CNK_MODEL radical_highway_iron_container_models_chunk_model_1 = {
#include "assets/stg14D/radical_highway_iron_container_models_chunk_model_1.inc"
    radical_highway_iron_container_models_chunk_model_1_fields_0((Sint32*)&radical_highway_iron_container_models_vertex_list_1, radical_highway_iron_container_models_chunk_model_1_polygon_list)
};

NJS_TEXNAME radical_highway_iron_container_models_texture_list_2_names[2] = {
#include "assets/stg14D/radical_highway_iron_container_models_texture_list_2_names.inc"
    { radical_highway_iron_container_models_texture_list_2_names_fields_0(radical_highway_sikake_20_128_label_2) },
    { radical_highway_iron_container_models_texture_list_2_names_fields_1(radical_highway_sikake_21_128_label_2) },
};

NJS_TEXLIST radical_highway_iron_container_models_texture_list_2 = {
#include "assets/stg14D/radical_highway_iron_container_models_texture_list_2.inc"
    radical_highway_iron_container_models_texture_list_2_fields_0(radical_highway_iron_container_models_texture_list_2_names)
};

Sint16 radical_highway_iron_container_models_chunk_model_2_polygon_list[182] = {
ASSET_radical_highway_iron_container_models_chunk_model_2_polygon_list
};

CnkNormalStream19 radical_highway_iron_container_models_vertex_list_2 = {
ASSET_radical_highway_iron_container_models_vertex_list_2
};

NJS_CNK_MODEL radical_highway_iron_container_models_chunk_model_2 = {
#include "assets/stg14D/radical_highway_iron_container_models_chunk_model_2.inc"
    radical_highway_iron_container_models_chunk_model_2_fields_0((Sint32*)&radical_highway_iron_container_models_vertex_list_2, radical_highway_iron_container_models_chunk_model_2_polygon_list)
};

NJS_TEXNAME radical_highway_iron_container_models_texture_list_3_names[1] = {
#include "assets/stg14D/radical_highway_iron_container_models_texture_list_3_names.inc"
    { radical_highway_iron_container_models_texture_list_3_names_fields_0(radical_highway_sikake_20_128_label_2) },
};

NJS_TEXLIST radical_highway_iron_container_models_texture_list_3 = {
#include "assets/stg14D/radical_highway_iron_container_models_texture_list_3.inc"
    radical_highway_iron_container_models_texture_list_3_fields_0(radical_highway_iron_container_models_texture_list_3_names)
};

Sint16 radical_highway_iron_container_models_chunk_model_3_polygon_list[156] = {
ASSET_radical_highway_iron_container_models_chunk_model_3_polygon_list
};

CnkNormalStream18 radical_highway_iron_container_models_vertex_list_3 = {
ASSET_radical_highway_iron_container_models_vertex_list_3
};

NJS_CNK_MODEL radical_highway_iron_container_models_chunk_model_3 = {
#include "assets/stg14D/radical_highway_iron_container_models_chunk_model_3.inc"
    radical_highway_iron_container_models_chunk_model_3_fields_0((Sint32*)&radical_highway_iron_container_models_vertex_list_3, radical_highway_iron_container_models_chunk_model_3_polygon_list)
};

#include "common/iron_container.h"

extern NJS_TEXLIST IronContainerDisplayTextures;
extern NJS_TEXLIST radical_highway_iron_container_models_texture_list_1;
extern NJS_CNK_MODEL radical_highway_iron_container_models_chunk_model_1;
extern NJS_TEXLIST radical_highway_iron_container_models_texture_list_2;
extern NJS_CNK_MODEL radical_highway_iron_container_models_chunk_model_2;
extern NJS_TEXLIST radical_highway_iron_container_models_texture_list_3;
extern NJS_CNK_MODEL radical_highway_iron_container_models_chunk_model_3;

NJS_TEXLIST *radical_highway_iron_container_models_texture_lists[5] = {
#include "assets/stg14D/radical_highway_iron_container_models_texture_lists.inc"
    radical_highway_iron_container_models_texture_lists_fields_0(&IronContainerDisplayTextures, &radical_highway_iron_container_models_texture_list_1, &radical_highway_iron_container_models_texture_list_2, &radical_highway_iron_container_models_texture_list_3),
};

IronFragmentSpec iron_container_resource_descriptor[3] = {
#include "assets/stg14D/iron_container_resource_descriptor.inc"
    { iron_container_resource_descriptor_fields_0(&radical_highway_iron_container_models_texture_list_1, &radical_highway_iron_container_models_chunk_model_1) },
    { iron_container_resource_descriptor_fields_1(&radical_highway_iron_container_models_texture_list_2, &radical_highway_iron_container_models_chunk_model_2) },
    { iron_container_resource_descriptor_fields_2(&radical_highway_iron_container_models_texture_list_3, &radical_highway_iron_container_models_chunk_model_3) },
};

IronRenderInfo iron_container_render_bindings[4] = {
#include "assets/stg14D/iron_container_word_values.inc"
    { iron_container_word_values_fields_0(&IronContainerDisplayTextures, NULL) },
    { iron_container_word_values_fields_1(&radical_highway_iron_container_models_texture_list_1, NULL) },
    { iron_container_word_values_fields_2(&radical_highway_iron_container_models_texture_list_2, NULL) },
    { iron_container_word_values_fields_3(&radical_highway_iron_container_models_texture_list_3, NULL) },
};

CCL_INFO iron_container_collision_shapes = {
ASSET_iron_container_collision_shapes
};
