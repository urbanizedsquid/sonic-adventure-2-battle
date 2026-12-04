#include "assets/stg04D/item_monitor_models.inc"

#include "samt/core.h"
#include "samt/ninja/ninja.h"

#include <OBJECT/chunk_geometry.h>




size_assert(CnkNormalVertex, 24);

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

extern char white_jungle_itemp_10ring_label_3[13];
extern char white_jungle_sikake_01_128_label_6[14];
extern char white_jungle_sikake_04_64_label_6[13];
extern NJS_TEXNAME white_jungle_item_monitor_models_texture_list_names[3];
extern NJS_TEXLIST white_jungle_item_monitor_models_texture_list;
extern Sint16 white_jungle_item_monitor_models_chunk_model_1_polygon_list[76];
extern CnkNormalStream30 white_jungle_item_monitor_models_vertex_list_1;
extern NJS_CNK_MODEL white_jungle_item_monitor_models_chunk_model_1;
extern Sint16 white_jungle_item_monitor_models_chunk_model_2_polygon_list[178];
extern CnkNormalStream14 white_jungle_item_monitor_models_vertex_list_2;
extern NJS_CNK_MODEL white_jungle_item_monitor_models_chunk_model_2;
extern Sint16 white_jungle_item_monitor_models_chunk_model_3_polygon_list[218];
extern CnkNormalStream14 white_jungle_item_monitor_models_vertex_list_3;
extern NJS_CNK_MODEL white_jungle_item_monitor_models_chunk_model_3;

char white_jungle_sikake_01_128_label_6[14] __attribute__((aligned(4))) = "sikake_01_128";

char white_jungle_sikake_04_64_label_6[13] __attribute__((aligned(4))) = "sikake_04_64";

NJS_TEXNAME white_jungle_item_monitor_models_texture_list_names[3] = {
#include "assets/stg04D/white_jungle_item_monitor_models_texture_list_names.inc"
    { white_jungle_item_monitor_models_texture_list_names_fields_0(white_jungle_itemp_10ring_label_3) },
    { white_jungle_item_monitor_models_texture_list_names_fields_1(white_jungle_sikake_01_128_label_6) },
    { white_jungle_item_monitor_models_texture_list_names_fields_2(white_jungle_sikake_04_64_label_6) },
};

NJS_TEXLIST white_jungle_item_monitor_models_texture_list = {
#include "assets/stg04D/white_jungle_item_monitor_models_texture_list.inc"
    white_jungle_item_monitor_models_texture_list_fields_0(white_jungle_item_monitor_models_texture_list_names)
};

Sint16 white_jungle_item_monitor_models_chunk_model_1_polygon_list[76] = {
ASSET_white_jungle_item_monitor_models_chunk_model_1_polygon_list
};

CnkNormalStream30 white_jungle_item_monitor_models_vertex_list_1 = {
ASSET_white_jungle_item_monitor_models_vertex_list_1
};

NJS_CNK_MODEL white_jungle_item_monitor_models_chunk_model_1 = {
#include "assets/stg04D/white_jungle_item_monitor_models_chunk_model_1.inc"
    white_jungle_item_monitor_models_chunk_model_1_fields_0((Sint32*)&white_jungle_item_monitor_models_vertex_list_1, white_jungle_item_monitor_models_chunk_model_1_polygon_list)
};

Sint16 white_jungle_item_monitor_models_chunk_model_2_polygon_list[178] = {
ASSET_white_jungle_item_monitor_models_chunk_model_2_polygon_list
};

CnkNormalStream14 white_jungle_item_monitor_models_vertex_list_2 = {
ASSET_white_jungle_item_monitor_models_vertex_list_2
};

NJS_CNK_MODEL white_jungle_item_monitor_models_chunk_model_2 = {
#include "assets/stg04D/white_jungle_item_monitor_models_chunk_model_2.inc"
    white_jungle_item_monitor_models_chunk_model_2_fields_0((Sint32*)&white_jungle_item_monitor_models_vertex_list_2, white_jungle_item_monitor_models_chunk_model_2_polygon_list)
};

Sint16 white_jungle_item_monitor_models_chunk_model_3_polygon_list[218] = {
ASSET_white_jungle_item_monitor_models_chunk_model_3_polygon_list
};

CnkNormalStream14 white_jungle_item_monitor_models_vertex_list_3 = {
ASSET_white_jungle_item_monitor_models_vertex_list_3
};

NJS_CNK_MODEL white_jungle_item_monitor_models_chunk_model_3 = {
#include "assets/stg04D/white_jungle_item_monitor_models_chunk_model_3.inc"
    white_jungle_item_monitor_models_chunk_model_3_fields_0((Sint32*)&white_jungle_item_monitor_models_vertex_list_3, white_jungle_item_monitor_models_chunk_model_3_polygon_list)
};

#include "assets/stg04D/white_jungle_item_monitor_runtime_data_collision_shapes.inc"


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
extern Reward white_jungle_item_monitor_runtime_data_reward_records[11];
extern NJS_POINT3 white_jungle_item_monitor_collision_offset;
extern CCL_INFO white_jungle_item_monitor_runtime_data_collision_shapes;
extern NJS_CNK_MODEL white_jungle_item_monitor_models_chunk_model_3;
extern NJS_CNK_MODEL white_jungle_item_monitor_models_chunk_model_2;
extern NJS_CNK_MODEL white_jungle_item_monitor_models_chunk_model_1;
extern NJS_TEXLIST white_jungle_item_monitor_models_texture_list;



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



extern NJS_TEXLIST white_jungle_item_monitor_models_texture_list;
extern NJS_TEXLIST HUDItemIconTextures;
extern NJS_TEXLIST SnowPuffTextureList;

void ItemMonitorGrantSpecial(task *tp, s32 player);
void ItemMonitorGrantRing5(task *tp, s32 player);
void ItemMonitorGrantLife(task *tp, s32 player);
void ItemMonitorGrantRing10(task *tp, s32 player);
void ItemMonitorGrantRing20(task *tp, s32 player);
void GroundMonitorGiveBarrierAndScore(task *tp, s32 player);
void GroundMonitorGrantGrowth(task *tp, s32 player);
void GroundMonitorGrantMechHP12(task *tp, s32 player);
void GroundMonitorGiveThunderBarrierAndScore(task *tp, s32 player);
void GroundMonitorGrantNone(task *tp, s32 player);
void GroundMonitorGiveInvincibilityAndScore(task *tp, s32 player);

CCL_INFO white_jungle_item_monitor_runtime_data_collision_shapes = {
ASSET_white_jungle_item_monitor_runtime_data_collision_shapes
};

NJS_TEXLIST *white_jungle_item_monitor_runtime_data_texture_lists[] = {
#include "assets/stg04D/white_jungle_item_monitor_runtime_data_texture_lists.inc"
    white_jungle_item_monitor_runtime_data_texture_lists_fields_0(&white_jungle_item_monitor_models_texture_list, &HUDItemIconTextures, &SnowPuffTextureList),
};

Reward white_jungle_item_monitor_runtime_data_reward_records[11] = {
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

#include "assets/stg10D/item_monitor.inc"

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

NJS_POINT3 white_jungle_item_monitor_collision_offset = {
    ASSET_ItemMonitorCollisionOffset
};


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
        if (white_jungle_item_monitor_runtime_data_reward_records[work->btimer].kind == 10)
            for (i = 0; i < 11; ++i)
                if (white_jungle_item_monitor_runtime_data_reward_records[i].kind == 7) {
                    work->btimer = i & 255;
                    break;
                }
    }
    CCL_Init(task, &white_jungle_item_monitor_runtime_data_collision_shapes, 1, 2);
    njPushMatrixEx();
    njUnitMatrix(0);
    njTranslateEx(&work->pos);
    njRotateY(0, work->ang.y);
    njRotateZ(0, work->ang.z);
    njCalcPoint(0, &white_jungle_item_monitor_collision_offset, &work->cwp->info[0].center);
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
                HUDItemIconAdd(player, white_jungle_item_monitor_runtime_data_reward_records[work->btimer].kind);
                white_jungle_item_monitor_runtime_data_reward_records[work->btimer].grant(tp, player);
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
        njSetTexture(&white_jungle_item_monitor_models_texture_list);
        njPushMatrixEx();
        njTranslateEx(&work->pos);
        njRotateY(0, work->ang.y);
        njRotateZ(0, work->ang.z);
        njScale(0, work->scl.z, work->scl.z, work->scl.z);
        njCnkCacheDrawModel(&white_jungle_item_monitor_models_chunk_model_3);
        njCnkCacheDrawModel(&white_jungle_item_monitor_models_chunk_model_2);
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
    if (white_jungle_item_monitor_runtime_data_reward_records[work->btimer].kind != 7) {
        offset.x = 0.0f;
        offset.y = 14.5f;
        offset.z = 0.0f;
        ProximityRewardDrawIcon(white_jungle_item_monitor_runtime_data_reward_records[work->btimer].kind, &offset,
                                (int)(182.04444885253906f * work->scl.y), 9.0f);
    }
    njSetTexture(&white_jungle_item_monitor_models_texture_list);
    if (work->scl.z > 1.0f)
        njCnkCacheDrawModel(&white_jungle_item_monitor_models_chunk_model_3);
    njCnkCacheDrawModel(&white_jungle_item_monitor_models_chunk_model_1);
    if (work->scl.z > 1.0f)
        njCnkCacheDrawModel(&white_jungle_item_monitor_models_chunk_model_2);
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


#include <common/floating_reward_callbacks.h>


#include <common/item_growth.h>

void AddScore(s32);
void GetBarrierP(s32);
GrowthNode *ItemGrowthCreateDefault(NJS_POINT3 *);

void GroundMonitorGiveBarrierAndScore(task *tp, s32 player)
{
    AddScore(200);
    GetBarrierP(player);
}


void GroundMonitorGrantGrowth(task *tp, s32 player)
{
    AddScore(200);
    ItemGrowthCreateDefault(& tp -> twp -> pos );
}


void AddMechHP(s32, f32);
void GetThunderBarrierP(s32);
void GetInvincibleBodyForAMomentP(s32);


void GroundMonitorGrantMechHP12(task *tp, s32 player)
{
    AddScore(200);
    AddMechHP(player, 12.0f);
}
void GroundMonitorGiveThunderBarrierAndScore(task *tp, s32 player)
{
    AddScore(200);
    GetThunderBarrierP(player);
}


/* Action 7 gives no additional reward. */
void GroundMonitorGrantNone(task *tp, s32 player)
{
}

void GroundMonitorGiveInvincibilityAndScore(task *tp, s32 player)
{
    AddScore(200);
    GetInvincibleBodyForAMomentP(player);
}
