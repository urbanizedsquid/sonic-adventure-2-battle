/** Final Rush rideable rockets, from raising and aiming through rider transport. */
#include "assets/stg30D/strocket.inc"
#include <MAIN/player_nearest_api.h>
#include <include/chao/shared/al_particle_gc_local.h>
#include <common/trajectory_launcher_types.h>
enum {
    ROCKET_RADIUS_OVER_200 = 0,
    ROCKET_RADIUS_OVER_100 = 0x20000000,
    ROCKET_RADIUS_OVER_30 = 0x40000000,
    ROCKET_RADIUS_UP_TO_30 = 0x60000000
};
extern NJS_CNK_OBJECT final_rush_launcher_with_collision_presets_chunk_object_3;
void ObjectStrocketDest(task *);
void ObjectStrocketExec(task *);
void ObjectStrocketDisp(task *);
void StrocketInit(task *);
void StageRocketChildDisp(task *);
void StageRocketChildExec(task *);
void SoundTunnelChildDest(task *);

extern CCL_INFO FinalRushCollisionRecordPairCollisionShapes[2];
extern NJS_VECTOR final_rush_scenery_render_vectors;

extern f32 final_rush_rocket_boarding_height;
extern f32 final_rush_rocket_launcher_dust_direction_jitter;
extern f32 final_rush_scenery_render_float_value;
extern f32 final_rush_rocket_launcher_dust_base_size;
extern f32 final_rush_rocket_launcher_dust_size_variation;
extern NJS_POINT3 final_rush_scenery_render_positions_04;
extern NJS_POINT3 final_rush_scenery_render_positions_05;
extern NJS_POINT3 final_rush_scenery_render_positions_06;

void ObjectStrocket(task *tp)
{
    taskwk *work;
    RocketBasicObject *object;
    NJS_VECTOR displacement;
    int pitch;
    work = tp->twp;
    if (!CheckRangeOut(tp)) {
        tp->mwp = (motionwk *)syCalloc(1, sizeof(RocketLauncherTaskWork));
        if (F004_WORK(tp)) {
            tp->disp = ObjectStrocketDisp;
            tp->exec = ObjectStrocketExec;
            tp->dest = ObjectStrocketDest;
            work->mode = 1;
            F004_WORK(tp)->child = 0;
            displacement.x = -work->pos.x + work->scl.x;
            displacement.y = -work->pos.y + work->scl.y;
            displacement.z = -work->pos.z + work->scl.z;
            pitch = (int)(10430.38043493439 *
                          atan2f(displacement.y, sqrtf(displacement.z * displacement.z +
                                                       displacement.x * displacement.x)));
            work->ang.y = -(int)(10430.38043493439 * atan2f(displacement.z, displacement.x));
            if ((pitch & 65535) > 0x2000)
                work->smode = 4;
            object = &F004_WORK(tp)->object;
            *object = family_object_02;
            object->evalflags &= ~3;
            object->ang[1] = work->ang.y;
            object->ang[2] = 0;
            object->ang[0] = 0;
            object->pos.x = work->pos.x;
            object->pos.y = work->pos.y;
            object->pos.z = work->pos.z;
            {
                unsigned flags = 0x101;
                float height = 5.0f + object->model->radius;
                if (height > 200.0f) {
                    flags |= ROCKET_RADIUS_OVER_200;
                } else if (height > 100.0f)
                    flags |= ROCKET_RADIUS_OVER_100;
                else if (height > 30.0f)
                    flags |= ROCKET_RADIUS_OVER_30;
                else
                    flags |= ROCKET_RADIUS_UP_TO_30;
                LandAddMobileEntry(flags, tp, object);
            }
            work->ang.x &= 1;
            work->ang.z &= 31;
            F004_WORK(tp)->frame38 = 0.0f;
            F004_WORK(tp)->frame3C = 0.0f;
            F004_WORK(tp)->activeCount = 0;
        }
    }
}

void ObjectStrocketDest(task *tp)
{
    taskwk *work = tp->twp;
    if (F004_WORK(tp)->object.model)
        LandRemoveMobileEntry(tp, &F004_WORK(tp)->object);
    FreeTaskC(tp);
    syFree(tp->mwp);
    tp->mwp = NULL;
}
/** Raises the rocket, takes control of the rider and aims it at the destination before launch. */
void ObjectStrocketExec(task *tp)
{
    NJS_VECTOR effectVelocity;
    NJS_VECTOR direction;
    NJS_ANGLE3 aim;
    NJS_VECTOR localOffset;
    RocketLauncherTaskWork *launcher;
    f32 size;
    s16 yawStep;
    s16 pitchStep;
    s32 nearPlayer;
    s32 rider;
    taskwk *work;

    work = tp->twp;
    if ((F004_WORK(tp)->activeCount != 0) || (CheckRangeOut(tp) == 0)) {
        nearPlayer = FindNearestPlayerIndex(&work->pos) + 1;
        if (njDistanceP2P(&playertwp[nearPlayer - 1]->pos, &work->pos) > 60.0f) {
            nearPlayer = 0;
        }
        if (((s8)work->mode == 2) || (work->btimer != 0) || (sa2GameState.timeStopMask == 0)) {
            switch ((s8)work->mode) {
            case 1:
                if (!F004_WORK(tp)->child) {
                    F004_WORK(tp)->child = CreateChildTask(2U, StrocketInit, tp);
                }
                if (F004_WORK(tp)->child) {
                    F004_WORK(tp)->child->twp->smode = -1;
                    F004_WORK(tp)->child->twp->pos = work->pos;
                    if ((s8)work->smode == 4) {
                        effectVelocity.x = 10.0f;
                        effectVelocity.y = 0.0f;
                        effectVelocity.z = 0.0f;
                        njPushMatrixEx();
                        njUnitMatrix(NULL);
                        njRotateY(NULL, work->ang.y);
                        njCalcVector(NULL, &effectVelocity, &effectVelocity);
                        njPopMatrix(1U);

                        F004_WORK(tp)->child->twp->pos.x += effectVelocity.x;

                        F004_WORK(tp)->child->twp->pos.z += effectVelocity.z;
                    }

                    F004_WORK(tp)->child->twp->pos.y -= 1.5f;
                    F004_WORK(tp)->child->twp->ang.z = (s8)work->smode == 4 ? 0x4000 : 0;
                    F004_WORK(tp)->child->twp->ang.y = work->ang.y;
                    F004_WORK(tp)->child->twp->ang.x = 0;
                    F004_WORK(tp)->frame3C = 0.0f;
                    F004_WORK(tp)->frame38 = 0.0f;
                    if (((s32)(work->ang.x & 1) == 0) || (GetStageSwitchState(work->ang.z & 0x1F) != 0)) {
                        work->mode = 2;
                        SE_Call(0x1005, 0, 0, 0);
                    }
                }
                break;
            case 2:
                if (sa2GameState.timeStopMask == 0) {

                    F004_WORK(tp)->frame3C += 0.5f;
                    if (nearPlayer != 0) {
                        playerpwp[nearPlayer - 1]->nocontimer = 5;
                    }
                }
                if (F004_WORK(tp)->frame3C >= 1.0f) {
                    F004_WORK(tp)->frame3C = 1.0f;
                    if (sa2GameState.timeStopMask == 0) {

                        F004_WORK(tp)->child->twp->pos.y += 0.5f;
                    }
                    if (F004_WORK(tp)->child->twp->pos.y >= (work->pos.y + final_rush_rocket_boarding_height)) {
                        F004_WORK(tp)->child->twp->pos.y = work->pos.y + final_rush_rocket_boarding_height;
                        if (sa2GameState.timeStopMask == 0) {

                            F004_WORK(tp)->frame38 += 3.0f;
                        }
                        if (F004_WORK(tp)->frame38 >= 7.0f) {
                            F004_WORK(tp)->frame38 = 7.0f;
                            if ((tp->ctp) && (nearPlayer != 0)) {
                                rider = nearPlayer - 1;
                                F004_WORK(tp)->child->twp->scl = work->scl;
                                F004_WORK(tp)->child->twp->smode = (s8)rider;
                                F004_WORK(tp)->child->twp->mode = 1;
                                SetInputP((s32)rider, 9, 0x4C);

                                F004_WORK(tp)->activeCount += 1;
                                work->mode = 3;
                                work->wtimer = 0;
                                playertwp[rider]->ang.x = 0;
                                playertwp[rider]->ang.y = F004_WORK(tp)->child->twp->ang.y;
                                playertwp[rider]->ang.z = 0;
                                work->btimer = 1;
                            }
                        }
                    }
                }
                break;
            case 3:
                direction.x = -F004_WORK(tp)->child->twp->pos.x + work->scl.x;
                direction.y = -F004_WORK(tp)->child->twp->pos.y + work->scl.y;
                direction.z = -F004_WORK(tp)->child->twp->pos.z + work->scl.z;
                aim.z = (s32)(10430.38043493439 *
                              atan2f(direction.y, sqrtf((direction.z * direction.z) +
                                                        (direction.x * direction.x))));
                aim.y = -(s32)(10430.38043493439 * atan2f(direction.z, direction.x));
                pitchStep = -F004_WORK(tp)->child->twp->ang.z + aim.z;
                yawStep = -F004_WORK(tp)->child->twp->ang.y + aim.y;
                if (yawStep > 0) {
                    if (yawStep > 0x300) {
                        yawStep = 0x300;
                    }
                } else if (yawStep < -0x300) {
                    yawStep = -0x300;
                }
                if (yawStep == 0) {
                    if (pitchStep > 0) {
                        if (pitchStep > 0x300) {
                            pitchStep = 0x300;
                        }
                    } else if (pitchStep < -0x300) {
                        pitchStep = -0x300;
                    }
                } else {
                    pitchStep = 0;
                }

                F004_WORK(tp)->child->twp->ang.y += yawStep;

                F004_WORK(tp)->child->twp->ang.z += pitchStep;
                F004_WORK(tp)->child->twp->pos.y = work->pos.y + final_rush_rocket_boarding_height;
                if (((1.0f / 32768.0f) * (f32)rand()) < 0.6f) {
                    localOffset.x = 0.0f;
                    localOffset.y = -0.3f;
                    localOffset.z = 0.0f;
                    njPushMatrixEx();
                    njUnitMatrix(NULL);
                    njTranslateV(NULL, &F004_WORK(tp)->child->twp->pos);
                    njRotateY(NULL, F004_WORK(tp)->child->twp->ang.y);
                    njRotateZ(NULL, F004_WORK(tp)->child->twp->ang.z);
                    njRotateX(NULL, F004_WORK(tp)->child->twp->ang.x);
                    njRotateY(NULL, 0x4000);
                    njRotateZ(NULL, -0x4000);
                    njRotateX(NULL, 0x4000);
                    if ((s8)work->smode == 4) {
                        njTranslate(NULL, final_rush_scenery_render_vectors.x, -final_rush_scenery_render_vectors.y,
                                    -final_rush_scenery_render_vectors.z);
                    } else {
                        njTranslate(NULL, -final_rush_scenery_render_vectors.x, -final_rush_scenery_render_vectors.y,
                                    -final_rush_scenery_render_vectors.z);
                    }
                    njCalcPoint(NULL, &localOffset, &localOffset);
                    njCalcVector(NULL, &final_rush_scenery_render_positions_06, &direction);
                    njPopMatrix(1U);
                    direction.x += final_rush_rocket_launcher_dust_direction_jitter * (((1.0f / 32768.0f) * (f32)rand()) - 0.5f);
                    direction.y += final_rush_rocket_launcher_dust_direction_jitter * (((1.0f / 32768.0f) * (f32)rand()) - 0.5f);
                    direction.z += final_rush_rocket_launcher_dust_direction_jitter * (((1.0f / 32768.0f) * (f32)rand()) - 0.5f);
                    size =
                        final_rush_rocket_launcher_dust_base_size + (final_rush_rocket_launcher_dust_size_variation * ((1.0f / 32768.0f) * (f32)rand()));
                    CreateFloorDriftParticle(&localOffset, &direction, size,
                                             size + (work->pos.y + final_rush_scenery_render_float_value));
                }
                work->wtimer += 1;
                if (((F004_WORK(tp)->child->twp->ang.y & 0xffff) == (aim.y & 0xffff)) &&
                    ((F004_WORK(tp)->child->twp->ang.z & 0xffff) == (aim.z & 0xffff)) &&
                    ((u16)work->wtimer > 7U)) {

                    F004_WORK(tp)->frame3C -= 0.5f;
                    if (F004_WORK(tp)->frame3C <= 0.0f) {
                        F004_WORK(tp)->frame3C = 0.0f;
                        SetInputP((s32)(s8)F004_WORK(tp)->child->twp->smode, 9, 0x4D);
                        work->wtimer = 0;
                        work->mode = 1;
                        F004_WORK(tp)->child->twp->mode = 2;
                        F004_WORK(tp)->child->twp->btimer = 1;
                        F004_WORK(tp)->child = NULL;
                        work->btimer = 0;
                    }
                }
                break;
            }
        }
        launcher = F004_WORK(tp);
        if (EitherPlayerWithinSphere(&launcher->object.pos,
                                             32.0f + launcher->object.model->radius) != 0) {
            work->flag |= 0x100;
            return;
        }
        work->flag &= 0xFFFFFEFF;
    }
}

void ObjectStrocketDisp(task *tp)
{
    taskwk *work = tp->twp;
    OnControl3D(0x2400);
    njPushMatrix(NULL);
    njTranslateV(NULL, &work->pos);
    njRotateY(NULL, work->ang.y);
    njSetTexture(&family_texture_list_02);
    njCnkDrawCachedMotion(&final_rush_launcher_with_collision_presets_chunk_object_3, &family_motion_02, F004_WORK(tp)->frame3C);
    njPopMatrix(1);
    OffControl3D(0x2400);
}

void StrocketInit(task *tp)
{
    NJS_VECTOR offset;

    task *parent;
    taskwk *parentWork;
    taskwk *work;

    work = tp->twp;
    parent = tp->ptp;
    parentWork = parent->twp;
    if (parent->mwp) {
        CCL_Init(tp, FinalRushCollisionRecordPairCollisionShapes, 2, 4U);
        work->cwp->info->damage = (u8)work->cwp->info->damage & 0xFFFFFFFC;
        tp->exec = StageRocketChildExec;
        tp->dest = SoundTunnelChildDest;
        tp->disp = StageRocketChildDisp;
        work->pos = parentWork->pos;
        work->ang.x = 0;
        work->ang.y = parentWork->ang.y;
        work->ang.z = (s8)parentWork->smode == 4 ? 0x4000 : 0;
        if ((s8)parentWork->smode == 4) {
            offset.x = 10.0f;
            offset.y = 0.0f;
            offset.z = 0.0f;
            njPushMatrixEx();
            njUnitMatrix(NULL);
            njRotateY(NULL, parentWork->ang.y);
            njCalcVector(NULL, &offset, &offset);
            njPopMatrix(1U);
            parentWork->pos.x += offset.x;
            parentWork->pos.z += offset.z;
            work->cwp->info->center.y = -FinalRushCollisionRecordPairCollisionShapes->center.y;
        }
        work->smode = -1;
        work->mode = 0;
        tp->work.l = 0;
    }
}

void StageRocketChildDisp(task *tp)
{
    task *parent;
    taskwk *parentWork;
    taskwk *work;

    work = tp->twp;
    parent = tp->ptp;
    parentWork = parent->twp;
    njPushMatrix(NULL);
    njTranslateV(NULL, &work->pos);
    njRotateY(NULL, work->ang.y);
    njRotateZ(NULL, work->ang.z);
    njRotateX(NULL, work->ang.x);
    njRotateY(NULL, 0x4000);
    njRotateZ(NULL, -0x4000);
    njRotateX(NULL, 0x4000);
    if ((s8)parentWork->smode == 4) {
        njTranslate(NULL, final_rush_scenery_render_vectors.x, -final_rush_scenery_render_vectors.y, -final_rush_scenery_render_vectors.z);
    } else {
        njTranslate(NULL, -final_rush_scenery_render_vectors.x, -final_rush_scenery_render_vectors.y, -final_rush_scenery_render_vectors.z);
    }
    njSetTexture(&family_texture_list_01);
    if ((s8)parentWork->smode == 4) {
        njRotateY(NULL, 0x8000);
    }
    if (F004_WORK(parent)->child == tp) {
        njCnkDrawCachedMotion(&family_chunk_object, &family_motion_01, F004_WORK(parent)->frame38);
    } else {
        njCnkDrawCachedMotion(&family_chunk_object, &family_motion_01, 7.0f);
    }
    njPopMatrix(1U);
}
/** Carries the rider along the rocket's flight to its placed destination. */
void StageRocketChildExec(task *tp)
{
    union {
        NJS_VECTOR vector;
        f32 component[3];
    } direction;
    f32 *component;

    NJS_VECTOR effectVelocity;
    NJS_VECTOR effectPosition;
    NJS_VECTOR riderPosition;

    AL_PARTICLE_GC *particle;

    f32 distance;
    task *parent;
    taskwk *parentWork;
    taskwk *work;

    work = tp->twp;
    parent = tp->ptp;
    parentWork = parent->twp;
    if (parent->mwp) {
        if ((s8)work->smode >= 0) {
            if (((u8)parentWork->btimer != 0) || (sa2GameState.timeStopMask == 0)) {
                tp->work.l += 1;
                direction.vector.x = -work->pos.x + parentWork->scl.x;
                direction.vector.y = -work->pos.y + parentWork->scl.y;
                direction.vector.z = -work->pos.z + parentWork->scl.z;
                if ((s8)work->mode > 1) {
                    distance = njScalor(&direction.vector);
                    if (distance < 9.0f) {
                        // DEV: original bug - arrival uses all three velocity components before their first stores.
                        work->pos.x += effectVelocity.x;
                        work->pos.y += effectVelocity.y;
                        work->pos.z += effectVelocity.z;
                        effectVelocity.x = 0.0f;
                        effectVelocity.y = 0.0f;
                        effectVelocity.z = 0.0f;
                        CreateAnimatedEnemyParticle(&work->pos, &effectVelocity, 15.0f);
                        FreeTask(tp);
                        return;
                    }
                    distance = 9.0f / distance;
                    direction.vector.x *= distance;
                    direction.vector.y *= distance;
                    direction.vector.z *= distance;
                    work->pos.x += direction.vector.x;
                    work->pos.y += direction.vector.y;
                    work->pos.z += direction.vector.z;
                }
                if (((s8)work->mode > 1) && ((s32)(tp->work.l % 19) == 0)) {
                    if ((s32)tp->work.l < 2) {
                        SetPlayerRumble((s32)(s8)work->smode, 3, 0x3C, 1);
                    } else {
                        SetPlayerRumble((s32)(s8)work->smode, 1, 0x3C, 1);
                    }
                }
                if ((s8)work->mode > 1) {
                    effectPosition.x = 0.0f;
                    effectPosition.y = -0.2f;
                    effectPosition.z = 0.0f;
                    component = direction.component;
                    *component++ *= 0.5f + 0.5f * ((1.0f / 32768.0f) * (f32)rand());
                    *component++ *= 0.5f + 0.5f * ((1.0f / 32768.0f) * (f32)rand());
                    *component *= 0.5f + 0.5f * ((1.0f / 32768.0f) * (f32)rand());
                    njPushMatrixEx();
                    njUnitMatrix(NULL);
                    njTranslateV(NULL, &work->pos);
                    njRotateY(NULL, work->ang.y);
                    njRotateZ(NULL, work->ang.z);
                    njRotateX(NULL, work->ang.x);
                    njRotateY(NULL, 0x4000);
                    njRotateZ(NULL, -0x4000);
                    njRotateX(NULL, 0x4000);
                    if ((s8)parentWork->smode == 4) {
                        njTranslate(NULL, final_rush_scenery_render_vectors.x, -final_rush_scenery_render_vectors.y,
                                    -final_rush_scenery_render_vectors.z);
                    } else {
                        njTranslate(NULL, -final_rush_scenery_render_vectors.x, -final_rush_scenery_render_vectors.y,
                                    -final_rush_scenery_render_vectors.z);
                    }
                    direction.vector.x += 0.25f * (((1.0f / 32768.0f) * (f32)rand()) - 0.5f);
                    direction.vector.y += 0.25f * (((1.0f / 32768.0f) * (f32)rand()) - 0.5f);
                    direction.vector.z += 0.25f * (((1.0f / 32768.0f) * (f32)rand()) - 0.5f);
                    njCalcPoint(NULL, &effectPosition, &effectPosition);
                    particle = CreateDriftParticle(&effectPosition, &direction.vector,
                                            3.5f + (3.0f * ((1.0f / 32768.0f) * (f32)rand())));
                    if (particle) {
                        particle->color = 0xA0FFFFFF;
                    }
                    njPopMatrix(1U);
                }
                work->cwp->info[1].attr |= 0x10;
                if ((s32)tp->work.l > 0xA) {
                    work->cwp->info->damage = ((u8)work->cwp->info->damage & 0xFFFFFFFC) | 2;
                }
                if ((s8)work->smode >= 0) {
                    njPushMatrixEx();
                    njUnitMatrix(NULL);
                    njTranslateV(NULL, &work->pos);
                    njRotateY(NULL, work->ang.y);
                    if (F004_WORK(parent)->child == parent) {
                        njCalcPoint(NULL, &final_rush_scenery_render_positions_04, &riderPosition);
                    } else {
                        njCalcPoint(NULL, &final_rush_scenery_render_positions_05, &riderPosition);
                    }
                    njPopMatrix(1U);
                    SetPlayerPositionWithHistory((s32)(s8)work->smode, riderPosition.x, riderPosition.y,
                                riderPosition.z);
                    playertwp[(s8)work->smode]->ang.x = 0;
                    playertwp[(s8)work->smode]->ang.y = -work->ang.y;
                    playertwp[(s8)work->smode]->ang.z = 0;
                    SE_CallTimed(0x1019, parentWork, 1, 0, 0x1E);
                }
            }
        } else {
            work->cwp->info[1].attr &= ~0x10;
            work->cwp->info->damage = (u8)work->cwp->info->damage & 0xFFFFFFFC;
        }
        CCL_Entry(tp);
    }
}



/* Original CCL_Init consumers supply these exact table pointers/counts.
 * The original callee allocates and copies count*48 bytes. Every descriptor
 * member is preserved through the SDK CCL_INFO declaration. */
#include "sa2b_types.h"
#include "samt/sonic/c_colli/ccl_info.h"
#include <stddef.h>

CCL_INFO FinalRushCollisionRecordPairCollisionShapes[2] = {
ASSET_FinalRushCollisionRecordPairCollisionShapes
};
