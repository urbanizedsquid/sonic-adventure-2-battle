#ifndef COMMON_GROUND_ITEM_CONTROLLER_H
#define COMMON_GROUND_ITEM_CONTROLLER_H
#include <common/ground_monitor_action.h>
#include "common/item_growth.h"
#include <sa2b_types.h>
#include <MAIN/enemy_control.h>
#include <MAIN/enemy_work_api.h>
#include <MAIN/c_colli_local.h>
#include <samt/sonic/player.h>
#include <samt/sonic/sound.h>
#include <samt/sonic/njctrl.h>
#include <samt/ninja/njmatrix.h>
#include <samt/ninja/njchunk.h>
#include <samt/ninja/njtexture.h>
#include <samt/ninja/gjmodel.h>
#include <samt/shinobi/sg_maloc.h>
#include <include/chao/shared/al_particle_gc_local.h>
#include <common/proximity_reward_icon_api.h>
#include <stddef.h>
size_assert(GrowthNode,24);
size_assert(GroundMonitorAction,8);
size_assert(task,0x50);
size_assert(taskwk,0x30);
size_assert(EnemyControlPrefix,0x64);
size_assert(NJS_POINT3,12);
size_assert(CCL_INFO,48);
size_assert(NJS_TEXLIST,8);
size_assert(NJS_CNK_MODEL,24);
size_assert(GJS_MODEL,36);
static_assert(offsetof(GrowthNode,radius)==12);
static_assert(offsetof(GrowthNode,limit)==16);
static_assert(offsetof(GrowthNode,next)==20);
static_assert(offsetof(GroundMonitorAction,give)==4);
static_assert(offsetof(EnemyControlPrefix,damager)==0x44);
static_assert(offsetof(playerwk,item)==0x10);
static_assert(offsetof(Sa2GameState,timeStopMask)==0x37);
static_assert(offsetof(task,ocp)==0x30);
static_assert(offsetof(task,twp)==0x34);
static_assert(offsetof(task,mwp)==0x38);
static_assert(offsetof(task,fwp)==0x3C);
static_assert(offsetof(task,disp_sort)==0x20);
static_assert(offsetof(taskwk,smode)==1);
static_assert(offsetof(taskwk,pos)==0x14);
static_assert(offsetof(taskwk,scl)==0x20);
extern GroundMonitorAction GroundMonitorActions[11];
extern CCL_INFO GroundMonitorBrokenCollision[2];
extern CCL_INFO GroundMonitorActiveCollision[2];
extern NJS_TEXLIST ProximityRewardTextures;
extern GJS_MODEL ProximityRewardCoverModel;
extern GJS_MODEL ProximityRewardBaseModel;
extern NJS_CNK_MODEL ProximityRewardModel;
extern char ItemGrowthTaskName[11];
extern s32 DisableObjectFog;
/* Eight-byte Original owner; only the first task pointer word is consumed. */
extern task *ItemGrowthTask;
extern s32(*enemyPositionTestCallback)(NJS_POINT3 *);
BOOL CheckBroken(task *);
int CheckFlag0x20(task *);
void SetBroken(task *);
void SetFlag0x20(task *);
task *CCL_GetBulletHitTask(task *);
EnemyWork *EnemyAllocWork(task *);
void CCL_FreeWork(task *);
void EnemyReleaseGroup(task *);
void HUDItemIconAdd(s32,s32);
void EnemyBounceAttackingPlayer(s32);
void SetPlayerRumble(s32,s32,s32,s32);
AL_PARTICLE_GC *ItemBoxCreateSnowParticle(const NJS_POINT3 *,const NJS_VECTOR *,f32);
void gjDrawModel(const GJS_MODEL *);
void njDisableFog(void);
void njEnableFog(void);
void gjSetFog(void);
void AddScore(s32);
void AddNumRing(s32,s16);
void AddMechHP(s32,f32);
void AddPlayerLives(s32,s16);
void CreatePlayerSpeedUp(s32);
void GetBarrierP(s32);
void GetThunderBarrierP(s32);
void GetInvincibleBodyForAMomentP(s32);
void ExpManExec(task *);
void ItemGrowthDraw(task *);
void ItemGrowthDestroy(task *);
s32 ItemGrowthQuery(NJS_POINT3 *);
void GroundMonitorDrawBase(task *);
void GroundMonitorDrawOverlay(task *);
void GroundMonitorDestroy(task *);
GrowthNode *ItemGrowthCreateDefault(NJS_POINT3 *),*ItemBoxCreateGrowthLimit(NJS_POINT3 *,f32);

#endif
