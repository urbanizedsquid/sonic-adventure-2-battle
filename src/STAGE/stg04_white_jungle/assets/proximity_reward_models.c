#include "assets/stg04D/proximity_reward_models.inc"

#include "samt/core.h"
#include "samt/ninja/ninja.h"
#include "samt/ninja/gjmodel.h"

#include "OBJECT/chunk_geometry.h"

size_assert(CnkNormalVertex, 24);

typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[24];
    Uint32 end;
} CnkNormalStream24;

size_assert(CnkNormalStream24, 588);

#define GX_PRIMITIVE(command,count) command, ((count)>>8)&255, (count)&255
extern char white_jungle_itemp_10ring_label_2[13];
extern char white_jungle_sikake_01_128_label_5[14];
extern char white_jungle_sikake_04_64_label_5[13];
extern Sint16 white_jungle_proximity_reward_models_signed_halfwords[60];
extern CnkNormalStream24 white_jungle_proximity_reward_models_vertex_list;
extern NJS_CNK_MODEL ProximityRewardModel;
extern NJS_TEXNAME white_jungle_proximity_reward_models_texture_names_1[3];
extern NJS_TEXLIST ProximityRewardTextures;
extern NJS_POINT3 white_jungle_proximity_reward_models_points_1[14];
extern NJS_VECTOR white_jungle_proximity_reward_models_vectors_1[14];
extern NJS_TEX white_jungle_proximity_reward_models_textures_1[50];
extern GJS_ARRAY white_jungle_proximity_reward_models_vertex_arrays_1[4];
extern GJS_MATERIAL white_jungle_proximity_reward_models_geometry_materials_1[10];
extern GJS_MATERIAL white_jungle_proximity_reward_models_geometry_materials_2[1];
extern Uint8 white_jungle_proximity_reward_models_geometry_meshes_1_1_display_list[160];
extern Uint8 white_jungle_proximity_reward_models_geometry_meshes_1_2_display_list[64];
extern GJS_MESHSET white_jungle_proximity_reward_models_geometry_meshes_1[2];
extern GJS_MODEL ProximityRewardBaseModel;
extern NJS_POINT3 white_jungle_proximity_reward_models_points_2[37];
extern NJS_VECTOR white_jungle_proximity_reward_models_vectors_2[37];
extern NJS_TEX white_jungle_proximity_reward_models_textures_2[90];
extern GJS_ARRAY white_jungle_proximity_reward_models_vertex_arrays_2[4];
extern GJS_MATERIAL white_jungle_proximity_reward_models_geometry_materials_3[10];
extern GJS_MATERIAL white_jungle_proximity_reward_models_geometry_materials_4[1];
extern Uint8 white_jungle_proximity_reward_models_geometry_meshes_2_1_display_list[320];
extern Uint8 white_jungle_proximity_reward_models_geometry_meshes_2_2_display_list[64];
extern GJS_MESHSET white_jungle_proximity_reward_models_geometry_meshes_2[2];
extern GJS_MODEL ProximityRewardCoverModel;
extern NJS_TEXNAME white_jungle_proximity_reward_models_texture_list_names[3];
extern NJS_TEXLIST white_jungle_proximity_reward_models_texture_list;

char white_jungle_itemp_10ring_label_2[13] __attribute__((aligned(4))) = "itemp_10ring";

char white_jungle_sikake_01_128_label_5[14] __attribute__((aligned(4))) = "sikake_01_128";

char white_jungle_sikake_04_64_label_5[13] __attribute__((aligned(4))) = "sikake_04_64";

Sint16 white_jungle_proximity_reward_models_signed_halfwords[60] = {
ASSET_white_jungle_proximity_reward_models_signed_halfwords
};

CnkNormalStream24 white_jungle_proximity_reward_models_vertex_list = {
ASSET_white_jungle_proximity_reward_models_vertex_list
};

NJS_CNK_MODEL ProximityRewardModel = {
#include "assets/stg04D/ProximityRewardModel.inc"
    ProximityRewardModel_fields_0((Sint32*)&white_jungle_proximity_reward_models_vertex_list, white_jungle_proximity_reward_models_signed_halfwords)
};

NJS_TEXNAME white_jungle_proximity_reward_models_texture_names_1[3] = {
#include "assets/stg04D/white_jungle_proximity_reward_models_texture_names_1.inc"
    { white_jungle_proximity_reward_models_texture_names_1_fields_0(white_jungle_itemp_10ring_label_2) },
    { white_jungle_proximity_reward_models_texture_names_1_fields_1(white_jungle_sikake_01_128_label_5) },
    { white_jungle_proximity_reward_models_texture_names_1_fields_2(white_jungle_sikake_04_64_label_5) },
};

NJS_TEXLIST ProximityRewardTextures = {
#include "assets/stg04D/ProximityRewardTextures.inc"
    ProximityRewardTextures_fields_0(white_jungle_proximity_reward_models_texture_names_1)
};

NJS_POINT3 white_jungle_proximity_reward_models_points_1[14] = {
ASSET_white_jungle_proximity_reward_models_points_1
};

NJS_VECTOR white_jungle_proximity_reward_models_vectors_1[14] = {
ASSET_white_jungle_proximity_reward_models_vectors_1
};

NJS_TEX white_jungle_proximity_reward_models_textures_1[50] = {
ASSET_white_jungle_proximity_reward_models_textures_1
};

GJS_ARRAY white_jungle_proximity_reward_models_vertex_arrays_1[4] = {
#include "assets/stg04D/white_jungle_proximity_reward_models_vertex_arrays_1.inc"
    { white_jungle_proximity_reward_models_vertex_arrays_1_fields_0(white_jungle_proximity_reward_models_points_1) },
    { white_jungle_proximity_reward_models_vertex_arrays_1_fields_1(white_jungle_proximity_reward_models_vectors_1) },
    { white_jungle_proximity_reward_models_vertex_arrays_1_fields_2(white_jungle_proximity_reward_models_textures_1) },
    { white_jungle_proximity_reward_models_vertex_arrays_1_fields_3(NULL) },
};

GJS_MATERIAL white_jungle_proximity_reward_models_geometry_materials_1[10] = {
ASSET_white_jungle_proximity_reward_models_geometry_materials_1
};

GJS_MATERIAL white_jungle_proximity_reward_models_geometry_materials_2[1] = {
ASSET_white_jungle_proximity_reward_models_geometry_materials_2
};

#define GX_INDEX111(v0,v1,v2) v0,v1,v2
Uint8 white_jungle_proximity_reward_models_geometry_meshes_1_1_display_list[160] __attribute__((aligned(32))) = {
ASSET_white_jungle_proximity_reward_models_geometry_meshes_1_1_display_list
};

Uint8 white_jungle_proximity_reward_models_geometry_meshes_1_2_display_list[64] __attribute__((aligned(32))) = {
ASSET_white_jungle_proximity_reward_models_geometry_meshes_1_2_display_list
};

GJS_MESHSET white_jungle_proximity_reward_models_geometry_meshes_1[2] = {
#include "assets/stg04D/white_jungle_proximity_reward_models_geometry_meshes_1.inc"
    { white_jungle_proximity_reward_models_geometry_meshes_1_fields_0(white_jungle_proximity_reward_models_geometry_materials_1, white_jungle_proximity_reward_models_geometry_meshes_1_1_display_list) },
    { white_jungle_proximity_reward_models_geometry_meshes_1_fields_1(white_jungle_proximity_reward_models_geometry_materials_2, white_jungle_proximity_reward_models_geometry_meshes_1_2_display_list) },
};

GJS_MODEL ProximityRewardBaseModel = {
#include "assets/stg04D/ProximityRewardBaseModel.inc"
    ProximityRewardBaseModel_fields_0(white_jungle_proximity_reward_models_vertex_arrays_1, NULL, white_jungle_proximity_reward_models_geometry_meshes_1, NULL)
};

NJS_POINT3 white_jungle_proximity_reward_models_points_2[37] = {
ASSET_white_jungle_proximity_reward_models_points_2
};

NJS_VECTOR white_jungle_proximity_reward_models_vectors_2[37] = {
ASSET_white_jungle_proximity_reward_models_vectors_2
};

NJS_TEX white_jungle_proximity_reward_models_textures_2[90] = {
ASSET_white_jungle_proximity_reward_models_textures_2
};

GJS_ARRAY white_jungle_proximity_reward_models_vertex_arrays_2[4] = {
#include "assets/stg04D/white_jungle_proximity_reward_models_vertex_arrays_2.inc"
    { white_jungle_proximity_reward_models_vertex_arrays_2_fields_0(white_jungle_proximity_reward_models_points_2) },
    { white_jungle_proximity_reward_models_vertex_arrays_2_fields_1(white_jungle_proximity_reward_models_vectors_2) },
    { white_jungle_proximity_reward_models_vertex_arrays_2_fields_2(white_jungle_proximity_reward_models_textures_2) },
    { white_jungle_proximity_reward_models_vertex_arrays_2_fields_3(NULL) },
};

GJS_MATERIAL white_jungle_proximity_reward_models_geometry_materials_3[10] = {
ASSET_white_jungle_proximity_reward_models_geometry_materials_3
};

GJS_MATERIAL white_jungle_proximity_reward_models_geometry_materials_4[1] = {
ASSET_white_jungle_proximity_reward_models_geometry_materials_4
};

Uint8 white_jungle_proximity_reward_models_geometry_meshes_2_1_display_list[320] __attribute__((aligned(32))) = {
ASSET_white_jungle_proximity_reward_models_geometry_meshes_2_1_display_list
};

Uint8 white_jungle_proximity_reward_models_geometry_meshes_2_2_display_list[64] __attribute__((aligned(32))) = {
ASSET_white_jungle_proximity_reward_models_geometry_meshes_2_2_display_list
};

GJS_MESHSET white_jungle_proximity_reward_models_geometry_meshes_2[2] = {
#include "assets/stg04D/white_jungle_proximity_reward_models_geometry_meshes_2.inc"
    { white_jungle_proximity_reward_models_geometry_meshes_2_fields_0(white_jungle_proximity_reward_models_geometry_materials_3, white_jungle_proximity_reward_models_geometry_meshes_2_1_display_list) },
    { white_jungle_proximity_reward_models_geometry_meshes_2_fields_1(white_jungle_proximity_reward_models_geometry_materials_4, white_jungle_proximity_reward_models_geometry_meshes_2_2_display_list) },
};

GJS_MODEL ProximityRewardCoverModel = {
#include "assets/stg04D/ProximityRewardCoverModel.inc"
    ProximityRewardCoverModel_fields_0(white_jungle_proximity_reward_models_vertex_arrays_2, NULL, white_jungle_proximity_reward_models_geometry_meshes_2, NULL)
};

NJS_TEXNAME white_jungle_proximity_reward_models_texture_list_names[3] = {
#include "assets/stg04D/white_jungle_proximity_reward_models_texture_list_names.inc"
    { white_jungle_proximity_reward_models_texture_list_names_fields_0(white_jungle_itemp_10ring_label_2) },
    { white_jungle_proximity_reward_models_texture_list_names_fields_1(white_jungle_sikake_01_128_label_5) },
    { white_jungle_proximity_reward_models_texture_list_names_fields_2(white_jungle_sikake_04_64_label_5) },
};

NJS_TEXLIST white_jungle_proximity_reward_models_texture_list = {
#include "assets/stg04D/white_jungle_proximity_reward_models_texture_list.inc"
    white_jungle_proximity_reward_models_texture_list_fields_0(white_jungle_proximity_reward_models_texture_list_names)
};


#include "assets/stg15D/ground_monitor_runtime_assets.inc"

#include "common/ground_monitor.h"

extern NJS_TEXLIST HUDItemIconTextures;
extern NJS_TEXLIST white_jungle_proximity_reward_models_texture_list;
extern NJS_TEXLIST SnowPuffTextureList;
extern NJS_TEXLIST shared_bombfire_model_texture_list;

extern void GroundMonitorGrantSpecial(task *, s32);
extern void GroundMonitorGrantRing5(task *, s32);
extern void GroundMonitorGrantLife(task *, s32);
extern void GroundMonitorGrantRing10(task *, s32);
extern void GroundMonitorGrantRing20(task *, s32);
extern void GroundItemGrantBarrier(task *, s32);
extern void GroundItemGrantGrowth(task *, s32);
extern void GroundItemGrantMechHP12(task *, s32);
extern void GroundItemGrantThunderBarrier(task *, s32);
extern void GroundItemGrantNone(task *, s32);
extern void GroundItemGrantInvincibility(task *, s32);

CCL_INFO GroundMonitorActiveCollision[2] = {
ASSET_GroundMonitorActiveCollision
};

CCL_INFO GroundMonitorBrokenCollision[2] = {
ASSET_GroundMonitorBrokenCollision
};

NJS_TEXLIST *white_jungle_ground_monitor_runtime_assets_texture_list_table[6] = {
#include "assets/stg15D/shared_ground_monitor_runtime_assets_resource_payload.inc"
    shared_ground_monitor_runtime_assets_resource_payload_fields_0(&ProximityRewardTextures, &white_jungle_proximity_reward_models_texture_list, &HUDItemIconTextures, &SnowPuffTextureList, &shared_bombfire_model_texture_list),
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

char ItemGrowthTaskName[] __attribute__((aligned(4))) = "ExpManExec";

char white_jungle_itemp_10ring_label_3[] __attribute__((aligned(16))) = "itemp_10ring";
