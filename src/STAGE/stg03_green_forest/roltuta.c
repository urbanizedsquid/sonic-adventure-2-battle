/** Green Forest's rotating ride vine, including link bending and the rider release. */
#include <include/STAGE/stg03_green_forest/linked_vine_work.h>
#include <MAIN/game_state.h>
#include <MAIN/ninja_chunk_draw_local.h>
#include <MAIN/player_state_api.h>
#include <MAIN/rumble_api.h>
#include <MAIN/set_user_flag.h>
#include <include/MAIN/set_manager.h>
#include <samt/ninja/njmath.h>
#include <samt/ninja/njmatrix.h>
#include <samt/ninja/njtexture.h>
#include <samt/shinobi/sg_maloc.h>
#include <samt/sonic/player.h>
#include <samt/sonic/sound.h>
#include <samt/sonic/task.h>
#include <sa2b_types.h>
#include <samt/sonic/task.h>
#include <samt/sonic/player.h>
#include <samt/sonic/c_colli.h>

extern NJS_CNK_OBJECT RoltutaTemplate;
extern NJS_TEXLIST green_forest_texture_list_c3_e70_texture_lists;
extern NJS_POINT3 green_forest_scenery_chunk_hierarchy_points;
extern NJS_ANGLE3 green_forest_scenery_chunk_hierarchy_njs_angle3_records;
extern f32 green_forest_roltuta_update_float_one;
extern f32 green_forest_roltuta_update_float_three;
extern f32 green_forest_roltuta_rider_capture_speed_limit;
extern f32 green_forest_roltuta_speed_bend_scale;
extern f32 green_forest_roltuta_acceleration_bend_scale;

s32 EitherPlayerWithinSphere(const NJS_POINT3 *position, f32 radius);
s8 SE_CallTimed(s32 tone, const void *owner, s32 priority, s32 volume, s16 timer);
void RoltutaCalcTipTransform(task *, NJS_CNK_OBJECT *, s32, f32, Angle, Angle,
                NJS_POINT3 *, Angle *, Angle *);

f32 atan2f(f32 y, f32 x);
f32 sqrtf(f32 value);
f32 fabsf(f32 value);

void RoltutaDestroy(task *tp);
void RoltutaDisplay(task *tp);
void RoltutaInitialize(task *tp);
void RoltutaUpdate(task *tp);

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
    LinkedVineWork *chain = (LinkedVineWork *)tp->awp;
    NJS_POINT3 *origin = &chain->anchor;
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
    LinkedVineWork *chain;
    NJS_CNK_OBJECT *link;
    s32 count;
    taskwk *work;
    f32 angle;

    work = tp->twp;
    chain = syCalloc(1, sizeof(LinkedVineWork));
    tp->awp = (anywk *)chain;

    count = 0;
    link = &RoltutaTemplate;
    while (link != NULL) {
        link = link->child;
        ++count;
    }
    chain->objects = syCalloc(count, sizeof(NJS_CNK_OBJECT));
    chain->count = count;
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
    chain->capture_timer = 30;
    chain->extension = 0;
    chain->base = 0;
    chain->rate = 0.0f;
    chain->acceleration = 0.0f;
    chain->speed = 0.0f;
    chain->threshold = 360.0f * work->scl.z;
    chain->limit = 360.0f * (1.0f + (f32)(u32)(chain->threshold / 360.0f));
    chain->progress = 0.0f;
    angle = (f32)(s16)work->ang.x;
    angle = 180.0f * (angle / 32768.0f);
    chain->maxTilt = angle;
    chain->anchor = work->pos;
    chain->anchor.y += 100.0f * (1.0f + work->scl.y) * njCos(work->ang.x);
    chain->anchor.x -= work->scl.x + 100.0f * (1.0f + work->scl.y) * njSin(work->ang.x);
    if (tp->ocp != NULL) {
        SetConditionFlag(tp, 1);
    }
}

/** Takes the rider's incoming speed into the swing and keeps them attached to the moving tip. */
void RoltutaUpdate(task *tp)
{
    u8 conversionGap[32]; // stack padding
    NJS_VECTOR localSpeed;
    NJS_VECTOR riderPosition;
    NJS_VECTOR launchDirection;
    u8 vectorGap[120]; // stack padding
    taskwk *work = tp->twp;
    LinkedVineWork *chain = (LinkedVineWork *)tp->awp;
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
            if (chain->capture_timer < 0) {
                s8 ticks;
                s8 *timer;
                ticks = *(timer = &tp->work.b[1]);

                if (ticks < 30) {
                    *timer = ticks + 1;
                } else {
                    SE_CallTimed(1, work, 1, 120, 10);
                }
            } else {
                tp->work.b[1] = 0;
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
                chain->acceleration *= 0.95f;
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
                chain->acceleration = tilt - chain->rate;
            }

            chain->rate = tilt;
            chain->base = (Angle)(182.04445f * tilt);
            chain->extension += (Angle)(182.04445f * yawStep);
            stretch = 1.0f + work->scl.y;
            RoltutaBendLinks(chain->objects,
                (Angle)(182.04445f * (green_forest_roltuta_speed_bend_scale *
                                      (360.0f * (chain->speed / (3.14f * (2.0f * work->scl.x)))))),
                (Angle)(182.04445f * (green_forest_roltuta_acceleration_bend_scale *
                         (360.0f * (chain->acceleration / (3.14f * (2.0f * (100.0f * stretch))))))),
                chain->base, stretch);
            RoltutaCalcTipTransform(tp, chain->objects, chain->count - 1,
                work->scl.x, chain->extension, chain->base, &chain->endpoint,
                &chain->pitch, &chain->yaw);
        }

        if (chain->capture_timer >= 0) {
            player = RoltutaFindPlayer(&chain->endpoint, 100.0f);
            if (player >= 0 && chain->capture_timer >= 30) {
                rider = playertp[player];
                work->btimer = (u8)player;
                njPushMatrix(NULL);
                njUnitMatrix(NULL);
                njRotateY(NULL, -(work->ang.y + chain->extension));
                njCalcPoint(NULL, &rider->mwp->spd, &localSpeed);
                njPopMatrix(1);
                chain->speed = green_forest_roltuta_update_float_one * njScalor(&localSpeed);
                if (chain->speed < green_forest_roltuta_update_float_three) {
                    chain->speed = green_forest_roltuta_update_float_three;
                }
                if (chain->speed > green_forest_roltuta_rider_capture_speed_limit) {
                    chain->speed = green_forest_roltuta_rider_capture_speed_limit;
                }
                SetInputP(player, 9, 0xB9);
                SetPlayerRumble(player, 2, 15, 2);
                chain->capture_timer = -1;
                tp->work.b[0] = sa2GameState.timeStopMask;
                chain->progress = 0.0f;
            } else if (player >= 0) {
                chain->capture_timer = 0;
            }
        } else if ((s8)tp->work.b[0] != 0 || sa2GameState.timeStopMask == 0) {
            njPushMatrix(NULL);
            njUnitMatrix(NULL);
            njTranslateV(NULL, &chain->endpoint);
            njRotateZ(NULL, -chain->yaw);
            njRotateX(NULL, chain->pitch + 0x8000);
            njRotateY(NULL, work->ang.y + chain->extension);
            njCalcPoint(NULL, &green_forest_scenery_chunk_hierarchy_points, &riderPosition);
            njPopMatrix(1);

            SetPlayerPositionWithHistory(work->btimer, riderPosition.x, riderPosition.y, riderPosition.z);
            playertwp[work->btimer]->ang.x =
                (chain->pitch + 0x10000 + green_forest_scenery_chunk_hierarchy_njs_angle3_records.x) - 0x8000;
            playertwp[work->btimer]->ang.y = green_forest_scenery_chunk_hierarchy_njs_angle3_records.y - (work->ang.y + chain->extension);
            playertwp[work->btimer]->ang.z = green_forest_scenery_chunk_hierarchy_njs_angle3_records.z - chain->yaw;
            threshold = chain->threshold;
            if ((threshold > 0.01f && chain->progress > threshold) ||
                (threshold < 0.01f && fabsf(chain->speed) < 0.1f)) {
                speed = fabsf(chain->speed);
                if (speed > 0.5f) {
                    launchBoost = 0.1f * (f32)((const s16 *)&work->ang.z)[1];
                    launchDirection.z = -chain->speed;
                    launchDirection.y = 1.0f;
                    launchDirection.x = -chain->acceleration;
                    njUnitVector(&launchDirection);
                    njPushMatrix(NULL);
                    njUnitMatrix(NULL);
                    njRotateY(NULL, work->ang.y + chain->extension);
                    njCalcVector(NULL, &launchDirection, &launchDirection);
                    njPopMatrix(1);
                    SetInputP(work->btimer, 15, 0);
                    launchBoost += speed;
                    if (launchBoost > 9.0f) {
                        u8 targetPlayer = work->btimer;
                        f32 launchSpeed = launchBoost;
                        SetPlayerDirectedLaunch(targetPlayer, launchSpeed, &launchDirection);
                    } else {
                        u8 targetPlayer = work->btimer;
                        f32 launchSpeed = launchBoost;
                        SetPlayerDirectedLaunch(targetPlayer, launchSpeed, &launchDirection);
                    }
                    SetPlayerRumble(work->btimer, 4, 15, 0);
                    tp->work.b[2] = 1;
                }
                chain->capture_timer = 0;
            } else {
                playerNumber = work->btimer;
                if ((playerpwp[playerNumber]->item & 0x4000) != 0 ||
                    (s8)sa2GameState.controllerAndMenuBytes[4] == 1) {
                    SetInputP(playerNumber, 15, 0);
                    chain->capture_timer = 0;
                }
            }
        }

        countdown = chain->capture_timer;
        if (countdown >= 0 && sa2GameState.timeStopMask == 0) {
            chain->capture_timer = countdown + 1;
            if (chain->capture_timer >= 30) {
                chain->capture_timer = 30;
            }
            if ((s8)tp->work.b[2] != 0) {
                FreeTask(tp);
            }
        }
    }
}

void RoltutaDisplay(task *tp)
{
    taskwk *work = tp->twp;
    LinkedVineWork *chain = (LinkedVineWork *)tp->awp;

    if (EitherPlayerWithinSphere(&work->pos, 4000.0f)) {
        njSetTexture(&green_forest_texture_list_c3_e70_texture_lists);
        njPushMatrix(NULL);
        njTranslateV(NULL, &chain->anchor);
        njRotateY(NULL, work->ang.y);
        njRotateY(NULL, chain->extension);
        njTranslate(NULL, work->scl.x, 0.0f, 0.0f);
        njRotateZ(NULL, -0x4000);
        njCnkDrawDirectObject(chain->objects);
        njPopMatrix(1);
    }
}

void RoltutaDestroy(task *tp)
{
     LinkedVineWork  * chain  = ( LinkedVineWork  *)tp->awp;
    syFree( chain -> objects );
    syFree( chain );
    tp->awp = NULL;
}
