/** Loose garden seeds can roll on the ground or pass between the player and a Chao. */
#include "assets/ChaoMain/alo_seed.inc"
#include <include/chao/shared/al_behavior.h>
#include <samt/sonic/move.h>
#include <sa2b_types.h>

#include <include/chao/shared/al_world.h>

#include <include/chao/shared/al_hold.h>

#include <samt/sonic/c_colli.h>

#include <include/chao/shared/al_misc.h>

#include <include/chao/shared/al_garden_info.h>

#include <samt/sonic/chao/al_global.h>

#include <samt/sonic/player.h>

#include <samt/sonic/njctrl.h>

#include <samt/ninja/njdraw.h>

#include <stddef.h>

typedef char SeedOffset[(offsetof(MOVE_WORK, Offset) + offsetof(NJS_VECTOR, y) == 0xAC) ? 1 : -1];

typedef char SeedShadow[(offsetof(CHAO_GLOBAL, CamDistShadowCutLev1) == 0x70) ? 1 : -1];

task *ALO_SeedCreate(s32, NJS_POINT3 *, Angle, NJS_VECTOR *, ITEM_SAVE_INFO *);

void ALO_SeedExecutor_Destroy(task *);
void ALO_SeedExecutor_Display(task *);
void ALO_SeedExecutor(task *);

void ALO_SeedHeldByChao(task *);
void ALO_SeedHeldByPlayer(task *);
void ALO_SeedMoveOnSpawn(task *);
void ALO_SeedMoveOnGround(task *);

extern void ALO_SeedWaitOnGround(task *);
extern s32 ObjectMovableInitialize(taskwk *, void *, s32);
extern void MOV_SetGravity(task *, f32);
extern f32 AL_ScaleForPlayerCharacter(f32);
extern void saCnkDrawModel(NJS_CNK_MODEL *);
extern s32 njCnkDrawModifierModel(const NJS_CNK_MODEL *);
extern void ApplyIndexedLight(s32);
extern void al_draw_2(const NJS_POINT3 *, f32);
extern s8 playerActiveStageLightIndex;
extern s8 defaultObjectLightIndex;
extern NJS_CNK_OBJECT *al_seed_objects[7];
extern NJS_TEXLIST texlist_al_object;
extern NJS_CNK_MODEL al_shadow_volume_root_model;
extern const CCL_INFO alo_seed_create_collision_shapes[3];
extern const char ALO_SeedExecutorTaskName[];
extern const f32 chao_seed_gravity;
extern const f32 chao_seed_move_offset_y;
extern const f32 chao_seed_floor_response_and_shadow_y_scale;
extern const f32 chaoSeedHeldRotationScale;

extern const f32 chao_seed_held_offset;
extern const f32 chao_seed_held_radius;
extern const f32 chao_seed_visibility_radius_and_model_scale;
extern const f32 alo_seed_executor_display_float_one;

extern const f32 alo_seed_float_zero;
extern const f32 chao_seed_flagged_draw_y_offset;
extern const f32 chao_seed_shadow_horizontal_scale;
extern const f32 chao_seed_shadow_y_offset;

#include <samt/sonic/task.h>

extern const f32 alo_seed_float_zero;


void ALO_SeedMoveOnGround(task *tp);
void ALO_SeedMoveOnSpawn(task *tp);
void ALO_SeedHeldByPlayer(task *tp);
void ALO_SeedHeldByChao(task *tp);
void ALO_SeedExecutor(task *tp);
void ALO_SeedExecutor_Display(task *tp);
void ALO_SeedExecutor_Destroy(task *tp);
task *ALO_SeedCreate(s32 kind, NJS_POINT3 *position, Angle yaw, NJS_VECTOR *velocity,
                     ITEM_SAVE_INFO *save);

void ALO_SeedWaitOnGround(task *tp)
{
    taskwk *twp = tp->twp;
    switch ((u8)twp->smode) {
    case 0:
        CCL_Enable(tp, 0);
        CCL_Enable(tp, 1);
        CCL_Disable(tp, 2);
        ++twp->smode;
        break;
    }
    if (twp->flag & 0x8000) {
        twp->mode = 3;
        twp->smode = 0;
    } else if (CCL_IsPushed(tp)) {
        twp->mode = 2;
        twp->smode = 0;
    }
}
/** Return the seed to its waiting state after it stays almost still on the floor. */
void ALO_SeedMoveOnGround(task *tp)
{
    taskwk **taskWorkSlot = &tp->twp;
    taskwk *work = *taskWorkSlot;
    MOVE_WORK *move = GET_MOVE_WORK(tp);
    switch (work->smode) {
    case 0:
        CCL_Enable(tp, 0);
        CCL_Enable(tp, 1);
        CCL_Disable(tp, 2);
        ++work->smode;
        work->wtimer = 0;
        break;
    }
    MOV_Control(tp);
    MOV_DetectCollision(tp);
    if (work->flag & 1) {
        NJS_VECTOR horizontal;
        horizontal.x = move->Velo.x;
        horizontal.y = alo_seed_float_zero;
        horizontal.z = move->Velo.z;
        if (njScalor(&horizontal) < 0.01f) {
            if (work->wtimer++ > 30) {
                MOV_ClearVelo(tp);
                MOV_ClearAcc(tp);
                work->mode = 1;
                work->smode = 0;
            } else
                work->wtimer = 0;
        }
    }
    if (work->flag & 0x8000) {
        work->mode = 3;
        work->smode = 0;
    }
}
/** Let a newly spawned seed move briefly before enabling its usual contact shapes. */
void ALO_SeedMoveOnSpawn(task *tp)
{
    taskwk **taskWorkSlot = &tp->twp;
    taskwk *work = *taskWorkSlot;
    switch (work->smode) {
    case 0:
        CCL_Disable(tp, 0);
        CCL_Disable(tp, 1);
        CCL_Disable(tp, 2);
        ++work->smode;
        break;
    }
    MOV_Control(tp);
    MOV_DetectCollision(tp);
    {
        u16 *timer = &work->wtimer;
        if ((*timer)++ > 30) {
            work->mode = 2;
            work->smode = 0;
        }
    }
}
/** Keep the seed oriented relative to the player and detect a handoff to a Chao. */
void ALO_SeedHeldByPlayer(task *tp)
{
    taskwk *work = tp->twp;
    MOVE_WORK *move = GET_MOVE_WORK(tp);
    switch (work->smode) {
    case 0:
        CCL_Disable(tp, 0);
        CCL_Disable(tp, 1);
        CCL_Enable(tp, 2);
        move->AimAng.y = (Angle)((u32)work->ang.y + (u32)playertwp[0]->ang.y);
        ALW_CommunicationOff(tp);
        ++work->smode;
        break;
    }
    work->ang.y = (Angle)((u32)move->AimAng.y - (u32)playertwp[0]->ang.y);
    if (!(work->flag & 0x8000)) {
        if (ALW_IsHeld(tp)) {
            work->mode = 4;
            work->smode = 0;
        } else {
            work->mode = 2;
            work->smode = 0;
        }
    }
}
/** Follow the Chao's grip until the seed is dropped or the player takes it. */
void ALO_SeedHeldByChao(task *tp)
{
    taskwk **taskWorkSlot = &tp->twp;
    taskwk *work = *taskWorkSlot;
    ALW_ReceiveCommand(tp);
    switch (work->smode) {
    case 0:
        CCL_Enable(tp, 0);
        CCL_Disable(tp, 1);
        CCL_Disable(tp, 2);
        ++work->smode;
        work->wtimer = 0;
        break;
    }
    {
        s16 *contactFlags = &work->flag;
        if (*contactFlags & 0x8000) {
            ALW_CommunicationOff(tp);
            work->mode = 3;
            work->smode = 0;
        }
    }
    if (!AL_TraceHoldingPosition(tp)) {
        work->mode = 2;
        work->smode = 0;
    }
}

void ALO_SeedExecutor(task *tp)
{
    taskwk *work = tp->twp;
    switch (work->mode) {
    case 1:
        ALO_SeedWaitOnGround(tp);
        break;
    case 0:
        ALO_SeedMoveOnSpawn(tp);
        break;
    case 2:
        ALO_SeedMoveOnGround(tp);
        break;
    case 3:
        ALO_SeedHeldByPlayer(tp);
        break;
    case 4:
        ALO_SeedHeldByChao(tp);
        break;
    }
    CCL_Entry(tp);
    al_draw_2(&work->pos, 0.08f);
}

void ALO_SeedExecutor_Display(task *tp)
{
    taskwk *work = tp->twp;
    if (!AL_IsOnScreen2(tp, chao_seed_visibility_radius_and_model_scale,
                        alo_seed_executor_display_float_one))
        return;
    ApplyIndexedLight(playerActiveStageLightIndex);
    njSetTexture(&texlist_al_object);
    njPushMatrix(NULL);
    if (work->flag & 0x8000)
        njTranslate(NULL, alo_seed_float_zero, chao_seed_flagged_draw_y_offset,
                    alo_seed_float_zero);
    njTranslateEx(&work->pos);
    njRotateY(NULL, work->ang.y);
    njScale(NULL, chao_seed_visibility_radius_and_model_scale, chao_seed_visibility_radius_and_model_scale,
            chao_seed_visibility_radius_and_model_scale);
    OnControl3D(0x2400);
    saCnkDrawModel(al_seed_objects[work->ang.x]->model);
    OffControl3D(0x2400);
    if (((ALW_ENTRY_WORK *)tp->fwp)->CamDist < ChaoGlobal.CamDistShadowCutLev1) {
        njScale(NULL, chao_seed_shadow_horizontal_scale, chao_seed_floor_response_and_shadow_y_scale,
                chao_seed_shadow_horizontal_scale);
        njTranslate(NULL, alo_seed_float_zero, chao_seed_shadow_y_offset,
                    alo_seed_float_zero);
        njCnkDrawModifierModel(&al_shadow_volume_root_model);
    }
    njPopMatrix(1);
    ApplyIndexedLight(defaultObjectLightIndex);
}

void ALO_SeedExecutor_Destroy(task *tp)
{
    ALW_CancelEntry(tp);
}

/** Spawn a loose seed and attach its item record when it must persist with the garden. */
task *ALO_SeedCreate(s32 kind, NJS_POINT3 *position, Angle yaw, NJS_VECTOR *velocity,
                     ITEM_SAVE_INFO *save)
{
    task *tp = CreateElementalTask(2, 2, ALO_SeedExecutor, ALO_SeedExecutorTaskName);
    taskwk *work = tp->twp;
    MOVE_WORK *move = MOV_Init(tp);
    work->pos = *position;
    if (velocity)
        move->Velo = *velocity;
    work->ang.x = kind;
    MOV_SetGravity(tp, chao_seed_gravity);
    move->Offset.y = chao_seed_move_offset_y;
    move->BoundFloor = chao_seed_floor_response_and_shadow_y_scale;
    move->BoundFriction = chao_seed_floor_response_and_shadow_y_scale;
    move->held_rotation = (s32)AL_ScaleForPlayerCharacter(chaoSeedHeldRotationScale);
    CCL_Init(tp, (CCL_INFO *)alo_seed_create_collision_shapes, 3, 5);
    ObjectMovableInitialize(work, GET_MOVE_WORK(tp), 10);
    tp->dest = ALO_SeedExecutor_Destroy;
    tp->disp = ALO_SeedExecutor_Display;
    work->mode = 0;
    work->smode = 0;
    if (save)
        save->kind = (s16)kind;
    ALW_Entry2(7, tp, 0, save);
    ALW_SetHeldOffset(tp, chao_seed_held_offset);
    ALW_SetHeldRadius(tp, chao_seed_held_radius);
    return tp;
}

const CCL_INFO alo_seed_create_collision_shapes[3] = {ASSET_alo_seed_create_collision_shapes};
const char ALO_SeedExecutorTaskName[] = {ASSET_ALO_SeedExecutorTaskName};
const f32 chao_seed_gravity = ASSET_lbl_60_rodata_89AC;
const f32 chao_seed_move_offset_y = ASSET_lbl_60_rodata_89B0;
const f32 chao_seed_floor_response_and_shadow_y_scale = ASSET_lbl_60_rodata_89B4;
const f32 chaoSeedHeldRotationScale = ASSET_chaoSeedHeldRotationScale;
const f32 chao_seed_held_offset = ASSET_lbl_60_rodata_89BC;
const f32 chao_seed_held_radius = ASSET_lbl_60_rodata_89C0;
const f32 chao_seed_visibility_radius_and_model_scale = ASSET_lbl_60_rodata_89C4;
const f32 alo_seed_executor_display_float_one = ASSET_alo_seed_executor_display_float_one;
const f32 alo_seed_float_zero = ASSET_alo_seed_float_zero;
const f32 chao_seed_flagged_draw_y_offset =
    ASSET_lbl_60_rodata_89D0;
const f32 chao_seed_shadow_horizontal_scale = ASSET_lbl_60_rodata_89D4;
const f32 chao_seed_shadow_y_offset = ASSET_lbl_60_rodata_89D8;
