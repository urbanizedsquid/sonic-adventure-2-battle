/** White Jungle's bungee vine, including rider capture, extension, and release. */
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
#include <samt/core.h>
#include <samt/ninja/njcommon.h>

Angle white_jungle_bungee_vine_state_angles;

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
#include <MAIN/set_user_flag.h>
#include <include/MAIN/set_manager.h>
#include <samt/shinobi/sg_pad.h>
#include <stddef.h>
#include <sqrtf.h>

// ROLTUTA allocates this 0x50-byte record. Its controller updates the turn
// limit, tilt threshold, accumulated turn and maximum tilt at 0x40..0x4c.
// ROLTUTAT appends the frame used to oscillate the vine's tip.
typedef struct LinkedVineWork {
    NJS_POINT3 anchor;
    NJS_CNK_OBJECT *objects;
    s32 count;
    Angle pitch;
    Angle yaw;
    NJS_POINT3 endpoint;
    s32 capture_timer;
    Angle extension;
    Angle base;
    union {
        f32 rate;
        Angle heading;
    };
    f32 acceleration;
    f32 speed;
    f32 limit;
    f32 threshold;
    f32 progress;
    f32 maxTilt;
} LinkedVineWork;
typedef struct {
    LinkedVineWork vine;
    s32 frame;
} RollingVineWork;
size_assert(LinkedVineWork, 0x50);
size_assert(RollingVineWork, 0x54);
static_assert(offsetof(RollingVineWork, frame) == 0x50);

static_assert(offsetof(LinkedVineWork, objects) == 0x0c);
static_assert(offsetof(LinkedVineWork, endpoint) == 0x1c);
static_assert(offsetof(LinkedVineWork, capture_timer) == 0x28);
static_assert(offsetof(LinkedVineWork, speed) == 0x3c);
static_assert(offsetof(LinkedVineWork, limit) == 0x40);
static_assert(offsetof(LinkedVineWork, threshold) == 0x44);
static_assert(offsetof(LinkedVineWork, progress) == 0x48);
static_assert(offsetof(LinkedVineWork, maxTilt) == 0x4c);

typedef struct BungeeVineWork {
    RollingVineWork rig;
    f32 height;
    f32 raisedHeight;
    f32 offset;
    f32 speed;
    f32 swingX;
    f32 swingZ;
    f32 velocityX;
    f32 velocityZ;
} BungeeVineWork;

size_assert(BungeeVineWork, 0x74);
static_assert(offsetof(BungeeVineWork, height) == 0x54);

extern NJS_TEXLIST shared_chunk_motion_resources_texture_list;
extern NJS_CNK_OBJECT shared_chunk_motion_resources_chunk_object_24;
extern Angle white_jungle_bungee_vine_state_angles;
extern Angle white_jungle_chunk_motion_resources_angles;
f32 atan2f(f32, f32);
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
    struct {
        Angle y;
        Angle z;
    } jointRotation;

    model = &shared_chunk_motion_resources_chunk_object_24;
    sumX = 0;
    sumY = 0;
    sumZ = 0;
    jointRotation.z = totalZ / 3;
    jointRotation.y = totalY / 3;
    for (i = 0; i < 3; i++, node = node->child, model = model->child) {
        node->evalflags &= ~2;
        node->pos.x = model->pos.x * stretch;
        node->ang.y = jointRotation.y;
        node->ang.z = jointRotation.z;
        sumZ += jointRotation.z;
        sumY += jointRotation.y;
    }
    previous = 0;
    step = white_jungle_bungee_vine_state_angles / 19;
    phaseStep = 0x4000 / 19;
    for (index = 0; index < 19;
         index++, node = node->child, model = model->child) {
        struct {
            f32 height;
            Angle increment;
        } waveRotation;

        node->evalflags &= ~2;
        waveRotation.height = (wave * njSin(white_jungle_chunk_motion_resources_angles * index)) *
                              njSin(0x4000 - index * phaseStep);
        waveRotation.increment = yaw + ((Angle)(182.04445f * waveRotation.height) - previous);
        previous += waveRotation.increment;
        node->ang.y = waveRotation.increment + yaw;
        node->ang.x = step;
        node->ang.z = roll;
        sumY += waveRotation.increment;
        sumX += step;
    }
    if (node) {
        node->ang.x = -sumX;
        node->ang.y = -sumY;
        node->ang.z = -sumZ;
    }
}

void BangieTutaCalcTipTransform(task *tp, NJS_CNK_OBJECT *object, s32 count, NJS_POINT3 *position,
                                Angle *pitch, Angle *roll)
{
    taskwk *work = tp->twp;
    BungeeVineWork *state = (BungeeVineWork *)tp->awp;
    NJS_CNK_MODEL *model;
    NJS_VECTOR direction;
    s32 i;
    njPushMatrix(0);
    njUnitMatrix(0);
    njTranslate(0, state->rig.vine.anchor.x, state->rig.vine.anchor.y + state->height,
                state->rig.vine.anchor.z);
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
    *roll = (s32)(10430.38043493439 * atan2f(direction.x, direction.y));
    *pitch =
        (s32)(10430.38043493439 * atan2f(direction.z, sqrtf(1.0f - direction.z * direction.z)));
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


extern PDS_PERIPHERAL pds_peripheral_table[8];
#include <common/spring_player_platform.h>
int rand(void);
extern f32 white_jungle_vine_swing_restoring_scale;
extern f32 white_jungle_vine_large_swing_damping_scale;
extern f32 white_jungle_vine_swing_damping_radius_squared;
extern f32 white_jungle_vine_swing_limit;
extern f32 white_jungle_vine_horizontal_velocity_limit;
extern f32 white_jungle_bangie_tuta_update_swing_float_two;
extern f32 white_jungle_vine_swing_offset_speed_scale;
extern f32 white_jungle_vine_speed_increment;
extern NJS_POINT3 white_jungle_chunk_motion_resources_points;
extern NJS_ANGLE3 white_jungle_chunk_motion_resources_njs_angle3_records;

void BangieTutaInitWork(task *tp)
{
    taskwk *work = tp->twp;
    BungeeVineWork *state = (BungeeVineWork *)syCalloc(1, sizeof(BungeeVineWork));
    NJS_CNK_OBJECT *original;
    s32 count;
    tp->awp = (anywk *)state;
    count = 0;
    for (original = &shared_chunk_motion_resources_chunk_object_24; original; original = original->child, count++) {
        /* Count links before allocating the private chain. */
    }
    state->rig.vine.objects = (NJS_CNK_OBJECT *)syCalloc(count, sizeof(NJS_CNK_OBJECT));
    state->rig.vine.count = count;
    original = &shared_chunk_motion_resources_chunk_object_24;
    count = 0;
    while (original) {
        state->rig.vine.objects[count] = *original;
        if (count)
            state->rig.vine.objects[count - 1].child = &state->rig.vine.objects[count];
        original = original->child;
        ++count;
    }
    work->mode = 1;
    state->rig.vine.capture_timer = 0;
    state->rig.vine.extension = 0;
    state->rig.vine.heading = 0;
    state->rig.vine.base = 0;
    state->rig.vine.acceleration = 0.0f;
    state->rig.vine.speed = 0.0f;
    state->rig.vine.limit = 0.0f;
    state->rig.vine.anchor = work->pos;
    state->rig.vine.anchor.y += 2600.0f;
    state->rig.vine.base = 0;
    state->height = work->scl.x;
    state->raisedHeight = 0.0f;
    state->offset = 2600.0f - state->height;
    state->speed = 0.0f;
    work->btimer = 0;
    work->wtimer = 0;
    state->swingX = 0.0f;
    state->swingZ = 0.0f;
    state->velocityX = 0.001f;
    state->velocityZ = -0.001f;
    if (tp->ocp)
        SetConditionFlag(tp, 1);
}

/** Carries the captured player on the vine tip and releases them when the vine recoils. */
void BangieTutaUpdateSwing(task *tp)
{
    u8 conversionGap[120]; // stack padding
    NJS_VECTOR riderPosition;
    NJS_VECTOR launchVelocity;
    taskwk *work = tp->twp;
    BungeeVineWork *state = (BungeeVineWork *)tp->awp;
    task *player;

    f32 swingX;
    f32 squareX;
    f32 launchSpeed;
    f32 maxHeight;
    f32 offset;
    s32 nearbyPlayer;
    s32 timer;
    u8 bounceMode;

    if ((tp->ocp != NULL) && (GetSetObjectUserFlag(tp) == 0)) {
        FreeTask(tp);
        return;
    }
    if (EitherPlayerWithinSphere(&work->pos, 4000.0f) != 0) {
        if (state->velocityX > white_jungle_vine_horizontal_velocity_limit) {
            state->velocityX = white_jungle_vine_horizontal_velocity_limit;
        }

        if (state->velocityX < (-white_jungle_vine_horizontal_velocity_limit)) {
            state->velocityX = (-white_jungle_vine_horizontal_velocity_limit);
        }
        if (state->velocityZ > white_jungle_vine_horizontal_velocity_limit) {
            state->velocityZ = white_jungle_vine_horizontal_velocity_limit;
        }

        if (state->velocityZ < (-white_jungle_vine_horizontal_velocity_limit)) {
            state->velocityZ = (-white_jungle_vine_horizontal_velocity_limit);
        }
        state->swingX += state->velocityX;
        state->swingZ += state->velocityZ;
        swingX = state->swingX;
        squareX = swingX * swingX;
        if ((squareX + (state->swingZ * state->swingZ)) > white_jungle_vine_swing_damping_radius_squared) {
            state->velocityX = (state->velocityX * white_jungle_vine_large_swing_damping_scale) - (swingX * white_jungle_vine_swing_restoring_scale);
            state->velocityZ = (state->velocityZ * white_jungle_vine_large_swing_damping_scale) - (state->swingZ * white_jungle_vine_swing_restoring_scale);
        } else {
            state->velocityX -= swingX * white_jungle_vine_swing_restoring_scale;
            state->velocityZ -= state->swingZ * white_jungle_vine_swing_restoring_scale;
        }
        if (state->swingX > white_jungle_vine_swing_limit) {
            state->swingX = white_jungle_vine_swing_limit;
        }

        if (state->swingX < (-white_jungle_vine_swing_limit)) {
            state->swingX = (-white_jungle_vine_swing_limit);
        }
        if (state->swingZ > white_jungle_vine_swing_limit) {
            state->swingZ = white_jungle_vine_swing_limit;
        }

        if (state->swingZ < (-white_jungle_vine_swing_limit)) {
            state->swingZ = (-white_jungle_vine_swing_limit);
        }
        state->offset += state->speed;
        if ((u16)work->wtimer < 3U) {
            if (state->offset > 2600.0f) {
                state->offset = 2600.0f;
                if (work->btimer == 0) {
                    work->btimer = 1;
                }
                state->speed = 0.0f;
                work->wtimer += 1;
            }
        } else {

            if (state->offset > (2600.0f - work->scl.z)) {
                state->offset = (2600.0f - work->scl.z);
                if (work->btimer == 0) {
                    work->btimer = 1;
                }
                state->speed = 0.0f;
            }
        }
        if (work->btimer != 0) {

            if (state->offset < (2450.0f - work->scl.z)) {
                state->offset = (2450.0f - work->scl.z);
                if (state->rig.vine.capture_timer > 0) {
                    state->speed = 0.7f * -state->speed;
                } else {
                    state->speed = -state->speed;
                }
            }
        } else {

            if (state->offset < (2600.0f - work->scl.x)) {
                state->offset = (2600.0f - work->scl.x);
                state->speed = -state->speed;
            }
        }
        if (work->btimer != 0) {
            if ((offset = state->offset) < (2600.0f - (maxHeight = work->scl.z))) {
                state->height = maxHeight;
                state->raisedHeight = (2600.0f - work->scl.z) - state->offset;
            } else {
                state->height = 2600.0f - offset;
                state->raisedHeight = 0.0f;
            }
        } else {
            state->height = 2600.0f - state->offset;
            state->raisedHeight = 0.0f;
        }
        BangieTutaPoseLinks(state->rig.vine.objects, (s32)(182.04445f * (14.0f * state->velocityZ)), (s32)(182.04445f * (14.0f * state->velocityX)), (Angle)(182.04445f * (0.3f * state->swingX)), (Angle)(182.04445f * (0.3f * state->swingZ)), 90.0f * njSin((s32)(182.04445f * (0.6f * state->raisedHeight))), 1.0f);
        BangieTutaCalcTipTransform(tp, state->rig.vine.objects, state->rig.vine.count - 1, &state->rig.vine.endpoint, &state->rig.vine.pitch, &state->rig.vine.yaw);
        if (state->rig.vine.capture_timer < 0) {
            njPushMatrix(NULL);
            njUnitMatrix(NULL);
            njTranslateV(NULL, &state->rig.vine.endpoint);
            njRotateZ(NULL, -state->rig.vine.yaw);
            njRotateX(NULL, state->rig.vine.pitch + 0x8000);
            njRotateY(NULL, work->ang.y);
            njCalcPoint(NULL, &white_jungle_chunk_motion_resources_points, &riderPosition);
            njPopMatrix(1U);
            SetPlayerPositionWithHistory((s8)work->smode, riderPosition.x, riderPosition.y, riderPosition.z);
            bounceMode = work->btimer;
            if (bounceMode != 0) {
                if (bounceMode == 1) {
                    if (state->speed <= (20.0f * -white_jungle_vine_speed_increment)) {
                        SetInputP((s8)work->smode, 9, 0xBC);
                        work->btimer = 2;
                    } else {
                        SetInputP((s8)work->smode, 9, 0xBB);
                    }
                } else {
                    if (state->speed <= (3.0f * -white_jungle_vine_speed_increment)) {
                        work->btimer = 1;
                    }
                    SetInputP((s8)work->smode, 9, 0xBC);
                }
            }
            playertwp[(s8)work->smode]->ang.x = (state->rig.vine.pitch + 0x10000 + white_jungle_chunk_motion_resources_njs_angle3_records.x) - 0x8000;
            playertwp[(s8)work->smode]->ang.y = (white_jungle_chunk_motion_resources_njs_angle3_records.y - work->ang.y) + 0x8000;
            playertwp[(s8)work->smode]->ang.z = white_jungle_chunk_motion_resources_njs_angle3_records.z - state->rig.vine.yaw;

            if ((((state->speed) <= (3.0f * white_jungle_vine_speed_increment)) && ((u32)(pds_peripheral_table[(s8)work->smode].press & 4) != 0)) || (((s32)((state->raisedHeight > 0.0f) | ((state->speed) > white_jungle_vine_speed_increment)) != 0) && ((u16)work->wtimer >= 2U))) {
                launchVelocity.x = 0.1f * (f32)((const s16 *)&work->ang.z)[0];
                launchVelocity.y = work->scl.y + fabsf(state->speed);
                launchVelocity.z = 0.0f;
                launchSpeed = njScalor(&launchVelocity);
                njPushMatrix(NULL);
                njUnitMatrix(NULL);
                njRotateY(NULL, work->ang.y);
                njCalcVector(NULL, &launchVelocity, &launchVelocity);
                njPopMatrix(1U);
                njUnitVector(&launchVelocity);
                SetInputP((s8)work->smode, 0xF, 0);
                { s32 index = (s8)work->smode;
                f32 speed = launchSpeed;
                SetPlayerDirectedLaunch(index, speed, &launchVelocity); }
                state->rig.vine.capture_timer = 0;
                state->speed *= -0.8f;
            }
            state->speed += white_jungle_vine_speed_increment;
        }
        if (work->btimer != 0) {
            state->speed += -white_jungle_vine_swing_offset_speed_scale * state->offset;
        } else {
            state->speed += 0.1f * (-white_jungle_vine_swing_offset_speed_scale * state->offset);
        }
        if (state->rig.vine.capture_timer >= 0) {
            nearbyPlayer = BangieTutaFindPlayer(&state->rig.vine.endpoint, 100.0f);
            if ((nearbyPlayer >= 0) && (state->rig.vine.capture_timer >= 0x78)) {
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
                state->velocityX = approach.x;
                state->velocityZ = approach.z;
                state->speed = white_jungle_bangie_tuta_update_swing_float_two;
                state->rig.vine.capture_timer = -1;
                work->smode = (s8)nearbyPlayer;
                SetInputP(nearbyPlayer, 9, 0xBD);
            }
        }
        timer = state->rig.vine.capture_timer;
        if ((timer >= 0) && (timer < 0x78)) {
            state->rig.vine.capture_timer = timer + 1;
        }
    }
}

void ObjectBangietutaDisp(task *tp)
{
    taskwk *work = tp->twp;
    BungeeVineWork *moving = (BungeeVineWork *)tp->awp;
    if (EitherPlayerWithinSphere(&work->pos, 4000.0f)) {
        njSetTexture(&shared_chunk_motion_resources_texture_list);
        njPushMatrix(NULL);
        njTranslate(NULL, moving->rig.vine.anchor.x, moving->rig.vine.anchor.y + moving->height, moving->rig.vine.anchor.z);
        njRotateY(NULL, work->ang.y);
        njRotateZ(NULL, -0x4000);
        njCnkDrawDirectObject(moving->rig.vine.objects);
        njPopMatrix(1);
    }
}

void ObjectBangietutaDest(task *tp)
#define ROLTUTA_DESTROY_CHAIN rig . vine . objects
{
     BungeeVineWork  * state  = ( BungeeVineWork  *)tp->awp;
    syFree( state -> ROLTUTA_DESTROY_CHAIN );
    syFree( state );
    tp->awp = NULL;
}
#undef ROLTUTA_DESTROY_CHAIN

#include "assets/stg04D/chunk_motion_resources.inc"

#include "src/STAGE/shared/assets/chunk_motion_resources.inc"

f32 white_jungle_vine_swing_restoring_scale =
ASSET_lbl_4_data_55BD4
;
f32 white_jungle_vine_large_swing_damping_scale =
ASSET_lbl_4_data_55BD8
;
f32 white_jungle_vine_swing_damping_radius_squared =
ASSET_lbl_4_data_55BDC
;
f32 white_jungle_vine_swing_limit =
ASSET_lbl_4_data_55BE0
;
f32 white_jungle_vine_horizontal_velocity_limit =
ASSET_lbl_4_data_55BE4
;
f32 white_jungle_bangie_tuta_update_swing_float_two =
ASSET_white_jungle_bangie_tuta_update_swing_float_two
;
f32 white_jungle_vine_swing_offset_speed_scale =
ASSET_lbl_4_data_55BEC
;
Angle white_jungle_chunk_motion_resources_angles =
ASSET_white_jungle_chunk_motion_resources_angles
;
NJS_POINT3 white_jungle_chunk_motion_resources_points = {
ASSET_white_jungle_chunk_motion_resources_points
};
NJS_ANGLE3 white_jungle_chunk_motion_resources_njs_angle3_records = { 0, 0, 0 };
