/** White Jungle's side-swinging vine, with the launch directed by its placement angles. */
#include "assets/stg04D/yokotuta.inc"

#include <sa2b_types.h>
#include <samt/sonic/task.h>
#include <samt/sonic/player.h>
#include <samt/sonic/c_colli.h>

float YokotutaDistanceSquared(NJS_POINT3 *a, NJS_POINT3 *b)
{
    float x = a->x - b->x;
    float y = a->y - b->y;
    float z = a->z - b->z;
    return z * z + (x * x + y * y);
}

int YokotutaFindPlayer(NJS_POINT3 *position, float range_squared)
{
    if (playertwp[0] && YokotutaDistanceSquared(&playertwp[0]->cwp->info->center, position) < range_squared) {
        return 0;
    }
    if (playertwp[1] && YokotutaDistanceSquared(&playertwp[1]->cwp->info->center, position) < range_squared) {
        return 1;
    }
    return -1;
}

#include <sa2b_types.h>
#include <samt/ninja/njchunk.h>
#include <samt/ninja/njmath.h>
#include <samt/ninja/njmatrix.h>
#include <samt/sonic/task.h>
#include <MAIN/game_state.h>
#include <MAIN/player_state_api.h>
#include <MAIN/rumble_api.h>
#include <MAIN/set_user_flag.h>
#include <samt/ninja/gjmodel.h>
#include <samt/ninja/njtexture.h>
#include <samt/shinobi/sg_maloc.h>
#include <samt/sonic/c_colli.h>
#include <samt/sonic/player.h>
#include <stddef.h>

extern s32 EitherPlayerWithinSphere(const NJS_POINT3 *, f32);
extern s32 njCnkDrawDirectModel(const NJS_CNK_MODEL *);
extern f32 fabsf(f32);
extern task *CreateObjectCollisionChildTask(task *, NJS_TEXLIST *, GJS_MODEL *, CCL_INFO *, s32, s32);
extern void SetPlayerPositionWithHistory(s32, f32, f32, f32);
extern void SetPlayerWeightScaledAcceleration(s32, f32, f32, f32);
extern s8 SE_CallTimed(s32, const void *, s32, s32, s16);

extern f32 atan2f(f32, f32);
extern f32 sqrtf(f32);
extern const f32 white_jungle_yokotuta_parameters[2];

extern NJS_CNK_OBJECT white_jungle_green_chunk_models_primary_chunk_object_3;
extern NJS_TEXLIST white_jungle_green_chunk_models_primary_texture_list;
extern CCL_INFO white_jungle_green_chunk_models_primary_collision_shapes;
extern NJS_POINT3 white_jungle_green_chunk_models_primary_points;

typedef struct YokotutaWork {
    NJS_POINT3 position;
    NJS_POINT3 previous;
    s32 vineWorkTail;
    Angle angle;
    Angle pitch;
    Angle roll;
    s32 captureTimer;
    f32 speed;
    f32 length;
    Angle transformed;
    NJS_VECTOR direction;
} YokotutaWork;

size_assert(YokotutaWork, 0x44);
static_assert(offsetof(YokotutaWork, angle) == 0x1C);
extern NJS_CNK_OBJECT white_jungle_green_chunk_models_primary_chunk_object_1;

void YokotutaInitWork(task *);
void YokotutaUpdateSwing(task *);
void ObjectYokotutaDisp(task *);
void ObjectYokotutaDest(task *);

void YokotutaCalcAxisAngles(Angle angle, f32 stretch, f32 *length, Angle *transformedAngle)
{
    NJS_VECTOR axis;

    axis.x = 1.0f;
    axis.y = 0.0f;
    axis.z = 0.0f;

    njPushMatrix(NULL);
    njUnitMatrix(NULL);
    njScale(NULL, 1.0f, 1.0f, stretch);
    njRotateY(NULL, angle);
    njCalcVector(NULL, &axis, &axis);
    njPopMatrix(1);
    *length = njScalor(&axis);
    *transformedAngle = (Angle)(10430.38043493439 * atan2f(axis.z, axis.x));
}

void YokotutaCalcTipTransform(task *tp, f32 stretch, Angle angle, Angle pitchOffset,
                              NJS_POINT3 *position, Angle *pitch, Angle *roll,
               f32 *length, Angle *transformedAngle, NJS_VECTOR *direction)
{
    taskwk *work = tp->twp;
    NJS_VECTOR axis;
    Angle fixedAngle;
    f32 fixedLength;
    NJS_POINT3 local;

    if (work->btimer == 0) {
        YokotutaCalcAxisAngles(angle, stretch, length, transformedAngle);
    } else {
        YokotutaCalcAxisAngles(0x471C, stretch, &fixedLength, &fixedAngle);
        YokotutaCalcAxisAngles(angle, stretch, length, transformedAngle);
        *length = fixedLength;
    }

    njPushMatrix(NULL);
    njUnitMatrix(NULL);
    njTranslateV(NULL, &work->pos);
    njRotateY(NULL, work->ang.y);
    njRotateZ(NULL, work->ang.z);
    njRotateX(NULL, pitchOffset);
    njRotateY(NULL, *transformedAngle);
    njScale(NULL, *length, 1.0f, 1.0f);
    local = white_jungle_green_chunk_models_primary_chunk_object_1.pos;
    local.y = 0.0f;
    njCalcPoint(NULL, &local, position);

    njUnitMatrix(NULL);
    njTranslateV(NULL, &work->pos);
    njRotateY(NULL, work->ang.y);
    axis.x = 0.0f;
    axis.y = 0.0f;
    axis.z = 1.0f;
    njCalcVector(NULL, &axis, &axis);
    njPopMatrix(1);

    *roll = (Angle)(10430.38043493439 * atan2f(axis.x, axis.y));
    *pitch = (Angle)(10430.38043493439 * atan2f(axis.z, sqrtf(1.0f - axis.z * axis.z)));
    *direction = axis;
}

void ObjectYokotuta(task *tp)
{
    taskwk *work = tp->twp;

    switch (work->mode) {
    case 0:
        tp->dest = ObjectYokotutaDest;
        tp->disp = ObjectYokotutaDisp;
        YokotutaInitWork(tp);
        break;
    case 1:
        YokotutaUpdateSwing(tp);
        break;
    default:
        work->mode = 0;
        break;
    }
}

void YokotutaInitWork(task *tp)
{
    YokotutaWork *state;
    taskwk *work = tp->twp;
    task *first;
    task *second;
    NJS_POINT3 offset;

    state = syCalloc(1, sizeof(YokotutaWork));
    tp->awp = (anywk *)state;
    work->mode = 1;
    state->angle = 0;
    state->captureTimer = 0;
    YokotutaCalcTipTransform(tp, work->scl.x, state->angle, work->ang.x,
              &state->position, &state->pitch, &state->roll,
              &state->length, &state->transformed, &state->direction);
    state->previous = state->position;
    state->speed = 0.0f;
    work->btimer = 0;
    if (tp->ocp) {
        SetConditionFlag(tp, 1);
    }
    njPushMatrixEx();
    njUnitMatrix(NULL);
    njTranslateEx(&state->previous);
    njRotateY(NULL, work->ang.y);
    first = CreateObjectCollisionChildTask(tp, NULL, NULL, &white_jungle_green_chunk_models_primary_collision_shapes, 1, 0);
    if (first) {
        offset.z = 13.0f;
        offset.y = 0.0f;
        offset.x = 0.0f;
        njCalcPoint(NULL, &offset, &first->twp->pos);
        first->twp->ang.x = 0;
        first->twp->ang.y = 0;
        first->twp->ang.z = 0;
    }
    second = CreateObjectCollisionChildTask(tp, NULL, NULL, &white_jungle_green_chunk_models_primary_collision_shapes, 1, 0);
    if (second) {
        offset.z = -13.0f;
        offset.y = 0.0f;
        offset.x = 0.0f;
        njCalcPoint(NULL, &offset, &second->twp->pos);
        second->twp->ang.x = 0;
        second->twp->ang.y = 0;
        second->twp->ang.z = 0;
    }
    njPopMatrixEx();
}

/** Carries the player on the moving vine tip and sends them off in the placement's launch direction. */
void YokotutaUpdateSwing(task *tp)
{
    u8 conversionFramePad[56]; // stack padding
    NJS_VECTOR launchVelocity;
    u8 launchFramePad[4]; // stack padding
    NJS_VECTOR riderPosition;
    u8 argumentFramePad[12]; // stack padding
    NJS_VECTOR *direction;
    taskwk *work;
    YokotutaWork *state;
    f32 launchSpeed;
    s32 angle;
    s32 restAngle;
    s32 captureTimer;
    s32 player;

    work = tp->twp;
    state = (YokotutaWork *)tp->awp;
    if (tp->ocp != NULL && ((s8)GetSetObjectUserFlag(tp) == 0)) {
        FreeTask(tp);
        return;
    }
    if (sa2GameState.timeStopMask == 0) {
        tp->work.b[0] = 0;
    }
    if (EitherPlayerWithinSphere(&work->pos, 3000.0f) != 0) {
        if ((tp->work.b[0] != 0) || (sa2GameState.timeStopMask == 0)) {
            if ((((s8)sa2GameState.controllerAndMenuBytes[4] == 1) || ((s32)(playerpwp[work->smode]->item & 0x4000) != 0)) && (state->captureTimer < 0)) {
                SetInputP(work->smode, 0xF, 0);
                work->wtimer = 0;
                state->captureTimer = 0;
            }
            state->angle += (s32)(182.04445f * state->speed);
            if (state->captureTimer < 0) {
                if (state->angle > 0xAAA) {
                    state->speed = (0.99f * state->speed) + fabsf(work->scl.z);
                } else {
                    state->speed = (0.99f * state->speed) + fabsf(0.3f * work->scl.z);
                }
                angle = state->angle;
                if (angle > 0x471C) {
                    state->captureTimer = 0;
                    SetInputP(work->smode, 0xF, 0);
                    SetPlayerRumble(work->smode, 4, 0xF, 0);
                    njPushMatrix(NULL);
                    njUnitMatrix(NULL);
                    njRotateY(NULL, work->ang.y);
                    njRotateZ(NULL, work->ang.z);
                    njRotateX(NULL, work->ang.x);
                    njRotateY(NULL, 0x4000);
                    launchVelocity.x = 0.0f;
                    launchVelocity.y = 0.0f;
                    launchVelocity.z = 1.0f;
                    njCalcVector(NULL, &launchVelocity, &launchVelocity);
                    njPopMatrix(1U);
                    launchSpeed = work->scl.y +
                                  3.0f * ((fabsf(work->scl.z) / 180.0f) *
                                                        njScalor(&white_jungle_green_chunk_models_primary_chunk_object_1.pos));
                    SetPlayerWeightScaledAcceleration(work->smode, launchVelocity.x * launchSpeed, launchVelocity.y * launchSpeed, launchVelocity.z * launchSpeed);
                    playerpwp[work->smode]->nocontimer = 0x3C;
                    state->speed *= -0.95f;
                    work->wtimer = 0;
                } else if (angle < 0) {
                    state->angle = 0;
                    state->speed = 0.0f;
                }
            } else {
                restAngle = state->angle;
                if (restAngle < 0) {
                    state->angle = 0;
                    state->speed = 0.0f;
                } else {
                    f32 angle = (f32)(s16)(u16)restAngle;
                    angle *= 0.9f;
                    state->angle = (s16)angle;
                    state->speed *= 0.3f;
                }
            }
            direction = &state->direction;
            YokotutaCalcTipTransform(tp, work->scl.x, state->angle, work->ang.x,
                       &state->position, &state->pitch, &state->roll,
                       &state->length, &state->transformed, direction);
            if ((work->btimer != 0) && (state->angle == 0)) {
                work->wtimer += 1;
                state->transformed = (s32)(182.04445f * (3.0f * njSin((s32)(182.04445f * (f32)(work->wtimer * 4)))));
            }
        }
        captureTimer = state->captureTimer;
        if (captureTimer >= 0) {
            state->captureTimer = captureTimer + 1;
            if (state->captureTimer >= 0x1E) {
                player = YokotutaFindPlayer(&state->position, 100.0f);
                if (player >= 0) {
                    work->smode = (s8)player;
                    state->captureTimer = -1;
                    state->speed += 10.0f * fabsf(work->scl.z);
                    SetInputP(player, 9, 0xB9);
                    SE_CallTimed(0, work, 1, 0x78, 0x50);
                    tp->work.b[0] = sa2GameState.timeStopMask;
                    SetPlayerRumble(player, 2, 0xF, 1);
                }
            }
        } else {
            njPushMatrix(NULL);
            njUnitMatrix(NULL);
            njTranslateV(NULL, &state->position);
            njRotateY(NULL, -work->ang.y);
            njCalcPoint(NULL, &white_jungle_green_chunk_models_primary_points, &riderPosition);
            njPopMatrixEx();
            SetPlayerPositionWithHistory(work->smode, riderPosition.x, riderPosition.y, riderPosition.z);
            playertwp[work->smode]->ang.x = 0;
            playertwp[work->smode]->ang.y = -work->ang.y;
            playertwp[work->smode]->ang.z = 0;
        }
    }
}

void ObjectYokotutaDisp(task *tp)
{
    taskwk *work = tp->twp;
    YokotutaWork *state = (YokotutaWork *)tp->awp;
    NJS_CNK_OBJECT *object;
    NJS_CNK_OBJECT *child;

    if (EitherPlayerWithinSphere(&work->pos, 3000.0f)) {
        object = &white_jungle_green_chunk_models_primary_chunk_object_3;
        njSetTexture(&white_jungle_green_chunk_models_primary_texture_list);
        njPushMatrix(NULL);
        njTranslateV(NULL, &work->pos);
        njRotateY(NULL, work->ang.y);
        njCnkDrawDirectModel(object->model);
        child = object->child;
        njRotateZ(NULL, work->ang.z);
        njRotateX(NULL, work->ang.x);
        njRotateY(NULL, state->transformed);
        njRotateX(NULL, -work->ang.x);
        njScale(NULL, state->length, 1.0f, 1.0f);
        njCnkDrawDirectModel(child->model);
        njPopMatrix(1);

        child = child->child;
        njPushMatrix(NULL);
        njTranslate(NULL, state->previous.x, state->previous.y - white_jungle_yokotuta_parameters[0], state->previous.z);
        njRotateY(NULL, work->ang.y);
        njRotateZ(NULL, -0x10000);
        njCnkDrawDirectModel(child->model);
        njPopMatrix(1);
    }
}

void ObjectYokotutaDest(task *tp)
{
    syFree(tp->awp);
    tp->awp =  NULL ;
}



const f32 white_jungle_yokotuta_parameters[2] = {
ASSET_white_jungle_yokotuta_parameters
};
