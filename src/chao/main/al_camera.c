#include "assets/ChaoMain/al_camera.inc"

#include <types.h>

s32 CameraMode;


#pragma defer_codegen off
#include <samt/sonic/chao/al_camera.h>
#include <samt/sonic/chao/al_collision.h>
#include <samt/sonic/c_colli.h>
#include <samt/sonic/move.h>
#include <samt/sonic/player.h>
#include <samt/sonic/input.h>
#include <stl/stddef.h>
#include <samt/shinobi/sg_maloc.h>

// The Chao module exports a scalar, distinct from the PC core-camera table macro.
#undef CameraMode

#include <MAIN/ninja_unit_matrix_api.h>
extern camcontwk currentCameraControlWork;
extern PDS_PERIPHERAL pds_peripheral_table[8];
extern task *alOdekakeMachineTask;
extern s32 alOdekakeMachineCameraFocus;
extern s32 alDestinationPanelCameraRequested;
void CameraSetCollisionCameraFunc(s32 camera, FN_CAMERA callback);
s32 GetActiveCameraTaskLevel(s32 camera);
void ClearCameraTaskLevel(s32 camera, s32 level);
static_assert(offsetof(playerwk, ttp) == 0x9C);
s32 GetPlayerCharacter(s32 player);
void MOV_SetGravity(task *tp, f32 gravity);

const CCL_INFO colli_info_alcam[2] = {
ASSET_colli_info_alcam
};

f32 ChaoCameraTuning =
ASSET_ChaoCameraTuning
;
f32 ChaoCameraPositionRatio = 0.13f;
static f32 ChaoCameraVerticalRatio = 0.1f;
static f32 ChaoCameraMaximumSpeed = 3.0f;
static f32 ChaoCameraWaterClearance = 2.5f;

AL_CAMERA_WORK ChaoFallbackCameraWork[8];
task *pCamTask;
s32 ChaoCameraNumber;
extern s32 CameraMode;

size_assert(AL_CAMERA_WORK, 0x8C);
size_assert(ChaoFallbackCameraWork, 0x460);
typedef char camera_target_offset[offsetof(AL_CAMERA_WORK, tgtpos) == 0x58 ? 1 : -1];
typedef char camera_ratio_offset[offsetof(AL_CAMERA_WORK, PosItpRatio) == 0x84 ? 1 : -1];
typedef char camera_stop_offset[offsetof(AL_CAMERA_WORK, StopFlag) == 0x88 ? 1 : -1];
typedef char camera_move_flags[offsetof(MOVE_WORK, Flag) == 0x40 ? 1 : -1];
typedef char camera_move_water[offsetof(MOVE_WORK, WaterY) == 0xDC ? 1 : -1];
typedef char camera_move_side[offsetof(MOVE_WORK, Side) == 0xB8 ? 1 : -1];
typedef char camera_input_buttons[offsetof(PDS_PERIPHERAL, on) == 8 ? 1 : -1];

extern const char ChaoCameraManagerTaskName[];
extern const char ChaoNormalCameraTaskName[];
extern const f32 al_camera_float_zero;
extern const f32 chaoFallbackCameraTargetZ;
extern const f32 ChaoCameraDefaultTargetOffsetY;
extern const f32 ChaoCameraDefaultTreeTargetOffsetY;
extern const f32 ChaoCameraDefaultPositionOffsetY;
extern const f32 ChaoCameraEggmanTargetOffsetY;
extern const f32 ChaoCameraEggmanTreeTargetOffsetY;
extern const f32 ChaoCameraEggmanPositionOffsetY;
extern const f32 al_create_normal_camera_task_float_one;
extern const f32 ChaoCameraCollisionBottom;
extern const f32 ChaoCameraObjectTargetRatio;
extern const f32 ChaoCameraPlayerTargetHorizontalRatio;
extern const f32 ChaoCameraPlayerTargetVerticalRatio;
extern const f32 ChaoCameraDestinationPanelOrbitRadius;
extern const f32 ChaoCameraDestinationPanelPositionOffsetY;
extern const f32 ChaoCameraOdekakeOrbitRadius;
extern const f32 ChaoCameraOdekakePositionOffsetY;
extern const f32 ChaoCameraWallPositionRatio;
extern const f32 ChaoCameraOdekakePositionRatio;
extern const f32 ChaoCameraPositionRatioRiseStep;
extern const f32 ChaoCameraGroundedDescentThreshold;
extern const f32 ChaoCameraGroundedDescentScale;
extern const f32 ChaoCameraStopStepThreshold;

#pragma push
#pragma pool_data on // DEV: Use the same camera state pool for the manager and fallback reset.
void ALCAM_CreateCameraManager(void)
{
    task *tp = CreateElementalTask(IM_TWK, LEV_2, ALCAM_CameraManagerExecutor, ChaoCameraManagerTaskName);
    tp->disp = ALCAM_CameraManagerDisplayer;
    tp->dest = AL_CAMClearCameraWork;
    AL_ResetCameraMode();
    CameraSetCollisionCameraFunc(ChaoCameraNumber, ALCAM_ModeSystem);
}

void ALCAM_ModeSystem(CameraSystemWork *camera, OBJ_CAMERAPARAM *param)
{
    AL_CAMERA_WORK *work;
    if (pCamTask)
        work = GET_AL_CAMERA_WORK(pCamTask);
    else
        work = &ChaoFallbackCameraWork[0];
    currentCameraControlWork.pos.x = work->pos.x;
    currentCameraControlWork.pos.y = work->pos.y;
    currentCameraControlWork.pos.z = work->pos.z;
    currentCameraControlWork.tgt.x = work->tgtpos.x;
    currentCameraControlWork.tgt.y = work->tgtpos.y;
    currentCameraControlWork.tgt.z = work->tgtpos.z;
    currentCameraControlWork.ang.x = work->ang.x;
    currentCameraControlWork.ang.y = work->ang.y;
    currentCameraControlWork.ang.z = work->ang.z;
    currentCameraControlWork.dist = work->tgtdist;
    currentCameraControlWork.tgtmode = work->type;
    currentCameraControlWork.colflag = 0;
    currentCameraControlWork.timer = 0;
}

#pragma opt_common_subs off
void ALCAM_ResetFallbackView(void)
{
    ChaoFallbackCameraWork[0].pos.x = al_camera_float_zero;
    ChaoFallbackCameraWork[0].pos.y = al_camera_float_zero;
    ChaoFallbackCameraWork[0].pos.z = al_camera_float_zero;
    ChaoFallbackCameraWork[0].tgtpos.x = al_camera_float_zero;
    ChaoFallbackCameraWork[0].tgtpos.y = al_camera_float_zero;
    ChaoFallbackCameraWork[0].tgtpos.z = chaoFallbackCameraTargetZ;
}
#pragma pop

void ALCAM_SetFallbackView(const NJS_POINT3 *position, const NJS_POINT3 *target)
{
    ChaoFallbackCameraWork[0].pos = *position;
    ChaoFallbackCameraWork[0].tgtpos = *target;
}

void AL_CAMClearCameraWork(task *tp)
{
    ClearCameraTaskLevel(ChaoCameraNumber, GetActiveCameraTaskLevel(ChaoCameraNumber));
}

void ALCAM_CameraManagerDisplayer(task *tp)
{
}

void ALCAM_CameraManagerExecutor(task *tp)
{
    tp->twp->wtimer++;
}

task *AL_CreateNormalCameraTask(void) {
    task *tp;
    AL_CAMERA_WORK *work;
    MOVE_WORK *move;
    if (pCamTask)
        return NULL;
    tp = CreateElementalTask(0, LEV_2, AL_NormalCameraExecutor, ChaoNormalCameraTaskName);
    tp->dest = AL_NormalCameraDestructor;
    work = syCalloc(1, sizeof(AL_CAMERA_WORK));
    tp->twp = (taskwk *)work;
    CCL_Init(tp, (CCL_INFO *)colli_info_alcam, 2, 5);
    if (GetPlayerCharacter(0) != 3) {
        work->TargetNormalOffsetY = ChaoCameraDefaultTargetOffsetY;
        work->TargetTreeOffsetY = ChaoCameraDefaultTreeTargetOffsetY;
        work->PosOffsetY = ChaoCameraDefaultPositionOffsetY;
    } else {
        work->TargetNormalOffsetY = ChaoCameraEggmanTargetOffsetY;
        work->TargetTreeOffsetY = ChaoCameraEggmanTreeTargetOffsetY;
        work->PosOffsetY = ChaoCameraEggmanPositionOffsetY;
    }
    work->PosItpRatio = ChaoCameraPositionRatio;
    move = MOV_Init(tp);
    move->Side = ChaoCameraDefaultPositionOffsetY;
    move->Offset.y = al_create_normal_camera_task_float_one;
    move->Bottom = ChaoCameraCollisionBottom;
    MOV_SetGravity(tp, al_camera_float_zero);
    work->type = 0;
    pCamTask = tp;
    return tp;
}

void AL_NormalCameraDestructor(task *tp)
{
    pCamTask = NULL;
}

#pragma push
#pragma pool_data on
void AL_NormalCameraExecutor(task *tp)
{
    u8 framePad[8]; // stack padding
    AL_CAMERA_WORK *work;
    NJS_POINT3 *target;
    NJS_VECTOR direction;
    NJS_POINT3 focused_target;
    f32 maximum_step;
    f32 step_length;
    MOVE_WORK *motion;
    NJS_POINT3 *pos;
    NJS_POINT3 *aim;
    NJS_POINT3 *player_pos;
    u16 player_mode;

    work = GET_AL_CAMERA_WORK(tp);
    pos = &work->pos;
    aim = &work->AimPos;
    target = &GET_AL_CAMERA_WORK(tp)->tgtpos;
    player_pos = &playertwp[0]->pos;
    player_mode = playertwp[0]->mode;
    switch ((u8)work->mode) {
    case 0:
        pos->x = player_pos->x - ChaoCameraEggmanTargetOffsetY * njSin(0x4000 - playertwp[0]->ang.y);
        pos->y = player_pos->y + work->PosOffsetY;
        pos->z = player_pos->z - ChaoCameraEggmanTargetOffsetY * njCos(0x4000 - playertwp[0]->ang.y);
        *aim = *pos;
        ++work->mode;
        break;
    default:
        break;
    }

    direction.x = aim->x - player_pos->x;
    direction.y = al_camera_float_zero;
    direction.z = aim->z - player_pos->z;
    njUnitVector(&direction);
    {
        f32 distance;
        direction.x = direction.x * (distance = ChaoCameraTuning);
        direction.z *= distance;
    }
    if (pds_peripheral_table[0].on & PDD_DGT_TL) {
        njPushMatrix(&nj_unit_matrix);
        njRotateY(NULL, -0x200);
        njCalcVector(NULL, &direction, &direction);
        njPopMatrixEx();
    }
    if (pds_peripheral_table[0].on & PDD_DGT_TR) {
        njPushMatrix(&nj_unit_matrix);
        njRotateY(NULL, 0x200);
        njCalcVector(NULL, &direction, &direction);
        njPopMatrixEx();
    }

    if (player_mode == 0x17 || player_mode == 0x22) {
        NJS_POINT3 *focus_pos;
        task *focus_task = playerpwp[0]->ttp;
        if (focus_task)
            focus_pos = &focus_task->twp->pos;
        else
            focus_pos = player_pos;
        target->x += ChaoCameraObjectTargetRatio * (focus_pos->x - target->x);
        target->y += ChaoCameraObjectTargetRatio * (focus_pos->y + work->TargetTreeOffsetY - target->y);
        target->z += ChaoCameraObjectTargetRatio * (focus_pos->z - target->z);
    } else if (alOdekakeMachineCameraFocus && alOdekakeMachineTask) {
        NJS_POINT3 *focus_pos = &alOdekakeMachineTask->twp->pos;
        focused_target.x = focus_pos->x;
        focused_target.y = ChaoCameraEggmanTargetOffsetY + focus_pos->y;
        focused_target.z = focus_pos->z;
        if (alDestinationPanelCameraRequested) {
            *target = focused_target;
        } else {
            target->x += ChaoCameraObjectTargetRatio * (focused_target.x - target->x);
            target->y += ChaoCameraObjectTargetRatio * (focused_target.y - target->y);
            target->z += ChaoCameraObjectTargetRatio * (focused_target.z - target->z);
        }
    } else {
        target->x += ChaoCameraPlayerTargetHorizontalRatio * (player_pos->x - target->x);
        target->y += ChaoCameraPlayerTargetVerticalRatio * (player_pos->y + work->TargetNormalOffsetY - target->y);
        target->z += ChaoCameraPlayerTargetHorizontalRatio * (player_pos->z - target->z);
    }

    if (alOdekakeMachineCameraFocus && alOdekakeMachineTask) {
        if (alDestinationPanelCameraRequested) {
            taskwk *focus = alOdekakeMachineTask->twp;
            NJS_POINT3 *focus_pos = &focus->pos;
            Angle angle = focus->ang.y + 0x5800;
            aim->x = ChaoCameraDestinationPanelOrbitRadius * njSin(angle) + focus_pos->x;
            aim->y = ChaoCameraDestinationPanelPositionOffsetY + focus_pos->y;
            aim->z = ChaoCameraDestinationPanelOrbitRadius * njCos(angle) + focus_pos->z;
            *pos = *aim;
        } else {
            taskwk *focus = alOdekakeMachineTask->twp;
            NJS_POINT3 *focus_pos = &focus->pos;
            Angle angle = focus->ang.y + 0x5800;
            aim->x = ChaoCameraOdekakeOrbitRadius * njSin(angle) + focus_pos->x;
            aim->y = ChaoCameraOdekakePositionOffsetY + focus_pos->y;
            aim->z = ChaoCameraOdekakeOrbitRadius * njCos(angle) + focus_pos->z;
        }
    } else {
        aim->x = player_pos->x + direction.x;
        aim->y = player_pos->y + work->PosOffsetY;
        aim->z = player_pos->z + direction.z;
    }

    {
        f32 clearance = ChaoCameraWaterClearance;
        MOVE_WORK *waterMotion = (MOVE_WORK *)tp->mwp;
        const f32 *waterY = &waterMotion->WaterY;
        f32 y = aim->y;

        if (y < *waterY + clearance)
            aim->y = *waterY + clearance;
    }
    motion = (MOVE_WORK *)tp->mwp;
    if (motion->Flag & 0x800) {
        work->PosItpRatio = ChaoCameraWallPositionRatio;
    } else if (alOdekakeMachineCameraFocus) {
        work->PosItpRatio = ChaoCameraOdekakePositionRatio;
    } else {
        work->PosItpRatio += ChaoCameraPositionRatioRiseStep;
        if (work->PosItpRatio > ChaoCameraPositionRatio)
            work->PosItpRatio = ChaoCameraPositionRatio;
    }

    {
        NJS_VECTOR step;
        const NJS_POINT3 *start_pos = pos;

        step.x = work->PosItpRatio * (aim->x - start_pos->x);
        if ((motion->Flag & 0x400) && aim->y - start_pos->y < ChaoCameraGroundedDescentThreshold)
            step.y = ChaoCameraGroundedDescentScale * (ChaoCameraVerticalRatio * (aim->y - start_pos->y));
        else
            step.y = ChaoCameraVerticalRatio * (aim->y - start_pos->y);
        step.z = work->PosItpRatio * (aim->z - start_pos->z);
        step_length = njScalor(&step);
        if (step_length > al_camera_float_zero) {
            if (step_length > (maximum_step = ChaoCameraMaximumSpeed)) {
                step_length = maximum_step;
                njUnitVector(&step);
                step.x *= maximum_step;
                step.y *= maximum_step;
                step.z *= maximum_step;
            }
        }
        njAddVector(pos, &step);
    }
    if (work->StopFlag) {
        if (step_length > ChaoCameraPositionRatioRiseStep || (motion->Flag & 0x800))
            work->StopFlag = 0;
    } else {
        if (!(motion->Flag & 0x800) && step_length < ChaoCameraStopStepThreshold)
            work->StopFlag = 1;
        AL_DetectCollisionStandard(tp);
    }
    CCL_Entry(tp);
}
#pragma pop

void AL_ResetCameraMode(void)
{
    CameraMode = 0;
}

const char ChaoCameraManagerTaskName[] = {
ASSET_ChaoCameraManagerTaskName
};
const f32 al_camera_float_zero =
ASSET_al_camera_float_zero
;
const f32 chaoFallbackCameraTargetZ =
ASSET_chaoFallbackCameraTargetZ
;
const char ChaoNormalCameraTaskName[] = {
ASSET_ChaoNormalCameraTaskName
};
const f32 ChaoCameraDefaultTargetOffsetY =
ASSET_lbl_60_rodata_154
;
const f32 ChaoCameraDefaultTreeTargetOffsetY =
ASSET_lbl_60_rodata_158
;
const f32 ChaoCameraDefaultPositionOffsetY =
ASSET_lbl_60_rodata_15C
;
const f32 ChaoCameraEggmanTargetOffsetY =
ASSET_lbl_60_rodata_160
;
const f32 ChaoCameraEggmanTreeTargetOffsetY =
ASSET_lbl_60_rodata_164
;
const f32 ChaoCameraEggmanPositionOffsetY =
ASSET_lbl_60_rodata_168
;
const f32 al_create_normal_camera_task_float_one =
ASSET_al_create_normal_camera_task_float_one
;
const f32 ChaoCameraCollisionBottom =
ASSET_lbl_60_rodata_170
;
const f32 ChaoCameraObjectTargetRatio =
ASSET_lbl_60_rodata_174
;
const f32 ChaoCameraPlayerTargetHorizontalRatio =
ASSET_lbl_60_rodata_178
;
const f32 ChaoCameraPlayerTargetVerticalRatio =
ASSET_lbl_60_rodata_17C
;
const f32 ChaoCameraDestinationPanelOrbitRadius =
ASSET_lbl_60_rodata_180
;
const f32 ChaoCameraDestinationPanelPositionOffsetY =
ASSET_lbl_60_rodata_184
;
const f32 ChaoCameraOdekakeOrbitRadius =
ASSET_lbl_60_rodata_188
;
const f32 ChaoCameraOdekakePositionOffsetY =
ASSET_lbl_60_rodata_18C
;
const f32 ChaoCameraWallPositionRatio =
ASSET_lbl_60_rodata_190
;
const f32 ChaoCameraOdekakePositionRatio =
ASSET_lbl_60_rodata_194
;
const f32 ChaoCameraPositionRatioRiseStep =
ASSET_lbl_60_rodata_198
;
const f32 ChaoCameraGroundedDescentThreshold =
ASSET_lbl_60_rodata_19C
;
const f32 ChaoCameraGroundedDescentScale =
ASSET_lbl_60_rodata_1A0
;
const f32 ChaoCameraStopStepThreshold =
ASSET_lbl_60_rodata_1A4
;
