#include "OBJECT/chunk_geometry.h"
#include <samt/ninja/gjmodel.h>

char Sikake38128TextureName[14] __attribute__((aligned(32))) = "sikake_38_128";

char Sikake39128TextureName[14] __attribute__((aligned(4))) = "sikake_39_128";

NJS_TEXNAME big_foot_bunchin_stage_textures_texture_list_1_names[2] = {
#include "assets/boss_bigfootD/big_foot_bunchin_stage_textures_texture_list_1_names.inc"
    { big_foot_bunchin_stage_textures_texture_list_1_names_fields_0(Sikake38128TextureName) },
    { big_foot_bunchin_stage_textures_texture_list_1_names_fields_1(Sikake39128TextureName) },
};

NJS_TEXLIST big_foot_bunchin_stage_textures_texture_list_1 = {
#include "assets/boss_bigfootD/big_foot_bunchin_stage_textures_texture_list_1.inc"
    big_foot_bunchin_stage_textures_texture_list_1_fields_0(big_foot_bunchin_stage_textures_texture_list_1_names)
};

NJS_TEXNAME big_foot_bunchin_stage_textures_texture_list_2_names[2] = {
#include "assets/boss_bigfootD/big_foot_bunchin_stage_textures_texture_list_2_names.inc"
    { big_foot_bunchin_stage_textures_texture_list_2_names_fields_0(Sikake38128TextureName) },
    { big_foot_bunchin_stage_textures_texture_list_2_names_fields_1(Sikake39128TextureName) },
};

NJS_TEXLIST big_foot_bunchin_stage_textures_texture_list_2 = {
#include "assets/boss_bigfootD/big_foot_bunchin_stage_textures_texture_list_2.inc"
    big_foot_bunchin_stage_textures_texture_list_2_fields_0(big_foot_bunchin_stage_textures_texture_list_2_names)
};

NJS_TEXNAME big_foot_bunchin_stage_textures_texture_list_3_names[1] = {
#include "assets/boss_bigfootD/big_foot_bunchin_stage_textures_texture_list_3_names.inc"
    { big_foot_bunchin_stage_textures_texture_list_3_names_fields_0(Sikake38128TextureName) },
};

NJS_TEXLIST big_foot_bunchin_stage_textures_texture_list_3 = {
#include "assets/boss_bigfootD/big_foot_bunchin_stage_textures_texture_list_3.inc"
    big_foot_bunchin_stage_textures_texture_list_3_fields_0(big_foot_bunchin_stage_textures_texture_list_3_names)
};

NJS_TEXNAME big_foot_bunchin_stage_textures_texture_list_4_names[1] = {
#include "assets/boss_bigfootD/big_foot_bunchin_stage_textures_texture_list_4_names.inc"
    { big_foot_bunchin_stage_textures_texture_list_4_names_fields_0(Sikake39128TextureName) },
};

NJS_TEXLIST big_foot_bunchin_stage_textures_texture_list_4 = {
#include "assets/boss_bigfootD/big_foot_bunchin_stage_textures_texture_list_4.inc"
    big_foot_bunchin_stage_textures_texture_list_4_fields_0(big_foot_bunchin_stage_textures_texture_list_4_names)
};

extern NJS_TEXLIST big_foot_bunchin_auxiliary_textures_texture_list;

NJS_TEXLIST *big_foot_bunchin_stage_textures_texture_lists[] = {
#include "assets/boss_bigfootD/big_foot_bunchin_stage_textures_texture_lists.inc"
    big_foot_bunchin_stage_textures_texture_lists_fields_0(&big_foot_bunchin_stage_textures_texture_list_1, &big_foot_bunchin_stage_textures_texture_list_2, &big_foot_bunchin_stage_textures_texture_list_3, &big_foot_bunchin_stage_textures_texture_list_4, &big_foot_bunchin_auxiliary_textures_texture_list),
};

#include "assets/boss_bigfootD/bunchin_base_m.inc"

#include <samt/ninja/njmotion.h>

#define GX_PRIMITIVE(command,count) command, ((count)>>8)&255, (count)&255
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

char Sikake20128TextureName[14] __attribute__((aligned(4))) = "sikake_20_128";

char big_foot_sikake_21_128_label_2[14] __attribute__((aligned(4))) = "sikake_21_128";

NJS_TEXNAME big_foot_bunchin_base_models_texture_list_1_names[2] = {
#include "assets/boss_bigfootD/big_foot_bunchin_base_models_texture_list_1_names.inc"
    { big_foot_bunchin_base_models_texture_list_1_names_fields_0(Sikake20128TextureName) },
    { big_foot_bunchin_base_models_texture_list_1_names_fields_1(big_foot_sikake_21_128_label_2) },
};

NJS_TEXLIST big_foot_bunchin_base_models_texture_list_1 = {
#include "assets/boss_bigfootD/big_foot_bunchin_base_models_texture_list_1.inc"
    big_foot_bunchin_base_models_texture_list_1_fields_0(big_foot_bunchin_base_models_texture_list_1_names)
};

NJS_POINT3 big_foot_bunchin_base_models_points[8] = {
ASSET_big_foot_bunchin_base_models_points
};

NJS_VECTOR big_foot_bunchin_base_models_vectors[8] = {
ASSET_big_foot_bunchin_base_models_vectors
};

NJS_TEX big_foot_bunchin_base_models_textures[20] = {
ASSET_big_foot_bunchin_base_models_textures
};

GJS_ARRAY big_foot_bunchin_base_models_vertex_arrays[4] = {
#include "assets/boss_bigfootD/big_foot_bunchin_base_models_vertex_arrays.inc"
    { big_foot_bunchin_base_models_vertex_arrays_fields_0(big_foot_bunchin_base_models_points) },
    { big_foot_bunchin_base_models_vertex_arrays_fields_1(big_foot_bunchin_base_models_vectors) },
    { big_foot_bunchin_base_models_vertex_arrays_fields_2(big_foot_bunchin_base_models_textures) },
    { big_foot_bunchin_base_models_vertex_arrays_fields_3(NULL) },
};

GJS_MATERIAL big_foot_bunchin_base_models_geometry_materials_1[10] = {
ASSET_big_foot_bunchin_base_models_geometry_materials_1
};

GJS_MATERIAL big_foot_bunchin_base_models_geometry_materials_2[1] = {
ASSET_big_foot_bunchin_base_models_geometry_materials_2
};

#define GX_INDEX111(v0,v1,v2) v0,v1,v2
Uint8 big_foot_bunchin_base_models_geometry_meshes_1_display_list[32] __attribute__((aligned(32))) = {
ASSET_big_foot_bunchin_base_models_geometry_meshes_1_display_list
};

Uint8 big_foot_bunchin_base_models_geometry_meshes_2_display_list[96] __attribute__((aligned(32))) = {
ASSET_big_foot_bunchin_base_models_geometry_meshes_2_display_list
};

GJS_MESHSET big_foot_bunchin_base_models_geometry_meshes[2] = {
#include "assets/boss_bigfootD/big_foot_bunchin_base_models_geometry_meshes.inc"
    { big_foot_bunchin_base_models_geometry_meshes_fields_0(big_foot_bunchin_base_models_geometry_materials_1, big_foot_bunchin_base_models_geometry_meshes_1_display_list) },
    { big_foot_bunchin_base_models_geometry_meshes_fields_1(big_foot_bunchin_base_models_geometry_materials_2, big_foot_bunchin_base_models_geometry_meshes_2_display_list) },
};

GJS_MODEL big_foot_bunchin_base_models_geometry_model = {
#include "assets/boss_bigfootD/big_foot_bunchin_base_models_geometry_model.inc"
    big_foot_bunchin_base_models_geometry_model_fields_0(big_foot_bunchin_base_models_vertex_arrays, NULL, big_foot_bunchin_base_models_geometry_meshes, NULL)
};

NJS_TEXNAME big_foot_bunchin_base_models_texture_list_2_names[1] = {
#include "assets/boss_bigfootD/big_foot_bunchin_base_models_texture_list_2_names.inc"
    { big_foot_bunchin_base_models_texture_list_2_names_fields_0(big_foot_sikake_21_128_label_2) },
};

NJS_TEXLIST big_foot_bunchin_base_models_texture_list_2 = {
#include "assets/boss_bigfootD/big_foot_bunchin_base_models_texture_list_2.inc"
    big_foot_bunchin_base_models_texture_list_2_fields_0(big_foot_bunchin_base_models_texture_list_2_names)
};

Sint16 big_foot_bunchin_base_models_chunk_model_1_polygon_list[150] = {
ASSET_big_foot_bunchin_base_models_chunk_model_1_polygon_list
};

CnkNormalStream16 big_foot_bunchin_base_models_vertex_list_1 = {
ASSET_big_foot_bunchin_base_models_vertex_list_1
};

NJS_CNK_MODEL big_foot_bunchin_base_models_chunk_model_1 = {
#include "assets/boss_bigfootD/big_foot_bunchin_base_models_chunk_model_1.inc"
    big_foot_bunchin_base_models_chunk_model_1_fields_0((Sint32*)&big_foot_bunchin_base_models_vertex_list_1, big_foot_bunchin_base_models_chunk_model_1_polygon_list)
};

NJS_TEXNAME big_foot_bunchin_base_models_texture_list_3_names[2] = {
#include "assets/boss_bigfootD/big_foot_bunchin_base_models_texture_list_3_names.inc"
    { big_foot_bunchin_base_models_texture_list_3_names_fields_0(Sikake20128TextureName) },
    { big_foot_bunchin_base_models_texture_list_3_names_fields_1(big_foot_sikake_21_128_label_2) },
};

NJS_TEXLIST big_foot_bunchin_base_models_texture_list_3 = {
#include "assets/boss_bigfootD/big_foot_bunchin_base_models_texture_list_3.inc"
    big_foot_bunchin_base_models_texture_list_3_fields_0(big_foot_bunchin_base_models_texture_list_3_names)
};

Sint16 big_foot_bunchin_base_models_chunk_model_2_polygon_list[182] = {
ASSET_big_foot_bunchin_base_models_chunk_model_2_polygon_list
};

CnkNormalStream19 big_foot_bunchin_base_models_vertex_list_2 = {
ASSET_big_foot_bunchin_base_models_vertex_list_2
};

NJS_CNK_MODEL big_foot_bunchin_base_models_chunk_model_2 = {
#include "assets/boss_bigfootD/big_foot_bunchin_base_models_chunk_model_2.inc"
    big_foot_bunchin_base_models_chunk_model_2_fields_0((Sint32*)&big_foot_bunchin_base_models_vertex_list_2, big_foot_bunchin_base_models_chunk_model_2_polygon_list)
};

NJS_TEXNAME big_foot_bunchin_base_models_texture_list_4_names[1] = {
#include "assets/boss_bigfootD/big_foot_bunchin_base_models_texture_list_4_names.inc"
    { big_foot_bunchin_base_models_texture_list_4_names_fields_0(Sikake20128TextureName) },
};

NJS_TEXLIST big_foot_bunchin_base_models_texture_list_4 = {
#include "assets/boss_bigfootD/big_foot_bunchin_base_models_texture_list_4.inc"
    big_foot_bunchin_base_models_texture_list_4_fields_0(big_foot_bunchin_base_models_texture_list_4_names)
};

Sint16 big_foot_bunchin_base_models_chunk_model_3_polygon_list[156] = {
ASSET_big_foot_bunchin_base_models_chunk_model_3_polygon_list
};

CnkNormalStream18 big_foot_bunchin_base_models_vertex_list_3 = {
ASSET_big_foot_bunchin_base_models_vertex_list_3
};

NJS_CNK_MODEL big_foot_bunchin_base_models_chunk_model_3 = {
#include "assets/boss_bigfootD/big_foot_bunchin_base_models_chunk_model_3.inc"
    big_foot_bunchin_base_models_chunk_model_3_fields_0((Sint32*)&big_foot_bunchin_base_models_vertex_list_3, big_foot_bunchin_base_models_chunk_model_3_polygon_list)
};

#include "assets/boss_bigfootD/iron_fragment_resources.inc"

#include <common/iron_container.h>

extern NJS_TEXLIST big_foot_bunchin_base_models_texture_list_1;
extern NJS_TEXLIST big_foot_bunchin_base_models_texture_list_2;
extern NJS_TEXLIST big_foot_bunchin_base_models_texture_list_3;
extern NJS_TEXLIST big_foot_bunchin_base_models_texture_list_4;
extern NJS_CNK_MODEL big_foot_bunchin_base_models_chunk_model_1;
extern NJS_CNK_MODEL big_foot_bunchin_base_models_chunk_model_2;
extern NJS_CNK_MODEL big_foot_bunchin_base_models_chunk_model_3;

NJS_TEXLIST *big_foot_iron_fragment_resources_texture_lists[5] = {
#include "assets/boss_bigfootD/big_foot_iron_fragment_resources_texture_lists.inc"
    big_foot_iron_fragment_resources_texture_lists_fields_0(&big_foot_bunchin_base_models_texture_list_1, &big_foot_bunchin_base_models_texture_list_2, &big_foot_bunchin_base_models_texture_list_3, &big_foot_bunchin_base_models_texture_list_4),
};

IronFragmentSpec iron_container_resource_descriptor[3] = {
#include "assets/boss_bigfootD/iron_container_resource_descriptor.inc"
    { iron_container_resource_descriptor_fields_0(&big_foot_bunchin_base_models_texture_list_2, &big_foot_bunchin_base_models_chunk_model_1) },
    { iron_container_resource_descriptor_fields_1(&big_foot_bunchin_base_models_texture_list_3, &big_foot_bunchin_base_models_chunk_model_2) },
    { iron_container_resource_descriptor_fields_2(&big_foot_bunchin_base_models_texture_list_4, &big_foot_bunchin_base_models_chunk_model_3) },
};

IronRenderInfo iron_container_render_bindings[4] = {
#include "assets/boss_bigfootD/iron_container_word_values.inc"
    { iron_container_word_values_fields_0(&big_foot_bunchin_base_models_texture_list_1, NULL) },
    { iron_container_word_values_fields_1(&big_foot_bunchin_base_models_texture_list_2, NULL) },
    { iron_container_word_values_fields_2(&big_foot_bunchin_base_models_texture_list_3, NULL) },
    { iron_container_word_values_fields_3(&big_foot_bunchin_base_models_texture_list_4, NULL) },
};

CCL_INFO iron_container_collision_shapes = {
ASSET_iron_container_collision_shapes
};
