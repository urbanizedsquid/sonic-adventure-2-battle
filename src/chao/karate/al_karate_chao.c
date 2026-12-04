#include "assets/ChaoStgKarate/al_karate_chao.inc"

#include <chao/karate/combat_private.h>

const CCL_INFO ChaostgkarateAlKarateChaoCollisionShapes[2] = {
ASSET_ChaostgkarateAlKarateChaoCollisionShapes
};

f32 karateFighterBaseStamina =
ASSET_karateFighterBaseStamina
;
f32 karateFighterStaminaStatScale =
ASSET_karateFighterStaminaStatScale
;
f32 karateFighterBaseSwim =
ASSET_karateFighterBaseSwim
;
f32 karateFighterSwimStatScale =
ASSET_karateFighterSwimStatScale
;
f32 karateFighterBaseFly =
ASSET_karateFighterBaseFly
;
f32 karateFighterFlyStatScale =
ASSET_karateFighterFlyStatScale
;
f32 karateFighterRunStatBias =
ASSET_karateFighterRunStatBias
;
f32 karateFighterRunStatDivisor =
ASSET_karateFighterRunStatDivisor
;
f32 karateFighterRunStatScale =
ASSET_karateFighterRunStatScale
;
f32 karateFighterBasePower =
ASSET_karateFighterBasePower
;
f32 karateFighterPowerStatScale =
ASSET_karateFighterPowerStatScale
;
f32 karateFighterBaseSpeed =
ASSET_karateFighterBaseSpeed
;
f32 karateFighterSpeedRunDivisor =
ASSET_karateFighterSpeedRunDivisor
;
f32 karateFighterSpeedPowerDivisor =
ASSET_karateFighterSpeedPowerDivisor
;
f32 karateFighterIntelligenceStatScale =
ASSET_karateFighterIntelligenceStatScale
;

f32 karateFighterAttackThreshold =
ASSET_karateFighterAttackThreshold
;
f32 ChaostgkarateAlKarateChaoFloatValue_17 =
ASSET_ChaostgkarateAlKarateChaoFloatValue_17
;
f32 ChaostgkarateAlKarateChaoFloatValue_18 =
ASSET_ChaostgkarateAlKarateChaoFloatValue_18
;
f32 karateFighterAttackResultMeterBonus =
ASSET_karateFighterAttackResultMeterBonus
;
f32 karateFighterAttackResultBaseMeterLoss =
ASSET_karateFighterAttackResultBaseMeterLoss
;
f32 karateFighterAttackResultGutsMitigation =
ASSET_karateFighterAttackResultGutsMitigation
;
f32 karateFighterAttackResultGutsDivisor =
ASSET_karateFighterAttackResultGutsDivisor
;
f32 karateFighterCheerChanceMeterReference =
ASSET_karateFighterCheerChanceMeterReference
;
f32 ChaostgkarateAlKarateChaoFloatValue_24 =
ASSET_ChaostgkarateAlKarateChaoFloatValue_24
;
f32 ChaostgkarateAlKarateChaoFloatValue_25 =
ASSET_ChaostgkarateAlKarateChaoFloatValue_25
;
f32 karateFighterBaseCheerMeterGain =
ASSET_karateFighterBaseCheerMeterGain
;
f32 karateFighterCheerMeterGutsGain =
ASSET_karateFighterCheerMeterGutsGain
;
f32 karateFighterCheerMeterGutsDivisor =
ASSET_karateFighterCheerMeterGutsDivisor
;

f32 karateFighterDamageToMeterLossDivisor =
ASSET_karateFighterDamageToMeterLossDivisor
;
f32 ChaostgkarateAlKarateChaoFloatValue_30 =
ASSET_ChaostgkarateAlKarateChaoFloatValue_30
;
f32 ChaostgkarateAlKarateChaoFloatValue_31 =
ASSET_ChaostgkarateAlKarateChaoFloatValue_31
;
f32 karateFighterMinimumDamagePerThousandStamina =
ASSET_karateFighterMinimumDamagePerThousandStamina
;
f32 karateFighterAttackThresholdMultiplier =
ASSET_karateFighterAttackThresholdMultiplier
;
f32 karateFighterTimedApproachAcceleration =
ASSET_karateFighterTimedApproachAcceleration
;
f32 karateFighterTurningApproachAcceleration =
ASSET_karateFighterTurningApproachAcceleration
;
f32 karateFighterAttackRunStatScale =
ASSET_karateFighterAttackRunStatScale
;
f32 karateFighterHitReactionAttackRunStatScale =
ASSET_karateFighterHitReactionAttackRunStatScale
;
f32 ChaostgkarateAlKarateChaoFloatValue_38 =
ASSET_ChaostgkarateAlKarateChaoFloatValue_38
;
f32 ChaostgkarateAlKarateChaoFloatValue_39 =
ASSET_ChaostgkarateAlKarateChaoFloatValue_39
;
f32 ChaostgkarateAlKarateChaoFloatValue_40 =
ASSET_ChaostgkarateAlKarateChaoFloatValue_40
;
f32 ChaostgkarateAlKarateChaoFloatValue_41 =
ASSET_ChaostgkarateAlKarateChaoFloatValue_41
;
f32 ChaostgkarateAlKarateChaoFloatValue_42 =
ASSET_ChaostgkarateAlKarateChaoFloatValue_42
;
f32 ChaostgkarateAlKarateChaoFloatValue_43 =
ASSET_ChaostgkarateAlKarateChaoFloatValue_43
;
f32 ChaostgkarateAlKarateChaoFloatValue_44 =
ASSET_ChaostgkarateAlKarateChaoFloatValue_44
;
f32 ChaostgkarateAlKarateChaoFloatValue_45 =
ASSET_ChaostgkarateAlKarateChaoFloatValue_45
;
f32 ChaostgkarateAlKarateChaoFloatValue_46 =
ASSET_ChaostgkarateAlKarateChaoFloatValue_46
;
f32 ChaostgkarateAlKarateChaoFloatValue_47 =
ASSET_ChaostgkarateAlKarateChaoFloatValue_47
;
f32 ChaostgkarateAlKarateChaoFloatValue_48 =
ASSET_ChaostgkarateAlKarateChaoFloatValue_48
;

KarateMotionDefinition ChaostgkarateAlKarateChaoKarateMotionDefinitionValues[53] = {
ASSET_ChaostgkarateAlKarateChaoKarateMotionDefinitionValues
};

void AL_KarateUpdateFighterChainedAttackMotion(task *tp)
{
    KarateAnimation *action;
    task *chao;
    KarateMotionDefinition *spec;
    MOVE_WORK *motion;
    taskwk *work = tp->twp;
    KarateFighter *fighter = (KarateFighter *)tp->awp;
    action = fighter->animation;
    chao = fighter->child;
    spec = &ChaostgkarateAlKarateChaoKarateMotionDefinitionValues[action->motionIndex];
    motion = (MOVE_WORK *)tp->mwp;
    switch (action->smode)
    {
    case 0:
        motion->Acc.x = 0.0f;
        motion->Acc.z = 0.0f;
        motion->Velo.x = 0.0f;
        motion->Velo.z = 0.0f;
        action->motionIndex = action->mode;
        spec = &ChaostgkarateAlKarateChaoKarateMotionDefinitionValues[action->motionIndex];
        action->eye = (signed char)spec->eye;
        action->mouth = (signed char)spec->mouth;
        if (!(action->faceFlags & 2))
            AL_FaceSetChangeEye(chao, action->eye);
        if (!(action->faceFlags & 2))
            AL_FaceSetChangeMouth(chao, action->mouth);
        AL_SetMotionLinkStep(chao, spec->motion, spec->step);
        work->flag &= ~0x8000;
        action->smode++;
        break;

    case 1:
        if (!(action->motion->flag & 2))
            {
            action->eye = 1;
            action->mouth = 4;
            if (!(action->faceFlags & 2))
                AL_FaceSetChangeEye(chao, action->eye);
            if (!(action->faceFlags & 2))
                AL_FaceSetChangeMouth(chao, action->mouth);
            action->timer = 15;
            action->faceFlags |= 8;
            action->smode++;
        }
        break;

    case 2:
        if ((action->timer--) <= 13)
            {
            action->faceFlags &= ~8;
            action->faceFlags |= 16;
            SE_Call(0x606F, 0, 0, 0);
            action->smode++;
        }
        break;

    case 3:
        if ((action->timer--) <= 7)
            {
            action->faceFlags &= ~16;
            action->eye = (signed char)AL_FaceGetEyeDefaultNum(chao);
            action->mouth = (signed char)AL_FaceGetMouthDefaultNum(chao);
            if (!(action->faceFlags & 2))
                AL_FaceSetChangeEye(chao, action->eye);
            if (!(action->faceFlags & 2))
                AL_FaceSetChangeMouth(chao, action->mouth);
            work->flag |= 0x8000;
            action->mode = 43;
            action->smode = 0;
            action->phase = 0;
        }
        break;

    }

}

void AL_KarateUpdateFighterAttackRecoveryMotion(task *tp)
{
    KarateAnimation *action;
    task *chao;
    KarateMotionDefinition *spec;
    MOVE_WORK *motion;
    taskwk *work = tp->twp;
    KarateFighter *fighter = (KarateFighter *)tp->awp;
    action = fighter->animation;
    chao = fighter->child;
    spec = &ChaostgkarateAlKarateChaoKarateMotionDefinitionValues[action->motionIndex];
    motion = (MOVE_WORK *)tp->mwp;
    switch (action->smode)
    {
    case 0:
        motion->Acc.x = 0.0f;
        motion->Acc.z = 0.0f;
        motion->Velo.x = 0.0f;
        motion->Velo.z = 0.0f;
        action->motionIndex = action->mode;
        spec = &ChaostgkarateAlKarateChaoKarateMotionDefinitionValues[action->motionIndex];
        AL_SetMotionLinkStep(chao, spec->motion, spec->step);
        work->flag &= ~0x8000;
        action->smode++;
        break;

    case 1:
        if (!(action->motion->flag & 2))
            {
            action->eye = 1;
            action->mouth = 4;
            if (!(action->faceFlags & 2))
                AL_FaceSetChangeEye(chao, action->eye);
            if (!(action->faceFlags & 2))
                AL_FaceSetChangeMouth(chao, action->mouth);
            action->faceFlags |= 8;
            action->smode++;
        }
        break;

    case 2:
        if (action->frame >= spec->faceTimes[action->phase])
            {
            action->faceFlags &= ~8;
            action->faceFlags |= 16;
            SE_Call(0x6070, 0, 0, 0);
            action->phase++;
            action->smode++;
        }
        break;

    case 3:
        if (action->frame >= spec->faceTimes[action->phase])
            {
            action->faceFlags &= ~16;
            action->eye = (signed char)AL_FaceGetEyeDefaultNum(chao);
            action->mouth = (signed char)AL_FaceGetMouthDefaultNum(chao);
            if (!(action->faceFlags & 2))
                AL_FaceSetChangeEye(chao, action->eye);
            if (!(action->faceFlags & 2))
                AL_FaceSetChangeMouth(chao, action->mouth);
            action->phase++;
            action->smode++;
        }
        break;

    case 4:
        if (IsMotionStop(action->motion))
            {
            work->flag |= 0x8000;
            action->smode++;
        }
        break;

    case 5:
        break;

    }

}

void AL_KarateUpdateFighterVariableSpeedMotion(task *tp)
{
    taskwk *work = tp->twp;
    KarateFighter *fighter = (KarateFighter *)tp->awp;
    KarateAnimation *animation = fighter->animation;
    task *chao = fighter->child;
    KarateMotionDefinition *definition = &ChaostgkarateAlKarateChaoKarateMotionDefinitionValues[animation->motionIndex];
    MOVE_WORK *move = (MOVE_WORK *)tp->mwp;
    switch (animation->smode)
    {
    case 0:
        move->Acc.x = 0.0f;
        move->Acc.z = 0.0f;
        move->Velo.x = 0.0f;
        move->Velo.z = 0.0f;
        animation->motionIndex = animation->mode;
        definition = &ChaostgkarateAlKarateChaoKarateMotionDefinitionValues[animation->motionIndex];
        AL_SetMotionLinkStep(chao, definition->motion, definition->step);
        work->flag &= ~0x8000;
        animation->faceFlags &= ~0x10;
        animation->smode++;
        break;

    case 1:
        if (fighter->flags & 8)
            SetMotionSpd(animation->motion, 1.1f);
        if (!(animation->motion->flag & 2))
            animation->smode++;
        break;

    case 2:
        if (fighter->flags & 8)
            SetMotionSpd(animation->motion, 1.1f);
        if (animation->frame >= definition->faceTimes[animation->phase])
            {
            animation->eye = 1;
            animation->mouth = 4;
            if (!(animation->faceFlags & 2))
                AL_FaceSetChangeEye(chao, animation->eye);
            if (!(animation->faceFlags & 2))
                AL_FaceSetChangeMouth(chao, animation->mouth);
            animation->faceFlags |= 8;
            animation->phase++;
            animation->smode++;
        }
        break;

    case 3:
        if (fighter->flags & 8)
            SetMotionSpd(animation->motion, 1.1f);
        if (animation->frame >= definition->faceTimes[animation->phase])
            {
            animation->faceFlags &= ~8;
            animation->faceFlags |= 0x10;
            SE_Call(0x6071, 0, 0, 0);
            animation->phase++;
            animation->smode++;
        }
        break;

    case 4:
        if (fighter->flags & 8)
            SetMotionSpd(animation->motion, 1.1f);
        if (animation->frame >= definition->faceTimes[animation->phase])
            {
            animation->faceFlags &= ~0x10;
            animation->eye = AL_FaceGetEyeDefaultNum(chao);
            animation->mouth = AL_FaceGetMouthDefaultNum(chao);
            if (!(animation->faceFlags & 2))
                AL_FaceSetChangeEye(chao, animation->eye);
            if (!(animation->faceFlags & 2))
                AL_FaceSetChangeMouth(chao, animation->mouth);
            animation->phase++;
            animation->smode++;
        }
        break;

    case 5:
        if (IsMotionStop(animation->motion))
            {
            if (animation->motionIndex == 5)
                {
                MOTION_CTRL *motion = &((chaowk *)chao->twp)->MotionCtrl;
                animation->motionIndex = 1;
                definition = &ChaostgkarateAlKarateChaoKarateMotionDefinitionValues[animation->motionIndex];
                SetMotionSkip(motion, definition->motion);
            }
            work->flag |= 0x8000;
            animation->smode++;
        }
        break;

    case 6:
        break;
    }

}

void AL_KarateUpdateFighterApproachMotion(task *tp)
{
    taskwk *work = tp->twp;
    KarateFighter *fighter = (KarateFighter *)tp->awp;
    KarateAnimation *animation = fighter->animation;
    task *chao = fighter->child;
    KarateMotionDefinition *definition = &ChaostgkarateAlKarateChaoKarateMotionDefinitionValues[animation->motionIndex];
    MOTION_CTRL *motion = animation->motion;
    MOVE_WORK *move = (MOVE_WORK *)tp->mwp;
    f32 scale;
    f32 horizontal;
    f32 vertical;
    u8 framePad[8]; // stack padding
    switch (animation->smode)
    {
    case 0:
        animation->motionIndex = animation->mode;
        definition = &ChaostgkarateAlKarateChaoKarateMotionDefinitionValues[animation->motionIndex];
        if (definition->eye == (-1))
            animation->eye = AL_FaceGetEyeDefaultNum(chao);
        else
            animation->eye = definition->eye;
        if (definition->mouth == (-1))
            animation->mouth = AL_FaceGetMouthDefaultNum(chao);
        else
            animation->mouth = definition->mouth;
        if (!(animation->faceFlags & 2))
            AL_FaceSetChangeEye(chao, animation->eye);
        if (!(animation->faceFlags & 2))
            AL_FaceSetChangeMouth(chao, animation->mouth);
        AL_SetMotionLinkStep(chao, definition->motion, definition->step);
        work->flag &= ~0x8000;
        move->Velo.x = 0.0f;
        move->Velo.y = 0.0f;
        move->Velo.z = 0.0f;
        animation->timer = 5;
        animation->smode++;

    case 1:
        if (!(motion->flag & 2))
            {
            SE_Stop_ID(tp);
            animation->smode++;
        }
        break;

    case 2:
        scale = ((f32)animation->timer) / 5.0f;
        switch (animation->mode)
            {
        case 9:

        case 29:
            horizontal = ChaostgkarateAlKarateChaoFloatValue_43 * scale;
            vertical = ChaostgkarateAlKarateChaoFloatValue_39 * scale;
            SE_CallTimed(0x6023, tp, 1, 0, 120);
            break;

        case 10:

        case 30:
            horizontal = ChaostgkarateAlKarateChaoFloatValue_44 * scale;
            vertical = ChaostgkarateAlKarateChaoFloatValue_40 * scale;
            SE_CallTimed(0x602A, tp, 1, 0, 120);
            break;

        case 11:

        case 31:
            horizontal = ChaostgkarateAlKarateChaoFloatValue_45 * scale;
            vertical = ChaostgkarateAlKarateChaoFloatValue_41 * scale;
            SE_CallTimed(0x606D, tp, 1, 0, 120);
            break;

            }

        move->Acc.x += animation->direction.x * horizontal;
        move->Acc.y += vertical;
        move->Acc.z += animation->direction.z * horizontal;
        if (move->Velo.x != 0.0f)
            {
            move->Velo.x *= 0.85f;
            if (AL_KarateAbs(move->Velo.x) < 0.05f)
                move->Velo.x = 0.0f;
        }
        if (move->Velo.z != 0.0f)
            {
            move->Velo.z *= 0.85f;
            if (AL_KarateAbs(move->Velo.z) < 0.05f)
                move->Velo.z = 0.0f;
        }
        if ((animation->timer--) == 0)
            {
            animation->timer = 120;
            animation->smode++;
        }
        break;

    case 3:
        if (move->Velo.x != 0.0f)
            {
            move->Velo.x *= 0.75f;
            if (AL_KarateAbs(move->Velo.x) < 0.05f)
                move->Velo.x = 0.0f;
        }
        if (move->Velo.z != 0.0f)
            {
            move->Velo.z *= 0.75f;
            if (AL_KarateAbs(move->Velo.z) < 0.05f)
                move->Velo.z = 0.0f;
        }
        if (IsMotionEnd(motion))
            {
            animation->eye = AL_FaceGetEyeDefaultNum(chao);
            animation->mouth = AL_FaceGetMouthDefaultNum(chao);
            if (!(animation->faceFlags & 2))
                AL_FaceSetChangeEye(chao, animation->eye);
            if (!(animation->faceFlags & 2))
                AL_FaceSetChangeMouth(chao, animation->mouth);
            move->Velo.x = 0.0f;
            move->Velo.z = 0.0f;
            if (work->flag & 0x1000)
                {
                /* Skip the recovery motion and its completion check. */
                animation->smode++;
                animation->smode++;
            }
                else
                    if (fighter->flags & 1)
                    {
                animation->mode = 40;
                animation->smode = 0;
                animation->phase = 0;
            }
                    else
                    {
                s32 linkStep;
                switch (animation->mode)
                        {
                case 9:
                    animation->motionIndex = 1;
                    break;

                case 29:
                    animation->motionIndex = 19;
                    break;

                case 10:

                case 30:
                    animation->motionIndex = 34;
                    break;

                case 11:

                case 31:
                    animation->motionIndex = 35;
                    break;

                        }

                definition = &ChaostgkarateAlKarateChaoKarateMotionDefinitionValues[animation->motionIndex];
                if (fighter->flags & 1)
                    linkStep = 40;
                else
                    linkStep = 20;
                AL_SetMotionLinkStep(chao, definition->motion, linkStep);
                animation->smode++;
            }
        }
        break;

    case 4:
        if ((!(work->flag & 0x8000)) && (!(motion->flag & 2)))
            {
            if ((animation->motionIndex == 1) || (animation->motionIndex == 19))
                {
                if (IsMotionEnd(motion))
                    work->flag |= 0x8000;
            }
                else
                    if ((animation->motionIndex == 34) || (animation->motionIndex == 35))
                    {
                if (IsMotionStop(motion))
                    work->flag |= 0x8000;
            }
        }
        break;

    case 5:
        break;

    }

}

void AL_KarateUpdateFighterCyclicFaceMotion(task *tp)
{
    taskwk *work = tp->twp;
    KarateFighter *aux = (KarateFighter *)tp->awp;
    KarateAnimation *state = aux->animation;
    task *chao = aux->child;
    const KarateMotionDefinition *entry = &ChaostgkarateAlKarateChaoKarateMotionDefinitionValues[state->motionIndex];
    switch (state->smode)
    {
    case 0:
        state->motionIndex = state->mode;
        entry = &ChaostgkarateAlKarateChaoKarateMotionDefinitionValues[state->motionIndex];
        AL_SetMotionLinkStep(chao, entry->motion, entry->step);
        work->flag &= ~0x8000;
        state->faceFlags |= 0x10;
        state->smode++;
        break;

    case 1:
        state->motionIndex = 28;
        state->eye = 9;
        if (!(state->faceFlags & 2))
            AL_FaceSetChangeEye(chao, state->eye);
        state->mouth = 0;
        if (!(state->faceFlags & 2))
            AL_FaceSetChangeMouth(chao, state->mouth);
        state->phase = 0;
        state->faceFlags |= 0x10;
        state->smode++;
        break;

    case 2:
        if (state->frame >= entry->faceTimes[state->phase])
            {
            state->mouth = 2;
            if (!(state->faceFlags & 2))
                AL_FaceSetChangeMouth(chao, state->mouth);
            SE_Call(24581, 0, 0, 0);
            state->phase++;
            state->smode++;
        }
        break;

    case 3:
        if (state->frame >= entry->faceTimes[state->phase])
            {
            state->mouth = 0;
            if (!(state->faceFlags & 2))
                AL_FaceSetChangeMouth(chao, state->mouth);
            state->smode++;
        }
        break;

    case 4:
        if (state->frame <= 1.0f)
            state->smode = 1;
        break;

    }

}

void AL_KarateUpdateFighterTimedApproach(task *tp)
{
    taskwk *work = tp->twp;
    KarateFighter *fighter = (KarateFighter *)tp->awp;
    KarateAnimation *animation = fighter->animation;
    task *chao = fighter->child;
    KarateMotionDefinition *definition = &ChaostgkarateAlKarateChaoKarateMotionDefinitionValues[animation->motionIndex];
    MOVE_WORK *move = (MOVE_WORK *)tp->mwp;
    u8 framePad[8]; // stack padding
    switch (animation->smode)
    {
    case 0:
        animation->motionIndex = animation->mode;
        definition = &ChaostgkarateAlKarateChaoKarateMotionDefinitionValues[animation->motionIndex];
        AL_SetMotionLinkStep(chao, definition->motion, definition->step);
        work->flag &= ~0x8000;
        animation->smode++;
        break;

    case 1:
        SE_RestartForFrames(0x6082, tp, 0, 0, 60);
        if (!(animation->motion->flag & 2))
            {
            if (definition->eye == (-1))
                animation->eye = AL_FaceGetEyeDefaultNum(chao);
            else
                animation->eye = definition->eye;
            if (definition->mouth == (-1))
                animation->mouth = AL_FaceGetMouthDefaultNum(chao);
            else
                animation->mouth = definition->mouth;
            if (!(animation->faceFlags & 2))
                AL_FaceSetChangeEye(chao, animation->eye);
            if (!(animation->faceFlags & 2))
                AL_FaceSetChangeMouth(chao, animation->mouth);
            animation->timer = 20;
            animation->smode++;
        }
        break;

    case 2:
        SE_RestartForFrames(0x6082, tp, 0, 0, 60);
        MOV_TurnToAimPos(tp, 256);
        move->Acc.x += karateFighterTimedApproachAcceleration * njSin(work->ang.y);
        move->Acc.z += karateFighterTimedApproachAcceleration * njCos(work->ang.y);
        move->Velo.x *= 0.95f;
        move->Velo.z *= 0.95f;
        if (AL_KarateGetFighterDistance() < 3.5f)
            {
            move->Acc.x = 0.0f;
            move->Acc.z = 0.0f;
            move->Velo.x = 0.0f;
            move->Velo.z = 0.0f;
            animation->smode++;
        }
        if (animation->timer)
            animation->timer--;
        break;

    case 3:
        SE_RestartForFrames(0x6082, tp, 0, 0, 60);
        if (!animation->timer)
            {
            SE_Stop(0x6082, tp);
            work->flag |= 0x8000;
            animation->smode++;
        }
            else
            {
            animation->timer--;
        }
        break;

    case 4:
        break;

    }

}

void AL_KarateUpdateFighterApproachAndTurn(task *tp)
{
    taskwk *work = tp->twp;
    KarateFighter *fighter = (KarateFighter *)tp->awp;
    KarateAnimation *animation = fighter->animation;
    task *chao = fighter->child;
    KarateMotionDefinition *definition = &ChaostgkarateAlKarateChaoKarateMotionDefinitionValues[animation->motionIndex];
    MOVE_WORK *move = (MOVE_WORK *)tp->mwp;
    u8 framePad[8]; // stack padding
    switch (animation->smode)
    {
    case 0:
        animation->motionIndex = animation->mode;
        definition = &ChaostgkarateAlKarateChaoKarateMotionDefinitionValues[animation->motionIndex];
        AL_SetMotionLinkStep(chao, definition->motion, definition->step);
        work->flag &= ~0x8000;
        animation->smode++;
        break;

    case 1:
        SE_RestartForFrames(0x6015, tp, 0, 0, 80);
        if (!(animation->motion->flag & 2))
            {
            if (definition->eye == (-1))
                animation->eye = AL_FaceGetEyeDefaultNum(chao);
            else
                animation->eye = definition->eye;
            if (definition->mouth == (-1))
                animation->mouth = AL_FaceGetMouthDefaultNum(chao);
            else
                animation->mouth = definition->mouth;
            if (!(animation->faceFlags & 2))
                AL_FaceSetChangeEye(chao, animation->eye);
            if (!(animation->faceFlags & 2))
                AL_FaceSetChangeMouth(chao, animation->mouth);
            animation->timer = 20;
            animation->smode++;
        }
        break;

    case 2:
        SE_RestartForFrames(0x6015, tp, 0, 0, 80);
        MOV_TurnToAimPos(tp, 256);
        move->Acc.x += karateFighterTurningApproachAcceleration * njSin(work->ang.y);
        move->Acc.z += karateFighterTurningApproachAcceleration * njCos(work->ang.y);
        move->Velo.x *= 0.95f;
        move->Velo.z *= 0.95f;
        if (AL_KarateGetFighterDistance() < 3.5f)
            {
            move->Acc.x = 0.0f;
            move->Acc.z = 0.0f;
            move->Velo.x = 0.0f;
            move->Velo.z = 0.0f;
            animation->smode++;
        }
        if (animation->timer)
            animation->timer--;
        break;

    case 3:
        SE_RestartForFrames(0x6015, tp, 0, 0, 80);
        if (!animation->timer)
            {
            animation->smode++;
        }
            else
            {
            animation->timer--;
        }
        break;

    case 4:
        if ((!(animation->motion->flag & 2)) && IsMotionEnd(animation->motion))
            {
            work->flag |= 0x8000;
            SE_Stop(0x6015, tp);
            animation->mode = 39;
            animation->smode = 0;
            animation->phase = 0;
        }
        break;

    }

}

void AL_KarateBlendFighterPose(task *tp)
{
    taskwk *work = tp->twp;
    KarateFighter *aux = (KarateFighter *)tp->awp;
    KarateAnimation *state = aux->animation;
    task *chao = aux->child;
    KarateMotionDefinition *entry = &ChaostgkarateAlKarateChaoKarateMotionDefinitionValues[state->motionIndex];
    switch (state->smode)
    {
    case 0:
        state->motionIndex = 1;
        entry = &ChaostgkarateAlKarateChaoKarateMotionDefinitionValues[state->motionIndex];
        state->eye = (s8)AL_FaceGetEyeDefaultNum(chao);
        state->mouth = (s8)AL_FaceGetMouthDefaultNum(chao);
        if (!(state->faceFlags & 2))
            AL_FaceSetChangeEye(chao, state->eye);
        if (!(state->faceFlags & 2))
            AL_FaceSetChangeMouth(chao, state->mouth);
        entry = &ChaostgkarateAlKarateChaoKarateMotionDefinitionValues[1];
        AL_SetMotionLinkStep(chao, entry->motion, 30);
        work->flag &= ~0x8000;
        state->smode++;
        break;

    case 1:
        break;

    }

}

void AL_KarateUpdateFighterFacePose(task *tp)
{
    taskwk *work = tp->twp;
    KarateFighter *fighter = (KarateFighter *)tp->awp;
    KarateAnimation *animation = fighter->animation;
    task *chao = fighter->child;
    KarateMotionDefinition *definition = &ChaostgkarateAlKarateChaoKarateMotionDefinitionValues[animation->motionIndex];
    u8 framePad[8]; // stack padding
    switch (animation->smode)
    {
    case 0:
        animation->motionIndex = animation->mode;
        definition = &ChaostgkarateAlKarateChaoKarateMotionDefinitionValues[animation->motionIndex];
        AL_SetMotionLinkStep(chao, definition->motion, definition->step);
        work->flag &= ~0x8000;
        animation->faceFlags |= 0x10;
        animation->smode++;
        break;

    case 1:
        if (!(animation->motion->flag & 2))
            {
            if (definition->eye == (-1))
                animation->eye = AL_FaceGetEyeDefaultNum(chao);
            else
                animation->eye = definition->eye;
            if (definition->mouth == (-1))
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
        break;

    }

}

void AL_KarateChooseRandomFighterPose(task *tp)
{
    taskwk *work = tp->twp;
    KarateFighter *aux = (KarateFighter *)tp->awp;
    KarateAnimation *animation = aux->animation;
    task *chao = aux->child;
    KarateMotionDefinition *definition = &ChaostgkarateAlKarateChaoKarateMotionDefinitionValues[animation->motionIndex];
    f32 value;
    switch (animation->smode)
    {
    case 0:
        value = 0.000030517578125f * ((f32)rand());
        if (value < 0.5f)
            {
            animation->eye = 6;
            animation->mouth = 9;
        }
            else
            {
            animation->eye = 9;
            animation->eye = 10;
        }
        if (!(animation->faceFlags & 2))
            AL_FaceSetChangeEye(chao, animation->eye);
        if (!(animation->faceFlags & 2))
            AL_FaceSetChangeMouth(chao, animation->mouth);
        animation->motionIndex = 1;
        definition = &ChaostgkarateAlKarateChaoKarateMotionDefinitionValues[animation->motionIndex];
        AL_SetMotionLinkStep(chao, definition->motion, 1);
        work->flag &= ~0x8000;
        animation->smode++;
        break;

    case 1:
        break;

    }

}

void AL_KarateUpdateFighterDirectedMovement(task *tp)
{
    taskwk *work = tp->twp;
    KarateFighter *fighter = (KarateFighter *)tp->awp;
    KarateAnimation *animation = fighter->animation;
    task *chao = fighter->child;
    KarateMotionDefinition *definition = &ChaostgkarateAlKarateChaoKarateMotionDefinitionValues[animation->motionIndex];
    MOVE_WORK *move = (MOVE_WORK *)tp->mwp;
    MOTION_CTRL *motion = animation->motion;
    Angle direction;
    u8 framePad[8]; // stack padding
    switch (animation->smode)
    {
    case 0:
        if (fighter->side == 0)
            {
            Angle difference = SubAngle(work->ang.y, -0x4000) & 0xFFFF;
            if (difference > 0x8000)
                animation->faceFlags &= ~0x20;
            else
                animation->faceFlags |= 0x20;
        }
            else
            {
            Angle difference = SubAngle(work->ang.y, 0x4000) & 0xFFFF;
            if (difference > 0x8000)
                animation->faceFlags &= ~0x20;
            else
                animation->faceFlags |= 0x20;
        }
        if (animation->mode == 12)
            {
            if (animation->faceFlags & 0x20)
                animation->motionIndex = 33;
            else
                animation->motionIndex = 32;
        }
            else
            animation->motionIndex = 38;
        definition = &ChaostgkarateAlKarateChaoKarateMotionDefinitionValues[animation->motionIndex];
        if (definition->eye == (-1))
            animation->eye = AL_FaceGetEyeDefaultNum(chao);
        else
            animation->eye = definition->eye;
        if (definition->mouth == (-1))
            animation->mouth = AL_FaceGetMouthDefaultNum(chao);
        else
            animation->mouth = definition->mouth;
        if (!(animation->faceFlags & 2))
            AL_FaceSetChangeEye(chao, animation->eye);
        if (!(animation->faceFlags & 2))
            AL_FaceSetChangeMouth(chao, animation->mouth);
        AL_SetMotionLinkStep(chao, definition->motion, definition->step);
        work->flag &= ~0x8000;
        move->Velo.x = 0.0f;
        move->Velo.y = 0.0f;
        move->Velo.z = 0.0f;
        animation->phase = 0;
        animation->smode++;

    case 1:
        if (!(motion->flag & 2))
            animation->smode++;
        break;

    case 2:
        if (animation->frame >= definition->faceTimes[animation->phase])
            {
            move->Acc.y = ChaostgkarateAlKarateChaoFloatValue_42;
            animation->eye = definition->eye;
            animation->mouth = definition->mouth;
            if (!(animation->faceFlags & 2))
                AL_FaceSetChangeEye(chao, animation->eye);
            if (!(animation->faceFlags & 2))
                AL_FaceSetChangeMouth(chao, animation->mouth);
            if (!(animation->faceFlags & 0x20))
                direction = work->ang.y - 0x5800;
            else
                direction = work->ang.y + 0x5800;
            animation->direction.x = njSin(direction);
            animation->direction.z = njCos(direction);
            move->Acc.x = animation->direction.x * ChaostgkarateAlKarateChaoFloatValue_46;
            move->Acc.y = ChaostgkarateAlKarateChaoFloatValue_42;
            move->Acc.z = animation->direction.z * ChaostgkarateAlKarateChaoFloatValue_46;
            if ((0.000030517578125f * ((f32)rand())) < 0.5f)
                SE_Call(0x6031, 0, 0, 0);
            else
                SE_Call(0x6069, 0, 0, 0);
            animation->phase++;
            animation->smode++;
        }
        break;

    case 3:
        move->Acc.x = animation->direction.x * ChaostgkarateAlKarateChaoFloatValue_46;
        move->Acc.z = animation->direction.z * ChaostgkarateAlKarateChaoFloatValue_46;
        if (move->Velo.x != 0.0f)
            {
            move->Velo.x *= 0.85f;
            if (AL_KarateAbs(move->Velo.x) < 0.05f)
                move->Velo.x = 0.0f;
        }
        if (move->Velo.z != 0.0f)
            {
            move->Velo.z *= 0.85f;
            if (AL_KarateAbs(move->Velo.z) < 0.05f)
                move->Velo.z = 0.0f;
        }
        if (animation->frame >= definition->faceTimes[animation->phase])
            {
            animation->phase++;
            animation->smode++;
        }
        break;

    case 4:
        if (move->Velo.x != 0.0f)
            {
            move->Velo.x *= 0.85f;
            if (AL_KarateAbs(move->Velo.x) < 0.05f)
                move->Velo.x = 0.0f;
        }
        if (move->Velo.z != 0.0f)
            {
            move->Velo.z *= 0.85f;
            if (AL_KarateAbs(move->Velo.z) < 0.05f)
                move->Velo.z = 0.0f;
        }
        if (animation->frame >= definition->faceTimes[animation->phase])
            {
            move->Velo.x = 0.0f;
            move->Velo.z = 0.0f;
            animation->smode++;
        }
        break;

    case 5:
        if (IsMotionStop(motion))
            work->flag |= 0x8000;
        break;

    }

}

void AL_KarateUpdateFighterFaceHold(task *tp)
{
    taskwk *work = tp->twp;
    KarateFighter *fighter = (KarateFighter *)tp->awp;
    KarateAnimation *animation = fighter->animation;
    task *chao = fighter->child;
    KarateMotionDefinition *definition = &ChaostgkarateAlKarateChaoKarateMotionDefinitionValues[animation->motionIndex];
    u8 framePad[8]; // stack padding
    switch (animation->smode)
    {
    case 0:
        if (fighter->flags & 2)
            {
            animation->motionIndex = 21;
            definition = &ChaostgkarateAlKarateChaoKarateMotionDefinitionValues[animation->motionIndex];
            AL_SetMotionLinkStep(chao, definition->motion, 25);
        }
            else
            {
            animation->motionIndex = animation->mode;
            definition = &ChaostgkarateAlKarateChaoKarateMotionDefinitionValues[animation->motionIndex];
            AL_SetMotionLinkStep(chao, definition->motion, definition->step);
        }
        work->flag &= ~0x8000;
        animation->smode++;
        break;

    case 1:
        if (!(animation->motion->flag & 2))
            {
            animation->eye = 9;
            animation->mouth = 10;
            if (!(animation->faceFlags & 2))
                AL_FaceSetChangeEye(chao, animation->eye);
            if (!(animation->faceFlags & 2))
                AL_FaceSetChangeMouth(chao, animation->mouth);
            animation->faceFlags |= 0x10;
            animation->smode++;
        }
        break;

    case 2:
        break;

    }

}

void AL_KarateUpdateFighterPhasedPose(task *tp)
{
    taskwk *work = tp->twp;
    KarateFighter *fighter = (KarateFighter *)tp->awp;
    KarateAnimation *animation = fighter->animation;
    task *chao = fighter->child;
    KarateMotionDefinition *definition = &ChaostgkarateAlKarateChaoKarateMotionDefinitionValues[animation->motionIndex];
    u8 framePad[8]; // stack padding
    switch (animation->smode)
    {
    case 0:
        animation->motionIndex = 42;
        definition = &ChaostgkarateAlKarateChaoKarateMotionDefinitionValues[animation->motionIndex];
        AL_SetMotionLinkStep(chao, definition->motion, 5);
        work->flag &= ~0x8000;
        animation->smode++;
        break;

    case 1:
        if (!(animation->motion->flag & 2))
            {
            animation->eye = 4;
            animation->mouth = 5;
            if (!(animation->faceFlags & 2))
                AL_FaceSetChangeEye(chao, animation->eye);
            if (!(animation->faceFlags & 2))
                AL_FaceSetChangeMouth(chao, animation->mouth);
            animation->phase = 0;
            animation->smode++;
        }
        break;

    case 2:
        if (animation->frame >= definition->faceTimes[animation->phase])
            {
            animation->eye = 5;
            animation->mouth = 2;
            if (!(animation->faceFlags & 2))
                AL_FaceSetChangeEye(chao, animation->eye);
            if (!(animation->faceFlags & 2))
                AL_FaceSetChangeMouth(chao, animation->mouth);
            animation->phase++;
        }
        break;

    case 3:
        if (animation->frame >= definition->faceTimes[animation->phase])
            {
            animation->eye = 1;
            animation->mouth = 2;
            if (!(animation->faceFlags & 2))
                AL_FaceSetChangeEye(chao, animation->eye);
            if (!(animation->faceFlags & 2))
                AL_FaceSetChangeMouth(chao, animation->mouth);
            animation->phase++;
        }
        break;

    case 4:
        break;

    }

}

int AL_KarateUpdateFighterRepeatingMotion(task *tp)
{
    // DEV: The fighter dispatcher uses this handler for its state changes and discards its result.
    taskwk *work = tp->twp;
    KarateFighter *fighter = (KarateFighter *)tp->awp;
    KarateAnimation *animation = fighter->animation;
    task *chao = fighter->child;
    KarateMotionDefinition *definition = &ChaostgkarateAlKarateChaoKarateMotionDefinitionValues[animation->motionIndex];
    u8 framePad[8]; // stack padding
    switch (animation->smode)
    {
    case 0:
        animation->motionIndex = animation->mode;
        definition = &ChaostgkarateAlKarateChaoKarateMotionDefinitionValues[animation->motionIndex];
        AL_SetMotionLinkStep(chao, definition->motion, definition->step);
        animation->smode++;
        work->flag &= ~0x8000;
        animation->faceFlags |= 0x10;
        break;

    case 1:
        if (!(animation->motion->flag & 2))
            {
            if (definition->eye == (-1))
                animation->eye = AL_FaceGetEyeDefaultNum(chao);
            else
                animation->eye = definition->eye;
            if (definition->mouth == (-1))
                animation->mouth = AL_FaceGetMouthDefaultNum(chao);
            else
                animation->mouth = definition->mouth;
            if (!(animation->faceFlags & 2))
                AL_FaceSetChangeEye(chao, animation->eye);
            if (!(animation->faceFlags & 2))
                AL_FaceSetChangeMouth(chao, animation->mouth);
            SE_Call(0x6091, 0, 0, 0);
            animation->smode++;
        }
        break;

    case 2:
        if (IsMotionStop(animation->motion))
            {
            animation->timer = 30;
            animation->smode++;
        }
        break;

    case 3:
        if ((--animation->timer) == 0)
            animation->smode = 0;
        break;

    }

}

void AL_KarateUpdateFighterAnimation(task *tp)
{
    taskwk *work = tp->twp;
    KarateFighter *fighter = (KarateFighter *)tp->awp;
    KarateAnimation *animation = fighter->animation;
    MOTION_CTRL *motion = animation->motion;
    animation->frame = GetMotionFrame(motion);
    switch (animation->mode)
    {
    case 0:
    case 1:
    case 2:
    case 13:
    case 14:
    case 15:
    case 16:
    case 17:
    case 36:
    case 41:
        AL_KarateUpdateBasicMotion(tp);
        break;

    case 21:
    case 22:
    case 23:
    case 24:
    case 25:
    case 26:
        AL_KarateUpdateFighterFacePose(tp);
        break;

    case 20:
        AL_KarateUpdateFighterFaceHold(tp);
        break;

    case 18:
    case 19:
        AL_KarateUpdateMotionUntilStop(tp);
        break;

    case 39:
    case 40:
        AL_KarateUpdateFlaggedMotion(tp);
        break;

    case 12:
    case 38:
        AL_KarateUpdateFighterDirectedMovement(tp);
        break;

    case 6:
        AL_KarateUpdateFighterChainedAttackMotion(tp);
        break;

    case 4:
    case 7:
        AL_KarateUpdateFighterAttackRecoveryMotion(tp);
        break;

    case 5:
    case 8:
        AL_KarateUpdateFighterVariableSpeedMotion(tp);
        break;

    case 9:
    case 10:
    case 11:
    case 29:
    case 30:
    case 31:
        AL_KarateUpdateFighterApproachMotion(tp);
        break;

    case 28:
        AL_KarateUpdateFighterCyclicFaceMotion(tp);
        break;

    case 43:
        AL_KarateBlendFighterPose(tp);
        break;

    case 3:
        AL_KarateUpdateFighterTimedApproach(tp);
        break;

    case 37:
        AL_KarateUpdateFighterApproachAndTurn(tp);
        break;

    case 44:
        AL_KarateChooseRandomFighterPose(tp);
        break;

    case 45:
        AL_KarateUpdateDefaultFaceMotion(tp);
        break;

    case 42:
        AL_KarateUpdateFighterPhasedPose(tp);
        break;

    case 27:
        AL_KarateUpdateFighterRepeatingMotion(tp);
        break;

    }

}

task *AL_KarateGetOpponent(s16 kind)
{
    if (kind == 0)
        return al_karate_arena_scenery_word_state->right;
    else
        return al_karate_arena_scenery_word_state->left;
}

s32 AL_KarateGetFighterMotionIndex(task *tp)
{
    KarateFighter *work = (KarateFighter *)tp->awp;
    KarateAnimation *record = work->animation;
    return record->motionIndex;
}

int AL_KarateRollHitReaction(task *tp, f32 intensity)
{
    taskwk *work = tp->twp;
    KarateFighter *aux = (KarateFighter *)tp->awp;
    f32 chance;
    /* Original compares the negated mode with 11, rather than negating equality. */
    if ((!al_karate_arena_scenery_task_pointer->twp->mode) == 11)
        return 0;
    if (AL_KarateGetFighterDistance() > 5.0f)
        return 0;
    work->flag |= 0x100;
    if (work->mode == 7)
        chance = 1.0f;
    else
        if (work->mode == 4)
        chance = 1.0f;
    else
        {
        if (aux->specialKind == 5)
            chance = (0.5f * ChaostgkarateAlKarateChaoFloatValue_17) + (0.6f * (intensity / (intensity + aux->fly)));
        else
            chance = ChaostgkarateAlKarateChaoFloatValue_17 + (ChaostgkarateAlKarateChaoFloatValue_18 * (intensity / (intensity + aux->fly)));
        if (chance > 1.0f)
            chance = 1.0f;
    }
    if ((0.000030517578125f * ((f32)rand())) <= chance)
    {
        work->flag |= 0x200;
        return 1;
    }
    else
    {
        work->flag &= ~0x200;
        return 0;
    }
}

s32 AL_KarateApplyPendingHitReaction(task *tp)
{
    taskwk *work = tp->twp;

    KarateFighter *fighter = (KarateFighter *)tp->awp;
    /* Same original Boolean comparison as fn_72_EA20. */
    if ((!al_karate_arena_scenery_task_pointer->twp->mode) == 11)
        return 0;
    if (!(work->flag & 0x100))
        return 0;
    if ((((work->mode != 2) && (work->mode != 3)) && (work->mode != 4)) && (work->mode != 7))
    {
        work->flag &= ~0x4000;
        work->flag &= ~0x100;
        work->flag &= ~0x200;
        return 0;
    }
    /* The original leaves the return register unchanged while an accepted hit
     * is pending; the update callback discards this return value. */
    if ((work->flag & 0x100) && (work->flag & 0x200))
    {
        if (work->flag & 0x4000)
        {
            work->flag &= ~0x100;
            work->flag &= ~0x200;
            work->flag &= ~0x400;
            work->flag &= ~0x4000;
            work->mode = 6;
            work->smode = 0;
            return 1;
        }
    }
    else
    {
        work->flag &= ~0x100;
        work->flag &= ~0x200;
        work->flag &= ~0x400;
        work->flag &= ~0x4000;
        work->mode = 5;
        work->smode = 0;
        return 0;
    }
}

f32 AL_KarateGetFighterPowerBySide(s16 kind)
{
    task *tp = AL_KarateGetOpponent(kind);
    KarateFighter *work = (KarateFighter *)tp->awp;
    return work->power;
}

void AL_KarateUpdateFighterCheerMeter(task *tp)
{
    taskwk *work = tp->twp;
    KarateFighter *fighter = (KarateFighter *)tp->awp;
    KarateAnimation *animation = fighter->animation;
    s32 message;
    // DEV: Retail negates the manager mode before comparing it with 11.
    if ((!al_karate_arena_scenery_task_pointer->twp->mode) == 11)
        return;
    if (((work->mode == 1) || (work->mode == 11)) || (work->mode == 10))
        return;
    fighter->meter -= 1000.0f / (1800.0f + (1800.0f * (fighter->intelligence / 1000.0f)));
    if ((work->mode == 7) && (animation->faceFlags & 0x10))
    {
        if (!al_karate_arena_scenery_word_state->two_player)
        {
            if (fighter->side == 0)
            {
                if (playerPeripheralPorts[0]->press & (1 << 2))
                {
                    f32 chance;
                    work->flag |= 0x2000;
                    chance = 0.000030517578125f * ((f32)rand());
                    if (chance < 0.25f)
                        message = 0x4011;
                    else
                        if (chance < 0.5f)
                        message = 0x4009;
                    else
                            if (chance < 0.75f)
                        message = 0x4012;
                    else
                        message = 0x4008;
                    AL_KaratePlayRepeatedSound(tp, message, 2, 20);
                }
                if ((work->btimer == 5) && (work->flag & 0x2000))
                {
                    f32 gain;
                    f32 voiceRoll = 0.000030517578125f * (f32)rand();
                    if (voiceRoll < 0.5f)
                        AL_KaratePlayRepeatedSound(tp, 0x4007, 2, 8);
                    else
                        AL_KaratePlayRepeatedSound(tp, 0x4010, 2, 8);
                    gain = karateFighterBaseCheerMeterGain + (karateFighterCheerMeterGutsGain * (fighter->guts / karateFighterCheerMeterGutsDivisor));
                    if (gain > 200.0f)
                        gain = 200.0f;
                    fighter->meter += gain;
                    work->flag &= ~0x2000;
                }
            }
            else
                if (work->btimer == 30)
                {
                f32 gain;
                gain = (karateFighterBaseCheerMeterGain + (karateFighterCheerMeterGutsGain * (fighter->guts / karateFighterCheerMeterGutsDivisor))) * (0.6f + (0.4f * (0.000030517578125f * ((f32)rand()))));
                if (gain > 200.0f)
                    gain = 200.0f;
                fighter->meter += gain;
            }
        }
        else
        {
            if (al_select_menu_pad_table[fighter->side].press & (1 << 2))
            {
                work->flag |= 0x2000;
                if (fighter->side == 0)
                    AL_KaratePlayRepeatedSound(tp, 0x4011, 2, 20);
                else
                    AL_KaratePlayRepeatedSound(tp, 0x4012, 2, 20);
            }
            if ((work->btimer == 5) && (work->flag & 0x2000))
            {
                f32 gain;
                f32 voiceRoll;
                gain = karateFighterBaseCheerMeterGain + (karateFighterCheerMeterGutsGain * (fighter->guts / karateFighterCheerMeterGutsDivisor));
                // DEV: The two-player recovery still consumes and scales a voice roll.
                voiceRoll = 0.000030517578125f * (f32)rand();
                if (fighter->side == 0)
                    AL_KaratePlayRepeatedSound(tp, 0x4007, 2, 8);
                else
                    AL_KaratePlayRepeatedSound(tp, 0x4010, 2, 8);
                if (gain > 200.0f)
                    gain = 200.0f;
                fighter->meter += gain;
                work->flag &= ~0x2000;
            }
        }
    }
    if (fighter->meter > 1000.0f)
        fighter->meter = 1000.0f;
    else
        if (fighter->meter < 0.0f)
        {
        fighter->meter = 0.0f;
        work->flag |= 0x800;
    }
    if (work->mode == 2)
    {
        if ((work->btimer == 0) && (fighter->meter < 500.0f))
        {
            f32 chance;
            if (fighter->side == AL_KarateCompareFighterStamina())
                chance = 1.0f - ((karateFighterCheerChanceMeterReference - fighter->meter) / ChaostgkarateAlKarateChaoFloatValue_25);
            else
                chance = 1.0f - ((karateFighterCheerChanceMeterReference - fighter->meter) / ChaostgkarateAlKarateChaoFloatValue_24);
            if ((0.000030517578125f * ((f32)rand())) > chance)
                work->flag |= 0x800;
        }
        if (work->flag & 0x800)
        {
            work->mode = 7;
            work->smode = 0;
        }
    }
}

enum { KARATE_KNOCKOUT = 3, KARATE_DECISION = 4 };
enum { KARATE_LEFT_WINS, KARATE_RIGHT_WINS, KARATE_DRAW };

#pragma push
#pragma dont_inline off
#pragma inline_depth(2)
static inline s16 GetJudgedWinner(s16 *winner)
{
    *winner = AL_KarateCompareFighterStamina();
    if (*winner == KARATE_LEFT_WINS)
        *winner = KARATE_LEFT_WINS;
    else if (*winner == KARATE_RIGHT_WINS)
        *winner = KARATE_RIGHT_WINS;
    else
        *winner = KARATE_DRAW;
    return *winner;
}

static inline s16 GetBoutWinner(s8 timerMode, s16 knockoutWinner)
{
    s16 winner;
    return timerMode == KARATE_KNOCKOUT ? knockoutWinner : GetJudgedWinner(&winner);
}

s16 AL_KarateDetermineBoutResult(void)
{


    task *fighter = al_karate_arena_scenery_word_state->left;
    taskwk *work = fighter->twp;

    KarateFighter *aux = (KarateFighter *)fighter->awp;
    if (al_karate_arena_scenery_word_state->timerMode == KARATE_KNOCKOUT)
    {
        if (work->flag & 0x1000)
            return GetBoutWinner(KARATE_KNOCKOUT, KARATE_RIGHT_WINS);
        return GetBoutWinner(KARATE_KNOCKOUT, KARATE_LEFT_WINS);
    }
    if (al_karate_arena_scenery_word_state->timerMode == KARATE_DECISION)
    {
        return GetBoutWinner(KARATE_DECISION, 0);
    }
    // DEV: original-bug: Outside timer modes 3 and 4, the getter returns without setting r3.
}
#pragma pop

int AL_KarateCheckRingBoundary(task *tp)
{
    taskwk *work = tp->twp;
    KarateFighter *aux = (KarateFighter *)tp->awp;
    MOVE_WORK *move = (MOVE_WORK *)tp->mwp;
    NJS_VECTOR acceleration;
    if (al_karate_arena_scenery_task_pointer->twp->mode < 12)
    {
        if (aux->flags & 2)
        {
            if (AL_KarateAbs(aux->body->x) > 15.8f)
            {
                if (work->pos.y > 7.0f)
                {
                    acceleration.x = 0.04f * njSin(work->ang.y + 0x8000);
                    acceleration.y = 0.0f;
                    acceleration.z = 0.04f * njCos(work->ang.y + 0x8000);
                    move->Acc.x += acceleration.x;
                    move->Acc.y += acceleration.y;
                    move->Acc.z += acceleration.z;
                    return 1;
                }
                else
                    if (work->pos.y < 0.05f)
                    {
                    if (move->Velo.x > 0.05f)
                        {
                        move->Velo.x *= 0.5f;
                        if (move->Velo.x <= 0.05f)
                            move->Velo.x = 0.0f;
                    }
                    if (move->Velo.y > 0.05f)
                        {
                        move->Velo.y *= 0.5f;
                        if (move->Velo.y <= 0.05f)
                            move->Velo.y = 0.0f;
                    }
                    if (move->Velo.z > 0.05f)
                        {
                        move->Velo.z *= 0.5f;
                        if (move->Velo.z <= 0.05f)
                            move->Velo.z = 0.0f;
                    }
                }
            }
        }
    }
    if (al_karate_arena_scenery_word_state->timerModeByte != 2)
        return 0;
    if (work->pos.y < 7.0f)
    {
        al_karate_arena_scenery_word_state->busy = 2;
        work->flag |= 0x1000;
        aux->flags |= 0x100;
        return 1;
    }
    else
    {
        if (aux->flags & 2)
        {
            if (AL_KarateAbs(aux->body->x) > 16.0f)
            {
                al_karate_arena_scenery_word_state->busy = 2;
                work->flag |= 0x1000;
                aux->flags |= 0x100;
                return 1;
            }
        }
        return 0;
    }
}

void AL_KarateWaitForBoutStart(task *tp)
{
    // DEV: The opening pose loads the fighter's movement work, child and animation before checking its state.
    taskwk *work = tp->twp;
    KarateFighter *aux = (KarateFighter *)tp->awp;
    MOVE_WORK *move = (MOVE_WORK *)tp->mwp;
    task *child = aux->child;
    KarateAnimation *animation = aux->animation;
    switch (work->smode) {
    case 0:
        if (aux->flags & 1) {
            AL_KarateSetAnimationMode(tp, 36);
            aux->flags |= 2;
        }
        else {
            switch (aux->specialKind) {
            case 3:
                animation->motionIndex = 46;
                AL_KarateSetAnimationMode(tp, 45);
                break;
            case 1:
                animation->motionIndex = 43;
                AL_KarateSetAnimationMode(tp, 45);
                break;
            case 2:
                animation->motionIndex = 47;
                AL_KarateSetAnimationMode(tp, 45);
                break;
            case 4:
                AL_KarateSetAnimationMode(tp, 1);
                break;
            default:
                if (aux->guts < 300.0f) AL_KarateSetAnimationMode(tp, 0);
                else if (aux->guts < 500.0f) AL_KarateSetAnimationMode(tp, 1);
                else AL_KarateSetAnimationMode(tp, 2);
                break;
            }
        }
        work->smode++;
    case 1:
        if (al_karate_arena_scenery_word_state->phase == 4) {
            work->mode = 2;
            work->smode = 0;
        }
        break;
    }
}

void AL_KarateBuildFighterAttackGauge(task *tp)
{
    taskwk *work = tp->twp;
    KarateFighter *aux = (KarateFighter *)tp->awp;
    MOVE_WORK *move = (MOVE_WORK *)tp->mwp;
    task *opponent = AL_KarateGetOpponent(aux->side);
    NJS_POINT3 *opponentPosition = &opponent->twp->pos;
    move->AimPos = *opponentPosition;
    MOV_TurnToAimPos(tp, 256);
    switch (work->smode)
    {
    case 0:
        if (aux->flags & 1)
            {
            AL_KarateSetAnimationMode(tp, 36);
            aux->flags |= 2;
        }
            else
            {
            if (aux->guts < 500.0f)
                AL_KarateSetAnimationMode(tp, 1);
            else
                AL_KarateSetAnimationMode(tp, 2);
        }
        work->smode++;

    case 1:
        aux->attack += (aux->run * karateFighterAttackRunStatScale) * ((1.0f + (0.15f * (0.000030517578125f * ((f32)rand())))) - 0.3f);
        if (aux->power < ChaostgkarateAlKarateChaoFloatValue_38)
            {
            if (aux->attack >= karateFighterAttackThreshold)
                {
                work->mode = 3;
                work->smode = 0;
            }
        }
            else
            {
            if (aux->attack >= (karateFighterAttackThreshold * karateFighterAttackThresholdMultiplier))
                {
                work->mode = 3;
                work->smode = 0;
            }
        }
        break;

    }

}

void AL_KarateSelectAttackMotion(task *tp)
{
    taskwk *work = tp->twp;
    KarateFighter *aux = (KarateFighter *)tp->awp;
    MOVE_WORK *move = (MOVE_WORK *)tp->mwp;

    task *chao = aux->child;
    KarateAnimation *animation = aux->animation;
    task *opponent = AL_KarateGetOpponent(aux->side);
    NJS_POINT3 *opponentPosition = &opponent->twp->pos;
    int branchKind;
    int nextMode;
    switch (work->smode)
    {
    case 0:
        if (aux->flags & 1)
            AL_KarateSetAnimationMode(tp, 37);
        else
            AL_KarateSetAnimationMode(tp, 3);
        animation->faceFlags &= ~0x10;
        work->smode++;

    case 1:
        move->AimPos = *opponentPosition;
        if (work->flag & 0x8000)
            {
            if (aux->flags & 8)
                branchKind = 0;
            else
                {
                if ((0.000030517578125f * ((f32)rand())) < 0.5f)
                    branchKind = 0;
                else
                    branchKind = 1;
            }
            if (branchKind == 0)
                {
                if (aux->power > ChaostgkarateAlKarateChaoFloatValue_38)
                    nextMode = 8;
                else
                    nextMode = 7;
            }
                else
                {
                if (aux->power > ChaostgkarateAlKarateChaoFloatValue_38)
                    nextMode = 5;
                else
                    nextMode = 4;
            }
            animation->faceFlags &= ~0x10;
            AL_KarateSetAnimationMode(tp, nextMode);
            work->mode = 4;
            work->smode = 0;
        }
        break;

    }

}

void AL_KarateResolveFighterAttack(task *tp)
{
    // DEV: Native fighter callbacks retain the common initialized work and opponent bindings.
    taskwk *work = tp->twp;
    KarateFighter *aux = (KarateFighter *)tp->awp;
    MOVE_WORK *move = (MOVE_WORK *)tp->mwp;
    KarateAnimation *animation = aux->animation;
    task *opponent = AL_KarateGetOpponent(aux->side);
    NJS_POINT3 *opponentPosition = &opponent->twp->pos;
    f32 decrease;
    switch (work->smode) {
    case 0:
        work->smode++;
    case 1:
        if (animation->faceFlags & 8) {
            if (AL_KarateRollHitReaction(opponent, aux->speed)) work->flag |= 0x400;
            else work->flag &= ~0x400;
            work->smode++;
        }
        break;
    case 2:
        if (animation->faceFlags & 0x10) {
            aux->attack = 0.0f;
            if (work->flag & 0x400) opponent->twp->flag |= 0x4000;
            work->wtimer = 30;
            work->smode++;
        }
        break;
    case 3:
        if (work->flag & 0x8000) {
            work->wtimer = 30;
            if (work->flag & 0x400) {
                aux->meter += karateFighterAttackResultMeterBonus;
                if (aux->meter > 1000.0f) aux->meter = 1000.0f;
                work->flag &= ~0x400;
            }
            else {
                decrease = karateFighterAttackResultBaseMeterLoss - karateFighterAttackResultGutsMitigation * (aux->guts / karateFighterAttackResultGutsDivisor);
                if (decrease < 0.0f) decrease = 0.0f;
                aux->meter -= decrease;
                if (aux->meter < 0.0f) aux->meter = 0.0f;
            }
            aux->attack = 0.0f;
            work->mode = 2;
            work->smode = 0;
        }
        break;
    }
}

void AL_KarateUpdateFighterHitReaction(task *tp)
{
    KarateFighter *fighter;
    taskwk *work;
    MOVE_WORK *move;
    KarateAnimation *animation;
    task *opponent;
    task *attackOpponent;
    NJS_POINT3 *opponentPosition;
    f32 power;
    f32 damage;
    f32 minimum;
    f32 meterLoss;
    u8 framePad[20]; // stack padding
    work = tp->twp;
    fighter = (KarateFighter *)tp->awp;

    move = (MOVE_WORK *)tp->mwp;
    animation = fighter->animation;
    switch (work->smode)
    {
    case 0:
        work->flag &= ~0x2000;
        power = AL_KarateGetFighterPowerBySide(fighter->side);
        if (((0.000030517578125f * ((f32)rand())) < 0.1f) && ((0.000030517578125f * ((f32)rand())) > 0.9f))
            power *= 1.3f;
        else
            power *= 1.1f - (0.2f * (0.000030517578125f * ((f32)rand())));
        damage = power - fighter->swim;
        if (fighter->specialKind == 6)
            minimum = 0.0f;
        else
            minimum = fighter->maxStamina * (karateFighterMinimumDamagePerThousandStamina / 1000.0f);
        if (damage < minimum)
            damage = minimum;
        fighter->stamina -= damage;
        if (fighter->stamina < 0.0f)
            {
            fighter->stamina = 0.0f;
            if (al_karate_arena_scenery_word_state->timerModeByte == 2)
                {
                al_karate_arena_scenery_word_state->busy = 2;
                work->flag |= 0x1000;
            }
        }
        meterLoss = damage / karateFighterDamageToMeterLossDivisor;
        fighter->meter -= meterLoss;
        if (fighter->meter < 0.0f)
            fighter->meter = 0.0f;
        opponent = AL_KarateGetOpponent(fighter->side);
        opponentPosition = &opponent->twp->pos;
        if (damage < ChaostgkarateAlKarateChaoFloatValue_30)
            {
            if ((work->flag & 0x800) || (fighter->flags & 2))
                AL_KarateSetAnimationMode(tp, 29);
            else
                AL_KarateSetAnimationMode(tp, 9);
        }
            else
                if (damage < ChaostgkarateAlKarateChaoFloatValue_31)
                {
            if ((work->flag & 0x800) || (fighter->flags & 2))
                AL_KarateSetAnimationMode(tp, 30);
            else
                AL_KarateSetAnimationMode(tp, 10);
        }
                else
                {
            if ((work->flag & 0x800) || (fighter->flags & 2))
                AL_KarateSetAnimationMode(tp, 31);
            else
                AL_KarateSetAnimationMode(tp, 11);
        }
        fighter->flags &= ~2;
        AL_KaratePointDistance(&work->pos, opponentPosition, &animation->direction);
        njUnitVector(&animation->direction);
        attackOpponent = AL_KarateGetOpponent(fighter->side);
        if ((AL_KarateGetFighterMotionIndex(attackOpponent) == 5) || (AL_KarateGetFighterMotionIndex(attackOpponent) == 4))
            SE_Call(0, 0, 0, 0);
        else
            SE_Call(2, 0, 0, 0);
        work->flag &= ~0x800;
        work->smode++;

    case 1:
        fighter->attack += karateFighterHitReactionAttackRunStatScale * (fighter->run * ((1.0f + (0.1f * (0.000030517578125f * ((f32)rand())))) - 0.2f));
        if (work->flag & 0x8000)
            {
            if (fighter->power < ChaostgkarateAlKarateChaoFloatValue_38)
                {
                if (fighter->attack >= karateFighterAttackThreshold) {
                    work->mode = 3;
                    work->smode = 0;
                } else {
                    work->mode = 2;
                    work->smode = 0;
                }
            }
                else
                    if (fighter->meter == 0.0f)
                    {
                work->mode = 7;
                work->smode = 0;
            }
                    else
                    {
                if (fighter->attack >= (karateFighterAttackThreshold * karateFighterAttackThresholdMultiplier)) {
                    work->mode = 3;
                    work->smode = 0;
                } else {
                    work->mode = 2;
                    work->smode = 0;
                }
            }
        }
        break;

    case 2:
        if ((--work->wtimer) == 0)
            {
            work->mode = 2;
            work->smode = 0;
        }
        break;

    }

}

void AL_KarateUpdateFighterRest(task *tp)
{
    taskwk *work = tp->twp;
    KarateFighter *fighter = (KarateFighter *)tp->awp;

    MOVE_WORK *move = (MOVE_WORK *)tp->mwp;
    KarateAnimation *animation = fighter->animation;
    f32 chance;

    switch (work->smode) {
    case 0:
        AL_KarateSetAnimationMode(tp, 20);
        work->wtimer = 60.0f * (1.0f + (0.000030517578125f * (f32)rand()));
        fighter->attack = 0.0f;
        work->smode++;
        break;

    case 1:
        if ((--work->wtimer) == 0) {
            chance = 0.000030517578125f * (f32)rand();
            if (fighter->specialKind == 1)
                AL_KarateSetAnimationMode(tp, 25);
            else if (chance < 0.2f)
                AL_KarateSetAnimationMode(tp, 21);
            else if (chance < 0.4f)
                AL_KarateSetAnimationMode(tp, 28);
            else if (chance < 0.5f)
                AL_KarateSetAnimationMode(tp, 24);
            else if (chance < 0.6f)
                AL_KarateSetAnimationMode(tp, 26);
            else if (fighter->flags & 1)
                AL_KarateSetAnimationMode(tp, 21);
            else if (chance < 0.7f)
                AL_KarateSetAnimationMode(tp, 23);
            else if (chance < 0.8f)
                AL_KarateSetAnimationMode(tp, 27);
            else
                AL_KarateSetAnimationMode(tp, 28);
            work->smode++;
        }
        break;

    case 2:
        if (animation->mode == 21)
            SE_RestartForFrames(0x6008, tp, 0, 0, 160);
        if (animation->mode == 22)
            SE_RestartForFrames(0x602F, tp, 0, 0, 160);
        if (animation->mode == 26)
            SE_RestartForFrames(0x603C, tp, 0, 0, 160);
        if (animation->mode == 25)
            SE_RestartForFrames(0x6018, tp, 0, 0, 160);
        if (animation->mode == 24)
            SE_RestartForFrames(0x6077, tp, 0, 0, 180);
        if (animation->mode == 23)
            SE_RestartForFrames(0x6084, tp, 0, 0, 160);
        if (fighter->meter > 980.0f) {
            SE_Stop_Tone(0x6008);
            fighter->attack = 0.0f;
            work->flag &= ~0x800;
            work->flag &= ~0x2000;
            work->mode = 2;
            work->smode = 0;
        }
        break;
    }
}

void AL_KarateUpdateFighterKnockbackRecovery(task *tp)
{
    // DEV: Native fighter callbacks retain the common initialized work and opponent bindings.
    taskwk *work = tp->twp;
    KarateFighter *aux = (KarateFighter *)tp->awp;
    MOVE_WORK *move = (MOVE_WORK *)tp->mwp;
    KarateAnimation *animation = aux->animation;
    task *opponent = AL_KarateGetOpponent(aux->side);
    NJS_POINT3 *opponentPosition = &opponent->twp->pos;
    switch (work->smode) {
    case 0:
        if (aux->flags & 2) AL_KarateSetAnimationMode(tp, 38);
        else AL_KarateSetAnimationMode(tp, 12);
        work->wtimer = 120;
        work->smode++;
    case 1:
        if (0.0f != move->Velo.x) {
            move->Velo.x *= 0.2f;
            if (move->Velo.x < 0.05f) move->Velo.x = 0.0f;
        }
        if (0.0f != move->Velo.z) {
            move->Velo.z *= 0.2f;
            if (move->Velo.z < 0.05f) move->Velo.z *= 0.2f;
        }
        if (work->flag & 0x8000) {
            move->Velo.x = 0.0f;
            move->Velo.z = 0.0f;
            work->pos.y = 8.0f;
            work->mode = 2;
            work->smode = 0;
        }
        break;
    }
}

void AL_KarateUpdateFighterResultPose(task *tp)
{
    // DEV: The result callback loads the fighter's movement and animation pointers before testing its state.
    taskwk *work = tp->twp;
    KarateFighter *aux = (KarateFighter *)tp->awp;
    motionwk *move = tp->mwp;
    KarateAnimation *animation = aux->animation;
    switch (work->smode) {
    case 0:
        work->smode++;
        break;
    case 1:
        if (al_karate_arena_scenery_word_state->phase == 8) {
            work->wtimer = 204;
            work->smode++;
        }
        break;
    case 2:
        if (--work->wtimer == 0) {
            if (aux->flags & 1) AL_KarateSetAnimationMode(tp, 42);
            else AL_KarateSetAnimationMode(tp, 41);
            work->smode++;
        }
        break;
    case 3:
        break;
    }
}

void AL_KarateRegisterFighterCollision(task *tp)
{
    // DEV: Collision registration loads task work and fighter work before setting the body and head collision entries.
    taskwk *work = tp->twp;
    KarateFighter *aux = (KarateFighter *)tp->awp;
    CCL_SetInfoCenter(tp, 0, aux->body);
    CCL_SetInfoCenter(tp, 1, aux->head);
    CCL_Entry(tp);
}

void KarateChaoExec(task *tp)
{
    taskwk *work = tp->twp;
    KarateFighter *fighter = (KarateFighter *)tp->awp;
    task *chao = fighter->child;
    if (!sa2GameState.timeStopMask)
    {
        switch (work->mode)
        {
        case 0:
            work->mode = 1;
            work->smode = 0;
            break;

        case 1:
            AL_KarateWaitForBoutStart(tp);
            break;

        case 2:
            AL_KarateBuildFighterAttackGauge(tp);
            break;

        case 3:
            AL_KarateSelectAttackMotion(tp);
            break;

        case 4:
            AL_KarateResolveFighterAttack(tp);
            break;

        case 6:
            AL_KarateUpdateFighterHitReaction(tp);
            break;

        case 7:
            AL_KarateUpdateFighterRest(tp);
            break;

        case 5:
            AL_KarateUpdateFighterKnockbackRecovery(tp);
            break;

        case 11:
            AL_KarateUpdateFighterResultPose(tp);
            break;

        }

        chao->twp->pos.x = work->pos.x;
        chao->twp->pos.y = work->pos.y;
        chao->twp->pos.z = work->pos.z;
        chao->twp->ang.x = work->ang.x;
        chao->twp->ang.y = work->ang.y;
        chao->twp->ang.z = work->ang.z;
        AL_KarateApplyPendingHitReaction(tp);
        AL_KarateUpdateFighterCheerMeter(tp);
        AL_KarateUpdateFighterAnimation(tp);
        MOV_Control(tp);
        MOV_DetectCollision(tp);
        AL_KarateCheckRingBoundary(tp);
        if ((work->btimer++) >= 60)
            work->btimer = 0;
        AL_KarateRegisterFighterCollision(tp);
    }
}

void KarateChaoExec_Display(task *tp)
{

    taskwk *work = tp->twp;
    KarateFighter *fighter = (KarateFighter *)tp->awp;
}

void AL_KarateChaoDestroy(task *tp)
{

    taskwk *work = tp->twp;
    KarateFighter *aux = (KarateFighter *)tp->awp;
    if (aux->child) {
        FreeTask(aux->child);
        aux->child = 0;
    }
    if (aux->animation) {
        syFree(aux->animation);
        aux->animation = 0;
    }
}


char KarateChaoExecTaskName[] = {
ASSET_KarateChaoExecTaskName
};

task *AL_KarateCreateFighter(void *entry, NJS_POINT3 *position, Angle angle, int side, int player)
{
    task *tp;
    task *child;
    taskwk *work;
    KarateFighter *fighter;
    MOVE_WORK *move;
    AL_SHAPE_ELEMENT *shape;
    u16 *skills;
    u16 swim;
    u16 fly;
    u16 run;
    u16 power;
    u16 stamina;
    u16 intelligence;
    u16 guts;
    s8 i;

    if (!entry)
        return 0;
    tp = CreateElementalTask(2, 2, KarateChaoExec, KarateChaoExecTaskName);
    if (tp == NULL)
        return 0;
    tp->disp = KarateChaoExec_Display;
    tp->dest = AL_KarateChaoDestroy;
    work = tp->twp;
    fighter = syCalloc(1, sizeof(KarateFighter));
    if (fighter == NULL)
    {
        FreeTask(tp);
        return 0;
    }
    tp->awp = (anywk *)fighter;
    if (MOV_Init(tp) == NULL)
    {
        FreeTask(tp);
        return 0;
    }
    move = (MOVE_WORK *)tp->mwp;
    MOV_SetGravity(tp, -0.05f);
    move->BoundFloor = 0.75f;
    move->BoundFriction = 0.65f;
    work->ang.y = angle;
    work->pos = *position;
    fighter->side = side;
    if (entry)
    {
        if (player == 1)
        {
            CHAO_PARAM_GC *playerParameter = entry;
            fighter->child = CreateChaoExtra(playerParameter, 1, 0, position, work->ang.y);
            fighter->parameter = playerParameter;
        }
        else
        {
            const KarateOpponent *opponent = entry;
            /* Despite their inherited names, skill_set selects the shape and
             * appearance selects the eight-skill row. */
            shape = &ChaostgkarateAlKarateCompetitorSetupAlShapeElementValues[opponent->skill_set];
            skills = ChaostgkarateAlKarateCompetitorSetupUnsignedShortValues[opponent->appearance];
            for (i = 0; i < 8; i++)
            {
                shape->Skill[i] = *skills;
                skills++;
            }

            fighter->child = CreateChaoExtra(0, 1, shape, position, work->ang.y);
            if (fighter->child)
            {
                CHAO_PARAM_GC *opponentParameter = ((chaowk *)fighter->child->twp)->pParamGC;
                u8 *destinationName = opponentParameter->name;
                u8 *name;
                s8 length;

                name = AL_KarateGetBankName((s8)opponent->name, &length);
                if (length > 7)
                    length = 7;
                memcpy(destinationName, name, length);
            }
            fighter->flags |= 4;
            fighter->specialKind = opponent->difficulty;
        }
        if (fighter->child == NULL)
        {
            FreeTask(tp);
            return 0;
        }
        child = fighter->child;
        AL_InitPartsAndItems(child);
        swim = AL_ParameterGetSkill(child, SKILL_SWIM);
        if (fighter->flags & 4)
            swim = (u16)((f32)swim * (1.0f + (0.05f - (0.1f * (0.000030517578125f * ((f32)rand()))))));
        fighter->swim = karateFighterBaseSwim + (((f32)swim) * karateFighterSwimStatScale);
        fly = AL_ParameterGetSkill(child, SKILL_FLY);
        if (fighter->flags & 4)
            fly *= (1.0f + (0.05f - (0.1f * (0.000030517578125f * ((f32)rand())))));
        fighter->fly = karateFighterBaseFly + (((f32)fly) * karateFighterFlyStatScale);
        run = AL_ParameterGetSkill(child, SKILL_RUN);
        if (fighter->flags & 4)
            run *= (1.0f + (0.05f - (0.1f * (0.000030517578125f * ((f32)rand())))));
        fighter->run = (karateFighterRunStatBias + (((f32)run) * karateFighterRunStatScale)) / karateFighterRunStatDivisor;
        power = AL_ParameterGetSkill(child, SKILL_POWER);
        if (fighter->flags & 4)
            power *= (1.0f + (0.05f - (0.1f * (0.000030517578125f * ((f32)rand())))));
        fighter->power = karateFighterBasePower + (((f32)power) * karateFighterPowerStatScale);
        stamina = AL_ParameterGetSkill(child, SKILL_STAMINA);
        if (fighter->flags & 4)
            stamina *= (1.0f + (0.05f - (0.1f * (0.000030517578125f * ((f32)rand())))));
        fighter->stamina = karateFighterBaseStamina + (((f32)stamina) * karateFighterStaminaStatScale);
        fighter->maxStamina = fighter->stamina;
        intelligence = AL_ParameterGetSkill(child, SKILL_INTELLECT);
        if (fighter->flags & 4)
            intelligence *= (1.0f + (0.05f - (0.1f * (0.000030517578125f * ((f32)rand())))));
        fighter->intelligence = ((f32)intelligence) * karateFighterIntelligenceStatScale;
        guts = AL_ParameterGetSkill(child, SKILL_GUTS);
        fighter->guts = (f32)guts;
        fighter->speed = (karateFighterBaseSpeed + (((f32)run) / karateFighterSpeedRunDivisor)) - (((f32)power) / karateFighterSpeedPowerDivisor);
        fighter->meter = 1000.0f;
        {
            CHAO_PARAM_GC *parameter = ((chaowk *)fighter->child->twp)->pParamGC;
            if ((parameter->type == 2) && (run < ChaoGlobal.SkillWalk))
                fighter->flags |= 1;
            if (parameter->body.ObakeBody)
                fighter->flags |= 8;
        }
    }
    {
        task *activeChild = fighter->child;
        ((chaowk *)activeChild->twp)->ChaoFlag &= ~8;
        ((chaowk *)activeChild->twp)->ChaoFlag &= ~2;
        ((chaowk *)activeChild->twp)->ChaoFlag &= ~16;
        ((chaowk *)activeChild->twp)->ChaoFlag &= ~0x20000;
    }
    fighter->animation = syCalloc(1, sizeof(KarateAnimation));
    if (fighter->animation == NULL)
    {
        FreeTask(tp);
        return 0;
    }
    AL_KarateBindFighterMotion(tp);
    if (fighter->guts < 1000.0f)
        AL_KarateSetAnimationMode(tp, 0);
    else
        if (fighter->guts < 2000.0f)
        AL_KarateSetAnimationMode(tp, 1);
    else
        AL_KarateSetAnimationMode(tp, 2);
    {
        chaowk *shapeChild = (chaowk *)fighter->child->twp;
        fighter->body = &shapeChild->Shape.BodyPos;
        fighter->head = &shapeChild->Shape.HeadPos;
    }
    CCL_Init(tp, (CCL_INFO *)ChaostgkarateAlKarateChaoCollisionShapes, 2, 0);
    CCL_SetRange(tp, 800.0f);
    return tp;
}

f32 *AL_KarateGetFighterStaminaWork(task *tp)
{
    taskwk *work = tp->twp;
    KarateFighter *fighter = (KarateFighter *)tp->awp;
    if (tp == NULL)
        return 0;
    return &fighter->stamina;
}

f32 AL_KarateGetFighterStaminaRatio(task *tp)
{
    taskwk *work = tp->twp;
    KarateFighter *fighter = (KarateFighter *)tp->awp;
    if (tp == NULL)
        return 0.0f;
    return fighter->stamina / fighter->maxStamina;
}

f32 *AL_KarateGetFighterCheerMeterWork(task *tp)
{
    taskwk *work = tp->twp;
    KarateFighter *fighter = (KarateFighter *)tp->awp;
    if (tp == NULL)
        return 0;
    return &fighter->meter;
}

void AL_KarateSetFighterPose(task *tp, NJS_POINT3 *position, int angle)
{
    taskwk *work = tp->twp;
    KarateFighter *fighter = (KarateFighter *)tp->awp;
    task *child = fighter->child;
    KarateAnimation *animation = fighter->animation;
    MOVE_WORK *move = (MOVE_WORK *)tp->mwp;
    work->flag &= ~0x2000;
    AL_IconResetPos(child);
    work->pos = *position;
    work->ang.y = angle;
    child->twp->pos.x = work->pos.x;
    child->twp->pos.y = work->pos.y;
    child->twp->pos.z = work->pos.z;
    child->twp->ang.x = work->ang.x;
    child->twp->ang.y = work->ang.y;
    child->twp->ang.z = work->ang.z;
    move->Velo.x = 0.0f;
    move->Velo.y = 0.0f;
    move->Velo.z = 0.0f;
    if (al_karate_arena_scenery_word_state->result == 2)
    {
        AL_KarateSetAnimationMode(tp, 44);
        work->mode = 11;
        work->smode = 0;
        return;
    }
    if (al_karate_arena_scenery_word_state->result == fighter->side)
    {
        work->flag &= ~0x1000;
        work->mode = 11;
        work->smode = 0;
        if (fighter->specialKind == 3)
        {
            animation->motionIndex = 45;
            AL_KarateSetAnimationMode(tp, 45);
            SE_Call(0x608d, 0, 0, 0);
            return;
        }
        if (fighter->specialKind == 1)
        {
            animation->motionIndex = 50;
            AL_KarateSetAnimationMode(tp, 45);
            SE_Call(0x6036, 0, 0, 0);
            return;
        }
        if (fighter->specialKind == 2)
        {
            animation->motionIndex = 47;
            AL_KarateSetAnimationMode(tp, 45);
            SE_Call(0x6038, 0, 0, 0);
            return;
        }
        if (fighter->specialKind == 4)
        {
            animation->motionIndex = 52;
            AL_KarateSetAnimationMode(tp, 45);
            SE_Call(0x6079, 0, 0, 0);
            return;
        }
        if (fighter->flags & 1)
            AL_KarateSetAnimationMode(tp, 15);
        else
            if ((0.000030517578125f * ((f32)rand())) < 0.5f)
            AL_KarateSetAnimationMode(tp, 13);
        else
            AL_KarateSetAnimationMode(tp, 14);
    }
    else
    {
        work->flag |= 0x1000;
        work->mode = 10;
        work->smode = 0;
        if (fighter->specialKind == 1)
        {
            animation->motionIndex = 44;
            animation->eye = 10;
            animation->mouth = 10;
            AL_KarateSetAnimationMode(tp, 45);
            SE_Call(0x6067, 0, 0, 0);
            return;
        }
        if (fighter->specialKind == 2)
        {
            animation->motionIndex = 49;
            animation->eye = 7;
            animation->mouth = 2;
            AL_KarateSetAnimationMode(tp, 45);
            SE_CallTimed(0x6001, tp, 1, 0, 120);
            return;
        }
        if ((0.000030517578125f * ((f32)rand())) < 0.5f)
            AL_KarateSetAnimationMode(tp, 16);
        else
            AL_KarateSetAnimationMode(tp, 17);
    }
    if (fighter->side == 0)
    {
        if (al_karate_arena_scenery_word_state->result == 0)
            SE_CallTimed(0x6033, tp, 1, 0, 120);
        else
            SE_CallTimed(0x6001, tp, 1, 0, 120);
        /* The sound provider compares this opaque owner key without dereferencing it. */
        SE_SetVoicePan((taskwk *)tp, -1, -64);
    }
    else
    {
        if (al_karate_arena_scenery_word_state->result == 1)
            SE_CallTimed(0x6033, tp, 1, 0, 120);
        else
            SE_CallTimed(0x6001, tp, 1, 0, 120);
        /* The sound provider compares this opaque owner key without dereferencing it. */
        SE_SetVoicePan((taskwk *)tp, -1, 64);
    }
}

task *AL_KarateGetFighterChao(task *tp)
{
    KarateFighter *work = (KarateFighter *)tp->awp;
    if (tp == NULL)
        return 0;
    else
        if (work == NULL)
        return 0;
    else
        return work->child;
}

void AL_KaratePlayFighterVoice(s8 player)
{
    task *tp;
    taskwk *work;
    KarateFighter *aux;
    task *chao;
    f32 power;
    f32 chance;
    if (player == 0)
        tp = al_karate_arena_scenery_word_state->left;
    else
        tp = al_karate_arena_scenery_word_state->right;

    work = tp->twp;
    aux = (KarateFighter *)tp->awp;
    chao = aux->child;
    if (aux->specialKind == 3)
    {
        KarateAnimation *animation = aux->animation;
        animation->motionIndex = 45;
        AL_KarateSetAnimationMode(tp, 45);
        SE_Call(0x608D, 0, 0, 0);
    }
    else
        if (aux->specialKind == 1)
        {
        SE_Call(0x6035, 0, 0, 0);
    }
        else
            if (aux->specialKind == 2)
            {
        KarateAnimation *animation = aux->animation;
        animation->motionIndex = 48;
        AL_KarateSetAnimationMode(tp, 45);
        SE_Call(0x6089, 0, 0, 0);
    }
            else
                if (aux->specialKind == 4)
                {
        KarateAnimation *animation = aux->animation;
        animation->motionIndex = 51;
        AL_KarateSetAnimationMode(tp, 45);
        SE_Call(0x6079, 0, 0, 0);
    }
                else
                {
        power = aux->guts;
        chance = 0.000030517578125f * ((f32)rand());
        if (power > ChaostgkarateAlKarateChaoFloatValue_48)
                    {
            if (chance < 0.3f)
                SE_Call(0x6066, 0, 0, 0);
            else
                            if (chance < 0.6f)
                SE_Call(0x6050, 0, 0, 0);
            else
                SE_Call(0x6036, 0, 0, 0);
        }
                    else
                        if (power > ChaostgkarateAlKarateChaoFloatValue_47)
                        {
            if (chance < 0.3f)
                SE_Call(0x6047, 0, 0, 0);
            else
                                if (chance < 0.6f)
                SE_Call(0x604C, 0, 0, 0);
            else
                SE_Call(0x6004, 0, 0, 0);
        }
                        else
                        {
            if (chance < 0.3f)
                SE_Call(0x600E, 0, 0, 0);
            else
                                if (chance < 0.6f)
                SE_Call(0x600F, 0, 0, 0);
            else
                SE_Call(0x604D, 0, 0, 0);
        }
    }
}

/* Absolute value used by the referee's horizontal-position tolerance. */
float AL_KarateAbs(float value)
{
    return __fabsf ( value );
}
