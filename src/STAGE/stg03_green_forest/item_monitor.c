/** Green Forest item monitors, including hit detection, break animation, and rewards. */
#include "assets/stg44D/ground_monitor_task_label.inc"

#include "samt/core.h"

#include "samt/ninja/njcommon.h"
#include "samt/sonic/c_colli/ccl_info.h"
#include "samt/ninja/njdraw.h"
#include "samt/sonic/light.h"
#include "samt/ninja/njchunk.h"
#include "samt/ninja/njtexture.h"
#include <stddef.h>

char city_escape_itemp_10ring_texture_name[] = {
ASSET_mad_space_item_monitor_itemp_10ring_texture_name
};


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

#ifndef __cdecl
#define __cdecl
#endif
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
extern char city_escape_itemp_10ring_texture_name[13];
extern char shared_item_monitor_models_sikake_01_128_texture_name[14];
extern char shared_item_monitor_models_sikake_04_64_texture_name[13];
extern NJS_TEXNAME shared_item_monitor_models_texture_names[3];
extern NJS_TEXLIST ItemMonitorTextures;
extern Sint16 shared_item_monitor_models_signed_halfwords_1[76];
extern CnkNormalStream30 shared_item_monitor_models_cnk_normal_stream30_records;
extern NJS_CNK_MODEL ItemMonitorModel2;
extern Sint16 shared_item_monitor_models_signed_halfwords_2[178];
extern CnkNormalStream14 shared_item_monitor_models_cnk_normal_stream14_records_1;
extern NJS_CNK_MODEL ItemMonitorModel1;
extern Sint16 shared_item_monitor_models_signed_halfwords_3[218];
extern CnkNormalStream14 shared_item_monitor_models_cnk_normal_stream14_records_2;
extern NJS_CNK_MODEL ItemMonitorModel0;

char shared_item_monitor_models_sikake_01_128_texture_name[14] __attribute__((aligned(4))) = "sikake_01_128";

char shared_item_monitor_models_sikake_04_64_texture_name[13] __attribute__((aligned(4))) = "sikake_04_64";

NJS_TEXNAME shared_item_monitor_models_texture_names[3] = {
#include "assets/stg03D/shared_item_monitor_models_texture_names.inc"
    { shared_item_monitor_models_texture_names_fields_0(city_escape_itemp_10ring_texture_name) },
    { shared_item_monitor_models_texture_names_fields_1(shared_item_monitor_models_sikake_01_128_texture_name) },
    { shared_item_monitor_models_texture_names_fields_2(shared_item_monitor_models_sikake_04_64_texture_name) },
};

NJS_TEXLIST ItemMonitorTextures = {
#include "assets/stg03D/ItemMonitorTextures.inc"
    ItemMonitorTextures_fields_0(shared_item_monitor_models_texture_names)
};

Sint16 shared_item_monitor_models_signed_halfwords_1[76] = {
ASSET_shared_item_monitor_models_signed_halfwords_1
};

CnkNormalStream30 shared_item_monitor_models_cnk_normal_stream30_records = {
ASSET_shared_item_monitor_models_cnk_normal_stream30_records
};

NJS_CNK_MODEL ItemMonitorModel2 = {
#include "assets/stg03D/ItemMonitorModel2.inc"
    ItemMonitorModel2_fields_0((Sint32*)&shared_item_monitor_models_cnk_normal_stream30_records, shared_item_monitor_models_signed_halfwords_1)
};

Sint16 shared_item_monitor_models_signed_halfwords_2[178] = {
ASSET_shared_item_monitor_models_signed_halfwords_2
};

CnkNormalStream14 shared_item_monitor_models_cnk_normal_stream14_records_1 = {
ASSET_shared_item_monitor_models_cnk_normal_stream14_records_1
};

NJS_CNK_MODEL ItemMonitorModel1 = {
#include "assets/stg03D/ItemMonitorModel1.inc"
    ItemMonitorModel1_fields_0((Sint32*)&shared_item_monitor_models_cnk_normal_stream14_records_1, shared_item_monitor_models_signed_halfwords_2)
};

Sint16 shared_item_monitor_models_signed_halfwords_3[218] = {
ASSET_shared_item_monitor_models_signed_halfwords_3
};

CnkNormalStream14 shared_item_monitor_models_cnk_normal_stream14_records_2 = {
ASSET_shared_item_monitor_models_cnk_normal_stream14_records_2
};

NJS_CNK_MODEL ItemMonitorModel0 = {
#include "assets/stg03D/ItemMonitorModel0.inc"
    ItemMonitorModel0_fields_0((Sint32*)&shared_item_monitor_models_cnk_normal_stream14_records_2, shared_item_monitor_models_signed_halfwords_3)
};




#include "assets/stg03D/itemmonitorcollision.inc"

#include "OBJECT/chunk_geometry.h"
#include "samt/sonic/c_colli/ccl_info.h"

CCL_INFO ItemMonitorCollision[1] = {ASSET_ItemMonitorCollision};

#include <samt/core.h>
#include <samt/ninja/njtexture.h>

#include <common/item_monitor_assets.h>
extern NJS_TEXLIST HUDItemIconTextures;
extern NJS_TEXLIST SnowPuffTextureList;
NJS_TEXLIST *green_forest_item_monitor_texture_lists[4] = {
#include "assets/stg03D/green_forest_item_monitor_texture_lists.inc"
    green_forest_item_monitor_texture_lists_fields_0(&ItemMonitorTextures, &HUDItemIconTextures,
                                                     &SnowPuffTextureList),
};

#include "assets/stg03D/item_monitor.inc"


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
extern CCL_INFO ItemMonitorCollision[1];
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


void ItemMonitorGrantRing10(ItemMonitorRewardOwner *, ItemMonitorRewardPlayer);
void ItemMonitorGrantLife(ItemMonitorRewardOwner *, ItemMonitorRewardPlayer);
void ItemMonitorGrantRing5(ItemMonitorRewardOwner *, ItemMonitorRewardPlayer);
void ItemMonitorGrantSpecial(ItemMonitorRewardOwner *, ItemMonitorRewardPlayer);
void ItemMonitorGrantRing20(ItemMonitorRewardOwner *, ItemMonitorRewardPlayer);

void GroundMonitorGiveBarrierAndScore(task *, s32);
void GroundMonitorGrantGrowth(task *, s32);
void GroundMonitorGrantMechHP12(task *, s32);
void GroundMonitorGiveThunderBarrierAndScore(task *, s32);
void GroundMonitorGrantNone(task *, s32);
void GroundMonitorGiveInvincibilityAndScore(task *, s32);

Reward ItemMonitorActions[11] = {
    {8, ItemMonitorGrantSpecial},
    {2, ItemMonitorGrantRing5},
    {10, ItemMonitorGrantLife},
    {0, ItemMonitorGrantRing10},
    {1, ItemMonitorGrantRing20},
    {3, GroundMonitorGiveBarrierAndScore},
    {4, GroundMonitorGrantGrowth},
    {5, GroundMonitorGrantMechHP12},
    {6, GroundMonitorGiveThunderBarrierAndScore},
    {7, GroundMonitorGrantNone},
    {9, GroundMonitorGiveInvincibilityAndScore},
};

#include <sa2b_types.h>
#include <samt/sonic/task.h>
int32_t CheckRangeOut(task *);
#include <samt/sonic/c_colli.h>
void ItemMonitorInitialize(task *);
void ItemMonitorAppear(task *);
void ItemMonitorCollect(task *);
void ItemMonitorStartBreak(task *);
void ItemMonitorBreak(task *);
void ItemMonitorDestroy(task *);
void ItemMonitorUpdate(task *tp)
{

    taskwk *twp = tp->twp;
    s8 active = twp->smode;
    if (active || !CheckRangeOut(tp)) {
        s32 mode = twp->mode;
        switch (mode) {
        case 0:
            ItemMonitorInitialize(tp);
            break;

        case 1:
            ItemMonitorAppear(tp);
            break;

        case 2:
            ItemMonitorCollect(tp);
            break;

        case 3:
            ItemMonitorStartBreak(tp);
            break;

        case 4:
            ItemMonitorBreak(tp);
            break;

        case 5:
            CCL_Entry(tp);
            break;

        case 6:
            ItemMonitorDestroy(tp);
            /* fall through */

        default:
            twp->mode = 0;
        }
    }
}

#include <samt/ninja/njcommon.h>

NJS_POINT3 ItemMonitorCollisionOffset = {ASSET_ItemMonitorCollisionOffset};


void ItemMonitorInitialize(Task *task)
{
    Work *work = task->twp;
    int i;
    if (task->ocp && CheckBroken(task)) {
        DeadOut(task);
        return;
    }
    if (work->smode && task->ptp->ocp && CheckBroken(task->ptp)) {
        DeadOut(task->ptp);
        return;
    }
    work->mode = 1;
    work->scl.z = 0.0f;
    work->scl.y = 0.0f;
    work->btimer = (int)work->scl.x & 255;
    /* A two-sided clamp reproduces the original join branch. The lower
    check is redundant for the stored unsigned byte; its spelling is inferred. */
    if (work->btimer >= 11)
        work->btimer = 10;
    else if (work->btimer < 0)
        work->btimer = 0;
    if ((task->ocp && !CheckBroken(task) && CheckFlag0x20(task)) ||
        (work->smode && task->ptp->ocp && !CheckBroken(task->ptp) && CheckFlag0x20(task->ptp))) {
        if (ItemMonitorActions[work->btimer].kind == 10)
            for (i = 0; i < 11; ++i)
                if (ItemMonitorActions[i].kind == 7) {
                    work->btimer = i & 255;
                    break;
                }
    }
    CCL_Init(task, ItemMonitorCollision, 1, 2);
    njPushMatrixEx();
    njUnitMatrix(0);
    njTranslateEx(&work->pos);
    njRotateY(0, work->ang.y);
    njRotateZ(0, work->ang.z);
    njCalcPoint(0, &ItemMonitorCollisionOffset, &work->cwp->info[0].center);
    njPopMatrixEx();
    CCL_CalcRange(task);
    EnemyAllocWork(task);
    task->dest = ItemMonitorDestroy;
    task->disp = ItemMonitorDrawBase;
    task->disp_sort = ItemMonitorDrawOverlay;
}

void ItemMonitorAppear(Task *task)
{
    Work *work = task->twp;
    if (sa2GameState.timeStopMask) {
        work->scl.z = 1.0f;
        work->mode = 2;
    } else {
        work->scl.z += 0.05f;
        if (work->scl.z >= 1.0f) {
            work->mode = 2;
            work->scl.z = 1.0f;
        }
        work->scl.y += 5.0f;
    }
}

/** Grants the monitor contents to the player recorded when it broke. */
void ItemMonitorCollect(task *tp)
{
    task *hit = NULL;
    taskwk *work = tp->twp;
    int player;
    EnemyControlPrefix *enemy = MONITOR_ENEMY(tp);

    if (((work->flag & 4) && enemy->damager != -1) || (hit = CCL_IsHitPlayer(tp)) ||
        (hit = CCL_GetBulletHitTask(tp))) {
        if (!hit || (player = IsThisTaskPlayer(hit)) < 0)
            player = enemy->damager;

        if (player >= 0) {
            NJS_VECTOR impulse;
            f32 initialX;
            f32 initialY;
            f32 initialZ;

            if (!(playerpwp[player]->item & 0x4000)) {
                HUDItemIconAdd(player, ItemMonitorActions[work->btimer].kind);
                ItemMonitorActions[work->btimer].grant(tp, player);
                EnemyBounceAttackingPlayer(player);
            }

            work->mode = 3;
            initialX = 0.0f;
            impulse.x = initialX;
            initialY = 0.1f;
            impulse.y = initialY;
            initialZ = 0.0f;
            impulse.z = initialZ;
            ItemBoxCreateSnowParticle(&work->pos, &impulse, 6.0f);
            SE_Call(0x800D, 0, 0, 0);
            SetPlayerRumble(player, 1, 48, 0);

            if (tp->ocp)
                SetBroken(tp);
            if (work->smode && tp->ptp->ocp)
                SetBroken(tp->ptp);
        }
    }
    if (work->mode != 3)
        CCL_Entry(tp);
    if (!sa2GameState.timeStopMask)
        work->scl.y += 5.0f;
}

void ItemMonitorStartBreak(Task *task)
{
     task ->twp->mode = 4;
}

    void ItemMonitorBreak(Task *task)
{
    Work *work = task->twp;
    work->scl.z += 0.2;
    if (work->scl.z > 5.0f) {
        work->scl.z = 5.0f;
        if (work->smode) {
            if (task->ptp->ocp)
                DeadOut(task->ptp);
            else
                FreeTask(task->ptp);
        } else {
            if (task->ocp)
                DeadOut(task);
            else
                FreeTask(task);
        }
    }
}

void ItemMonitorDrawBase(Task *task)
{
    Work *work = task->twp;
    if (work->scl.z > 1.0f)
        return;
    {
        if (work->mode == 4) {
            njDisableFog();
            gjSetFog();
        }
        njSetTexture(&ItemMonitorTextures);
        njPushMatrixEx();
        njTranslateEx(&work->pos);
        njRotateY(0, work->ang.y);
        njRotateZ(0, work->ang.z);
        njScale(0, work->scl.z, work->scl.z, work->scl.z);
        njCnkCacheDrawModel(&ItemMonitorModel0);
        njCnkCacheDrawModel(&ItemMonitorModel1);
        njPopMatrixEx();
        if (work->mode == 4) {
            njEnableFog();
            gjSetFog();
        }
    }
}

void ItemMonitorDrawOverlay(Task *task)
{
    Work *work = task->twp;
    float initial;
    float alpha;
    Vector offset;
    if (work->mode == 4) {
        njDisableFog();
        gjSetFog();
    }
    if (work->scl.z > 1.0f) {
        initial = 0.25f;
        initial = (work->scl.z - 1.0f) * initial;
        initial = 1.0f - initial;
        alpha = initial;
        if (initial > 1.0f)
            alpha = 1.0f;
        if (alpha < 0.0f)
            alpha = 0.0f;
        alpha *= 0.7f;
        SaveControl3D();
        SaveConstantAttr();
        OffControl3D(0x220);
        OnControl3D(0x810);
        gjSetRenderControlMask(255, 0x800);
        constant_material_set(alpha, 1.0f, 1.0f, 1.0f);
    }
    njPushMatrixEx();
    njTranslateEx(&work->pos);
    njRotateY(0, work->ang.y);
    njRotateZ(0, work->ang.z);
    njScale(0, work->scl.z, work->scl.z, work->scl.z);
    if (ItemMonitorActions[work->btimer].kind != 7) {
        offset.x = 0.0f;
        offset.y = 14.5f;
        offset.z = 0.0f;
        ProximityRewardDrawIcon(ItemMonitorActions[work->btimer].kind, &offset,
                                (int)(182.04444885253906f * work->scl.y), 9.0f);
    }
    njSetTexture(&ItemMonitorTextures);
    if (work->scl.z > 1.0f)
        njCnkCacheDrawModel(&ItemMonitorModel0);
    njCnkCacheDrawModel(&ItemMonitorModel2);
    if (work->scl.z > 1.0f)
        njCnkCacheDrawModel(&ItemMonitorModel1);
    njPopMatrixEx();
    if (work->scl.z > 1.0f) {
        constant_material_set(0.0f, 0.0f, 0.0f, 0.0f);
        LoadConstantAttr();
        LoadControl3D();
    }
    if (work->mode == 4) {
        njEnableFog();
        gjSetFog();
    }
}

void ItemMonitorDestroy(Task *task)
{
    EnemyReleaseGroup( task );
     task -> fwp  =  0 ;
}

    void ItemMonitorGrantRing10(ItemMonitorRewardOwner *owner, ItemMonitorRewardPlayer player)
{
    AddScore(100);
    AddNumRing(player, 10);
    AddMechHP(player, 0.5f);
}

void ItemMonitorGrantLife(ItemMonitorRewardOwner *owner, ItemMonitorRewardPlayer player)
{
    AddScore(200);
    AddPlayerLives(player, 1);
    if (((Task *)owner)->twp->smode)
        SetFlag0x20(((Task *)owner)->ptp);
    else
        SetFlag0x20((Task *)owner);
}

    void ItemMonitorGrantRing5(ItemMonitorRewardOwner *owner, ItemMonitorRewardPlayer player)
{
    AddScore(50);
    AddNumRing(player, 5);
    AddMechHP(player, 0.25f);
}

void ItemMonitorGrantSpecial(ItemMonitorRewardOwner *owner, ItemMonitorRewardPlayer player)
{
    AddScore(200);
    CreatePlayerSpeedUp(player);
}

    void ItemMonitorGrantRing20(ItemMonitorRewardOwner *owner, ItemMonitorRewardPlayer player)
{
    AddScore(200);
    AddNumRing(player, 20);
    AddMechHP(player, 1.0f);
}
