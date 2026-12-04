#include "assets/stg54D/render_objects.inc"

#include "OBJECT/chunk_geometry.h"
#include "samt/ninja/gjmodel.h"
#include "samt/ninja/njmotion.h"
#include "samt/sonic/land.h"

/* Ginja vertex arrays, meshes, materials, objects, and GPU commands. */
#define CNK_COLOR32(argb) (((argb)>>16)&65535),((argb)&65535)
#define GX_PRIMITIVE(command,count) command, ((count)>>8)&255, (count)&255
#define GX_INDEX3(position,normal,uv) position,normal,uv
#define GX_INDEX111(v0,v1,v2) v0,v1,v2
#define GX_INDEX112(v0,v1,v2) v0,v1,((v2)>>8)&255,(v2)&255
#define GX_INDEX11(v0,v1) v0,v1
#define GX_INDEX221(v0,v1,v2) ((v0)>>8)&255,(v0)&255,((v1)>>8)&255,(v1)&255,v2
#define GX_INDEX222(v0,v1,v2) ((v0)>>8)&255,(v0)&255,((v1)>>8)&255,(v1)&255,((v2)>>8)&255,(v2)&255
#define GX_INDEX22(v0,v1) ((v0)>>8)&255,(v0)&255,((v1)>>8)&255,(v1)&255
extern char pyramid_cave_2p_render_objects_sikake_01_128_texture_name[14];
extern char pyramid_cave_2p_render_objects_sikake_02_128_texture_name[14];
extern char pyramid_cave_2p_render_objects_sikake_08_64_texture_name[13];
extern char pyramid_cave_2p_render_objects_sikake_15_64_texture_name[13];
extern NJS_TEXNAME pyramid_cave_2p_render_objects_texture_names[4];
extern NJS_TEXLIST SpringTextures;
extern NJS_POINT3 pyramid_cave_2p_render_objects_positions_01[43];
extern NJS_VECTOR pyramid_cave_2p_render_objects_normals_01_01[43];
extern NJS_TEX triple_spring_head_texcoords[114];
extern GJS_ARRAY pyramid_cave_2p_render_objects_vertex_arrays_01[4];
extern GJS_MATERIAL pyramid_cave_2p_render_objects_mesh_materials_01[10];
extern GJS_MATERIAL pyramid_cave_2p_render_objects_mesh_materials_01_01[1];
extern GJS_MATERIAL pyramid_cave_2p_render_objects_mesh_materials_03[1];
extern Uint8 pyramid_cave_2p_render_objects_display_list_01[192];
extern Uint8 pyramid_cave_2p_render_objects_display_list_01_01[96];
extern Uint8 pyramid_cave_2p_render_objects_display_list_02_01[64];
extern Uint8 pyramid_cave_2p_render_objects_display_list_03[128];
extern GJS_MESHSET pyramid_cave_2p_render_objects_mesh_sets_01[4];
extern GJS_MODEL SpringHead;
extern NJS_POINT3 pyramid_cave_2p_render_objects_positions_02[38];
extern NJS_VECTOR pyramid_cave_2p_render_objects_normals_01_02[38];
extern NJS_TEX pyramid_cave_2p_render_objects_uvs_02_02[80];
extern GJS_ARRAY pyramid_cave_2p_render_objects_vertex_arrays_02[4];
extern GJS_MATERIAL pyramid_cave_2p_render_objects_mesh_materials[10];
extern GJS_MATERIAL pyramid_cave_2p_render_objects_mesh_materials_01_02[1];
extern GJS_MATERIAL pyramid_cave_2p_render_objects_mesh_materials_02[1];
extern Uint8 pyramid_cave_2p_render_objects_display_list_02[288];
extern Uint8 pyramid_cave_2p_render_objects_display_list_01_02[96];
extern Uint8 pyramid_cave_2p_render_objects_display_list_02_02[32];
extern GJS_MESHSET pyramid_cave_2p_render_objects_mesh_sets_02[3];
extern GJS_MODEL SpringBase;

char pyramid_cave_2p_render_objects_sikake_01_128_texture_name[14] __attribute__((aligned(4))) = "sikake_01_128";

char pyramid_cave_2p_render_objects_sikake_02_128_texture_name[14] __attribute__((aligned(4))) = "sikake_02_128";

char pyramid_cave_2p_render_objects_sikake_08_64_texture_name[13] __attribute__((aligned(4))) = "sikake_08_64";

char pyramid_cave_2p_render_objects_sikake_15_64_texture_name[13] __attribute__((aligned(4))) = "sikake_15_64";

NJS_TEXNAME pyramid_cave_2p_render_objects_texture_names[4] = {
#include "assets/stg54D/pyramid_cave_2p_render_objects_texture_names.inc"
    { pyramid_cave_2p_render_objects_texture_names_fields_0(pyramid_cave_2p_render_objects_sikake_01_128_texture_name) },
    { pyramid_cave_2p_render_objects_texture_names_fields_1(pyramid_cave_2p_render_objects_sikake_02_128_texture_name) },
    { pyramid_cave_2p_render_objects_texture_names_fields_2(pyramid_cave_2p_render_objects_sikake_08_64_texture_name) },
    { pyramid_cave_2p_render_objects_texture_names_fields_3(pyramid_cave_2p_render_objects_sikake_15_64_texture_name) },
};

NJS_TEXLIST SpringTextures = {
#include "assets/stg54D/SpringTextures.inc"
    SpringTextures_fields_0(pyramid_cave_2p_render_objects_texture_names)
};

NJS_POINT3 pyramid_cave_2p_render_objects_positions_01[43] = {
ASSET_pyramid_cave_2p_render_objects_positions_01
};

NJS_VECTOR pyramid_cave_2p_render_objects_normals_01_01[43] = {
ASSET_pyramid_cave_2p_render_objects_normals_01_01
};

NJS_TEX triple_spring_head_texcoords[114] = {
ASSET_pyramid_cave_2p_render_objects_uvs_02_01
};

GJS_ARRAY pyramid_cave_2p_render_objects_vertex_arrays_01[4] = {
#include "assets/stg54D/pyramid_cave_2p_render_objects_vertex_arrays_01.inc"
    { pyramid_cave_2p_render_objects_vertex_arrays_01_fields_0(pyramid_cave_2p_render_objects_positions_01) },
    { pyramid_cave_2p_render_objects_vertex_arrays_01_fields_1(pyramid_cave_2p_render_objects_normals_01_01) },
    { pyramid_cave_2p_render_objects_vertex_arrays_01_fields_2(triple_spring_head_texcoords) },
    { pyramid_cave_2p_render_objects_vertex_arrays_01_fields_3(NULL) },
};

GJS_MATERIAL pyramid_cave_2p_render_objects_mesh_materials_01[10] = {
ASSET_pyramid_cave_2p_render_objects_mesh_materials_01
};

GJS_MATERIAL pyramid_cave_2p_render_objects_mesh_materials_01_01[1] = {
ASSET_pyramid_cave_2p_render_objects_mesh_materials_01_01
};

GJS_MATERIAL pyramid_cave_2p_render_objects_mesh_materials_03[1] = {
ASSET_pyramid_cave_2p_render_objects_mesh_materials_03
};

Uint8 pyramid_cave_2p_render_objects_display_list_01[192] __attribute__((aligned(32))) = {
ASSET_pyramid_cave_2p_render_objects_display_list_01
};

Uint8 pyramid_cave_2p_render_objects_display_list_01_01[96] __attribute__((aligned(32))) = {
ASSET_pyramid_cave_2p_render_objects_display_list_01_01
};

Uint8 pyramid_cave_2p_render_objects_display_list_02_01[64] __attribute__((aligned(32))) = {
ASSET_pyramid_cave_2p_render_objects_display_list_02_01
};

Uint8 pyramid_cave_2p_render_objects_display_list_03[128] __attribute__((aligned(32))) = {
ASSET_pyramid_cave_2p_render_objects_display_list_03
};

GJS_MESHSET pyramid_cave_2p_render_objects_mesh_sets_01[4] = {
#include "assets/stg54D/pyramid_cave_2p_render_objects_mesh_sets_01.inc"
    { pyramid_cave_2p_render_objects_mesh_sets_01_fields_0(pyramid_cave_2p_render_objects_mesh_materials_01, pyramid_cave_2p_render_objects_display_list_01) },
    { pyramid_cave_2p_render_objects_mesh_sets_01_fields_1(pyramid_cave_2p_render_objects_mesh_materials_01_01, pyramid_cave_2p_render_objects_display_list_01_01) },
    { pyramid_cave_2p_render_objects_mesh_sets_01_fields_2(NULL, pyramid_cave_2p_render_objects_display_list_02_01) },
    { pyramid_cave_2p_render_objects_mesh_sets_01_fields_3(pyramid_cave_2p_render_objects_mesh_materials_03, pyramid_cave_2p_render_objects_display_list_03) },
};

GJS_MODEL SpringHead = {
#include "assets/stg54D/SpringHead.inc"
    SpringHead_fields_0(pyramid_cave_2p_render_objects_vertex_arrays_01, NULL, pyramid_cave_2p_render_objects_mesh_sets_01, NULL)
};

NJS_POINT3 pyramid_cave_2p_render_objects_positions_02[38] = {
ASSET_pyramid_cave_2p_render_objects_positions_02
};

NJS_VECTOR pyramid_cave_2p_render_objects_normals_01_02[38] = {
ASSET_pyramid_cave_2p_render_objects_normals_01_02
};

NJS_TEX pyramid_cave_2p_render_objects_uvs_02_02[80] = {
ASSET_pyramid_cave_2p_render_objects_uvs_02_02
};

GJS_ARRAY pyramid_cave_2p_render_objects_vertex_arrays_02[4] = {
#include "assets/stg54D/pyramid_cave_2p_render_objects_vertex_arrays_02.inc"
    { pyramid_cave_2p_render_objects_vertex_arrays_02_fields_0(pyramid_cave_2p_render_objects_positions_02) },
    { pyramid_cave_2p_render_objects_vertex_arrays_02_fields_1(pyramid_cave_2p_render_objects_normals_01_02) },
    { pyramid_cave_2p_render_objects_vertex_arrays_02_fields_2(pyramid_cave_2p_render_objects_uvs_02_02) },
    { pyramid_cave_2p_render_objects_vertex_arrays_02_fields_3(NULL) },
};

GJS_MATERIAL pyramid_cave_2p_render_objects_mesh_materials[10] = {
ASSET_pyramid_cave_2p_render_objects_mesh_materials
};

GJS_MATERIAL pyramid_cave_2p_render_objects_mesh_materials_01_02[1] = {
ASSET_pyramid_cave_2p_render_objects_mesh_materials_01_02
};

GJS_MATERIAL pyramid_cave_2p_render_objects_mesh_materials_02[1] = {
ASSET_pyramid_cave_2p_render_objects_mesh_materials_02
};

Uint8 pyramid_cave_2p_render_objects_display_list_02[288] __attribute__((aligned(32))) = {
ASSET_pyramid_cave_2p_render_objects_display_list_02
};

Uint8 pyramid_cave_2p_render_objects_display_list_01_02[96] __attribute__((aligned(32))) = {
ASSET_pyramid_cave_2p_render_objects_display_list_01_02
};

Uint8 pyramid_cave_2p_render_objects_display_list_02_02[32] __attribute__((aligned(32))) = {
ASSET_pyramid_cave_2p_render_objects_display_list_02_02
};

GJS_MESHSET pyramid_cave_2p_render_objects_mesh_sets_02[3] = {
#include "assets/stg54D/pyramid_cave_2p_render_objects_mesh_sets_02.inc"
    { pyramid_cave_2p_render_objects_mesh_sets_02_fields_0(pyramid_cave_2p_render_objects_mesh_materials, pyramid_cave_2p_render_objects_display_list_02) },
    { pyramid_cave_2p_render_objects_mesh_sets_02_fields_1(pyramid_cave_2p_render_objects_mesh_materials_01_02, pyramid_cave_2p_render_objects_display_list_01_02) },
    { pyramid_cave_2p_render_objects_mesh_sets_02_fields_2(pyramid_cave_2p_render_objects_mesh_materials_02, pyramid_cave_2p_render_objects_display_list_02_02) },
};

GJS_MODEL SpringBase = {
#include "assets/stg54D/SpringBase.inc"
    SpringBase_fields_0(pyramid_cave_2p_render_objects_vertex_arrays_02, NULL, pyramid_cave_2p_render_objects_mesh_sets_02, NULL)
};

#include <samt/sonic/c_colli/ccl_info.h>

NJS_TEXLIST *pyramid_cave_2p_render_objects_texture_list_table[] = {
#include "assets/stg54D/pyramid_cave_2p_render_objects_texture_list_table.inc"
    pyramid_cave_2p_render_objects_texture_list_table_fields_0(&SpringTextures),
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

#include "assets/stg09D/sikake_02_06_models.inc"

#include "src/STAGE/shared/assets/prison_lane/geometry/prison_lane_sikake_02_06_models.inc"

#include <common/model_render_info.h>

typedef struct SingleStripUvProgram {
    s16 stripCount;
    s16 stride;
    s16 polygonOffset;
    s16 vertexCount;
    NJS_TEX keys[10];
} SingleStripUvProgram;

size_assert(SingleStripUvProgram, 0x30);

SingleStripUvProgram stg54_sikake_02_06_models_resource_storage = {
ASSET_prison_lane_sikake_02_06_models_single_strip_uv_program_records
};

UVCHANGEINFO PyramidCave2pSceneCharacters_01 = {
#include "assets/stg09D/prison_lane_sikake_02_06_models_uv_program.inc"
    prison_lane_sikake_02_06_models_uv_program_fields_0(NULL, (s16 *)&stg54_sikake_02_06_models_resource_storage, NULL, NULL, NULL)
};

ModelRenderInfo PyramidCave2pSceneResource = {
#include "assets/stg09D/prison_lane_dash_pad_cached_model.inc"
    prison_lane_dash_pad_cached_model_fields_0(&dash_pad_base_texture_list, NULL)
};

CCL_INFO PyramidCave2pSceneCharacters_02[1] = {
ASSET_prison_lane_sikake_02_06_models_collision_shapes
};

char pyramid_cave_2p_diffuse_chunk_model_sikake_07_64_texture_name[] = "sikake_07_64";
