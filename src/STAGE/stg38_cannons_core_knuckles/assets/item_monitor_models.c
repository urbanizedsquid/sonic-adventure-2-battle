#include "src/STAGE/shared/assets/collectible/monitors/ground_monitor_runtime_assets.inc"

#include "src/STAGE/shared/assets/collectible/monitors/item_growth_texture_name.inc"

/* Stage38 bindings for the shared item-monitor textures and models. */

#include "assets/stg13D/item_monitor_models.inc"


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

#define __cdecl
#include "samt/sonic/set.h"
#include "samt/sonic/texture.h"
#include "samt/sonic/light.h"
#include "samt/sonic/path.h"

#include <OBJECT/chunk_geometry.h>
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
extern char stg38_itemp_10ring_name[13];
extern char stg38_sikake_01_128_name_02[14];
extern char stg38_sikake_04_64_name[13];
extern NJS_TEXNAME stg38_item_monitor_textures_pointer_table[3];
extern NJS_TEXLIST ItemMonitorTextures;
extern Sint16 cannons_core_knuckles_item_monitor_model2_polygon_stream[76];
extern CnkNormalStream30 cannons_core_knuckles_item_monitor_models_cnk_normal_stream30_records;
extern NJS_CNK_MODEL ItemMonitorModel2;
extern Sint16 cannons_core_knuckles_item_monitor_model1_polygon_stream[178];
extern CnkNormalStream14 cannons_core_knuckles_item_monitor_models_cnk_normal_stream14_records_1;
extern NJS_CNK_MODEL ItemMonitorModel1;
extern Sint16 cannons_core_knuckles_item_monitor_model0_polygon_stream[218];
extern CnkNormalStream14 cannons_core_knuckles_item_monitor_models_cnk_normal_stream14_records_2;
extern NJS_CNK_MODEL ItemMonitorModel0;

char stg38_sikake_01_128_name_02[14] __attribute__((aligned(4))) = "sikake_01_128";

char stg38_sikake_04_64_name[13] __attribute__((aligned(4))) = "sikake_04_64";

NJS_TEXNAME stg38_item_monitor_textures_pointer_table[3] = {
#include "assets/stg03D/shared_item_monitor_models_texture_names.inc"
    { shared_item_monitor_models_texture_names_fields_0(stg38_itemp_10ring_name) },
    { shared_item_monitor_models_texture_names_fields_1(stg38_sikake_01_128_name_02) },
    { shared_item_monitor_models_texture_names_fields_2(stg38_sikake_04_64_name) },
};

NJS_TEXLIST ItemMonitorTextures = {
#include "assets/stg03D/ItemMonitorTextures.inc"
    ItemMonitorTextures_fields_0(stg38_item_monitor_textures_pointer_table)
};

Sint16 cannons_core_knuckles_item_monitor_model2_polygon_stream[76] = {
ASSET_shared_item_monitor_models_signed_halfwords_1
};

CnkNormalStream30 cannons_core_knuckles_item_monitor_models_cnk_normal_stream30_records = {
ASSET_shared_item_monitor_models_cnk_normal_stream30_records
};

NJS_CNK_MODEL ItemMonitorModel2 = {
#include "assets/stg03D/ItemMonitorModel2.inc"
    ItemMonitorModel2_fields_0((Sint32*)&cannons_core_knuckles_item_monitor_models_cnk_normal_stream30_records, cannons_core_knuckles_item_monitor_model2_polygon_stream)
};

Sint16 cannons_core_knuckles_item_monitor_model1_polygon_stream[178] = {
ASSET_shared_item_monitor_models_signed_halfwords_2
};

CnkNormalStream14 cannons_core_knuckles_item_monitor_models_cnk_normal_stream14_records_1 = {
ASSET_shared_item_monitor_models_cnk_normal_stream14_records_1
};

NJS_CNK_MODEL ItemMonitorModel1 = {
#include "assets/stg03D/ItemMonitorModel1.inc"
    ItemMonitorModel1_fields_0((Sint32*)&cannons_core_knuckles_item_monitor_models_cnk_normal_stream14_records_1, cannons_core_knuckles_item_monitor_model1_polygon_stream)
};

Sint16 cannons_core_knuckles_item_monitor_model0_polygon_stream[218] = {
ASSET_shared_item_monitor_models_signed_halfwords_3
};

CnkNormalStream14 cannons_core_knuckles_item_monitor_models_cnk_normal_stream14_records_2 = {
ASSET_shared_item_monitor_models_cnk_normal_stream14_records_2
};

NJS_CNK_MODEL ItemMonitorModel0 = {
#include "assets/stg03D/ItemMonitorModel0.inc"
    ItemMonitorModel0_fields_0((Sint32*)&cannons_core_knuckles_item_monitor_models_cnk_normal_stream14_records_2, cannons_core_knuckles_item_monitor_model0_polygon_stream)
};


#include "assets/stg38D/itemmonitorcollision.inc"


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

NJS_TEXLIST *CannonsCoreKnucklesItemMonitorActionsTextureListPointers[4] = {
#include "assets/stg38D/CannonsCoreKnucklesItemMonitorActionsTextureListPointers.inc"
    CannonsCoreKnucklesItemMonitorActionsTextureListPointers_fields_0(&ItemMonitorTextures, &HUDItemIconTextures, &SnowPuffTextureList),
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
