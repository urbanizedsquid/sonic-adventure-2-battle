#include "assets/boss_bigfootD/bunchin_variant_models.inc"

#include "OBJECT/chunk_geometry.h"
#include <samt/ninja/gjmodel.h>

#define GX_PRIMITIVE(command,count) command, ((count)>>8)&255, (count)&255

typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[8];
    Uint32 end;
} CnkNormalStream8;
size_assert(CnkNormalStream8, 204);
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[26];
    Uint32 end;
} CnkNormalStream26;
size_assert(CnkNormalStream26, 636);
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
    CnkNormalVertex vertices[22];
    Uint32 end;
} CnkNormalStream22;
size_assert(CnkNormalStream22, 540);

char Sikake18128TextureName[14] __attribute__((aligned(4))) = "sikake_18_128";

char Sikake19128TextureName[14] __attribute__((aligned(4))) = "sikake_19_128";

NJS_TEXNAME big_foot_bunchin_variant_models_texture_names_1[2] = {
#include "assets/boss_bigfootD/big_foot_bunchin_variant_models_texture_names_1.inc"
    { big_foot_bunchin_variant_models_texture_names_1_fields_0(Sikake18128TextureName) },
    { big_foot_bunchin_variant_models_texture_names_1_fields_1(Sikake19128TextureName) },
};

NJS_TEXLIST wood_container_texture_list = {
#include "assets/boss_bigfootD/wood_container_texture_list.inc"
    wood_container_texture_list_fields_0(big_foot_bunchin_variant_models_texture_names_1)
};

Sint16 big_foot_bunchin_variant_models_signed_halfwords[86] = {
ASSET_big_foot_bunchin_variant_models_signed_halfwords
};

CnkNormalStream8 big_foot_bunchin_variant_models_vertex_list_1 = {
ASSET_big_foot_bunchin_variant_models_vertex_list_1
};

NJS_CNK_MODEL wood_container_chunk_model = {
#include "assets/boss_bigfootD/wood_container_chunk_model.inc"
    wood_container_chunk_model_fields_0((Sint32*)&big_foot_bunchin_variant_models_vertex_list_1, big_foot_bunchin_variant_models_signed_halfwords)
};

NJS_POINT3 big_foot_bunchin_variant_models_points[8] = {
ASSET_big_foot_bunchin_variant_models_points
};

NJS_VECTOR big_foot_bunchin_variant_models_vectors[8] = {
ASSET_big_foot_bunchin_variant_models_vectors
};

NJS_TEX big_foot_bunchin_variant_models_textures[20] = {
ASSET_big_foot_bunchin_variant_models_textures
};

GJS_ARRAY big_foot_bunchin_variant_models_vertex_arrays[4] = {
#include "assets/boss_bigfootD/big_foot_bunchin_variant_models_vertex_arrays.inc"
    { big_foot_bunchin_variant_models_vertex_arrays_fields_0(big_foot_bunchin_variant_models_points) },
    { big_foot_bunchin_variant_models_vertex_arrays_fields_1(big_foot_bunchin_variant_models_vectors) },
    { big_foot_bunchin_variant_models_vertex_arrays_fields_2(big_foot_bunchin_variant_models_textures) },
    { big_foot_bunchin_variant_models_vertex_arrays_fields_3(NULL) },
};

GJS_MATERIAL big_foot_bunchin_variant_models_geometry_materials_1[10] = {
ASSET_big_foot_bunchin_variant_models_geometry_materials_1
};

GJS_MATERIAL big_foot_bunchin_variant_models_geometry_materials_2[1] = {
ASSET_big_foot_bunchin_variant_models_geometry_materials_2
};

#define GX_INDEX111(v0,v1,v2) v0,v1,v2
Uint8 big_foot_bunchin_variant_models_geometry_meshes_1_display_list[32] __attribute__((aligned(32))) = {
ASSET_big_foot_bunchin_variant_models_geometry_meshes_1_display_list
};

Uint8 big_foot_bunchin_variant_models_geometry_meshes_2_display_list[96] __attribute__((aligned(32))) = {
ASSET_big_foot_bunchin_variant_models_geometry_meshes_2_display_list
};

GJS_MESHSET big_foot_bunchin_variant_models_geometry_meshes[2] = {
#include "assets/boss_bigfootD/big_foot_bunchin_variant_models_geometry_meshes.inc"
    { big_foot_bunchin_variant_models_geometry_meshes_fields_0(big_foot_bunchin_variant_models_geometry_materials_1, big_foot_bunchin_variant_models_geometry_meshes_1_display_list) },
    { big_foot_bunchin_variant_models_geometry_meshes_fields_1(big_foot_bunchin_variant_models_geometry_materials_2, big_foot_bunchin_variant_models_geometry_meshes_2_display_list) },
};

GJS_MODEL wood_container_model = {
#include "assets/boss_bigfootD/wood_container_model.inc"
    wood_container_model_fields_0(big_foot_bunchin_variant_models_vertex_arrays, NULL, big_foot_bunchin_variant_models_geometry_meshes, NULL)
};

NJS_TEXNAME big_foot_bunchin_variant_models_texture_list_1_names[1] = {
#include "assets/boss_bigfootD/big_foot_bunchin_variant_models_texture_list_1_names.inc"
    { big_foot_bunchin_variant_models_texture_list_1_names_fields_0(Sikake18128TextureName) },
};

NJS_TEXLIST big_foot_bunchin_variant_models_texture_list_1 = {
#include "assets/boss_bigfootD/big_foot_bunchin_variant_models_texture_list_1.inc"
    big_foot_bunchin_variant_models_texture_list_1_fields_0(big_foot_bunchin_variant_models_texture_list_1_names)
};

Sint16 big_foot_bunchin_variant_models_chunk_model_1_polygon_list[216] = {
ASSET_big_foot_bunchin_variant_models_chunk_model_1_polygon_list
};

CnkNormalStream26 big_foot_bunchin_variant_models_vertex_list_2 = {
ASSET_big_foot_bunchin_variant_models_vertex_list_2
};

NJS_CNK_MODEL big_foot_bunchin_variant_models_chunk_model_1 = {
#include "assets/boss_bigfootD/big_foot_bunchin_variant_models_chunk_model_1.inc"
    big_foot_bunchin_variant_models_chunk_model_1_fields_0((Sint32*)&big_foot_bunchin_variant_models_vertex_list_2, big_foot_bunchin_variant_models_chunk_model_1_polygon_list)
};

NJS_TEXNAME big_foot_bunchin_variant_models_texture_list_2_names[1] = {
#include "assets/boss_bigfootD/big_foot_bunchin_variant_models_texture_list_2_names.inc"
    { big_foot_bunchin_variant_models_texture_list_2_names_fields_0(Sikake18128TextureName) },
};

NJS_TEXLIST big_foot_bunchin_variant_models_texture_list_2 = {
#include "assets/boss_bigfootD/big_foot_bunchin_variant_models_texture_list_2.inc"
    big_foot_bunchin_variant_models_texture_list_2_fields_0(big_foot_bunchin_variant_models_texture_list_2_names)
};

Sint16 big_foot_bunchin_variant_models_chunk_model_2_polygon_list[132] = {
ASSET_big_foot_bunchin_variant_models_chunk_model_2_polygon_list
};

CnkNormalStream16 big_foot_bunchin_variant_models_vertex_list_3 = {
ASSET_big_foot_bunchin_variant_models_vertex_list_3
};

NJS_CNK_MODEL big_foot_bunchin_variant_models_chunk_model_2 = {
#include "assets/boss_bigfootD/big_foot_bunchin_variant_models_chunk_model_2.inc"
    big_foot_bunchin_variant_models_chunk_model_2_fields_0((Sint32*)&big_foot_bunchin_variant_models_vertex_list_3, big_foot_bunchin_variant_models_chunk_model_2_polygon_list)
};

NJS_TEXNAME big_foot_bunchin_variant_models_texture_list_3_names[1] = {
#include "assets/boss_bigfootD/big_foot_bunchin_variant_models_texture_list_3_names.inc"
    { big_foot_bunchin_variant_models_texture_list_3_names_fields_0(Sikake18128TextureName) },
};

NJS_TEXLIST big_foot_bunchin_variant_models_texture_list_3 = {
#include "assets/boss_bigfootD/big_foot_bunchin_variant_models_texture_list_3.inc"
    big_foot_bunchin_variant_models_texture_list_3_fields_0(big_foot_bunchin_variant_models_texture_list_3_names)
};

Sint16 big_foot_bunchin_variant_models_chunk_model_3_polygon_list[198] = {
ASSET_big_foot_bunchin_variant_models_chunk_model_3_polygon_list
};

CnkNormalStream22 big_foot_bunchin_variant_models_vertex_list_4 = {
ASSET_big_foot_bunchin_variant_models_vertex_list_4
};

NJS_CNK_MODEL big_foot_bunchin_variant_models_chunk_model_3 = {
#include "assets/boss_bigfootD/big_foot_bunchin_variant_models_chunk_model_3.inc"
    big_foot_bunchin_variant_models_chunk_model_3_fields_0((Sint32*)&big_foot_bunchin_variant_models_vertex_list_4, big_foot_bunchin_variant_models_chunk_model_3_polygon_list)
};

#include "assets/boss_bigfootD/wood_fragment_resources.inc"

#include <common/wood_container.h>

extern NJS_TEXLIST big_foot_bunchin_variant_models_texture_list_1;
extern NJS_TEXLIST big_foot_bunchin_variant_models_texture_list_2;
extern NJS_TEXLIST big_foot_bunchin_variant_models_texture_list_3;
extern NJS_CNK_MODEL big_foot_bunchin_variant_models_chunk_model_1;
extern NJS_CNK_MODEL big_foot_bunchin_variant_models_chunk_model_2;
extern NJS_CNK_MODEL big_foot_bunchin_variant_models_chunk_model_3;

NJS_TEXLIST *big_foot_wood_fragment_resources_texture_lists[5] = {
#include "assets/boss_bigfootD/big_foot_wood_fragment_resources_texture_lists.inc"
    big_foot_wood_fragment_resources_texture_lists_fields_0(&wood_container_texture_list, &big_foot_bunchin_variant_models_texture_list_1, &big_foot_bunchin_variant_models_texture_list_2, &big_foot_bunchin_variant_models_texture_list_3),
};

WoodFragmentSpec wood_container_resource_descriptor[3] = {
#include "assets/boss_bigfootD/wood_container_resource_descriptor.inc"
    { wood_container_resource_descriptor_fields_0(&big_foot_bunchin_variant_models_texture_list_1, &big_foot_bunchin_variant_models_chunk_model_1) },
    { wood_container_resource_descriptor_fields_1(&big_foot_bunchin_variant_models_texture_list_2, &big_foot_bunchin_variant_models_chunk_model_2) },
    { wood_container_resource_descriptor_fields_2(&big_foot_bunchin_variant_models_texture_list_3, &big_foot_bunchin_variant_models_chunk_model_3) },
};

ModelRenderInfo wood_container_render_bindings[4] = {
#include "assets/boss_bigfootD/wood_container_word_values.inc"
    { wood_container_word_values_fields_0(&wood_container_texture_list, NULL) },
    { wood_container_word_values_fields_1(&big_foot_bunchin_variant_models_texture_list_1, NULL) },
    { wood_container_word_values_fields_2(&big_foot_bunchin_variant_models_texture_list_2, NULL) },
    { wood_container_word_values_fields_3(&big_foot_bunchin_variant_models_texture_list_3, NULL) },
};

CCL_INFO wood_container_collision_shapes[1] = {
ASSET_wood_container_collision_shapes
};

char RingPlacementTaskName[] __attribute__((aligned(4))) = "Ring";

/* Big Foot uses the Wild Canyon placement target bank and retains its own bindings. */
#define green_forest_placement_target_models_texture_list_table big_foot_placement_target_models_texture_list_table
#define PlacementTargetBaseAccentSikake02128TextureName big_foot_sikake_02_128_label_4
#define PlacementTargetBaseSikake5164TextureName big_foot_sikake_51_64_label_2
#define PlacementTargetBaseTextureNames PlacementTargetBaseTextures_texture_names
#define shared_placement_target_models_signed_halfwords_1 bigFootPlacementTargetBasePolygons
#define shared_placement_target_models_cnk_normal_stream72_records bigFootPlacementTargetBaseNormalVertices
#define placementTargetBaseChunkModel bigFootPlacementTargetBaseModel
#define PlacementTargetSikake5232TextureName big_foot_sikake_52_32_label_2
#define shared_placement_target_models_texture_names_copy_2 big_foot_shared_placement_target_models_texture_names_copy_2
#define shared_placement_target_texture_list bigFootPlacementTargetSikake52TextureList
#define PlacementTargetAccentTextureNames PlacementTargetAccentTextures_texture_names
#define shared_placement_target_models_signed_halfwords_2 bigFootPlacementTargetAccentPolygons
#define shared_placement_target_models_cnk_diffuse_stream60_records bigFootPlacementTargetAccentDiffuseVertices
#define shared_placement_target_models_texture_names_copy_4 big_foot_shared_placement_target_models_texture_names_copy_4
#include "src/OBJECT/shared/assets/terrain/placement/placement_target_chunk_models.inc"

NJS_TEXLIST *green_forest_placement_target_models_texture_list_table[5] = {
    &PlacementTargetBaseTextures, &PlacementTargetFlareTextures, &PlacementTargetAccentTextures, &shared_placement_target_texture_list, NULL,
};

#include "samt/core.h"
#include "samt/sonic/c_colli/ccl_info.h"
#include "common/model_render_info.h"

#include <common/placement_target_assets.h>

ModelRenderInfo PlacementTargetGinjaModels = {
#include "assets/boss_bigfootD/PlacementTargetGinjaModels.inc"
    PlacementTargetGinjaModels_fields_0(&PlacementTargetBaseTextures, NULL)
};
