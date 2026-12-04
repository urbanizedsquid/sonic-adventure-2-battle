


#include "assets/stg32D/item_monitor.inc"





/** Stage item boxes can stand alone or belong to a breakable parent, with the same reward and break animation. */
#include <common/item_monitor.h>
#include <sa2b_types.h>
#include <samt/sonic/task.h>
int32_t CheckRangeOut(task *);
#include <samt/sonic/c_colli.h>

extern Reward MeteorHerdItemMonitorActionsRewardValues[11];
extern CCL_INFO MeteorHerdItemMonitorCollision ;
extern NJS_POINT3 MeteorHerdItemMonitorCollisionOffset ;
extern NJS_CNK_MODEL MeteorHerdItemMonitorModel0 ;
extern NJS_CNK_MODEL MeteorHerdItemMonitorModel1 ;
extern NJS_CNK_MODEL MeteorHerdItemMonitorModel2 ;
extern NJS_TEXLIST MeteorHerdItemMonitorTextures ;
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
        if (MeteorHerdItemMonitorActionsRewardValues[work->btimer].kind == 10)
            for (i = 0; i < 11; ++i)
                if (MeteorHerdItemMonitorActionsRewardValues[i].kind == 7) {
                    work->btimer = i & 255;
                    break;
                }
    }
    CCL_Init(task, &MeteorHerdItemMonitorCollision, 1, 2);
    njPushMatrixEx();
    njUnitMatrix(0);
    njTranslateEx(&work->pos);
    njRotateY(0, work->ang.y);
    njRotateZ(0, work->ang.z);
    njCalcPoint(0, &MeteorHerdItemMonitorCollisionOffset, &work->cwp->info[0].center);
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
                HUDItemIconAdd(player, MeteorHerdItemMonitorActionsRewardValues[work->btimer].kind);
                MeteorHerdItemMonitorActionsRewardValues[work->btimer].grant(task, player);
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
        njSetTexture(&MeteorHerdItemMonitorTextures);
        njPushMatrixEx();
        njTranslateEx(&work->pos);
        njRotateY(0, work->ang.y);
        njRotateZ(0, work->ang.z);
        njScale(0, work->scl.z, work->scl.z, work->scl.z);
        njCnkCacheDrawModel(&MeteorHerdItemMonitorModel0);
        njCnkCacheDrawModel(&MeteorHerdItemMonitorModel1);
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
    if (MeteorHerdItemMonitorActionsRewardValues[work->btimer].kind != 7) {
        offset.x = 0.0f;
        offset.y = 14.5f;
        offset.z = 0.0f;
        ProximityRewardDrawIcon(MeteorHerdItemMonitorActionsRewardValues[work->btimer].kind, &offset,
                                (int)(182.04444885253906f * work->scl.y), 9.0f);
    }
    njSetTexture(&MeteorHerdItemMonitorTextures);
    if (work->scl.z > 1.0f)
        njCnkCacheDrawModel(&MeteorHerdItemMonitorModel0);
    njCnkCacheDrawModel(&MeteorHerdItemMonitorModel2);
    if (work->scl.z > 1.0f)
        njCnkCacheDrawModel(&MeteorHerdItemMonitorModel1);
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




NJS_POINT3 MeteorHerdItemMonitorCollisionOffset = {
ASSET_MeteorHerdItemMonitorCollisionOffset
};
