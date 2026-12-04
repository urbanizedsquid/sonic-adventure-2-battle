#include "assets/ChaoMain/alo_chaosdrive.inc"

#include <include/chao/shared/alo_chaosdrive.h>
#include <include/chao/shared/al_trail.h>
#include <include/chao/shared/al_hold.h>
#include <include/chao/shared/al_world.h>
#include <samt/sonic/chao/al_garden_info.h>
#include <samt/sonic/c_colli.h>
#include <samt/sonic/move.h>
#include <samt/shinobi/sg_maloc.h>
#include <stddef.h>

typedef struct {
    taskwk base;
    u8 kind;
    Angle pulseAngle;
    u32 driveAnimationWord;
    Angle bobAngle;
    s32 stopped;
    u32 preTrailWorkWord;
    AL_TRAIL_BUFFER *trail;
    AL_TRAIL_BUFFER *trail2;
    s32 restTimer;
} CHAOS_DRIVE_WORK;

typedef struct {
    f32 launchSpeedParameters[3];
    Angle spinSpeed;
    Angle tiltAngle;
    Angle pulseSpeed;
    f32 pulseAndTravelParameters[5];
    f32 liftStrength;
    f32 liftOffset;
    f32 liftWave;
} CHAOS_DRIVE_PARAM;

float fabsf(float value);

extern AL_TRAIL_STYLE chaosDriveTrailStyle;
extern NJS_CNK_OBJECT *chaosDriveModels[4];
extern CHAOS_DRIVE_PARAM chaosDriveParameters;
extern const CCL_INFO chaosDriveCollisionShapes[3];
extern const char ALO_ChaosDriveExecutorTaskName[];
extern const f32 chao_chaos_drive_gravity;
extern const f32 chao_chaos_drive_move_offset_y;
extern const f32 chao_chaos_drive_bottom_y;
extern const f32 alo_chaos_drive_create_float_half;
extern const f32 chao_chaos_drive_side_extent;
extern const f32 chao_chaos_drive_base_scale_and_push_gain;
extern const f32 chao_chaos_drive_held_offset;
extern const f32 chao_chaos_drive_held_radius;
extern const f32 chao_chaos_drive_trail_view_depth_limit;
extern const f32 chao_chaos_drive_flagged_draw_height;
extern const f32 alo_chaosdrive_float_zero;
extern const f32 chao_chaos_drive_model_minimum_scale;
extern const f32 chao_chaos_drive_shrink_step_and_shadow_size;
extern const f32 chao_chaos_drive_missing_ground_height;
extern const f32 chaosDriveGroundBobLiftBias;
extern const f32 chao_chaos_drive_horizontal_damping;
extern const f32 chao_chaos_drive_vertical_damping;
extern const f32 chao_chaos_drive_motion_epsilon;
extern NJS_TEXLIST chaosDriveTextures;
extern s8 playerActiveStageLightIndex;
extern s8 defaultObjectLightIndex;
#include <OBJECT/phase_particle/gc/player.h>

f32 AL_ScaleForPlayerCharacter(f32 range);
void MOV_SetGravity(task *tp, f32 gravity);
void MOV_PreservePreviousPosition(task *tp);
void ObjectMovableInitialize(taskwk *work, MOVE_WORK *move, s32 mode);
void ApplyIndexedLight(s32 light);
void constant_material_set(f32 a, f32 r, f32 g, f32 b);
void njCnkDrawCachedObject(const NJS_CNK_OBJECT *object);
void al_draw_2(const NJS_POINT3 *position, f32 scale);
ITEM_SAVE_INFO *AL_GetItemSaveInfo(task *tp);
void AL_ClearItemSaveInfo(ITEM_SAVE_INFO *info);
void AL_ClearItemSaveInfoPtr(task *tp);
void ALO_ChaosDriveShrinkAndFree(task *tp);
void ALO_ChaosDriveHeldByChao(task *tp);
void ALO_ChaosDriveHeldByPlayer(task *tp);
void ALO_ChaosDriveMoveOnGround(task *tp);
void ALO_ChaosDriveWaitOnGround(task *tp);

size_assert(CHAOS_DRIVE_WORK, 0x54);
size_assert(AL_TRAIL_STYLE, 0x1C);
size_assert(CHAOS_DRIVE_PARAM, 0x38);
static_assert(offsetof(CHAOS_DRIVE_WORK, kind) == 0x30);
static_assert(offsetof(CHAOS_DRIVE_WORK, pulseAngle) == 0x34);
static_assert(offsetof(CHAOS_DRIVE_WORK, bobAngle) == 0x3C);
static_assert(offsetof(CHAOS_DRIVE_WORK, stopped) == 0x40);
static_assert(offsetof(CHAOS_DRIVE_WORK, trail) == 0x48);
static_assert(offsetof(CHAOS_DRIVE_WORK, trail2) == 0x4C);
static_assert(offsetof(CHAOS_DRIVE_WORK, restTimer) == 0x50);
static_assert(offsetof(AL_TRAIL_STYLE, startColor) == 0x0C);
static_assert(offsetof(AL_TRAIL_STYLE, endColor) == 0x10);
size_assert(chaosDriveModels, 0x10);
static_assert(offsetof(CHAOS_DRIVE_PARAM, spinSpeed) == 0x0C);
static_assert(offsetof(CHAOS_DRIVE_PARAM, pulseSpeed) == 0x14);
static_assert(offsetof(CHAOS_DRIVE_PARAM, liftStrength) == 0x2C);
static_assert(offsetof(MOVE_WORK, AimAng.y) == 0x1C);
static_assert(offsetof(MOVE_WORK, held_rotation) == 0x30);
static_assert(offsetof(MOVE_WORK, Flag) == 0x40);
static_assert(offsetof(MOVE_WORK, PrePos) == 0x60);
static_assert(offsetof(MOVE_WORK, Offset.y) == 0xAC);
static_assert(offsetof(MOVE_WORK, Side) == 0xB8);
static_assert(offsetof(MOVE_WORK, BottomY) == 0xD8);
static_assert(offsetof(MOVE_WORK, Shadow.hit[XYZS_ASS_YL].onpos) == 0x13C);

void ALO_ChaosDriveWaitOnGround(task *tp)
{
    CHAOS_DRIVE_WORK *work = (CHAOS_DRIVE_WORK *)tp->twp;
    switch (work->base.smode) {
    case 0:
        CCL_Enable(tp, 0);
        CCL_Enable(tp, 1);
        CCL_Disable(tp, 2);
        ++work->base.smode;
        break;
    }
    if (work->base.flag & 0x8000) {
        work->base.mode = 2;
        work->base.smode = 0;
    } else if (CCL_IsPushed(tp)) {
        work->base.mode = 1;
        work->base.smode = 0;
    }
}

void ALO_ChaosDriveMoveOnGround(task *tp)
{
    CHAOS_DRIVE_WORK *work = (CHAOS_DRIVE_WORK *)tp->twp;
    MOVE_WORK *move = GET_MOVE_WORK(tp);
    CHAOS_DRIVE_PARAM *param = &chaosDriveParameters;
    const f32 *horizontalDamping;
    NJS_VECTOR displacement;
    NJS_VECTOR direction;
    f32 height;
    NJS_VECTOR horizontal;
    switch (work->base.smode) {
    case 0:
        CCL_Enable(tp, 0);
        CCL_Enable(tp, 1);
        CCL_Disable(tp, 2);
        work->restTimer = 0;
        ++work->base.smode;
        break;
    }
    MOV_Control(tp);
    MOV_PreservePreviousPosition(tp);
    if (!work->stopped) MOV_DetectCollision(tp);
    if (chao_chaos_drive_missing_ground_height == move->Shadow.hit[XYZS_ASS_YL].onpos) {
        height = alo_chaosdrive_float_zero;
        move->Flag |= 0x408;
        move->Flag &= ~0x800;
    } else height = work->base.pos.y - move->Shadow.hit[XYZS_ASS_YL].onpos;
    move->Acc.y += param->liftStrength / (param->liftOffset + height);
    move->Acc.y += param->liftWave * (chaosDriveGroundBobLiftBias + njSin(work->bobAngle));
    horizontalDamping = &chao_chaos_drive_horizontal_damping;
    move->Velo.x *= *horizontalDamping;
    move->Velo.y *= chao_chaos_drive_vertical_damping;
    move->Velo.z *= *horizontalDamping;
    if (work->base.flag & 0x8000) {
        work->base.mode = 2;
        work->base.smode = 0;
    } else {
        if (CCL_IsPushed(tp)) {
            f32 speed;
            f32 pushed;
            displacement.x = work->base.pos.x - move->PrePos.x;
            displacement.y = work->base.pos.y - move->PrePos.y;
            displacement.z = work->base.pos.z - move->PrePos.z;
            direction = displacement;
            if (njScalor(&direction) >= chao_chaos_drive_motion_epsilon) njUnitVector(&direction);
            speed = njInnerProduct(&direction, &move->Velo);
            pushed = njInnerProduct(&direction, &displacement);
            if (pushed > speed) {
                f32 impulse = chao_chaos_drive_base_scale_and_push_gain * (pushed - speed);
                move->Velo.x += direction.x * impulse;
                move->Velo.y += direction.y * impulse;
                move->Velo.z += direction.z * impulse;
            }
        }
        horizontal.x = move->Velo.x;
        horizontal.y = alo_chaosdrive_float_zero;
        horizontal.z = move->Velo.z;
        if (!work->stopped) {
            if (njScalor(&horizontal) < chao_chaos_drive_motion_epsilon) {
                if (work->restTimer++ > 120) work->stopped = 1;
            }
        } else if (njScalor(&horizontal) > alo_chaosdrive_float_zero) {
            work->stopped = 0;
            work->restTimer = 0;
        }
    }
}

void ALO_ChaosDriveHeldByPlayer(task *tp)
{
    CHAOS_DRIVE_WORK *work = (CHAOS_DRIVE_WORK *)tp->twp;
    MOVE_WORK *move = GET_MOVE_WORK(tp);
    switch (work->base.smode) {
    case 0:
        CCL_Disable(tp, 0);
        CCL_Disable(tp, 1);
        CCL_Enable(tp, 2);
        move->AimAng.y = (Angle)((u32)work->base.ang.y + (u32)playertwp[0]->ang.y);
        ALW_CommunicationOff(tp);
        ++work->base.smode;
        break;
    }
    work->base.ang.y = (Angle)((u32)move->AimAng.y - (u32)playertwp[0]->ang.y);
    if (!(work->base.flag & 0x8000)) {
        if (ALW_IsHeld(tp)) {
            work->base.mode = 3;
            work->base.smode = 0;
        } else {
            work->base.mode = 1;
            work->base.smode = 0;
            work->stopped = 0;
        }
    }
}

void ALO_ChaosDriveHeldByChao(task *tp)
{
    CHAOS_DRIVE_WORK *work = (CHAOS_DRIVE_WORK *)tp->twp;
    s32 command = ALW_ReceiveCommand(tp);
    switch (work->base.smode) {
    case 0:
        CCL_Disable(tp, 0);
        CCL_Disable(tp, 1);
        CCL_Disable(tp, 2);
        ++work->base.smode;
        work->base.wtimer = 0;
        break;
    }
    switch (command) {
    case ALW_CMD_EAT:
        if (work->base.wtimer++ > 180) work->base.wtimer = 0;
        break;
    }
    if (!AL_TraceHoldingPosition(tp)) {
        if (AL_GetItemSaveInfo(tp)) {
            AL_ClearItemSaveInfo(AL_GetItemSaveInfo(tp));
            AL_ClearItemSaveInfoPtr(tp);
        }
        work->base.mode = 4;
        work->base.smode = 0;
    }
}

void ALO_ChaosDriveShrinkAndFree(task *tp)
{
    CHAOS_DRIVE_WORK *work = (CHAOS_DRIVE_WORK *)tp->twp;
    ALW_ReceiveCommand(tp);

    switch (work->base.smode) {
    case 0:
        CCL_Disable(tp, 0);
        CCL_Disable(tp, 1);
        CCL_Disable(tp, 2);
        ++work->base.smode;
        work->base.wtimer = 0;
        break;
    }

    {
        const f32 *minimumScale = &alo_chaosdrive_float_zero;
        const f32 shrinkRate = chao_chaos_drive_shrink_step_and_shadow_size;
        f32 nextScale = work->base.scl.x - shrinkRate;

        work->base.scl.x = nextScale;
        if (work->base.scl.x < *minimumScale) {
            work->base.scl.x = *minimumScale;
            FreeTask(tp);
        }
    }
}

void ALO_ChaosDriveExecutor(task *tp)
{
    CHAOS_DRIVE_WORK *work = (CHAOS_DRIVE_WORK *)tp->twp;
    CHAOS_DRIVE_PARAM *param;
    switch (work->base.mode) {
    case 0: ALO_ChaosDriveWaitOnGround(tp);
    break;
    case 1: ALO_ChaosDriveMoveOnGround(tp);
    break;
    case 2: ALO_ChaosDriveHeldByPlayer(tp);
    break;
    case 3: ALO_ChaosDriveHeldByChao(tp);
    break;
    case 4: ALO_ChaosDriveShrinkAndFree(tp);
    break;
    }
    param = &chaosDriveParameters;
    work->base.ang.y = (Angle)((u32)work->base.ang.y + (u32)param->spinSpeed);
    work->pulseAngle = (Angle)((u32)work->pulseAngle + (u32)param->pulseSpeed);
    work->bobAngle = (Angle)((u32)work->bobAngle + 0x180U);
    CCL_Entry(tp);
    al_draw_2(&work->base.pos, chao_chaos_drive_shrink_step_and_shadow_size);
}

void ALO_ChaosDriveDisp(task *tp)
{
    CHAOS_DRIVE_WORK *work = (CHAOS_DRIVE_WORK *)tp->twp;
    f32 scale;
    f32 height;
    if (work->base.flag & 0x8000) height = chao_chaos_drive_flagged_draw_height;
    else height = alo_chaosdrive_float_zero;
    njDisableFog();
    gjSetFog();
    /* Both discarded phase samples are present in the Original. */
    njCos(work->pulseAngle);
    njCos(work->pulseAngle);
    ApplyIndexedLight(playerActiveStageLightIndex);
    njSetTexture(&chaosDriveTextures);
    njPushMatrixEx();
    njTranslate(NULL, work->base.pos.x, work->base.pos.y + height, work->base.pos.z);
    constant_material_set(alo_chaosdrive_float_zero, alo_chaosdrive_float_zero, alo_chaosdrive_float_zero, alo_chaosdrive_float_zero);
    __njColorBlendingMode(0, 8);
    __njColorBlendingMode(1, 6);
    if (!(work->base.flag & 0x8000)) {
        scale = work->base.scl.x;
        if (scale > chao_chaos_drive_model_minimum_scale) {
            njRotateY(NULL, work->base.ang.y);
            njPushMatrixEx();
            njRotateX(NULL, 0x1555);
            njRotateY(NULL, work->base.ang.y >> 1);
            njScale(NULL, scale, scale, scale);
            { NJS_CNK_OBJECT *model;
            u32 modelIndex;
            modelIndex = work->kind;
            model = chaosDriveModels[modelIndex];
            njCnkDrawCachedObject(model); }
            njPopMatrixEx();
        }
    } else {
        njRotateY(NULL, work->base.ang.y);
        njScale(NULL, chao_chaos_drive_base_scale_and_push_gain, chao_chaos_drive_base_scale_and_push_gain, chao_chaos_drive_base_scale_and_push_gain);
        { NJS_CNK_OBJECT *model;
        u32 modelIndex;
        modelIndex = work->kind;
        model = chaosDriveModels[modelIndex];
        njCnkDrawCachedObject(model); }
    }
    njPopMatrix(1);
    njEnableFog();
    gjSetFog();
    ApplyIndexedLight(defaultObjectLightIndex);
}

void ALO_ChaosDriveDispDely(task *tp)
{
    u8 stackPadding[16]; // stack padding
    CHAOS_DRIVE_WORK *work = (CHAOS_DRIVE_WORK *)tp->twp;
    NJS_POINT3 view;
    njDisableFog();
    gjSetFog();
    njCalcPoint(NULL, &work->base.pos, &view);
    if (fabsf(view.z) < chao_chaos_drive_trail_view_depth_limit) {
        __njColorBlendingMode(0, 8);
        __njColorBlendingMode(1, 10);
        switch (work->kind) {
        case 0: chaosDriveTrailStyle.startColor = 0x30FFFF00;
        chaosDriveTrailStyle.endColor = 0x02FFFF00;
        break;
        case 1: chaosDriveTrailStyle.startColor = 0x3033FF33;
        chaosDriveTrailStyle.endColor = 0x0233FF33;
        break;
        case 2: chaosDriveTrailStyle.startColor = 0x30FF3333;
        chaosDriveTrailStyle.endColor = 0x02FF3333;
        break;
        case 3: chaosDriveTrailStyle.startColor = 0x30C02222;
        chaosDriveTrailStyle.endColor = 0x02C02222;
        break;
        }
        AL_TrailDraw(&chaosDriveTrailStyle, work->trail, &work->base.pos);
        __njColorBlendingMode(0, 8);
        __njColorBlendingMode(1, 6);
    }
    njEnableFog();
    gjSetFog();
}

void ALO_ChaosDriveDest(task *tp)
{
    CHAOS_DRIVE_WORK *work = (CHAOS_DRIVE_WORK *)tp->twp;
    if (work->trail) {
        AL_TrailFree(&chaosDriveTrailStyle, work->trail);
        work->trail = NULL;
    }
    if (work->trail2) {
        AL_TrailFree(&chaosDriveTrailStyle, work->trail2);
        work->trail2 = NULL;
    }
    ALW_CancelEntry(tp);
}

task *ALO_ChaosDriveCreate(s32 kind, const NJS_POINT3 *position,
    const NJS_VECTOR *velocity, ITEM_SAVE_INFO *saveInfo)
{
    task *tp = CreateElementalTask(0, LEV_2, ALO_ChaosDriveExecutor, ALO_ChaosDriveExecutorTaskName);
    CHAOS_DRIVE_WORK *work;
    MOVE_WORK *move;
    tp->dest = ALO_ChaosDriveDest;
    tp->disp = ALO_ChaosDriveDisp;
    tp->disp_dely = ALO_ChaosDriveDispDely;
    work = syCalloc(1, sizeof(*work));
    tp->twp = (taskwk *)work;
    move = MOV_Init(tp);
    MOV_SetGravity(tp, chao_chaos_drive_gravity);
    move->Offset.y = chao_chaos_drive_move_offset_y;
    move->BottomY = chao_chaos_drive_bottom_y;
    move->held_rotation = (s32)AL_ScaleForPlayerCharacter(alo_chaos_drive_create_float_half);
    work->base.pos = *position;
    move->Velo = *velocity;
    move->Side = chao_chaos_drive_side_extent;
    work->base.scl.x = chao_chaos_drive_base_scale_and_push_gain;
    CCL_Init(tp, (CCL_INFO *)chaosDriveCollisionShapes, 3, 5);
    ObjectMovableInitialize(&work->base, GET_MOVE_WORK(tp), 10);
    work->base.mode = 1;
    work->base.smode = 0;
    if (saveInfo) saveInfo->kind = (u8)kind + 21;
    ALW_Entry2(ALW_CATEGORY_MINIMAL, tp, ALW_KIND_CDR, saveInfo);
    work->base.btimer = kind + 21;
    work->kind = kind;
    work->trail = AL_TrailReservePoints(&chaosDriveTrailStyle, 8);
    work->trail2 = AL_TrailReservePoints(&chaosDriveTrailStyle, 8);
    ALW_SetHeldOffset(tp, chao_chaos_drive_held_offset);
    ALW_SetHeldRadius(tp, chao_chaos_drive_held_radius);
    return tp;
}

size_assert(CHAOS_DRIVE_PARAM, 0x38);
CHAOS_DRIVE_PARAM chaosDriveParameters = {
ASSET_chaosDriveParameters
};

const CCL_INFO chaosDriveCollisionShapes[3] = {
ASSET_chaosDriveCollisionShapes
};

const char ALO_ChaosDriveExecutorTaskName[] = {
ASSET_ALO_ChaosDriveExecutorTaskName
};

const f32 chao_chaos_drive_gravity =
ASSET_lbl_60_rodata_82F8
;
const f32 chao_chaos_drive_move_offset_y =
ASSET_lbl_60_rodata_82FC
;
const f32 chao_chaos_drive_bottom_y =
ASSET_lbl_60_rodata_8300
;
const f32 alo_chaos_drive_create_float_half =
ASSET_alo_chaos_drive_create_float_half
;
const f32 chao_chaos_drive_side_extent =
ASSET_lbl_60_rodata_8308
;
const f32 chao_chaos_drive_base_scale_and_push_gain =
ASSET_lbl_60_rodata_830C
;
const f32 chao_chaos_drive_held_offset =
ASSET_lbl_60_rodata_8310
;
const f32 chao_chaos_drive_held_radius =
ASSET_lbl_60_rodata_8314
;
const f32 chao_chaos_drive_trail_view_depth_limit =
ASSET_lbl_60_rodata_8318
;
const f32 chao_chaos_drive_flagged_draw_height =
ASSET_lbl_60_rodata_831C
;
const f32 alo_chaosdrive_float_zero =
ASSET_alo_chaosdrive_float_zero
;
const f32 chao_chaos_drive_model_minimum_scale =
ASSET_lbl_60_rodata_8324
;
const f32 chao_chaos_drive_shrink_step_and_shadow_size =
ASSET_lbl_60_rodata_8328
;
const f32 chao_chaos_drive_missing_ground_height =
ASSET_lbl_60_rodata_832C
;
const f32 chaosDriveGroundBobLiftBias =
ASSET_chaosDriveGroundBobLiftBias
;
const f32 chao_chaos_drive_horizontal_damping =
ASSET_lbl_60_rodata_8334
;
const f32 chao_chaos_drive_vertical_damping =
ASSET_lbl_60_rodata_8338
;
const f32 chao_chaos_drive_motion_epsilon =
ASSET_lbl_60_rodata_833C
;
