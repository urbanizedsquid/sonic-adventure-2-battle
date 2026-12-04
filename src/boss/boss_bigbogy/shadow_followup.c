#include "assets/boss_bigbogyD/shadow_followup.inc"

#include <samt/core.h>
#include <samt/ninja/njcommon.h>

Angle king_boom_boo_shadow_followup_angles_1[10] = {
ASSET_king_boom_boo_shadow_followup_angles_1
};

Angle king_boom_boo_shadow_followup_angles_2[4][3] = {
ASSET_king_boom_boo_shadow_followup_angles_2
};

#include <MAIN/camera_arena_request_api.h>
#include <MAIN/camera_system_local.h>
#include <MAIN/rumble_api.h>
#include <include/boss/boss_bigbogy/camera_records.h>
#include <include/boss/boss_bigbogy/movement_context.h>
#include <include/boss/boss_bigbogy/phase_context.h>
#include <samt/shinobi/sg_maloc.h>

typedef struct BigBogyCameraMotion {
    NJS_POINT3 target;
    NJS_VECTOR target_step;
    NJS_VECTOR position_step;
    BigBogyCameraPath *path;
} BigBogyCameraMotion;

size_assert(BigBogyCameraMotion, 0x28);
static_assert(offsetof(BigBogyCameraMotion, target_step) == 0xC);
static_assert(offsetof(BigBogyCameraMotion, position_step) == 0x18);
static_assert(offsetof(BigBogyCameraMotion, path) == 0x24);

typedef struct BigBogyAngleEffect {
    union {
        s8 kind;
        s8 modeBytes[4];
    };
    Angle angle;
    Angle phase;
    Angle initial_phase;
    Angle magnitude;
    Angle target_magnitude;
    Angle target_angle;
    Angle3 initial_angles;
    NJS_CNK_OBJECT *model;
    taskwk *parent_work;
    s8 *parent_mode;
    BigBogyAngleEffectAim aim;
} BigBogyAngleEffect;

size_assert(BigBogyAngleEffect, 0x3C);
static_assert(offsetof(BigBogyAngleEffect, angle) == 4);
static_assert(offsetof(BigBogyAngleEffect, magnitude) == 0x10);
static_assert(offsetof(BigBogyAngleEffect, initial_angles) == 0x1C);
static_assert(offsetof(BigBogyAngleEffect, model) == 0x28);
static_assert(offsetof(BigBogyAngleEffect, parent_work) == 0x2C);
static_assert(offsetof(BigBogyAngleEffect, aim) == 0x34);

typedef struct BigBogyCameraSequence {
    s8 kind;
    s16 transition;
    s16 duration;
    const NJS_POINT3 *position;
    Angle heading;
    CameraOrbitRequest orbit;
} BigBogyCameraSequence;
size_assert(BigBogyCameraSequence, 0x28);
static_assert(offsetof(BigBogyCameraSequence, position) == 8);
static_assert(offsetof(BigBogyCameraSequence, orbit) == 0x10);

typedef struct BigBogyEffectInput {
    s8 selector[8];
    NJS_CNK_OBJECT *model;
    taskwk *work;
    s8 *mode;
    BigBogyAngleEffectAim aim;
} BigBogyEffectInput;

enum {
    BIGBOGY_EFFECT_MAGNITUDE = 1,
    BIGBOGY_EFFECT_ANGLE = 2,
};

size_assert(BigBogyEffectInput, 0x1C);
static_assert(offsetof(BigBogyEffectInput, model) == 8);
static_assert(offsetof(BigBogyEffectInput, aim.position) == 0x18);

extern camcontwk easySetCameraControls[4];
extern Angle king_boom_boo_shadow_followup_angles_1[10];
extern Angle king_boom_boo_shadow_followup_angles_2[4][3];
extern const f32 kingBoomBooSequenceCameraRadius;
extern const f32 kingBoomBooSequenceCameraHeight;

void GetBigBogyPlayerDistanceAndHeading(task *tp, f32 *horizontal, Angle *heading);
void GetBigBogyCameraStep(const NJS_POINT3 *from, const NJS_POINT3 *to, u16 count,
                          NJS_VECTOR *step);
void BigBogyAngleEffectDestroy(task *tp);
void SetBigBogyEffectModelAngles(task *tp, const Angle3 *angles, s8 side);
void BigBogyAngleEffectExec(task *tp);

void StartBigBogyCameraPath(task *tp, u16 count)
{
    taskwk *work = tp->twp;
    BigBogyCameraMotion *move = (BigBogyCameraMotion *)tp->mwp;
    BigBogyCameraPath *path = move->path;

    GetBigBogyCameraStep(&path->points[1], &path->points[3], count, &move->position_step);
    GetBigBogyCameraStep(&path->points[0], &path->points[2], count, &move->target_step);
    work->wtimer = count;
    work->mode = 2;
}

void AdvanceBigBogyCameraPath(task *tp)
{
    taskwk *work = tp->twp;
    BigBogyCameraMotion *move = (BigBogyCameraMotion *)tp->mwp;

    njAddVector(&work->pos, &move->position_step);
    njAddVector(&move->target, &move->target_step);
    if (work->wtimer-- == 0) {
        BigBogyCameraPath *path = move->path;
        work->pos = path->points[3];
        move->target = path->points[2];
        work->mode = 3;
    }
    easySetCameraControls[0].pos = work->pos;
    easySetCameraControls[0].tgt = move->target;
}

void BigBogyPathCameraExec(task *tp)
{
    taskwk *work = tp->twp;
    switch (work->mode) {
    case 0: work->mode = 1;
    break;
    case 2: AdvanceBigBogyCameraPath(tp);
    break;
    case 3: break;
    }
}

void BigBogyPathCameraDestroy(task *tp)
{
    BigBogyCameraMotion *move = (BigBogyCameraMotion *)tp->mwp;
    SetCameraAdjustMode(0, GetActiveCameraTaskLevel(0), 5);
    SetCameraAdjustMode(0, GetActiveCameraTaskLevel(0) - 1, 4);
    ClearCameraTaskLevel(0, GetActiveCameraTaskLevel(0));
    syFree(move->path);
}

task *CreateBigBogyPathCamera(task *parent, const BigBogyCameraPath *input)
{
    task *created;
    taskwk *work;
    BigBogyCameraMotion *movement;
    BigBogyCameraPath *path;
    camcontwk camera;

    // DEV: original bug - the path camera's resultless returns retain the value already in r3 (shadow_followup.c).
    if (parent == NULL) {
        return;
    }
    created = CreateChildTask(2, BigBogyPathCameraExec, parent);
    // DEV: original bug - the path camera reads task work even if CreateChildTask returned null (shadow_followup.c).
    work = created->twp;
    movement = syCalloc(1, sizeof(*movement));
    if (movement == NULL) {
        FreeTask(created);
        return NULL;
    }
    created->mwp = (motionwk *)movement;
    path = syCalloc(1, sizeof(*path));
    if (path == NULL) {
        syFree(movement);
        FreeTask(created);
        return;
    }
    *path = *input;
    movement->path = path;
    camera.tgtmode = 0;
    camera.colflag = 0;
    camera.timer = 0;
    camera.pos = path->points[1];
    camera.tgt = path->points[0];
    camera.ang.z = 0;
    // DEV: original bug - the path camera copies ang.x, ang.y, vec and dist before assigning them (shadow_followup.c).
    easySetCameraControls[0] = camera;
    SetCameraAdjustMode(0, GetActiveCameraTaskLevel(0), 0);
    PushCameraTaskMode(0, 20);
    work->pos = path->points[1];
    movement->target = path->points[0];
    created->dest = BigBogyPathCameraDestroy;
    return created;
}

void StartBigBogyCameraInterval(task *tp)
{
    taskwk *work = tp->twp;

    if (work->wtimer-- == 0) {
        if (work->btimer != 0) {
            work->mode = 3;
            work->smode = 0;
            work->wtimer = (u16)work->ang.y;
            SetCameraAdjustMode(0, GetActiveCameraTaskLevel(0), 0);
            PushCameraTaskMode(0, 20);
            work->btimer--;
        } else {
            work->mode = 4;
            work->smode = 0;
        }
    }
}

void EndBigBogyCameraInterval(task *tp)
{
    u8 framePadding[16]; // stack padding
    taskwk *work = tp->twp;
    if (work->wtimer-- == 0) {
        SetCameraAdjustMode(0, GetActiveCameraTaskLevel(0), 0);
        ClearCameraTaskLevel(0, GetActiveCameraTaskLevel(0));
        work->wtimer = work->ang.x;
        work->mode = 2;
        work->smode = 0;
    }
}

void BigBogyIntervalCameraExec(task *tp)
{
    taskwk *work = tp->twp;
    switch (work->mode) {
    case 0:
        work->wtimer = 240;
        work->mode = 2;
        work->smode = 0;
        /* fall through */
    case 2:
        StartBigBogyCameraInterval(tp);
        break;
    case 3:
        EndBigBogyCameraInterval(tp);
        break;
    case 4:
        break;
    }
}

void ClearBigBogyCameraModeIfActive(task *tp)
{
    s32 level = GetActiveCameraTaskLevel(0);

    if (GetCameraTaskMode(0, level) == 15)
        RestorePlayerCameraMode(0);
}

task *CreateBigBogyIntervalCamera(task *parent, const BigBogyCameraSequence *input)
{
    task *created;
    taskwk *work;
    BigBogyCameraMotion *movement;
    BigBogyCameraSequence *sequence;
    camcontwk camera;
    NJS_POINT3 position;

    // DEV: original bug - the sequence camera's resultless returns retain the value already in r3 (shadow_followup.c).
    if (parent == NULL) {
        return;
    }
    created = CreateChildTask(2, BigBogyIntervalCameraExec, parent);
    // DEV: original bug - the sequence camera reads task work even if CreateChildTask returned null (shadow_followup.c).
    work = created->twp;
    movement = syCalloc(1, sizeof(*movement));
    if (movement == NULL) {
        FreeTask(created);
        return;
    }
    created->mwp = (motionwk *)movement;
    sequence = syCalloc(1, sizeof(*sequence));
    if (sequence == NULL) {
        syFree(movement);
        FreeTask(created);
        return;
    }
    *sequence = *input;
    created->awp = (anywk *)sequence;
    StartCameraOrbit(0, &input->orbit);
    camera.tgtmode = 0;
    camera.colflag = 0;
    camera.timer = 0;
    {
        NJS_POINT3 target = *input->position;
        camera.tgt = target;
        position = target;
    }
    position.x += kingBoomBooSequenceCameraRadius * njSin(input->heading);
    position.y = kingBoomBooSequenceCameraHeight + king_boom_boo_stage_main_points_1.y;
    position.z += kingBoomBooSequenceCameraRadius * njCos(input->heading);
    camera.pos = position;
    camera.ang.z = 0;
    // DEV: original bug - the sequence camera copies ang.x, ang.y, vec and dist before assigning them (shadow_followup.c).
    easySetCameraControls[0] = camera;
    work->btimer = (u8)input->kind;
    work->ang.x = (u16)input->transition;
    work->ang.y = (u16)input->duration;
    created->dest = ClearBigBogyCameraModeIfActive;
    return created;
}

const f32 kingBoomBooSequenceCameraRadius =
ASSET_lbl_85_rodata_688
;

const f32 kingBoomBooSequenceCameraHeight =
ASSET_lbl_85_rodata_68C
;

void BigBogyPointCamera(CameraSystemWork *system, OBJ_CAMERAPARAM *parameter)
{
    const BigBogyCameraPointTarget *input = (const BigBogyCameraPointTarget *)parameter->work;
    currentCameraControlWork.tgtmode = 0;
    currentCameraControlWork.colflag = 0;
    currentCameraControlWork.pos = input->position;
    currentCameraControlWork.tgt = *input->target;
    currentCameraControlWork.tgt.y += 5.0f;
    currentCameraControlWork.ang.z = 0;
    currentCameraControlWork.timer = 0;
}

void PushBigBogyPointCamera(void *target, const NJS_POINT3 *point, s32 action)
{
    s32 index = GetActiveCameraTaskLevel(0);
    OBJ_CAMERAPARAM *parameter;
    BigBogyCameraPointTarget *input;

    SetCameraAdjustMode(0, index, action);
    index = GetActiveCameraTaskLevel(0);
    parameter = SetCameraTaskLevelFunc(0, index + 1, BigBogyPointCamera);
    input = (BigBogyCameraPointTarget *)parameter->work;
    input->target = target;
    input->position = *point;
}

void PopBigBogyPointCamera(s32 input)
{
    s32 index = GetActiveCameraTaskLevel(0);
    SetCameraAdjustMode(0, index, input);
    index = GetActiveCameraTaskLevel(0);
    ClearCameraTaskLevel(0, index);
}

task *CreateBigBogyAngleEffect(task *parent, const BigBogyEffectInput *input)
{
    task *created;
    taskwk *work;
    BigBogyAngleEffect *effect;
    Angle3 angles;

    // DEV: original bug - the null-parent return leaves the supplied zero in r3 (shadow_followup.c).
    if (parent == NULL) {
        return;
    }
    created = CreateChildTask(IM_TWK, BigBogyAngleEffectExec, parent);
    if (created == NULL)
        return NULL;
    work = created->twp;
    effect = syCalloc(1, sizeof(*effect));
    if (effect == NULL) {
        FreeTask(created);
        return NULL;
    }

    created->mwp = (motionwk *)effect;
    effect->model = input->model;
    {
        const NJS_CNK_OBJECT *model = input->model;
        angles.x = model->ang.x;
        angles.y = model->ang.y;
        angles.z = model->ang.z;
    }
    work->ang = angles;
    work->ang.y = 0;
    effect->initial_angles = angles;
    effect->kind = input->selector[0];
    if (effect->kind == 0) {
        king_boom_boo_shadow_followup_angles_1[0] = -0x800;
        effect->initial_phase = king_boom_boo_shadow_followup_angles_1[0];
    } else {
        king_boom_boo_shadow_followup_angles_1[1] = 0x800;
        effect->initial_phase = king_boom_boo_shadow_followup_angles_1[1];
    }
    effect->aim.position = input->aim.position;
    effect->parent_work = input->work;
    effect->parent_mode = input->mode;
    effect->aim.heading = input->aim.heading;
    work->mode = 0;
    effect->magnitude = king_boom_boo_shadow_followup_angles_2[0][BIGBOGY_EFFECT_MAGNITUDE];
    created->dest = BigBogyAngleEffectDestroy;
    return created;
}

void BigBogyAngleEffectDestroy(task *tp)
{
    BigBogyAngleEffect *effect = (BigBogyAngleEffect *)tp->mwp;
    SetBigBogyEffectModelAngles(tp, &effect->initial_angles, 0);
}

void SetBigBogyEffectModelAngles(task *tp, const Angle3 *angles, s8 side)
{
    BigBogyAngleEffect *effect = (BigBogyAngleEffect *)tp->mwp;
    Angle3 *rotation;

    if (side < 0 || side > 1) {
        return;
    }
    rotation = &effect->model->ang;
    rotation->x = angles->x;
    rotation->y = angles->y;
    rotation->z = angles->z;
}

void GetBigBogyEffectPlayerAngles(Angle3 *result, task *tp)
{
    u8 frame_padding[8]; // stack padding
    BigBogyAngleEffect *effect = (BigBogyAngleEffect *)tp->mwp;
    Angle3 angles;
    u8 pad[36]; // stack padding
    f32 dx = playertwp[0]->pos.x - effect->aim.position->x;
    f32 dy = playertwp[0]->pos.y - effect->aim.position->y;
    f32 dz = playertwp[0]->pos.z - effect->aim.position->z;
    f32 horizontal;

    angles.x = SubAngle(*effect->aim.heading, (s32)(10430.38043493439 * atan2f(dx, dz)));
    horizontal = sqrtf(dx * dx + dz * dz);
    angles.y = (s32)(10430.38043493439 * atan2f(fabsf(dy), horizontal));
    // DEV: original bug - the angle copy stores the uninitialized Z angle in its output.
    *result = angles;
}

void SetBigBogyAngleEffectMode(task *tp, s8 mode)
{
    taskwk *work = tp->twp;
    BigBogyAngleEffect *effect = (BigBogyAngleEffect *)tp->mwp;
    Angle3 angles;
    if (mode >= 5 || mode < 0)
        return;
    if (mode != work->mode) {
        switch (mode) {
        case 0:
            effect->target_magnitude = king_boom_boo_shadow_followup_angles_2[0][BIGBOGY_EFFECT_MAGNITUDE];
            effect->target_angle = effect->kind == 0 ?
                king_boom_boo_shadow_followup_angles_1[0] : king_boom_boo_shadow_followup_angles_1[1];
            effect->phase = 0;
            break;
        case 2:
            effect->target_magnitude = king_boom_boo_shadow_followup_angles_2[2][BIGBOGY_EFFECT_MAGNITUDE];
            effect->target_angle = 0;
            break;
        case 1:
            effect->target_magnitude = king_boom_boo_shadow_followup_angles_2[1][BIGBOGY_EFFECT_MAGNITUDE];
            GetBigBogyEffectPlayerAngles(&angles, tp);
            effect->target_angle = angles.x;
            break;
        case 3:
            effect->target_magnitude = king_boom_boo_shadow_followup_angles_2[3][BIGBOGY_EFFECT_MAGNITUDE];
            effect->target_angle = king_boom_boo_shadow_followup_angles_2[3][BIGBOGY_EFFECT_ANGLE];
            effect->phase = effect->target_angle;
            break;
        default:
            return;
        }
        effect->modeBytes[2] = mode;
        work->mode = 5;
        work->smode = 0;
    }
}

void BlendBigBogyEffectAngles(task *tp)
{
    taskwk *work = tp->twp;
    BigBogyAngleEffect *effect = (BigBogyAngleEffect *)tp->mwp;
    effect->magnitude = AdjustAngle(effect->magnitude, effect->target_magnitude, 0x80);
    effect->angle = AdjustAngle(effect->angle, effect->target_angle, 0x80);
    work->ang.x = (Angle)((f32)effect->magnitude * njSin(effect->angle));
    work->ang.z = (Angle)((f32)effect->magnitude * njCos(effect->angle));
    if (effect->magnitude == effect->target_magnitude) {
        work->mode = effect->modeBytes[2];
        work->smode = 0;
    }
}

void SwingBigBogyEffectAngles(task *tp)
{
    taskwk *work = tp->twp;
    BigBogyAngleEffect *effect = (BigBogyAngleEffect *)tp->mwp;
    Angle base;

    if (effect->kind == 0) {
        base = king_boom_boo_shadow_followup_angles_1[0];
    } else {
        base = king_boom_boo_shadow_followup_angles_1[1];
    }
    effect->angle = (s32)((f32)base + (f32)king_boom_boo_shadow_followup_angles_1[2] * njSin(effect->phase));
    work->ang.x = (s32)((f32)effect->magnitude * njSin(effect->angle));
    work->ang.z = (s32)((f32)effect->magnitude * njCos(effect->angle));
    effect->phase += king_boom_boo_shadow_followup_angles_1[3];
}

void AimBigBogyEffectAtPlayer(task *tp)
{
    taskwk *work = tp->twp;
    BigBogyAngleEffect *effect = (BigBogyAngleEffect *)tp->mwp;
    Angle3 angles;
    Angle vertical;

    GetBigBogyEffectPlayerAngles(&angles, tp);
    effect->angle = AdjustAngle(effect->angle, angles.x, 0x80);
    vertical = effect->magnitude;
    if (angles.y < vertical) {
        vertical = angles.y;
    }
    work->ang.x = (s32)((f32)effect->magnitude * njSin(effect->angle));
    work->ang.z = (s32)((f32)vertical * njCos(effect->angle));
}

void ClearBigBogyEffectAngles(task *tp)
{
    taskwk *work = tp->twp;
    BigBogyAngleEffect *effect = (BigBogyAngleEffect *)tp->mwp;
    work->ang.x = 0;
    work->ang.z = 0;
    effect->angle = 0;
}

void RotateBigBogyEffectAngles(task *tp)
{
    taskwk *work = tp->twp;
    BigBogyAngleEffect *effect = (BigBogyAngleEffect *)tp->mwp;
    Angle step;

    if (effect->kind == 0) {
        step = -king_boom_boo_shadow_followup_angles_1[4];
    } else {
        step = king_boom_boo_shadow_followup_angles_1[4];
    }
    effect->angle = effect->phase;
    work->ang.x = (s32)((f32)effect->magnitude * njSin(effect->angle));
    work->ang.z = (s32)((f32)effect->magnitude * njCos(effect->angle));
    effect->phase += step;
}

void SelectBigBogyAngleEffectMode(task *tp)
{
    taskwk *work = tp->twp;
    BigBogyAngleEffect *effect = (BigBogyAngleEffect *)tp->mwp;
    Angle heading;
    f32 horizontal;
    s8 mode;
    if ((s8)work->mode != 5) {
        switch ((s8)effect->parent_work->mode) {
        case 4: mode = 1;
            break;
        case 1:
        case 2:
        case 3:
            GetBigBogyPlayerDistanceAndHeading(tp->ptp, &horizontal, &heading);
            if ((mode = (s8)work->mode) == 1) {
                if (horizontal > 300.0f) mode = 0;
                else mode = (s8)work->mode;
            } else if (mode == 0) {
                if (horizontal < 200.0f && heading < 0x3000) mode = 1;
                else mode = (s8)work->mode;
            } else {
                mode = 0;
            }
            break;
        case 6: mode = 2;
            break;
        case 0: mode = 0;
            break;
        case 5:
        case 11: mode = 3;
            break;
        case 9: mode = 2;
            break;
        default: mode = 2;
            break;
        }
        if (mode != (s8)work->mode) SetBigBogyAngleEffectMode(tp, mode);
    }
}

void BigBogyAngleEffectExec(task *tp)
{
    taskwk *work = tp->twp;
    if (sa2GameState.timeStopMask == 0 && sa2GameState.objectUpdatesSuspended == 0) {
        switch (work->mode) {
        case 2: ClearBigBogyEffectAngles(tp);
        break;
        case 1: AimBigBogyEffectAtPlayer(tp);
        break;
        case 0: SwingBigBogyEffectAngles(tp);
        break;
        case 3: RotateBigBogyEffectAngles(tp);
        break;
        case 5: BlendBigBogyEffectAngles(tp);
        break;
        default:
            SelectBigBogyAngleEffectMode(tp);
            return;
        }
        SelectBigBogyAngleEffectMode(tp);
        SetBigBogyEffectModelAngles(tp, &work->ang, 0);
    }
}

void ResetBigBogyAngleEffect(task *tp)
{
    taskwk *work = tp->twp;
    if (work->mode != 5 && work->mode != 2)
        SetBigBogyAngleEffectMode(tp, 2);
}

void RumbleBigBogyHit(void)
{
    SetPlayerRumble(0, 2, 7, 1);
}
