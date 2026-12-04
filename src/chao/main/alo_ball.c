#include "assets/ChaoMain/alo_ball.inc"

#include "sa2b_types.h"
#include "samt/sonic/task.h"
#include "samt/sonic/task/taskwk.h"
#include "samt/sonic/c_colli.h"
extern BOOL CCL_HasHit(task *);
void ALO_BallStartCollision(task *tp)
{
    taskwk *work = tp->twp;
    switch ((u8)work->smode) {
    case 0:
        CCL_Enable(tp, 0);
        CCL_Enable(tp, 1);
        CCL_Disable(tp, 2);
        ++work->smode;
        break;
    default:
        break;
    }
    if (work->flag & 0x8000) {
        work->mode = 2;
        work->smode = 0;
    } else if (CCL_HasHit(tp)) {
        work->mode = 1;
        work->smode = 0;
    }
}

#include <include/chao/shared/alo_ball_models.h>
#include <sa2b_types.h>
#include <samt/sonic/chao/al_toy/alo_ball.h>
#include <samt/sonic/chao/al_stage.h>
#include "include/chao/shared/al_world.h"
#include "include/chao/shared/al_hold.h"
#include "include/chao/shared/al_control.h"
#include "include/chao/shared/al_misc.h"
#include "samt/sonic/chao/al_global.h"
#include "samt/sonic/c_colli.h"
#include "samt/sonic/move.h"
#include "samt/sonic/player.h"
#include "samt/shinobi/sg_maloc.h"
#include "samt/ninja/njdraw.h"
#include <stddef.h>

typedef struct {
    s32 floating;
    s32 moving;
} BALL_STATUS;
size_assert(BALL_WORK, 0x48);
size_assert(BALL_STATUS, 8);
static_assert(offsetof(BALL_WORK, axis) == 0xC);
static_assert(offsetof(BALL_WORK, mat) == 0x18);
extern BALL_STATUS alBallStatus;
task *alGardenBallTask;
extern s8 playerActiveStageLightIndex;
extern s8 defaultObjectLightIndex;
extern NJS_TEXLIST texlist_al_toy;
extern NJS_CNK_MODEL al_shadow_volume_root_model;
extern void njCnkDrawDirectObject(const NJS_CNK_OBJECT *);
extern s32 njCnkDrawModifierModel(const NJS_CNK_MODEL *);
extern void ApplyIndexedLight(s32);
extern s32 ObjectMovableInitialize(taskwk *, void *, s32);
extern void MOV_SetGravity(task *, f32);
extern void MOV_PreservePreviousPosition(task *);
extern s32 GetPlayerCharacter(s32);
extern void ALO_BallStartCollision(task *);

void ALO_BallCreate(const NJS_POINT3 *position, const NJS_VECTOR *velocity);
void ALO_Ball(task *tp);
void ALO_BallDestructor(task *tp);
void ALO_BallDisplayer(task *tp);
void ALO_BallExecutor(task *tp);
void ALO_BallHeldByChao(task *tp);
void ALO_BallHeldByPlayer(task *tp);
void ALO_BallMove(task *tp);

const CCL_INFO alo_ball_collision_shapes[3] = {ASSET_alo_ball_collision_shapes};

void ALO_BallMove(task *tp)
{
    u8 framePadding[8]; // stack padding
    taskwk *work = tp->twp;
    MOVE_WORK *move = GET_MOVE_WORK(tp);
    BALL_WORK *ball = (BALL_WORK *)tp->awp;
    NJS_VECTOR displacement;
    NJS_VECTOR normal;
    AL_IsMovable();
    switch (work->smode) {
    case 0:
        CCL_Enable(tp, 0);
        CCL_Enable(tp, 1);
        CCL_Disable(tp, 2);
        ++work->smode;
        break;
    }
    if (CCL_IsPushed(tp)) {
        f32 speed;
        f32 push;
        displacement.x = work->pos.x - move->PrePos.x;
        displacement.y = work->pos.y - move->PrePos.y;
        displacement.z = work->pos.z - move->PrePos.z;
        normal = displacement;
        if (njScalor(&normal) >= 0.01f)
            njUnitVector(&normal);
        speed = njInnerProduct(&normal, &move->Velo);
        push = njInnerProduct(&normal, &displacement);
        if (push > speed) {
            f32 force = 1.1f * (push - speed);
            if (AL_IsHitKindWithNum(tp, 1, 129)) {
                force *= 2.9f;
                move->Velo.y += 0.28f;
            }
            if (force > 1.0f)
                force = 1.0f;
            move->Velo.x += normal.x * force;
            move->Velo.y += normal.y * force;
            move->Velo.z += normal.z * force;
        }
    }
    if (move->WaterY + 1.5f > work->pos.y) {
        if (work->pos.y > move->WaterY - 1.5f)
            move->Acc.y += 0.6666667f * (-move->Gravity * (1.5f + (move->WaterY - work->pos.y)));
        else
            move->Acc.y += -2.0f * move->Gravity;
        move->Velo.x *= 0.975f;
        move->Velo.y *= 0.93f;
        move->Velo.z *= 0.975f;
        ball->RotSpd =
            (s32)(182.04444885253906 * (0.9599999785423279 * (0.0054931640625 * ball->RotSpd)));
        alBallStatus.floating = 1;
    }
    MOV_Control(tp);
    MOV_PreservePreviousPosition(tp);
    MOV_DetectCollision(tp);
    if (work->flag & 1) {
        move->Velo.x *= 0.99f;
        move->Velo.z *= 0.99f;
        if (njScalor(&move->Velo) > 0.0001f) {
            NJS_VECTOR axisUp = {0.0f, 1.0f, 0.0f};
            f32 projection;
            njOuterProduct(&axisUp, &move->Velo, &ball->axis);
            if (njScalor(&ball->axis) > 0.0f)
                njUnitVector(&ball->axis);
            else {
                ball->axis.x = 0.0f;
                ball->axis.y = 1.0f;
                ball->axis.z = 0.0f;
            }
            {
                NJS_VECTOR up = {0.0f, 1.0f, 0.0f};
                NJS_VECTOR horizontal;
                projection = njInnerProduct(&up, &move->Velo);
                up.x *= projection;
                up.y *= projection;
                up.z *= projection;
                horizontal.x = move->Velo.x - up.x;
                horizontal.y = move->Velo.y - up.y;
                horizontal.z = move->Velo.z - up.z;
                {
                    f32 speed = njScalor(&horizontal);
                    ball->RotSpd = (s32)(10430.38043493439 * (speed * ball->inv_radius));
                }
            }
        } else
            ball->RotSpd = 0;
    }
    if (ball->RotSpd) {
        NJS_MATRIX rotation;
        njUnitMatrix(&rotation);
        njRotate(&rotation, &ball->axis, ball->RotSpd);
        njMultiMatrix(&rotation, &ball->mat);
        njSetMatrix(&ball->mat, &rotation);
    }
    if (work->flag & 0x8000) {
        ball->RotSpd = 0;
        work->mode = 2;
        work->smode = 0;
    }
}

void ALO_BallHeldByPlayer(task *tp)
{
    taskwk *work = tp->twp;
    MOVE_WORK *move = GET_MOVE_WORK(tp);
    switch (work->smode) {
    case 0:
        CCL_Disable(tp, 0);
        CCL_Disable(tp, 1);
        CCL_Enable(tp, 2);
        move->AimAng.y = work->ang.y + playertwp[0]->ang.y;
        ALW_CommunicationOff(tp);
        ++work->smode;
        break;
    }
    work->ang.y = move->AimAng.y - playertwp[0]->ang.y;
    if (!(work->flag & 0x8000)) {
        move->Velo.x *= 0.4f;
        move->Velo.y *= 0.7f;
        move->Velo.z *= 0.4f;
        MOV_ClearAcc(tp);
        MOV_PreservePreviousPosition(tp);
        work->mode = 1;
        work->smode = 0;
    }
}

void ALO_BallHeldByChao(task *tp)
{
    taskwk *work = tp->twp;
    s32 command = ALW_ReceiveCommand(tp);
    switch (work->smode) {
    case 0:
        CCL_Disable(tp, 0);
        CCL_Disable(tp, 1);
        CCL_Disable(tp, 2);
        ++work->smode;
        work->wtimer = 0;
        break;
    }
    switch (command) {
    case ALW_CMD_EAT:
        if (work->wtimer++ > 180) {
            work->wtimer = 0;
            --work->btimer;
            if (work->btimer == 0) {
                ALW_SendCommand(tp, ALW_CMD_FINISH);
                FreeTask(tp);
            }
        }
        break;
    case ALW_CMD_CHANGE:
        work->mode = 1;
        work->smode = 0;
        break;
    }
    if (!AL_TraceHoldingPosition(tp)) {
        work->mode = 1;
        work->smode = 0;
    }
}

void ALO_BallExecutor(task *tp)
{
    taskwk *work = tp->twp;
    MOVE_WORK *move = GET_MOVE_WORK(tp);
    BALL_STATUS *status = &alBallStatus;
    status->floating = 0;
    move->Flag |= 4;
    switch (work->mode) {
    case 0:
        ALO_BallStartCollision(tp);
        break;
    case 1:
        ALO_BallMove(tp);
        break;
    case 2:
        ALO_BallHeldByPlayer(tp);
        break;
    case 3:
        ALO_BallHeldByChao(tp);
        break;
    }
    if (work->mode == 1) {
        if (njScalor(&move->Velo) > 0.4f)
            status->moving = 1;
        else
            status->moving = 0;
    } else
        status->moving = 0;
    CCL_Entry(tp);
}

// TODO: typed model-asset address loads differ from the original shared-base renderer.
void ALO_BallDisplayer(task *tp)
{
    taskwk *work = tp->twp;
    BALL_WORK *ball = (BALL_WORK *)tp->awp;
    BALL_GARDEN_MODELS *models = &ball_garden_models;
    if (AL_IsOnScreen2(tp, 2.0f, 0.0f)) {
        ApplyIndexedLight(playerActiveStageLightIndex);
        njPushMatrix(NULL);
        njTranslateV(NULL, &work->pos);
        if (work->flag & 0x8000)
            njTranslate(NULL, 0.0f, 0.4f, 0.0f);
        njPushMatrixEx();
        if (AL_IsHitKindWithNum(tp, 1, 150))
            OnControl3D(9216);
        njMultiMatrix(NULL, &ball->mat);
        switch (AL_GetStageNumber()) {
        case CHAO_STG_NEUT:
            njCnkDrawDirectObject(&models->neutral.draw.object);
            break;
        case CHAO_STG_HERO:
            njSetTexture(&texlist_al_toy);
            njCnkDrawDirectObject(&models->hero.draw.object);
            break;
        case CHAO_STG_DARK:
            njSetTexture(&texlist_al_toy);
            njCnkDrawDirectObject(&models->dark.draw.object);
            break;
        }
        OffControl3D(9216);
        njPopMatrixEx();
        if (GET_ALW_ENTRY_WORK(tp)->CamDist < ChaoGlobal.CamDistShadowCutLev2) {
            if (AL_IsHitKindWithNum(tp, 1, 150))
                njTranslate(NULL, 0.0f, -1.45f, 0.0f);
            else
                njTranslate(NULL, 0.0f, -1.0f, 0.0f);
            njScale(NULL, 1.8f, 0.7f, 1.8f);
            njCnkDrawModifierModel(&al_shadow_volume_root_model);
        }
        njPopMatrix(1);
        ApplyIndexedLight(defaultObjectLightIndex);
    }
}

void ALO_BallDestructor(task *tp)
{
    ALW_CancelEntry(tp);
}


void ALO_Ball(task *tp)
{
    taskwk *work = tp->twp;
    CCL_Init(tp, (CCL_INFO *)alo_ball_collision_shapes, 3, 5);
    ObjectMovableInitialize(work, GET_MOVE_WORK(tp), 10);
    tp->exec = ALO_BallExecutor;
    tp->dest = ALO_BallDestructor;
    tp->disp = ALO_BallDisplayer;
    work->mode = 1;
    work->smode = 0;
    ALW_Entry(ALW_CATEGORY_TOY, tp, ALW_KIND_BALL);
    alGardenBallTask = tp;
}

const char ALO_BallTaskName[] = {ASSET_ALO_BallTaskName};

void ALO_BallCreate(const NJS_POINT3 *position, const NJS_VECTOR *velocity)
{
    task *tp = CreateElementalTask(2, LEV_2, ALO_Ball, ALO_BallTaskName);
    taskwk *work = tp->twp;
    MOVE_WORK *move;
    BALL_WORK *ball;
    tp->awp = syCalloc(1, sizeof(BALL_WORK));
    ball = (BALL_WORK *)tp->awp;
    ball->inv_radius = 0.6666667f;
    ball->HeldAng = 0;
    ball->RotSpd = 0;
    ball->axis.x = 0.0f;
    ball->axis.y = 1.0f;
    ball->axis.z = 0.0f;
    njUnitMatrix(&ball->mat);
    move = MOV_Init(tp);
    work->pos = *position;
    move->Velo = *velocity;
    MOV_SetGravity(tp, -0.05f);
    move->Top = 1.5f;
    move->Bottom = -2.5f;
    move->BoundFloor = 0.85f;
    move->Offset.y = 1.0f;
    move->BoundFriction = 0.99f;
    if (GetPlayerCharacter(0) != 3)
        move->held_rotation = 3328;
    else
        move->held_rotation = -4864;
    MOV_PreservePreviousPosition(tp);
    alBallStatus.floating = 0;
}
