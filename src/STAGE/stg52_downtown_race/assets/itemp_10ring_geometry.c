#include "assets/stg52D/itemp_10ring_geometry.inc"


#include "samt/core.h"
#include "sa2b_types.h"
#include "samt/ninja/njchunk.h"
#include "samt/ninja/njmotion.h"
#include "samt/ninja/gjmodel.h"
#include "samt/ninja/njbasic.h"
#include "samt/sonic/c_colli/ccl_info.h"
#include "OBJECT/particle_gc_phase_local.h"
#include "samt/sonic/uvcng.h"
#include "samt/sonic/land.h"

#ifndef __cdecl
#define __cdecl
#endif
#include "samt/sonic/set.h"
#include "samt/sonic/texture.h"
#include "samt/sonic/light.h"
#include "samt/sonic/path.h"

#include "OBJECT/chunk_geometry.h"
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[24];
    Uint32 end;
} CnkNormalStream24;
typedef char CheckSize_CnkNormalVertex[(sizeof(CnkNormalVertex)==24)?1:-1];
typedef char CheckSize_CnkNormalStream24[(sizeof(CnkNormalStream24)==588)?1:-1];
extern char short_city_2p_itemp_10ring_geometry_itemp_10ring_name[13];
extern char short_city_2p_itemp_10ring_geometry_sikake_01_128_name[14];
extern char short_city_2p_itemp_10ring_geometry_sikake_04_64_name[13];
extern Sint16 downtown_race_proximity_reward_model_polygons[60];
extern CnkNormalStream24 short_city_2p_itemp_10ring_geometry_vertex_commands;
extern NJS_CNK_MODEL ProximityRewardModel;
extern NJS_TEXNAME short_city_2p_itemp_10ring_geometry_texture_names_01[3];
extern NJS_TEXLIST ProximityRewardTextures;
extern NJS_POINT3 short_city_2p_itemp_10ring_geometry_points_01[14];
extern NJS_VECTOR short_city_2p_itemp_10ring_geometry_vectors_01[14];
extern NJS_TEX short_city_2p_itemp_10ring_geometry_texcoords_01[50];
extern GJS_ARRAY short_city_2p_itemp_10ring_geometry_vertex_arrays_01[4];
extern GJS_MATERIAL short_city_2p_itemp_10ring_geometry_ginja_materials_01[10];
extern GJS_MATERIAL short_city_2p_itemp_10ring_geometry_ginja_materials_02[1];
extern Uint8 short_city_2p_itemp_10ring_geometry_byte_stream_01[160];
extern Uint8 short_city_2p_itemp_10ring_geometry_byte_stream_02[64];
extern GJS_MESHSET short_city_2p_itemp_10ring_geometry_mesh_sets_01[2];
extern GJS_MODEL ProximityRewardBaseModel;
extern NJS_POINT3 short_city_2p_itemp_10ring_geometry_points_02[37];
extern NJS_VECTOR short_city_2p_itemp_10ring_geometry_vectors_02[37];
extern NJS_TEX short_city_2p_itemp_10ring_geometry_texcoords_02[90];
extern GJS_ARRAY short_city_2p_itemp_10ring_geometry_vertex_arrays_02[4];
extern GJS_MATERIAL short_city_2p_itemp_10ring_geometry_ginja_materials_03[10];
extern GJS_MATERIAL short_city_2p_itemp_10ring_geometry_ginja_materials_04[1];
extern Uint8 short_city_2p_itemp_10ring_geometry_byte_stream_03[320];
extern Uint8 short_city_2p_itemp_10ring_geometry_byte_stream_04[64];
extern GJS_MESHSET short_city_2p_itemp_10ring_geometry_mesh_sets_02[2];
extern GJS_MODEL ProximityRewardCoverModel;
extern NJS_TEXNAME short_city_2p_itemp_10ring_geometry_texture_names[3];
extern NJS_TEXLIST short_city_2p_itemp_10ring_geometry_texture_list;

char short_city_2p_itemp_10ring_geometry_itemp_10ring_name[13] __attribute__((aligned(4))) = "itemp_10ring";

char short_city_2p_itemp_10ring_geometry_sikake_01_128_name[14] __attribute__((aligned(4))) = "sikake_01_128";

char short_city_2p_itemp_10ring_geometry_sikake_04_64_name[13] __attribute__((aligned(4))) = "sikake_04_64";

Sint16 downtown_race_proximity_reward_model_polygons[60] = {
ASSET_lbl_52_data_18DCD0
};

CnkNormalStream24 short_city_2p_itemp_10ring_geometry_vertex_commands = {
ASSET_short_city_2p_itemp_10ring_geometry_vertex_commands
};

NJS_CNK_MODEL ProximityRewardModel = {
#include "assets/stg52D/ProximityRewardModel.inc"
    ProximityRewardModel_fields_0((Sint32*)&short_city_2p_itemp_10ring_geometry_vertex_commands, downtown_race_proximity_reward_model_polygons)
};

NJS_TEXNAME short_city_2p_itemp_10ring_geometry_texture_names_01[3] = {
#include "assets/stg52D/short_city_2p_itemp_10ring_geometry_texture_names_01.inc"
    { short_city_2p_itemp_10ring_geometry_texture_names_01_fields_0(short_city_2p_itemp_10ring_geometry_itemp_10ring_name) },
    { short_city_2p_itemp_10ring_geometry_texture_names_01_fields_1(short_city_2p_itemp_10ring_geometry_sikake_01_128_name) },
    { short_city_2p_itemp_10ring_geometry_texture_names_01_fields_2(short_city_2p_itemp_10ring_geometry_sikake_04_64_name) },
};

NJS_TEXLIST ProximityRewardTextures = {
#include "assets/stg52D/ProximityRewardTextures.inc"
    ProximityRewardTextures_fields_0(short_city_2p_itemp_10ring_geometry_texture_names_01)
};

NJS_POINT3 short_city_2p_itemp_10ring_geometry_points_01[14] = {
ASSET_short_city_2p_itemp_10ring_geometry_points_01
};

NJS_VECTOR short_city_2p_itemp_10ring_geometry_vectors_01[14] = {
ASSET_short_city_2p_itemp_10ring_geometry_vectors_01
};

NJS_TEX short_city_2p_itemp_10ring_geometry_texcoords_01[50] = {
ASSET_short_city_2p_itemp_10ring_geometry_texcoords_01
};

GJS_ARRAY short_city_2p_itemp_10ring_geometry_vertex_arrays_01[4] = {
#include "assets/stg52D/short_city_2p_itemp_10ring_geometry_vertex_arrays_01.inc"
    { short_city_2p_itemp_10ring_geometry_vertex_arrays_01_fields_0(short_city_2p_itemp_10ring_geometry_points_01) },
    { short_city_2p_itemp_10ring_geometry_vertex_arrays_01_fields_1(short_city_2p_itemp_10ring_geometry_vectors_01) },
    { short_city_2p_itemp_10ring_geometry_vertex_arrays_01_fields_2(short_city_2p_itemp_10ring_geometry_texcoords_01) },
    { short_city_2p_itemp_10ring_geometry_vertex_arrays_01_fields_3(NULL) },
};

GJS_MATERIAL short_city_2p_itemp_10ring_geometry_ginja_materials_01[10] = {
ASSET_short_city_2p_itemp_10ring_geometry_ginja_materials_01
};

GJS_MATERIAL short_city_2p_itemp_10ring_geometry_ginja_materials_02[1] = {
ASSET_short_city_2p_itemp_10ring_geometry_ginja_materials_02
};

Uint8 short_city_2p_itemp_10ring_geometry_byte_stream_01[160] __attribute__((aligned(32))) = {
ASSET_short_city_2p_itemp_10ring_geometry_byte_stream_01
};

Uint8 short_city_2p_itemp_10ring_geometry_byte_stream_02[64] __attribute__((aligned(32))) = {
ASSET_short_city_2p_itemp_10ring_geometry_byte_stream_02
};

GJS_MESHSET short_city_2p_itemp_10ring_geometry_mesh_sets_01[2] = {
#include "assets/stg52D/short_city_2p_itemp_10ring_geometry_mesh_sets_01.inc"
    { short_city_2p_itemp_10ring_geometry_mesh_sets_01_fields_0(short_city_2p_itemp_10ring_geometry_ginja_materials_01, short_city_2p_itemp_10ring_geometry_byte_stream_01) },
    { short_city_2p_itemp_10ring_geometry_mesh_sets_01_fields_1(short_city_2p_itemp_10ring_geometry_ginja_materials_02, short_city_2p_itemp_10ring_geometry_byte_stream_02) },
};

GJS_MODEL ProximityRewardBaseModel = {
#include "assets/stg52D/ProximityRewardBaseModel.inc"
    ProximityRewardBaseModel_fields_0(short_city_2p_itemp_10ring_geometry_vertex_arrays_01, NULL, short_city_2p_itemp_10ring_geometry_mesh_sets_01, NULL)
};

NJS_POINT3 short_city_2p_itemp_10ring_geometry_points_02[37] = {
ASSET_short_city_2p_itemp_10ring_geometry_points_02
};

NJS_VECTOR short_city_2p_itemp_10ring_geometry_vectors_02[37] = {
ASSET_short_city_2p_itemp_10ring_geometry_vectors_02
};

NJS_TEX short_city_2p_itemp_10ring_geometry_texcoords_02[90] = {
ASSET_short_city_2p_itemp_10ring_geometry_texcoords_02
};

GJS_ARRAY short_city_2p_itemp_10ring_geometry_vertex_arrays_02[4] = {
#include "assets/stg52D/short_city_2p_itemp_10ring_geometry_vertex_arrays_02.inc"
    { short_city_2p_itemp_10ring_geometry_vertex_arrays_02_fields_0(short_city_2p_itemp_10ring_geometry_points_02) },
    { short_city_2p_itemp_10ring_geometry_vertex_arrays_02_fields_1(short_city_2p_itemp_10ring_geometry_vectors_02) },
    { short_city_2p_itemp_10ring_geometry_vertex_arrays_02_fields_2(short_city_2p_itemp_10ring_geometry_texcoords_02) },
    { short_city_2p_itemp_10ring_geometry_vertex_arrays_02_fields_3(NULL) },
};

GJS_MATERIAL short_city_2p_itemp_10ring_geometry_ginja_materials_03[10] = {
ASSET_short_city_2p_itemp_10ring_geometry_ginja_materials_03
};

GJS_MATERIAL short_city_2p_itemp_10ring_geometry_ginja_materials_04[1] = {
ASSET_short_city_2p_itemp_10ring_geometry_ginja_materials_04
};

Uint8 short_city_2p_itemp_10ring_geometry_byte_stream_03[320] __attribute__((aligned(32))) = {
ASSET_short_city_2p_itemp_10ring_geometry_byte_stream_03
};

Uint8 short_city_2p_itemp_10ring_geometry_byte_stream_04[64] __attribute__((aligned(32))) = {
ASSET_short_city_2p_itemp_10ring_geometry_byte_stream_04
};

GJS_MESHSET short_city_2p_itemp_10ring_geometry_mesh_sets_02[2] = {
#include "assets/stg52D/short_city_2p_itemp_10ring_geometry_mesh_sets_02.inc"
    { short_city_2p_itemp_10ring_geometry_mesh_sets_02_fields_0(short_city_2p_itemp_10ring_geometry_ginja_materials_03, short_city_2p_itemp_10ring_geometry_byte_stream_03) },
    { short_city_2p_itemp_10ring_geometry_mesh_sets_02_fields_1(short_city_2p_itemp_10ring_geometry_ginja_materials_04, short_city_2p_itemp_10ring_geometry_byte_stream_04) },
};

GJS_MODEL ProximityRewardCoverModel = {
#include "assets/stg52D/ProximityRewardCoverModel.inc"
    ProximityRewardCoverModel_fields_0(short_city_2p_itemp_10ring_geometry_vertex_arrays_02, NULL, short_city_2p_itemp_10ring_geometry_mesh_sets_02, NULL)
};

NJS_TEXNAME short_city_2p_itemp_10ring_geometry_texture_names[3] = {
#include "assets/stg52D/short_city_2p_itemp_10ring_geometry_texture_names.inc"
    { short_city_2p_itemp_10ring_geometry_texture_names_fields_0(short_city_2p_itemp_10ring_geometry_itemp_10ring_name) },
    { short_city_2p_itemp_10ring_geometry_texture_names_fields_1(short_city_2p_itemp_10ring_geometry_sikake_01_128_name) },
    { short_city_2p_itemp_10ring_geometry_texture_names_fields_2(short_city_2p_itemp_10ring_geometry_sikake_04_64_name) },
};

NJS_TEXLIST short_city_2p_itemp_10ring_geometry_texture_list = {
#include "assets/stg52D/short_city_2p_itemp_10ring_geometry_texture_list.inc"
    short_city_2p_itemp_10ring_geometry_texture_list_fields_0(short_city_2p_itemp_10ring_geometry_texture_names)
};

#include "assets/stg38D/ground_monitor_runtime_assets.inc"

#include "common/ground_monitor.h"

extern NJS_TEXLIST short_city_2p_itemp_10ring_geometry_texture_list;
extern NJS_TEXLIST SnowPuffTextureList;
extern NJS_TEXLIST short_city_2p_stage_collision_and_bombfire_texture_texture_list;
extern NJS_TEXLIST HUDItemIconTextures;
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

NJS_TEXLIST *stg52_short_city_2p_barrier_and_board_textures_texture_list_table_02_pointer_table_04[6] = {
#include "assets/stg38D/CannonsCoreKnucklesGroundMonitorRuntimeTextureListPointers.inc"
    CannonsCoreKnucklesGroundMonitorRuntimeTextureListPointers_fields_0(&ProximityRewardTextures, &short_city_2p_itemp_10ring_geometry_texture_list, &HUDItemIconTextures, &SnowPuffTextureList, &short_city_2p_stage_collision_and_bombfire_texture_texture_list),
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
char short_city_2p_item_monitor_models_itemp_10ring_texture_name[13] __attribute__((aligned(16))) = "itemp_10ring";

#include "assets/stg52D/item_monitor_models.inc"


#include "samt/core.h"
#include "sa2b_types.h"
#include "samt/ninja/njchunk.h"
#include "samt/ninja/njmotion.h"
#include "samt/ninja/gjmodel.h"
#include "samt/ninja/njbasic.h"
#include "samt/sonic/c_colli/ccl_info.h"
#include "OBJECT/particle_gc_phase_local.h"
#include "samt/sonic/uvcng.h"
#include "samt/sonic/land.h"

#ifndef __cdecl
#define __cdecl
#endif
#include "samt/sonic/set.h"
#include "samt/sonic/texture.h"
#include "samt/sonic/light.h"
#include "samt/sonic/path.h"

typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[30];
    Uint32 end;
} CnkNormalStream30;
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[14];
    Uint32 end;
} CnkNormalStream14;
typedef char CheckSize_CnkNormalVertex[(sizeof(CnkNormalVertex)==24)?1:-1];
typedef char CheckSize_CnkNormalStream30[(sizeof(CnkNormalStream30)==732)?1:-1];
typedef char CheckSize_CnkNormalStream14[(sizeof(CnkNormalStream14)==348)?1:-1];
extern char short_city_2p_item_monitor_models_itemp_10ring_texture_name[13];
extern char short_city_2p_item_monitor_models_sikake_01_128_name[14];
extern char short_city_2p_item_monitor_models_sikake_04_64_name[13];
extern NJS_TEXNAME short_city_2p_item_monitor_models_texture_names[3];
#include <common/item_monitor_assets.h>
extern Sint16 downtown_race_item_monitor_model2_polygons[76];
extern CnkNormalStream30 short_city_2p_item_monitor_models_vertex_commands_01;
#include <common/item_monitor_assets.h>
extern Sint16 downtown_race_item_monitor_model1_polygons[178];
extern CnkNormalStream14 short_city_2p_item_monitor_models_vertex_commands_02;

extern Sint16 downtown_race_item_monitor_model0_polygons[218];
extern CnkNormalStream14 short_city_2p_item_monitor_models_vertex_commands_03;


char short_city_2p_item_monitor_models_sikake_01_128_name[14] __attribute__((aligned(4))) = "sikake_01_128";

char short_city_2p_item_monitor_models_sikake_04_64_name[13] __attribute__((aligned(4))) = "sikake_04_64";

NJS_TEXNAME short_city_2p_item_monitor_models_texture_names[3] = {
#include "assets/stg52D/short_city_2p_item_monitor_models_texture_names.inc"
    { short_city_2p_item_monitor_models_texture_names_fields_0(short_city_2p_item_monitor_models_itemp_10ring_texture_name) },
    { short_city_2p_item_monitor_models_texture_names_fields_1(short_city_2p_item_monitor_models_sikake_01_128_name) },
    { short_city_2p_item_monitor_models_texture_names_fields_2(short_city_2p_item_monitor_models_sikake_04_64_name) },
};

NJS_TEXLIST ItemMonitorTextures = {
#include "assets/stg52D/ItemMonitorTextures.inc"
    ItemMonitorTextures_fields_0(short_city_2p_item_monitor_models_texture_names)
};

Sint16 downtown_race_item_monitor_model2_polygons[76] = {
ASSET_lbl_52_data_18ECCC
};

CnkNormalStream30 short_city_2p_item_monitor_models_vertex_commands_01 = {
ASSET_short_city_2p_item_monitor_models_vertex_commands_01
};

NJS_CNK_MODEL ItemMonitorModel2 = {
#include "assets/stg52D/ItemMonitorModel2.inc"
    ItemMonitorModel2_fields_0((Sint32*)&short_city_2p_item_monitor_models_vertex_commands_01, downtown_race_item_monitor_model2_polygons)
};

Sint16 downtown_race_item_monitor_model1_polygons[178] = {
ASSET_lbl_52_data_18F058
};

CnkNormalStream14 short_city_2p_item_monitor_models_vertex_commands_02 = {
ASSET_short_city_2p_item_monitor_models_vertex_commands_02
};

NJS_CNK_MODEL ItemMonitorModel1 = {
#include "assets/stg52D/ItemMonitorModel1.inc"
    ItemMonitorModel1_fields_0((Sint32*)&short_city_2p_item_monitor_models_vertex_commands_02, downtown_race_item_monitor_model1_polygons)
};

Sint16 downtown_race_item_monitor_model0_polygons[218] = {
ASSET_lbl_52_data_18F330
};

CnkNormalStream14 short_city_2p_item_monitor_models_vertex_commands_03 = {
ASSET_short_city_2p_item_monitor_models_vertex_commands_03
};

NJS_CNK_MODEL ItemMonitorModel0 = {
#include "assets/stg52D/ItemMonitorModel0.inc"
    ItemMonitorModel0_fields_0((Sint32*)&short_city_2p_item_monitor_models_vertex_commands_03, downtown_race_item_monitor_model0_polygons)
};



#include "assets/stg30D/item_monitor_actions.inc"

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

extern NJS_TEXLIST HUDItemIconTextures;
extern NJS_TEXLIST SnowPuffTextureList;

CCL_INFO ItemMonitorCollision = {
ASSET_ItemMonitorCollision
};

NJS_TEXLIST *stg52_short_city_2p_barrier_and_board_textures_texture_list_table_02_pointer_table_05[4] = {
#include "assets/stg30D/FinalRushItemMonitorActionsTextureListPointers.inc"
    FinalRushItemMonitorActionsTextureListPointers_fields_0(&ItemMonitorTextures, &HUDItemIconTextures, &SnowPuffTextureList),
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
