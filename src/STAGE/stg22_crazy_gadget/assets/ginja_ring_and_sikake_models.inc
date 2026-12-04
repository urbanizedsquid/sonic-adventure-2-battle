#include "assets/stg22D/ginja_ring_and_sikake_models.inc"

#include "OBJECT/chunk_geometry.h"
#include "samt/ninja/gjmodel.h"

#define CNK_COLOR_WORDS(a, r, g, b) (((a) << 8) | (r)), (((g) << 8) | (b))
#define GX_PRIMITIVE(command,count) command, ((count)>>8)&255, (count)&255

typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[24];
    Uint32 end;
} CnkNormalStream24;
size_assert(CnkNormalStream24, 588);
extern char crazy_gadget_itemp_10ring_label_2[13];
extern char crazy_gadget_sikake_01_128_label_7[14];
extern char crazy_gadget_sikake_04_64_label_5[13];
extern Sint16 crazy_gadget_ginja_ring_and_sikake_models_signed_halfwords[60];
extern CnkNormalStream24 crazy_gadget_ginja_ring_and_sikake_models_vertex_list;
extern NJS_CNK_MODEL ProximityRewardModel;
extern NJS_TEXNAME crazy_gadget_ginja_ring_and_sikake_models_texture_names_1[3];
extern NJS_TEXLIST ProximityRewardTextures;
extern NJS_POINT3 crazy_gadget_ginja_ring_and_sikake_models_points_1[14];
extern NJS_VECTOR crazy_gadget_ginja_ring_and_sikake_models_vectors_1[14];
extern NJS_TEX crazy_gadget_ginja_ring_and_sikake_models_textures_1[50];
extern GJS_ARRAY crazy_gadget_ginja_ring_and_sikake_models_vertex_arrays_1[4];
extern GJS_MATERIAL crazy_gadget_ginja_ring_and_sikake_models_geometry_materials_1[10];
extern GJS_MATERIAL crazy_gadget_ginja_ring_and_sikake_models_geometry_materials_2[1];
extern Uint8 crazy_gadget_ginja_ring_and_sikake_models_geometry_meshes_1_1_display_list[160];
extern Uint8 crazy_gadget_ginja_ring_and_sikake_models_geometry_meshes_1_2_display_list[64];
extern GJS_MESHSET crazy_gadget_ginja_ring_and_sikake_models_geometry_meshes_1[2];
extern GJS_MODEL ProximityRewardBaseModel;
extern NJS_POINT3 crazy_gadget_ginja_ring_and_sikake_models_points_2[37];
extern NJS_VECTOR crazy_gadget_ginja_ring_and_sikake_models_vectors_2[37];
extern NJS_TEX crazy_gadget_ginja_ring_and_sikake_models_textures_2[90];
extern GJS_ARRAY crazy_gadget_ginja_ring_and_sikake_models_vertex_arrays_2[4];
extern GJS_MATERIAL crazy_gadget_ginja_ring_and_sikake_models_geometry_materials_3[10];
extern GJS_MATERIAL crazy_gadget_ginja_ring_and_sikake_models_geometry_materials_4[1];
extern Uint8 crazy_gadget_ginja_ring_and_sikake_models_geometry_meshes_2_1_display_list[320];
extern Uint8 crazy_gadget_ginja_ring_and_sikake_models_geometry_meshes_2_2_display_list[64];
extern GJS_MESHSET crazy_gadget_ginja_ring_and_sikake_models_geometry_meshes_2[2];
extern GJS_MODEL ProximityRewardCoverModel;
extern NJS_TEXNAME crazy_gadget_ginja_ring_and_sikake_models_texture_list_names[3];
extern NJS_TEXLIST crazy_gadget_ginja_ring_and_sikake_models_texture_list;

char crazy_gadget_itemp_10ring_label_2[13] __attribute__((aligned(4))) = "itemp_10ring";

char crazy_gadget_sikake_01_128_label_7[14] __attribute__((aligned(4))) = "sikake_01_128";

char crazy_gadget_sikake_04_64_label_5[13] __attribute__((aligned(4))) = "sikake_04_64";

Sint16 crazy_gadget_ginja_ring_and_sikake_models_signed_halfwords[60] = {
ASSET_crazy_gadget_ginja_ring_and_sikake_models_signed_halfwords
};

CnkNormalStream24 crazy_gadget_ginja_ring_and_sikake_models_vertex_list = {
ASSET_crazy_gadget_ginja_ring_and_sikake_models_vertex_list
};

NJS_CNK_MODEL ProximityRewardModel = {
#include "assets/stg22D/ProximityRewardModel.inc"
    ProximityRewardModel_fields_0((Sint32*)&crazy_gadget_ginja_ring_and_sikake_models_vertex_list, crazy_gadget_ginja_ring_and_sikake_models_signed_halfwords)
};

NJS_TEXNAME crazy_gadget_ginja_ring_and_sikake_models_texture_names_1[3] = {
#include "assets/stg22D/crazy_gadget_ginja_ring_and_sikake_models_texture_names_1.inc"
    { crazy_gadget_ginja_ring_and_sikake_models_texture_names_1_fields_0(crazy_gadget_itemp_10ring_label_2) },
    { crazy_gadget_ginja_ring_and_sikake_models_texture_names_1_fields_1(crazy_gadget_sikake_01_128_label_7) },
    { crazy_gadget_ginja_ring_and_sikake_models_texture_names_1_fields_2(crazy_gadget_sikake_04_64_label_5) },
};

NJS_TEXLIST ProximityRewardTextures = {
#include "assets/stg22D/ProximityRewardTextures.inc"
    ProximityRewardTextures_fields_0(crazy_gadget_ginja_ring_and_sikake_models_texture_names_1)
};

NJS_POINT3 crazy_gadget_ginja_ring_and_sikake_models_points_1[14] = {
ASSET_crazy_gadget_ginja_ring_and_sikake_models_points_1
};

NJS_VECTOR crazy_gadget_ginja_ring_and_sikake_models_vectors_1[14] = {
ASSET_crazy_gadget_ginja_ring_and_sikake_models_vectors_1
};

NJS_TEX crazy_gadget_ginja_ring_and_sikake_models_textures_1[50] = {
ASSET_crazy_gadget_ginja_ring_and_sikake_models_textures_1
};

GJS_ARRAY crazy_gadget_ginja_ring_and_sikake_models_vertex_arrays_1[4] = {
#include "assets/stg22D/crazy_gadget_ginja_ring_and_sikake_models_vertex_arrays_1.inc"
    { crazy_gadget_ginja_ring_and_sikake_models_vertex_arrays_1_fields_0(crazy_gadget_ginja_ring_and_sikake_models_points_1) },
    { crazy_gadget_ginja_ring_and_sikake_models_vertex_arrays_1_fields_1(crazy_gadget_ginja_ring_and_sikake_models_vectors_1) },
    { crazy_gadget_ginja_ring_and_sikake_models_vertex_arrays_1_fields_2(crazy_gadget_ginja_ring_and_sikake_models_textures_1) },
    { crazy_gadget_ginja_ring_and_sikake_models_vertex_arrays_1_fields_3(NULL) },
};

GJS_MATERIAL crazy_gadget_ginja_ring_and_sikake_models_geometry_materials_1[10] = {
ASSET_crazy_gadget_ginja_ring_and_sikake_models_geometry_materials_1
};

GJS_MATERIAL crazy_gadget_ginja_ring_and_sikake_models_geometry_materials_2[1] = {
ASSET_crazy_gadget_ginja_ring_and_sikake_models_geometry_materials_2
};

#define GX_INDEX111(v0,v1,v2) v0,v1,v2
Uint8 crazy_gadget_ginja_ring_and_sikake_models_geometry_meshes_1_1_display_list[160] __attribute__((aligned(32))) = {
ASSET_crazy_gadget_ginja_ring_and_sikake_models_geometry_meshes_1_1_display_list
};

Uint8 crazy_gadget_ginja_ring_and_sikake_models_geometry_meshes_1_2_display_list[64] __attribute__((aligned(32))) = {
ASSET_crazy_gadget_ginja_ring_and_sikake_models_geometry_meshes_1_2_display_list
};

GJS_MESHSET crazy_gadget_ginja_ring_and_sikake_models_geometry_meshes_1[2] = {
#include "assets/stg22D/crazy_gadget_ginja_ring_and_sikake_models_geometry_meshes_1.inc"
    { crazy_gadget_ginja_ring_and_sikake_models_geometry_meshes_1_fields_0(crazy_gadget_ginja_ring_and_sikake_models_geometry_materials_1, crazy_gadget_ginja_ring_and_sikake_models_geometry_meshes_1_1_display_list) },
    { crazy_gadget_ginja_ring_and_sikake_models_geometry_meshes_1_fields_1(crazy_gadget_ginja_ring_and_sikake_models_geometry_materials_2, crazy_gadget_ginja_ring_and_sikake_models_geometry_meshes_1_2_display_list) },
};

GJS_MODEL ProximityRewardBaseModel = {
#include "assets/stg22D/ProximityRewardBaseModel.inc"
    ProximityRewardBaseModel_fields_0(crazy_gadget_ginja_ring_and_sikake_models_vertex_arrays_1, NULL, crazy_gadget_ginja_ring_and_sikake_models_geometry_meshes_1, NULL)
};

NJS_POINT3 crazy_gadget_ginja_ring_and_sikake_models_points_2[37] = {
ASSET_crazy_gadget_ginja_ring_and_sikake_models_points_2
};

NJS_VECTOR crazy_gadget_ginja_ring_and_sikake_models_vectors_2[37] = {
ASSET_crazy_gadget_ginja_ring_and_sikake_models_vectors_2
};

NJS_TEX crazy_gadget_ginja_ring_and_sikake_models_textures_2[90] = {
ASSET_crazy_gadget_ginja_ring_and_sikake_models_textures_2
};

GJS_ARRAY crazy_gadget_ginja_ring_and_sikake_models_vertex_arrays_2[4] = {
#include "assets/stg22D/crazy_gadget_ginja_ring_and_sikake_models_vertex_arrays_2.inc"
    { crazy_gadget_ginja_ring_and_sikake_models_vertex_arrays_2_fields_0(crazy_gadget_ginja_ring_and_sikake_models_points_2) },
    { crazy_gadget_ginja_ring_and_sikake_models_vertex_arrays_2_fields_1(crazy_gadget_ginja_ring_and_sikake_models_vectors_2) },
    { crazy_gadget_ginja_ring_and_sikake_models_vertex_arrays_2_fields_2(crazy_gadget_ginja_ring_and_sikake_models_textures_2) },
    { crazy_gadget_ginja_ring_and_sikake_models_vertex_arrays_2_fields_3(NULL) },
};

GJS_MATERIAL crazy_gadget_ginja_ring_and_sikake_models_geometry_materials_3[10] = {
ASSET_crazy_gadget_ginja_ring_and_sikake_models_geometry_materials_3
};

GJS_MATERIAL crazy_gadget_ginja_ring_and_sikake_models_geometry_materials_4[1] = {
ASSET_crazy_gadget_ginja_ring_and_sikake_models_geometry_materials_4
};

Uint8 crazy_gadget_ginja_ring_and_sikake_models_geometry_meshes_2_1_display_list[320] __attribute__((aligned(32))) = {
ASSET_crazy_gadget_ginja_ring_and_sikake_models_geometry_meshes_2_1_display_list
};

Uint8 crazy_gadget_ginja_ring_and_sikake_models_geometry_meshes_2_2_display_list[64] __attribute__((aligned(32))) = {
ASSET_crazy_gadget_ginja_ring_and_sikake_models_geometry_meshes_2_2_display_list
};

GJS_MESHSET crazy_gadget_ginja_ring_and_sikake_models_geometry_meshes_2[2] = {
#include "assets/stg22D/crazy_gadget_ginja_ring_and_sikake_models_geometry_meshes_2.inc"
    { crazy_gadget_ginja_ring_and_sikake_models_geometry_meshes_2_fields_0(crazy_gadget_ginja_ring_and_sikake_models_geometry_materials_3, crazy_gadget_ginja_ring_and_sikake_models_geometry_meshes_2_1_display_list) },
    { crazy_gadget_ginja_ring_and_sikake_models_geometry_meshes_2_fields_1(crazy_gadget_ginja_ring_and_sikake_models_geometry_materials_4, crazy_gadget_ginja_ring_and_sikake_models_geometry_meshes_2_2_display_list) },
};

GJS_MODEL ProximityRewardCoverModel = {
#include "assets/stg22D/ProximityRewardCoverModel.inc"
    ProximityRewardCoverModel_fields_0(crazy_gadget_ginja_ring_and_sikake_models_vertex_arrays_2, NULL, crazy_gadget_ginja_ring_and_sikake_models_geometry_meshes_2, NULL)
};

NJS_TEXNAME crazy_gadget_ginja_ring_and_sikake_models_texture_list_names[3] = { { crazy_gadget_itemp_10ring_label_2, 0x0u, 0x0u }, { crazy_gadget_sikake_01_128_label_7, 0x0u, 0x0u }, { crazy_gadget_sikake_04_64_label_5, 0x0u, 0x0u } };

NJS_TEXLIST crazy_gadget_ginja_ring_and_sikake_models_texture_list = {
#include "assets/stg22D/crazy_gadget_ginja_ring_and_sikake_models_texture_list.inc"
    crazy_gadget_ginja_ring_and_sikake_models_texture_list_fields_0(crazy_gadget_ginja_ring_and_sikake_models_texture_list_names)
};

#include "assets/stg22D/ground_monitor_collis.inc"

#include <common/ground_monitor.h>

extern NJS_TEXLIST HUDItemIconTextures;
extern NJS_TEXLIST crazy_gadget_ginja_ring_and_sikake_models_texture_list;
extern NJS_TEXLIST dry_lagoon_stage_texture_lists_40;
extern NJS_TEXLIST shared_bombfire_model_texture_list;

void GroundMonitorGrantSpecial(task *tp, s32 player);
void GroundMonitorGrantRing5(task *tp, s32 player);
void GroundMonitorGrantLife(task *tp, s32 player);
void GroundMonitorGrantRing10(task *tp, s32 player);
void GroundMonitorGrantRing20(task *tp, s32 player);
void GroundItemGrantBarrier(task *tp, s32 player);
void GroundItemGrantGrowth(task *tp, s32 player);
void GroundItemGrantMechHP12(task *tp, s32 player);
void GroundItemGrantThunderBarrier(task *tp, s32 player);
void GroundItemGrantNone(task *tp, s32 player);
void GroundItemGrantInvincibility(task *tp, s32 player);

CCL_INFO GroundMonitorActiveCollision[2] = {
ASSET_GroundMonitorActiveCollision
};

CCL_INFO GroundMonitorBrokenCollision[2] = {
ASSET_GroundMonitorBrokenCollision
};

NJS_TEXLIST *crazy_gadget_ground_monitor_collision_texture_lists[6] = {
#include "assets/stg22D/crazy_gadget_ground_monitor_collision_texture_lists.inc"
    crazy_gadget_ground_monitor_collision_texture_lists_fields_0(&ProximityRewardTextures, &crazy_gadget_ginja_ring_and_sikake_models_texture_list, &HUDItemIconTextures, &dry_lagoon_stage_texture_lists_40, &shared_bombfire_model_texture_list),
};

GroundMonitorAction GroundMonitorActions[11] = {
    { 8, GroundMonitorGrantSpecial },
    { 2, GroundMonitorGrantRing5 },
    { 10, GroundMonitorGrantLife },
    { 0, GroundMonitorGrantRing10 },
    { 1, GroundMonitorGrantRing20 },
    { 3, GroundItemGrantBarrier },
    { 4, GroundItemGrantGrowth },
    { 5, GroundItemGrantMechHP12 },
    { 6, GroundItemGrantThunderBarrier },
    { 7, GroundItemGrantNone },
    { 9, GroundItemGrantInvincibility },
};
