#include "assets/ChaoMain/al_minimal.inc"

#pragma defer_codegen off
#include <include/chao/shared/al_minimal_create_local.h>
#include <include/chao/shared/al_minimal_walk.h>

task_exec task_exec_table[21] = {
    MinimalFreeWalk, MinimalFreeWalk, MinimalFreeWalk, MinimalFreeWalk, MinimalFreeWalk,
    MinimalFreeWalk, MinimalFreeWalk, MinimalFreeWalk, MinimalFreeWalk, MinimalFreeWalk,
    MinimalFreeWalk, MinimalFreeWalk, MinimalFreeWalk, MinimalFreeWalk, MinimalFreeWalk,
    MinimalFreeWalk, MinimalFreeWalk, MinimalFreeWalk, MinimalFreeWalk, MinimalFreeWalk,
    MinimalFreeWalk,
};

MOTION_TABLE InitMtnTable[4] = {
#include "assets/ChaoMain/InitMtnTable.inc"
    {InitMtnTable_fields_0(NULL)},
    {InitMtnTable_fields_1(NULL)},
    {InitMtnTable_fields_2(NULL)},
    {InitMtnTable_fields_3(NULL)},
};

#include <stdlib.h>
#include <samt/sonic/chao/alo_chaosdrive.h>
extern const NJS_VECTOR alMinimalManagerLaunchVector;
void item_stock_hold(s32);
s32 Extra_Get(s32);
void AL_ItemCreateManagerExecutor(task *);

#include <include/chao/shared/al_chao_info.h>
#include <samt/sonic/chao/al_gene.h>
#include <samt/sonic/chao/al_egg.h>
#include <samt/sonic/chao/alo_fruit.h>
#include <samt/sonic/chao/alo_obake_head.h>
extern const NJS_VECTOR alItemManagerLaunchVector;
extern SAlItem gAlItemHaveList[6];
task *ALO_SeedCreate(s32, NJS_POINT3 *, Angle, NJS_VECTOR *, ITEM_SAVE_INFO *);

void AL_CreateMinimalCreateManager(void)
{
    task *tp = CreateElementalTask(2, LEV_2, AL_MinimalCreateManagerExecutor,
                                   AL_MinimalCreateManagerExecutorTaskName);
    if (tp) {
        tp->twp->ang.x = gAlItemHaveNum;
    }
}

void AL_MinimalCreateManagerExecutor(task *tp)
{
    taskwk *work = tp->twp;
    u16 timer;
    item_stock_hold(0);
    timer = work->wtimer++;
    if (timer > 15) {
        taskwk *player = playertwp[0];
        NJS_POINT3 position;
        NJS_VECTOR initial = alMinimalManagerLaunchVector;
        NJS_VECTOR velocity;
        Angle direction;
        s32 kind;
        work->wtimer = 0;
        position.x = player->pos.x;
        position.y = chaoSmallAnimalSpawnOffsetY + player->pos.y;
        position.z = player->pos.z;
        initial.y *= chaoSmallAnimalLaunchVerticalVariation *
                         -(chaoSmallAnimalLaunchRandUnitScale * (f32)rand() -
                           al_minimal_launch_tuning_float_half) +
                     chaoSmallAnimalLaunchVerticalBaseScale;
        initial.z *= al_minimal_launch_tuning_float_quarter *
                         -(chaoSmallAnimalLaunchRandUnitScale * (f32)rand() -
                           al_minimal_launch_tuning_float_half) +
                     chaoSmallAnimalLaunchForwardBaseScale;
        njPushMatrix(&nj_unit_matrix);
        direction =
            (Angle)(0x4000U - (u32)player->ang.y +
                    (u32)(s32)(chaoSmallAnimalLaunchYawAngleScale *
                               (chaoSmallAnimalLaunchYawVariation *
                                -(chaoSmallAnimalLaunchRandUnitScale * (f32)rand() -
                                  al_minimal_launch_tuning_float_half))));
        njRotateY(NULL, direction);
        njCalcVector(NULL, &initial, &velocity);
        njPopMatrixEx();
        kind = Extra_Get(0);
        if (kind < 0)
            tp->exec = AL_ItemCreateManagerExecutor;
        else if (kind < 21) {
            ITEM_SAVE_INFO *save = AL_GetNewItemSaveInfo(2);
            AL_MinimalCreate((s8)kind, &position, player->ang.y, &velocity, save);
        } else if (kind < 25) {
            ITEM_SAVE_INFO *save = AL_GetNewItemSaveInfo(2);
            ALO_ChaosDriveCreate((u8)(kind - 21), &position, &velocity, save);
        }
    }
}

void AL_ItemCreateManagerExecutor(task *tp)
{
    taskwk *work = tp->twp;
    taskwk *queueWork = work;
    u16 timer = work->wtimer++;
    if (timer > 15) {
        taskwk *player = playertwp[0];
        NJS_POINT3 position;
        NJS_VECTOR initial = alItemManagerLaunchVector;
        NJS_VECTOR velocity;
        Angle direction;
        work->wtimer = 0;
        position.x = player->pos.x;
        position.y = chaoSmallAnimalSpawnOffsetY + player->pos.y;
        position.z = player->pos.z;
        initial.y *= chaoSmallAnimalLaunchVerticalVariation *
                         -(chaoSmallAnimalLaunchRandUnitScale * (f32)rand() -
                           al_minimal_launch_tuning_float_half) +
                     chaoSmallAnimalLaunchVerticalBaseScale;
        initial.z *= al_minimal_launch_tuning_float_quarter *
                         -(chaoSmallAnimalLaunchRandUnitScale * (f32)rand() -
                           al_minimal_launch_tuning_float_half) +
                     chaoSmallAnimalLaunchForwardBaseScale;
        njPushMatrix(&nj_unit_matrix);
        direction =
            (Angle)(0x4000U - (u32)player->ang.y +
                    (u32)(s32)(chaoSmallAnimalLaunchYawAngleScale *
                               (chaoSmallAnimalLaunchYawVariation *
                                -(chaoSmallAnimalLaunchRandUnitScale * (f32)rand() -
                                  al_minimal_launch_tuning_float_half))));
        njRotateY(NULL, direction);
        njCalcVector(NULL, &initial, &velocity);
        njPopMatrixEx();
        if (work->ang.x > 0) {
            s32 kind;
            s32 index;
            s32 blocked;
            s32 category;
            work->ang.x = (Angle)((u32)queueWork->ang.x - 1);
            index = work->ang.x;
            gAlItemHaveNum = (s32)((u32)gAlItemHaveNum - 1);
            blocked = 0;
            category = gAlItemHaveList[(u32)index].mCategory;
            kind = gAlItemHaveList[(u32)index].mId;
            switch (category) {
            case 1:
                if (AL_GetCurrGardenChaoCount() < 8) {
                    CHAO_SAVE_INFO *parameter = AL_AllocGardenChaoSaveInfo();
                    AL_GENE gene;
                    task *egg;
                    AL_GeneCreate(&gene);
                    gene.EggColor = (s8)kind;
                    if (parameter)
                        egg = CreateEgg(&gene, &parameter->param, 0, &position, 3);
                    else
                        egg = CreateEgg(&gene, NULL, 0, &position, 3);
                    if (egg)
                        MOV_SetVelo(egg, &velocity);
                    gAlItemHaveList[(u32)index].mCategory = -1;
                } else {
                    blocked = 1;
                    gAlItemHaveNum = (s32)((u32)gAlItemHaveNum + 1);
                }
                break;
            case 3: {
                ALO_FruitCreate((eFRUIT_KIND)kind, &position, playertwp[0]->ang.y, &velocity,
                                AL_GetNewItemSaveInfo(3));
                gAlItemHaveList[(u32)index].mCategory = -1;
                break;
            }
            case 7: {
                ALO_SeedCreate(kind, &position, playertwp[0]->ang.y, &velocity,
                               AL_GetNewItemSaveInfo(7));
                gAlItemHaveList[(u32)index].mCategory = -1;
                break;
            }
            case 9: {
                ALO_ObakeHeadCreate((eHEAD_PARTS)kind, &position, playertwp[0]->ang.y, &velocity,
                                    AL_GetNewItemSaveInfo(9));
                gAlItemHaveList[(u32)index].mCategory = -1;
                break;
            }
            }
            if (!blocked) {
                s32 end = gAlItemHaveNum;
                if (index != end) {
                    s32 i;
                    for (i = index; i < end; ++i)
                        gAlItemHaveList[i] = gAlItemHaveList[i + 1];
                    gAlItemHaveList[i].mCategory = -1;
                }
            }
        } else
            FreeTask(tp);
    }
}

task *AL_MinimalCreate(s8 kind, const NJS_POINT3 *position, Angle yaw, const NJS_VECTOR *velocity,
                       ITEM_SAVE_INFO *save)
{
    MINIMAL_WORK *work;
    task *tp = CreateElementalTask(0, LEV_2, AL_MinimalExecutor, AL_MinimalExecutorTaskName);
    MOVE_WORK *move;
    tp->twp = syCalloc(1, sizeof(MINIMAL_WORK));
    work = GET_MINIMAL_WORK(tp);
    AL_InitMinimalMotionTable(work->MtnTable, kind);
    if (kind == 17)
        work->MtnTable[0] = work->MtnTable[1];
    MotionInit(&work->MtnCtrl, work->MtnTable);
    SetMotionLink(&work->MtnCtrl, 1);
    move = MOV_Init(tp);
    work->pos = *position;
    work->ang.y = yaw;
    move->Velo = *velocity;
    work->btimer = (u8)kind;
    work->RangeOutTimer = 200;
    CCL_Init(tp, (CCL_INFO *)alm_colli_info, 3, 5);
    ObjectMovableInitialize((taskwk *)work, GET_MOVE_WORK(tp), 10);
    tp->dest = AL_MinimalDestructor;
    tp->disp = AL_MinimalDisplayer;
    work->mode = 0;
    work->smode = 0;
    move->Offset.y = al_minimal_launch_tuning_float_half;
    MOV_SetGravity(tp, chaoSmallAnimalGravity);
    move->Top = chaoSmallAnimalCollisionTop;
    move->Bottom = chaoSmallAnimalCollisionBottom;
    move->BoundFloor = chaoSmallAnimalFloorBounce;
    move->BoundFriction = chaoSmallAnimalBounceFriction;
    move->held_rotation = (s32)AL_ScaleForPlayerCharacter(chaoSmallAnimalHeldRotationBase);
    MOV_PreservePreviousPosition(tp);
    if (save)
        save->kind = kind;
    ALW_Entry2(2, tp, kind, save);
    ALW_SetHeldOffset(tp, chaoSmallAnimalHeldOffset);
    ALW_SetHeldRadius(tp, chaoSmallAnimalHeldRadius);
    return tp;
}

void AL_InitMinimalMotionTable(MOTION_TABLE *table, s32 kind)
{
    njMemCopy(table, InitMtnTable, 4 * sizeof(MOTION_TABLE));
    table[0].pMotion = pMotionMinimalWait[kind];
    table[1].pMotion = pMotionMinimalWalk[kind];
    table[2].pMotion = pMotionMinimalHug[kind];
    table[3].pMotion = pMotionMinimalFly[kind];
}

void AL_MinimalExecutor(task *tp)
{
    MINIMAL_WORK *work = GET_MINIMAL_WORK(tp);
    switch (work->mode) {
    case 0:
        task_exec_table[work->btimer](tp);
        break;
    case 1:
        MinimalHeldByPlayer(tp);
        break;
    case 2:
        MinimalHeldByChao(tp);
        break;
    }
    MOV_PreservePreviousPosition(tp);
    MotionControl(&work->MtnCtrl);
    if (work->mode == 3)
        FreeTask(tp);
    else
        switch (work->mode) {
        case 0:
        case 1:
            CCL_Entry(tp);
            break;
        default:
            CCL_ClearInfo(tp);
            break;
        }
    al_draw_2(&work->pos, chaoSmallAnimalShadowRadius);
}

void AL_MinimalDestructor(task *tp)
{
    tp->awp = NULL;
    ALW_CancelEntry(tp);
}

void AL_MinimalDisplayer(task *tp)
{
    taskwk **taskWorkSlot = &tp->twp;
    taskwk *taskWork = *taskWorkSlot;
    MINIMAL_WORK *work = (MINIMAL_WORK *)taskWork;
    f32 scale = al_minimal_displayer_float_one;
    if (!AL_IsOnScreen2(tp, chaoSmallAnimalCullRadius, al_minimal_displayer_float_two)) {
        if (work->CaptureFlag) {
            work->RangeOutTimer = (s32)((u32)work->RangeOutTimer - 1);
            if (work->RangeOutTimer <= 0) {
                work->mode = 3;
                work->smode = 0;
            }
        }
    } else {
        f32 offset;
        work->RangeOutTimer = 200;
        if (work->flag & 0x8000)
            offset = chaoSmallAnimalAlternateModelOffsetY;
        else
            offset = al_minimal_displayer_float_minus_one;
        ApplyIndexedLight((s8)playerActiveStageLightIndex[0]);
        njSetTexture(&texlist_al_minimal_tex);
        njPushMatrix(NULL);
        njTranslate(NULL, work->pos.x, work->pos.y, work->pos.z);
        njTranslate(NULL, al_minimal_displayer_float_zero, offset, al_minimal_displayer_float_zero);
        njRotateY(NULL, work->ang.y);
        njPushMatrixEx();
        njScale(NULL, scale, scale, scale);
        if (AL_IsHitKindWithNum(tp, 1, 0x96))
            OnControl3D(0x2400);
        DrawChunkMotionControlAlternate(alMinimalObjectsByKind[work->btimer], &work->MtnCtrl);
        OffControl3D(0x2400);
        njPopMatrixEx();
        if (((ALW_ENTRY_WORK *)tp->fwp)->CamDist < ChaoGlobal.CamDistShadowCutLev2) {
            if (AL_IsHitKindWithNum(tp, 1, 0x96))
                njTranslate(NULL, al_minimal_displayer_float_zero, chaoSmallAnimalModifierShadowHitOffsetY,
                            al_minimal_displayer_float_zero);
            else
                njTranslate(NULL, al_minimal_displayer_float_zero,
                            al_minimal_launch_tuning_float_half, al_minimal_displayer_float_zero);
            njCnkDrawModifierModel(&al_shadow_volume_root_model);
        }
        njPopMatrix(1);
        ApplyIndexedLight((s8)defaultObjectLightIndex);
    }
}

void MinimalHeldByChao(task *tp)
{
    taskwk **taskWorkSlot = &tp->twp;
    taskwk *taskWork = *taskWorkSlot;
    MINIMAL_WORK *work = (MINIMAL_WORK *)taskWork;
    MINIMAL_WORK *current;
    ALW_ReceiveCommand(tp);
    current = GET_MINIMAL_WORK(tp);
    switch ((u8)work->smode) {
    case 0: {
        ALW_ENTRY_WORK *entry;
        CCL_Disable(tp, 0);
        CCL_Disable(tp, 1);
        CCL_Disable(tp, 2);
        work->smode = (s8)((u8)work->smode + 1);
        work->wtimer = 0;
        SetMotionLinkStep(&current->MtnCtrl, 2, 15);
        entry = ALW_IsCommunicationEX(tp, 0);
        if (entry && entry->tp)
            ALW_LockOn(tp, entry->tp);
    } break;
    }
    ALW_TurnToLockOn(tp, 0x200);
    if (!AL_TraceHoldingPosition(tp)) {
        current->CaptureFlag = 1;
        if (AL_GetItemSaveInfo(tp)) {
            AL_ClearItemSaveInfo(AL_GetItemSaveInfo(tp));
            AL_ClearItemSaveInfoPtr(tp);
        }
        work->flag = (s16)(work->flag & ~0x240);
        CCL_Disable(tp, 0);
        CCL_Disable(tp, 2);
        work->mode = 0;
        work->smode = 0;
    }
}

void MinimalHeldByPlayer(task *object)
{
    MINIMAL_WORK *work = GET_MINIMAL_WORK(object);
    MOVE_WORK *move = GET_MOVE_WORK(object);
    task *tp = object;
    switch ((u8)work->smode) {
    case 0: {
        CCL_Disable(tp, 0);
        CCL_Disable(tp, 1);
        CCL_Enable(tp, 2);
        move->AimAng.y = (Angle)((u32)work->ang.y + (u32)playertwp[0]->ang.y);
        ALW_CommunicationOff(tp);
        SetMotionLinkStep(&work->MtnCtrl, 2, 15);
        work->smode = (s8)((u8)work->smode + 1);
        break;
    }
    }
    work->ang.y = (Angle)((u32)move->AimAng.y - (u32)playertwp[0]->ang.y);
    move->AimAng.y = AdjustAngle(move->AimAng.y, 0x4000, 0xC00);
    if (!(work->flag & 0x8000)) {
        if (ALW_IsHeld(tp)) {
            work->mode = 2;
            work->smode = 0;
            return;
        }
        move = GET_MOVE_WORK(tp);
        work->mode = 0;
        work->smode = 0;
        move->Velo.x = move->Velo.x * chaoSmallAnimalReleaseHorizontalSpeedScale;
        move->Velo.y = move->Velo.y * al_minimal_launch_tuning_float_half;
        move->Velo.z = move->Velo.z * chaoSmallAnimalReleaseHorizontalSpeedScale;
        MOV_ClearAcc(tp);
    }
}

#include <types.h>

const char AL_MinimalExecutorTaskName[] = {ASSET_AL_MinimalExecutorTaskName};
const f32 chaoSmallAnimalGravity = ASSET_lbl_60_rodata_5E8C;
const f32 chaoSmallAnimalCollisionTop = ASSET_lbl_60_rodata_5E90;
const f32 chaoSmallAnimalCollisionBottom = ASSET_lbl_60_rodata_5E94;
const f32 chaoSmallAnimalFloorBounce = ASSET_lbl_60_rodata_5E98;
const f32 chaoSmallAnimalBounceFriction = ASSET_lbl_60_rodata_5E9C;
const f32 chaoSmallAnimalHeldRotationBase = ASSET_lbl_60_rodata_5EA0;
const f32 chaoSmallAnimalHeldOffset = ASSET_chaoSmallAnimalHeldOffset;
const f32 chaoSmallAnimalHeldRadius = ASSET_lbl_60_rodata_5EA8;
const f32 chaoSmallAnimalShadowRadius = ASSET_lbl_60_rodata_5EAC;

#include "sa2b_types.h"

const f32 al_minimal_displayer_float_one = ASSET_al_minimal_displayer_float_one;
const f32 chaoSmallAnimalCullRadius = ASSET_lbl_60_rodata_5EB4;

const f32 al_minimal_displayer_float_two = ASSET_al_minimal_displayer_float_two;
const f32 chaoSmallAnimalAlternateModelOffsetY = ASSET_lbl_60_rodata_5EBC;
const f32 al_minimal_displayer_float_minus_one = ASSET_al_minimal_displayer_float_minus_one;
const f32 al_minimal_displayer_float_zero = ASSET_al_minimal_displayer_float_zero;
const f32 chaoSmallAnimalModifierShadowHitOffsetY = ASSET_lbl_60_rodata_5EC8;
const f32 chaoSmallAnimalReleaseHorizontalSpeedScale = ASSET_lbl_60_rodata_5ECC;
const f32 al_calc_water_action_float_two = ASSET_al_calc_water_action_float_two;
const f32 al_minimal_float_one = ASSET_al_minimal_float_one;
