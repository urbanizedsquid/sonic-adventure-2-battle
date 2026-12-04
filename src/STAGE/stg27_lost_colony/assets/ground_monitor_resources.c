#include "assets/stg27D/ground_monitor_resources.inc"

#include "OBJECT/chunk_geometry.h"
#include "common/ground_monitor.h"
#include "samt/ninja/gjmodel.h"

size_assert(GJS_ARRAY, 16);
size_assert(GJS_MATERIAL, 8);
size_assert(GJS_MESHSET, 16);
size_assert(CCL_INFO, 48);

#define GX_PRIMITIVE(command,count) (command), (((count)>>8)&255), ((count)&255)
#define GX_INDEX3(position,normal,uv) (position), (normal), (uv)

typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[24];
    Uint32 end;
} CnkNormalStream24;
size_assert(CnkNormalStream24, 588);

char lost_colony_itemp_10ring_label_2[13] __attribute__((aligned(4))) = "itemp_10ring";

char lost_colony_sikake_01_128_label_6[14] __attribute__((aligned(4))) = "sikake_01_128";

char lost_colony_sikake_04_64_label_5[13] __attribute__((aligned(4))) = "sikake_04_64";

Sint16 lost_colony_ground_monitor_resources_signed_halfwords[60] = {
ASSET_lost_colony_ground_monitor_resources_signed_halfwords
};

CnkNormalStream24 lost_colony_ground_monitor_resources_vertex_list = {
ASSET_lost_colony_ground_monitor_resources_vertex_list
};

NJS_CNK_MODEL ProximityRewardModel = {
#include "assets/stg27D/ProximityRewardModel.inc"
    ProximityRewardModel_fields_0((Sint32*)&lost_colony_ground_monitor_resources_vertex_list, lost_colony_ground_monitor_resources_signed_halfwords)
};

NJS_TEXNAME lost_colony_ground_monitor_resources_texture_names_1[3] = {
#include "assets/stg27D/lost_colony_ground_monitor_resources_texture_names_1.inc"
    { lost_colony_ground_monitor_resources_texture_names_1_fields_0(lost_colony_itemp_10ring_label_2) },
    { lost_colony_ground_monitor_resources_texture_names_1_fields_1(lost_colony_sikake_01_128_label_6) },
    { lost_colony_ground_monitor_resources_texture_names_1_fields_2(lost_colony_sikake_04_64_label_5) },
};

NJS_TEXLIST ProximityRewardTextures = {
#include "assets/stg27D/ProximityRewardTextures.inc"
    ProximityRewardTextures_fields_0(lost_colony_ground_monitor_resources_texture_names_1)
};

NJS_POINT3 lost_colony_ground_monitor_resources_points_1[14] = {
ASSET_lost_colony_ground_monitor_resources_points_1
};

NJS_VECTOR lost_colony_ground_monitor_resources_vectors_1[14] = {
ASSET_lost_colony_ground_monitor_resources_vectors_1
};

NJS_TEX lost_colony_ground_monitor_resources_textures_1[50] = {
ASSET_lost_colony_ground_monitor_resources_textures_1
};

GJS_ARRAY lost_colony_ground_monitor_resources_vertex_arrays_1[4] = {
#include "assets/stg27D/lost_colony_ground_monitor_resources_vertex_arrays_1.inc"
    { lost_colony_ground_monitor_resources_vertex_arrays_1_fields_0(lost_colony_ground_monitor_resources_points_1) },
    { lost_colony_ground_monitor_resources_vertex_arrays_1_fields_1(lost_colony_ground_monitor_resources_vectors_1) },
    { lost_colony_ground_monitor_resources_vertex_arrays_1_fields_2(lost_colony_ground_monitor_resources_textures_1) },
    { lost_colony_ground_monitor_resources_vertex_arrays_1_fields_3(NULL) },
};

GJS_MATERIAL lost_colony_ground_monitor_resources_geometry_materials_1[10] = {
ASSET_lost_colony_ground_monitor_resources_geometry_materials_1
};

GJS_MATERIAL lost_colony_ground_monitor_resources_geometry_materials_2[1] = {
ASSET_lost_colony_ground_monitor_resources_geometry_materials_2
};

#define GX_INDEX111(v0,v1,v2) v0,v1,v2
Uint8 lost_colony_ground_monitor_resources_geometry_meshes_1_1_display_list[160] __attribute__((aligned(32))) = {
ASSET_lost_colony_ground_monitor_resources_geometry_meshes_1_1_display_list
};

Uint8 lost_colony_ground_monitor_resources_geometry_meshes_1_2_display_list[64] __attribute__((aligned(32))) = {
ASSET_lost_colony_ground_monitor_resources_geometry_meshes_1_2_display_list
};

GJS_MESHSET lost_colony_ground_monitor_resources_geometry_meshes_1[2] = {
#include "assets/stg27D/lost_colony_ground_monitor_resources_geometry_meshes_1.inc"
    { lost_colony_ground_monitor_resources_geometry_meshes_1_fields_0(lost_colony_ground_monitor_resources_geometry_materials_1, lost_colony_ground_monitor_resources_geometry_meshes_1_1_display_list) },
    { lost_colony_ground_monitor_resources_geometry_meshes_1_fields_1(lost_colony_ground_monitor_resources_geometry_materials_2, lost_colony_ground_monitor_resources_geometry_meshes_1_2_display_list) },
};

GJS_MODEL ProximityRewardBaseModel = {
#include "assets/stg27D/ProximityRewardBaseModel.inc"
    ProximityRewardBaseModel_fields_0(lost_colony_ground_monitor_resources_vertex_arrays_1, NULL, lost_colony_ground_monitor_resources_geometry_meshes_1, NULL)
};

NJS_POINT3 lost_colony_ground_monitor_resources_points_2[37] = {
ASSET_lost_colony_ground_monitor_resources_points_2
};

NJS_VECTOR lost_colony_ground_monitor_resources_vectors_2[37] = {
ASSET_lost_colony_ground_monitor_resources_vectors_2
};

NJS_TEX lost_colony_ground_monitor_resources_textures_2[90] = {
ASSET_lost_colony_ground_monitor_resources_textures_2
};

GJS_ARRAY lost_colony_ground_monitor_resources_vertex_arrays_2[4] = {
#include "assets/stg27D/lost_colony_ground_monitor_resources_vertex_arrays_2.inc"
    { lost_colony_ground_monitor_resources_vertex_arrays_2_fields_0(lost_colony_ground_monitor_resources_points_2) },
    { lost_colony_ground_monitor_resources_vertex_arrays_2_fields_1(lost_colony_ground_monitor_resources_vectors_2) },
    { lost_colony_ground_monitor_resources_vertex_arrays_2_fields_2(lost_colony_ground_monitor_resources_textures_2) },
    { lost_colony_ground_monitor_resources_vertex_arrays_2_fields_3(NULL) },
};

GJS_MATERIAL lost_colony_ground_monitor_resources_geometry_materials_3[10] = {
ASSET_lost_colony_ground_monitor_resources_geometry_materials_3
};

GJS_MATERIAL lost_colony_ground_monitor_resources_geometry_materials_4[1] = {
ASSET_lost_colony_ground_monitor_resources_geometry_materials_4
};

Uint8 lost_colony_ground_monitor_resources_geometry_meshes_2_1_display_list[320] __attribute__((aligned(32))) = {
ASSET_lost_colony_ground_monitor_resources_geometry_meshes_2_1_display_list
};

Uint8 lost_colony_ground_monitor_resources_geometry_meshes_2_2_display_list[64] __attribute__((aligned(32))) = {
ASSET_lost_colony_ground_monitor_resources_geometry_meshes_2_2_display_list
};

GJS_MESHSET lost_colony_ground_monitor_resources_geometry_meshes_2[2] = {
#include "assets/stg27D/lost_colony_ground_monitor_resources_geometry_meshes_2.inc"
    { lost_colony_ground_monitor_resources_geometry_meshes_2_fields_0(lost_colony_ground_monitor_resources_geometry_materials_3, lost_colony_ground_monitor_resources_geometry_meshes_2_1_display_list) },
    { lost_colony_ground_monitor_resources_geometry_meshes_2_fields_1(lost_colony_ground_monitor_resources_geometry_materials_4, lost_colony_ground_monitor_resources_geometry_meshes_2_2_display_list) },
};

GJS_MODEL ProximityRewardCoverModel = {
#include "assets/stg27D/ProximityRewardCoverModel.inc"
    ProximityRewardCoverModel_fields_0(lost_colony_ground_monitor_resources_vertex_arrays_2, NULL, lost_colony_ground_monitor_resources_geometry_meshes_2, NULL)
};

NJS_TEXNAME lost_colony_ground_monitor_resources_texture_list_names[3] = {
#include "assets/stg27D/lost_colony_ground_monitor_resources_texture_list_names.inc"
    { lost_colony_ground_monitor_resources_texture_list_names_fields_0(lost_colony_itemp_10ring_label_2) },
    { lost_colony_ground_monitor_resources_texture_list_names_fields_1(lost_colony_sikake_01_128_label_6) },
    { lost_colony_ground_monitor_resources_texture_list_names_fields_2(lost_colony_sikake_04_64_label_5) },
};

NJS_TEXLIST lost_colony_ground_monitor_resources_texture_list = {
#include "assets/stg27D/lost_colony_ground_monitor_resources_texture_list.inc"
    lost_colony_ground_monitor_resources_texture_list_fields_0(lost_colony_ground_monitor_resources_texture_list_names)
};

extern NJS_TEXLIST HUDItemIconTextures;
extern NJS_TEXLIST lost_colony_snow_particle_textures_texture_list;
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

NJS_TEXLIST *lost_colony_ground_monitor_resources_texture_lists[6] = {
#include "assets/stg27D/lost_colony_ground_monitor_resources_texture_lists.inc"
    lost_colony_ground_monitor_resources_texture_lists_fields_0(&ProximityRewardTextures, &lost_colony_ground_monitor_resources_texture_list, &HUDItemIconTextures, &lost_colony_snow_particle_textures_texture_list, &shared_bombfire_model_texture_list),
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

char ItemGrowthTaskName[11] __attribute__((aligned(4))) = "ExpManExec";

char city_escape_itemp_10ring_texture_name[13] __attribute__((aligned(8))) = "itemp_10ring";
