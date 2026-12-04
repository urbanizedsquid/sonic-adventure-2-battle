#include "assets/stg19D/ground_monitor_reward_models.inc"

/* Ground monitor model continuations and runtime settings. */

#include "OBJECT/chunk_geometry.h"
#include "sa2b_types.h"
#include "samt/ninja/njchunk.h"
#include "samt/ninja/gjmodel.h"
#include "samt/sonic/c_colli/ccl_info.h"

typedef struct RewardTask RewardTask;
typedef struct {
    int id;
    void(*give)(RewardTask*,int);
} Reward;
extern NJS_TEXLIST sonic_shadow_ground_monitor_reward_models_texture_lists_1;
extern NJS_TEXLIST sonic_shadow_ground_monitor_reward_models_texture_lists_2;
extern NJS_TEXLIST HUDItemIconTextures;
extern NJS_TEXLIST sonic_shadow_snow_particle_texture_lists;
extern NJS_TEXLIST shared_bombfire_model_texture_list;
extern void ItemMonitorGiveSpecial(RewardTask*,int);
extern void ItemMonitorGiveFiveRings(RewardTask*,int);
extern void ItemMonitorGiveLife(RewardTask*,int);
extern void ItemMonitorGiveTenRings(RewardTask*,int);
extern void ItemMonitorGiveTwentyRings(RewardTask*,int);
extern void ItemMonitorGiveBarrier(RewardTask*,int);
extern void ItemMonitorGiveGrowth(RewardTask*,int);
extern void ItemMonitorGiveMechHealth(RewardTask*,int);
extern void ItemMonitorGiveThunderBarrier(RewardTask*,int);
extern void ItemMonitorGiveNothing(RewardTask*,int);
extern void ItemMonitorGiveInvincibility(RewardTask*,int);
#define CNK_VERTEX_HEADER(words) (((Uint32)(words) << 16) | NJD_CV_VN)
#define CNK_VERTEX_RANGE(count, first) (((Uint32)(count) << 16) | (first))
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[14];
    Uint32 end;
} CnkNormalStream14;
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[30];
    Uint32 end;
} CnkNormalStream30;
extern char TextureNameItemp10ring[13];
extern char sonic_shadow_sikake_01_128_label_2[14];
extern char sonic_shadow_sikake_04_64_label_2[13];
extern NJS_TEXNAME sonic_shadow_ground_monitor_effects_texture_names[3];
extern NJS_TEXLIST ItemMonitorTextures;
extern Sint16 sonic_shadow_ground_monitor_effects_signed_halfwords_1[76];
extern CnkNormalStream30 sonic_shadow_ground_monitor_effects_vertex_list_1;
#include <common/item_monitor_assets.h>
extern Sint16 sonic_shadow_ground_monitor_effects_signed_halfwords_2[178];
extern CnkNormalStream14 sonic_shadow_ground_monitor_effects_vertex_list_2;

extern Sint16 sonic_shadow_ground_monitor_effects_signed_halfwords_3[218];
extern CnkNormalStream14 sonic_shadow_ground_monitor_effects_vertex_list_3;


CCL_INFO sonic_shadow_ground_monitor_effects_collision_shapes_1[2] = {
ASSET_sonic_shadow_ground_monitor_effects_collision_shapes_1
};

CCL_INFO sonic_shadow_ground_monitor_effects_collision_shapes_2[2] = {
ASSET_sonic_shadow_ground_monitor_effects_collision_shapes_2
};

NJS_TEXLIST *sonic_shadow_ground_monitor_effects_texture_lists_1[6] = {
#include "assets/stg19D/sonic_shadow_ground_monitor_effects_texture_lists_1.inc"
    sonic_shadow_ground_monitor_effects_texture_lists_1_fields_0(&sonic_shadow_ground_monitor_reward_models_texture_lists_1, &sonic_shadow_ground_monitor_reward_models_texture_lists_2, &HUDItemIconTextures, &sonic_shadow_snow_particle_texture_lists, &shared_bombfire_model_texture_list),
};

Reward sonic_shadow_ground_monitor_effects_reward_records[11] = {
    { 8,ItemMonitorGiveSpecial },
    { 2,ItemMonitorGiveFiveRings },
    { 10,ItemMonitorGiveLife },
    { 0,ItemMonitorGiveTenRings },
    { 1,ItemMonitorGiveTwentyRings },
    { 3,ItemMonitorGiveBarrier },
    { 4,ItemMonitorGiveGrowth },
    { 5,ItemMonitorGiveMechHealth },
    { 6,ItemMonitorGiveThunderBarrier },
    { 7,ItemMonitorGiveNothing },
    { 9,ItemMonitorGiveInvincibility }
};

char sonic_shadow_exp_man_exec_text[11] = {
ASSET_sonic_shadow_exp_man_exec_text
};

char TextureNameItemp10ring[13] __attribute__((aligned(8))) = "itemp_10ring";

char sonic_shadow_sikake_01_128_label_2[14] __attribute__((aligned(4))) = "sikake_01_128";

char sonic_shadow_sikake_04_64_label_2[13] __attribute__((aligned(4))) = "sikake_04_64";

NJS_TEXNAME sonic_shadow_ground_monitor_effects_texture_names[3] = {
#include "assets/stg19D/sonic_shadow_ground_monitor_effects_texture_names.inc"
    { sonic_shadow_ground_monitor_effects_texture_names_fields_0(TextureNameItemp10ring) },
    { sonic_shadow_ground_monitor_effects_texture_names_fields_1(sonic_shadow_sikake_01_128_label_2) },
    { sonic_shadow_ground_monitor_effects_texture_names_fields_2(sonic_shadow_sikake_04_64_label_2) },
};

NJS_TEXLIST ItemMonitorTextures = {
#include "assets/stg19D/ItemMonitorTextures.inc"
    ItemMonitorTextures_fields_0(sonic_shadow_ground_monitor_effects_texture_names)
};

Sint16 sonic_shadow_ground_monitor_effects_signed_halfwords_1[76] = {
ASSET_sonic_shadow_ground_monitor_effects_signed_halfwords_1
};

CnkNormalStream30 sonic_shadow_ground_monitor_effects_vertex_list_1 = {
ASSET_sonic_shadow_ground_monitor_effects_vertex_list_1
};

NJS_CNK_MODEL ItemMonitorModel2 = {
#include "assets/stg19D/ItemMonitorModel2.inc"
    ItemMonitorModel2_fields_0((Sint32*)&sonic_shadow_ground_monitor_effects_vertex_list_1, sonic_shadow_ground_monitor_effects_signed_halfwords_1)
};

Sint16 sonic_shadow_ground_monitor_effects_signed_halfwords_2[178] = {
ASSET_sonic_shadow_ground_monitor_effects_signed_halfwords_2
};

CnkNormalStream14 sonic_shadow_ground_monitor_effects_vertex_list_2 = {
ASSET_sonic_shadow_ground_monitor_effects_vertex_list_2
};

NJS_CNK_MODEL ItemMonitorModel1 = {
#include "assets/stg19D/ItemMonitorModel1.inc"
    ItemMonitorModel1_fields_0((Sint32*)&sonic_shadow_ground_monitor_effects_vertex_list_2, sonic_shadow_ground_monitor_effects_signed_halfwords_2)
};

Sint16 sonic_shadow_ground_monitor_effects_signed_halfwords_3[218] = {
ASSET_sonic_shadow_ground_monitor_effects_signed_halfwords_3
};

CnkNormalStream14 sonic_shadow_ground_monitor_effects_vertex_list_3 = {
ASSET_sonic_shadow_ground_monitor_effects_vertex_list_3
};

NJS_CNK_MODEL ItemMonitorModel0 = {
#include "assets/stg19D/ItemMonitorModel0.inc"
    ItemMonitorModel0_fields_0((Sint32*)&sonic_shadow_ground_monitor_effects_vertex_list_3, sonic_shadow_ground_monitor_effects_signed_halfwords_3)
};

#include "samt/ninja/ninja.h"
#include "samt/sonic/task.h"

typedef struct MonitorReward {
    s32 kind;
    void (*grant)(task *,s32);
} MonitorReward;
extern void ItemMonitorGrantSpecial(task*,s32);
extern void ItemMonitorGrantRing5(task*,s32);
extern void ItemMonitorGrantLife(task*,s32);
extern void ItemMonitorGrantRing10(task*,s32);
extern void ItemMonitorGrantRing20(task*,s32);
extern void ItemMonitorGrantBarrier(task*,s32);
extern void FloatingRewardGrantGrowth(task*,s32);
extern void FloatingRewardGrantMechHP12(task*,s32);
extern void ItemMonitorGrantThunderBarrier(task*,s32);
extern void ItemMonitorGrantNone(task*,s32);
extern void ItemMonitorGrantInvincibility(task*,s32);

CCL_INFO ItemMonitorCollision={
ASSET_ItemMonitorCollision
};

NJS_TEXLIST *sonic_shadow_ground_monitor_effects_texture_lists_2[] = {
#include "assets/stg19D/sonic_shadow_ground_monitor_effects_texture_lists_2.inc"
    sonic_shadow_ground_monitor_effects_texture_lists_2_fields_0(&ItemMonitorTextures, &HUDItemIconTextures, &sonic_shadow_snow_particle_texture_lists),
};

MonitorReward ItemMonitorActions[]={
 {8,ItemMonitorGrantSpecial},{2,ItemMonitorGrantRing5},{10,ItemMonitorGrantLife},{0,ItemMonitorGrantRing10},
 {1,ItemMonitorGrantRing20},{3,ItemMonitorGrantBarrier},{4,FloatingRewardGrantGrowth},{5,FloatingRewardGrantMechHP12},
 {6,ItemMonitorGrantThunderBarrier},{7,ItemMonitorGrantNone},{9,ItemMonitorGrantInvincibility}};
