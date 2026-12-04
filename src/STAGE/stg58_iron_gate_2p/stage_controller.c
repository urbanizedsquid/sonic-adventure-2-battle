#include "src/STAGE/stg58_iron_gate_2p/assets/ginja_object_models.inc"

#include "assets/stg58D/stage_controller.inc"

#include <STAGE/stg58_iron_gate_2p/missile_controller.h>
extern double __frsqrte(double);
__declspec(weak) float sqrtf(float x);

f32 atan2f(f32 y, f32 x);

#include "src/STAGE/stg58_iron_gate_2p/assets/missile_collision_and_axis.inc"

void ObjectMissile(task *tp)
{
    taskwk *work = tp->twp;
    if (CheckRangeOut(tp))
        return;
    tp->mwp = syCalloc(1, sizeof(StageControllerMotion));
    if (!tp->mwp)
        return;
    tp->disp = MissileDisplay;
    tp->exec = MissileExec;
    tp->dest = MissileDestroy;
    work->mode = 2;
    CTRL(tp)->position = work->pos;
    CTRL(tp)->angle.x = CTRL(tp)->angle.z = 0;
    CTRL(tp)->angle.y = work->ang.y;
    CTRL(tp)->transitionProgress = 0;
    work->ang.x &= 31;
    work->ang.z &= 31;
    work->ang.z = (Angle)((u32)work->ang.z + ((work->ang.x & 16) ? 32768U : 0U));
    CreateChildTask(2, MissileCollisionChildInitialize, tp);
    if (tp->ocp && GetSetObjectUserFlag(tp))
        work->mode = 7;
    CCL_Init(tp, iron_gate_2p_object_collision_and_axis_collision_shapes, 2, 4);
}

void MissileDestroy(task *tp)
{
    if (tp->twp->mode == 7 && tp->ocp)
        SetConditionFlag(tp, 1);
    FreeTaskC(tp);
    syFree(tp->mwp);
    tp->mwp = 0;
}

void MissileExec(task *tp)
{
    NJS_POINT3 childPosition;
    NJS_POINT3 fragmentPosition;
    NJS_ANGLE3 fragmentAngles;
    u8 fragmentFrameGap[12]; // stack padding
    NJS_VECTOR fragmentVelocity;
    NJS_VECTOR aimDelta;
    u8 aimFrameGap[12]; // stack padding
    NJS_POINT3 aimEmitter;
    NJS_VECTOR travelDelta;
    NJS_VECTOR impactVelocity;
    NJS_POINT3 travelEmitter;
    u8 travelFrameGap[8]; // stack padding
    f32 height;
    f32 length;
    f32 factor;
    f32 size;
    s32 i;
    s32 clearCount;
    s32 setCount;
    SWITCH_CONTROL_SLOT *entry;
    s32 targetPitch;
    s32 targetYaw;
    s16 yawStep;
    s16 pitchStep;
    taskwk *work = tp->twp;
    if (work->mode < 8 && CheckRangeOut(tp))
        return;
    if (sa2GameState.timeStopMask == 0 || work->smode != 0)
    {
        switch (work->mode)
        {
        case 0:
        case 1:
        case 7:
            break;

        case 2:
            CTRL(tp)->position.x = work->pos.x;
            CTRL(tp)->position.z = work->pos.z;
            CTRL(tp)->position.y = work->pos.y;
            CTRL(tp)->angle.z = 0;
            CTRL(tp)->angle.y = work->ang.y;
            CTRL(tp)->angle.x = 0;
            CTRL(tp)->spin = 0;
            if (tp->ctp)
                tp->ctp->twp->smode = 0;
            work->mode = 3;
            if ((work->ang.x & 15) % 3 == 2 && (!GetStageSwitchState(work->ang.z & 31)))
                work->mode = 2;
            clearCount = 0;
            setCount = 0;
            for (i = 0, entry = switch_movable_control_slots; i < 16; ++i, ++entry)
                {
                if (((u16)entry->packed) == (work->ang.z & 31))
                    {
                    if (entry->packed & 0x80000000)
                        ++setCount;
                    else
                        ++clearCount;
                }
            }

            if (setCount == 0 && clearCount == 0)
                work->mode = 2;
            if (work->mode == 3)
                {
                if (work->ang.x & 16)
                    height = -9.0f;
                else
                    height = 9.0f;
                CTRL(tp)->position.y = work->pos.y + height;
            }
            if (work->mode == 3)
                SE_CallAtPoint(0x1005, 0, 0, 0, &work->pos);
            break;

        case 3:
            {
            s32 groupReady;
            s32 slotIndex;
            s32 waitingCount;
            s32 enabledCount;
            SWITCH_CONTROL_SLOT *slotEntry;

            // The retail scan counts both slot states. Only a waiting slot triggers mode 4.
            groupReady = 0;
            waitingCount = 0;
            enabledCount = 0;
            for (slotIndex = 0, slotEntry = switch_movable_control_slots; slotIndex < 16; ++slotIndex, ++slotEntry)
                {
                if (((u16)slotEntry->packed) == (work->ang.z & 31))
                    {
                    if (slotEntry->packed & 0x80000000)
                        ++enabledCount;
                    else
                        ++waitingCount;
                }
            }

            if (waitingCount != 0)
                groupReady = 1;
            if (groupReady)
                work->mode = 4;
            break;
        }

        case 4:
            CTRL(tp)->spin += 0x100;
            if (work->ang.x & 16)
                {
                CTRL(tp)->position.y -= 0.05f;
                if (CTRL(tp)->position.y <= (height = work->pos.y - 18.0f))
                    {
                    CTRL(tp)->position.y = height;
                    work->mode = 5;
                }
            }
                else
                {
                CTRL(tp)->position.y += 0.05f;
                if (CTRL(tp)->position.y >= (height = 18.0f + work->pos.y))
                    {
                    CTRL(tp)->position.y = height;
                    work->mode = 5;
                }
            }
            if (work->mode == 5)
                {
                if (tp->ctp && tp->ctp->ctp == 0)
                    {
                    njPushMatrixEx();
                    njUnitMatrix(0);
                    njTranslateEx(&work->pos);
                    njRotateY(0, work->ang.y);
                    njCalcPoint(0, &shared_ginja_object_models_ginja_objects_2.pos, &childPosition);
                    njPopMatrixEx();
                    CreateCapsuleChild(tp->ctp, 0, &childPosition);
                }
            }
            break;

        case 5:
            CTRL(tp)->spin += 0x100;
            CTRL(tp)->angle.x = (s32)(182.04444885253906f * (10.0f * njSin(work->wtimer << 10)));
            if (work->ang.x & 16)
                {
                CTRL(tp)->position.y = work->pos.y - 18.0f + 0.3f * njSin((work->wtimer++) * 0x600);
                if (tp->ctp && tp->ctp->twp->smode != 0)
                    {
                    CTRL(tp)->transitionProgress = 0.0f;
                    work->mode = 6;
                    work->wtimer = 0;
                }
            }
                else
                {
                CTRL(tp)->position.y = 18.0f + work->pos.y + 0.3f * njSin((work->wtimer++) * 0x600);
                if (tp->ctp && tp->ctp->twp->smode != 0)
                    {
                    CTRL(tp)->transitionProgress = 0.0f;
                    work->mode = 6;
                }
            }
            if (work->mode == 6)
                {
                njPushMatrixEx();
                njUnitMatrix(0);
                njTranslateV(0, &work->pos);
                njRotateY(0, work->ang.y);
                njCalcPoint(0, &shared_ginja_object_models_ginja_objects_2.pos, &fragmentPosition);
                njPopMatrix(1);
                fragmentAngles.x = 0;
                fragmentAngles.y = work->ang.y + CTRL(tp)->spin;
                fragmentAngles.z = 0;
                fragmentVelocity.x = 0.0f;
                fragmentVelocity.y = 0.8f;
                fragmentVelocity.z = -0.3f;
                {
                    NJS_POINT3 *origin = &fragmentPosition;
                    NJS_ANGLE3 *angles = &fragmentAngles;
                    f32 floorHeight = work->pos.y;
                    EfCrash3DExplicitDefault(origin, angles, floorHeight, &fragmentVelocity, shared_ginja_object_models_ginja_objects_2.model,
                                             &shared_ginja_object_models_texture_lists_1, 0x8070);
                }
            }
            break;

        case 6:
            aimDelta.x = (-CTRL(tp)->position.x) + work->scl.x;
            aimDelta.y = (-CTRL(tp)->position.y) + work->scl.y;
            aimDelta.z = (-CTRL(tp)->position.z) + work->scl.z;
            if (work->ang.x & 16)
                {
                targetPitch = -((s32)(10430.38043493439 * atan2f(aimDelta.y, sqrtf(aimDelta.z * aimDelta.z + aimDelta.x * aimDelta.x))));
                targetYaw = (-((s32)(10430.38043493439 * atan2f(aimDelta.z, aimDelta.x)))) + 0x8000;
            }
                else
                {
                targetPitch = (s32)(10430.38043493439 * atan2f(aimDelta.y, sqrtf(aimDelta.z * aimDelta.z + aimDelta.x * aimDelta.x)));
                targetYaw = -((s32)(10430.38043493439 * atan2f(aimDelta.z, aimDelta.x)));
            }
            pitchStep = (s16)(targetPitch - CTRL(tp)->angle.z);
            yawStep = (s16)(targetYaw - CTRL(tp)->angle.y);
            if (yawStep > 0)
                {
                if (yawStep > 0x140)
                    yawStep = 0x140;
            }
                else
                    if (yawStep < (-0x140))
                yawStep = -0x140;
            if (yawStep == 0)
                {
                if (pitchStep > 0)
                    {
                    if (pitchStep > 0x140)
                        pitchStep = 0x140;
                }
                    else
                        if (pitchStep < (-0x140))
                    pitchStep = -0x140;
            }
                else
                pitchStep = 0;
            CTRL(tp)->angle.y += yawStep;
            CTRL(tp)->angle.z += pitchStep;
            CTRL(tp)->angle.x = (s32)(182.04444885253906f * (10.0f * njSin(work->wtimer << 10)));
            if (work->ang.x & 16)
                CTRL(tp)->position.y = work->pos.y - 18.0f + 0.3f * njSin((work->wtimer++) * 0x600);
            else
                CTRL(tp)->position.y = 18.0f + work->pos.y + 0.3f * njSin((work->wtimer++) * 0x600);
            aimEmitter.x = -0.2f;
            aimEmitter.y = 0.0f;
            aimEmitter.z = 0.0f;
            njPushMatrixEx();
            njUnitMatrix(0);
            njTranslateV(0, &CTRL(tp)->position);
            njRotateY(0, CTRL(tp)->angle.y);
            njRotateZ(0, CTRL(tp)->angle.z);
            njCalcPoint(0, &aimEmitter, &aimEmitter);
            njCalcVector(0, &iron_gate_2p_object_collision_and_axis_vectors, &aimDelta);
            njPopMatrix(1);
            SE_CallV2_Timer(0x1019, work, 1, 0, 30, &aimEmitter);
            if (0.000030517578125f * ((f32)rand()) < 0.6f)
                {
                aimDelta.x += irongate_2p_controller_float_value * (0.000030517578125f * ((f32)rand()) - 0.5f);
                aimDelta.y += irongate_2p_controller_float_value * (0.000030517578125f * ((f32)rand()) - 0.5f);
                aimDelta.z += irongate_2p_controller_float_value * (0.000030517578125f * ((f32)rand()) - 0.5f);
                size = iron_gate_object_collision_and_axis_float_two + iron_gate_object_collision_and_axis_float_one * (0.000030517578125f * ((f32)rand()));
                CreateFloorDriftParticle(&aimEmitter, &aimDelta, size, size + (work->pos.y + irongate_2p_controller_float_value_2));
            }
            if ((int)(u16)CTRL(tp)->angle.y == (int)(u16)targetYaw && (int)(u16)CTRL(tp)->angle.z == (int)(u16)targetPitch)
                {
                CTRL(tp)->transitionProgress += 0.07f;
                if (CTRL(tp)->transitionProgress >= 1.0f)
                    {
                    CTRL(tp)->transitionProgress = 1.0f;
                    work->wtimer = 0;
                    work->mode = 8;
                }
            }
            break;

        case 8:
            travelDelta.x = (-CTRL(tp)->position.x) + work->scl.x;
            travelDelta.y = (-CTRL(tp)->position.y) + work->scl.y;
            travelDelta.z = (-CTRL(tp)->position.z) + work->scl.z;
            length = njScalor(&travelDelta);
            if (length < 5.1f)
                {
                s32 slotIndex;
                SWITCH_CONTROL_SLOT *slotEntry;

                CTRL(tp)->position.x += travelDelta.x;
                CTRL(tp)->position.y += travelDelta.y;
                CTRL(tp)->position.z += travelDelta.z;
                for (slotIndex = 0, slotEntry = switch_movable_control_slots; slotIndex < 16; ++slotIndex, ++slotEntry)
                    {
                    if (((u16)slotEntry->packed) == (work->ang.z & 31))
                        {
                        if (slotEntry->slot)
                            *slotEntry->slot = &CTRL(tp)->position;
                    }
                }

                work->mode = 9;
            }
                else
                {
                factor = 5.1f / length;
                travelDelta.x *= factor;
                travelDelta.y *= factor;
                travelDelta.z *= factor;
                CTRL(tp)->position.x += travelDelta.x;
                CTRL(tp)->position.y += travelDelta.y;
                CTRL(tp)->position.z += travelDelta.z;
            }
            if (work->mode == 9)
                {
                impactVelocity.x = 0.2f * travelDelta.x;
                impactVelocity.y = 0.2f * travelDelta.y;
                impactVelocity.z = 0.2f * travelDelta.z;
                CreateAnimatedEnemyParticle(&CTRL(tp)->position, &impactVelocity, 15.0f);
            }
            travelEmitter.x = -0.2f;
            travelEmitter.y = 0.0f;
            travelEmitter.z = 0.0f;
            travelDelta.x *= 0.5f;
            travelDelta.y *= 0.5f;
            travelDelta.z *= 0.5f;
            njPushMatrixEx();
            njUnitMatrix(0);
            njTranslateV(0, &CTRL(tp)->position);
            njRotateY(0, CTRL(tp)->angle.y);
            njRotateZ(0, CTRL(tp)->angle.z);
            njCalcPoint(0, &travelEmitter, &travelEmitter);
            njPopMatrix(1);
            SE_CallV2_Timer(0x1019, work, 1, 0, 30, &travelEmitter);
            travelDelta.x += 0.3f * (0.000030517578125f * ((f32)rand()) - 0.5f);
            travelDelta.y += 0.3f * (0.000030517578125f * ((f32)rand()) - 0.5f);
            travelDelta.z += 0.3f * (0.000030517578125f * ((f32)rand()) - 0.5f);
            if ((sa2GameState.stageFrameCount & 2) == 0 && length > 10.2f)
                CreateDriftParticle(&travelEmitter, &travelDelta, 2.0f + 1.5f * (0.000030517578125f * ((f32)rand())));
            njPopMatrix(1);
            break;

        case 9:
            {
            s32 slotIndex;
            SWITCH_CONTROL_SLOT *slotEntry;

            work->mode = 7;
            CTRL(tp)->position = work->pos;
            CTRL(tp)->angle.z = 0;
            CTRL(tp)->angle.y = work->ang.y;
            CTRL(tp)->angle.x = 0;
            CTRL(tp)->transitionProgress = 0.0f;
            work->smode = 0;
            for (slotIndex = 0, slotEntry = switch_movable_control_slots; slotIndex < 16; ++slotIndex, ++slotEntry)
                {
                if (slotEntry->slot && (*slotEntry->slot) == (&CTRL(tp)->position))
                    *slotEntry->slot = 0;
            }

            break;
        }

        default:
            break;

        }

    }
    CCL_Entry(tp);
}

// Use three Newton iterations for positive inputs and pass other values through.
__declspec(weak) float sqrtf(float x)
{
    // The SDK sqrtf rounds through single-precision memory before returning.
    volatile float rounded;

    if (x > 0.0f) {
        double guess = __frsqrte((double)x);
        guess = 0.5 * guess * (3.0 - guess * guess * x);
        guess = 0.5 * guess * (3.0 - guess * guess * x);
        guess = 0.5 * guess * (3.0 - guess * guess * x);
        rounded = (float)(x * guess);
        return rounded;
    }
    return x;
}


CCL_INFO IronGate2pStageControllerCollisionShapes[1] = {
ASSET_IronGate2pStageControllerCollisionShapes
};

#include <OBJECT/missile_collision_callbacks.h>


    void MissileDisplay(task *tp)
    {
        taskwk *work = tp->twp;
        s8 mode;
        njSetTexture(&shared_ginja_object_models_texture_lists_1);
        njPushMatrix(0);
        njTranslateV(0, &work->pos);
        if (work->ang.x & 16)
        {
            njRotateY(0, work->ang.y);
            njRotateZ(0, 0x8000);
        }
        else
            njRotateY(0, work->ang.y);
        OnControl3D(0x2400);
        late_DrawModel(shared_ginja_object_models_ginja_objects_3.model);
        OffControl3D(0x2400);
        njSetTexture(&shared_ginja_object_models_texture_lists_2);
        njPushMatrixEx();
        njTranslateEx(&shared_ginja_object_models_ginja_objects_4.pos);
        mode = work->mode;
        if (mode == 0 || ((u8)(mode - 2)) <= 1)
            late_DrawModel(shared_ginja_object_models_ginja_objects_4.model);
        else
            late_DrawModelColor(shared_ginja_object_models_ginja_objects_4.model, RadiusCulledChildColor(0x50, 0x28, 8));
        njPopMatrixEx();
        njSetTexture(&shared_ginja_object_models_texture_lists_1);
        mode = work->mode;
        if (mode != 6 && mode != 8 && mode != 9 && mode != 7)
        {
            njTranslateEx(&shared_ginja_object_models_ginja_objects_2.pos);
            njRotateY(0, CTRL(tp)->spin);
            late_DrawModel(shared_ginja_object_models_ginja_objects_2.model);
        }
        njPopMatrix(1);
        njPushMatrix(0);
        njTranslateV(0, &CTRL(tp)->position);
        njRotateY(0, CTRL(tp)->angle.y);
        njRotateZ(0, CTRL(tp)->angle.z);
        njRotateX(0, CTRL(tp)->angle.x);
        if (work->ang.x & 16)
            njRotateZ(0, 0x8000);
        mode = work->mode;
        if (mode != 2 && mode != 7 && mode != 9)
            late_DrawModel(shared_ginja_object_models_ginja_objects_1.model);
        njPopMatrix(1);
    }

    void MissileCollisionChildInitialize(task *tp)
    {
        taskwk *work = tp->twp;
        task *parent = tp->ptp;
        taskwk *parentWork = parent->twp;
        s32 flip;
        if (!parent->mwp)
            return;
        CCL_Init(tp, IronGate2pStageControllerCollisionShapes, 1, 4);
        tp->exec = MissileCollisionChildExecute;
        tp->dest = MissileCollisionChildDestroy;
        work->pos = CTRL(parent)->position;
        work->ang.x = 0;
        flip = (parentWork->ang.x & 16) ? 0x8000 : 0;
        work->ang.y = CTRL(parent)->angle.y + flip;
        work->ang.z = CTRL(parent)->angle.z;
    }

    void MissileCollisionChildExecute(task *tp)
    {
        taskwk *work = tp->twp;
        task *parent = tp->ptp;
        taskwk *parentWork = parent->twp;
        s32 flip;
        if (!parent->mwp)
            return;
        work->pos = CTRL(parent)->position;
        work->ang.x = 0;
        flip = (parentWork->ang.x & 16) ? 0x8000 : 0;
        work->ang.y = CTRL(parent)->angle.y + flip;
        work->ang.z = CTRL(parent)->angle.z;
        if (parentWork->mode == 8)
        {
            if (parent->work.l > 15)
                work->cwp->info->damage = work->cwp->info->damage & (~3) | 2;
            else
                ++parent->work.l;
        }
        else
        {
            work->cwp->info->damage = work->cwp->info->damage & ~3;
            parent->work.l = 0;
        }
        CCL_Entry(tp);
    }

    void MissileCollisionChildDestroy(task *tp)

{
}
