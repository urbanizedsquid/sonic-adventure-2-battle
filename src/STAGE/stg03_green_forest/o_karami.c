/** The Karami swing vine, including link poses and rider launch. */
#include <sa2b_types.h>
#include <samt/sonic/task.h>
#include <samt/sonic/player.h>
#include <samt/sonic/c_colli.h>
float KaramiDistanceSquared(NJS_POINT3 *a, NJS_POINT3 *b)
{
    float x = a->x - b->x;
    float y = a->y - b->y;
    float z = a->z - b->z;
    return z * z + (x * x + y * y);
}

int KaramiFindPlayer(NJS_POINT3 *position, float range_squared)
{
    if (playertwp[0] && KaramiDistanceSquared(&playertwp[0]->cwp->info->center, position) < range_squared) {
        return 0;
    }
    if (playertwp[1] && KaramiDistanceSquared(&playertwp[1]->cwp->info->center, position) < range_squared) {
        return 1;
    }
    return -1;
}

#include <sa2b_types.h>
#include <samt/sonic/task.h>
#include <samt/sonic/player.h>
#include <samt/sonic/sound.h>
#include <samt/ninja/njchunk.h>
#include <samt/ninja/njmatrix.h>
#include <samt/ninja/njmath.h>
#include <samt/ninja/njtexture.h>
#include <samt/shinobi/sg_maloc.h>
#include <MAIN/game_state.h>
#include <MAIN/player_scene_api.h>
#include <MAIN/player_state_api.h>
#include <MAIN/player_common_local.h>
#include <MAIN/ninja_chunk_draw_local.h>
#include <MAIN/rumble_api.h>
#include <include/MAIN/set_manager.h>
#include <stddef.h>

// TODO: Match the retail instruction layout in the chain bend and update, and the constructor frame.

// The allocator reserves 0x54 bytes. These are the fields the actor accesses.
enum { KARAMI_WORK_SIZE = 0x54 };
typedef struct KaramiWork {
    NJS_POINT3 origin;
    NJS_CNK_OBJECT *chain;
    s32 chainCount;
    Angle playerPitch;
    Angle playerRoll;
    NJS_POINT3 riderPosition;
    s32 transitionTimer;
    Angle bend;
    Angle previousBend;
    Angle heading;
    f32 extension;
    f32 angularSpeed;
    f32 launchSpeed;
} KaramiWork;
size_assert(KaramiWork, 0x44);
static_assert(offsetof(KaramiWork, origin) == 0x0);
static_assert(offsetof(KaramiWork, chain) == 0xC);
static_assert(offsetof(KaramiWork, chainCount) == 0x10);
static_assert(offsetof(KaramiWork, playerPitch) == 0x14);
static_assert(offsetof(KaramiWork, playerRoll) == 0x18);
static_assert(offsetof(KaramiWork, riderPosition) == 0x1C);
static_assert(offsetof(KaramiWork, transitionTimer) == 0x28);
static_assert(offsetof(KaramiWork, bend) == 0x2C);
static_assert(offsetof(KaramiWork, previousBend) == 0x30);
static_assert(offsetof(KaramiWork, heading) == 0x34);
static_assert(offsetof(KaramiWork, extension) == 0x38);
static_assert(offsetof(KaramiWork, angularSpeed) == 0x3C);
static_assert(offsetof(KaramiWork, launchSpeed) == 0x40);

#define KARAMI_ANGLE_ADD(a, b) ((Angle)((u32)(a) + (u32)(b)))
#define KARAMI_ANGLE_SUB(a, b) ((Angle)((u32)(a) - (u32)(b)))
#define KARAMI_ANGLE_NEG(a) ((Angle)(0u - (u32)(a)))

int KaramiFindPlayer(NJS_POINT3 *position, float rangeSquared);

extern NJS_CNK_OBJECT green_forest_path_bomber_model_chunk_objects;
extern NJS_TEXLIST green_forest_scenery_chunk_hierarchy_texture_list;
extern NJS_POINT3 green_forest_chunk_motion_resources_points_3;
extern NJS_ANGLE3 green_forest_chunk_motion_resources_njs_angle3_records;
extern f32 green_forest_roltuta_speed_bend_scale;
extern f32 green_forest_roltuta_acceleration_bend_scale;
extern f32 green_forest_karami_update_swing_float_four;
extern f32 green_forest_karami_maximum_capture_speed;
extern f32 green_forest_karami_capture_speed_scale;

f32 atan2f(f32, f32);
f32 sqrtf(f32);
f32 fabsf(f32);
void KaramiInitWork(task *tp);
void KaramiUpdateSwing(task *tp);
void ObjectKaramiDisp(task *tp);
void ObjectKaramiDest(task *tp);

/* Native requires valid nonzero bend divisors and the complete object chain. */
static inline void SetBendLinks(NJS_CNK_OBJECT **object, NJS_CNK_OBJECT **original,
                               Angle span, Angle bend, int segments, int reverse, Angle neutral)
{
    int step;
    int index;
    int remainder;
    int full;

    step = span / segments;
    full = bend / step;
    remainder = KARAMI_ANGLE_SUB(bend, (s32)((u32)step * (u32)full));
    if (reverse) {
        step = KARAMI_ANGLE_NEG(step);
        remainder = KARAMI_ANGLE_NEG(remainder);
    }
    for (index = neutral; index < 9; ++index, *object = (*object)->child, *original = (*original)->child) {
        (*object)->evalflags &= ~2;
        (*object)->ang.y = index < full ? step : (index == full ? remainder : 0);
        (*object)->ang.z = neutral;
    }
}

#pragma push
#pragma dont_inline off
#pragma inline_depth(1)
#pragma opt_propagation off
void KaramiPoseLinks(NJS_CNK_OBJECT *object, Angle yaw, Angle roll, Angle baseRoll,
                Angle bend, Angle span, Float length, int reverse)
{
    NJS_CNK_OBJECT *original = &green_forest_path_bomber_model_chunk_objects;
    int angle = baseRoll / 3;
    int segments;
    int prefixIndex;
    int i;
    NJS_ANGLE3 tipRotation;

    for (prefixIndex = 0; prefixIndex < 4; ++prefixIndex, object = object->child, original = original->child) {
        object->evalflags &= ~2;
        object->pos.x = original->pos.x * length;
        object->ang.y = 0;
        object->ang.z = angle;
    }
    segments = (int)(1.0 + 3.141592653589793 *
        (1.0f / njCos(KARAMI_ANGLE_SUB(0x4000, baseRoll))) / 15.0);
    if (segments > 9) {
        segments = 9;
    }
    SetBendLinks(&object, &original, span, bend, segments, reverse, 0);

    // DEV: The retail terrain transform retains a zero-iteration phase (fn_3_B15C).
    for (i = 0; i < 0; ++i, object = object->child, original = original->child) {
    }

    if (reverse) {
        yaw = KARAMI_ANGLE_NEG(yaw);
    }
    tipRotation.y = yaw / 2;
    tipRotation.z = roll / 2;
    for (i = 0; i < 4; ++i, object = object->child, original = original->child) {
        object->evalflags &= ~2;
        object->ang.y = object->child ? yaw : tipRotation.y;
        object->ang.z = object->child ? roll : tipRotation.z;
    }
}
#pragma pop

void KaramiCalcTipTransform(task *tp, NJS_CNK_OBJECT *object, s32 count, f32 length, s32 heading,
                            NJS_POINT3 *position, s32 *pitch, s32 *roll)
{
    taskwk *work = tp->twp;
    KaramiWork *state = (KaramiWork *)tp->awp;
    NJS_CNK_MODEL *model;
    NJS_VECTOR direction;
    s32 i;
    njPushMatrix(0);
    njUnitMatrix(0);
    njTranslateV(0, &state->origin);
    njRotateY(0, work->ang.y);
    njRotateY(0, (work->ang.z & 0x8000) ? KARAMI_ANGLE_NEG(heading) : heading);
    njTranslate(0, length, 0.0f, 0.0f);
    njRotateZ(0, -0x4000);
    for (i = 0, model = 0; i < count; i++) {
        njTranslateV(0, (NJS_VECTOR *)&object->pos);
        njScale(0, object->scl.x, object->scl.y, object->scl.z);
        njRotateZ(0, object->ang.z);
        njRotateY(0, object->ang.y);
        njRotateX(0, object->ang.x);
        model = (NJS_CNK_MODEL *)object->model;
        object = object->child;
    }
    njCalcPoint(0, &model->center, position);
    direction.x = 1.0f;
    direction.y = 0.0f;
    direction.z = 0.0f;
    njCalcVector(0, &direction, &direction);
    *roll = (s32)(10430.38043493439 * atan2f(direction.x, direction.y));
    *pitch =
        (s32)(10430.38043493439 * atan2f(direction.z, sqrtf(1.0f - direction.z * direction.z)));
    njPopMatrix(1);
}

void ObjectKarami(task *tp)
{
    taskwk *work = tp->twp;
    switch (work->mode) {
    case 0:
        tp->dest = ObjectKaramiDest;
        tp->disp = ObjectKaramiDisp;
        KaramiInitWork(tp);
        break;
    case 1:
        KaramiUpdateSwing(tp);
        break;
    default:
        work->mode = 0;
        break;
    }
}


void KaramiInitWork(task *tp)
{
    taskwk *work = tp->twp;
    KaramiWork *state = (KaramiWork *)syCalloc(1, KARAMI_WORK_SIZE);
    NJS_CNK_OBJECT *original;
    s32 count;
    tp->awp = (anywk *)state;
    count = 0;
    for (original = &green_forest_path_bomber_model_chunk_objects; original; original = original->child, count++) {
        /* Count links before allocating the private chain. */
    }
    state->chain = (NJS_CNK_OBJECT *)syCalloc(count, sizeof(NJS_CNK_OBJECT));
    state->chainCount = count;
    original = &green_forest_path_bomber_model_chunk_objects;
    count = 0;
    while (original) {
        state->chain[count] = *original;
        if (count)
            state->chain[count - 1].child = &state->chain[count];
        original = original->child;
        ++count;
    }
    work->mode = 1;
    state->transitionTimer = 30;
    state->bend = 0;
    state->heading = 0;
    state->previousBend = 0;
    state->extension = 0.0f;
    state->angularSpeed = 0.0f;
    state->launchSpeed = 0.0f;
    state->origin = work->pos;
    state->origin.y += 210.0f + 285.0f * (1.0f + work->scl.y);
    state->previousBend = 0;
    work->wtimer = 0;
    if (tp->ocp)
        SetConditionFlag(tp, 1);
}

/** Accelerates the swing with a rider and launches them when the vine reaches its release angle. */
void KaramiUpdateSwing(task *tp)
{
    u8 framePad[48]; // stack padding
    struct {
        f32 remainingSpan;
        f32 yawVelocity;
        f32 rollSpan;
        f32 rollVelocity;
        Angle yawAngle;
        Angle rollAngle;
    } pose;
    NJS_VECTOR launchDirection;
    NJS_VECTOR playerPosition;
    s8 *stopped;
    f32 lengthFactor;
    s32 bend;
    s32 targetHeading;
    s32 currentBend;
    s32 oldBend;
    s32 nearbyPlayer;
    s32 timer;
    s32 oldHeading;
    s32 heading;
    s32 displayHeading;
    s32 launchHeading;
    s32 riderHeading;
    taskwk *work;
    KaramiWork *state;
    u8 playerIndex;
    double curvatureScale;
    NJS_CNK_OBJECT *objects;
    f32 stepSpan;
    f32 stepRate;
    Angle stepDisplacement;

    work = tp->twp;
    state = (KaramiWork *)tp->awp;
    if (tp->ocp != NULL) {
        SetConditionFlag(tp, 1);
    }
    if (EitherPlayerWithinSphere(&work->pos, 4000.0f) != 0) {
        stopped = &sa2GameState.timeStopMask;
        if ((s8)(u8)*stopped == 0) {
            tp->work.b[0] = 0;
        }
        if (((s8)(u8)tp->work.b[0] != 0) || ((s8)(u8)*stopped == 0)) {
            oldBend = (bend = state->bend);
            oldHeading = state->heading;
            if (oldHeading >= (s32)(u16)work->ang.x) {
                state->bend = KARAMI_ANGLE_ADD(
                    state->bend,
                    (s32)(182.04445f *
                          (360.0f *
                           (state->launchSpeed /
                            (3.14f *
                             (2.0f * (210.0f - fabsf((f32)(94.24777960769379 *
                                                           (f64)((f32)bend / 65535.0f))))))))));
                if (((s32)state->transitionTimer < 0) && (njCos(oldBend) < 0.0f)) {
                    if (njCos(state->bend) >= 0.0f) {
                        SE_Call(0, 0, 0, 0);
                    }
                }
                bend = state->bend;
                if (bend >= 0x4000) {
                    state->bend = 0x4000;
                    state->launchSpeed = -3.0f;
                    if ((s32)state->transitionTimer < 0) {
                        launchDirection.x = 1.0f;
                        launchDirection.y = 0.3f;
                        launchDirection.z = 0.0f;
                        njUnitVector(&launchDirection);
                        njPushMatrix(NULL);
                        njUnitMatrix(NULL);
                        if ((s32)(KARAMI_ANGLE_ADD(work->ang.y, work->ang.z & 0x8000)) != 0) {
                            launchHeading = KARAMI_ANGLE_NEG(state->heading);
                        } else {
                            launchHeading = state->heading;
                        }
                        njRotateY(NULL, launchHeading);
                        njCalcVector(NULL, &launchDirection, &launchDirection);
                        njPopMatrix(1U);
                        SetInputP((s32)work->btimer, 0xF, 0);
                        SetPlayerRumble((s32)work->btimer, 4, 0xF, 0);
                        tp->work.b[2] = 1;
                        {
                            s32 rider = work->btimer;
                            f32 speed = state->launchSpeed + work->scl.z;
                            SetPlayerDirectedLaunch(rider, speed, &launchDirection);
                        }
                        state->transitionTimer = 0;
                    }
                } else if (bend < 0) {
                    state->bend = 0;
                    {
                        heading = state->heading;
                        stepSpan = 210.0f + 285.0f * (1.0f + work->scl.y);
                        stepRate = state->launchSpeed / (3.14f * (2.0f * stepSpan));
                        stepDisplacement = (Angle)(182.04445f * (360.0f * stepRate));
                        state->heading = KARAMI_ANGLE_ADD(heading, stepDisplacement);
                    }
                }
            }
            heading = state->heading;
            if (heading < (s32)(u16)work->ang.x) {
                state->heading = KARAMI_ANGLE_ADD(
                    heading,
                    (s32)(182.04445f *
                          (360.0f *
                           (state->launchSpeed /
                            (3.14f * (2.0f * (210.0f + (285.0f * (1.0f + work->scl.y)))))))));
                if ((s32)state->heading > (targetHeading = (s32)(u16)work->ang.x)) {
                    state->heading = targetHeading;
                }
                state->bend = 0;
                if ((s32)state->heading < 0) {
                    state->bend = 0;
                    state->heading = 0;
                    state->launchSpeed = 0.0f;
                }
            }
            state->angularSpeed =
                90.0f * ((f32)(KARAMI_ANGLE_SUB(KARAMI_ANGLE_ADD(state->bend, state->heading),
                                                KARAMI_ANGLE_ADD(oldBend, oldHeading))) /
                         16384.0f);
            state->previousBend =
                (s32)((f32)(work->ang.z & 0x7FFF) *
                      njSin((s32)(16384.0f * ((f32)state->heading / (f32)(work->ang.x & 0xFFFF)))));
            lengthFactor = 1.0f + work->scl.y;
            currentBend = state->bend;
            curvatureScale = 94.24777960769379;
            pose.remainingSpan = 210.0f -
                fabsf((f32)(curvatureScale * (f64)((f32)currentBend / 65535.0f)));
            pose.remainingSpan = 2.0f * pose.remainingSpan;
            pose.remainingSpan = 3.14f * pose.remainingSpan;
            pose.yawVelocity = state->launchSpeed / pose.remainingSpan;
            pose.yawVelocity = 360.0f * pose.yawVelocity;
            pose.yawVelocity = green_forest_roltuta_speed_bend_scale * pose.yawVelocity;
            pose.yawAngle = (Angle)(182.04445f * pose.yawVelocity);
            objects = state->chain;
            pose.rollSpan = 210.0f + 285.0f * lengthFactor;
            pose.rollVelocity = state->angularSpeed / (3.14f * (2.0f * pose.rollSpan));
            pose.rollAngle = (Angle)(182.04445f * (green_forest_roltuta_acceleration_bend_scale * (360.0f * pose.rollVelocity)));
            KaramiPoseLinks(objects, pose.yawAngle, pose.rollAngle, state->previousBend,
                            currentBend, 0x4000, lengthFactor, (work->ang.z & 0x8000) != 0);
            KaramiCalcTipTransform(tp, state->chain, KARAMI_ANGLE_SUB(state->chainCount, 1),
                                   work->scl.x, state->heading, &state->riderPosition,
                                   &state->playerPitch, &state->playerRoll);
        }
        if ((s32)state->transitionTimer < 0) {
            njPushMatrix(NULL);
            njUnitMatrix(NULL);
            njTranslateV(NULL, &state->riderPosition);
            njRotateZ(NULL, KARAMI_ANGLE_NEG(state->playerRoll));
            njRotateX(NULL, KARAMI_ANGLE_ADD(state->playerPitch, 0x8000));
            if ((s32)(work->ang.z & 0x8000) != 0) {
                riderHeading = KARAMI_ANGLE_NEG(state->heading);
            } else {
                riderHeading = state->heading;
            }
            njRotateY(NULL, KARAMI_ANGLE_ADD(work->ang.y, riderHeading));
            njCalcPoint(NULL, &green_forest_chunk_motion_resources_points_3, &playerPosition);
            njPopMatrix(1U);
            SetPlayerPositionWithHistory((s32)work->btimer, playerPosition.x, playerPosition.y, playerPosition.z);
            playertwp[work->btimer]->ang.x =
                state->playerPitch + 0x10000 + green_forest_chunk_motion_resources_njs_angle3_records.x - 0x8000;
            if ((s32)(work->ang.z & 0x8000) != 0) {
                displayHeading = KARAMI_ANGLE_NEG(state->heading);
            } else {
                displayHeading = state->heading;
            }
            playertwp[work->btimer]->ang.y = KARAMI_ANGLE_SUB(
                green_forest_chunk_motion_resources_njs_angle3_records.y, KARAMI_ANGLE_ADD(work->ang.y, displayHeading));
            playertwp[work->btimer]->ang.z =
                KARAMI_ANGLE_SUB(green_forest_chunk_motion_resources_njs_angle3_records.z, state->playerRoll);
            playerIndex = work->btimer;
            if (((s32)(playerpwp[playerIndex]->item & 0x4000) != 0) ||
                ((s8)sa2GameState.controllerAndMenuBytes[4] == 1)) {
                SetInputP((s32)playerIndex, 0xF, 0);
                state->transitionTimer = 0;
            }
        }
        if ((s32)state->transitionTimer >= 0) {
            nearbyPlayer = KaramiFindPlayer(&state->riderPosition, 100.0f);
            if ((nearbyPlayer >= 0) && ((s32)state->transitionTimer >= 0x1E)) {
                state->launchSpeed = njScalor(&playertp[nearbyPlayer]->mwp->spd);
                state->launchSpeed *= green_forest_karami_capture_speed_scale;
                if (fabsf(state->launchSpeed) < (lengthFactor = green_forest_karami_update_swing_float_four)) {
                    lengthFactor = state->launchSpeed >= 0.0f ? lengthFactor : -lengthFactor;
                    state->launchSpeed = lengthFactor;
                }
                if (fabsf(state->launchSpeed) > (lengthFactor = green_forest_karami_maximum_capture_speed)) {
                    lengthFactor = state->launchSpeed >= 0.0f ? lengthFactor : -lengthFactor;
                    state->launchSpeed = lengthFactor;
                }
                work->btimer = (u8)nearbyPlayer;
                SE_Call(0, 0, 0, 0);
                SetInputP(nearbyPlayer, 9, 0xB9);
                state->transitionTimer = -1;
                tp->work.b[0] = (s8)(u8)*stopped;
                SetPlayerRumble(nearbyPlayer, 2, 0xF, 2);
            } else if (nearbyPlayer >= 0) {
                state->transitionTimer = 0;
            }
        }
        timer = state->transitionTimer;
        if ((timer >= 0) && ((s8)(u8)*stopped == 0)) {
            state->transitionTimer = KARAMI_ANGLE_ADD(timer, 1);
            if ((s32)state->transitionTimer >= 0x1E) {
                state->transitionTimer = 0x1E;
                if ((s8)(u8)tp->work.b[2] != 0) {
                    FreeTask(tp);
                }
            }
        }
    }
}

void ObjectKaramiDisp(task *tp)
{
    taskwk *wp = tp->twp;
    KaramiWork *moving = (KaramiWork *)tp->awp;
    if (EitherPlayerWithinSphere(&wp->pos, 4000.0f)) {
        njSetTexture(&green_forest_scenery_chunk_hierarchy_texture_list);
        njPushMatrix(NULL);
        njTranslateV(NULL, &moving->origin);
        njRotateY(NULL, wp->ang.y);
        njRotateY(NULL, (wp->ang.z & 0x8000) ? KARAMI_ANGLE_NEG(moving->heading) : moving->heading);
        njTranslate(NULL, wp->scl.x, 0.0f, 0.0f);
        njRotateZ(NULL, -0x4000);
        njCnkDrawDirectObject(moving->chain);
        njPopMatrix(1);
    }
}

#include <sa2b_types.h>
#include <samt/ninja/njchunk.h>
#include <samt/sonic/task.h>
#include <samt/shinobi/sg_maloc.h>

typedef struct RoltutaWork {
    NJS_POINT3 origin;
    NJS_CNK_OBJECT *objects;
    s32 objectCount;
    Angle endAngleX;
    Angle endAngleZ;
    NJS_POINT3 endpoint;
    s32 countdown;
    Angle yaw;
    Angle pitch;
    f32 tilt;
    f32 tiltDelta;
    f32 speed;
    f32 limit;
    f32 threshold;
    f32 progress;
    f32 maxTilt;
} RoltutaWork;

size_assert(RoltutaWork, 0x50);


void ObjectKaramiDest(task *tp)
{
     RoltutaWork  * chain  = ( RoltutaWork  *)tp->awp;
    syFree( chain -> objects );
    syFree( chain );
    tp->awp = NULL;
}
