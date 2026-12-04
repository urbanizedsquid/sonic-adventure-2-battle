#include <sa2b_types.h>
#include <common/ring_group.h>
#include <OBJECT/ring_work.h>
#include <common/sine_particle.h>
#include <MAIN/player_common_local.h>
#include <MAIN/player_scene_api.h>
#include <MAIN/subprogram_state_local.h>
#include <MAIN/c_colli_local.h>
#include <MAIN/sound_voice_api.h>
#include <samt/sonic/shadow.h>
#include <samt/sonic/sound.h>
#include <samt/ninja/gjdraw.h>
float fabsf(float);
#include <stddef.h>

#define RING_OWNER(tp) ((RingLinearEntry *)(void *)(tp)->mwp)
size_assert(NJS_CNK_OBJECT, 56);
size_assert(GJS_MODEL, 36);
size_assert(NJS_TEXLIST, 8);
size_assert(NJS_POINT3, 12);
size_assert(Angle3, 12);
static_assert(offsetof(NJS_POINT3, x) == 0 && offsetof(NJS_POINT3, y) == 4 && offsetof(NJS_POINT3, z) == 8);
static_assert(offsetof(Angle3, x) == 0 && offsetof(Angle3, y) == 4 && offsetof(Angle3, z) == 8);
static_assert(offsetof(NJS_CNK_OBJECT, evalflags) == 0 && offsetof(NJS_CNK_OBJECT, model) == 4);
static_assert(offsetof(NJS_CNK_OBJECT, pos) == 8 && offsetof(NJS_CNK_OBJECT, ang) == 0x14 && offsetof(NJS_CNK_OBJECT, sibling) == 0x30);
size_assert(RingLinearEntry, 8);
size_assert(anywk, 16);
size_assert(task, 80);
size_assert(taskwk, 48);
size_assert(xssunit, 32);
size_assert(xyyzzxsdwstr, 204);
static_assert(offsetof(ringwk, cnkObj) == 0);
static_assert(offsetof(ringwk, shadow_ang) == 0x38);
static_assert(offsetof(ringwk, shadow_posy) == 0x44);
static_assert(offsetof(ringfwk, phase) == 4 && offsetof(ringfwk, groundHeight) == 8);
static_assert(offsetof(ringfwk, spawnedTwoPlayer) == 0xC);
static_assert(offsetof(RingLinearEntry, flags) == 0 && offsetof(RingLinearEntry, child) == 4);
static_assert(offsetof(task, twp) == 0x34 && offsetof(task, mwp) == 0x38);
static_assert(offsetof(task, fwp) == 0x3C && offsetof(task, awp) == 0x40 && offsetof(task, work) == 0x4C);
static_assert(offsetof(taskwk, mode) == 0 && offsetof(taskwk, smode) == 1 && offsetof(taskwk, wtimer) == 6);
static_assert(offsetof(taskwk, pos) == 0x14 && offsetof(taskwk, scl) == 0x20 && offsetof(taskwk, cwp) == 0x2C);
static_assert(offsetof(colliwk, flag) == 4 && offsetof(colliwk, colli_range) == 8);
static_assert(offsetof(playerwk, item) == 0x10 && offsetof(playerwk, basechar) == 1);
static_assert(offsetof(Sa2GameState, timeStopMask) == 0x37 && offsetof(Sa2GameState, hiddenViewportMask) == 0x3D);
static_assert(offsetof(xyyzzxsdwstr, hit) == 12 && offsetof(xssunit, onpos) == 16);
static_assert(offsetof(xssunit, findflag) == 0 && offsetof(xssunit, angx) == 8 && offsetof(xssunit, angz) == 12);

extern NJS_VECTOR activeLandGravityVector;
extern s32 DisableObjectFog;
extern s32 finalHazardRingGroupCollisionTimer;
extern s32 finalHazardRingRemovalPending;
extern ringwk *boss_last2_ring_collision_state_ringwk_pointer;
extern task *boss_last2_ring_collision_state_task_pointer;
extern NJS_TEXLIST boss_last2_ginja_scene_texture_list_01;
extern NJS_TEXLIST boss_last2_ginja_scene_texture_list_02;
extern GJS_MODEL boss_last2_ginja_scene_model_01;
extern GJS_MODEL boss_last2_ginja_scene_model_02;
extern GJS_MODEL boss_last2_ginja_scene_model_03;
extern GJS_MODEL boss_last2_ginja_scene_model_04;
extern NJS_CNK_OBJECT boss_last2_ring_model_object;
extern f32 finalHazardRingShadowScaleX;
extern f32 finalHazardRingShadowScaleZ;
extern CCL_INFO boss_last2_ring_collision_collision_shapes[1];
extern char boss_last2_ring_collision_tobitiri_name[];
/* Existing defining MAIN/sound.c contract; no public ring-sound header exists. */
s8 SE_CallRing(s8 player);
void CreateRingTask(void);
void o_ring_0(task *);
void DamegeRingScatter(s32);
int o_ring_5(const NJS_VECTOR *);
void Tobitiri(task *);
void RingEnd(task *);
ringwk *CreateRingObject(void);
void o_ring_10(ringwk *);
void RingModelDest(task *);
void RingModelExec(task *);
void RingModelDisp(task *);
void RingModelDisp2(task *);

void o_ring_0(task *tp)
{
    NJS_POINT3 point;
    NJS_VECTOR velocity;
    Angle angleStep = 0x4000;
    s32 remaining;
    Angle angle = 0;
    taskwk *work = tp->twp;
    f32 x = work->pos.x;
    f32 y = work->pos.y;
    f32 z = work->pos.z;

    velocity.x = 0.0f;
    velocity.y = 0.02f;
    velocity.z = 0.0f;
    remaining = 4;
    while (remaining > 0) {
        f32 height = y + 1.8f * remaining;

        point.x = x + 4.0f * njSin(angle);
        point.y = height - 1.5f;
        point.z = z + 4.0f * njCos(angle);
        MakeParticle(&point, &velocity, 2.5f);
        --remaining;
        angle += angleStep;
    }
}

/* The ring update emits its -4.0f literal between these constant groups. */
const f32 ringNoShadow = -1000000.0f;
const f32 ringPhaseIncrement = 5.0f;
const f32 ringCollectVelX = -2.0f;

extern const f32 ringHealthGain;
extern const f32 ringShadowRefresh;
extern const f32 ringScatterOffset;
extern const f32 ringAngleUnitsPerDegree;
extern const f32 ringFullTurn;
extern const f32 ringRandomScale;
extern const f32 ringPhaseTick;
extern const f32 ringAxisThreshold;
extern const f32 ringNegativeAxisThreshold;
extern const f32 ringBounceFactor;
extern const f32 ringBaseHeightOffset;
extern const f32 ringCollisionHeight;
extern const f32 ringGravity;
extern const f32 ringAirDrag;
extern const f32 ringSurfaceDrag;
extern const f32 ringShadowOffset;
extern const f32 ringDrawMinDepth;
extern const f32 ringDrawNearDepth;
extern const f32 ringDrawMidDepth;
extern const f32 ringMaxShadowHeight;

#define RING_CONSTANT(name) (*(const f32 *)(const void *)&(name))
#define RING_DAMAGE_VALUE(name, value) RING_CONSTANT(name)
#define RING_DAMAGE_ADD(value, name, literal) (RING_CONSTANT(name) + (value))
#define RING_DAMAGE_MULTIPLY(value, name, literal) (RING_CONSTANT(name) * (value))
#define RING_DAMAGE_AXIS(name, value) (*(const volatile f32 *)(const void *)&(name))
/** Stage ring pickups, rings scattered on damage, and the shared ring model task. */
#include "assets/boss_bigbogyD/o_ring.inc"
#include <OBJECT/ring_work.h>
#include <OBJECT/ring_textures.h>


#define RING_DAMAGE_DEGREES(value) \
  ((value) * RING_DAMAGE_VALUE(ringAngleUnitsPerDegree, (65536.f / 360.f)))
/** Empty the player's ring count on damage and scatter up to twenty recoverable rings. */
void DamegeRingScatter(s32 playerIndex) {
    f32 phase = (rand() * RING_DAMAGE_VALUE(ringRandomScale, (1.f / (RAND_MAX + 1)))) *
                RING_DAMAGE_VALUE(ringFullTurn, 360.0f);
    int ringNum = GetRingNumber(playerIndex);
    int i;
    if (ringNum > 20) {
        ringNum = 20;
    } else if (ringNum == 0) {
        if (playerpwp[playerIndex]->basechar != PLNO_EGG_WALKER &&
            playerpwp[playerIndex]->basechar != PLNO_TAILS_WALKER) {
            KillPlayer(playerIndex);
            PlayerMotionSoundHook();
        }
        return;
    }
    AddNumRing(playerIndex, -GetRingNumber(playerIndex));
    for (i = 0; i < ringNum; i++) {
        task *tp = CreateElementalTask(10, LEV_2, Tobitiri, boss_last2_ring_collision_tobitiri_name);
        if (tp) {
            taskwk *twk = tp->twp;
            twk->pos = playertwp[playerIndex]->pos;
            twk->ang.y = (Angle)RING_DAMAGE_DEGREES(phase + (360 * i / ringNum));
        }
    }
    SE_Call(0x8014, NULL, 0, 0);
}

/** Select the signed axis used by the terrain query for the current gravity direction. */
int o_ring_5(const NJS_VECTOR *p) {
    int out = 0;
    if (p->x > RING_DAMAGE_AXIS(ringAxisThreshold, 0.9f)) {
        out = 1;
    }
    if (p->x < RING_DAMAGE_AXIS(ringNegativeAxisThreshold, -0.9f)) {
        out = 0;
    }
    if (p->y > RING_DAMAGE_AXIS(ringAxisThreshold, 0.9f)) {
        out = 3;
    }
    if (p->y < RING_DAMAGE_AXIS(ringNegativeAxisThreshold, -0.9f)) {
        out = 2;
    }
    if (p->z > RING_DAMAGE_AXIS(ringAxisThreshold, 0.9f)) {
        out = 5;
    }
    if (p->z < RING_DAMAGE_AXIS(ringNegativeAxisThreshold, -0.9f)) {
        out = 4;
    }
    return out;
}
/** Bounce a dropped ring under stage gravity, delay pickup, then blink before expiry. */
void Tobitiri(task *tp) {
    taskwk *twp = tp->twp;
    anywk *awp = tp->awp;
    f32 f31;
    f32 f30;
    f32 f29;
    task *t;
    if (CheckRangeOut(tp)) {
        return;
    }
    if (GET_RING_WK(tp) != NULL) {
        GET_RING_WK(tp)->cnkObj.pos.x = twp->pos.x;
        GET_RING_WK(tp)->cnkObj.pos.y = twp->pos.y;
        GET_RING_WK(tp)->cnkObj.pos.z = twp->pos.z;

        GET_RING_WK(tp)->cnkObj.ang.y = RING_DAMAGE_MULTIPLY(GET_RING_FWK(tp)->phase, ringAngleUnitsPerDegree, (65536.f / 360.f));
        GET_RING_WK(tp)->shadow_ang.x = twp->ang.x;

        GET_RING_WK(tp)->shadow_ang.y = RING_DAMAGE_MULTIPLY(GET_RING_FWK(tp)->phase, ringAngleUnitsPerDegree, (65536.f / 360.f));
        GET_RING_WK(tp)->shadow_ang.z = twp->ang.z;

        if (twp->mode != RINGMD_1) {
            GET_RING_WK(tp)->shadow_posy = RING_DAMAGE_ADD(GET_RING_FWK(tp)->groundHeight, ringBounceFactor, 0.4f);
            // flicker 2 frames on, 2 frames off
            if (twp->wtimer & 2) {
                GET_RING_WK(tp)->cnkObj.evalflags &= ~NJD_EVAL_HIDE;
            } else {
                GET_RING_WK(tp)->cnkObj.evalflags |= NJD_EVAL_HIDE;
            }
        } else {
            GET_RING_WK(tp)->shadow_posy = RING_DAMAGE_ADD(awp->work.f[0], ringBounceFactor, 0.4f);
            if (GET_RING_FWK(tp)->spawnedTwoPlayer == 0 && sa2GameState.timeStopMask) {
                if (twp->smode > 46) {
                    GET_RING_WK(tp)->cnkObj.evalflags &= ~NJD_EVAL_HIDE;
                } else {
                    GET_RING_WK(tp)->cnkObj.evalflags |= NJD_EVAL_HIDE;
                }
            }
        }
    }

    switch (twp->mode) {
    case 0:
        tp->fwp = syCalloc(1, sizeof(ringfwk));
        if (tp->fwp == NULL) {
            return;
        }
        GET_RING_FWK(tp)->spawnedTwoPlayer = sa2GameState.timeStopMask;
        switch (o_ring_5(&activeLandGravityVector)) {
        case 1:
            awp->work.f[0] = RING_DAMAGE_ADD(twp->pos.x, ringBaseHeightOffset, 100.0f);
            break;
        case 0:
            awp->work.f[0] = twp->pos.x - RING_DAMAGE_VALUE(ringBaseHeightOffset, 100.0f);
            break;
        case 3:
            awp->work.f[0] = RING_DAMAGE_ADD(twp->pos.y, ringBaseHeightOffset, 100.0f);
            break;
        default:
        case 2:
            awp->work.f[0] = twp->pos.y - RING_DAMAGE_VALUE(ringBaseHeightOffset, 100.0f);
            break;
        case 5:
            awp->work.f[0] = RING_DAMAGE_ADD(twp->pos.z, ringBaseHeightOffset, 100.0f);
            break;
        case 4:
            awp->work.f[0] = twp->pos.z - RING_DAMAGE_VALUE(ringBaseHeightOffset, 100.0f);
            break;
        }
        awp->work.f[1] = finalHazardRingGroupCollisionTimer;
        finalHazardRingGroupCollisionTimer++;
        if (finalHazardRingGroupCollisionTimer > 8) {
            finalHazardRingGroupCollisionTimer = 0;
        }
        CCL_InitShare(tp, boss_last2_ring_collision_collision_shapes, ARRAY_COUNT(boss_last2_ring_collision_collision_shapes), 7);
        if (twp->cwp) {
            twp->cwp->colli_range = RING_DAMAGE_VALUE(ringPhaseIncrement, 5.0f);
        }
        twp->mode = 1;
        twp->pos.x -= RING_DAMAGE_MULTIPLY(activeLandGravityVector.x, ringScatterOffset, 10.0f);
        twp->pos.y -= RING_DAMAGE_MULTIPLY(activeLandGravityVector.y, ringScatterOffset, 10.0f);
        twp->pos.z -= RING_DAMAGE_MULTIPLY(activeLandGravityVector.z, ringScatterOffset, 10.0f);
        {
            NJS_VECTOR worldVelocity;
            worldVelocity.y = 1.8f;
            worldVelocity.x = RING_DAMAGE_VALUE(ringBounceFactor, 0.4f) * njSin(twp->ang.y);
            worldVelocity.z = RING_DAMAGE_VALUE(ringBounceFactor, 0.4f) * njCos(twp->ang.y);
            njPushMatrixEx();
            njUnitMatrix(NULL);
            njRotateZ(NULL, activeGravityYaw);
            njRotateX(NULL, activeGravityPitch);
            njCalcVector(NULL, &worldVelocity, &twp->scl);
            njPopMatrixEx();
        }
        GET_RING_FWK(tp)->phase = (f32)(int)RING_DAMAGE_DEGREES(
            (rand() * RING_DAMAGE_VALUE(ringRandomScale, (1.f / (RAND_MAX + 1)))) *
            RING_DAMAGE_VALUE(ringFullTurn, 360.0f));
        twp->cwp->flag &= ~0x40;
        tp->dest = RingEnd;
        tp->work.ptr = CreateRingObject();
        if (tp->work.ptr != NULL) {
            GET_RING_WK(tp)->cnkObj.pos.x = twp->pos.x;
            GET_RING_WK(tp)->cnkObj.pos.y = twp->pos.y;
            GET_RING_WK(tp)->cnkObj.pos.z = twp->pos.z;

            GET_RING_WK(tp)->cnkObj.ang.y = RING_DAMAGE_MULTIPLY(GET_RING_FWK(tp)->phase, ringAngleUnitsPerDegree, (65536.f / 360.f));

            GET_RING_WK(tp)->shadow_ang.x = 0;
            GET_RING_WK(tp)->shadow_ang.y = RING_DAMAGE_MULTIPLY(GET_RING_FWK(tp)->phase, ringAngleUnitsPerDegree, (65536.f / 360.f));
            GET_RING_WK(tp)->shadow_ang.z = 0;

            GET_RING_WK(tp)->shadow_posy = RING_DAMAGE_ADD(twp->pos.y, ringCollisionHeight, 3.44f);
        }
        break;
    case 1:
        if (GET_RING_FWK(tp)->spawnedTwoPlayer || !sa2GameState.timeStopMask) {
            GET_RING_FWK(tp)->phase += RING_DAMAGE_VALUE(ringPhaseIncrement, 5.0f);
        }
        if (twp->cwp->flag & 1 && (t = CCL_IsHitPlayer(tp))) {
            twp->cwp->flag &= ~1;
            GET_RING_FWK(tp)->phase = 0.0f;
            twp->scl.x = RING_DAMAGE_VALUE(ringCollectVelX, -2.0f);
            twp->scl.z = -4.0f;
            twp->pos.y += RING_DAMAGE_VALUE(ringCollisionHeight, 3.44f);
            twp->mode = 4;
            {
                int playerIndex = IsThisTaskPlayer(t);
                if ((playerIndex == 0 && !(playerpwp[0]->item & 0x4000)) ||
                    (playerIndex == 1 && !(playerpwp[1]->item & 0x4000))) {
                    AddNumRing(playerIndex, 1);
                    SE_CallRing(playerIndex);
                    AddMechHP(playerIndex, RING_DAMAGE_VALUE(ringHealthGain, 0.1f));
                }
            }
        } else {
            awp->work.f[1] -= RING_DAMAGE_VALUE(ringPhaseTick, 1.0f);
            if (awp->work.f[1] < 0.0f) {
                int r29 = o_ring_5(&activeLandGravityVector);
                xyyzzxsdwstr floorQuery;
        u8 groundPad[12]; // stack padding
                floorQuery.pos = twp->pos;
                floorQuery.pos.x -= RING_DAMAGE_VALUE(ringCollisionHeight, 3.44f) * activeLandGravityVector.x;
                floorQuery.pos.y -= RING_DAMAGE_VALUE(ringCollisionHeight, 3.44f) * activeLandGravityVector.y;
                floorQuery.pos.z -= RING_DAMAGE_VALUE(ringCollisionHeight, 3.44f) * activeLandGravityVector.z;
                GetShadowPosXYZ(&floorQuery);
                if (floorQuery.hit[r29].findflag) {
                    awp->work.f[0] = floorQuery.hit[r29].onpos;
                    twp->ang.x = floorQuery.hit[r29].angx;
                    twp->ang.z = floorQuery.hit[r29].angz;
                } else {
                    switch (r29) {
                    case 1:
                        awp->work.f[0] = RING_DAMAGE_ADD(twp->pos.x, ringBaseHeightOffset, 100.0f);
                        break;
                    case 0:
                        awp->work.f[0] = twp->pos.x - RING_DAMAGE_VALUE(ringBaseHeightOffset, 100.0f);
                        break;
                    case 3:
                        awp->work.f[0] = RING_DAMAGE_ADD(twp->pos.y, ringBaseHeightOffset, 100.0f);
                        break;
                    default:
                    case 2:
                        awp->work.f[0] = twp->pos.y - RING_DAMAGE_VALUE(ringBaseHeightOffset, 100.0f);
                        break;
                    case 5:
                        awp->work.f[0] = RING_DAMAGE_ADD(twp->pos.z, ringBaseHeightOffset, 100.0f);
                        break;
                    case 4:
                        awp->work.f[0] = twp->pos.z - RING_DAMAGE_VALUE(ringBaseHeightOffset, 100.0f);
                        break;
                    }
                }
                awp->work.f[1] = RING_DAMAGE_VALUE(ringShadowRefresh, 8.f);
            }

            if (GET_RING_FWK(tp)->spawnedTwoPlayer || !sa2GameState.timeStopMask) {
                int r29;
                NJS_POINT3 localPosition;
        u8 motionPad[12]; // stack padding
                NJS_VECTOR localVelocity;
                twp->wtimer++;
                if (twp->wtimer > 240) {
                    twp->mode = 2;
                    GET_RING_FWK(tp)->groundHeight = awp->work.f[0];
                    twp->scl.x = 0;
                    twp->scl.z = 0;
                    twp->wtimer = 0;
                    return;
                }

                r29 = o_ring_5(&activeLandGravityVector);
                switch (r29) {
                case 0:
                case 1:
                    f31 = awp->work.f[0];
                    f30 = twp->pos.y;
                    f29 = twp->pos.z;
                    break;
                default:
                    f31 = twp->pos.x;
                    f30 = awp->work.f[0];
                    f29 = twp->pos.z;
                    break;
                case 4:
                case 5:
                    f31 = twp->pos.x;
                    f30 = twp->pos.y;
                    f29 = awp->work.f[0];
                    break;
                }
                twp->scl.y -= RING_DAMAGE_VALUE(ringGravity, -0.08f) * activeLandGravityVector.y;
                if (twp->scl.y < -4.0f) {
                    twp->scl.y = -4.0f;
                }
                if (twp->scl.y > 4.0f) {
                    twp->scl.y = 4.0f;
                }
                twp->pos.y += twp->scl.y;

                twp->scl.x -= RING_DAMAGE_VALUE(ringGravity, -0.08f) * activeLandGravityVector.x;
                if (twp->scl.x < -4.0f) {
                    twp->scl.x = -4.0f;
                }
                if (twp->scl.x > 4.0f) {
                    twp->scl.x = 4.0f;
                }
                twp->pos.x += twp->scl.x;

                twp->scl.z -= RING_DAMAGE_VALUE(ringGravity, -0.08f) * activeLandGravityVector.z;
                if (twp->scl.z < -4.0f) {
                    twp->scl.z = -4.0f;
                }
                if (twp->scl.z > 4.0f) {
                    twp->scl.z = 4.0f;
                }
                twp->pos.z += twp->scl.z;

                twp->scl.x *= RING_DAMAGE_VALUE(ringAirDrag, 1 - (1.f / 200));
                twp->scl.y *= RING_DAMAGE_VALUE(ringAirDrag, 1 - (1.f / 200));
                twp->scl.z *= RING_DAMAGE_VALUE(ringAirDrag, 1 - (1.f / 200));
                njPushMatrixEx();
                njUnitMatrix(NULL);
                njRotateX(NULL, -twp->ang.x);
                njRotateZ(NULL, -twp->ang.z);
                njTranslate(NULL, -f31, -f30, -f29);
                njCalcPoint(NULL, &twp->pos, &localPosition);
                njCalcVector(NULL, &twp->scl, &localVelocity);
                if (localPosition.y < ringCollisionHeight) {
                    localPosition.y = RING_DAMAGE_VALUE(ringCollisionHeight, 3.44f);
                    localVelocity.y = fabsf(localVelocity.y) * RING_DAMAGE_VALUE(ringBounceFactor, 0.4f);
                    localVelocity.x *= RING_DAMAGE_VALUE(ringSurfaceDrag, 1 - (1.f / 20));
                    localVelocity.z *= RING_DAMAGE_VALUE(ringSurfaceDrag, 1 - (1.f / 20));
                    r29 = -1;
                }
                if (r29 == -1) {
                    njUnitMatrix(NULL);
                    njTranslate(NULL, f31, f30, f29);
                    njRotateZ(NULL, twp->ang.z);
                    njRotateX(NULL, twp->ang.x);
                    njCalcPoint(NULL, &localPosition, &twp->pos);
                    njCalcVector(NULL, &localVelocity, &twp->scl);
                }
                njPopMatrixEx();
            }
            if (GET_RING_FWK(tp)->spawnedTwoPlayer || !sa2GameState.timeStopMask) {
                twp->smode++;
            }
            if (twp->smode > 46) {
                f32 oldv;
                twp->smode = 47;
                oldv = twp->pos.y;
                twp->pos.y += RING_DAMAGE_VALUE(ringCollisionHeight, 3.44f);
                CCL_Entry(tp);
                twp->pos.y = oldv;
            }
        }
        break;

    case 2:
        if (GET_RING_FWK(tp)->spawnedTwoPlayer || !sa2GameState.timeStopMask) {
            GET_RING_FWK(tp)->phase += RING_DAMAGE_VALUE(ringPhaseIncrement, 5.0f);
        }
        if (twp->cwp->flag & 1 && (t = CCL_IsHitPlayer(tp))) {
            int playerIndex;
            twp->cwp->flag &= ~1;
            twp->mode = 4;
            GET_RING_FWK(tp)->phase = 0.0f;
            twp->scl.x = RING_DAMAGE_VALUE(ringCollectVelX, -2.0f);
            twp->scl.z = -4.0f;
            playerIndex = IsThisTaskPlayer(t);
            if ((playerIndex == 0 && !(playerpwp[0]->item & 0x4000)) ||
                (playerIndex == 1 && !(playerpwp[1]->item & 0x4000))) {
                AddNumRing(playerIndex, 1);
                SE_CallRing(playerIndex);
                AddMechHP(playerIndex, RING_DAMAGE_VALUE(ringHealthGain, 0.1f));
            }
        } else {
            f32 f29 = twp->pos.y;
            f32 f30 = twp->pos.x;
            f32 f31 = twp->pos.z;
            twp->pos.y += RING_DAMAGE_VALUE(ringCollisionHeight, 3.44f);
            twp->pos.x += twp->scl.x;
            twp->pos.z += twp->scl.z;
            CCL_Entry(tp);
            twp->pos.y = f29;
            twp->pos.x = f30;
            twp->pos.z = f31;
            if (GET_RING_FWK(tp)->spawnedTwoPlayer || !sa2GameState.timeStopMask) {
                twp->wtimer++;
                if (twp->wtimer >= 180) {
                    twp->mode = 3;
                }
            }
        }
        break;

    case 4:
        o_ring_0(tp);
        // fallthrough
    case 3:
        DestroyTask(tp);
        return;
    }
}

#undef RING_DAMAGE_AXIS
#undef RING_DAMAGE_MULTIPLY
#undef RING_DAMAGE_ADD
#undef RING_DAMAGE_DEGREES
#undef RING_DAMAGE_VALUE


const f32 ringHealthGain = 0.1f;
const f32 ringShadowRefresh = 8.0f;
const f32 ringScatterOffset = 10.0f;
const f32 ringAngleUnitsPerDegree = (65536.0f / 360.0f);
const f32 ringFullTurn = 360.0f;
const f32 ringRandomScale = (1.f / (RAND_MAX + 1));
const f32 ringPhaseTick = 1.0f;
const f32 ringAxisThreshold = 0.9f;
const f32 ringNegativeAxisThreshold = -0.9f;
const f32 ringBounceFactor = 0.4f;
const f32 ringBaseHeightOffset = 100.0f;
const f32 ringCollisionHeight = 3.44f;
const f32 ringGravity = -0.08f;
const f32 ringAirDrag = (1 - (1.f / 200));
const f32 ringSurfaceDrag = (1 - (1.f / 20));
const f32 ringShadowOffset = 0.5f;
const f32 ringDrawMinDepth = -10.0f;
const f32 ringDrawNearDepth = 65.0f;
const f32 ringDrawMidDepth = 130.0f;
const f32 ringMaxShadowHeight = 1000000.0f;

#undef CreateRingObject
#undef RingEnd
#undef o_ring_5
#undef o_ring_0

void RingEnd(task *tp)
{
    if (tp->work.ptr)
        o_ring_10(GET_RING_WK(tp));
    if (tp->mwp) {
        RING_OWNER(tp)->flags &= ~1;
        RING_OWNER(tp)->child = NULL;
        tp->mwp = NULL;
    }
    syFree(tp->fwp);
    tp->fwp = NULL;
    tp->mwp = NULL;
}

ringwk *CreateRingObject(void)
{
    ringwk *draw = syCalloc(1, sizeof(*draw));
    if (draw) {
        CreateRingTask();
        draw->cnkObj = boss_last2_ring_model_object;
        draw->cnkObj.evalflags &= ~3U;
        draw->shadow_posy = RING_CONSTANT(ringNoShadow);
    } else
        return NULL;
    if (boss_last2_ring_collision_state_ringwk_pointer)
        draw->cnkObj.sibling = &boss_last2_ring_collision_state_ringwk_pointer->cnkObj;
    boss_last2_ring_collision_state_ringwk_pointer = draw;
    return draw;
}

/* Original's two indexed exact list callbacks, using the private natural draw. */
void o_ring_10(ringwk *draw)
{
    if (draw) {
        draw->cnkObj.evalflags |= 8U;
        draw->cnkObj.model = NULL;
        finalHazardRingRemovalPending = 1;
    }
}

void RingModelDest(task *tp)
{
    ringwk *next;
    while (boss_last2_ring_collision_state_ringwk_pointer) {
        next = (ringwk *)boss_last2_ring_collision_state_ringwk_pointer->cnkObj.sibling;
        syFree(boss_last2_ring_collision_state_ringwk_pointer);
        boss_last2_ring_collision_state_ringwk_pointer = next;
    }
    finalHazardRingRemovalPending = 0;
    if (boss_last2_ring_collision_state_task_pointer == tp)
        boss_last2_ring_collision_state_task_pointer = NULL;
}

void RingModelExec(task *tp)
{
    ringwk *draw, *next, *previous;
    if (finalHazardRingRemovalPending) {
        draw = boss_last2_ring_collision_state_ringwk_pointer;
        previous = NULL;
        while (draw) {
            next = (ringwk *)draw->cnkObj.sibling;
            if (!draw->cnkObj.model) {
                uintptr_t address = (uintptr_t)draw;
                syFree(draw);
                if (previous)
                    previous->cnkObj.sibling = (NJS_CNK_OBJECT *)next;
                if ((uintptr_t)boss_last2_ring_collision_state_ringwk_pointer == address)
                    boss_last2_ring_collision_state_ringwk_pointer = next;
            } else
                previous = draw;
            draw = next;
        }
        finalHazardRingRemovalPending = 0;
    }
    if (!boss_last2_ring_collision_state_ringwk_pointer)
        DestroyTask(tp);
}

void RingModelDisp(task *tp)
{
    u8 stackPad[88]; // stack padding
    ringwk *draw;
    NJS_POINT3 point;
    f32 depth;
    if ((s8)sa2GameState.hiddenViewportMask)
        return;
    if (DisableObjectFog) {
        njDisableFog();
        gjSetFog();
    }
    njSetTexture(&boss_last2_ginja_scene_texture_list_01);
    njPushMatrixEx();
    for (draw = boss_last2_ring_collision_state_ringwk_pointer; draw;
         draw = (ringwk *)draw->cnkObj.sibling) {
        if (!(draw->cnkObj.evalflags & 8)) {
            njCalcPoint(NULL, &draw->cnkObj.pos, &point);
            depth = -point.z;
            if (depth > RING_CONSTANT(ringDrawMinDepth)) {
                njTranslateEx(&draw->cnkObj.pos);
                njRotateY(NULL, draw->cnkObj.ang.y);
                if (depth < RING_CONSTANT(ringDrawNearDepth))
                    gjDrawModel(&boss_last2_ginja_scene_model_03);
                else if (depth < RING_CONSTANT(ringDrawMidDepth))
                    gjDrawModel(&boss_last2_ginja_scene_model_02);
                else
                    gjDrawModel(&boss_last2_ginja_scene_model_01);
                njPopMatrixEx();
                njPushMatrixEx();
            }
        }
    }
    njPopMatrixEx();
    if (DisableObjectFog) {
        njEnableFog();
        gjSetFog();
    }
}

void RingModelDisp2(task *tp)
{
    ringwk *draw;
    if ((s8)sa2GameState.hiddenViewportMask)
        return;
    if (DisableObjectFog) {
        njDisableFog();
        gjSetFog();
    }
    njSetTexture(&boss_last2_ginja_scene_texture_list_02);
    draw = boss_last2_ring_collision_state_ringwk_pointer;
    njPushMatrixEx();
    for (; draw; draw = (ringwk *)draw->cnkObj.sibling) {
        if (RING_CONSTANT(ringNoShadow) != draw->shadow_posy &&
            RING_CONSTANT(ringMaxShadowHeight) != draw->shadow_posy) {
            njTranslate(NULL, draw->cnkObj.pos.x, draw->shadow_posy, draw->cnkObj.pos.z);
            njRotateZ(NULL, draw->shadow_ang.z);
            njRotateX(NULL, draw->shadow_ang.x);
            njRotateY(NULL, draw->shadow_ang.y);
            njTranslate(NULL, 0.0f, RING_CONSTANT(ringShadowOffset), 0.0f);
            njScale(NULL, finalHazardRingShadowScaleX, RING_CONSTANT(ringPhaseTick),
                    finalHazardRingShadowScaleZ);
            gjDrawModel(&boss_last2_ginja_scene_model_04);
            njPopMatrixEx();
            njPushMatrixEx();
        }
    }
    njPopMatrixEx();
    if (DisableObjectFog) {
        njEnableFog();
        gjSetFog();
    }
}
