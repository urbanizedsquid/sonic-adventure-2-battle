
#include "assets/stg18D/monitor_and_reward_resources.inc"

#include "OBJECT/chunk_geometry.h"
#include "samt/ninja/gjmodel.h"


#include <sa2b_types.h>
#include <samt/sonic/task.h>
#include <samt/sonic/player.h>
#include <MAIN/c_colli_local.h>
#include <MAIN/enemy_control.h>
#include <MAIN/enemy_work_api.h>
#include <samt/sonic/sound.h>
#include <samt/sonic/njctrl.h>
#include <samt/ninja/njmatrix.h>
#include <samt/ninja/njchunk.h>
#include <samt/ninja/njtexture.h>
#include <include/chao/shared/al_particle_gc_local.h>
#include <stddef.h>
#include <common/proximity_reward_icon_api.h>
typedef task Task;
typedef taskwk Work;
typedef NJS_POINT3 Vector;
typedef EnemyControlPrefix Heap;
#define MONITOR_ENEMY(tp) ((Heap *)(tp)->mwp)
/* Preserve the actual callback contracts used by each monitor owner. */
typedef task ItemMonitorRewardOwner;
typedef s32 ItemMonitorRewardPlayer;
typedef int ItemMonitorRewardKind;
typedef struct ItemMonitorAction {
 ItemMonitorRewardKind kind;void (*grant)(ItemMonitorRewardOwner *,ItemMonitorRewardPlayer);
} Reward;
size_assert(task,0x50);
size_assert(taskwk,0x30);
size_assert(NJS_VECTOR,12);
size_assert(CCL_INFO,0x30);
size_assert(NJS_CNK_MODEL,0x18);
size_assert(NJS_TEXLIST,8);
size_assert(Reward,8);
static_assert(offsetof(Reward,kind)==0);
static_assert(offsetof(Reward,grant)==4);
static_assert(offsetof(Heap,damager)==0x44);
static_assert(sizeof(Heap)<=0x210);
static_assert(offsetof(task,ptp)==8);
static_assert(offsetof(task,dest)==0x18);
static_assert(offsetof(task,disp)==0x14);
static_assert(offsetof(task,disp_sort)==0x20);
static_assert(offsetof(task,ocp)==0x30);
static_assert(offsetof(task,twp)==0x34);
static_assert(offsetof(task,mwp)==0x38);
static_assert(offsetof(task,fwp)==0x3C);
static_assert(offsetof(taskwk,mode)==0);
static_assert(offsetof(taskwk,smode)==1);
static_assert(offsetof(taskwk,btimer)==3);
static_assert(offsetof(taskwk,flag)==4);
static_assert(offsetof(taskwk,ang)==8);
static_assert(offsetof(taskwk,pos)==0x14);
static_assert(offsetof(taskwk,scl)==0x20);
static_assert(offsetof(taskwk,cwp)==0x2C);
static_assert(offsetof(colliwk,info)==0xC);
static_assert(offsetof(CCL_INFO,center)==8);
static_assert(offsetof(playerwk,item)==0x10);
static_assert(offsetof(Sa2GameState,timeStopMask)==0x37);
extern Reward ItemMonitorActions[11];
extern NJS_POINT3 ItemMonitorCollisionOffset;
extern CCL_INFO ItemMonitorCollision;
#include <common/item_monitor_assets.h>



BOOL CheckBroken(task *);
int CheckFlag0x20(task *);
void SetBroken(task *);
void SetFlag0x20(task *);
task *CCL_GetBulletHitTask(task *);
EnemyWork *EnemyAllocWork(task *);
void EnemyReleaseGroup(task *);
void HUDItemIconAdd(s32,s32);
AL_PARTICLE_GC *ItemBoxCreateSnowParticle(const NJS_POINT3 *,const NJS_VECTOR *,f32);
void EnemyBounceAttackingPlayer(s32);
void SetPlayerRumble(s32,s32,s32,s32);
s32 ProximityRewardDrawIcon(s32,const NJS_POINT3 *,Angle,f32);
void AddScore(s32);
void AddNumRing(s32,s16);
void AddMechHP(s32,f32);
void AddPlayerLives(s32,s16);
void CreatePlayerSpeedUp(s32);
void gjSetRenderControlMask(u32,u32);
void constant_material_set(f32,f32,f32,f32);
void SaveControl3D(void);
void SaveConstantAttr(void);
void LoadConstantAttr(void);
void LoadControl3D(void);
void njDisableFog(void);
void njEnableFog(void);
void gjSetFog(void);
void ItemMonitorDrawBase(task *);
void ItemMonitorDrawOverlay(task *);
void ItemMonitorDestroy(task *);


#define GX_PRIMITIVE(command, count) (command), (((count) >> 8) & 255), ((count) & 255)
#define GX_INDEX3(position, normal, uv) (position), (normal), (uv)

size_assert(GJS_ARRAY, 16);
size_assert(GJS_MESHSET, 16);
size_assert(GJS_MODEL, 36);

extern NJS_TEXLIST ProximityRewardTextures;
extern NJS_TEXLIST HUDItemIconTextures;
extern NJS_TEXLIST dry_lagoon_2p_snow_and_splash_particles_texture_list_01;
extern NJS_TEXLIST shared_bombfire_model_texture_list;

typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[24];
    Uint32 end;
} CnkNormalStream24;
size_assert(CnkNormalStream24, 588);

typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[30];
    Uint32 end;
} CnkNormalStream30;
size_assert(CnkNormalStream30, 732);

typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[14];
    Uint32 end;
} CnkNormalStream14;
size_assert(CnkNormalStream14, 348);

char stg46_itemp_10ring_name_01[13] __attribute__((aligned(4))) = "itemp_10ring";

char stg46_sikake_01_128_name_01[14] __attribute__((aligned(4))) = "sikake_01_128";

char stg46_sikake_04_64_name_01[13] __attribute__((aligned(4))) = "sikake_04_64";

Sint16 stg46_pool_quest_monitor_resources_resource_storage_01[60] = {
ASSET_dry_lagoon_monitor_and_reward_resources_signed_halfwords_1
};

CnkNormalStream24 stg46_pool_quest_monitor_resources_resource_storage_02 = {
ASSET_dry_lagoon_monitor_and_reward_resources_vertex_list_1
};

NJS_CNK_MODEL ProximityRewardModel = {
#include "assets/stg18D/ProximityRewardModel.inc"
    ProximityRewardModel_fields_0((Sint32 *)&stg46_pool_quest_monitor_resources_resource_storage_02, stg46_pool_quest_monitor_resources_resource_storage_01)
};

Sint16 stg46_pool_quest_monitor_resources_resource_storage_03[60] = {
ASSET_dry_lagoon_monitor_and_reward_resources_chunk_model_polygon_list
};

CnkNormalStream24 stg46_pool_quest_monitor_resources_resource_storage_04 = {
ASSET_dry_lagoon_monitor_and_reward_resources_vertex_list_2
};

NJS_CNK_MODEL DryLagoon2pSceneModel_02 = {
#include "assets/stg18D/dry_lagoon_monitor_and_reward_resources_chunk_model.inc"
    dry_lagoon_monitor_and_reward_resources_chunk_model_fields_0((Sint32 *)&stg46_pool_quest_monitor_resources_resource_storage_04, stg46_pool_quest_monitor_resources_resource_storage_03)
};

NJS_TEXNAME stg46_proximity_reward_textures_pointer_table[3] = {
#include "assets/stg18D/dry_lagoon_monitor_and_reward_resources_texture_names_1.inc"
    { dry_lagoon_monitor_and_reward_resources_texture_names_1_fields_0(stg46_itemp_10ring_name_01) },
    { dry_lagoon_monitor_and_reward_resources_texture_names_1_fields_1(stg46_sikake_01_128_name_01) },
    { dry_lagoon_monitor_and_reward_resources_texture_names_1_fields_2(stg46_sikake_04_64_name_01) },
};

NJS_TEXLIST ProximityRewardTextures = {
#include "assets/stg18D/ProximityRewardTextures.inc"
    ProximityRewardTextures_fields_0(stg46_proximity_reward_textures_pointer_table)
};

NJS_POINT3 stg46_pool_quest_monitor_resources_resource_storage_05[14] = {
ASSET_dry_lagoon_monitor_and_reward_resources_points_1
};

NJS_VECTOR stg46_pool_quest_monitor_resources_resource_storage_06[14] = {
ASSET_dry_lagoon_monitor_and_reward_resources_vectors_1
};

NJS_TEX stg46_pool_quest_monitor_resources_resource_storage_07[50] = {
ASSET_dry_lagoon_monitor_and_reward_resources_textures_1
};

GJS_ARRAY stg46_pool_quest_monitor_resources_resource_storage_08[4] = {
#include "assets/stg18D/dry_lagoon_monitor_and_reward_resources_vertex_arrays_1.inc"
    { dry_lagoon_monitor_and_reward_resources_vertex_arrays_1_fields_0(stg46_pool_quest_monitor_resources_resource_storage_05) },
    { dry_lagoon_monitor_and_reward_resources_vertex_arrays_1_fields_1(stg46_pool_quest_monitor_resources_resource_storage_06) },
    { dry_lagoon_monitor_and_reward_resources_vertex_arrays_1_fields_2(stg46_pool_quest_monitor_resources_resource_storage_07) },
    { dry_lagoon_monitor_and_reward_resources_vertex_arrays_1_fields_3(NULL) },
};

GJS_MATERIAL stg46_pool_quest_monitor_resources_resource_storage_09[10] = {
ASSET_dry_lagoon_monitor_and_reward_resources_geometry_materials_1
};

GJS_MATERIAL stg46_pool_quest_monitor_resources_resource_storage_10[1] = {
ASSET_dry_lagoon_monitor_and_reward_resources_geometry_materials_2
};

#define GX_INDEX111(v0,v1,v2) v0,v1,v2
Uint8 stg46_pool_quest_monitor_resources_resource_storage_11[160] __attribute__((aligned(32))) = {
ASSET_dry_lagoon_monitor_and_reward_resources_geometry_meshes_1_1_display_list
};

Uint8 stg46_pool_quest_monitor_resources_resource_storage_12[64] __attribute__((aligned(32))) = {
ASSET_dry_lagoon_monitor_and_reward_resources_geometry_meshes_1_2_display_list
};

GJS_MESHSET stg46_pool_quest_monitor_resources_resource_storage_13[2] = {
#include "assets/stg18D/dry_lagoon_monitor_and_reward_resources_geometry_meshes_1.inc"
    { dry_lagoon_monitor_and_reward_resources_geometry_meshes_1_fields_0(stg46_pool_quest_monitor_resources_resource_storage_09, stg46_pool_quest_monitor_resources_resource_storage_11) },
    { dry_lagoon_monitor_and_reward_resources_geometry_meshes_1_fields_1(stg46_pool_quest_monitor_resources_resource_storage_10, stg46_pool_quest_monitor_resources_resource_storage_12) },
};

GJS_MODEL ProximityRewardBaseModel = {
#include "assets/stg18D/ProximityRewardBaseModel.inc"
    ProximityRewardBaseModel_fields_0(stg46_pool_quest_monitor_resources_resource_storage_08, NULL, stg46_pool_quest_monitor_resources_resource_storage_13, NULL)
};

NJS_POINT3 stg46_pool_quest_monitor_resources_resource_storage_14[37] = {
ASSET_dry_lagoon_monitor_and_reward_resources_points_2
};

NJS_VECTOR stg46_pool_quest_monitor_resources_resource_storage_15[37] = {
ASSET_dry_lagoon_monitor_and_reward_resources_vectors_2
};

NJS_TEX stg46_pool_quest_monitor_resources_resource_storage_16[90] = {
ASSET_dry_lagoon_monitor_and_reward_resources_textures_2
};

GJS_ARRAY stg46_pool_quest_monitor_resources_resource_storage_17[4] = {
#include "assets/stg18D/dry_lagoon_monitor_and_reward_resources_vertex_arrays_2.inc"
    { dry_lagoon_monitor_and_reward_resources_vertex_arrays_2_fields_0(stg46_pool_quest_monitor_resources_resource_storage_14) },
    { dry_lagoon_monitor_and_reward_resources_vertex_arrays_2_fields_1(stg46_pool_quest_monitor_resources_resource_storage_15) },
    { dry_lagoon_monitor_and_reward_resources_vertex_arrays_2_fields_2(stg46_pool_quest_monitor_resources_resource_storage_16) },
    { dry_lagoon_monitor_and_reward_resources_vertex_arrays_2_fields_3(NULL) },
};

GJS_MATERIAL stg46_pool_quest_monitor_resources_resource_storage_18[10] = {
ASSET_dry_lagoon_monitor_and_reward_resources_geometry_materials_3
};

GJS_MATERIAL stg46_pool_quest_monitor_resources_resource_storage_19[1] = {
ASSET_dry_lagoon_monitor_and_reward_resources_geometry_materials_4
};

Uint8 stg46_pool_quest_monitor_resources_resource_storage_20[320] __attribute__((aligned(32))) = {
ASSET_dry_lagoon_monitor_and_reward_resources_geometry_meshes_2_1_display_list
};

Uint8 stg46_pool_quest_monitor_resources_resource_storage_21[64] __attribute__((aligned(32))) = {
ASSET_dry_lagoon_monitor_and_reward_resources_geometry_meshes_2_2_display_list
};

GJS_MESHSET stg46_pool_quest_monitor_resources_resource_storage_22[2] = {
#include "assets/stg18D/dry_lagoon_monitor_and_reward_resources_geometry_meshes_2.inc"
    { dry_lagoon_monitor_and_reward_resources_geometry_meshes_2_fields_0(stg46_pool_quest_monitor_resources_resource_storage_18, stg46_pool_quest_monitor_resources_resource_storage_20) },
    { dry_lagoon_monitor_and_reward_resources_geometry_meshes_2_fields_1(stg46_pool_quest_monitor_resources_resource_storage_19, stg46_pool_quest_monitor_resources_resource_storage_21) },
};

GJS_MODEL ProximityRewardCoverModel = {
#include "assets/stg18D/ProximityRewardCoverModel.inc"
    ProximityRewardCoverModel_fields_0(stg46_pool_quest_monitor_resources_resource_storage_17, NULL, stg46_pool_quest_monitor_resources_resource_storage_22, NULL)
};

NJS_TEXNAME stg46_pool_quest_monitor_resources_pointer_table[3] = {
#include "assets/stg18D/dry_lagoon_monitor_and_reward_resources_texture_list_names.inc"
    { dry_lagoon_monitor_and_reward_resources_texture_list_names_fields_0(stg46_itemp_10ring_name_01) },
    { dry_lagoon_monitor_and_reward_resources_texture_list_names_fields_1(stg46_sikake_01_128_name_01) },
    { dry_lagoon_monitor_and_reward_resources_texture_list_names_fields_2(stg46_sikake_04_64_name_01) },
};

NJS_TEXLIST stg46_pool_quest_monitor_resources_resource_storage_23 = {
#include "assets/stg18D/dry_lagoon_monitor_and_reward_resources_texture_list.inc"
    dry_lagoon_monitor_and_reward_resources_texture_list_fields_0(stg46_pool_quest_monitor_resources_pointer_table)
};

NJS_POINT3 stg46_pool_quest_monitor_resources_resource_storage_24[14] = {
ASSET_dry_lagoon_monitor_and_reward_resources_points_3
};

NJS_VECTOR stg46_pool_quest_monitor_resources_resource_storage_25[14] = {
ASSET_dry_lagoon_monitor_and_reward_resources_vectors_3
};

NJS_TEX stg46_pool_quest_monitor_resources_resource_storage_26[50] = {
ASSET_dry_lagoon_monitor_and_reward_resources_textures_3
};

GJS_ARRAY stg46_pool_quest_monitor_resources_resource_storage_27[4] = {
#include "assets/stg18D/dry_lagoon_monitor_and_reward_resources_vertex_arrays_3.inc"
    { dry_lagoon_monitor_and_reward_resources_vertex_arrays_3_fields_0(stg46_pool_quest_monitor_resources_resource_storage_24) },
    { dry_lagoon_monitor_and_reward_resources_vertex_arrays_3_fields_1(stg46_pool_quest_monitor_resources_resource_storage_25) },
    { dry_lagoon_monitor_and_reward_resources_vertex_arrays_3_fields_2(stg46_pool_quest_monitor_resources_resource_storage_26) },
    { dry_lagoon_monitor_and_reward_resources_vertex_arrays_3_fields_3(NULL) },
};

GJS_MATERIAL stg46_pool_quest_monitor_resources_resource_storage_28[10] = {
ASSET_dry_lagoon_monitor_and_reward_resources_geometry_materials_5
};

GJS_MATERIAL stg46_pool_quest_monitor_resources_resource_storage_29[1] = {
ASSET_dry_lagoon_monitor_and_reward_resources_geometry_materials_6
};

Uint8 stg46_pool_quest_monitor_resources_resource_storage_30[160] __attribute__((aligned(32))) = {
ASSET_dry_lagoon_monitor_and_reward_resources_geometry_meshes_3_1_display_list
};

Uint8 stg46_pool_quest_monitor_resources_resource_storage_31[64] __attribute__((aligned(32))) = {
ASSET_dry_lagoon_monitor_and_reward_resources_geometry_meshes_3_2_display_list
};

GJS_MESHSET stg46_pool_quest_monitor_resources_resource_storage_32[2] = {
#include "assets/stg18D/dry_lagoon_monitor_and_reward_resources_geometry_meshes_3.inc"
    { dry_lagoon_monitor_and_reward_resources_geometry_meshes_3_fields_0(stg46_pool_quest_monitor_resources_resource_storage_28, stg46_pool_quest_monitor_resources_resource_storage_30) },
    { dry_lagoon_monitor_and_reward_resources_geometry_meshes_3_fields_1(stg46_pool_quest_monitor_resources_resource_storage_29, stg46_pool_quest_monitor_resources_resource_storage_31) },
};

GJS_MODEL DryLagoon2pSceneModel_03 = {
#include "assets/stg18D/dry_lagoon_monitor_and_reward_resources_geometry_model_1.inc"
    dry_lagoon_monitor_and_reward_resources_geometry_model_1_fields_0(stg46_pool_quest_monitor_resources_resource_storage_27, NULL, stg46_pool_quest_monitor_resources_resource_storage_32, NULL)
};

NJS_POINT3 stg46_pool_quest_monitor_resources_resource_storage_33[37] = {
ASSET_dry_lagoon_monitor_and_reward_resources_points_4
};

NJS_VECTOR stg46_pool_quest_monitor_resources_resource_storage_34[37] = {
ASSET_dry_lagoon_monitor_and_reward_resources_vectors_4
};

NJS_TEX stg46_pool_quest_monitor_resources_resource_storage_35[90] = {
ASSET_dry_lagoon_monitor_and_reward_resources_textures_4
};

GJS_ARRAY stg46_pool_quest_monitor_resources_resource_storage_36[4] = {
#include "assets/stg18D/dry_lagoon_monitor_and_reward_resources_vertex_arrays_4.inc"
    { dry_lagoon_monitor_and_reward_resources_vertex_arrays_4_fields_0(stg46_pool_quest_monitor_resources_resource_storage_33) },
    { dry_lagoon_monitor_and_reward_resources_vertex_arrays_4_fields_1(stg46_pool_quest_monitor_resources_resource_storage_34) },
    { dry_lagoon_monitor_and_reward_resources_vertex_arrays_4_fields_2(stg46_pool_quest_monitor_resources_resource_storage_35) },
    { dry_lagoon_monitor_and_reward_resources_vertex_arrays_4_fields_3(NULL) },
};

GJS_MATERIAL stg46_pool_quest_monitor_resources_resource_storage_37[10] = {
ASSET_dry_lagoon_monitor_and_reward_resources_geometry_materials_7
};

GJS_MATERIAL stg46_pool_quest_monitor_resources_resource_storage_38[1] = {
ASSET_dry_lagoon_monitor_and_reward_resources_geometry_materials_8
};

Uint8 stg46_pool_quest_monitor_resources_resource_storage_39[320] __attribute__((aligned(32))) = {
ASSET_dry_lagoon_monitor_and_reward_resources_geometry_meshes_4_1_display_list
};

Uint8 stg46_pool_quest_monitor_resources_resource_storage_40[64] __attribute__((aligned(32))) = {
ASSET_dry_lagoon_monitor_and_reward_resources_geometry_meshes_4_2_display_list
};

GJS_MESHSET stg46_pool_quest_monitor_resources_resource_storage_41[2] = {
#include "assets/stg18D/dry_lagoon_monitor_and_reward_resources_geometry_meshes_4.inc"
    { dry_lagoon_monitor_and_reward_resources_geometry_meshes_4_fields_0(stg46_pool_quest_monitor_resources_resource_storage_37, stg46_pool_quest_monitor_resources_resource_storage_39) },
    { dry_lagoon_monitor_and_reward_resources_geometry_meshes_4_fields_1(stg46_pool_quest_monitor_resources_resource_storage_38, stg46_pool_quest_monitor_resources_resource_storage_40) },
};

GJS_MODEL DryLagoon2pSceneModel_04 = {
#include "assets/stg18D/dry_lagoon_monitor_and_reward_resources_geometry_model_2.inc"
    dry_lagoon_monitor_and_reward_resources_geometry_model_2_fields_0(stg46_pool_quest_monitor_resources_resource_storage_36, NULL, stg46_pool_quest_monitor_resources_resource_storage_41, NULL)
};

CCL_INFO DryLagoon2pGroundMonitorActiveCollision[2] = {
ASSET_dry_lagoon_monitor_and_reward_resources_collision_shapes_1
};

CCL_INFO DryLagoon2pGroundMonitorBrokenCollision[2] = {
ASSET_dry_lagoon_monitor_and_reward_resources_collision_shapes_2
};

NJS_TEXLIST *stg46_dry_lagoon_2p_stage_texture_and_set_catalog_texture_list_table_02_pointer_table_02[6] = {
#include "assets/stg18D/dry_lagoon_monitor_and_reward_resources_texture_lists_1.inc"
    dry_lagoon_monitor_and_reward_resources_texture_lists_1_fields_0(&ProximityRewardTextures, &stg46_pool_quest_monitor_resources_resource_storage_23, &HUDItemIconTextures, &dry_lagoon_2p_snow_and_splash_particles_texture_list_01, &shared_bombfire_model_texture_list),
};

extern void GroundMonitorGrantSpeedUp(task *, s32);
extern void GroundMonitorGrantRing5(task *, s32);
extern void GroundMonitorGrantLife(task *, s32);
extern void GroundMonitorGrantRing10(task *, s32);
extern void GroundMonitorGrantRing20(task *, s32);
extern void GroundMonitorGrantBarrier(task *, s32);
extern void GroundItemGrantGrowth(task *, s32);
extern void GroundItemGrantMechHP12(task *, s32);
extern void GroundMonitorGrantThunderBarrier(task *, s32);
extern void GroundItemGrantNone(task *, s32);
extern void GroundMonitorGrantInvincibility(task *, s32);

Reward DryLagoon2pGroundMonitorActions[11] = {
    { 8, GroundMonitorGrantSpeedUp },
    { 2, GroundMonitorGrantRing5 },
    { 10, GroundMonitorGrantLife },
    { 0, GroundMonitorGrantRing10 },
    { 1, GroundMonitorGrantRing20 },
    { 3, GroundMonitorGrantBarrier },
    { 4, GroundItemGrantGrowth },
    { 5, GroundItemGrantMechHP12 },
    { 6, GroundMonitorGrantThunderBarrier },
    { 7, GroundItemGrantNone },
    { 9, GroundMonitorGrantInvincibility },
};

char stg46_exp_man_exec_name[11] __attribute__((aligned(4))) = "ExpManExec";

char stg46_itemp_10ring_name_02[13] __attribute__((aligned(4))) = "itemp_10ring";

char stg46_sikake_01_128_name_02[14] __attribute__((aligned(4))) = "sikake_01_128";

char stg46_sikake_04_64_name_02[13] __attribute__((aligned(4))) = "sikake_04_64";

NJS_TEXNAME stg46_item_monitor_textures_pointer_table[3] = {
#include "assets/stg18D/dry_lagoon_monitor_and_reward_resources_texture_names_3.inc"
    { dry_lagoon_monitor_and_reward_resources_texture_names_3_fields_0(stg46_itemp_10ring_name_02) },
    { dry_lagoon_monitor_and_reward_resources_texture_names_3_fields_1(stg46_sikake_01_128_name_02) },
    { dry_lagoon_monitor_and_reward_resources_texture_names_3_fields_2(stg46_sikake_04_64_name_02) },
};

NJS_TEXLIST ItemMonitorTextures = {
#include "assets/stg18D/ItemMonitorTextures.inc"
    ItemMonitorTextures_fields_0(stg46_item_monitor_textures_pointer_table)
};

Sint16 stg46_pool_quest_monitor_resources_resource_storage_42[76] = {
ASSET_dry_lagoon_monitor_and_reward_resources_signed_halfwords_2
};

CnkNormalStream30 stg46_pool_quest_monitor_resources_resource_storage_43 = {
ASSET_dry_lagoon_monitor_and_reward_resources_vertex_list_3
};

NJS_CNK_MODEL ItemMonitorModel2 = {
#include "assets/stg18D/ItemMonitorModel2.inc"
    ItemMonitorModel2_fields_0((Sint32 *)&stg46_pool_quest_monitor_resources_resource_storage_43, stg46_pool_quest_monitor_resources_resource_storage_42)
};

Sint16 stg46_pool_quest_monitor_resources_resource_storage_44[178] = {
ASSET_dry_lagoon_monitor_and_reward_resources_signed_halfwords_3
};

CnkNormalStream14 stg46_pool_quest_monitor_resources_resource_storage_45 = {
ASSET_dry_lagoon_monitor_and_reward_resources_vertex_list_4
};

NJS_CNK_MODEL ItemMonitorModel1 = {
#include "assets/stg18D/ItemMonitorModel1.inc"
    ItemMonitorModel1_fields_0((Sint32 *)&stg46_pool_quest_monitor_resources_resource_storage_45, stg46_pool_quest_monitor_resources_resource_storage_44)
};

Sint16 stg46_pool_quest_monitor_resources_resource_storage_46[218] = {
ASSET_dry_lagoon_monitor_and_reward_resources_signed_halfwords_4
};

CnkNormalStream14 stg46_pool_quest_monitor_resources_resource_storage_47 = {
ASSET_dry_lagoon_monitor_and_reward_resources_vertex_list_5
};

NJS_CNK_MODEL ItemMonitorModel0 = {
#include "assets/stg18D/ItemMonitorModel0.inc"
    ItemMonitorModel0_fields_0((Sint32 *)&stg46_pool_quest_monitor_resources_resource_storage_47, stg46_pool_quest_monitor_resources_resource_storage_46)
};

CCL_INFO ItemMonitorCollision = {
ASSET_ItemMonitorCollision
};

NJS_TEXLIST *stg46_dry_lagoon_2p_stage_texture_and_set_catalog_texture_list_table_02_pointer_table_03[4] = {
#include "assets/stg18D/dry_lagoon_monitor_and_reward_resources_texture_lists_2.inc"
    dry_lagoon_monitor_and_reward_resources_texture_lists_2_fields_0(&ItemMonitorTextures, &HUDItemIconTextures, &dry_lagoon_2p_snow_and_splash_particles_texture_list_01),
};

extern void ItemMonitorGrantSpecial(task *, s32);
extern void ItemMonitorGrantRing5(task *, s32);
extern void ItemMonitorGrantLife(task *, s32);
extern void ItemMonitorGrantRing10(task *, s32);
extern void ItemMonitorGrantRing20(task *, s32);
extern void GroundMonitorGiveBarrierAndScore(task *, s32);
extern void GroundMonitorGrantGrowth(task *, s32);
extern void GroundMonitorGrantMechHP12(task *, s32);
extern void GroundMonitorGiveThunderBarrierAndScore(task *, s32);
extern void GroundMonitorGrantNone(task *, s32);
extern void GroundMonitorGiveInvincibilityAndScore(task *, s32);

Reward ItemMonitorActions[11] = {
    { 8, ItemMonitorGrantSpecial },
    { 2, ItemMonitorGrantRing5 },
    { 10, ItemMonitorGrantLife },
    { 0, ItemMonitorGrantRing10 },
    { 1, ItemMonitorGrantRing20 },
    { 3, GroundMonitorGiveBarrierAndScore },
    { 4, GroundMonitorGrantGrowth },
    { 5, GroundMonitorGrantMechHP12 },
    { 6, GroundMonitorGiveThunderBarrierAndScore },
    { 7, GroundMonitorGrantNone },
    { 9, GroundMonitorGiveInvincibilityAndScore },
};
