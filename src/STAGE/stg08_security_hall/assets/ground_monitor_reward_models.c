#include "assets/stg08D/ground_monitor_reward_models.inc"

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
#include "common/ground_monitor.h"

#define GX_INDEX111(v0, v1, v2) v0, v1, v2
#define GX_PRIMITIVE(command, count) command, ((count) >> 8) & 255, (count) & 255

typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[24];
    Uint32 end;
} CnkNormalStream24;

extern void GroundItemGrantInvincibility(task *, s32);
extern void GroundItemGrantBarrier(task *, s32);
extern void GroundItemGrantThunderBarrier(task *, s32);
extern void GroundItemGrantGrowth(task *, s32);
extern void GroundItemGrantMechHP12(task *, s32);
extern void GroundItemGrantNone(task *, s32);
extern void GroundMonitorGrantLife(task *, s32);
extern void GroundMonitorGrantRing10(task *, s32);
extern void GroundMonitorGrantRing20(task *, s32);
extern void GroundMonitorGrantRing5(task *, s32);
extern void GroundMonitorGrantSpecial(task *, s32);
extern NJS_TEXLIST HUDItemIconTextures;
extern NJS_TEXLIST aquatic_mine_2p_stage_particle_and_hud_texture_list_05;
extern NJS_TEXLIST shared_bombfire_model_texture_list;
extern NJS_TEXLIST security_hall_snow_and_splash_particles_texture_list_1;

char security_hall_itemp_10ring_label_2[13] __attribute__((aligned(32))) = "itemp_10ring";

char security_hall_sikake_01_128_label_3[14] __attribute__((aligned(4))) = "sikake_01_128";

char security_hall_sikake_04_64_label_2[13] __attribute__((aligned(4))) = "sikake_04_64";

Sint16 security_hall_ground_monitor_reward_models_signed_halfwords[60] = {
ASSET_security_hall_ground_monitor_reward_models_signed_halfwords
};

CnkNormalStream24 security_hall_ground_monitor_reward_models_vertex_list = {
ASSET_security_hall_ground_monitor_reward_models_vertex_list
};

NJS_CNK_MODEL ProximityRewardModel = {
#include "assets/stg08D/ProximityRewardModel.inc"
    ProximityRewardModel_fields_0((Sint32*)&security_hall_ground_monitor_reward_models_vertex_list, security_hall_ground_monitor_reward_models_signed_halfwords)
};

NJS_TEXNAME security_hall_ground_monitor_reward_models_texture_names_1[3] = {
#include "assets/stg08D/security_hall_ground_monitor_reward_models_texture_names_1.inc"
    { security_hall_ground_monitor_reward_models_texture_names_1_fields_0(security_hall_itemp_10ring_label_2) },
    { security_hall_ground_monitor_reward_models_texture_names_1_fields_1(security_hall_sikake_01_128_label_3) },
    { security_hall_ground_monitor_reward_models_texture_names_1_fields_2(security_hall_sikake_04_64_label_2) },
};

NJS_TEXLIST ProximityRewardTextures = {
#include "assets/stg08D/ProximityRewardTextures.inc"
    ProximityRewardTextures_fields_0(security_hall_ground_monitor_reward_models_texture_names_1)
};

NJS_POINT3 security_hall_ground_monitor_reward_models_points_1[14] = {
ASSET_security_hall_ground_monitor_reward_models_points_1
};

NJS_VECTOR security_hall_ground_monitor_reward_models_vectors_1[14] = {
ASSET_security_hall_ground_monitor_reward_models_vectors_1
};

NJS_TEX security_hall_ground_monitor_reward_models_textures_1[50] = {
ASSET_security_hall_ground_monitor_reward_models_textures_1
};

GJS_ARRAY security_hall_ground_monitor_reward_models_vertex_arrays_1[4] = {
#include "assets/stg08D/security_hall_ground_monitor_reward_models_vertex_arrays_1.inc"
    { security_hall_ground_monitor_reward_models_vertex_arrays_1_fields_0(security_hall_ground_monitor_reward_models_points_1) },
    { security_hall_ground_monitor_reward_models_vertex_arrays_1_fields_1(security_hall_ground_monitor_reward_models_vectors_1) },
    { security_hall_ground_monitor_reward_models_vertex_arrays_1_fields_2(security_hall_ground_monitor_reward_models_textures_1) },
    { security_hall_ground_monitor_reward_models_vertex_arrays_1_fields_3(NULL) },
};

GJS_MATERIAL security_hall_ground_monitor_reward_models_geometry_materials_1[10] = {
ASSET_security_hall_ground_monitor_reward_models_geometry_materials_1
};

GJS_MATERIAL security_hall_ground_monitor_reward_models_geometry_materials_2[1] = {
ASSET_security_hall_ground_monitor_reward_models_geometry_materials_2
};

Uint8 security_hall_ground_monitor_reward_models_geometry_meshes_1_1_display_list[160] __attribute__((aligned(32))) = {
ASSET_security_hall_ground_monitor_reward_models_geometry_meshes_1_1_display_list
};

Uint8 security_hall_ground_monitor_reward_models_geometry_meshes_1_2_display_list[64] __attribute__((aligned(32))) = {
ASSET_security_hall_ground_monitor_reward_models_geometry_meshes_1_2_display_list
};

GJS_MESHSET security_hall_ground_monitor_reward_models_geometry_meshes_1[2] = {
#include "assets/stg08D/security/hall_ground_monitor_reward_models_geometry_meshes_1.inc"
    { hall_ground_monitor_reward_models_geometry_meshes_1_fields_0(security_hall_ground_monitor_reward_models_geometry_materials_1, security_hall_ground_monitor_reward_models_geometry_meshes_1_1_display_list) },
    { hall_ground_monitor_reward_models_geometry_meshes_1_fields_1(security_hall_ground_monitor_reward_models_geometry_materials_2, security_hall_ground_monitor_reward_models_geometry_meshes_1_2_display_list) },
};

GJS_MODEL ProximityRewardBaseModel = {
#include "assets/stg08D/ProximityRewardBaseModel.inc"
    ProximityRewardBaseModel_fields_0(security_hall_ground_monitor_reward_models_vertex_arrays_1, NULL, security_hall_ground_monitor_reward_models_geometry_meshes_1, NULL)
};

NJS_POINT3 security_hall_ground_monitor_reward_models_points_2[37] = {
ASSET_security_hall_ground_monitor_reward_models_points_2
};

NJS_VECTOR security_hall_ground_monitor_reward_models_vectors_2[37] = {
ASSET_security_hall_ground_monitor_reward_models_vectors_2
};

NJS_TEX security_hall_ground_monitor_reward_models_textures_2[90] = {
ASSET_security_hall_ground_monitor_reward_models_textures_2
};

GJS_ARRAY security_hall_ground_monitor_reward_models_vertex_arrays_2[4] = {
#include "assets/stg08D/security_hall_ground_monitor_reward_models_vertex_arrays_2.inc"
    { security_hall_ground_monitor_reward_models_vertex_arrays_2_fields_0(security_hall_ground_monitor_reward_models_points_2) },
    { security_hall_ground_monitor_reward_models_vertex_arrays_2_fields_1(security_hall_ground_monitor_reward_models_vectors_2) },
    { security_hall_ground_monitor_reward_models_vertex_arrays_2_fields_2(security_hall_ground_monitor_reward_models_textures_2) },
    { security_hall_ground_monitor_reward_models_vertex_arrays_2_fields_3(NULL) },
};

GJS_MATERIAL security_hall_ground_monitor_reward_models_geometry_materials_3[10] = {
ASSET_security_hall_ground_monitor_reward_models_geometry_materials_3
};

GJS_MATERIAL security_hall_ground_monitor_reward_models_geometry_materials_4[1] = {
ASSET_security_hall_ground_monitor_reward_models_geometry_materials_4
};

Uint8 security_hall_ground_monitor_reward_models_geometry_meshes_2_1_display_list[320] __attribute__((aligned(32))) = {
ASSET_security_hall_ground_monitor_reward_models_geometry_meshes_2_1_display_list
};

Uint8 security_hall_ground_monitor_reward_models_geometry_meshes_2_2_display_list[64] __attribute__((aligned(32))) = {
ASSET_security_hall_ground_monitor_reward_models_geometry_meshes_2_2_display_list
};

GJS_MESHSET security_hall_ground_monitor_reward_models_geometry_meshes_2[2] = {
#include "assets/stg08D/security/hall_ground_monitor_reward_models_geometry_meshes_2.inc"
    { hall_ground_monitor_reward_models_geometry_meshes_2_fields_0(security_hall_ground_monitor_reward_models_geometry_materials_3, security_hall_ground_monitor_reward_models_geometry_meshes_2_1_display_list) },
    { hall_ground_monitor_reward_models_geometry_meshes_2_fields_1(security_hall_ground_monitor_reward_models_geometry_materials_4, security_hall_ground_monitor_reward_models_geometry_meshes_2_2_display_list) },
};

GJS_MODEL ProximityRewardCoverModel = {
#include "assets/stg08D/ProximityRewardCoverModel.inc"
    ProximityRewardCoverModel_fields_0(security_hall_ground_monitor_reward_models_vertex_arrays_2, NULL, security_hall_ground_monitor_reward_models_geometry_meshes_2, NULL)
};

NJS_TEXNAME security_hall_ground_monitor_reward_models_texture_list_names[3] = { { security_hall_itemp_10ring_label_2, 0x0u, 0x0u }, { security_hall_sikake_01_128_label_3, 0x0u, 0x0u }, { security_hall_sikake_04_64_label_2, 0x0u, 0x0u } };

NJS_TEXLIST security_hall_ground_monitor_reward_models_texture_list = {
#include "assets/stg08D/security_hall_ground_monitor_reward_models_texture_list.inc"
    security_hall_ground_monitor_reward_models_texture_list_fields_0(security_hall_ground_monitor_reward_models_texture_list_names)
};

CCL_INFO GroundMonitorActiveCollision[2] = {
ASSET_GroundMonitorActiveCollision
};

CCL_INFO GroundMonitorBrokenCollision[2] = {
ASSET_GroundMonitorBrokenCollision
};

NJS_TEXLIST * security_hall_ground_monitor_reward_models_texture_lists[6] = {
#include "assets/stg08D/security_hall_ground_monitor_reward_models_texture_lists.inc"
    security_hall_ground_monitor_reward_models_texture_lists_fields_0(&ProximityRewardTextures, &security_hall_ground_monitor_reward_models_texture_list, &HUDItemIconTextures, &security_hall_snow_and_splash_particles_texture_list_1, &shared_bombfire_model_texture_list),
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







char ItemGrowthTaskName[11] __attribute__((aligned(4))) = "ExpManExec";

char security_hall_itemp_10ring_label_3[13] __attribute__((aligned(16))) = "itemp_10ring";
