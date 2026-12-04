/** Iron Gate's vertical shutters, including shared activation and reset state. */
float fabsf(float value);

#include <common/gate_controller.h>

extern task *GateOwner;
extern u32 GateResetRequested;
void GateChildUpdate(task *tp);

extern CCL_INFO iron_gate_gate_object_collision_shapes[5];
extern task *iron_gate_gate_owner;
extern u32 iron_gate_gate_reset_requested;
void GateCameraStart(task *tp);
void ObjectLsheltvExec(task *tp);
#include <MAIN/set_user_flag.h>
#include <samt/shinobi/sg_maloc.h>
#include <samt/ninja/njtexture.h>
void SetConditionFlag(task *, s8);
void njCnkDrawDirectObject(const NJS_CNK_OBJECT *);
s32 njCnkDrawDirectModel(NJS_CNK_MODEL *);
extern NJS_CNK_OBJECT GateFrameObject;
extern NJS_CNK_OBJECT GateObject;
extern NJS_TEXLIST GateFrameTextures;
extern NJS_TEXLIST GateTextures;
void ObjectLsheltv(task *);
void ObjectLsheltvDestructor(task *);
void ObjectLsheltvDisp(task *);
void ObjectLsheltv(task *tp)
{
    taskwk *work = tp->twp;
    if (CheckRangeOut(tp))
        return;

    tp->mwp = syCalloc(1, sizeof(GateMotion));
    if (tp->mwp) {
        tp->disp = ObjectLsheltvDisp;
        tp->exec = ObjectLsheltvExec;
        tp->dest = ObjectLsheltvDestructor;
        GATE_MOTION(tp)->offset = 50.0f;
        GateStarted = 0;
        CCL_Init(tp, iron_gate_gate_object_collision_shapes, 5, 4);
        if (tp->ocp) {
            work->mode = GetSetObjectUserFlag(tp);
            switch (work->mode) {
            case 2:
                GATE_MOTION(tp)->offset = 25.0f;
                break;
            case 3:
            case 4:
                GATE_MOTION(tp)->offset = 0.0f;
                break;
            }
            /* Only placed vertical gates register a position. Horizontal gates always register. */

            if (work->mode == 3)
                RegisterStageMessagePoint((u8)work->ang.x, &GATE_MOTION(tp)->referencePosition);
            else
                RegisterStageMessagePoint(0x80000000U | (u8)work->ang.x, &GATE_MOTION(tp)->referencePosition);
        }
    }
}

void ObjectLsheltvDestructor(task *tp)
{
    taskwk *work = tp->twp;
    if (iron_gate_gate_owner == tp)
        iron_gate_gate_owner = NULL;
    UnregisterStageMessagePoint(&GATE_MOTION(tp)->referencePosition);
    if (tp->ocp)
        SetConditionFlag(tp, work->mode);
    syFree(tp->mwp);
    tp->mwp = NULL;
}

/** Moves the vertical shutter through its stops and breaks it on a linked trigger. */
void ObjectLsheltvExec(task *tp)
{
    taskwk *work = tp->twp;

    if (!CheckRangeOut(tp)) {
        if (GATE_MOTION(tp)->referencePosition) {
            f32 delay = njDistanceP2P(GATE_MOTION(tp)->referencePosition, &work->pos) / 10.0f;
            delay += 10.0f * (0.000030517578125f * (f32)rand());
            if (delay > 254.0f)
                delay = 254.0f;
            work->btimer = (u8)(s32)delay;
        }
        if (work->btimer) {
            --work->btimer;
            if (work->btimer == 0)
                work->smode = 1;
        }
        switch (work->mode) {
        case 4:
            break;
        case 0:
            if (work->smode || EitherPlayerWithinSphere(&work->pos, 100.0f + work->scl.z) || GateStarted) {
                GateStarted = 1;
                work->mode = 1;
                work->wtimer = 0;
                if (!work->smode)
                    SE_Call(8, NULL, 0, 0);
                if (!iron_gate_gate_owner) {
                    task *child = CreateChildTask(2, GateCameraStart, tp);
                    if (child) {
                        child->twp->smode = 0;
                        iron_gate_gate_owner = tp;
                    }
                }
            }
            break;
        case 1:
            GATE_MOTION(tp)->offset -= 0.05f + work->scl.x;
            if (work->smode)
                GATE_MOTION(tp)->offset = 0.0f;
            if (GATE_MOTION(tp)->offset <= 25.0f) {
                u16 holdDuration;

                GATE_MOTION(tp)->offset = 25.0f;
                ++work->wtimer;
                holdDuration = (u16)work->ang.z;
                if ((s32)work->wtimer > (s32)holdDuration) {
                    SE_Call(9, NULL, 0, 0);
                    work->mode = 2;
                }
            }
            break;
        case 2: {
            task *gateTask = tp;

            SE_CallTimed(11, work, 1, 0, 20);
            GATE_MOTION(gateTask)->offset -= 0.05f + work->scl.y;
            if (work->smode)
                GATE_MOTION(gateTask)->offset = 0.0f;
            if (GATE_MOTION(gateTask)->offset <= 0.0f) {
                NJS_POINT3 position;
                Angle3 angle;
                GATE_MOTION(tp)->offset = 0.0f;
                work->mode = 3;
                work->wtimer = 0;
                UnregisterStageMessagePoint(&GATE_MOTION(tp)->referencePosition);
                RegisterStageMessagePoint((u8)work->ang.x, &GATE_MOTION(tp)->referencePosition);
                position.x = 0.0f;
                position.y = (s32)(((u32)work->ang.x >> 8) & 1U) ? -GATE_MOTION(tp)->offset : GATE_MOTION(tp)->offset;
                position.z = 0.0f;
                njPushMatrixEx();
                njUnitMatrix(NULL);
                njTranslateEx(&work->pos);
                njRotateY(NULL, work->ang.y);
                njCalcPoint(NULL, &position, &position);
                njPopMatrixEx();
                angle.x = 0;
                angle.y = work->ang.y;
                angle.z = 0;
                EmitRectangularDust(&position, 30.0f, 5.0f, &angle, 6.0f, 1.0f, 0.5f);
                GATE_MOTION(tp)->velocity += 0.5f;
            }
            break;
        }
        case 3:
            GATE_MOTION(tp)->offset += GATE_MOTION(tp)->velocity;
            GATE_MOTION(tp)->velocity = 0.4f * -GATE_MOTION(tp)->offset + 0.96f * GATE_MOTION(tp)->velocity;
            if (GATE_MOTION(tp)->offset < 0.0f) {
                GATE_MOTION(tp)->offset = 0.0f;
                GATE_MOTION(tp)->velocity = fabsf(GATE_MOTION(tp)->velocity);
            }
            if (iron_gate_gate_reset_requested && (iron_gate_gate_owner != tp || !tp->ctp)) {
                GATE_MOTION(tp)->offset = 0.0f;
                GATE_MOTION(tp)->velocity = 0.0f;
                work->mode = 0;
                if (iron_gate_gate_owner == tp) {
                    FreeTaskC(tp);
                    iron_gate_gate_owner = NULL;
                }
            }
            if (work->smode) {
                Angle3 angle;
                Angle3 spin;
                NJS_VECTOR velocity;
                angle.y = work->ang.y;
                angle.x = 0;
                angle.z = 0;
                spin.x = -9;
                spin.y = 0;
                spin.z = 0;
                velocity.x = 0.0f;
                velocity.y = 1.5f;
                velocity.z = -3.0f;
                njPushMatrixEx();
                njUnitMatrix(NULL);
                njRotateY(NULL, work->ang.y);
                njCalcVector(NULL, &velocity, &velocity);
                njPopMatrixEx();
                GateFragment(&work->pos, &angle, work->pos.y, &velocity, &spin,
                                 GateObject.model, &GateTextures, 0xF30);
                work->mode = 4;
                AddScore(20);
                SE_CallAtPoint(0x1022, NULL, 0, 60, &work->pos);
                SE_CallAtPoint(0x1011, NULL, 0, 60, &work->pos);
            }
            break;
        }
        if (work->cwp) {
            f32 offset = (s32)(((u32)work->ang.x >> 8) & 1U) ? -GATE_MOTION(tp)->offset : GATE_MOTION(tp)->offset;
            work->cwp->info[1].center.y = iron_gate_gate_object_collision_shapes[1].center.y + offset;
            if (work->mode != 4)
                CCL_Entry(tp);
        }
    }
}


void ObjectLsheltvDisp(task *tp)
{
    taskwk *work = tp->twp;
    f32 distance;
    const NJS_CNK_OBJECT *frame;
    njPushMatrixEx();
    njTranslateEx(&work->pos);
    njRotateY(NULL, work->ang.y);
    frame = &GateFrameObject;
    njSetTexture(&GateFrameTextures);
    njCnkDrawDirectObject(frame);
    if (((work->ang.x >> 8) & 1) != 0)
        distance = -GATE_MOTION(tp)->offset;
    else
        distance = GATE_MOTION(tp)->offset;
    njTranslate(NULL, 0.0f, distance, 0.0f);
    njSetTexture(&GateTextures);
    if (work->mode != 4)
        njCnkDrawDirectModel(GateObject.model);
    njPopMatrixEx();
}
