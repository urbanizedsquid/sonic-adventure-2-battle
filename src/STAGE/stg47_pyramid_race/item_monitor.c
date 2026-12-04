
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

extern NJS_POINT3 ShortPyramid2pItemMonitorCollisionOffset ;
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








#include "assets/stg47D/item_monitor.inc"

#include <common/item_monitor.h>

#include "src/STAGE/stg47_pyramid_race/assets/item_monitor_reward_settings.inc"


/** Stage item boxes can stand alone or belong to a breakable parent, with the same reward and break animation. */
#include <common/item_monitor.h>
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





/** Restore the monitor's persistent break state and choose its item from the placement. */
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
        if (short_pyramid_2p_item_monitor_reward_settings_reward_values[work->btimer].kind == 10)
            for (i = 0; i < 11; ++i)
                if (short_pyramid_2p_item_monitor_reward_settings_reward_values[i].kind == 7) {
                    work->btimer = i & 255;
                    break;
                }
    }
    CCL_Init(task, &ShortPyramid2pItemMonitorCollision, 1, 2);
    njPushMatrixEx();
    njUnitMatrix(0);
    njTranslateEx(&work->pos);
    njRotateY(0, work->ang.y);
    njRotateZ(0, work->ang.z);
    njCalcPoint(0, &ShortPyramid2pItemMonitorCollisionOffset, &work->cwp->info[0].center);
    njPopMatrixEx();
    CCL_CalcRange(task);
    EnemyAllocWork(task);
    task->dest = ItemMonitorDestroy;
    task->disp = ItemMonitorDrawBase;
    task->disp_sort = ItemMonitorDrawOverlay;
}
/** Spin up the reward icon before making the monitor interactive, skipping the delay during time stop. */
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
/** Resolve the attacker from contact or a projectile hit, then award the item and mark the box broken. */
void ItemMonitorCollect(Task *task)

{

    Vector impulse;
    unsigned char unusedBelow[12]; // stack padding
    Task *hit = 0;
    Work *work = task->twp;
    int player;
    Heap *heap = MONITOR_ENEMY(task);

    if (((work->flag & 4) && heap->damager != -1) || (hit = CCL_IsHitPlayer(task)) ||
        (hit = CCL_GetBulletHitTask(task))) {

        if (!hit || (player = IsThisTaskPlayer(hit)) < 0)
            player = heap->damager;

        if (player >= 0) {

            if (!(playerpwp[player]->item & 0x4000)) {
                HUDItemIconAdd(player, short_pyramid_2p_item_monitor_reward_settings_reward_values[work->btimer].kind);
                short_pyramid_2p_item_monitor_reward_settings_reward_values[work->btimer].grant(task, player);
                EnemyBounceAttackingPlayer(player);
            }

            work->mode = 3;
            impulse.x = 0.0f;
            impulse.y = 0.1f;
            impulse.z = 0.0f;
            ItemBoxCreateSnowParticle(&work->pos, &impulse, 6.0f);
            SE_Call(0x800D, 0, 0, 0);
            SetPlayerRumble(player, 1, 48, 0);

            if (task->ocp)
                SetBroken(task);
            if (work->smode && task->ptp->ocp)
                SetBroken(task->ptp);
        }
    }

    if (work->mode != 3)
        CCL_Entry(task);
    if (!sa2GameState.timeStopMask)
        work->scl.y += 5.0f;
}

void ItemMonitorStartBreak(Task *task)
{
     task ->twp->mode = 4;
}

/** Finish the break animation, removing the monitor's parent when it belongs to a container. */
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
    if (short_pyramid_2p_item_monitor_reward_settings_reward_values[work->btimer].kind != 7) {
        offset.x = 0.0f;
        offset.y = 14.5f;
        offset.z = 0.0f;
        ProximityRewardDrawIcon(short_pyramid_2p_item_monitor_reward_settings_reward_values[work->btimer].kind, &offset,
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


void ItemMonitorGrantRing10(Task *task, ItemMonitorRewardPlayer player)
{
    AddScore(100);
    AddNumRing(player, 10);
    AddMechHP(player, 0.5f);
}

void ItemMonitorGrantLife(Task *task, ItemMonitorRewardPlayer player)
{
    AddScore(200);
    AddPlayerLives(player, 1);
    if (task->twp->smode)
        SetFlag0x20(task->ptp);
    else
        SetFlag0x20(task);
}

void ItemMonitorGrantRing5(Task *task, ItemMonitorRewardPlayer player)
{
    AddScore(50);
    AddNumRing(player, 5);
    AddMechHP(player, 0.25f);
}

void ItemMonitorGrantSpeedUp(Task *task, ItemMonitorRewardPlayer player)
{
    AddScore(200);
    CreatePlayerSpeedUp(player);
}


void ItemMonitorGrantRing20(Task *task, ItemMonitorRewardPlayer player)
{
    AddScore(200);
    AddNumRing(player, 20);
    AddMechHP(player, 1.0f);
}



NJS_POINT3 ShortPyramid2pItemMonitorCollisionOffset = {
ASSET_ShortPyramid2pItemMonitorCollisionOffset
};
