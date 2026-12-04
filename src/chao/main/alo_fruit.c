/** Garden fruit can roll loose, pass from the player to a Chao, and be eaten one bite at a time. */
#include "assets/ChaoMain/alo_fruit.inc"
#include <types.h>
#include <samt/core.h>
#include <samt/sonic/task.h>
#include <samt/sonic/chao/alo_fruit.h>
#include <samt/sonic/chao/al_world.h>
#include <samt/ninja/njmotion.h>
#include <samt/sonic/c_colli.h>
#include <include/chao/shared/al_world.h>
#include <include/chao/shared/al_parameter_extra.h>
#include <include/chao/shared/al_parameter_support.h>
#include <include/chao/shared/al_parameter_rest.h>
#include <samt/sonic/chao/al_global.h>
#include <samt/sonic/chao/chao.h>
#include <samt/sonic/move.h>
#include <samt/sonic/chao/al_emotion.h>
#include <include/chao/shared/al_hold.h>
#include <include/chao/shared/al_misc.h>
#include <include/chao/shared/al_draw.h>
#include <samt/sonic/player.h>
#include <samt/sonic/njctrl.h>
#include <samt/ninja/njdraw.h>
#include <samt/sonic/chao/al_garden_info.h>

s32 AL_GetFruitKind(task *tp);

typedef struct {
    u32 phase;
    u32 elapsed;
} FruitHeldTransition;
size_assert(FruitHeldTransition, 8);
size_assert(MOVE_WORK, 0x26C);
size_assert(ITEM_SAVE_INFO, 0x14);

void ALO_FruitHeldP(task *tp);

void ALO_FruitWaitOnGround(task *tp);

void AL_ApplyFruitGrowth(task *chao, u8 kind, s32 last);
CCL_INFO *CCL_GetInfo(task *, s32);
s32 ObjectMovableInitialize(taskwk *, void *, s32);
void MOV_SetGravity(task *, f32);
void MOV_PreservePreviousPosition(task *);
f32 AL_ScaleForPlayerCharacter(f32);
void njCnkDrawDirectObject(const NJS_CNK_OBJECT *);
s32 njCnkDrawModifierModel(const NJS_CNK_MODEL *);
void ApplyIndexedLight(s32);
void AL_ClearItemSaveInfo(ITEM_SAVE_INFO *);
void AL_ClearItemSaveInfoPtr(task *);
ITEM_SAVE_INFO *AL_GetItemSaveInfo(task *);
void ALO_FruitMove(task *);
void ALO_FruitHeldC(task *);
void ALO_FruitHeldByPlayer(task *);
extern const CCL_INFO alo_fruit_create_collision_shapes[3];
extern const char ALO_FruitExecutorTaskName[];

extern NJS_TEXLIST texlist_al_object;
extern NJS_CNK_OBJECT *al_fruit_objects[];
extern NJS_CNK_MODEL al_shadow_volume_root_model;
extern s8 playerActiveStageLightIndex;
extern s8 defaultObjectLightIndex;

static const float FruitShadowRadius = 0.24f;
static const float FruitCollisionRadiusPerBite = 0.5f;
static const float HeroFruitAlignmentDelta = 0.15f;
static const float DarkFruitAlignmentDelta = -0.15f;
/** Apply a bite's growth and experience, with extra maximum life for child Chao. */
void AL_ApplyFruitGrowth(task *chao, u8 kind, s32 last)
{
    if (chao) {
        if (GET_CHAOWK(chao)->pParamGC->type == 2) {
            AL_ParameterAddGrowth(chao, ChaoGlobal.FruitAddGrowthChild);
            AL_ParameterAddLife(chao, ChaoGlobal.FruitAddRecoverLife);
            AL_ParameterAddLifeMax(chao, ChaoGlobal.FruitAddLifeMax);
        } else {
            AL_ParameterAddGrowth(chao, ChaoGlobal.FruitAddGrowthAdult);
            AL_ParameterAddLife(chao, ChaoGlobal.FruitAddRecoverLife);
        }
        AL_ParameterGrow(chao, 3, kind, last);
    }
}

void ALO_FruitWaitOnGround(task *tp)
{
    taskwk *work = tp->twp;
    switch (work->smode) {
    case 0: {
        CCL_Enable(tp, 0);
        CCL_Enable(tp, 1);
        CCL_Disable(tp, 2);
        ++work->smode;
        break;
    }
    }
    if (work->flag & 0x8000) {
        work->mode = 3;
        work->smode = 0;
        return;
    }
    if (CCL_IsPushed(tp)) {
        work->mode = 2;
        work->smode = 0;
    }
    if (ALW_IsHeld(tp)) {
        work->mode = 4;
        work->smode = 0;
    }
}
/** Float or roll loose fruit until it settles, or transition to the current holder. */
void ALO_FruitMove(task *tp)
{
    u8 framePadding[8]; // stack padding
    taskwk *work;
    MOVE_WORK *move;
    work = tp->twp;
    move = GET_MOVE_WORK(tp);
    switch (work->smode) {
    case 0: {
        CCL_Enable(tp, 0);
        CCL_Enable(tp, 1);
        CCL_Disable(tp, 2);
        ++work->smode;
        work->wtimer = 0;
        break;
    }
    }
    AL_CalcWaterAction(tp, 2.5f);
    if (work->flag & 1) {
        NJS_VECTOR horizontal;
        horizontal.x = move->Velo.x;
        horizontal.y = 0.0f;
        horizontal.z = move->Velo.z;
        if (njScalor(&horizontal) < 0.01f) {
            if (work->wtimer++ > 30) {
                MOV_ClearVelo(tp);
                MOV_ClearAcc(tp);
                work->mode = 1;
                work->smode = 0;
            }
        } else
            work->wtimer = 0;
    }
    if (work->flag & 0x8000) {
        work->mode = 3;
        work->smode = 0;
    }
    if (ALW_IsHeld(tp)) {
        work->mode = 4;
        work->smode = 0;
    }
    MOV_Control(tp);
    MOV_DetectCollision(tp);
}
/** Let newly spawned fruit move briefly with its contact shapes disabled. */
void ALO_FruitHeldP(task *tp)
{
    taskwk *work = tp->twp;
    FruitHeldTransition transition;
    transition.phase = work->smode;
    switch (transition.phase) {
    case 0:
        CCL_Disable(tp, 0);
        CCL_Disable(tp, 1);
        CCL_Disable(tp, 2);
        ++work->smode;
        break;
    }
    MOV_Control(tp);
    MOV_DetectCollision(tp);
    transition.elapsed = work->wtimer++;
    if (transition.elapsed > 20) {
        work->mode = 2;
        work->smode = 0;
    }
}
/** Preserve fruit orientation in the player's grip and reward giving a whole fruit to a Chao. */
void ALO_FruitHeldByPlayer(task *tp)
{
    taskwk *work = tp->twp;
    MOVE_WORK *move = GET_MOVE_WORK(tp);
    switch (work->smode) {
    case 0: {
        CCL_Disable(tp, 0);
        CCL_Disable(tp, 1);
        CCL_Enable(tp, 2);
        move->AimAng.y = (s32)((u32)work->ang.y + (u32)playertwp[0]->ang.y);
        GET_MOVE_WORK(tp)->held_rotation = (s32)AL_ScaleForPlayerCharacter((f32)work->ang.z);
        ALW_CommunicationOff(tp);
        ++work->smode;
        break;
    }
    }
    work->ang.y = (s32)((u32)move->AimAng.y - (u32)playertwp[0]->ang.y);
    if (!(work->flag & 0x8000)) {
        if (ALW_IsHeld(tp)) {
            if (work->ang.z == 4) {
                ALW_ENTRY_WORK *entry = ALW_IsCommunicationEX(tp, ALW_CATEGORY_CHAO);
                if (entry) {
                    task *chao = entry->tp;
                    if (GET_CHAOWK(chao)->pParamGC->type == 2)
                        AL_ParameterAddUserLike(chao, ChaoGlobal.FruitAddUserLike,
                                                ChaoGlobal.FruitAddAttrChild);
                    else
                        AL_ParameterAddUserLike(chao, ChaoGlobal.FruitAddUserLike,
                                                ChaoGlobal.FruitAddAttrAdult);
                }
            }
            work->mode = 4;
            work->smode = 0;
        } else {
            work->mode = 2;
            work->smode = 0;
        }
    }
}
/** Consume timed bites and apply special fruit effects on the last bite before clearing the item. */
void ALO_FruitHeldC(task *tp)
{
    taskwk *work = tp->twp;
    s32 command = ALW_ReceiveCommand(tp);

    switch (work->smode) {
    case 0: {
        CCL_Enable(tp, 0);
        CCL_Disable(tp, 1);
        CCL_Disable(tp, 2);
        ++work->smode;
        work->wtimer = 0;
        break;
    }
    }

    switch (command) {
    case ALW_CMD_EAT:
        if (work->wtimer++ > 180) {
            ALW_ENTRY_WORK *entry = ALW_IsCommunicationEX(tp, ALW_CATEGORY_CHAO);
            work->wtimer = 0;
            --work->ang.z;
            if (entry)
                AL_ApplyFruitGrowth(entry->tp, (u8)work->ang.x, work->ang.z == 0);
            CCL_GetInfo(tp, 1)->a = FruitCollisionRadiusPerBite * work->ang.z;
            ALW_SetHeldRadius(tp, FruitCollisionRadiusPerBite * work->ang.z);
            if (work->ang.z == 0) {
                if (entry) {
                    task *chao = entry->tp;
                    switch (work->ang.x) {
                    case FRUIT_CHAO:
                        break;
                    case FRUIT_HERO:
                        AL_ParameterAddAPos(chao, HeroFruitAlignmentDelta);
                        break;
                    case FRUIT_DARK:
                        AL_ParameterAddAPos(chao, DarkFruitAlignmentDelta);
                        break;
                    case FRUIT_HEART:
                        AL_EmotionAdd(chao, EM_ST_BREED, 10000);
                        break;
                    }
                }
                ALW_SendCommand(tp, ALW_CMD_FINISH);
                if (AL_GetItemSaveInfo(tp)) {
                    AL_ClearItemSaveInfo(AL_GetItemSaveInfo(tp));
                    AL_ClearItemSaveInfoPtr(tp);
                }
                FreeTask(tp);
                /* FreeTask queues deletion; original continues through hold handling. */
            }
        }
        break;
    }

    if (work->flag & 0x8000) {
        ALW_SendCommand(tp, ALW_CMD_BYE);
        ALW_CommunicationOff(tp);
        work->mode = 3;
        work->smode = 0;
    }
    if (!AL_TraceHoldingPosition(tp)) {
        work->mode = 2;
        work->smode = 0;
    }
}

void ALO_FruitExecutor(task *tp)
{
    taskwk *work = tp->twp;
    switch (work->mode) {
    case 1:
        ALO_FruitWaitOnGround(tp);
        break;
    case 0:
        ALO_FruitHeldP(tp);
        break;
    case 2:
        ALO_FruitMove(tp);
        break;
    case 3:
        ALO_FruitHeldByPlayer(tp);
        break;
    case 4:
        ALO_FruitHeldC(tp);
        break;
    }
    MOV_PreservePreviousPosition(tp);
    CCL_Entry(tp);
    al_draw_2(&work->pos, FruitShadowRadius);
}
/** Shrink the fruit and its shadow according to the number of bites left. */
void ALO_FruitDisplayer(task *tp)
{
    taskwk *work = tp->twp;
    f32 scale;
    if (!AL_IsOnScreen2(tp, 2.5f, 2.0f))
        return;
    scale = 0.3f * work->ang.z + 0.3f;
    if (work->ang.x == FRUIT_SIKAKU)
        scale *= 0.8f;
    scale *= 0.8f;
    ApplyIndexedLight(playerActiveStageLightIndex);
    njSetTexture(&texlist_al_object);
    njPushMatrix(NULL);
    njTranslate(NULL, work->pos.x, work->pos.y, work->pos.z);
    if (work->flag & 0x8000)
        njTranslate(NULL, 0.0f, 0.4f,
                    0.0f);
    else
        njTranslate(NULL, 0.0f,
                    0.55f * scale + 0.8f,
                    0.0f);
    if (work->ang.z > 0) {
        njRotateY(NULL, work->ang.y);
        njPushMatrixEx();
        njScale(NULL, scale, scale, scale);
        if (AL_IsHitKindWithNum(tp, 1, 150))
            OnControl3D(0x2400);
        njCnkDrawDirectObject(al_fruit_objects[work->ang.x]);
        OffControl3D(0x2400);
        njPopMatrixEx();
        /* Original BGE skips unordered too: the shadow is drawn only for LT. */
        if (((ALW_ENTRY_WORK *)tp->fwp)->CamDist < ChaoGlobal.CamDistShadowCutLev2) {
            if (AL_IsHitKindWithNum(tp, 1, 150))
                njTranslate(NULL, 0.0f, (-1.85f),
                            0.0f);
            else
                njTranslate(NULL, 0.0f, (-1.0f),
                            0.0f);
            njScale(NULL, scale, 0.7f, scale);
            njCnkDrawModifierModel(&al_shadow_volume_root_model);
        }
    }
    njPopMatrix(1);
    ApplyIndexedLight(defaultObjectLightIndex);
}

void ALO_FruitDestructor(task *tp)
{
    ALW_CancelEntry(tp);
}

/** Spawn fruit with four bites or restore the remaining bites from its item record. */
task *ALO_FruitCreate(eFRUIT_KIND kind, NJS_POINT3 *position, s32 yaw, NJS_VECTOR *velocity,
                      ITEM_SAVE_INFO *save)
{
    task *tp = CreateElementalTask(2, LEV_4, ALO_FruitExecutor, ALO_FruitExecutorTaskName);
    taskwk *work;
    MOVE_WORK *move;
    tp->dest = ALO_FruitDestructor;
    tp->disp = ALO_FruitDisplayer;
    work = tp->twp;
    CCL_Init(tp, (CCL_INFO *)alo_fruit_create_collision_shapes, 3, 5);
    move = MOV_Init(tp);
    ObjectMovableInitialize(work, GET_MOVE_WORK(tp), 10);
    work->pos = *position;
    work->ang.y = yaw;
    if (velocity)
        move->Velo = *velocity;
    work->ang.x = kind;
    MOV_SetGravity(tp, (-0.05f));
    move->Offset.y = 3.0f;
    move->BoundFloor = 0.65f;
    move->BoundFriction = 0.7f;
    work->mode = 0;
    work->smode = 0;
    if (save) {
        if (save->kind == -1)
            save->status = 4;
        save->kind = (s16)kind;
        work->ang.z = save->status;
    } else
        work->ang.z = 4;
    ALW_Entry2(ALW_CATEGORY_FRUIT, tp, (u16)kind, save);
    ALW_SetHeldOffset(tp, 1.0f);
    ALW_SetHeldRadius(tp, 2.0f);
    return tp;
}

s32 AL_GetFruitKind(task *tp)
{
    return tp->twp->ang.x;
}

const CCL_INFO alo_fruit_create_collision_shapes[3] = {ASSET_alo_fruit_create_collision_shapes};
const char ALO_FruitExecutorTaskName[] = {ASSET_ALO_FruitExecutorTaskName};
