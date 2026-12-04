/** The linked vine variant that rolls through its swing and throws the rider. */
#include "assets/stg03D/rolling_vine_settings.inc"

#include <samt/core.h>
#include <samt/ninja/njcommon.h>

f32 green_forest_rolling_vine_maximum_capture_speed = 30.0f;
f32 green_forest_roltuta_tupdate_swing_float_three = 3.0f;
f32 green_forest_rolling_vine_lifecycle_speed_multiplier = 2.5f;
NJS_POINT3 green_forest_rolling_vine_settings_points = {
ASSET_green_forest_rolling_vine_settings_points
};
NJS_ANGLE3 green_forest_rolling_vine_settings_njs_angle3_records = { 0, 0, 0 };

#include <sa2b_types.h>
#include <include/STAGE/stg03_green_forest/linked_vine_work.h>
#include <MAIN/game_state.h>
#include <MAIN/player_state_api.h>
#include <MAIN/rumble_api.h>
#include <MAIN/set_user_flag.h>
#include <samt/sonic/player.h>
#include <samt/sonic/sound.h>
#include <samt/ninja/njchunk.h>
#include <samt/ninja/njmath.h>
#include <samt/ninja/njmatrix.h>
#include <samt/ninja/njtexture.h>
#include <samt/shinobi/sg_maloc.h>
#include <samt/sonic/task.h>
#include <stddef.h>

extern NJS_CNK_OBJECT green_forest_path_bomber_model_chunk_objects;
extern NJS_TEXLIST green_forest_scenery_chunk_hierarchy_texture_list;
extern s32 EitherPlayerWithinSphere(const NJS_POINT3 *, f32);
extern void njCnkDrawDirectObject(const NJS_CNK_OBJECT *);

extern NJS_POINT3 green_forest_rolling_vine_settings_points;
extern NJS_ANGLE3 green_forest_rolling_vine_settings_njs_angle3_records;
extern f32 green_forest_roltuta_acceleration_bend_scale;
extern f32 green_forest_rolling_vine_lifecycle_speed_multiplier;
extern f32 green_forest_roltuta_tupdate_swing_float_three;
extern f32 green_forest_rolling_vine_maximum_capture_speed;

f32 fabsf(f32 value);
int RoltutaTFindPlayer(NJS_POINT3 *, f32);
void RoltutaTPoseLinks(NJS_CNK_OBJECT *, Angle, Angle, Angle, Angle, Angle, f32);
void RoltutaTCalcTipTransform(task *, NJS_CNK_OBJECT *, int, NJS_POINT3 *, Angle *, Angle *);

#define CHAIN_ADD(a, b) ((Angle)((u32)(a) + (u32)(b)))
#define CHAIN_SUB(a, b) ((Angle)((u32)(a) - (u32)(b)))
#define CHAIN_NEG(a) ((Angle)(0u - (u32)(a)))

typedef struct SwingStep {
    f32 sine;
    f32 weightedSine;
    f32 lengthFactor;
    Angle angularDisplacement;
} SwingStep;


#include <common/trajectory_launcher_types.h>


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
    NJS_CNK_OBJECT *original = &green_forest_path_bomber_model_chunk_objects;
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
    {
        for (j = neutral; j < 9; ++j, object = object->child, original = original->child) {
            object->evalflags &= ~NJD_EVAL_UNIT_ANG;
            object->ang.y = neutral;
            object->ang.z = j < full ? span : (j == full ? remainder : 0);
        }
    }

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
    PoseChain(object, yaw, roll, baseRoll, bend, span, length, 0);
}
#pragma pop

void RoltutaTCalcTipTransform(task *tp, NJS_CNK_OBJECT *object, int count, NJS_POINT3 *position, Angle *pitch, Angle *roll)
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
    *roll = (Angle)(10430.38043493439 * atan2f(direction.x, direction.y));
    *pitch = (Angle)(10430.38043493439 * atan2f(direction.z, sqrtf(1.0f - direction.z * direction.z)));
    njPopMatrix(1);
}

void RoltutaTInitWork(task *tp);
void RoltutaTUpdateSwing(task *tp);
void ObjectRoltutatDisp(task *tp);
void ObjectRoltutatDest(task *tp);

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
    object = &green_forest_path_bomber_model_chunk_objects;
    while (object != NULL) {
        object = object->child;
        ++count;
    }
    state->vine.objects = syCalloc(count, sizeof(NJS_CNK_OBJECT));
    state->vine.count = count;
    object = &green_forest_path_bomber_model_chunk_objects;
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

/** Carries the rider through the roll and launches them when the vine reaches its extension limit. */
void RoltutaTUpdateSwing(task *tp) {
    u8 framePad[88]; // stack padding
    NJS_VECTOR launchDirection;
    NJS_VECTOR playerPosition;
    f32 minimumSpeed;
    f32 maximumSpeed;
    s32 baseLimit;
    s32 extensionLimit;
    s32 timer;
    u8 playerIndex;
    s8 *stopped;
    s32 currentBase;
    Angle riderPitch;
    s32 oldExtension;
    Angle previousExtension;
    taskwk *work;
    RollingVineWork *state;
    SwingStep swing;

    work = tp->twp;
    state = (RollingVineWork *)tp->awp;
    if ((tp->ocp != NULL) && ((s8)GetSetObjectUserFlag(tp) == 0)) {
        FreeTask(tp);
        return;
    }
    if (EitherPlayerWithinSphere(&work->pos, 4000.0f) != 0) {
        stopped = &sa2GameState.timeStopMask;
        if ((s8)(u8)*stopped == 0) {
            tp->work.b[0] = 0;
        }
        if (((s8)(u8)tp->work.b[0] != 0) || ((s8)(u8)*stopped == 0)) {
            if ((s32)state->vine.base >= (baseLimit = CHAIN_SUB((s32)(182.04445f * work->scl.x), (u16)
                work->ang.x))) {
                previousExtension = state->vine.extension;
                state->vine.base = baseLimit;
                {
                    swing.angularDisplacement = (s32)(182.04445f *
                              ((360.0f * (state->vine.speed / (3.14f * (2.0f * (210.0f - fabsf((f32)
                            (94.24777960769379 * (f64)((f32)state->vine.extension / 65535.0f)))))))) *
                               (1.0f + 0.7f * njSin(CHAIN_NEG(CHAIN_ADD(state->vine.extension,
                                                                        state->vine.base))))));
                }
                state->vine.extension = CHAIN_ADD(state->vine.extension, swing.angularDisplacement);
                if (((s32)state->vine.capture_timer < 0) && (njCos(previousExtension) < 0.0f)) {
                    if (njCos(state->vine.extension) >= 0.0f) {
                        SE_Call(0, 0, 0, 0);
                    }
                }
                if ((s32)state->vine.extension > (extensionLimit = CHAIN_SUB(0x18000, work->ang.z))) {
                    state->vine.extension = extensionLimit;
                    if ((s32)state->vine.capture_timer < 0) {
                        launchDirection.x = 0.0f;
                        launchDirection.y = -1.0f;
                        launchDirection.z = 0.0f;
                        njPushMatrix(NULL);
                        njUnitMatrix(NULL);
                        njRotateY(NULL, work->ang.y);
                        njRotateZ(NULL, CHAIN_ADD(state->vine.base, state->vine.extension));
                        njCalcVector(NULL, &launchDirection, &launchDirection);
                        njPopMatrix(1U);
                        SetInputP((s32)work->btimer, 0xF, 0);
                        SetPlayerRumble((s32)work->btimer, 4, 0xF, 0);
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
            currentBase = state->vine.base;
            oldExtension = state->vine.extension;
            RoltutaTPoseLinks(
                state->vine.objects,
                ((s32)(182.04445f * (state->vine.speed * (njSin((s32)(182.04445f *
                    ((f32)(s32)((u32)state->frame * 3U)))))))),
                CHAIN_ADD((s32)(182.04445f * (green_forest_roltuta_acceleration_bend_scale * (360.0f * ((state->vine.speed * (1.0f + 0.7f *
                    njSin(CHAIN_NEG(CHAIN_ADD(state->vine.extension, state->vine.base))))) / (3.14f * (2.0f *
                    (210.0f + 285.0f * (1.0f + work->scl.y)))))))), (s32)(182.04445f * (5.0f *
                    -njSin(CHAIN_ADD(oldExtension, currentBase))))),
                currentBase,
                oldExtension,
                0x18000,
                1.0f + work->scl.y);
            RoltutaTCalcTipTransform(tp, state->vine.objects, CHAIN_SUB(state->vine.count, 1), &state->vine.endpoint,
                &state->vine.pitch, &state->vine.yaw);
        }
        if ((s32)state->vine.capture_timer < 0) {
            njPushMatrix(NULL);
            njUnitMatrix(NULL);
            njTranslateV(NULL, &state->vine.endpoint);
            njRotateZ(NULL, CHAIN_NEG(state->vine.yaw));
            njRotateX(NULL, CHAIN_ADD(state->vine.pitch, 0x8000));
            njRotateY(NULL, work->ang.y);
            njCalcPoint(NULL, &green_forest_rolling_vine_settings_points, &playerPosition);
            njPopMatrix(1U);
            SetPlayerPositionWithHistory((s32)work->btimer, playerPosition.x, playerPosition.y, playerPosition.z);
            riderPitch = CHAIN_ADD(state->vine.pitch, 0x10000);
            riderPitch = CHAIN_ADD(riderPitch, green_forest_rolling_vine_settings_njs_angle3_records.x);
            playertwp[work->btimer]->ang.x = CHAIN_SUB(riderPitch, 0x8000);
            playertwp[work->btimer]->ang.y = CHAIN_SUB(green_forest_rolling_vine_settings_njs_angle3_records.y, work->ang.y);
            playertwp[work->btimer]->ang.z = CHAIN_SUB(green_forest_rolling_vine_settings_njs_angle3_records.z, state->vine.yaw);
            if (((s8)(u8)tp->work.b[0] != 0) || ((s8)(u8)*stopped == 0)) {
                state->vine.base = CHAIN_ADD(state->vine.base, (s32)(182.04445f * (360.0f *
                           (state->vine.speed / (3.14f * (2.0f * (210.0f + (285.0f * (1.0f + work->scl.y)))))) *
                           (1.0f + (0.7f * njSin(CHAIN_NEG(CHAIN_ADD(state->vine.extension,
                                                                     state->vine.base))))))));
            }
            playerIndex = work->btimer;
            if (((s32)(playerpwp[playerIndex]->item & 0x4000) != 0) || ((s8)sa2GameState.controllerAndMenuBytes[4] == 1)) {
                SetInputP((s32)playerIndex, 0xF, 0);
                state->vine.capture_timer = 0;
            }
        } else if ((((s8)(u8)tp->work.b[0] != 0) || ((s8)(u8)*stopped == 0)) && ((s32)
            state->vine.extension > 0x4000)) {
            state->vine.speed *= 0.98f;
            state->vine.speed -= 0.5f * ((f32)(CHAIN_SUB(state->vine.extension, CHAIN_SUB(0x10000,
                state->vine.base))) / 65535.0f);
        }
        if ((s32)state->vine.capture_timer >= 0) {
            s32 nearbyPlayer = RoltutaTFindPlayer(&state->vine.endpoint, 100.0f);
            if ((nearbyPlayer >= 0) && ((s32)state->vine.capture_timer >= 0x1E)) {
                state->vine.speed = njScalor(&playertp[nearbyPlayer]->mwp->spd);
                state->vine.speed *= green_forest_rolling_vine_lifecycle_speed_multiplier;
                if (state->vine.speed < (minimumSpeed = green_forest_roltuta_tupdate_swing_float_three)) {
                    state->vine.speed = minimumSpeed;
                }
                if (state->vine.speed > (maximumSpeed = green_forest_rolling_vine_maximum_capture_speed)) {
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
        if ((timer >= 0) && ((s8)(u8)*stopped == 0)) {
            state->vine.capture_timer = CHAIN_ADD(timer, 1);
            if ((s32)state->vine.capture_timer >= 0x1E) {
                state->vine.capture_timer = 0x1E;
                if ((s8)(u8)tp->work.b[2] != 0) {
                    FreeTask(tp);
                }
            }
        }
    }
}

void ObjectRoltutatDisp(task *tp)
{
    taskwk *work = tp->twp;
    RollingVineWork *state = (RollingVineWork *)tp->awp;

    if (EitherPlayerWithinSphere(&work->pos, 4000.0f)) {
        njSetTexture(&green_forest_scenery_chunk_hierarchy_texture_list);
        njPushMatrix(NULL);
        njTranslateV(NULL, &state->vine.anchor);
        njRotateY(NULL, work->ang.y);
        njRotateZ(NULL, -0x4000);
        njCnkDrawDirectObject(state->vine.objects);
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


void ObjectRoltutatDest(task *tp)
{
     RoltutaWork  * chain  = ( RoltutaWork  *)tp->awp;
    syFree( chain -> objects );
    syFree( chain );
    tp->awp = NULL;
}
