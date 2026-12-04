#include "assets/stg12D/speed_booster_ginja_models.inc"
#include "assets/stg37D/speed_booster_ginja_models.inc"

#include "OBJECT/chunk_geometry.h"
#include "samt/ninja/gjmodel.h"
#include "samt/sonic/c_colli/ccl_info.h"

/* Speed booster render model, collision and spring response constants. */

size_assert(CCL_INFO, 48);

#define GX_PRIMITIVE(command,count) command, ((count)>>8)&255, (count)&255

extern NJS_TEXLIST SpringTextures;
extern NJS_POINT3 shared_sikake_01_02_models_points_copy[43];
extern NJS_VECTOR shared_sikake_01_02_models_vectors_copy[43];

NJS_TEX triple_spring_head_texcoords[114] = {
ASSET_cannons_core_rouge_speed_booster_ginja_models_uvs_01
};

GJS_ARRAY cannons_core_rouge_speed_booster_ginja_models_vertex_arrays_01[4] = {
#include "assets/stg37D/cannons/core_rouge_speed_booster_ginja_models_vertex_arrays_01.inc"
    core_rouge_speed_booster_ginja_models_vertex_arrays_01_fields_0(shared_sikake_01_02_models_points_copy, shared_sikake_01_02_models_vectors_copy, triple_spring_head_texcoords),
};

GJS_MATERIAL cannons_core_rouge_speed_booster_ginja_models_materials_01[10] = {
ASSET_cannons_core_rouge_speed_booster_ginja_models_materials_01
};

GJS_MATERIAL cannons_core_rouge_speed_booster_ginja_models_materials_02[1] = {
ASSET_cannons_core_rouge_speed_booster_ginja_models_materials_02
};

GJS_MATERIAL cannons_core_rouge_speed_booster_ginja_models_materials_03[1] = {
ASSET_cannons_core_rouge_speed_booster_ginja_models_materials_03
};

#define GX_INDEX111(v0,v1,v2) v0,v1,v2
Uint8 cannons_core_rouge_speed_booster_ginja_models_mesh_sets_01_display_list[192] __attribute__((aligned(32))) = {
ASSET_cannons_core_rouge_speed_booster_ginja_models_mesh_sets_01_display_list
};

Uint8 cannons_core_rouge_speed_booster_ginja_models_mesh_sets_01_display_list_01[96] __attribute__((aligned(32))) = {
ASSET_cannons_core_rouge_speed_booster_ginja_models_mesh_sets_01_display_list_01
};

Uint8 cannons_core_rouge_speed_booster_ginja_models_mesh_sets_01_display_list_02[64] __attribute__((aligned(32))) = {
ASSET_cannons_core_rouge_speed_booster_ginja_models_mesh_sets_01_display_list_02
};

Uint8 cannons_core_rouge_speed_booster_ginja_models_mesh_sets_01_display_list_03[128] __attribute__((aligned(32))) = {
ASSET_cannons_core_rouge_speed_booster_ginja_models_mesh_sets_01_display_list_03
};

GJS_MESHSET cannons_core_rouge_speed_booster_ginja_models_mesh_sets_01[4] = {
#include "assets/stg37D/cannons_core_rouge_speed_booster_ginja_models_mesh_sets_01.inc"
    { cannons_core_rouge_speed_booster_ginja_models_mesh_sets_01_fields_0(cannons_core_rouge_speed_booster_ginja_models_materials_01, cannons_core_rouge_speed_booster_ginja_models_mesh_sets_01_display_list) },
    { cannons_core_rouge_speed_booster_ginja_models_mesh_sets_01_fields_1(cannons_core_rouge_speed_booster_ginja_models_materials_02, cannons_core_rouge_speed_booster_ginja_models_mesh_sets_01_display_list_01) },
    { cannons_core_rouge_speed_booster_ginja_models_mesh_sets_01_fields_2(NULL, cannons_core_rouge_speed_booster_ginja_models_mesh_sets_01_display_list_02) },
    { cannons_core_rouge_speed_booster_ginja_models_mesh_sets_01_fields_3(cannons_core_rouge_speed_booster_ginja_models_materials_03, cannons_core_rouge_speed_booster_ginja_models_mesh_sets_01_display_list_03) },
};

GJS_MODEL SpringHead = {
#include "assets/stg37D/SpringHead.inc"
    SpringHead_fields_0(cannons_core_rouge_speed_booster_ginja_models_vertex_arrays_01, NULL, cannons_core_rouge_speed_booster_ginja_models_mesh_sets_01, NULL)
};

NJS_POINT3 cannons_core_rouge_speed_booster_ginja_models_positions[38] = {
ASSET_cannons_core_rouge_speed_booster_ginja_models_positions
};

NJS_VECTOR cannons_core_rouge_speed_booster_ginja_models_vectors[38] = {
ASSET_cannons_core_rouge_speed_booster_ginja_models_vectors
};

NJS_TEX cannons_core_rouge_speed_booster_ginja_models_uvs_02[80] = {
ASSET_cannons_core_rouge_speed_booster_ginja_models_uvs_02
};

GJS_ARRAY cannons_core_rouge_speed_booster_ginja_models_vertex_arrays_02[4] = {
#include "assets/stg37D/cannons/core_rouge_speed_booster_ginja_models_vertex_arrays_02.inc"
    core_rouge_speed_booster_ginja_models_vertex_arrays_02_fields_0(cannons_core_rouge_speed_booster_ginja_models_positions, cannons_core_rouge_speed_booster_ginja_models_vectors, cannons_core_rouge_speed_booster_ginja_models_uvs_02),
};

GJS_MATERIAL cannons_core_rouge_speed_booster_ginja_models_materials_04[10] = {
ASSET_cannons_core_rouge_speed_booster_ginja_models_materials_04
};

GJS_MATERIAL cannons_core_rouge_speed_booster_ginja_models_materials_05[1] = {
ASSET_cannons_core_rouge_speed_booster_ginja_models_materials_05
};

GJS_MATERIAL cannons_core_rouge_speed_booster_ginja_models_materials_06[1] = {
ASSET_cannons_core_rouge_speed_booster_ginja_models_materials_06
};

Uint8 cannons_core_rouge_speed_booster_ginja_models_mesh_sets_02_display_list[288] __attribute__((aligned(32))) = {
ASSET_cannons_core_rouge_speed_booster_ginja_models_mesh_sets_02_display_list
};

Uint8 cannons_core_rouge_speed_booster_ginja_models_mesh_sets_02_display_list_01[96] __attribute__((aligned(32))) = {
ASSET_cannons_core_rouge_speed_booster_ginja_models_mesh_sets_02_display_list_01
};

Uint8 cannons_core_rouge_speed_booster_ginja_models_mesh_sets_02_display_list_02[32] __attribute__((aligned(32))) = {
ASSET_cannons_core_rouge_speed_booster_ginja_models_mesh_sets_02_display_list_02
};

GJS_MESHSET cannons_core_rouge_speed_booster_ginja_models_mesh_sets_02[3] = {
#include "assets/stg37D/cannons_core_rouge_speed_booster_ginja_models_mesh_sets_02.inc"
    { cannons_core_rouge_speed_booster_ginja_models_mesh_sets_02_fields_0(cannons_core_rouge_speed_booster_ginja_models_materials_04, cannons_core_rouge_speed_booster_ginja_models_mesh_sets_02_display_list) },
    { cannons_core_rouge_speed_booster_ginja_models_mesh_sets_02_fields_1(cannons_core_rouge_speed_booster_ginja_models_materials_05, cannons_core_rouge_speed_booster_ginja_models_mesh_sets_02_display_list_01) },
    { cannons_core_rouge_speed_booster_ginja_models_mesh_sets_02_fields_2(cannons_core_rouge_speed_booster_ginja_models_materials_06, cannons_core_rouge_speed_booster_ginja_models_mesh_sets_02_display_list_02) },
};

GJS_MODEL SpringBase = {
#include "assets/stg37D/SpringBase.inc"
    SpringBase_fields_0(cannons_core_rouge_speed_booster_ginja_models_vertex_arrays_02, NULL, cannons_core_rouge_speed_booster_ginja_models_mesh_sets_02, NULL)
};

NJS_TEXLIST *cannons_core_rouge_speed_booster_ginja_models_texture_list_table[2] = { &SpringTextures, NULL };

CCL_INFO SpringCollision[1] = {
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
