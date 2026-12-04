#include "assets/stg08D/stage_prop_ginja_models.inc"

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
#include "samt/core.h"
#include "sa2b_types.h"
#include "samt/ninja/njchunk.h"
#include "samt/ninja/njbasic.h"
#include "samt/sonic/set.h"
#include "include/MAIN/chunk_texture_animation.h"
#include "common/model_render_info.h"

#define GX_PRIMITIVE(command,count) command, ((count)>>8)&255, (count)&255
#define GX_INDEX111(v0,v1,v2) v0,v1,v2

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



char security_hall_sikake_01_128_label_2[14] __attribute__((aligned(4))) = "sikake_01_128";

char security_hall_sikake_02_128_label_2[14] __attribute__((aligned(4))) = "sikake_02_128";

char security_hall_sikake_08_64_label_2[13] __attribute__((aligned(4))) = "sikake_08_64";

char security_hall_sikake_15_64_label_2[13] __attribute__((aligned(4))) = "sikake_15_64";

NJS_TEXNAME security_hall_stage_prop_ginja_models_texture_list_1_names[4] = {
#include "assets/stg08D/security_hall_stage_prop_ginja_models_texture_list_1_names.inc"
    { security_hall_stage_prop_ginja_models_texture_list_1_names_fields_0(security_hall_sikake_01_128_label_2) },
    { security_hall_stage_prop_ginja_models_texture_list_1_names_fields_1(security_hall_sikake_02_128_label_2) },
    { security_hall_stage_prop_ginja_models_texture_list_1_names_fields_2(security_hall_sikake_08_64_label_2) },
    { security_hall_stage_prop_ginja_models_texture_list_1_names_fields_3(security_hall_sikake_15_64_label_2) },
};

NJS_TEXLIST security_hall_stage_prop_ginja_models_texture_list_1 = {
#include "assets/stg08D/security_hall_stage_prop_ginja_models_texture_list_1.inc"
    security_hall_stage_prop_ginja_models_texture_list_1_fields_0(security_hall_stage_prop_ginja_models_texture_list_1_names)
};

NJS_POINT3 security_hall_stage_prop_ginja_models_points_1[43] = {
ASSET_security_hall_stage_prop_ginja_models_points_1
};

NJS_VECTOR security_hall_stage_prop_ginja_models_vectors_1[43] = {
ASSET_security_hall_stage_prop_ginja_models_vectors_1
};

NJS_TEX triple_spring_head_texcoords[114] = {
ASSET_security_hall_stage_prop_ginja_models_textures_1
};

GJS_ARRAY security_hall_stage_prop_ginja_models_vertex_arrays_1[4] = {
#include "assets/stg08D/security_hall_stage_prop_ginja_models_vertex_arrays_1.inc"
    { security_hall_stage_prop_ginja_models_vertex_arrays_1_fields_0(security_hall_stage_prop_ginja_models_points_1) },
    { security_hall_stage_prop_ginja_models_vertex_arrays_1_fields_1(security_hall_stage_prop_ginja_models_vectors_1) },
    { security_hall_stage_prop_ginja_models_vertex_arrays_1_fields_2(triple_spring_head_texcoords) },
    { security_hall_stage_prop_ginja_models_vertex_arrays_1_fields_3(NULL) },
};

GJS_MATERIAL security_hall_stage_prop_ginja_models_geometry_materials_1[10] = {
ASSET_security_hall_stage_prop_ginja_models_geometry_materials_1
};

GJS_MATERIAL security_hall_stage_prop_ginja_models_geometry_materials_2[1] = {
ASSET_security_hall_stage_prop_ginja_models_geometry_materials_2
};

GJS_MATERIAL security_hall_stage_prop_ginja_models_geometry_materials_3[1] = {
ASSET_security_hall_stage_prop_ginja_models_geometry_materials_3
};

Uint8 security_hall_stage_prop_ginja_models_geometry_meshes_1_1_display_list[192] __attribute__((aligned(32))) = {
ASSET_security_hall_stage_prop_ginja_models_geometry_meshes_1_1_display_list
};

Uint8 security_hall_stage_prop_ginja_models_geometry_meshes_1_2_display_list[96] __attribute__((aligned(32))) = {
ASSET_security_hall_stage_prop_ginja_models_geometry_meshes_1_2_display_list
};

Uint8 security_hall_stage_prop_ginja_models_geometry_meshes_1_3_display_list[64] __attribute__((aligned(32))) = {
ASSET_security_hall_stage_prop_ginja_models_geometry_meshes_1_3_display_list
};

Uint8 security_hall_stage_prop_ginja_models_geometry_meshes_1_4_display_list[128] __attribute__((aligned(32))) = {
ASSET_security_hall_stage_prop_ginja_models_geometry_meshes_1_4_display_list
};

GJS_MESHSET security_hall_stage_prop_ginja_models_geometry_meshes_1[4] = {
#include "assets/stg08D/security_hall_stage_prop_ginja_models_geometry_meshes_1.inc"
    { security_hall_stage_prop_ginja_models_geometry_meshes_1_fields_0(security_hall_stage_prop_ginja_models_geometry_materials_1, security_hall_stage_prop_ginja_models_geometry_meshes_1_1_display_list) },
    { security_hall_stage_prop_ginja_models_geometry_meshes_1_fields_1(security_hall_stage_prop_ginja_models_geometry_materials_2, security_hall_stage_prop_ginja_models_geometry_meshes_1_2_display_list) },
    { security_hall_stage_prop_ginja_models_geometry_meshes_1_fields_2(NULL, security_hall_stage_prop_ginja_models_geometry_meshes_1_3_display_list) },
    { security_hall_stage_prop_ginja_models_geometry_meshes_1_fields_3(security_hall_stage_prop_ginja_models_geometry_materials_3, security_hall_stage_prop_ginja_models_geometry_meshes_1_4_display_list) },
};

GJS_MODEL security_hall_stage_prop_ginja_models_geometry_model_1 = {
#include "assets/stg08D/security_hall_stage_prop_ginja_models_geometry_model_1.inc"
    security_hall_stage_prop_ginja_models_geometry_model_1_fields_0(security_hall_stage_prop_ginja_models_vertex_arrays_1, NULL, security_hall_stage_prop_ginja_models_geometry_meshes_1, NULL)
};

NJS_POINT3 security_hall_stage_prop_ginja_models_points_2[38] = {
ASSET_security_hall_stage_prop_ginja_models_points_2
};

NJS_VECTOR security_hall_stage_prop_ginja_models_vectors_2[38] = {
ASSET_security_hall_stage_prop_ginja_models_vectors_2
};

NJS_TEX security_hall_stage_prop_ginja_models_textures_2[80] = {
ASSET_security_hall_stage_prop_ginja_models_textures_2
};

GJS_ARRAY security_hall_stage_prop_ginja_models_vertex_arrays_2[4] = {
#include "assets/stg08D/security_hall_stage_prop_ginja_models_vertex_arrays_2.inc"
    { security_hall_stage_prop_ginja_models_vertex_arrays_2_fields_0(security_hall_stage_prop_ginja_models_points_2) },
    { security_hall_stage_prop_ginja_models_vertex_arrays_2_fields_1(security_hall_stage_prop_ginja_models_vectors_2) },
    { security_hall_stage_prop_ginja_models_vertex_arrays_2_fields_2(security_hall_stage_prop_ginja_models_textures_2) },
    { security_hall_stage_prop_ginja_models_vertex_arrays_2_fields_3(NULL) },
};

GJS_MATERIAL security_hall_stage_prop_ginja_models_geometry_materials_4[10] = {
ASSET_security_hall_stage_prop_ginja_models_geometry_materials_4
};

GJS_MATERIAL security_hall_stage_prop_ginja_models_geometry_materials_5[1] = {
ASSET_security_hall_stage_prop_ginja_models_geometry_materials_5
};

GJS_MATERIAL security_hall_stage_prop_ginja_models_geometry_materials_6[1] = {
ASSET_security_hall_stage_prop_ginja_models_geometry_materials_6
};

Uint8 security_hall_stage_prop_ginja_models_geometry_meshes_2_1_display_list[288] __attribute__((aligned(32))) = {
ASSET_security_hall_stage_prop_ginja_models_geometry_meshes_2_1_display_list
};

Uint8 security_hall_stage_prop_ginja_models_geometry_meshes_2_2_display_list[96] __attribute__((aligned(32))) = {
ASSET_security_hall_stage_prop_ginja_models_geometry_meshes_2_2_display_list
};

Uint8 security_hall_stage_prop_ginja_models_geometry_meshes_2_3_display_list[32] __attribute__((aligned(32))) = {
ASSET_security_hall_stage_prop_ginja_models_geometry_meshes_2_3_display_list
};

GJS_MESHSET security_hall_stage_prop_ginja_models_geometry_meshes_2[3] = {
#include "assets/stg08D/security_hall_stage_prop_ginja_models_geometry_meshes_2.inc"
    { security_hall_stage_prop_ginja_models_geometry_meshes_2_fields_0(security_hall_stage_prop_ginja_models_geometry_materials_4, security_hall_stage_prop_ginja_models_geometry_meshes_2_1_display_list) },
    { security_hall_stage_prop_ginja_models_geometry_meshes_2_fields_1(security_hall_stage_prop_ginja_models_geometry_materials_5, security_hall_stage_prop_ginja_models_geometry_meshes_2_2_display_list) },
    { security_hall_stage_prop_ginja_models_geometry_meshes_2_fields_2(security_hall_stage_prop_ginja_models_geometry_materials_6, security_hall_stage_prop_ginja_models_geometry_meshes_2_3_display_list) },
};

GJS_MODEL security_hall_stage_prop_ginja_models_geometry_model_2 = {
#include "assets/stg08D/security_hall_stage_prop_ginja_models_geometry_model_2.inc"
    security_hall_stage_prop_ginja_models_geometry_model_2_fields_0(security_hall_stage_prop_ginja_models_vertex_arrays_2, NULL, security_hall_stage_prop_ginja_models_geometry_meshes_2, NULL)
};

NJS_TEXLIST *security_hall_stage_prop_ginja_models_texture_lists[2] = {
#include "assets/stg08D/security_hall_stage_prop_ginja_models_texture_lists.inc"
    security_hall_stage_prop_ginja_models_texture_lists_fields_0(&security_hall_stage_prop_ginja_models_texture_list_1),
};

CCL_INFO security_hall_stage_prop_ginja_models_collision_shapes_1[1] = {
ASSET_security_hall_stage_prop_ginja_models_collision_shapes_1
};

Float security_hall_update_triple_spring_float_quarter =
ASSET_security_hall_update_triple_spring_float_quarter
;

Float security_hall_update_triple_spring_float_one =
ASSET_security_hall_update_triple_spring_float_one
;

Float security_hall_spring_damping =
ASSET_lbl_8_data_549F4
;

char security_hall_sikake_02_128_label_3[14] __attribute__((aligned(4))) = "sikake_02_128";

NJS_TEXNAME security_hall_stage_prop_ginja_models_texture_list_2_names[1] = {
#include "assets/stg08D/security_hall_stage_prop_ginja_models_texture_list_2_names.inc"
    { security_hall_stage_prop_ginja_models_texture_list_2_names_fields_0(security_hall_sikake_02_128_label_3) },
};

NJS_TEXLIST security_hall_stage_prop_ginja_models_texture_list_2 = {
#include "assets/stg08D/security_hall_stage_prop_ginja_models_texture_list_2.inc"
    security_hall_stage_prop_ginja_models_texture_list_2_fields_0(security_hall_stage_prop_ginja_models_texture_list_2_names)
};

Sint16 security_hall_stage_prop_ginja_models_chunk_model_1_polygon_list[334] = {
ASSET_security_hall_stage_prop_ginja_models_chunk_model_1_polygon_list
};

CnkNormalStream34 security_hall_stage_prop_ginja_models_vertex_list_1 = {
ASSET_security_hall_stage_prop_ginja_models_vertex_list_1
};

NJS_CNK_MODEL security_hall_stage_prop_ginja_models_chunk_model_1 = {
#include "assets/stg08D/security_hall_stage_prop_ginja_models_chunk_model_1.inc"
    security_hall_stage_prop_ginja_models_chunk_model_1_fields_0((Sint32*)&security_hall_stage_prop_ginja_models_vertex_list_1, security_hall_stage_prop_ginja_models_chunk_model_1_polygon_list)
};

char security_hall_sikake_06_64_label_2[13] __attribute__((aligned(4))) = "sikake_06_64";

NJS_TEXNAME security_hall_stage_prop_ginja_models_texture_list_3_names[1] = {
#include "assets/stg08D/security_hall_stage_prop_ginja_models_texture_list_3_names.inc"
    { security_hall_stage_prop_ginja_models_texture_list_3_names_fields_0(security_hall_sikake_06_64_label_2) },
};

NJS_TEXLIST security_hall_stage_prop_ginja_models_texture_list_3 = {
#include "assets/stg08D/security_hall_stage_prop_ginja_models_texture_list_3.inc"
    security_hall_stage_prop_ginja_models_texture_list_3_fields_0(security_hall_stage_prop_ginja_models_texture_list_3_names)
};

Sint16 security_hall_stage_prop_ginja_models_chunk_model_2_polygon_list[44] = {
ASSET_security_hall_stage_prop_ginja_models_chunk_model_2_polygon_list
};

CnkNormalStream10 security_hall_stage_prop_ginja_models_vertex_list_2 = {
ASSET_security_hall_stage_prop_ginja_models_vertex_list_2
};

NJS_CNK_MODEL security_hall_stage_prop_ginja_models_chunk_model_2 = {
#include "assets/stg08D/security_hall_stage_prop_ginja_models_chunk_model_2.inc"
    security_hall_stage_prop_ginja_models_chunk_model_2_fields_0((Sint32*)&security_hall_stage_prop_ginja_models_vertex_list_2, security_hall_stage_prop_ginja_models_chunk_model_2_polygon_list)
};

SikakeUvKeys security_hall_stage_prop_ginja_models_sikake_uv_keys_records = {
ASSET_security_hall_stage_prop_ginja_models_sikake_uv_keys_records
};

ChunkMaterialAnimationGC security_hall_dash_pad_material_animation = {
#include "assets/stg08D/security_hall_dash_pad_material_animation.inc"
    security_hall_dash_pad_material_animation_fields_0(NULL, (const ChunkAnimationKeys *)&security_hall_stage_prop_ginja_models_sikake_uv_keys_records, NULL, NULL, NULL)
};

ModelRenderInfo security_hall_dash_pad_cached_model = {
#include "assets/stg08D/security_hall_dash_pad_cached_model.inc"
    security_hall_dash_pad_cached_model_fields_0(&security_hall_stage_prop_ginja_models_texture_list_2, NULL)
};

CCL_INFO security_hall_stage_prop_ginja_models_collision_shapes_2 = {
ASSET_security_hall_stage_prop_ginja_models_collision_shapes_2
};
