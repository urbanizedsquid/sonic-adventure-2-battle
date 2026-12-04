#include "assets/stg13D/spring_head_display_l_display_lists.inc"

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
#include "samt/sonic/texture.h"
#include "samt/sonic/light.h"
#include "samt/sonic/path.h"

Uint8 hot_shot_spring_head_mesh_bindings_geometry_meshes_1_display_list[192] __attribute__((aligned(32))) = {
ASSET_city_escape_sikake_08_geometry_meshes_1_1_display_list
};

Uint8 hot_shot_spring_head_mesh_bindings_geometry_meshes_2_display_list[96] __attribute__((aligned(32))) = {
ASSET_city_escape_sikake_08_geometry_meshes_1_2_display_list
};

Uint8 hot_shot_spring_head_mesh_bindings_geometry_meshes_3_display_list[64] __attribute__((aligned(32))) = {
ASSET_city_escape_sikake_08_geometry_meshes_1_3_display_list
};

Uint8 hot_shot_spring_head_mesh_bindings_geometry_meshes_4_display_list[128] __attribute__((aligned(32))) = {
ASSET_city_escape_sikake_08_geometry_meshes_1_4_display_list
};

#include <samt/core.h>
#include <samt/ninja/gjmodel.h>

size_assert(GJS_MESHSET, 16);

extern GJS_MATERIAL hot_shot_spring_head_materials_geometry_materials_1[];
extern GJS_MATERIAL hot_shot_spring_head_materials_geometry_materials_2[];
extern GJS_MATERIAL hot_shot_spring_head_materials_geometry_materials_3[];
extern u8 hot_shot_spring_head_mesh_bindings_geometry_meshes_1_display_list[];
extern u8 hot_shot_spring_head_mesh_bindings_geometry_meshes_2_display_list[];
extern u8 hot_shot_spring_head_mesh_bindings_geometry_meshes_3_display_list[];
extern u8 hot_shot_spring_head_mesh_bindings_geometry_meshes_4_display_list[];

GJS_MESHSET hot_shot_spring_head_mesh_bindings_geometry_meshes[4] = {
#include "assets/boss_hotshotD/hot_shot_spring_head_mesh_bindings_geometry_meshes.inc"
    { hot_shot_spring_head_mesh_bindings_geometry_meshes_fields_0(hot_shot_spring_head_materials_geometry_materials_1, hot_shot_spring_head_mesh_bindings_geometry_meshes_1_display_list) },
    { hot_shot_spring_head_mesh_bindings_geometry_meshes_fields_1(hot_shot_spring_head_materials_geometry_materials_2, hot_shot_spring_head_mesh_bindings_geometry_meshes_2_display_list) },
    { hot_shot_spring_head_mesh_bindings_geometry_meshes_fields_2(NULL, hot_shot_spring_head_mesh_bindings_geometry_meshes_3_display_list) },
    { hot_shot_spring_head_mesh_bindings_geometry_meshes_fields_3(hot_shot_spring_head_materials_geometry_materials_3, hot_shot_spring_head_mesh_bindings_geometry_meshes_4_display_list) },
};

#include "assets/boss_hotshotD/spring_head_an.inc"

#include "OBJECT/chunk_geometry.h"
#include "samt/ninja/gjmodel.h"

extern GJS_ARRAY hot_shot_spring_head_array_bindings_vertex_arrays[4];

extern GJS_MESHSET hot_shot_spring_head_mesh_bindings_geometry_meshes[4];

GJS_MODEL SpringHead = {
#include "assets/boss_hotshotD/SpringHead.inc"
    SpringHead_fields_0(hot_shot_spring_head_array_bindings_vertex_arrays, NULL, hot_shot_spring_head_mesh_bindings_geometry_meshes, NULL)
};

NJS_POINT3 hot_shot_spring_head_and_support_models_vertex_arrays_1_components[38] = {
ASSET_hot_shot_spring_head_and_support_models_vertex_arrays_1_components
};

NJS_VECTOR hot_shot_spring_head_and_support_models_vertex_arrays_2_components[38] = {
ASSET_hot_shot_spring_head_and_support_models_vertex_arrays_2_components
};

NJS_TEX hot_shot_spring_head_and_support_models_vertex_arrays_3_components[80] = {
ASSET_hot_shot_spring_head_and_support_models_vertex_arrays_3_components
};

GJS_ARRAY hot_shot_spring_head_and_support_models_vertex_arrays[4] = {
#include "assets/boss_hotshotD/hot_shot_spring_head_and_support_models_vertex_arrays.inc"
    { hot_shot_spring_head_and_support_models_vertex_arrays_fields_0(hot_shot_spring_head_and_support_models_vertex_arrays_1_components) },
    { hot_shot_spring_head_and_support_models_vertex_arrays_fields_1(hot_shot_spring_head_and_support_models_vertex_arrays_2_components) },
    { hot_shot_spring_head_and_support_models_vertex_arrays_fields_2(hot_shot_spring_head_and_support_models_vertex_arrays_3_components) },
    { hot_shot_spring_head_and_support_models_vertex_arrays_fields_3(NULL) },
};

GJS_MATERIAL hot_shot_spring_head_and_support_models_ginja_materials_1[10] = {
ASSET_hot_shot_spring_head_and_support_models_ginja_materials_1
};

GJS_MATERIAL hot_shot_spring_head_and_support_models_ginja_materials_2[1] = {
ASSET_hot_shot_spring_head_and_support_models_ginja_materials_2
};

GJS_MATERIAL hot_shot_spring_head_and_support_models_ginja_materials_3[1] = {
ASSET_hot_shot_spring_head_and_support_models_ginja_materials_3
};

Uint8 hot_shot_spring_head_and_support_models_bytes_1[288] __attribute__((aligned(32))) = {
ASSET_hot_shot_spring_head_and_support_models_bytes_1
};

Uint8 hot_shot_spring_head_and_support_models_bytes_2[96] __attribute__((aligned(32))) = {
ASSET_hot_shot_spring_head_and_support_models_bytes_2
};

Uint8 hot_shot_spring_head_and_support_models_bytes_3[32] __attribute__((aligned(32))) = {
ASSET_hot_shot_spring_head_and_support_models_bytes_3
};

#include "assets/boss_hotshotD/spring_base_se.inc"

#include <samt/core.h>
#include <samt/ninja/gjmodel.h>
#include <MAIN/c_colli_local.h>
#include <samt/ninja/njtexture.h>

size_assert(GJS_MESHSET, 16);

extern GJS_MATERIAL hot_shot_spring_head_and_support_models_ginja_materials_1[];

extern GJS_MATERIAL hot_shot_spring_head_and_support_models_ginja_materials_2[];

extern GJS_MATERIAL hot_shot_spring_head_and_support_models_ginja_materials_3[];

extern u8 hot_shot_spring_head_and_support_models_bytes_1[];

extern u8 hot_shot_spring_head_and_support_models_bytes_2[];

extern u8 hot_shot_spring_head_and_support_models_bytes_3[];

GJS_MESHSET SpringBaseMeshSets[3] = {
#include "assets/boss_hotshotD/SpringBaseMeshSets.inc"
    { SpringBaseMeshSets_fields_0(hot_shot_spring_head_and_support_models_ginja_materials_1, hot_shot_spring_head_and_support_models_bytes_1) },
    { SpringBaseMeshSets_fields_1(hot_shot_spring_head_and_support_models_ginja_materials_2, hot_shot_spring_head_and_support_models_bytes_2) },
    { SpringBaseMeshSets_fields_2(hot_shot_spring_head_and_support_models_ginja_materials_3, hot_shot_spring_head_and_support_models_bytes_3) },
};

size_assert(GJS_MODEL, 0x24);

extern GJS_ARRAY hot_shot_spring_head_and_support_models_vertex_arrays[4];

extern GJS_MESHSET SpringBaseMeshSets[3];

extern NJS_TEXLIST SpringTextures;

GJS_MODEL SpringBase = {
#include "assets/boss_hotshotD/SpringBase.inc"
    SpringBase_fields_0(hot_shot_spring_head_and_support_models_vertex_arrays, NULL, SpringBaseMeshSets, NULL)
};

typedef struct TextureListReference {
    NJS_TEXLIST *list;
    u32 reserved;
} TextureListReference;

size_assert(TextureListReference, 8);

TextureListReference SpringBaseTextureBinding = {
#include "assets/boss_hotshotD/SpringBaseTextureBinding.inc"
    SpringBaseTextureBinding_fields_0(&SpringTextures)
};

CCL_INFO SpringCollision = {
ASSET_SpringCollision
};

f32 SpringStiffness =
ASSET_SpringStiffness
;

f32 SpringImpulse =
ASSET_SpringImpulse
;

f32 SpringDamping =
ASSET_SpringDamping
;

#define meteor_herd_sikake_02_06_models_sikake_02_128_name hot_shot_sikake_02_128_label
#define meteor_herd_sikake_02_06_models_01_texture_names hot_shot_meteor_herd_sikake_02_06_models_01_texture_names
#define meteor_herd_sikake_02_06_models_texture_list_01 DashPadBaseTexture
#define meteor_herd_sikake_02_06_models_model_01_polygons hot_shot_meteor_herd_sikake_02_06_models_model_01_polygons
#define meteor_herd_sikake_02_06_models_01_vertices hot_shot_meteor_herd_sikake_02_06_models_01_vertices
#define meteor_herd_sikake_02_06_models_model_01 DashPadBaseModel
#define meteor_herd_sikake_02_06_models_sikake_06_64_name hot_shot_sikake_06_64_label_1
#define meteor_herd_sikake_02_06_models_02_texture_names hot_shot_meteor_herd_sikake_02_06_models_02_texture_names
#define meteor_herd_sikake_02_06_models_texture_list_02 DashPadAnimatedTexture
#define meteor_herd_sikake_02_06_models_model_02_polygons hot_shot_meteor_herd_sikake_02_06_models_model_02_polygons
#define meteor_herd_sikake_02_06_models_02_vertices hot_shot_meteor_herd_sikake_02_06_models_02_vertices
#define meteor_herd_sikake_02_06_models_model_02 DashPadAnimatedModel
#define meteor_herd_sikake_02_06_models_stage32_uv_program_6131_c hot_shot_dash_pad_models_resource_payload
#define meteor_herd_sikake_02_06_models_uv_change_info DashPadMaterialAnimation
#include "src/STAGE/shared/assets/meteor_herd/geometry/meteor_herd_sikake_02_06_models.inc"
