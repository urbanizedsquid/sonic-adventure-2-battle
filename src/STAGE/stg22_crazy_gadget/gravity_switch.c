/** Crazy Gadget's contact triggers and player-operated gravity levers. */
#include <sa2b_types.h>
#include <set.h>
#include <samt/sonic/c_colli.h>

extern CCL_INFO crazy_gadget_miu_prop_assets_collision_shapes_1;
void SwitchDirectionDestroy(task *tp);
void ObjectSwdrngcExec(task *tp);
void ObjectSwdrngcDisp(task *tp);

s32 GetPackedGravityAngles(void);

void ObjectGlindExec(task *tp)
{
    if (!CheckRangeOut(tp) && tp->work.l != GetPackedGravityAngles())
        FreeTask(tp);
}

void ObjectSwdrngc(task *tp)
{
    if (CheckRangeOut(tp)) {
        return;
    }
    tp->disp = ObjectSwdrngcDisp;
    tp->exec = ObjectSwdrngcExec;
    tp->dest = SwitchDirectionDestroy;
    CCL_Init(tp, &crazy_gadget_miu_prop_assets_collision_shapes_1, 1, 4);
}



void SwitchDirectionDestroy(task *tp)
{
}


/* Crazy Gadget gravity switches. */

#include <samt/sonic/player.h>
#include <CCL.h>
#include <common/mobile_land_destroy.h>
#include <samt/ninja/njtexture.h>
#include <samt/sonic/sound.h>
#include <samt/ninja/njmatrix.h>
#include <samt/ninja/njmath.h>
#include <samt/ninja/gjmodel.h>
#include <MAIN/subprogram_state_local.h>

extern NJS_OBJECT crazy_gadget_miu_prop_assets_object;
extern CCL_INFO crazy_gadget_miu_prop_assets_collision_shapes_2;
extern GJS_OBJECT crazy_gadget_miu_prop_assets_geometry_object_6;
extern NJS_TEXLIST crazy_gadget_miu_prop_assets_texture_list_2;
extern NJS_VECTOR activeLandGravityVector;
extern NJS_VECTOR crazy_gadget_miu_prop_assets_vectors_2[4];
extern NJS_VECTOR crazy_gadget_miu_prop_assets_vectors_3[6];
extern NJS_VECTOR crazy_gadget_miu_prop_assets_vectors_4[6];
extern Angle crazy_gadget_miu_prop_assets_angles[4];

extern s32 crazy_gadget_miu_prop_assets_signed_words;
extern u32 crazy_gadget_miu_prop_assets_unsigned_words[];
f32 asinf(f32);
f32 atan2f(f32, f32);
void CCL_SetOffsetAxisMode(u32);
void SetPlayerPositionWithHistory(s32, f32, f32, f32);
s32 EitherPlayerWithinSphere(const NJS_POINT3 *, f32);
void CaptureMatrixGetAngles(NJS_MATRIX *, Angle3 *);
void ObjectGswitch2Dest(task *);
void ObjectGswitch2Exec(task *);
void ObjectGswitch2Disp(task *);
void OnControl3D(u32);
void OffControl3D(u32);
void late_DrawModel(GJS_MODEL *);
void late_DrawModelUV(GJS_MODEL *, s16, s16);
size_assert(NJS_OBJECT, 0x38);
size_assert(GJS_OBJECT, 0x38);
size_assert(NJS_VECTOR, 12);

/** Changes gravity on contact and aligns collision offsets with the new down direction. */
void ObjectSwdrngcExec(task *tp)
{
    taskwk *work;
    s32 direction;
    u8 cooldown;

    work = tp->twp;
    if (CheckRangeOut(tp) == 0) {
        if ((CCL_IsHitPlayer(tp) != NULL) && (work->btimer == 0)) {
            direction = 0;
            LandSetGravityAngles(work->ang.x, work->ang.z);
            work->btimer = 30;
            if (activeLandGravityVector.x > 0.9f) {
                direction = 0;
            }
            if (activeLandGravityVector.x < -0.9f) {
                direction = 1;
            }
            if (activeLandGravityVector.y > 0.9f) {
                direction = 2;
            }
            if (activeLandGravityVector.y < -0.9f) {
                direction = 3;
            }
            if (activeLandGravityVector.z > 0.9f) {
                direction = 4;
            }
            if (activeLandGravityVector.z < -0.9f) {
                direction = 5;
            }
            CCL_SetOffsetAxisMode(direction);
        } else {
            cooldown = work->btimer;
            if (cooldown != 0) {
                work->btimer = cooldown - 1;
            }
        }
        work->wtimer += work->btimer * 15;
        CCL_Entry(tp);
    }
}

void ObjectSwdrngcDisp(task *tp) { }

void ObjectGswitch2(task *tp)
{
    taskwk *work = tp->twp;
    NJS_OBJECT *object;
    u32 flags;
    f32 radius;

    if (CheckRangeOut(tp))
        return;
    tp->mwp = syCalloc(1, sizeof(NJS_OBJECT));
    if (tp->mwp) {
        tp->disp = ObjectGswitch2Disp;
        tp->exec = ObjectGswitch2Exec;
        tp->dest = ObjectGswitch2Dest;
        CCL_Init(tp, &crazy_gadget_miu_prop_assets_collision_shapes_2, 1, 4);
        object = (NJS_OBJECT *)tp->mwp;
        *object = crazy_gadget_miu_prop_assets_object;
        object->evalflags &= ~3;
        object->ang.y = work->ang.y;
        object->ang.z = work->ang.z;
        object->ang.x = work->ang.x;
        object->pos.x = work->pos.x;
        object->pos.y = work->pos.y;
        object->pos.z = work->pos.z;
        flags = 1;
        radius = 5.0f + object->model->r;
        if (radius > 200.0f) {
        } else if (radius > 100.0f) {
            flags |= 0x20000000;
        } else if (radius > 30.0f) {
            flags |= 0x40000000;
        } else {
            flags |= 0x60000000;
        }
        LandAddMobileEntry(flags, tp, object);
    }
}

void ObjectGswitch2Dest(task *tp)
{
    if (((NJS_OBJECT *)tp->mwp)->model)
        LandRemoveMobileEntry(tp, tp->mwp);
    syFree(tp->mwp);
    tp->mwp = NULL;
}

s32 GetGravitySwitchAxis(const NJS_VECTOR *vector)
{
    f32 x;
    f32 y;
    f32 z;
    s32 direction;

    direction = 0;
    x = vector->x;
    if (x > 0.9f) {
        direction = 0;
    }
    if (x < -0.9f) {
        direction = 1;
    }
    y = vector->y;
    if (y > 0.9f) {
        direction = 2;
    }
    if (y < -0.9f) {
        direction = 3;
    }
    z = vector->z;
    if (z > 0.9f) {
        direction = 4;
    }
    if (z < -0.9f) {
        direction = 5;
    }
    return direction;
}

/** Holds Sonic at the lever while it turns, then applies the new gravity direction. */
void ObjectGswitch2Exec(task *tp)
{
    NJS_VECTOR forward;
    NJS_VECTOR targetGravity;
    NJS_VECTOR center;
    u8 vectorGap[8]; // stack padding
    NJS_VECTOR localOrigin;
    Angle3 playerAngle;
    NJS_OBJECT *object;
    taskwk *work = tp->twp;
    s32 axis;
    f32 alignment;
    u8 frameTail[12]; // stack padding
    if (CheckRangeOut(tp) == 0) {
        njPushMatrixEx();
        njUnitMatrix(NULL);
        njRotateEx(&work->ang, 0);
        njCalcVector(NULL, &crazy_gadget_miu_prop_assets_vectors_2[(s32)work->scl.x & 3], &forward);
        njPopMatrixEx();
        axis = GetGravitySwitchAxis(&forward);
        GetGravitySwitchAxis(&activeLandGravityVector);
        alignment = njInnerProduct(&forward, &activeLandGravityVector);
        if (alignment > 0.9f) {
            f32 orientation = work->scl.x;
            if ((s32)orientation & 2) {
                if ((s32)orientation & 1) {
                    work->smode = 3;
                } else {
                    work->smode = 2;
                }
            } else if ((s32)orientation & 1) {
                work->smode = 1;
            } else {
                work->smode = 0;
            }
            targetGravity = crazy_gadget_miu_prop_assets_vectors_4[axis];
        } else if (alignment < -0.9f) {
            f32 orientation = work->scl.x;
            if ((s32)orientation & 2) {
                if ((s32)orientation & 1) {
                    work->smode = 2;
                } else {
                    work->smode = 3;
                }
            } else if ((s32)orientation & 1) {
                work->smode = 0;
            } else {
                work->smode = 1;
            }
            targetGravity = crazy_gadget_miu_prop_assets_vectors_3[axis];
        } else {
            f32 orientation = work->scl.x;
            if ((s32)orientation & 2) {
                if ((s32)orientation & 1) {
                    work->smode = 2;
                } else {
                    work->smode = 3;
                }
            } else if ((s32)orientation & 1) {
                work->smode = 0;
            } else {
                work->smode = 1;
            }
            targetGravity = crazy_gadget_miu_prop_assets_vectors_3[axis];
        }
        localOrigin.x = 4.0f;
        localOrigin.y = 0.0f;
        localOrigin.z = 0.0f;
        njPushMatrixEx();
        njUnitMatrix(NULL);
        njTranslateEx(&work->pos);
        njRotateEx(&work->ang, 0);
        njCalcPoint(NULL, &localOrigin, &center);
        njPopMatrixEx();
        if (EitherPlayerWithinSphere(&center, 11.0f) != 0) {
            if (playertwp[0]->mode == 0x53) {
                if ((tp->work.l > 30) && (work->wtimer == 0)) {
                    SE_Call(1, NULL, 0, 0);
                    work->wtimer = 40;
                }
                tp->work.l = 0;
            } else {
                if (EitherPlayerWithinSphere(&center, 8.0f) != 0) {
                    playerpwp[0]->action_sel = 0x53;
                } else {
                    playerpwp[0]->action_sel = 0;
                }
                if (tp->work.l < 200) {
                    tp->work.l++;
                }
            }
        } else {
            if (tp->work.l < 200) {
                tp->work.l++;
            }
        }
        if (work->wtimer != 0) {
            njPushMatrixEx();
            njUnitMatrix(NULL);
            njRotateEx(&work->ang, 0);
            CaptureMatrixGetAngles(NULL, &playerAngle);
            njPopMatrixEx();
            {
                Angle yaw = playerAngle.y;
                Angle yawDelta = 0x8000 - yaw;
                Angle *playerYaw = &playertwp[0]->ang.y;
                f32 signedDelta;

                yawDelta -= *playerYaw;
                yawDelta &= 0xFFFF;
                signedDelta = (f32)(s16)yawDelta;
                signedDelta *= (1.0f / 3.0f);
                *playerYaw += (s16)signedDelta;
            }
            playermwp[0]->ang_aim.y = playertwp[0]->ang.y;
            playertwp[0]->ang.x = playerAngle.x;
            playertwp[0]->ang.z = playerAngle.z;
            SetPlayerPositionWithHistory(0, center.x, center.y, center.z);
            work->wtimer -= 1;
            if (work->wtimer == 0) {
                SetInputP(0, 0xF, 0);
                activeLandGravityVector = targetGravity;
                activeGravityPitch = (s32)((32768.0 / NJD_PI) * asinf(-targetGravity.z));
                if ((0.0f != targetGravity.x) || (0.0f != targetGravity.y)) {
                    activeGravityYaw =
                        -(s32)((32768.0 / NJD_PI) * atan2f(-targetGravity.x, -targetGravity.y));
                } else {
                    activeGravityYaw = 0;
                }
                CCL_SetOffsetAxisMode(GetGravitySwitchAxis(&activeLandGravityVector));
            }
            SE_CallV2_Timer(0x1B, tp, 1, 0, 30, &work->pos);
        } else {
            SE_CallV2_Timer(0, work, 1, 0, 5, &work->pos);
        }
        object = (NJS_OBJECT *)tp->mwp;
        if (EitherPlayerWithinSphere(&object->pos, 32.0f + object->model->r) != 0) {
            work->flag |= 0x100;
            return;
        }
        work->flag &= ~0x100;
    }
}

void ObjectGswitch2Disp(task *tp)
{
    GJS_OBJECT *indicator;
    GJS_OBJECT *base;
    taskwk *work;
    GJS_OBJECT *lever;
    f32 press;
    f32 idle;
    f32 fraction;
    s32 angle;
    u16 timer;

    work = tp->twp;
    njSetTexture(&crazy_gadget_miu_prop_assets_texture_list_2);
    njPushMatrixEx();
    njTranslateEx(&work->pos);
    njRotateEx(&work->ang, 0);
    njPushMatrixEx();
    timer = work->wtimer;
    if (timer != 0) {
        press = 1.8f * ((f32)timer / 40.0f);
        if (press > 1.0f) {
            press = 1.0f;
        }
        fraction = 1.0f - press;
    } else {
        idle = 2.0f * ((f32)tp->work.l / 40.0f);
        if (idle > 1.0f) {
            idle = 1.0f;
        }
        fraction = 1.0f - idle;
    }
    angle = NJM_DEG_ANG(-45.0f * fraction);
    base = &crazy_gadget_miu_prop_assets_geometry_object_6;
    OnControl3D(0x2400U);
    late_DrawModel(base->model);
    OffControl3D(0x2400U);
    indicator = base->child;
    njTranslateEx(&indicator->pos);
    njRotateX(NULL, crazy_gadget_miu_prop_assets_angles[work->smode]);
    late_DrawModelUV(indicator->model, 0,
                     (crazy_gadget_miu_prop_assets_signed_words * ((u32)sa2GameState.stageFrameCount / crazy_gadget_miu_prop_assets_unsigned_words[0])) &
                         0x1FF);
    njPopMatrixEx();
    njPushMatrixEx();
    lever = indicator->sibling;
    njTranslateEx(&lever->pos);
    njRotateZ(NULL, angle);
    late_DrawModel(lever->model);
    njPopMatrix(2U);
}
