#include "assets/ChaoStgKarate/al_karate_camera_update.inc"

#include <chao/karate/camera_private.h>
#include <chao/karate/combat_private.h>
#include <MAIN/camera_modes_local.h>

const f32 KarateHintCameraDistance =
ASSET_KarateHintCameraDistance
;

KARATE_CAMERA_PLACEMENT KarateCameraPlacements[10] = {
ASSET_KarateCameraPlacements
};

f32 KarateCameraOpeningStep =
ASSET_KarateCameraOpeningStep
;
f32 KarateCameraIntroSettleStep =
ASSET_KarateCameraIntroSettleStep
;
f32 KarateCameraFightMinStep =
ASSET_KarateCameraFightMinStep
;
f32 KarateCameraFightMaxTargetSpeed =
ASSET_KarateCameraFightMaxTargetSpeed
;
f32 KarateCameraResultStep =
ASSET_KarateCameraResultStep
;
f32 KarateCameraResultFinalEyeStep =
ASSET_KarateCameraResultFinalEyeStep
;
f32 KarateCameraResultFinalTargetStep =
ASSET_KarateCameraResultFinalTargetStep
;

f32 atan2f(f32 y, f32 x);
void AL_KarateSetCameraPose(const NJS_POINT3 *target, const NJS_POINT3 *position);
void AL_KarateSetCameraMode(int mode);
f32 AL_KarateCameraSqrt(f32 value);
void AL_KarateSetVectorLength(NJS_VECTOR *input, f32 length, NJS_VECTOR *output);
f32 AL_KarateGetFighterSeparation(NJS_VECTOR *direction);
void AL_KarateGetFighterMidpoint(NJS_POINT3 *center);

void KarateCameraExec(task *tp)
{
    taskwk *twp = tp->twp;
    KARATE_CAMERA_WORK *work = (KARATE_CAMERA_WORK *)tp->awp;
    const KARATE_CAMERA_PLACEMENT *placement;
    f32 distance;

    if (sa2GameState.timeStopMask)
        return;

    switch (twp->mode) {
    case 0:
        placement = &KarateCameraPlacements[0];
        twp->pos.x = placement->position.x;
        twp->pos.y = placement->position.y;
        twp->pos.z = placement->position.z;
        work->position.x = placement->position.x;
        work->position.y = placement->position.y;
        work->position.z = placement->position.z;
        work->target.x = placement->target.x;
        work->target.y = placement->target.y;
        work->target.z = placement->target.z;
        AL_KarateSetCameraPose(&work->target, &work->position);
        work->level = GetActiveCameraTaskLevel(0);
        twp->mode = 1;
        twp->smode = 0;
        break;

    case 1:
        if (al_karate_arena_scenery_task_pointer->twp->mode == 9) {
            twp->wtimer = 170;
            twp->mode = 2;
            twp->smode = 0;
        }
        break;

    case 2:
        if (!--twp->wtimer) {
            placement = &KarateCameraPlacements[1];
            work->destinationPosition = placement->position;
            AL_KaratePointDistance(&work->destinationPosition, &work->position, &work->positionStep);
            njUnitVector(&work->positionStep);
            AL_KarateSetVectorLength(&work->positionStep, KarateCameraOpeningStep, &work->positionStep);
            work->destinationTarget = placement->target;
            AL_KaratePointDistance(&work->destinationTarget, &work->target, &work->targetStep);
            njUnitVector(&work->targetStep);
            AL_KarateSetVectorLength(&work->targetStep, KarateCameraOpeningStep, &work->targetStep);
            twp->wtimer = 300;
            twp->mode = 3;
            twp->smode = 0;
        }
        break;

    case 3:
        if (!twp->smode) {
            if (twp->wtimer == 194) {
                placement = &KarateCameraPlacements[5];
                easySetCameraControls[0].tgtmode = 0;
                easySetCameraControls[0].colflag = 1;
                easySetCameraControls[0].timer = 0;
                easySetCameraControls[0].pos = placement->position;
                easySetCameraControls[0].tgt = placement->target;
                easySetCameraControls[0].ang.z = 0;
                SetCameraAdjustMode(0, GetActiveCameraTaskLevel(0), 0);
                PushCameraTaskMode(0, 20);
                AL_KaratePlayFighterVoice(0);
                ++twp->smode;
            }
        } else if (twp->smode == 1) {
            if (twp->wtimer == 97) {
                placement = &KarateCameraPlacements[6];
                easySetCameraControls[0].tgtmode = 0;
                easySetCameraControls[0].colflag = 1;
                easySetCameraControls[0].timer = 0;
                easySetCameraControls[0].pos = placement->position;
                easySetCameraControls[0].tgt = placement->target;
                easySetCameraControls[0].ang.z = 0;
                SetCameraAdjustMode(0, GetActiveCameraTaskLevel(0), 0);
                ClearCameraTaskLevel(0, GetActiveCameraTaskLevel(0));
                PushCameraTaskMode(0, 20);
                SetCameraAdjustMode(0, GetActiveCameraTaskLevel(0), 0);
                AL_KaratePlayFighterVoice(1);
                ++twp->smode;
            }
        }
        if (AL_KaratePointDistance(&work->destinationTarget, &work->target, NULL) > 1.0f)
            njAddVector(&work->target, &work->targetStep);
        if (AL_KaratePointDistance(&work->destinationPosition, &work->position, NULL) > 1.0f)
            njAddVector(&work->position, &work->positionStep);
        if (!twp->wtimer--) {
            SetCameraAdjustMode(0, GetActiveCameraTaskLevel(0), 0);
            ClearCameraTaskLevel(0, GetActiveCameraTaskLevel(0));
            twp->mode = 4;
            twp->smode = 0;
        }
        break;

    case 4:
        if (al_karate_arena_scenery_task_pointer->twp->mode == 11) {
            placement = &KarateCameraPlacements[3];
            work->destinationPosition = placement->position;
            AL_KaratePointDistance(&work->destinationPosition, &work->position, &work->positionStep);
            njUnitVector(&work->positionStep);
            AL_KarateSetVectorLength(&work->positionStep, KarateCameraIntroSettleStep, &work->positionStep);
            work->destinationTarget = placement->target;
            AL_KaratePointDistance(&work->destinationTarget, &work->target, &work->targetStep);
            njUnitVector(&work->targetStep);
            AL_KarateSetVectorLength(&work->targetStep, KarateCameraIntroSettleStep, &work->targetStep);
            twp->wtimer = 120;
            twp->mode = 6;
            twp->smode = 0;
        }
        break;

    case 5:
        if (!twp->wtimer--) {
            twp->wtimer = 0;
            twp->mode = 7;
            twp->smode = 0;
        }
        break;

    case 6:
        if (AL_KaratePointDistance(&work->destinationTarget, &work->target, NULL) > KarateCameraIntroSettleStep)
            njAddVector(&work->target, &work->targetStep);
        if (AL_KaratePointDistance(&work->destinationPosition, &work->position, NULL) > KarateCameraIntroSettleStep)
            njAddVector(&work->position, &work->positionStep);
        if (!twp->wtimer--) {
            twp->mode = 7;
            twp->smode = 0;
        }
        break;

    case 7:
        if (!twp->btimer--) {
            NJS_POINT3 center;
            NJS_VECTOR direction;
            NJS_POINT3 shot;
            NJS_POINT3 leftShot;
            NJS_POINT3 rightShot;
            Angle yaw;
            f32 radius;

            AL_KarateGetFighterMidpoint(&center);
            center.y = 11.0f;
            AL_KarateGetFighterSeparation(&direction);
            yaw = (Angle)((65536.0 / (2.0 * NJD_PI)) * atan2f(direction.x, direction.z));
            radius = AL_KarateCameraSqrt(
                (center.x - al_karate_arena_scenery_word_state->left->twp->pos.x) *
                                             (center.x - al_karate_arena_scenery_word_state->left->twp->pos.x) +
                                         (center.z - al_karate_arena_scenery_word_state->left->twp->pos.z) *
                                             (center.z - al_karate_arena_scenery_word_state->left->twp->pos.z));
            radius += 12.0f;
            if (radius > 35.0f)
                radius = 35.0f;
            leftShot.x = center.x + radius * njSin(yaw - 0x4000);
            leftShot.z = center.z + radius * njCos(yaw - 0x4000);
            rightShot.x = center.x + radius * njSin(yaw + 0x4000);
            rightShot.z = center.z + radius * njCos(yaw + 0x4000);
            if (leftShot.z > rightShot.z)
                shot = leftShot;
            else
                shot = rightShot;
            shot.y = 13.0f;
            if (shot.x > 20.0f)
                shot.x = 20.0f;
            else if (shot.x < -20.0f)
                shot.x = -20.0f;
            if (shot.z < 10.0f)
                shot.z = 10.0f;
            work->destinationTarget = center;
            work->destinationPosition = shot;
            twp->btimer = 1;
        }
        distance = AL_KaratePointDistance(&work->destinationTarget, &work->target, NULL);
        AL_KaratePointDistance(&work->destinationTarget, &work->target, &work->targetStep);
        njUnitVector(&work->targetStep);
        if (distance > 3.0f) {
            if (work->targetSpeed < KarateCameraFightMaxTargetSpeed)
                work->targetSpeed += 0.05f;
            else
                work->targetSpeed = KarateCameraFightMaxTargetSpeed;
            AL_KarateSetVectorLength(&work->targetStep, work->targetSpeed, &work->targetStep);
            njAddVector(&work->target, &work->targetStep);
        } else if (distance > KarateCameraFightMinStep) {
            if (work->targetSpeed > KarateCameraFightMinStep)
                work->targetSpeed -= 0.05f;
            else
                work->targetSpeed = KarateCameraFightMinStep;
            AL_KarateSetVectorLength(&work->targetStep, work->targetSpeed, &work->targetStep);
            njAddVector(&work->target, &work->targetStep);
        } else {
            work->target = work->destinationTarget;
        }
        AL_KaratePointDistance(&work->destinationPosition, &work->position, &work->positionStep);
        njUnitVector(&work->positionStep);
        AL_KarateSetVectorLength(&work->positionStep, KarateCameraFightMinStep, &work->positionStep);
        if (AL_KaratePointDistance(&work->destinationPosition, &work->position, NULL) > KarateCameraFightMinStep)
            njAddVector(&work->position, &work->positionStep);
        else
            work->position = work->destinationPosition;
        if (al_karate_arena_scenery_word_state->phase == 7) {
            AL_KarateSetCameraMode(0);
            twp->mode = 0;
            twp->smode = 0;
        }
        break;

    case 8:
        if (al_karate_arena_scenery_word_state->phase == 8) {
            placement = &KarateCameraPlacements[7];
            work->destinationPosition = placement->position;
            AL_KaratePointDistance(&work->destinationPosition, &work->position, &work->positionStep);
            njUnitVector(&work->positionStep);
            AL_KarateSetVectorLength(&work->positionStep, KarateCameraResultStep, &work->positionStep);
            work->destinationTarget = placement->target;
            AL_KaratePointDistance(&work->destinationTarget, &work->target, &work->targetStep);
            njUnitVector(&work->targetStep);
            AL_KarateSetVectorLength(&work->targetStep, KarateCameraResultStep, &work->targetStep);
            twp->wtimer = 240;
            twp->mode = 9;
            twp->smode = 0;
        }
        if (al_karate_arena_scenery_word_state->phase == 7) {
            AL_KarateSetCameraMode(0);
            twp->mode = 0;
            twp->smode = 0;
        }
        break;

    case 9: {
        BOOL arrived = FALSE;

        if (AL_KaratePointDistance(&work->destinationTarget, &work->target, NULL) > KarateCameraResultStep)
            njAddVector(&work->target, &work->targetStep);
        else
            arrived = TRUE;
        if (AL_KaratePointDistance(&work->destinationPosition, &work->position, NULL) > KarateCameraResultStep) {
            njAddVector(&work->position, &work->positionStep);
            arrived = FALSE;
        } else if (arrived == TRUE) {
            // DEV: original-bug: When both points arrive, retail sets the already-true flag again.
            arrived = TRUE;
        }
        if (!--twp->wtimer || arrived == TRUE) {
            placement = &KarateCameraPlacements[8];
            work->destinationPosition = placement->position;
            AL_KaratePointDistance(&work->destinationPosition, &work->position, &work->positionStep);
            njUnitVector(&work->positionStep);
            AL_KarateSetVectorLength(&work->positionStep, KarateCameraResultFinalEyeStep, &work->positionStep);
            work->destinationTarget = placement->target;
            AL_KaratePointDistance(&work->destinationTarget, &work->target, &work->targetStep);
            njUnitVector(&work->targetStep);
            AL_KarateSetVectorLength(&work->targetStep, KarateCameraResultFinalTargetStep, &work->targetStep);
            twp->mode = 10;
            twp->smode = 0;
        }
        if (al_karate_arena_scenery_word_state->phase == 7) {
            AL_KarateSetCameraMode(0);
            twp->mode = 0;
            twp->smode = 0;
        }
        break;
    }

    case 10:
        if (AL_KaratePointDistance(&work->destinationTarget, &work->target, NULL) > KarateCameraResultFinalTargetStep)
            njAddVector(&work->target, &work->targetStep);
        if (AL_KaratePointDistance(&work->destinationPosition, &work->position, NULL) > KarateCameraResultFinalEyeStep)
            njAddVector(&work->position, &work->positionStep);
        if (al_karate_arena_scenery_word_state->phase == 7) {
            AL_KarateSetCameraMode(0);
            twp->mode = 0;
            twp->smode = 0;
        }
        break;

    case 11:
        if (al_karate_arena_scenery_word_state->phase == 7) {
            AL_KarateSetCameraMode(0);
            twp->mode = 0;
            twp->smode = 0;
        }
        break;
    }
}

char KarateCameraExecTaskName[] = {
ASSET_KarateCameraExecTaskName
};

#include <chao/karate/camera_private.h>
#include <samt/shinobi/sg_maloc.h>


void AL_KarateCameraDestructor(task *tp)
{
}

task *AL_KarateCreateCameraTask(void)
{
    task *tp;
    KARATE_CAMERA_WORK *work;
    tp = CreateElementalTask(2, 2, KarateCameraExec, KarateCameraExecTaskName);
    if (tp == NULL)
        return NULL;
    tp->dest = AL_KarateCameraDestructor;
    {

        taskwk *twp = tp->twp;
        work = syCalloc(1, sizeof(KARATE_CAMERA_WORK));
        if (work == NULL) {
            DestroyTask(tp);
            return 0;
        }
        tp->awp = (void *)work;
    }
    return tp;
}

void AL_KarateSetResultCamera(task *tp)
{
    KARATE_CAMERA_PLACEMENT *placement;
    KARATE_CAMERA_WORK *work;
    taskwk *twp;
    twp = tp->twp;
    work = (KARATE_CAMERA_WORK *)tp->awp;
    placement = &KarateCameraPlacements[4];
    twp->pos.x = placement->position.x;
    twp->pos.y = placement->position.y;
    twp->pos.z = placement->position.z;
    work->position.x = placement->position.x;
    work->position.y = placement->position.y;
    work->position.z = placement->position.z;
    work->target.x = placement->target.x;
    work->target.y = placement->target.y;
    work->target.z = placement->target.z;
    twp->mode = 8;
    twp->smode = 0;
}

#include <samt/core.h>
extern double __frsqrte(double);
float AL_KarateCameraSqrt(float value)
{
    volatile float rounded;
    if (value > 0.0f) {
        double estimate = __frsqrte((double)value);
        estimate = 0.5 * estimate * (3.0 - value * (estimate * estimate));
        estimate = 0.5 * estimate * (3.0 - value * (estimate * estimate));
        estimate = 0.5 * estimate * (3.0 - value * (estimate * estimate));
        rounded = (float)(value * estimate);
        return rounded;
    }
    return value;
}

#include <sa2b_types.h>
#include <chao/karate/combat_private.h>
// Reset the motion phases and clear the previous mode flags.
void AL_KarateSetAnimationMode(task *tp, s32 mode) {
    register KarateAnimation *motion;
    taskwk *work = tp->twp;
    KarateFighter *actor = (KarateFighter *)tp->awp;
    motion = actor->animation;
    work->flag &= ~0x8000;
    motion->faceFlags &= ~8;
    motion->faceFlags &= ~16;
    motion->mode = mode;
    motion->smode = 0;
    motion->phase = 0;
}
// Bind the child Chao motion controller and suppress face changes for certain appearances.
void AL_KarateBindFighterMotion(task *tp)
{

    taskwk *work = tp->twp;
    register KarateFighter *actor = (KarateFighter *)tp->awp;
    register KarateAnimation *motion = actor->animation;
    register CHAO_PARAM_GC *param;
    task *chao = actor->child;
    chaowk *chaoWork;
    param = ((chaowk *)chao->twp)->pParamGC;
    switch (param->type) {
    case 20:
    case 21:
    case 22:
        motion->faceFlags |= 2;
        break;
    }
    if (param->body.ObakeHead)
        motion->faceFlags |= 2;
    chaoWork = (chaowk *)actor->child->twp;
    motion->motion = &chaoWork->MotionCtrl;
}
// Start the selected motion and apply its eye and mouth settings after the transition.
void AL_KarateUpdateBasicMotion(task *tp)
{
    taskwk *work = tp->twp;
    KarateFighter *fighter = (KarateFighter *)tp->awp;
    KarateAnimation *animation = fighter->animation;
    task *chao = fighter->child;
    KarateMotionDefinition *definition = &ChaostgkarateAlKarateChaoKarateMotionDefinitionValues[animation->motionIndex];
    u8 framePad[8]; // stack padding
    switch (animation->smode) {
    case 0:
        animation->motionIndex = animation->mode;
        definition = &ChaostgkarateAlKarateChaoKarateMotionDefinitionValues[animation->motionIndex];
        AL_SetMotionLinkStep(chao, definition->motion, definition->step);
        work->flag &= ~0x8000;
        animation->smode++;
        break;
    case 1:
        if (!(animation->motion->flag & 2)) {
            if (definition->eye == -1)
                animation->eye = AL_FaceGetEyeDefaultNum(chao);
            else
                animation->eye = definition->eye;
            if (definition->mouth == -1)
                animation->mouth = AL_FaceGetMouthDefaultNum(chao);
            else
                animation->mouth = definition->mouth;
            if (!(animation->faceFlags & 2))
                AL_FaceSetChangeEye(chao, animation->eye);
            if (!(animation->faceFlags & 2))
                AL_FaceSetChangeMouth(chao, animation->mouth);
            if (animation->mode == 21 || animation->mode == 22)
                animation->faceFlags |= 0x10;
            animation->smode++;
        }
        break;
    case 2:
        break;
    }
}
// Apply the motion and face settings, then mark the task when playback stops.
void AL_KarateUpdateMotionUntilStop(task *tp)
{
    taskwk *work = tp->twp;
    KarateFighter *fighter = (KarateFighter *)tp->awp;
    KarateAnimation *animation = fighter->animation;
    task *chao = fighter->child;
    KarateMotionDefinition *definition = &ChaostgkarateAlKarateChaoKarateMotionDefinitionValues[animation->motionIndex];
    MOTION_CTRL *motion = animation->motion;
    u8 framePad[8]; // stack padding
    switch (animation->smode) {
    case 0:
        animation->motionIndex = animation->mode;
        definition = &ChaostgkarateAlKarateChaoKarateMotionDefinitionValues[animation->motionIndex];
        AL_SetMotionLinkStep(chao, definition->motion, definition->step);
        work->flag &= ~0x8000;
        animation->smode++;
        break;
    case 1:
        if (!(motion->flag & 2)) {
            if (definition->eye == -1)
                animation->eye = AL_FaceGetEyeDefaultNum(chao);
            else
                animation->eye = definition->eye;
            if (definition->mouth == -1)
                animation->mouth = AL_FaceGetMouthDefaultNum(chao);
            else
                animation->mouth = definition->mouth;
            if (!(animation->faceFlags & 2))
                AL_FaceSetChangeEye(chao, animation->eye);
            if (!(animation->faceFlags & 2))
                AL_FaceSetChangeMouth(chao, animation->mouth);
            animation->smode++;
        }
        break;
    case 2:
        if (IsMotionStop(motion)) {
            work->flag |= 0x8000;
            animation->smode++;
        }
        break;
    case 3:
        break;
    }
}
// At the end of motion 40 or 39, set or clear the fighter flag respectively.
void AL_KarateUpdateFlaggedMotion(task *tp)
{
    taskwk *work = tp->twp;
    KarateFighter *fighter = (KarateFighter *)tp->awp;
    KarateAnimation *animation = fighter->animation;
    task *chao = fighter->child;
    KarateMotionDefinition *definition = &ChaostgkarateAlKarateChaoKarateMotionDefinitionValues[animation->motionIndex];
    MOTION_CTRL *motion = animation->motion;
    u8 framePad[8]; // stack padding
    switch (animation->smode) {
    case 0:
        animation->motionIndex = animation->mode;
        definition = &ChaostgkarateAlKarateChaoKarateMotionDefinitionValues[animation->motionIndex];
        AL_SetMotionLinkStep(chao, definition->motion, definition->step);
        work->flag &= ~0x8000;
        animation->smode++;
        break;
    case 1:
        if (!(motion->flag & 2)) {
            if (definition->eye == -1)
                animation->eye = AL_FaceGetEyeDefaultNum(chao);
            else
                animation->eye = definition->eye;
            if (definition->mouth == -1)
                animation->mouth = AL_FaceGetMouthDefaultNum(chao);
            else
                animation->mouth = definition->mouth;
            if (!(animation->faceFlags & 2))
                AL_FaceSetChangeEye(chao, animation->eye);
            if (!(animation->faceFlags & 2))
                AL_FaceSetChangeMouth(chao, animation->mouth);
            animation->smode++;
        }
        break;
    case 2:
        if (IsMotionStop(motion)) {
            work->flag |= 0x8000;
            animation->smode++;
            if (animation->motionIndex == 40)
                fighter->flags |= 2;
            else if (animation->motionIndex == 39)
                fighter->flags &= ~2;
        }
        break;
    case 3:
        break;
    }
}
// Start the current motion and restore the default eyes and mouth after the transition.
void AL_KarateUpdateDefaultFaceMotion(task *tp)
{
    taskwk *work = tp->twp;
    KarateFighter *fighter = (KarateFighter *)tp->awp;
    KarateAnimation *animation = fighter->animation;
    task *chao = fighter->child;
    KarateMotionDefinition *definition = &ChaostgkarateAlKarateChaoKarateMotionDefinitionValues[animation->motionIndex];
    u8 framePad[8]; // stack padding
    switch (animation->smode) {
    case 0:
        definition = &ChaostgkarateAlKarateChaoKarateMotionDefinitionValues[animation->motionIndex];
        AL_SetMotionLinkStep(chao, definition->motion, definition->step);
        work->flag &= ~0x8000;
        animation->smode++;
        break;
    case 1:
        if (!(animation->motion->flag & 2)) {
            animation->eye = AL_FaceGetEyeDefaultNum(chao);
            animation->mouth = AL_FaceGetMouthDefaultNum(chao);
            if (!(animation->faceFlags & 2))
                AL_FaceSetChangeEye(chao, animation->eye);
            if (!(animation->faceFlags & 2))
                AL_FaceSetChangeMouth(chao, animation->mouth);
            animation->smode++;
        }
        break;
    case 2:
        break;
    }
}
