#include "assets/stg28D/ginja_geometry.inc"

#include "OBJECT/chunk_geometry.h"
#include "samt/ninja/gjmodel.h"
#include "samt/ninja/njmotion.h"
#include "samt/sonic/land.h"

/* Ginja vertex arrays, meshes, materials, objects, and GPU commands. */
#define GX_PRIMITIVE(command,count) command, ((count)>>8)&255, (count)&255
#define GX_INDEX3(position,normal,uv) position,normal,uv
#define GX_INDEX111(v0,v1,v2) v0,v1,v2
#define GX_INDEX112(v0,v1,v2) v0,v1,((v2)>>8)&255,(v2)&255
#define GX_INDEX11(v0,v1) v0,v1
#define GX_INDEX221(v0,v1,v2) ((v0)>>8)&255,(v0)&255,((v1)>>8)&255,(v1)&255,v2
#define GX_INDEX222(v0,v1,v2) ((v0)>>8)&255,(v0)&255,((v1)>>8)&255,(v1)&255,((v2)>>8)&255,(v2)&255
#define GX_INDEX22(v0,v1) ((v0)>>8)&255,(v0)&255,((v1)>>8)&255,(v1)&255
extern char pyramid_cave_sikake_01_128_label_2[14];
extern char pyramid_cave_sikake_02_128_label_2[14];
extern char pyramid_cave_sikake_08_64_label_2[13];
extern char pyramid_cave_sikake_15_64_label_2[13];
extern NJS_TEXNAME pyramid_cave_ginja_geometry_texture_list_1_names[4];
extern NJS_TEXLIST pyramid_cave_ginja_geometry_texture_list_1;
extern NJS_POINT3 pyramid_cave_ginja_geometry_points_1[43];
extern NJS_VECTOR pyramid_cave_ginja_geometry_vectors_1[43];
extern NJS_TEX triple_spring_head_texcoords[114];
extern GJS_ARRAY pyramid_cave_ginja_geometry_model_1_vertex_arrays[4];
extern GJS_MATERIAL pyramid_cave_ginja_geometry_materials_1[10];
extern GJS_MATERIAL pyramid_cave_ginja_geometry_materials_2[1];
extern GJS_MATERIAL pyramid_cave_ginja_geometry_materials_3[1];
extern Uint8 pyramid_cave_ginja_geometry_meshes_1_1_display_list[192];
extern Uint8 pyramid_cave_ginja_geometry_meshes_1_2_display_list[96];
extern Uint8 pyramid_cave_ginja_geometry_meshes_1_3_display_list[64];
extern Uint8 pyramid_cave_ginja_geometry_meshes_1_4_display_list[128];
extern GJS_MESHSET pyramid_cave_ginja_geometry_meshes_1[4];
extern GJS_MODEL pyramid_cave_ginja_geometry_model_1;
extern NJS_POINT3 pyramid_cave_ginja_geometry_points_2[38];
extern NJS_VECTOR pyramid_cave_ginja_geometry_vectors_2[38];
extern NJS_TEX pyramid_cave_ginja_geometry_textures_2[80];
extern GJS_ARRAY pyramid_cave_ginja_geometry_model_2_vertex_arrays[4];
extern GJS_MATERIAL pyramid_cave_ginja_geometry_materials_4[10];
extern GJS_MATERIAL pyramid_cave_ginja_geometry_materials_5[1];
extern GJS_MATERIAL pyramid_cave_ginja_geometry_materials_6[1];
extern Uint8 pyramid_cave_ginja_geometry_meshes_2_1_display_list[288];
extern Uint8 pyramid_cave_ginja_geometry_meshes_2_2_display_list[96];
extern Uint8 pyramid_cave_ginja_geometry_meshes_2_3_display_list[32];
extern GJS_MESHSET pyramid_cave_ginja_geometry_meshes_2[3];
extern GJS_MODEL pyramid_cave_ginja_geometry_model_2;

char pyramid_cave_sikake_01_128_label_2[14] __attribute__((aligned(4))) = "sikake_01_128";

char pyramid_cave_sikake_02_128_label_2[14] __attribute__((aligned(4))) = "sikake_02_128";

char pyramid_cave_sikake_08_64_label_2[13] __attribute__((aligned(4))) = "sikake_08_64";

char pyramid_cave_sikake_15_64_label_2[13] __attribute__((aligned(4))) = "sikake_15_64";

NJS_TEXNAME pyramid_cave_ginja_geometry_texture_list_1_names[4] = {
#include "assets/stg28D/pyramid_cave_ginja_geometry_texture_list_1_names.inc"
    { pyramid_cave_ginja_geometry_texture_list_1_names_fields_0(pyramid_cave_sikake_01_128_label_2) },
    { pyramid_cave_ginja_geometry_texture_list_1_names_fields_1(pyramid_cave_sikake_02_128_label_2) },
    { pyramid_cave_ginja_geometry_texture_list_1_names_fields_2(pyramid_cave_sikake_08_64_label_2) },
    { pyramid_cave_ginja_geometry_texture_list_1_names_fields_3(pyramid_cave_sikake_15_64_label_2) },
};

NJS_TEXLIST pyramid_cave_ginja_geometry_texture_list_1 = {
#include "assets/stg28D/pyramid_cave_ginja_geometry_texture_list_1.inc"
    pyramid_cave_ginja_geometry_texture_list_1_fields_0(pyramid_cave_ginja_geometry_texture_list_1_names)
};

NJS_POINT3 pyramid_cave_ginja_geometry_points_1[43] = {
ASSET_pyramid_cave_ginja_geometry_points_1
};

NJS_VECTOR pyramid_cave_ginja_geometry_vectors_1[43] = {
ASSET_pyramid_cave_ginja_geometry_vectors_1
};

NJS_TEX triple_spring_head_texcoords[114] = {
ASSET_pyramid_cave_ginja_geometry_textures_1
};

GJS_ARRAY pyramid_cave_ginja_geometry_model_1_vertex_arrays[4] = {
#include "assets/stg28D/pyramid_cave_ginja_geometry_model_1_vertex_arrays.inc"
    { pyramid_cave_ginja_geometry_model_1_vertex_arrays_fields_0(pyramid_cave_ginja_geometry_points_1) },
    { pyramid_cave_ginja_geometry_model_1_vertex_arrays_fields_1(pyramid_cave_ginja_geometry_vectors_1) },
    { pyramid_cave_ginja_geometry_model_1_vertex_arrays_fields_2(triple_spring_head_texcoords) },
    { pyramid_cave_ginja_geometry_model_1_vertex_arrays_fields_3(NULL) },
};

GJS_MATERIAL pyramid_cave_ginja_geometry_materials_1[10] = {
ASSET_pyramid_cave_ginja_geometry_materials_1
};

GJS_MATERIAL pyramid_cave_ginja_geometry_materials_2[1] = {
ASSET_pyramid_cave_ginja_geometry_materials_2
};

GJS_MATERIAL pyramid_cave_ginja_geometry_materials_3[1] = {
ASSET_pyramid_cave_ginja_geometry_materials_3
};

Uint8 pyramid_cave_ginja_geometry_meshes_1_1_display_list[192] __attribute__((aligned(32))) = {
ASSET_pyramid_cave_ginja_geometry_meshes_1_1_display_list
};

Uint8 pyramid_cave_ginja_geometry_meshes_1_2_display_list[96] __attribute__((aligned(32))) = {
ASSET_pyramid_cave_ginja_geometry_meshes_1_2_display_list
};

Uint8 pyramid_cave_ginja_geometry_meshes_1_3_display_list[64] __attribute__((aligned(32))) = {
ASSET_pyramid_cave_ginja_geometry_meshes_1_3_display_list
};

Uint8 pyramid_cave_ginja_geometry_meshes_1_4_display_list[128] __attribute__((aligned(32))) = {
ASSET_pyramid_cave_ginja_geometry_meshes_1_4_display_list
};

GJS_MESHSET pyramid_cave_ginja_geometry_meshes_1[4] = {
#include "assets/stg28D/pyramid_cave_ginja_geometry_meshes_1.inc"
    { pyramid_cave_ginja_geometry_meshes_1_fields_0(pyramid_cave_ginja_geometry_materials_1, pyramid_cave_ginja_geometry_meshes_1_1_display_list) },
    { pyramid_cave_ginja_geometry_meshes_1_fields_1(pyramid_cave_ginja_geometry_materials_2, pyramid_cave_ginja_geometry_meshes_1_2_display_list) },
    { pyramid_cave_ginja_geometry_meshes_1_fields_2(NULL, pyramid_cave_ginja_geometry_meshes_1_3_display_list) },
    { pyramid_cave_ginja_geometry_meshes_1_fields_3(pyramid_cave_ginja_geometry_materials_3, pyramid_cave_ginja_geometry_meshes_1_4_display_list) },
};

GJS_MODEL pyramid_cave_ginja_geometry_model_1 = {
#include "assets/stg28D/pyramid_cave_ginja_geometry_model_1.inc"
    pyramid_cave_ginja_geometry_model_1_fields_0(pyramid_cave_ginja_geometry_model_1_vertex_arrays, NULL, pyramid_cave_ginja_geometry_meshes_1, NULL)
};

NJS_POINT3 pyramid_cave_ginja_geometry_points_2[38] = {
ASSET_pyramid_cave_ginja_geometry_points_2
};

NJS_VECTOR pyramid_cave_ginja_geometry_vectors_2[38] = {
ASSET_pyramid_cave_ginja_geometry_vectors_2
};

NJS_TEX pyramid_cave_ginja_geometry_textures_2[80] = {
ASSET_pyramid_cave_ginja_geometry_textures_2
};

GJS_ARRAY pyramid_cave_ginja_geometry_model_2_vertex_arrays[4] = {
#include "assets/stg28D/pyramid_cave_ginja_geometry_model_2_vertex_arrays.inc"
    { pyramid_cave_ginja_geometry_model_2_vertex_arrays_fields_0(pyramid_cave_ginja_geometry_points_2) },
    { pyramid_cave_ginja_geometry_model_2_vertex_arrays_fields_1(pyramid_cave_ginja_geometry_vectors_2) },
    { pyramid_cave_ginja_geometry_model_2_vertex_arrays_fields_2(pyramid_cave_ginja_geometry_textures_2) },
    { pyramid_cave_ginja_geometry_model_2_vertex_arrays_fields_3(NULL) },
};

GJS_MATERIAL pyramid_cave_ginja_geometry_materials_4[10] = {
ASSET_pyramid_cave_ginja_geometry_materials_4
};

GJS_MATERIAL pyramid_cave_ginja_geometry_materials_5[1] = {
ASSET_pyramid_cave_ginja_geometry_materials_5
};

GJS_MATERIAL pyramid_cave_ginja_geometry_materials_6[1] = {
ASSET_pyramid_cave_ginja_geometry_materials_6
};

Uint8 pyramid_cave_ginja_geometry_meshes_2_1_display_list[288] __attribute__((aligned(32))) = {
ASSET_pyramid_cave_ginja_geometry_meshes_2_1_display_list
};

Uint8 pyramid_cave_ginja_geometry_meshes_2_2_display_list[96] __attribute__((aligned(32))) = {
ASSET_pyramid_cave_ginja_geometry_meshes_2_2_display_list
};

Uint8 pyramid_cave_ginja_geometry_meshes_2_3_display_list[32] __attribute__((aligned(32))) = {
ASSET_pyramid_cave_ginja_geometry_meshes_2_3_display_list
};

GJS_MESHSET pyramid_cave_ginja_geometry_meshes_2[3] = {
#include "assets/stg28D/pyramid_cave_ginja_geometry_meshes_2.inc"
    { pyramid_cave_ginja_geometry_meshes_2_fields_0(pyramid_cave_ginja_geometry_materials_4, pyramid_cave_ginja_geometry_meshes_2_1_display_list) },
    { pyramid_cave_ginja_geometry_meshes_2_fields_1(pyramid_cave_ginja_geometry_materials_5, pyramid_cave_ginja_geometry_meshes_2_2_display_list) },
    { pyramid_cave_ginja_geometry_meshes_2_fields_2(pyramid_cave_ginja_geometry_materials_6, pyramid_cave_ginja_geometry_meshes_2_3_display_list) },
};

GJS_MODEL pyramid_cave_ginja_geometry_model_2 = {
#include "assets/stg28D/pyramid_cave_ginja_geometry_model_2.inc"
    pyramid_cave_ginja_geometry_model_2_fields_0(pyramid_cave_ginja_geometry_model_2_vertex_arrays, NULL, pyramid_cave_ginja_geometry_meshes_2, NULL)
};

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
#include "include/MAIN/chunk_texture_animation.h"
#include "common/model_render_info.h"



typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[34];
    Uint32 end;
} CnkNormalStream34;
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[10];
    Uint32 end;
} CnkNormalStream10;
typedef struct {
    Sint16 stripCount;
    Sint16 frameCount;
    Sint16 polygonOffset;
    Sint16 vertexCount;
    ChunkAnimationUV keys[10];
} SikakeUvKeys;

extern NJS_TEXLIST pyramid_cave_ginja_geometry_texture_list_1;

NJS_TEXLIST *pyramid_cave_ginja_geometry_texture_lists[2] = {
#include "assets/stg28D/pyramid_cave_ginja_geometry_texture_lists.inc"
    pyramid_cave_ginja_geometry_texture_lists_fields_0(&pyramid_cave_ginja_geometry_texture_list_1),
};

CCL_INFO pyramid_cave_ginja_geometry_collision_shapes_1 = {
ASSET_pyramid_cave_ginja_geometry_collision_shapes_1
};

Float pyramid_cave_update_triple_spring_float_quarter =
ASSET_pyramid_cave_update_triple_spring_float_quarter
;

Float pyramid_cave_update_triple_spring_float_one =
ASSET_pyramid_cave_update_triple_spring_float_one
;

Float pyramid_cave_spring_damping =
ASSET_lbl_28_data_D21F4
;

char pyramid_cave_sikake_02_128_label_3[14] __attribute__((aligned(4))) = "sikake_02_128";

NJS_TEXNAME pyramid_cave_ginja_geometry_texture_list_2_names[1] = {
#include "assets/stg28D/pyramid_cave_ginja_geometry_texture_list_2_names.inc"
    { pyramid_cave_ginja_geometry_texture_list_2_names_fields_0(pyramid_cave_sikake_02_128_label_3) },
};

NJS_TEXLIST pyramid_cave_ginja_geometry_texture_list_2 = {
#include "assets/stg28D/pyramid_cave_ginja_geometry_texture_list_2.inc"
    pyramid_cave_ginja_geometry_texture_list_2_fields_0(pyramid_cave_ginja_geometry_texture_list_2_names)
};

Sint16 pyramid_cave_ginja_geometry_chunk_model_1_polygon_list[334] = {
ASSET_pyramid_cave_ginja_geometry_chunk_model_1_polygon_list
};

CnkNormalStream34 pyramid_cave_ginja_geometry_vertex_list_1 = {
ASSET_pyramid_cave_ginja_geometry_vertex_list_1
};

NJS_CNK_MODEL pyramid_cave_ginja_geometry_chunk_model_1 = {
#include "assets/stg28D/pyramid_cave_ginja_geometry_chunk_model_1.inc"
    pyramid_cave_ginja_geometry_chunk_model_1_fields_0((Sint32*)&pyramid_cave_ginja_geometry_vertex_list_1, pyramid_cave_ginja_geometry_chunk_model_1_polygon_list)
};

char pyramid_cave_sikake_06_64_label_2[13] __attribute__((aligned(4))) = "sikake_06_64";

NJS_TEXNAME pyramid_cave_ginja_geometry_texture_list_3_names[1] = {
#include "assets/stg28D/pyramid_cave_ginja_geometry_texture_list_3_names.inc"
    { pyramid_cave_ginja_geometry_texture_list_3_names_fields_0(pyramid_cave_sikake_06_64_label_2) },
};

NJS_TEXLIST pyramid_cave_ginja_geometry_texture_list_3 = {
#include "assets/stg28D/pyramid_cave_ginja_geometry_texture_list_3.inc"
    pyramid_cave_ginja_geometry_texture_list_3_fields_0(pyramid_cave_ginja_geometry_texture_list_3_names)
};

Sint16 pyramid_cave_ginja_geometry_chunk_model_2_polygon_list[44] = {
ASSET_pyramid_cave_ginja_geometry_chunk_model_2_polygon_list
};

CnkNormalStream10 pyramid_cave_ginja_geometry_vertex_list_2 = {
ASSET_pyramid_cave_ginja_geometry_vertex_list_2
};

NJS_CNK_MODEL pyramid_cave_ginja_geometry_chunk_model_2 = {
#include "assets/stg28D/pyramid_cave_ginja_geometry_chunk_model_2.inc"
    pyramid_cave_ginja_geometry_chunk_model_2_fields_0((Sint32*)&pyramid_cave_ginja_geometry_vertex_list_2, pyramid_cave_ginja_geometry_chunk_model_2_polygon_list)
};

SikakeUvKeys pyramid_cave_ginja_geometry_sikake_uv_keys_records = {
ASSET_pyramid_cave_ginja_geometry_sikake_uv_keys_records
};

ChunkMaterialAnimationGC pyramid_cave_ginja_geometry_chunk_material_animation = {
#include "assets/stg28D/pyramid_cave_ginja_geometry_chunk_material_animation.inc"
    pyramid_cave_ginja_geometry_chunk_material_animation_fields_0(NULL, (const ChunkAnimationKeys *)&pyramid_cave_ginja_geometry_sikake_uv_keys_records, NULL, NULL, NULL)
};

ModelRenderInfo pyramid_cave_ginja_geometry_model_render_info = {
#include "assets/stg28D/pyramid_cave_ginja_geometry_model_render_info.inc"
    pyramid_cave_ginja_geometry_model_render_info_fields_0(&pyramid_cave_ginja_geometry_texture_list_2, NULL)
};

CCL_INFO pyramid_cave_ginja_geometry_collision_shapes_2 = {
ASSET_pyramid_cave_ginja_geometry_collision_shapes_2
};

char pyramid_cave_sikake_07_64_label_2[13] __attribute__((aligned(4))) = "sikake_07_64";
