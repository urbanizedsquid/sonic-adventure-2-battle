#include "assets/boss_fdogD/spring_head_display_lists.inc"

#include "OBJECT/chunk_geometry.h"
#include <samt/ninja/gjmodel.h>
#include <samt/ninja/njmotion.h>

#define GX_PRIMITIVE(command, count) command, ((count) >> 8) & 255, (count) & 255
#define GX_INDEX3(position, normal, uv) position, normal, uv

#define GX_INDEX111(v0,v1,v2) v0,v1,v2
Uint8 flying_dog_spring_head_mesh_bindings_geometry_meshes_1_display_list[192] __attribute__((aligned(32))) = {
ASSET_flying_dog_spring_head_mesh_bindings_geometry_meshes_1_display_list
};

Uint8 flying_dog_spring_head_mesh_bindings_geometry_meshes_2_display_list[96] __attribute__((aligned(32))) = {
ASSET_flying_dog_spring_head_mesh_bindings_geometry_meshes_2_display_list
};

Uint8 flying_dog_spring_head_mesh_bindings_geometry_meshes_3_display_list[64] __attribute__((aligned(32))) = {
ASSET_flying_dog_spring_head_mesh_bindings_geometry_meshes_3_display_list
};

Uint8 flying_dog_spring_head_mesh_bindings_geometry_meshes_4_display_list[128] __attribute__((aligned(32))) = {
ASSET_flying_dog_spring_head_mesh_bindings_geometry_meshes_4_display_list
};

#include <samt/core.h>
#include <samt/ninja/gjmodel.h>

size_assert(GJS_MESHSET, 16);

extern GJS_MATERIAL flying_dog_spring_head_materials_geometry_materials_1[];
extern GJS_MATERIAL flying_dog_spring_head_materials_geometry_materials_2[];
extern GJS_MATERIAL flying_dog_spring_head_materials_geometry_materials_3[];
extern u8 flying_dog_spring_head_mesh_bindings_geometry_meshes_1_display_list[];
extern u8 flying_dog_spring_head_mesh_bindings_geometry_meshes_2_display_list[];
extern u8 flying_dog_spring_head_mesh_bindings_geometry_meshes_3_display_list[];
extern u8 flying_dog_spring_head_mesh_bindings_geometry_meshes_4_display_list[];

GJS_MESHSET flying_dog_spring_head_mesh_bindings_geometry_meshes[4] = {
#include "assets/boss_fdogD/flying_dog_spring_head_mesh_bindings_geometry_meshes.inc"
    { flying_dog_spring_head_mesh_bindings_geometry_meshes_fields_0(flying_dog_spring_head_materials_geometry_materials_1, flying_dog_spring_head_mesh_bindings_geometry_meshes_1_display_list) },
    { flying_dog_spring_head_mesh_bindings_geometry_meshes_fields_1(flying_dog_spring_head_materials_geometry_materials_2, flying_dog_spring_head_mesh_bindings_geometry_meshes_2_display_list) },
    { flying_dog_spring_head_mesh_bindings_geometry_meshes_fields_2(NULL, flying_dog_spring_head_mesh_bindings_geometry_meshes_3_display_list) },
    { flying_dog_spring_head_mesh_bindings_geometry_meshes_fields_3(flying_dog_spring_head_materials_geometry_materials_3, flying_dog_spring_head_mesh_bindings_geometry_meshes_4_display_list) },
};

#include "assets/boss_fdogD/spring_head_model.inc"

#include "OBJECT/chunk_geometry.h"
#include <samt/ninja/gjmodel.h>
#include <samt/ninja/njmotion.h>


extern GJS_ARRAY flying_dog_spring_head_array_bindings_vertex_arrays[4];
extern GJS_MESHSET flying_dog_spring_head_mesh_bindings_geometry_meshes[4];

GJS_MODEL SpringHead = {
#include "assets/boss_fdogD/SpringHead.inc"
    SpringHead_fields_0(flying_dog_spring_head_array_bindings_vertex_arrays, NULL, flying_dog_spring_head_mesh_bindings_geometry_meshes, NULL)
};

NJS_POINT3 flying_dog_spring_head_models_points[38] = {
ASSET_flying_dog_spring_head_models_points
};

NJS_VECTOR flying_dog_spring_head_models_vectors[38] = {
ASSET_flying_dog_spring_head_models_vectors
};

NJS_TEX flying_dog_spring_head_models_textures[80] = {
ASSET_flying_dog_spring_head_models_textures
};

GJS_ARRAY flying_dog_spring_head_models_vertex_arrays[4] = {
#include "assets/boss_fdogD/flying_dog_spring_head_models_vertex_arrays.inc"
    { flying_dog_spring_head_models_vertex_arrays_fields_0(flying_dog_spring_head_models_points) },
    { flying_dog_spring_head_models_vertex_arrays_fields_1(flying_dog_spring_head_models_vectors) },
    { flying_dog_spring_head_models_vertex_arrays_fields_2(flying_dog_spring_head_models_textures) },
    { flying_dog_spring_head_models_vertex_arrays_fields_3(NULL) },
};

GJS_MATERIAL flying_dog_spring_head_models_geometry_materials_1[10] = {
ASSET_flying_dog_spring_head_models_geometry_materials_1
};

GJS_MATERIAL flying_dog_spring_head_models_geometry_materials_2[1] = {
ASSET_flying_dog_spring_head_models_geometry_materials_2
};

GJS_MATERIAL flying_dog_spring_head_models_geometry_materials_3[1] = {
ASSET_flying_dog_spring_head_models_geometry_materials_3
};

Uint8 flying_dog_spring_head_models_bytes_1[288] __attribute__((aligned(32))) = {
ASSET_flying_dog_spring_head_models_bytes_1
};

Uint8 flying_dog_spring_head_models_bytes_2[96] __attribute__((aligned(32))) = {
ASSET_flying_dog_spring_head_models_bytes_2
};

Uint8 flying_dog_spring_head_models_bytes_3[32] __attribute__((aligned(32))) = {
ASSET_flying_dog_spring_head_models_bytes_3
};

#include "assets/boss_fdogD/spring_base_model.inc"

#include <samt/core.h>
#include <samt/ninja/gjmodel.h>
#include <MAIN/c_colli_local.h>
#include <samt/ninja/njtexture.h>

size_assert(GJS_MESHSET, 16);

extern GJS_MATERIAL flying_dog_spring_head_models_geometry_materials_1[];

extern GJS_MATERIAL flying_dog_spring_head_models_geometry_materials_2[];

extern GJS_MATERIAL flying_dog_spring_head_models_geometry_materials_3[];

extern u8 flying_dog_spring_head_models_bytes_1[];

extern u8 flying_dog_spring_head_models_bytes_2[];

extern u8 flying_dog_spring_head_models_bytes_3[];

GJS_MESHSET SpringBaseMeshSets[3] = {
#include "assets/boss_fdogD/SpringBaseMeshSets.inc"
    { SpringBaseMeshSets_fields_0(flying_dog_spring_head_models_geometry_materials_1, flying_dog_spring_head_models_bytes_1) },
    { SpringBaseMeshSets_fields_1(flying_dog_spring_head_models_geometry_materials_2, flying_dog_spring_head_models_bytes_2) },
    { SpringBaseMeshSets_fields_2(flying_dog_spring_head_models_geometry_materials_3, flying_dog_spring_head_models_bytes_3) },
};

size_assert(GJS_MODEL, 0x24);

extern GJS_ARRAY flying_dog_spring_head_models_vertex_arrays[4];

extern GJS_MESHSET SpringBaseMeshSets[3];

extern NJS_TEXLIST SpringTextures;

GJS_MODEL SpringBase = {
#include "assets/boss_fdogD/SpringBase.inc"
    SpringBase_fields_0(flying_dog_spring_head_models_vertex_arrays, NULL, SpringBaseMeshSets, NULL)
};

typedef struct TextureListReference {
    NJS_TEXLIST *list;
    u32 reserved;
} TextureListReference;

size_assert(TextureListReference, 8);

TextureListReference SpringBaseTextureBinding = {
#include "assets/boss_fdogD/SpringBaseTextureBinding.inc"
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

/* Flying Dog uses the shared dash pad models and retains the native named exports. */
#define meteor_herd_sikake_02_06_models_sikake_02_128_name flying_dog_sikake_02_128_label_1
#define meteor_herd_sikake_02_06_models_01_texture_names flying_dog_meteor_herd_sikake_02_06_models_01_texture_names
#define meteor_herd_sikake_02_06_models_texture_list_01 DashPadBaseTexture
#define meteor_herd_sikake_02_06_models_model_01_polygons flying_dog_meteor_herd_sikake_02_06_models_model_01_polygons
#define meteor_herd_sikake_02_06_models_01_vertices flying_dog_meteor_herd_sikake_02_06_models_01_vertices
#define meteor_herd_sikake_02_06_models_model_01 DashPadBaseModel
#define meteor_herd_sikake_02_06_models_sikake_06_64_name flying_dog_sikake_06_64_label_1
#define meteor_herd_sikake_02_06_models_02_texture_names flying_dog_meteor_herd_sikake_02_06_models_02_texture_names
#define meteor_herd_sikake_02_06_models_texture_list_02 DashPadAnimatedTexture
#define meteor_herd_sikake_02_06_models_model_02_polygons flying_dog_meteor_herd_sikake_02_06_models_model_02_polygons
#define meteor_herd_sikake_02_06_models_02_vertices flying_dog_meteor_herd_sikake_02_06_models_02_vertices
#define meteor_herd_sikake_02_06_models_model_02 DashPadAnimatedModel
#define meteor_herd_sikake_02_06_models_stage32_uv_program_6131_c flying_dog_sikake_02_06_models_resource_payload
#define meteor_herd_sikake_02_06_models_uv_change_info DashPadMaterialAnimation
#include "src/STAGE/shared/assets/meteor_herd/geometry/meteor_herd_sikake_02_06_models.inc"
