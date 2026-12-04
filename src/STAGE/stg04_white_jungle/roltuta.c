/** White Jungle's rotating vine that bends under the rider and releases them along the route. */
#include <sa2b_types.h>
#include <MAIN/game_state.h>
#include <MAIN/player_state_api.h>
#include <MAIN/player_scene_api.h>
#include <MAIN/rumble_api.h>
#include <MAIN/set_user_flag.h>
#include <samt/sonic/player.h>
#include <include/MAIN/set_manager.h>
#include <samt/sonic/task.h>
#include <samt/ninja/njchunk.h>
#include <samt/ninja/njmath.h>
#include <samt/ninja/njmatrix.h>
#include <samt/ninja/njtexture.h>
#include <samt/shinobi/sg_maloc.h>
#include <stddef.h>
#include <sa2b_types.h>
#include <samt/sonic/task.h>
#include <samt/sonic/player.h>
#include <samt/sonic/c_colli.h>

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
static_assert(offsetof(RoltutaWork, yaw) == 0x2C);
extern NJS_CNK_OBJECT RoltutaTemplate;
extern NJS_TEXLIST white_jungle_wj001_small_model_texture_list_2;
void njCnkDrawDirectObject(const NJS_CNK_OBJECT *object);
s32 EitherPlayerWithinSphere(const NJS_POINT3 *position, f32 radius);
f32 atan2f(f32 y, f32 x);
f32 sqrtf(f32 value);

extern void RoltutaCalcTipTransform(task *, NJS_CNK_OBJECT *, s32, f32, Angle, Angle,
                    NJS_POINT3 *, Angle *, Angle *);

extern f32 white_jungle_roltuta_update_float_one;
extern f32 white_jungle_roltuta_update_float_three;
extern f32 white_jungle_roltuta_rider_capture_speed_limit;
extern f32 white_jungle_roltuta_speed_bend_scale;
extern f32 white_jungle_roltuta_acceleration_bend_scale;
extern NJS_POINT3 white_jungle_chunk_object_hierarchy_points;
extern Angle3 white_jungle_chunk_object_hierarchy_angles;
f32 fabsf(f32 value);
s8 SE_CallTimed(s32 tone, const void *owner, s32 priority, s32 volume, s16 timer);

float RoltutaDistanceSquared(NJS_POINT3 *a, NJS_POINT3 *b)
{
    float x = a->x - b->x;
    float y = a->y - b->y;
    float z = a->z - b->z;
    return z * z + (x * x + y * y);
}

int RoltutaFindPlayer(NJS_POINT3 *position, float range_squared)
{
    if (playertwp[0] && RoltutaDistanceSquared(&playertwp[0]->cwp->info->center, position) < range_squared) {
        return 0;
    }
    if (playertwp[1] && RoltutaDistanceSquared(&playertwp[1]->cwp->info->center, position) < range_squared) {
        return 1;
    }
    return -1;
}

void RoltutaBendLinks(NJS_CNK_OBJECT *link, Angle yaw, Angle roll,
                      Angle rootRoll, f32 stretch)
{
    s32 index;
    const NJS_CNK_OBJECT *reference = &RoltutaTemplate;

    index = 0;
    while (link != NULL) {
        link->evalflags &= ~NJD_EVAL_UNIT_ANG;
        link->pos.x = reference->pos.x * stretch;
        link->ang.y = index == 0 ? 0 : (link->child ? yaw : yaw / 2);
        link->ang.z = index == 0 ? rootRoll : (link->child ? roll : roll / 2);
        link = link->child;
        reference = reference->child;
        ++index;
    }
}


void RoltutaCalcTipTransform(task *tp, NJS_CNK_OBJECT *link, s32 count,
                       f32 offset, Angle yaw, Angle tilt,
                       NJS_POINT3 *endpoint, Angle *pitch, Angle *roll)
{
    taskwk *work = tp->twp;
    RoltutaWork *chain = (RoltutaWork *)tp->awp;
    NJS_POINT3 *origin = &chain->origin;
    NJS_CNK_MODEL *model;
    NJS_VECTOR axis;
    s32 i;

    njPushMatrix(NULL);
    njUnitMatrix(NULL);
    njTranslateV(NULL, origin);
    njRotateY(NULL, work->ang.y);
    njRotateY(NULL, yaw);
    njTranslate(NULL, offset, 0.0f, 0.0f);
    njRotateZ(NULL, -0x4000);

    for (i = 0, model = NULL; i < count; ++i) {
        njTranslateV(NULL, &link->pos);
        njRotateZ(NULL, link->ang.z);
        njRotateY(NULL, link->ang.y);
        njRotateX(NULL, link->ang.x);
        model = link->model;
        link = link->child;
    }

    njCalcPoint(NULL, &model->center, endpoint);
    axis.x = 1.0f;
    axis.y = 0.0f;
    axis.z = 0.0f;
    njCalcVector(NULL, &axis, &axis);
    *roll = (Angle)(10430.38043493439 * atan2f(axis.x, axis.y));
    *pitch = (Angle)(10430.38043493439 * atan2f(axis.z, sqrtf(1.0f - axis.z * axis.z)));
    njPopMatrix(1);
}

void RoltutaDestroy(task *tp);
void RoltutaDisplay(task *tp);
void RoltutaInitialize(task *tp);
void RoltutaUpdate(task *tp);

void RoltutaExecute(task *tp)
{
    taskwk *work = tp->twp;

    switch (work->mode) {
    case 0:
        tp->dest = RoltutaDestroy;
        tp->disp = RoltutaDisplay;
        RoltutaInitialize(tp);
        break;
    case 1:
        RoltutaUpdate(tp);
        break;
    default:
        work->mode = 0;
        break;
    }
}


void RoltutaInitialize(task *tp)
{
    RoltutaWork *chain;
    NJS_CNK_OBJECT *link;
    s32 count;
    s32 index;
    taskwk *work;
    f32 angle;

    work = tp->twp;
    chain = syCalloc(1, sizeof(RoltutaWork));
    tp->awp = (anywk *)chain;

    count = 0;
    link = &RoltutaTemplate;
    while (link != NULL) {
        link = link->child;
        ++count;
    }
    chain->objects = syCalloc(count, sizeof(NJS_CNK_OBJECT));
    chain->objectCount = count;
    link = &RoltutaTemplate;
    count = 0;
    for (; link != NULL; ++count) {
        chain->objects[count] = *link;
        if (count != 0) {
            chain->objects[count - 1].child = &chain->objects[count];
        }
        link = link->child;
    }

    work->mode = 1;
    chain->countdown = 0;
    chain->yaw = 0;
    chain->pitch = 0;
    chain->tilt = 0.0f;
    chain->tiltDelta = 0.0f;
    chain->speed = 0.0f;
    chain->threshold = 360.0f * work->scl.z;
    chain->limit = 360.0f * (1.0f + (f32)(u32)(chain->threshold / 360.0f));
    chain->progress = 0.0f;
    angle = (f32)(s16)work->ang.x;
    angle = 180.0f * (angle / 32768.0f);
    chain->maxTilt = angle;
    chain->origin = work->pos;
    chain->origin.y += 100.0f * (1.0f + work->scl.y) * njCos(work->ang.x);
    chain->origin.x -= work->scl.x + 100.0f * (1.0f + work->scl.y) * njSin(work->ang.x);
    if (tp->ocp != NULL) {
        SetConditionFlag(tp, 1);
    }
}

/** Carries the player around the vine's arc before returning control on release. */
void RoltutaUpdate(task *tp)
{
    u8 conversionGap[32]; // stack padding
    NJS_VECTOR localSpeed;
    NJS_VECTOR riderPosition;
    NJS_VECTOR launchDirection;
    u8 vectorGap[120]; // stack padding
    taskwk *work = tp->twp;
    RoltutaWork *chain = (RoltutaWork *)tp->awp;
    f32 yawStep;
    f32 tilt;
    f32 progress;
    f32 limit;
    f32 threshold;
    f32 stretch;
    f32 speed;
    f32 launchBoost;
    s32 player;
    s32 countdown;
    task *rider;
    u8 playerNumber;

    if (tp->ocp != NULL && GetSetObjectUserFlag(tp) == 0) {
        FreeTask(tp);
        return;
    }

    if (EitherPlayerWithinSphere(&work->pos, 4000.0f)) {
        if (sa2GameState.timeStopMask == 0) {
            tp->work.b[0] = 0;
        }
        if ((s8)tp->work.b[0] != 0 || sa2GameState.timeStopMask == 0) {
            if (chain->countdown < 0) {
                s16 timer = tp->work.w[0];

                if (timer < 600) {
                    tp->work.w[0] = timer + 1;
                }
                timer = tp->work.w[0];
                if (timer >= 30) {
                    SE_CallTimed(1, (const u8 *)work + (timer - 30) / 120, 1, 0, 10);
                }
            } else {
                tp->work.w[0] = 0;
            }

            yawStep = 360.0f * (chain->speed / (3.14f * (2.0f * work->scl.x)));
            chain->progress += fabsf(yawStep);
            progress = chain->progress;
            limit = chain->limit;
            if (progress >= limit) {
                yawStep = 0.0f;
                chain->progress = limit;
                tilt = 0.0f;
                chain->speed *= 0.95f;
                chain->tiltDelta *= 0.95f;
            } else {
                threshold = chain->threshold;
                if (progress > threshold) {
                    f32 progressRatio = (progress - threshold) / (limit - threshold);
                    tilt = chain->maxTilt * njSin((Angle)(182.04445f *
                        (100.0f + 80.0f * progressRatio)));
                } else {
                    f32 progressRatio = progress / threshold;
                    tilt = chain->maxTilt * njSin((Angle)(182.04445f *
                        (100.0f * progressRatio)));
                }
                chain->tiltDelta = tilt - chain->tilt;
            }

            chain->tilt = tilt;
            chain->pitch = (Angle)(182.04445f * tilt);
            chain->yaw += (Angle)(182.04445f * yawStep);
            stretch = 1.0f + work->scl.y;
            RoltutaBendLinks(chain->objects,
                (Angle)(182.04445f * (white_jungle_roltuta_speed_bend_scale *
                                      (360.0f * (chain->speed / (3.14f * (2.0f * work->scl.x)))))),
                (Angle)(182.04445f * (white_jungle_roltuta_acceleration_bend_scale *
                         (360.0f * (chain->tiltDelta / (3.14f * (2.0f * (100.0f * stretch))))))),
                chain->pitch, stretch);
            RoltutaCalcTipTransform(tp, chain->objects, chain->objectCount - 1,
                work->scl.x, chain->yaw, chain->pitch, &chain->endpoint,
                &chain->endAngleX, &chain->endAngleZ);
        }

        if (chain->countdown >= 0) {
            player = RoltutaFindPlayer(&chain->endpoint, 100.0f);
            if (player >= 0 && chain->countdown >= 30) {
                rider = playertp[player];
                work->btimer = (u8)player;
                njPushMatrix(NULL);
                njUnitMatrix(NULL);
                njRotateY(NULL, -(work->ang.y + chain->yaw));
                njCalcPoint(NULL, &rider->mwp->spd, &localSpeed);
                njPopMatrix(1);
                chain->speed = white_jungle_roltuta_update_float_one * njScalor(&localSpeed);
                if (chain->speed < white_jungle_roltuta_update_float_three) {
                    chain->speed = white_jungle_roltuta_update_float_three;
                }
                if (chain->speed > white_jungle_roltuta_rider_capture_speed_limit) {
                    chain->speed = white_jungle_roltuta_rider_capture_speed_limit;
                }
                SetInputP(player, 9, 0xB9);
                SetPlayerRumble(player, 2, 15, 1);
                tp->work.b[0] = sa2GameState.timeStopMask;
                chain->countdown = -1;
            }
            if (chain->countdown >= 30) {
                chain->progress = 0.0f;
                chain->speed = 0.0f;
                chain->tiltDelta = 0.0f;
                chain->yaw = 0;
                chain->pitch = 0;
                chain->tilt = 0.0f;
                chain->tiltDelta = 0.0f;
                chain->speed = 0.0f;
            }
        } else if ((s8)tp->work.b[0] != 0 || sa2GameState.timeStopMask == 0) {
            njPushMatrix(NULL);
            njUnitMatrix(NULL);
            njTranslateV(NULL, &chain->endpoint);
            njRotateZ(NULL, -chain->endAngleZ);
            njRotateX(NULL, chain->endAngleX + 0x8000);
            njRotateY(NULL, work->ang.y + chain->yaw);
            njCalcPoint(NULL, &white_jungle_chunk_object_hierarchy_points, &riderPosition);
            njPopMatrix(1);

            SetPlayerPositionWithHistory(work->btimer, riderPosition.x, riderPosition.y, riderPosition.z);
            playertwp[work->btimer]->ang.x =
                (chain->endAngleX + 0x10000 + white_jungle_chunk_object_hierarchy_angles.x) - 0x8000;
            playertwp[work->btimer]->ang.y = white_jungle_chunk_object_hierarchy_angles.y - (work->ang.y + chain->yaw);
            playertwp[work->btimer]->ang.z = white_jungle_chunk_object_hierarchy_angles.z - chain->endAngleZ;
            threshold = chain->threshold;
            if ((threshold > 0.01f && chain->progress > threshold) ||
                (threshold < 0.01f && fabsf(chain->speed) < 0.1f)) {
                speed = fabsf(chain->speed);
                if (speed > 0.5f) {
                    launchBoost = 0.1f * (f32) * (const s16 *)&work->ang.z;
                    launchDirection.z = -chain->speed;
                    launchDirection.y = 1.0f;
                    launchDirection.x = -chain->tiltDelta;
                    njUnitVector(&launchDirection);
                    njPushMatrix(NULL);
                    njUnitMatrix(NULL);
                    njRotateY(NULL, work->ang.y + chain->yaw);
                    njCalcVector(NULL, &launchDirection, &launchDirection);
                    njPopMatrix(1);
                    SetInputP(work->btimer, 15, 0);
                    playerNumber = work->btimer;
                    speed += launchBoost;
                    SetPlayerDirectedLaunch(playerNumber, speed, &launchDirection);
                    SetPlayerRumble(work->btimer, 5, 30, 0);
                }
                chain->countdown = 0;
            } else {
                playerNumber = work->btimer;
                if ((playerpwp[playerNumber]->item & 0x4000) != 0 ||
                    (s8)sa2GameState.controllerAndMenuBytes[4] == 1) {
                    SetInputP(playerNumber, 15, 0);
                    chain->countdown = 0;
                }
            }
        }

        countdown = chain->countdown;
        if (countdown >= 0 && countdown < 30) {
            chain->countdown = countdown + 1;
        }
    }
}

void RoltutaDisplay(task *tp)
{
    taskwk *work = tp->twp;
    RoltutaWork *chain = (RoltutaWork *)tp->awp;

    if (EitherPlayerWithinSphere(&work->pos, 4000.0f)) {
        njSetTexture(&white_jungle_wj001_small_model_texture_list_2);
        njPushMatrix(NULL);
        njTranslateV(NULL, &chain->origin);
        njRotateY(NULL, work->ang.y);
        njRotateY(NULL, chain->yaw);
        njTranslate(NULL, work->scl.x, 0.0f, 0.0f);
        njRotateZ(NULL, -0x4000);
        njCnkDrawDirectObject(chain->objects);
        njPopMatrix(1);
    }
}

void RoltutaDestroy(task *tp)
{
     RoltutaWork  * chain  = ( RoltutaWork  *)tp->awp;
    syFree( chain -> objects );
    syFree( chain );
    tp->awp = NULL;
}
