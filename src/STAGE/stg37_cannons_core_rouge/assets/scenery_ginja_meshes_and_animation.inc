#include "assets/stg37D/gpu_geometry.inc"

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
extern NJS_VECTOR cannons_core_eggman_gpu_geometry_vectors_01[52];
extern NJS_TEX cannons_core_eggman_gpu_geometry_uvs_01[153];
extern GJS_ARRAY cannons_core_eggman_gpu_geometry_vertex_arrays_01[4];
extern GJS_MATERIAL cannons_core_eggman_gpu_geometry_materials_01[10];
extern GJS_MATERIAL cannons_core_eggman_gpu_geometry_materials_02[1];
extern Uint8 cannons_core_eggman_gpu_geometry_byte_values_01[64];
extern Uint8 cannons_core_eggman_gpu_geometry_byte_values_02[608];
extern GJS_MESHSET cannons_core_eggman_gpu_geometry_mesh_sets_01[2];
extern GJS_MODEL cannons_core_eggman_gpu_geometry_model_01;
extern GJS_OBJECT cannons_core_eggman_gpu_geometry_object;
extern NJS_POINT3 cannons_core_eggman_gpu_geometry_positions[71];
extern NJS_VECTOR cannons_core_eggman_gpu_geometry_vectors_02[71];
extern NJS_TEX cannons_core_eggman_gpu_geometry_uvs_02[181];
extern GJS_ARRAY cannons_core_eggman_gpu_geometry_vertex_arrays_02[4];
extern GJS_MATERIAL cannons_core_eggman_gpu_geometry_materials_03[10];
extern GJS_MATERIAL cannons_core_eggman_gpu_geometry_materials_04[1];
extern GJS_MATERIAL cannons_core_eggman_gpu_geometry_materials_05[1];
extern GJS_MATERIAL cannons_core_eggman_gpu_geometry_materials_06[1];
extern GJS_MATERIAL cannons_core_eggman_gpu_geometry_materials_07[1];
extern GJS_MATERIAL cannons_core_eggman_gpu_geometry_materials_08[1];
extern Uint8 cannons_core_eggman_gpu_geometry_byte_values_03[160];
extern Uint8 cannons_core_eggman_gpu_geometry_byte_values_04[192];
extern Uint8 cannons_core_eggman_gpu_geometry_byte_values_05[256];
extern Uint8 cannons_core_eggman_gpu_geometry_byte_values_06[64];
extern Uint8 cannons_core_eggman_gpu_geometry_byte_values_07[160];
extern Uint8 cannons_core_eggman_gpu_geometry_byte_values_08[32];
extern GJS_MESHSET cannons_core_eggman_gpu_geometry_mesh_sets_02[6];
extern GJS_MATERIAL cannons_core_eggman_gpu_geometry_materials_09[9];
extern Uint8 cannons_core_eggman_gpu_geometry_byte_values_09[32];
extern GJS_MESHSET cannons_core_eggman_gpu_geometry_mesh_sets_03[1];
extern GJS_MODEL cannons_core_eggman_gpu_geometry_model_02;
extern NJS_POINT3 cannons_core_eggman_sikake_prop_models_positions[52];

NJS_VECTOR cannons_core_eggman_gpu_geometry_vectors_01[52] = {
ASSET_cannons_core_eggman_gpu_geometry_vectors_01
};

NJS_TEX cannons_core_eggman_gpu_geometry_uvs_01[153] = {
ASSET_cannons_core_eggman_gpu_geometry_uvs_01
};

GJS_ARRAY cannons_core_eggman_gpu_geometry_vertex_arrays_01[4] = {
#include "assets/stg37D/cannons_core_eggman_gpu_geometry_vertex_arrays_01.inc"
    { cannons_core_eggman_gpu_geometry_vertex_arrays_01_fields_0(cannons_core_eggman_sikake_prop_models_positions) },
    { cannons_core_eggman_gpu_geometry_vertex_arrays_01_fields_1(cannons_core_eggman_gpu_geometry_vectors_01) },
    { cannons_core_eggman_gpu_geometry_vertex_arrays_01_fields_2(cannons_core_eggman_gpu_geometry_uvs_01) },
    { cannons_core_eggman_gpu_geometry_vertex_arrays_01_fields_3(NULL) },
};

GJS_MATERIAL cannons_core_eggman_gpu_geometry_materials_01[10] = {
ASSET_cannons_core_eggman_gpu_geometry_materials_01
};

GJS_MATERIAL cannons_core_eggman_gpu_geometry_materials_02[1] = {
ASSET_cannons_core_eggman_gpu_geometry_materials_02
};

Uint8 cannons_core_eggman_gpu_geometry_byte_values_01[64] __attribute__((aligned(32))) = {
ASSET_cannons_core_eggman_gpu_geometry_byte_values_01
};

Uint8 cannons_core_eggman_gpu_geometry_byte_values_02[608] __attribute__((aligned(32))) = {
ASSET_cannons_core_eggman_gpu_geometry_byte_values_02
};

GJS_MESHSET cannons_core_eggman_gpu_geometry_mesh_sets_01[2] = {
#include "assets/stg37D/cannons_core_eggman_gpu_geometry_mesh_sets_01.inc"
    { cannons_core_eggman_gpu_geometry_mesh_sets_01_fields_0(cannons_core_eggman_gpu_geometry_materials_01, cannons_core_eggman_gpu_geometry_byte_values_01) },
    { cannons_core_eggman_gpu_geometry_mesh_sets_01_fields_1(cannons_core_eggman_gpu_geometry_materials_02, cannons_core_eggman_gpu_geometry_byte_values_02) },
};

GJS_MODEL cannons_core_eggman_gpu_geometry_model_01 = {
#include "assets/stg37D/cannons_core_eggman_gpu_geometry_model_01.inc"
    cannons_core_eggman_gpu_geometry_model_01_fields_0(cannons_core_eggman_gpu_geometry_vertex_arrays_01, NULL, cannons_core_eggman_gpu_geometry_mesh_sets_01, NULL)
};

GJS_OBJECT cannons_core_eggman_gpu_geometry_object = {
#include "assets/stg37D/cannons_core_eggman_gpu_geometry_object.inc"
    cannons_core_eggman_gpu_geometry_object_fields_0(&cannons_core_eggman_gpu_geometry_model_01, NULL, NULL)
};

NJS_POINT3 cannons_core_eggman_gpu_geometry_positions[71] = {
ASSET_cannons_core_eggman_gpu_geometry_positions
};

NJS_VECTOR cannons_core_eggman_gpu_geometry_vectors_02[71] = {
ASSET_cannons_core_eggman_gpu_geometry_vectors_02
};

NJS_TEX cannons_core_eggman_gpu_geometry_uvs_02[181] = {
ASSET_cannons_core_eggman_gpu_geometry_uvs_02
};

GJS_ARRAY cannons_core_eggman_gpu_geometry_vertex_arrays_02[4] = {
#include "assets/stg37D/cannons_core_eggman_gpu_geometry_vertex_arrays_02.inc"
    { cannons_core_eggman_gpu_geometry_vertex_arrays_02_fields_0(cannons_core_eggman_gpu_geometry_positions) },
    { cannons_core_eggman_gpu_geometry_vertex_arrays_02_fields_1(cannons_core_eggman_gpu_geometry_vectors_02) },
    { cannons_core_eggman_gpu_geometry_vertex_arrays_02_fields_2(cannons_core_eggman_gpu_geometry_uvs_02) },
    { cannons_core_eggman_gpu_geometry_vertex_arrays_02_fields_3(NULL) },
};

GJS_MATERIAL cannons_core_eggman_gpu_geometry_materials_03[10] = {
ASSET_cannons_core_eggman_gpu_geometry_materials_03
};

GJS_MATERIAL cannons_core_eggman_gpu_geometry_materials_04[1] = {
ASSET_cannons_core_eggman_gpu_geometry_materials_04
};

GJS_MATERIAL cannons_core_eggman_gpu_geometry_materials_05[1] = {
ASSET_cannons_core_eggman_gpu_geometry_materials_05
};

GJS_MATERIAL cannons_core_eggman_gpu_geometry_materials_06[1] = {
ASSET_cannons_core_eggman_gpu_geometry_materials_06
};

GJS_MATERIAL cannons_core_eggman_gpu_geometry_materials_07[1] = {
ASSET_cannons_core_eggman_gpu_geometry_materials_07
};

GJS_MATERIAL cannons_core_eggman_gpu_geometry_materials_08[1] = {
ASSET_cannons_core_eggman_gpu_geometry_materials_08
};

Uint8 cannons_core_eggman_gpu_geometry_byte_values_03[160] __attribute__((aligned(32))) = {
ASSET_cannons_core_eggman_gpu_geometry_byte_values_03
};

Uint8 cannons_core_eggman_gpu_geometry_byte_values_04[192] __attribute__((aligned(32))) = {
ASSET_cannons_core_eggman_gpu_geometry_byte_values_04
};

Uint8 cannons_core_eggman_gpu_geometry_byte_values_05[256] __attribute__((aligned(32))) = {
ASSET_cannons_core_eggman_gpu_geometry_byte_values_05
};

Uint8 cannons_core_eggman_gpu_geometry_byte_values_06[64] __attribute__((aligned(32))) = {
ASSET_cannons_core_eggman_gpu_geometry_byte_values_06
};

Uint8 cannons_core_eggman_gpu_geometry_byte_values_07[160] __attribute__((aligned(32))) = {
ASSET_cannons_core_eggman_gpu_geometry_byte_values_07
};

Uint8 cannons_core_eggman_gpu_geometry_byte_values_08[32] __attribute__((aligned(32))) = {
ASSET_cannons_core_eggman_gpu_geometry_byte_values_08
};

GJS_MESHSET cannons_core_eggman_gpu_geometry_mesh_sets_02[6] = {
#include "assets/stg37D/cannons_core_eggman_gpu_geometry_mesh_sets_02.inc"
    { cannons_core_eggman_gpu_geometry_mesh_sets_02_fields_0(cannons_core_eggman_gpu_geometry_materials_03, cannons_core_eggman_gpu_geometry_byte_values_03) },
    { cannons_core_eggman_gpu_geometry_mesh_sets_02_fields_1(cannons_core_eggman_gpu_geometry_materials_04, cannons_core_eggman_gpu_geometry_byte_values_04) },
    { cannons_core_eggman_gpu_geometry_mesh_sets_02_fields_2(cannons_core_eggman_gpu_geometry_materials_05, cannons_core_eggman_gpu_geometry_byte_values_05) },
    { cannons_core_eggman_gpu_geometry_mesh_sets_02_fields_3(cannons_core_eggman_gpu_geometry_materials_06, cannons_core_eggman_gpu_geometry_byte_values_06) },
    { cannons_core_eggman_gpu_geometry_mesh_sets_02_fields_4(cannons_core_eggman_gpu_geometry_materials_07, cannons_core_eggman_gpu_geometry_byte_values_07) },
    { cannons_core_eggman_gpu_geometry_mesh_sets_02_fields_5(cannons_core_eggman_gpu_geometry_materials_08, cannons_core_eggman_gpu_geometry_byte_values_08) },
};

GJS_MATERIAL cannons_core_eggman_gpu_geometry_materials_09[9] = {
ASSET_cannons_core_eggman_gpu_geometry_materials_09
};

Uint8 cannons_core_eggman_gpu_geometry_byte_values_09[32] __attribute__((aligned(32))) = {
ASSET_cannons_core_eggman_gpu_geometry_byte_values_09
};

GJS_MESHSET cannons_core_eggman_gpu_geometry_mesh_sets_03[1] = {
#include "assets/stg37D/cannons_core_eggman_gpu_geometry_mesh_sets_03.inc"
    { cannons_core_eggman_gpu_geometry_mesh_sets_03_fields_0(cannons_core_eggman_gpu_geometry_materials_09, cannons_core_eggman_gpu_geometry_byte_values_09) },
};

GJS_MODEL cannons_core_eggman_gpu_geometry_model_02 = {
#include "assets/stg37D/cannons_core_eggman_gpu_geometry_model_02.inc"
    cannons_core_eggman_gpu_geometry_model_02_fields_0(cannons_core_eggman_gpu_geometry_vertex_arrays_02, NULL, cannons_core_eggman_gpu_geometry_mesh_sets_02, cannons_core_eggman_gpu_geometry_mesh_sets_03)
};

#include "OBJECT/chunk_geometry.h"
#include "samt/ninja/gjmodel.h"
#include "common/proximity_reward.h"
#include "samt/sonic/c_colli/ccl_info.h"

extern GJS_MODEL cannons_core_eggman_gpu_geometry_model_02;
extern GJS_OBJECT cannons_core_eggman_gpu_geometry_object;
extern NJS_TEXLIST rotating_pickup_texture_list_01;
extern NJS_TEXLIST rotating_pickup_texture_list_02;
extern void ProximityRewardGrantSpecial(task *, s32);
extern void ProximityRewardGrantRing5(task *, s32);
extern void ProximityRewardGrantLife(task *, s32);
extern void ProximityRewardGrantRing10(task *, s32);
extern void ProximityRewardGrantRing20(task *, s32);
extern void ProximityRewardGrantBarrier(task *, s32);
extern void ProximityRewardGrantGrowth(task *, s32);
extern void ProximityRewardGrantAction5(task *, s32);
extern void ProximityRewardGrantThunderBarrier(task *, s32);
extern void ProximityRewardGrantNone(task *, s32);
extern void ProximityRewardGrantInvincibility(task *, s32);

GJS_OBJECT rotating_pickup_object = {
#include "assets/stg37D/rotating_pickup_object.inc"
    rotating_pickup_object_fields_0(&cannons_core_eggman_gpu_geometry_model_02, &cannons_core_eggman_gpu_geometry_object, NULL)
};

#include "common/model_render_info.h"

#include "common/proximity_reward.h"

typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[51];
    Uint32 end;
} CnkNormalStream51;

extern void ProximityRewardGrantSpecial(task *, s32);
extern void ProximityRewardGrantRing5(task *, s32);
extern void ProximityRewardGrantLife(task *, s32);
extern void ProximityRewardGrantRing10(task *, s32);
extern void ProximityRewardGrantRing20(task *, s32);
extern void ProximityRewardGrantBarrier(task *, s32);
extern void ProximityRewardGrantGrowth(task *, s32);
extern void ProximityRewardGrantAction5(task *, s32);
extern void ProximityRewardGrantThunderBarrier(task *, s32);
extern void ProximityRewardGrantNone(task *, s32);
extern void ProximityRewardGrantInvincibility(task *, s32);
extern char aquatic_mine_2p_sikake_12_13_16_models_sikake_25_64_name[13];
extern NJS_TEXNAME aquatic_mine_2p_sikake_12_13_16_models_texture_names[1];
extern NJS_TEXLIST aquatic_mine_2p_sikake_12_13_16_models_texture_list;
extern Sint16 aquatic_mine_2p_sikake_12_13_16_models_polygons_03[540];
extern CnkNormalStream51 aquatic_mine_2p_sikake_12_13_16_models_06_vertices;
extern NJS_CNK_MODEL aquatic_mine_2p_sikake_12_13_16_models_model_04;
extern NJS_POINT3 aquatic_mine_2p_sikake_12_13_16_models_07_vertex_arrays_positions[51];
extern NJS_VECTOR aquatic_mine_2p_sikake_12_13_16_models_07_vertex_arrays_normals_01[51];
extern NJS_TEX aquatic_mine_2p_sikake_12_13_16_models_07_vertex_arrays_uvs_02[161];
extern GJS_ARRAY aquatic_mine_2p_sikake_12_13_16_models_07_vertex_arrays[4];
extern GJS_MATERIAL aquatic_mine_2p_sikake_12_13_16_models_07_opaque_mesh_sets_mesh_materials[10];
extern Uint8 aquatic_mine_2p_sikake_12_13_16_models_07_opaque_mesh_sets_display_list[608];
extern GJS_MESHSET aquatic_mine_2p_sikake_12_13_16_models_07_opaque_mesh_sets[1];
extern GJS_MODEL aquatic_mine_2p_sikake_12_13_16_models_model_05;

NJS_TEXLIST *cannons_core_rouge_gpu_geometry_texture_list_table[3] = {
#include "assets/stg37D/cannons_core_rouge_gpu_geometry_texture_list_table.inc"
    cannons_core_rouge_gpu_geometry_texture_list_table_fields_0(&rotating_pickup_texture_list_01, &rotating_pickup_texture_list_02),
};

ModelRenderInfo rotating_pickup_full_opacity_render_models[3] = {
#include "assets/stg37D/rotating_pickup_word_values_01.inc"
    { rotating_pickup_word_values_01_fields_0(&rotating_pickup_texture_list_01, NULL) },
    { rotating_pickup_word_values_01_fields_1(&rotating_pickup_texture_list_01, NULL) },
    { rotating_pickup_word_values_01_fields_2(&rotating_pickup_texture_list_02, NULL) },
};

ModelRenderInfo rotating_pickup_minimum_opacity_render_models[3] = {
#include "assets/stg37D/rotating_pickup_word_values_02.inc"
    { rotating_pickup_word_values_02_fields_0(&rotating_pickup_texture_list_01, NULL) },
    { rotating_pickup_word_values_02_fields_1(&rotating_pickup_texture_list_01, NULL) },
    { rotating_pickup_word_values_02_fields_2(&rotating_pickup_texture_list_02, NULL) },
};

CCL_INFO rotating_pickup_collision_shapes[1] = {
ASSET_rotating_pickup_collision_shapes
};

char *HINT_MESSAGES[3] = { NULL, NULL, NULL };

char HINT_TIMER_TASK_NAME[17] __attribute__((aligned(4))) = "SearchBoxManExec";

char HINT_MESSAGE_TASK_NAME[14] __attribute__((aligned(4))) = "PauseHintExec";

char rotating_pickup_no_text_name[7] __attribute__((aligned(4))) = "NoText";

ProximityRewardAction ProximityRewardActions[11] = {
    { 8, ProximityRewardGrantSpecial },
    { 2, ProximityRewardGrantRing5 },
    { 10, ProximityRewardGrantLife },
    { 0, ProximityRewardGrantRing10 },
    { 1, ProximityRewardGrantRing20 },
    { 3, ProximityRewardGrantBarrier },
    { 4, ProximityRewardGrantGrowth },
    { 5, ProximityRewardGrantAction5 },
    { 6, ProximityRewardGrantThunderBarrier },
    { 7, ProximityRewardGrantNone },
    { 9, ProximityRewardGrantInvincibility },
};
