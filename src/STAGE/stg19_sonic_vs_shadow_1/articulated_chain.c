/** Rolling vine placement for the first Sonic and Shadow arena module. */
#include <include/STAGE/stg03_green_forest/linked_vine_work.h>
#include <include/STAGE/stg19_sonic_vs_shadow_1/stage_runtime_private.h>
#include <sa2b_types.h>
#include <samt/sonic/task.h>
#include <samt/sonic/player.h>
#include <samt/sonic/c_colli.h>

float RoltutaTDistanceSquared(NJS_POINT3 *a, NJS_POINT3 *b)
{
    float x = a->x - b->x;
    float y = a->y - b->y;
    float z = a->z - b->z;
    return z * z + (x * x + y * y);
}

int RoltutaTFindPlayer(NJS_POINT3 *position, float range_squared)
{
    if (playertwp[0] && RoltutaTDistanceSquared(&playertwp[0]->cwp->info->center, position) < range_squared) {
        return 0;
    }
    if (playertwp[1] && RoltutaTDistanceSquared(&playertwp[1]->cwp->info->center, position) < range_squared) {
        return 1;
    }
    return -1;
}

static inline void PoseChain(NJS_CNK_OBJECT *object, Angle yaw, Angle roll,
                             Angle baseRoll, Angle bend, Angle span, Float length,
                             Angle neutral)
{
    NJS_CNK_OBJECT *original = &sonic_shadow_chunk_models_chunk_object_16;
    int angle = baseRoll / 3;
    int i;
    int j;
    int full;
    int remainder;
    int halfRoll;
    int halfYaw;

    for (i = 0; i < 4; ++i, object = object->child, original = original->child) {
        object->evalflags &= ~NJD_EVAL_UNIT_ANG;
        object->pos.x = original->pos.x * length;
        object->ang.y = neutral;
        object->ang.z = angle;
    }

    span /= 9;
    full = bend / span;
    remainder = CHAIN_SUB(bend, (s32)((u32)span * (u32)full));
    for (j = neutral; j < 9; ++j, object = object->child, original = original->child) {
        object->evalflags &= ~NJD_EVAL_UNIT_ANG;
        object->ang.y = neutral;
        object->ang.z = j < full ? span : (j == full ? remainder : 0);
    }

    /* The retail transform retains this intermediate loop with a zero bound. */
    for (i = 0; i < 0; ++i, object = object->child, original = original->child) {
    }

    halfYaw = yaw / 2;
    halfRoll = roll / 2;
    for (i = 0; i < 4; ++i, object = object->child, original = original->child) {
        object->evalflags &= ~NJD_EVAL_UNIT_ANG;
        object->ang.y = object->child ? yaw : halfYaw;
        object->ang.z = object->child ? roll : halfRoll;
    }
}

#pragma push
#pragma dont_inline off
#pragma inline_depth(1)
#pragma opt_propagation off
void RoltutaTPoseLinks(NJS_CNK_OBJECT *object, Angle yaw, Angle roll,
                Angle baseRoll, Angle bend, Angle span, Float length)
{
    // DEV: The retail transform retains a zero-iteration phase (fn_19_30C4).
    PoseChain(object, yaw, roll, baseRoll, bend, span, length, 0);
}
#pragma pop

/* The controller stops one link before the end of the model chain. */
void RoltutaTCalcTipTransform(task *tp, NJS_CNK_OBJECT *object, int count, NJS_POINT3 *position,
                              Angle *pitch, Angle *roll)
{
    taskwk *work = tp->twp;
    RollingVineWork *state = (RollingVineWork *)tp->awp;
    NJS_CNK_MODEL *model;
    NJS_VECTOR direction;
    int i;

    njPushMatrix(0);
    njUnitMatrix(0);
    njTranslateV(0, &state->vine.anchor);
    njRotateY(0, work->ang.y);
    njRotateZ(0, -0x4000);
    for (i = 0, model = 0; i < count; i++) {
        njTranslateV(0, &object->pos);
        njScale(0, object->scl.x, object->scl.y, object->scl.z);
        njRotateZ(0, object->ang.z);
        njRotateY(0, object->ang.y);
        njRotateX(0, object->ang.x);
        model = object->model;
        object = object->child;
    }
    njCalcPoint(0, &model->center, position);
    direction.x = 1.0f;
    direction.y = 0.0f;
    direction.z = 0.0f;
    njCalcVector(0, &direction, &direction);
    *roll = (Angle)(10430.38043493439 * atan2f(direction.x, direction.y));
    *pitch =
        (Angle)(10430.38043493439 * atan2f(direction.z, sqrtf(1.0f - direction.z * direction.z)));
    njPopMatrix(1);
}

void ObjectRoltutat(task *tp)
{
    taskwk *work = tp->twp;
    switch (work->mode) {
    case 0:
        tp->dest = ObjectRoltutatDest;
        tp->disp = ObjectRoltutatDisp;
        RoltutaTInitWork(tp);
        break;
    case 1:
        RoltutaTUpdateSwing(tp);
        break;
    default:
        work->mode = 0;
        break;
    }
    if (tp->ocp)
        SetConditionFlag(tp, 1);
}


void RoltutaTInitWork(task *tp)
{
    taskwk *work = tp->twp;
    RollingVineWork *state;
    NJS_CNK_OBJECT *object;
    s32 count;

    state = syCalloc(1, sizeof(RollingVineWork));
    tp->awp = (anywk *)state;
    count = 0;
    object = &sonic_shadow_chunk_models_chunk_object_16;
    while (object != NULL) {
        object = object->child;
        ++count;
    }
    state->vine.objects = syCalloc(count, sizeof(NJS_CNK_OBJECT));
    state->vine.count = count;
    object = &sonic_shadow_chunk_models_chunk_object_16;
    for (count = 0; object != NULL; ++count) {
        state->vine.objects[count] = *object;
        if (count != 0)
            state->vine.objects[count - 1].child = &state->vine.objects[count];
        object = object->child;
    }

    work->mode = 1;
    state->vine.capture_timer = 30;
    state->vine.extension = 0;
    state->vine.base = 0;
    state->vine.rate = 0.0f;
    state->vine.acceleration = 0.0f;
    state->vine.speed = 0.0f;
    state->vine.anchor = work->pos;
    state->vine.anchor.y += 210.0f + 285.0f * (1.0f + work->scl.y);
    state->vine.base = -(work->ang.x & 0xFFFF);
    work->wtimer = 0;
}

#define CHAIN_CIRCUMFERENCE(radius) (3.14f * (2.0f * (radius)))
#define CHAIN_REST_RADIUS(work) (210.0f + 285.0f * (1.0f + (work)->scl.y))
#define CHAIN_SWING_RESPONSE(phase) (1.0f + 0.7f * njSin(CHAIN_NEG(phase)))

/** Carries the player on the rolling vine and launches them when it reaches its extension limit. */
void RoltutaTUpdateSwing(task *tp)
{
    u8 upperFrame[88]; // stack padding
    NJS_VECTOR launchDirection;
    NJS_VECTOR playerPosition;
    f32 minimumSpeed;
    f32 maximumSpeed;
    s32 baseLimit;
    s32 extensionLimit;
    s32 timer;
    u8 playerIndex;
    s8 *stopped;
    Angle poseBase;
    Angle riderPitch;
    Angle poseExtension;
    Angle previousExtension;
    taskwk *work;
    RollingVineWork *state;
    u8 lowerFrame[16]; // stack padding
    Angle swingAngle;

    work = tp->twp;
    state = (RollingVineWork *)tp->awp;
    if (tp->ocp && !(s8)GetSetObjectUserFlag(tp)) {
        FreeTask(tp);
        return;
    }
    if (!EitherPlayerWithinSphere(&work->pos, 4000.0f)) {
        return;
    }

    stopped = &sa2GameState.timeStopMask;
    if ((s8)(u8)*stopped == 0) {
        tp->work.b[0] = 0;
    }
    if ((s8)(u8)tp->work.b[0] != 0 || (s8)(u8)*stopped == 0) {
        if (state->vine.base >=
            (baseLimit = CHAIN_SUB(NJM_DEG_ANG(work->scl.x), (u16)work->ang.x))) {
            previousExtension = state->vine.extension;
            state->vine.base = baseLimit;
            swingAngle = NJM_DEG_ANG(
                (360.0f * (state->vine.speed /
                  CHAIN_CIRCUMFERENCE(210.0f - fabsf((f32)(94.24777960769379 *
                                           (f64)((f32)state->vine.extension / 65535.0f)))))) *
                CHAIN_SWING_RESPONSE(CHAIN_ADD(state->vine.extension, state->vine.base)));
            state->vine.extension = CHAIN_ADD(state->vine.extension, swingAngle);
            if (state->vine.capture_timer < 0 && njCos(previousExtension) < 0.0f) {
                if (njCos(state->vine.extension) >= 0.0f) {
                    SE_Call(0, 0, 0, 0);
                }
            }

            if (state->vine.extension > (extensionLimit = CHAIN_SUB(0x18000, work->ang.z))) {
                state->vine.extension = extensionLimit;
                if (state->vine.capture_timer < 0) {
                    launchDirection.x = 0.0f;
                    launchDirection.y = -1.0f;
                    launchDirection.z = 0.0f;
                    njPushMatrix(NULL);
                    njUnitMatrix(NULL);
                    njRotateY(NULL, work->ang.y);
                    njRotateZ(NULL, CHAIN_ADD(state->vine.base, state->vine.extension));
                    njCalcVector(NULL, &launchDirection, &launchDirection);
                    njPopMatrix(1);
                    SetInputP(work->btimer, 0xF, 0);
                    SetPlayerRumble(work->btimer, 4, 0xF, 0);
                    tp->work.b[2] = 1;
                    {
                        s32 player = work->btimer;
                        f32 speed = state->vine.speed + work->scl.z;
                        SetPlayerDirectedLaunch(player, speed, &launchDirection);
                    }
                    state->vine.capture_timer = 0;
                    state->vine.speed = 0.0f;
                }
            }
        } else {
            state->vine.extension = 0;
        }

        state->frame = CHAIN_ADD(state->frame, 1);
        poseBase = state->vine.base;
        poseExtension = state->vine.extension;
        RoltutaTPoseLinks(
            state->vine.objects,
            NJM_DEG_ANG(state->vine.speed * njSin(NJM_DEG_ANG(
                (f32)(s32)((u32)state->frame * 3U)))),
            CHAIN_ADD(
                NJM_DEG_ANG(sonicvsshadow_render_float_value_2 * (360.0f *
                    ((state->vine.speed *
                                              CHAIN_SWING_RESPONSE(CHAIN_ADD(state->vine.extension, state->vine.base))) /
                                             CHAIN_CIRCUMFERENCE(CHAIN_REST_RADIUS(work))))),
                      NJM_DEG_ANG(5.0f * -njSin(CHAIN_ADD(poseExtension, poseBase)))),
            poseBase, poseExtension, 0x18000, 1.0f + work->scl.y);
        RoltutaTCalcTipTransform(tp, state->vine.objects, CHAIN_SUB(state->vine.count, 1),
                                 &state->vine.endpoint, &state->vine.pitch, &state->vine.yaw);
    }

    if (state->vine.capture_timer < 0) {
        njPushMatrix(NULL);
        njUnitMatrix(NULL);
        njTranslateV(NULL, &state->vine.endpoint);
        njRotateZ(NULL, CHAIN_NEG(state->vine.yaw));
        njRotateX(NULL, CHAIN_ADD(state->vine.pitch, 0x8000));
        njRotateY(NULL, work->ang.y);
        njCalcPoint(NULL, &sonic_shadow_chunk_models_points, &playerPosition);
        njPopMatrix(1);
        SetPlayerPositionWithHistory(work->btimer, playerPosition.x, playerPosition.y, playerPosition.z);
        riderPitch = CHAIN_ADD(state->vine.pitch, 0x10000);
        riderPitch = CHAIN_ADD(riderPitch, sonic_shadow_chunk_models_njs_angle3_records.x);
        playertwp[work->btimer]->ang.x = CHAIN_SUB(riderPitch, 0x8000);
        playertwp[work->btimer]->ang.y = CHAIN_SUB(sonic_shadow_chunk_models_njs_angle3_records.y, work->ang.y);
        playertwp[work->btimer]->ang.z = CHAIN_SUB(sonic_shadow_chunk_models_njs_angle3_records.z, state->vine.yaw);
        if ((s8)(u8)tp->work.b[0] != 0 || (s8)(u8)*stopped == 0) {
            state->vine.base = CHAIN_ADD(state->vine.base, NJM_DEG_ANG(
                    360.0f * (state->vine.speed / CHAIN_CIRCUMFERENCE(CHAIN_REST_RADIUS(work))) *
                    CHAIN_SWING_RESPONSE(CHAIN_ADD(state->vine.extension, state->vine.base))));
        }
        playerIndex = work->btimer;
        if ((playerpwp[playerIndex]->item & 0x4000) != 0 ||
            (s8)sa2GameState.controllerAndMenuBytes[4] == 1) {
            SetInputP(playerIndex, 0xF, 0);
            state->vine.capture_timer = 0;
        }
    } else if (((s8)(u8)tp->work.b[0] != 0 || (s8)(u8)*stopped == 0) &&
               state->vine.extension > 0x4000) {
        state->vine.speed *= 0.98f;
        state->vine.speed -= 0.5f *
            ((f32)CHAIN_SUB(state->vine.extension, CHAIN_SUB(0x10000, state->vine.base)) / 65535.0f);
    }

    if (state->vine.capture_timer >= 0) {
        s32 nearbyPlayer = RoltutaTFindPlayer(&state->vine.endpoint, 100.0f);
        if (nearbyPlayer >= 0 && state->vine.capture_timer >= 30) {
            state->vine.speed = njScalor(&playertp[nearbyPlayer]->mwp->spd);
            state->vine.speed *= sonic_vs_shadow_1_articulated_chain_speed_multiplier;
            if (state->vine.speed < (minimumSpeed = sonic_shadow_roltuta_tupdate_swing_float_three)) {
                state->vine.speed = minimumSpeed;
            }
            if (state->vine.speed > (maximumSpeed = sonic_shadow_rolling_vine_maximum_capture_speed)) {
                state->vine.speed = maximumSpeed;
            }
            work->btimer = (u8)nearbyPlayer;
            SE_Call(0, 0, 0, 0);
            SetInputP(nearbyPlayer, 9, 0xBA);
            SetPlayerRumble(nearbyPlayer, 2, 0xF, 2);
            tp->work.b[0] = (s8)(u8)*stopped;
            state->vine.capture_timer = -1;
        } else if (nearbyPlayer >= 0) {
            state->vine.capture_timer = 0;
        }
    }

    timer = state->vine.capture_timer;
    if (timer >= 0 && (s8)(u8)*stopped == 0) {
        state->vine.capture_timer = CHAIN_ADD(timer, 1);
        if (state->vine.capture_timer >= 30) {
            state->vine.capture_timer = 30;
            if ((s8)(u8)tp->work.b[2] != 0) {
                FreeTask(tp);
            }
        }
    }
}

#undef CHAIN_CIRCUMFERENCE
#undef CHAIN_REST_RADIUS
#undef CHAIN_SWING_RESPONSE

void ObjectRoltutatDisp(task *tp)
{
    taskwk *work = tp->twp;
    RollingVineWork *state = (RollingVineWork *)tp->awp;

    if (EitherPlayerWithinSphere(&work->pos, 4000.0f)) {
        njSetTexture(&sonic_shadow_articulated_chain_root_texture_list);
        njPushMatrix(NULL);
        njTranslateV(NULL, &state->vine.anchor);
        njRotateY(NULL, work->ang.y);
        njRotateZ(NULL, -0x4000);
        njCnkDrawDirectObject(state->vine.objects);
        njPopMatrix(1);
    }
}

void ObjectRoltutatDest(task *tp)
#define ROLTUTA_DESTROY_CHAIN vine . objects
{
     RollingVineWork  * state  = ( RollingVineWork  *)tp->awp;
    syFree( state -> ROLTUTA_DESTROY_CHAIN );
    syFree( state );
    tp->awp = NULL;
}
#undef ROLTUTA_DESTROY_CHAIN
