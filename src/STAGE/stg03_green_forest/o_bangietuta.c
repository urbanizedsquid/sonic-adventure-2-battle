/** The bungee vine that catches a player, stretches under them, and rebounds to launch them. */
#include <sa2b_types.h>
#include <samt/sonic/task.h>
#include <samt/sonic/player.h>
#include <samt/sonic/c_colli.h>

float BangieTutaDistanceSquared(NJS_POINT3 *a, NJS_POINT3 *b)
{
    float x = a->x - b->x;
    float y = a->y - b->y;
    float z = a->z - b->z;
    return z * z + (x * x + y * y);
}

int BangieTutaFindPlayer(NJS_POINT3 *position, float range_squared)
{
    if (playertwp[0] && BangieTutaDistanceSquared(&playertwp[0]->cwp->info->center, position) < range_squared) {
        return 0;
    }
    if (playertwp[1] && BangieTutaDistanceSquared(&playertwp[1]->cwp->info->center, position) < range_squared) {
        return 1;
    }
    return -1;
}

#include <sa2b_types.h>
#include <include/STAGE/stg03_green_forest/linked_vine_work.h>
#include <samt/ninja/njchunk.h>
#include <samt/ninja/njmath.h>
#include <samt/ninja/njmatrix.h>
#include <samt/ninja/njtexture.h>
#include <samt/shinobi/sg_maloc.h>
#include <samt/shinobi/sg_pad.h>
#include <samt/sonic/player.h>
#include <samt/sonic/sound.h>
#include <samt/sonic/task.h>
#include <MAIN/game_state.h>
#include <MAIN/ninja_chunk_draw_local.h>
#include <MAIN/player_state_api.h>
#include <MAIN/rumble_api.h>
#include <MAIN/set_user_flag.h>
#include <include/MAIN/set_manager.h>
#include <stddef.h>
#include <stdlib.h>

typedef struct {
    RollingVineWork linked;
    f32 height;
    f32 bend;
    f32 length;
    f32 speed;
    f32 swayX;
    f32 swayZ;
    f32 swayVelocityX;
    f32 swayVelocityZ;
    s32 holdTime;
} BangieTutaWork;

/* The allocation extends four bytes beyond the fields accessed by the callbacks. */
enum { BANGIE_TUTA_WORK_SIZE = 0x7C };

size_assert(BangieTutaWork, 0x78);
static_assert(offsetof(BangieTutaWork, height) == 0x54);
static_assert(offsetof(BangieTutaWork, holdTime) == 0x74);

extern PDS_PERIPHERAL pds_peripheral_table[8];
extern NJS_CNK_OBJECT shared_chunk_motion_resources_chunk_object_24;
extern NJS_TEXLIST shared_chunk_motion_resources_texture_list;
extern NJS_POINT3 green_forest_chunk_motion_resources_points_1;
extern NJS_POINT3 green_forest_chunk_motion_resources_points_2;
extern Angle3 green_forest_chunk_motion_resources_angles;
extern s32 green_forest_stage_vine_and_light_tasks_word_state;
extern s32 green_forest_chunk_motion_resources_signed_words;
extern f32 green_forest_vine_speed_increment;
extern f32 green_forest_vine_sway_restoring_scale;
extern f32 green_forest_vine_large_sway_damping_scale;
extern f32 green_forest_vine_sway_damping_radius_squared;
extern f32 green_forest_vine_sway_limit;
extern f32 green_forest_vine_sway_velocity_limit;
extern f32 green_forest_bangie_tuta_update_swing_float_two;
extern f32 green_forest_vine_swing_length_speed_scale;

f32 atan2f(f32 y, f32 x);
f32 sqrtf(f32 value);
f32 fabsf(f32 value);
s32 EitherPlayerWithinSphere(const NJS_POINT3 *position, f32 radius);
s8 SE_CallTimed(s32 tone, const void *owner, s32 priority, s32 volume, s16 timer);
int BangieTutaFindPlayer(NJS_POINT3 *position, f32 rangeSquared);
task *CreateSonicJumpTask(s32 player, const NJS_POINT3 *start, const NJS_POINT3 *end);

void BangieTutaInitWork(task *tp);
void BangieTutaUpdateSwing(task *tp);
void ObjectBangietutaDisp(task *tp);
void ObjectBangietutaDest(task *tp);

void BangieTutaPoseLinks(NJS_CNK_OBJECT *node, Angle yaw, Angle roll, Angle totalZ, Angle totalY,
                         f32 wave, f32 stretch)
{
    int i;
    Angle step;
    Angle index;
    Angle previous;
    Angle sumZ;
    Angle sumY;
    Angle sumX;
    NJS_CNK_OBJECT *model;
    Angle phaseStep;
    NJS_ANGLE3 rotation;
    model = &shared_chunk_motion_resources_chunk_object_24;
    sumX = 0;
    sumY = 0;
    sumZ = 0;
    rotation.z = totalZ / 3;
    rotation.y = totalY / 3;
    for (i = 0; i < 3; i++, node = node->child, model = model->child) {
        node->evalflags &= ~NJD_EVAL_UNIT_ANG;
        node->pos.x = model->pos.x * stretch;
        node->ang.y = rotation.y;
        node->ang.z = rotation.z;
        sumZ += rotation.z;
        sumY += rotation.y;
    }
    previous = 0;
    step = green_forest_stage_vine_and_light_tasks_word_state / 19;
    phaseStep = 0x4000 / 19;
    for (index = 0; index < 19;
         index++, node = node->child, model = model->child) {
        f32 envelope;
        f32 waveHeight;
        struct {
            f32 height;
            Angle increment;
        } waveRotation;

        node->evalflags &= ~NJD_EVAL_UNIT_ANG;
        envelope = njSin(0x4000 - index * phaseStep);
        waveHeight = wave * njSin(green_forest_chunk_motion_resources_signed_words * index);
        waveRotation.height = waveHeight;
        waveRotation.height *= envelope;
        waveRotation.increment = yaw + ((Angle)(182.04445f * waveRotation.height) - previous);
        previous += waveRotation.increment;
        node->ang.y = waveRotation.increment + yaw;
        node->ang.x = step;
        node->ang.z = roll;
        sumY += waveRotation.increment;
        sumX += step;
    }
    if (node != NULL) {
        node->ang.x = -sumX;
        node->ang.y = -sumY;
        node->ang.z = -sumZ;
    }
}

void BangieTutaCalcTipTransform(task *tp, NJS_CNK_OBJECT *object, s32 count, NJS_POINT3 *position,
                                Angle *pitch, Angle *roll)
{
    taskwk *work = tp->twp;
    BangieTutaWork *state = (BangieTutaWork *)tp->awp;
    NJS_VECTOR direction;
    s32 index;
    NJS_CNK_MODEL *model;

    njPushMatrix(NULL);
    njUnitMatrix(NULL);
    njTranslate(NULL, state->linked.vine.anchor.x,
                state->linked.vine.anchor.y + state->height, state->linked.vine.anchor.z);
    njRotateY(NULL, work->ang.y);
    njRotateZ(NULL, -0x4000);
    for (index = 0, model = NULL; index < count; ++index) {
        njTranslateV(NULL, &object->pos);
        njScale(NULL, object->scl.x, object->scl.y, object->scl.z);
        njRotateZ(NULL, object->ang.z);
        njRotateY(NULL, object->ang.y);
        njRotateX(NULL, object->ang.x);
        model = object->model;
        object = object->child;
    }

    njCalcPoint(NULL, &model->center, position);
    direction.x = 1.0f;
    direction.y = 0.0f;
    direction.z = 0.0f;
    njCalcVector(NULL, &direction, &direction);
    *roll = (Angle)(10430.38043493439 * atan2f(direction.x, direction.y));
    *pitch = (Angle)(10430.38043493439 * atan2f(direction.z, sqrtf(1.0f - direction.z * direction.z)));
    njPopMatrix(1);
}

void ObjectBangietuta(task *tp)
/** Starts a placed bungee vine and updates the swing after the vine is ready. */
{
    taskwk *work = tp->twp;

    switch (work->mode) {
    case 0:
        tp->dest = ObjectBangietutaDest;
        tp->disp = ObjectBangietutaDisp;
        BangieTutaInitWork(tp);
        break;
    case 1:
        BangieTutaUpdateSwing(tp);
        break;
    default:
        work->mode = 0;
        break;
    }
}


void BangieTutaInitWork(task *tp)
{
    taskwk *work = tp->twp;
    BangieTutaWork *state = (BangieTutaWork *)syCalloc(1, BANGIE_TUTA_WORK_SIZE);
    NJS_CNK_OBJECT *original;
    s32 count;
    tp->awp = (anywk *)state;
    count = 0;
    for (original = &shared_chunk_motion_resources_chunk_object_24; original; original = original->child, count++) {
        /* Count links before allocating the private chain. */
    }
    state->linked.vine.objects = (NJS_CNK_OBJECT *)syCalloc(count, sizeof(NJS_CNK_OBJECT));
    state->linked.vine.count = count;
    original = &shared_chunk_motion_resources_chunk_object_24;
    count = 0;
    while (original) {
        state->linked.vine.objects[count] = *original;
        if (count)
            state->linked.vine.objects[count - 1].child = &state->linked.vine.objects[count];
        original = original->child;
        ++count;
    }
    work->mode = 1;
    state->linked.vine.capture_timer = 120;
    state->linked.vine.extension = 0;
    state->linked.vine.heading = 0;
    state->linked.vine.base = 0;
    state->linked.vine.acceleration = 0.0f;
    state->linked.vine.speed = 0.0f;
    state->linked.vine.limit = 0.0f;
    state->linked.vine.anchor = work->pos;
    state->linked.vine.anchor.y += 2600.0f;
    state->linked.vine.base = 0;
    state->height = work->scl.x;
    state->bend = 0.0f;
    state->length = 2600.0f - state->height;
    state->speed = 0.0f;
    work->btimer = 0;
    work->wtimer = 0;
    state->swayX = 0.0f;
    state->swayZ = 0.0f;
    state->swayVelocityX = 0.001f;
    state->swayVelocityZ = -0.001f;
    if (tp->ocp)
        SetConditionFlag(tp, 1);
}

/** Carries the player on the bungee vine and launches them when it recoils. */
void BangieTutaUpdateSwing(task *tp)
{
    u8 conversionFrame[128]; // stack padding
    taskwk *work = tp->twp;
    BangieTutaWork *state = (BangieTutaWork *)tp->awp;
    task *player;

    f32 swingX;
    f32 squareX;
    f32 offset;
    s32 holdFrames;
    s32 nearbyPlayer;
    s32 launchPlayer;
    s32 attachedPlayer;

    if ((tp->ocp != NULL) && (GetSetObjectUserFlag(tp) == 0)) {
        FreeTask(tp);
        return;
    }
    if (EitherPlayerWithinSphere(&work->pos, 4000.0f) != 0) {
        if (((s8)(u8)tp->work.b[0] != 0) || ((s8)(u8)sa2GameState.timeStopMask == 0)) {
            if (state->swayVelocityX > green_forest_vine_sway_velocity_limit) {
                state->swayVelocityX = green_forest_vine_sway_velocity_limit;
            }

            if (state->swayVelocityX < (-green_forest_vine_sway_velocity_limit)) {
                state->swayVelocityX = (-green_forest_vine_sway_velocity_limit);
            }
            if (state->swayVelocityZ > green_forest_vine_sway_velocity_limit) {
                state->swayVelocityZ = green_forest_vine_sway_velocity_limit;
            }

            if (state->swayVelocityZ < (-green_forest_vine_sway_velocity_limit)) {
                state->swayVelocityZ = (-green_forest_vine_sway_velocity_limit);
            }
            state->swayX += state->swayVelocityX;
            state->swayZ += state->swayVelocityZ;
            swingX = state->swayX;
            squareX = swingX * swingX;
            if ((squareX + (state->swayZ * state->swayZ)) > green_forest_vine_sway_damping_radius_squared) {
                state->swayVelocityX = (state->swayVelocityX * green_forest_vine_large_sway_damping_scale) - (swingX * green_forest_vine_sway_restoring_scale);
                state->swayVelocityZ = (state->swayVelocityZ * green_forest_vine_large_sway_damping_scale) - (state->swayZ * green_forest_vine_sway_restoring_scale);
            } else {
                state->swayVelocityX -= swingX * green_forest_vine_sway_restoring_scale;
                state->swayVelocityZ -= state->swayZ * green_forest_vine_sway_restoring_scale;
            }
            if (state->swayX > green_forest_vine_sway_limit) {
                state->swayX = green_forest_vine_sway_limit;
            }

            if (state->swayX < (-green_forest_vine_sway_limit)) {
                state->swayX = (-green_forest_vine_sway_limit);
            }
            if (state->swayZ > green_forest_vine_sway_limit) {
                state->swayZ = green_forest_vine_sway_limit;
            }

            if (state->swayZ < (-green_forest_vine_sway_limit)) {
                state->swayZ = (-green_forest_vine_sway_limit);
            }
        }
        if (((s8)(u8)tp->work.b[0] != 0) || ((s8)(u8)sa2GameState.timeStopMask == 0)) {
            if (state->linked.vine.capture_timer < 0) {
                if (state->speed < (10.0f * -green_forest_vine_speed_increment)) {
                    SE_CallTimed(4, work, 1, 0, 5);
                }
                if (state->speed > (10.0f * green_forest_vine_speed_increment)) {
                    SE_CallTimed(2, work, 1, 0, 5);
                }
            }
            if (state->holdTime >= 0x41) {
                state->length += state->speed;
            } else if (state->linked.vine.capture_timer < 0) {
                state->speed = 0.0f;
            }
            if (state->linked.vine.capture_timer < 0) {

                if ((state->speed) < 0.0f) {

                    if ((state->speed) > (20.0f * -green_forest_vine_speed_increment)) {
                        state->speed = (20.0f * -green_forest_vine_speed_increment);
                    }
                }
            }
            if ((u16)work->wtimer == 0) {
                if ((state->linked.vine.capture_timer < 0) && ((u32)(pds_peripheral_table[(s8)work->smode].on & PDD_DGT_TA) == 0)) {
                    if (state->length > 1600.0f) {

                        if ((state->speed) > 0.0f) {
                            state->speed = 0.3f * -fabsf((state->speed));
                            work->btimer = 1;
                            work->wtimer = 1;
                            SE_Call(3, NULL, 0, 0);
                            SetPlayerRumble((s8)work->smode, 4, 0x12, 0);
                        }
                    }
                } else if ((state->length > 2600.0f) && (state->speed > 0.0f)) {
                    state->length = 2600.0f;
                    state->speed = 0.0f;
                    work->btimer = 1;
                    work->wtimer = 1;
                    SE_Call(3, NULL, 0, 0);
                    SetPlayerRumble((s8)work->smode, 4, 0x12, 0);
                }
            } else if ((state->length > 2600.0f) && (state->speed > 0.0f)) {
                state->length = 2600.0f;
                state->speed = 0.0f;
                work->btimer = 1;
                work->wtimer = 1;
            }
            if (work->btimer != 0) {
                if (state->length < (2450.0f - work->scl.z)) {
                    state->length = (2450.0f - work->scl.z);
                    if (state->linked.vine.capture_timer > 0) {
                        state->speed = 0.7f * -state->speed;
                    } else {
                        state->speed = -state->speed;
                    }
                }
            } else {
                if (state->length < (2600.0f - work->scl.x)) {
                    state->length = (2600.0f - work->scl.x);
                    state->speed = -state->speed;
                }
            }
            if (work->btimer != 0) {
                if ((offset = state->length) < 2600.0f - work->scl.z) {
                    state->height = work->scl.z;
                    state->bend = (2600.0f - work->scl.z) - state->length;
                } else {
                    state->height = 2600.0f - offset;
                    state->bend = 0.0f;
                }
            } else {
                state->height = 2600.0f - state->length;
                state->bend = 0.0f;
            }
            BangieTutaPoseLinks(state->linked.vine.objects, (s32)(182.04445f * (14.0f * state->swayVelocityZ)), (s32)(182.04445f * (14.0f * state->swayVelocityX)), (Angle)(182.04445f * (0.3f * state->swayX)), (Angle)(182.04445f * (0.3f * state->swayZ)), 90.0f * njSin((s32)(182.04445f * (0.6f * state->bend))), 1.0f);
            BangieTutaCalcTipTransform(tp, state->linked.vine.objects, state->linked.vine.count - 1, &state->linked.vine.endpoint, &state->linked.vine.pitch, &state->linked.vine.yaw);
        }
        if (state->linked.vine.capture_timer < 0) {
            NJS_VECTOR riderPosition;
            u8 riderFrame[4]; // stack padding
            njPushMatrix(NULL);
            njUnitMatrix(NULL);
            njTranslateV(NULL, &state->linked.vine.endpoint);
            njRotateZ(NULL, -state->linked.vine.yaw);
            njRotateX(NULL, state->linked.vine.pitch + 0x8000);
            njRotateY(NULL, work->ang.y);
            njCalcPoint(NULL, &green_forest_chunk_motion_resources_points_1, &riderPosition);
            njPopMatrix(1U);
            SetPlayerPositionWithHistory((s8)work->smode, riderPosition.x, riderPosition.y, riderPosition.z);
            if (((s8)(u8)tp->work.b[0] != 0) || ((s8)(u8)sa2GameState.timeStopMask == 0)) {
                holdFrames = state->holdTime;
                state->holdTime = holdFrames + 1;
                if (holdFrames > 0x41) {
                    if ((u32)(pds_peripheral_table[(s8)work->smode].on & PDD_DGT_TA) != 0) {
                        SetInputP((s8)work->smode, 9, 0xBC);
                    } else {
                        SetInputP((s8)work->smode, 9, 0xBB);
                    }
                }
                if (state->holdTime == 0x41) {
                    state->speed = green_forest_bangie_tuta_update_swing_float_two;
                }
            }
            playertwp[(s8)work->smode]->ang.x = (state->linked.vine.pitch + 0x10000 + green_forest_chunk_motion_resources_angles.x) - 0x8000;
            playertwp[(s8)work->smode]->ang.y = (green_forest_chunk_motion_resources_angles.y - work->ang.y) + 0x8000;
            playertwp[(s8)work->smode]->ang.z = green_forest_chunk_motion_resources_angles.z - state->linked.vine.yaw;
            if (((s8)(u8)tp->work.b[0] != 0) || ((s8)(u8)sa2GameState.timeStopMask == 0)) {
                if ((work->btimer != 0) && (state->length <= (2600.0f - work->scl.z))) {
                    NJS_VECTOR launchVelocity;
                    u8 launchFrame[4]; // stack padding
                    /* The SET rotation stores the launch speed in the high halfword. */
                    launchVelocity.x = 0.2f * (f32)((const s16 *)&work->ang.z)[0];
                    launchVelocity.y = 3.0f + work->scl.y;
                    launchVelocity.z = 0.0f;
                    njScalor(&launchVelocity);
                    njPushMatrix(NULL);
                    njUnitMatrix(NULL);
                    njRotateY(NULL, work->ang.y);
                    njCalcVector(NULL, &launchVelocity, &launchVelocity);
                    njPopMatrix(1U);
                    njUnitVector(&launchVelocity);
                    SetInputP((s8)work->smode, 0xF, 0);
                    launchPlayer = (s8)work->smode;
                    CreateSonicJumpTask(launchPlayer, &playertwp[launchPlayer]->pos, &green_forest_chunk_motion_resources_points_2);
                    SetPlayerRumble((s8)work->smode, 4, 0xF, 0);
                    tp->work.b[2] = 1;
                    state->linked.vine.capture_timer = 0;
                    state->speed *= -0.8f;
                } else {
                    if (((s32)(playerpwp[attachedPlayer = work->smode]->item & 0x4000) != 0) || ((s8)sa2GameState.controllerAndMenuBytes[4] == 1)) {
                        SetInputP(attachedPlayer, 0xF, 0);
                        state->linked.vine.capture_timer = 0;
                        state->speed *= -0.8f;
                    }
                }
                state->speed += green_forest_vine_speed_increment;
            }
        }
        if (((s8)(u8)tp->work.b[0] != 0) || ((s8)(u8)sa2GameState.timeStopMask == 0)) {
            if (work->btimer != 0) {
                state->speed += -green_forest_vine_swing_length_speed_scale * state->length;
            } else {
                state->speed += 0.1f * (-green_forest_vine_swing_length_speed_scale * state->length);
            }
        }
        if (state->linked.vine.capture_timer >= 0) {
            nearbyPlayer = BangieTutaFindPlayer(&state->linked.vine.endpoint, 400.0f);
            if ((nearbyPlayer >= 0) && (state->linked.vine.capture_timer >= 0x78)) {
                NJS_VECTOR approach;
                player = playertp[nearbyPlayer];
                njPushMatrix(NULL);
                njUnitMatrix(NULL);
                njRotateY(NULL, -work->ang.y);
                njCalcPoint(NULL, &player->mwp->spd, &approach);
                njPopMatrix(1U);
                approach.y = 0.0f;
                if (njScalor(&approach) < 0.0005f) {
                    approach.x = 0.001f * ((3.0517578e-05f * (f32)rand()) - 0.5f);
                    approach.z = 0.001f * ((3.0517578e-05f * (f32)rand()) - 0.5f);
                }
                state->swayVelocityX = approach.x;
                state->swayVelocityZ = approach.z;
                state->linked.vine.capture_timer = -1;
                work->smode = (s8)nearbyPlayer;
                state->holdTime = 0;
                SetInputP(nearbyPlayer, 9, 0xBD);
                tp->work.b[0] = (s8)(u8)sa2GameState.timeStopMask;
                SetPlayerRumble(nearbyPlayer, 2, 0xF, 2);
            } else if (nearbyPlayer >= 0) {
                state->linked.vine.capture_timer = 0;
            }
        }
        {
            s8 *stopped = &sa2GameState.timeStopMask;
            if (*stopped == 0) {
                tp->work.b[0] = 0;
            }
            if ((state->linked.vine.capture_timer >= 0) && (*stopped == 0)) {
                ++state->linked.vine.capture_timer;
                if (state->linked.vine.capture_timer >= 0x78) {
                    state->linked.vine.capture_timer = 0x78;
                }
                if ((work->btimer != 0) && ((s8)(u8)tp->work.b[2] != 0)) {
                    FreeTask(tp);
                }
            }
        }
    }
}


void ObjectBangietutaDisp(task *tp)
{
    taskwk *work = tp->twp;
    BangieTutaWork *state = (BangieTutaWork *)tp->awp;

    if (EitherPlayerWithinSphere(&work->pos, 4000.0f)) {
        njSetTexture(&shared_chunk_motion_resources_texture_list);
        njPushMatrix(NULL);
        njTranslate(NULL, state->linked.vine.anchor.x,
                    state->linked.vine.anchor.y + state->height, state->linked.vine.anchor.z);
        njRotateY(NULL, work->ang.y);
        njRotateZ(NULL, -0x4000);
        njCnkDrawDirectObject(state->linked.vine.objects);
        njPopMatrix(1);
    }
}

void ObjectBangietutaDest(task *tp)
#define ROLTUTA_DESTROY_CHAIN linked . vine . objects
{
     BangieTutaWork  * vine  = ( BangieTutaWork  *)tp->awp;
    syFree( vine -> ROLTUTA_DESTROY_CHAIN );
    syFree( vine );
    tp->awp = NULL;
}
#undef ROLTUTA_DESTROY_CHAIN
