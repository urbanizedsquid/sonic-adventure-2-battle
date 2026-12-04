#include "assets/main/adv2_move.inc"

#include <chao/shared/adv2_move_local.h>

void MOV_DetectCollision(task *tp) {
    MOVE_WORK *move;
    taskwk *state;

    move = GET_MOVE_WORK(tp);
    state = tp->twp;
    if (!(move->Flag & MOVE_FLAG_STOP)) {
        state->flag = (s16)state->flag & 0xFFFFFFFE;
        move->Timer = 0;
        MOV_QueryLandContacts(tp);
        MOV_ResolveFloorContact(tp);
        MOV_ResolveWallContacts(tp);
    }
}

void MOV_QueryLandContacts(task *tp) {
    NJS_POINT3 position;
    NJS_POINT3 relative;
    f32 radius;
    XYZ_SHADOW_WORK sample;
    OBJ_LANDCOLL *terrain;
    OBJ_LANDCOLL *entry;
    u16 index;
    MOVE_WORK *move;
    XYZ_SHADOW_WORK *shadow;
    NJS_OBJECT *object;
    f32 distance;
    f32 originXLower;
    f32 originYLower;
    f32 originZLower;
    f32 largestScale;
    taskwk *state;
    NJS_POINT3 queryOrigin;

    move = GET_MOVE_WORK(tp);
    shadow = &move->Shadow;
    move->Flag &= ~MOVE_FLAG_WATER;
    state = tp->twp;
    position = state->pos;
    shadow->pos = position;
    shadow->pos.y += move->Offset.y;
    queryOrigin = shadow->pos;
    sample.pos = queryOrigin;
    shadow->hit[XYZS_ASS_XL] = shadow->pre_hit[XYZS_ASS_XL];
    shadow->hit[XYZS_ASS_XL].findflag = 0;
    shadow->hit[XYZS_ASS_XU] = shadow->pre_hit[XYZS_ASS_XU];
    shadow->hit[XYZS_ASS_XU].findflag = 0;
    shadow->hit[XYZS_ASS_YL] = shadow->pre_hit[XYZS_ASS_YL];
    shadow->hit[XYZS_ASS_YL].findflag = 0;
    shadow->hit[XYZS_ASS_YU] = shadow->pre_hit[XYZS_ASS_YU];
    shadow->hit[XYZS_ASS_YU].findflag = 0;
    shadow->hit[XYZS_ASS_ZL] = shadow->pre_hit[XYZS_ASS_ZL];
    shadow->hit[XYZS_ASS_ZL].findflag = 0;
    shadow->hit[XYZS_ASS_ZU] = shadow->pre_hit[XYZS_ASS_ZU];
    shadow->hit[XYZS_ASS_ZU].findflag = 0;
    shadow->hit[XYZS_ASS_XL].onpos = chaoMoveLowerHitPositionSentinel;
    shadow->hit[XYZS_ASS_XU].onpos = chaoMoveUpperHitPositionSentinel;
    shadow->hit[XYZS_ASS_YL].onpos = chaoMoveLowerHitPositionSentinel;
    shadow->hit[XYZS_ASS_YU].onpos = chaoMoveUpperHitPositionSentinel;
    shadow->hit[XYZS_ASS_ZL].onpos = chaoMoveLowerHitPositionSentinel;
    shadow->hit[XYZS_ASS_ZU].onpos = chaoMoveUpperHitPositionSentinel;
    move->WaterY = chaoMoveNoWaterHeight;
    terrain = land_manager_collision_entries;
    CollectLandCollisionInRadius(shadow->pos.x, shadow->pos.y, shadow->pos.z, adv2_move_float_one);
    for (entry = terrain, index = 0;
         (s32)index < landCollisionCandidateCount; ++entry, ++index) {
        object = entry->pObject;
        if (entry->ptask != 0) {
            NJS_VECTOR scale;

            relative.x = object->pos.x - shadow->pos.x;
            relative.y = object->pos.y - shadow->pos.y;
            relative.z = object->pos.z - shadow->pos.z;
            distance = njScalor(&relative);
            scale.x = object->scl[0];
            largestScale = scale.x;
            scale.y = object->scl[1];
            if (scale.x < scale.y) {
                largestScale = scale.y;
            }
            scale.z = object->scl[2];
            if (largestScale < scale.z) {
                largestScale = scale.z;
            }
            radius = object->model->r;
            if (distance > largestScale * radius) {
                continue;
            }
        }
        /* The polygon query consumes the current-hit prefix of the movement shadow. */
        if (QueryCachedLandAxisHits((xyyzzxsdwstr *)&sample, entry->pObject, entry->slAttribute) != 0) {
            if (sample.hit[XYZS_ASS_XL].findflag != 0) {
                originXLower = shadow->pos.x;
                if (__fabs(originXLower - shadow->hit[XYZS_ASS_XL].onpos) > __fabs(originXLower - sample.hit[XYZS_ASS_XL].onpos)) {
                    shadow->hit[XYZS_ASS_XL] = sample.hit[XYZS_ASS_XL];
                }
            }
            if ((sample.hit[XYZS_ASS_XU].findflag != 0) && !(entry->slAttribute & (LANDCOLL_WATER | LANDCOLL_WATERSLOW))) {
                f32 candidateDistance;
                f32 axisOrigin;
                f32 previousDistance;

                previousDistance = shadow->hit[XYZS_ASS_XU].onpos;
                axisOrigin = shadow->pos.x;
                candidateDistance = sample.hit[XYZS_ASS_XU].onpos;
                previousDistance -= axisOrigin;
                candidateDistance -= axisOrigin;
                if (__fabs(previousDistance) > __fabs(candidateDistance)) {
                    shadow->hit[XYZS_ASS_XU] = sample.hit[XYZS_ASS_XU];
                }
            }
            if (sample.hit[XYZS_ASS_YL].findflag != 0) {
                if (entry->slAttribute & (LANDCOLL_WATER | LANDCOLL_WATERSLOW)) {
                    move->WaterY = sample.hit[XYZS_ASS_YL].onpos;
                    move->Flag |= MOVE_FLAG_WATER;
                } else {
                    originYLower = shadow->pos.y;
                    if (__fabs(originYLower - shadow->hit[XYZS_ASS_YL].onpos) > __fabs(originYLower - sample.hit[XYZS_ASS_YL].onpos)) {
                        xssunit floorHit = sample.hit[XYZS_ASS_YL];
                        shadow->hit[XYZS_ASS_YL] = floorHit;
                    }
                }
            }
            if (sample.hit[XYZS_ASS_YU].findflag != 0) {
                if (entry->slAttribute & (LANDCOLL_WATER | LANDCOLL_WATERSLOW)) {
                    move->WaterY = sample.hit[XYZS_ASS_YL].onpos;
                    move->Flag |= MOVE_FLAG_WATER;
                } else {
                    f32 candidateDistance;
                    f32 axisOrigin;
                    f32 previousDistance;

                    previousDistance = shadow->hit[XYZS_ASS_YU].onpos;
                    axisOrigin = shadow->pos.y;
                    candidateDistance = sample.hit[XYZS_ASS_YU].onpos;
                    previousDistance -= axisOrigin;
                    candidateDistance -= axisOrigin;
                    if (__fabs(previousDistance) > __fabs(candidateDistance)) {
                        shadow->hit[XYZS_ASS_YU] = sample.hit[XYZS_ASS_YU];
                    }
                }
            }
            if (sample.hit[XYZS_ASS_ZL].findflag != 0) {
                originZLower = shadow->pos.z;
                if (__fabs(originZLower - shadow->hit[XYZS_ASS_ZL].onpos) > __fabs(originZLower - sample.hit[XYZS_ASS_ZL].onpos)) {
                    shadow->hit[XYZS_ASS_ZL] = sample.hit[XYZS_ASS_ZL];
                }
            }
            if (sample.hit[XYZS_ASS_ZU].findflag != 0) {
                f32 candidateDistance;
                f32 axisOrigin;
                f32 previousDistance;

                previousDistance = shadow->hit[XYZS_ASS_ZU].onpos;
                axisOrigin = shadow->pos.z;
                candidateDistance = sample.hit[XYZS_ASS_ZU].onpos;
                previousDistance -= axisOrigin;
                candidateDistance -= axisOrigin;
                if (__fabs(previousDistance) > __fabs(candidateDistance)) {
                    shadow->hit[XYZS_ASS_ZU] = sample.hit[XYZS_ASS_ZU];
                }
            }
        }
    }
}

void MOV_ResolveWallContacts(task *tp) {
    NJS_POINT3 position;
    NJS_PLANE plane;
    NJS_POINT3 forward;
    NJS_POINT3 axisXLower;
    NJS_POINT3 closestOtherZ;
    NJS_POINT3 pushOtherZ;
    /* Original retains one vector-sized frame home per bounce response. */
    u8 stack_padding_bounceOtherZ[12]; // stack padding
    NJS_POINT3 bounceOtherZ;
    NJS_POINT3 closestOppositeZ;
    NJS_POINT3 pushOppositeZ;
    u8 stack_padding_bounceOppositeZ[12]; // stack padding
    NJS_POINT3 bounceOppositeZ;
    NJS_POINT3 axisXUpper;
    NJS_POINT3 closestOtherX;
    NJS_POINT3 pushOtherX;
    u8 stack_padding_bounceOtherX[12]; // stack padding
    NJS_POINT3 bounceOtherX;
    NJS_POINT3 closestOppositeX;
    NJS_POINT3 pushOppositeX;
    u8 stack_padding_bounceOppositeX[12]; // stack padding
    NJS_POINT3 bounceOppositeX;
    NJS_POINT3 axisZLower;
    NJS_POINT3 closestXLower;
    NJS_POINT3 pushXLower;
    u8 stack_padding_bounceXLower[12]; // stack padding
    NJS_POINT3 bounceXLower;
    NJS_POINT3 closestXUpper;
    NJS_POINT3 pushXUpper;
    u8 stack_padding_bounceXUpper[12]; // stack padding
    NJS_POINT3 bounceXUpper;
    NJS_POINT3 axisZUpper;
    NJS_POINT3 closestZLower;
    NJS_POINT3 pushZLower;
    u8 stack_padding_bounceZLower[12]; // stack padding
    NJS_POINT3 bounceZLower;
    NJS_POINT3 closestZUpper;
    NJS_POINT3 pushZUpper;
    u8 stack_padding_bounceZUpper[12]; // stack padding
    NJS_POINT3 bounceZUpper;
    taskwk *state;
    MOVE_WORK *move;
    XYZ_SHADOW_WORK *shadow;
    f32 axisDot1;
    f32 axisDot4;
    f32 impulse11;
    f32 impulse12;
    f32 impulse2;
    f32 impulse3;
    f32 axisDot2;
    f32 impulse5;
    f32 impulse6;
    f32 axisDot3;
    f32 impulse8;
    f32 impulse9;
    f32 penetration1;
    f32 penetration6;
    f32 penetration7;
    f32 penetration8;
    f32 penetration2;
    f32 penetration3;
    f32 penetration4;
    f32 penetration5;
    f32 sideRadius;
    xssunit *hit;

    const NJS_VECTOR *axes = movableWallContactAxes;

    move = GET_MOVE_WORK(tp);
    state = tp->twp;
    sideRadius = move->Side;
    shadow = &move->Shadow;
    forward.x = njSin(state->ang.y);
    forward.y = adv2_move_float_zero;
    forward.z = njCos(state->ang.y);
    position = shadow->pos;
    move->Flag &= ~MOVE_FLAG_WALL;
    move->Flag &= ~MOVE_FLAG_FRONTWALL;
    if ((s32)shadow->hit[0].findflag != 0) {
        hit = shadow->hit;
        axisXLower = axes[0];
        axisDot1 = njInnerProduct(&axisXLower, &hit->normal);
        if (axisDot1 < chaoMoveWallNormalLowerDotThreshold) {
            plane.px = hit->onpos;
            plane.py = position.y;
            plane.pz = position.z;
            plane.vx = hit->normal.x;
            plane.vy = hit->normal.y;
            plane.vz = hit->normal.z;
            penetration1 = sideRadius - njDistanceP2PL(&position, &plane, &closestOtherZ);
            if (penetration1 > adv2_move_float_zero) {
                pushOtherZ.x = hit->normal.x;
                pushOtherZ.y = adv2_move_float_zero;
                pushOtherZ.z = hit->normal.z;
                pushOtherZ.x = pushOtherZ.x * (chaoMoveWallDepenetrationFactor * penetration1);
                pushOtherZ.y *= (chaoMoveWallDepenetrationFactor * penetration1);
                pushOtherZ.z *= (chaoMoveWallDepenetrationFactor * penetration1);
                njAddVector(&state->pos, &pushOtherZ);
                move->Flag |= MOVE_FLAG_WALL;
                if (njInnerProduct(&hit->normal, &forward) < chaoMoveFrontWallNormalDotThreshold) {
                    move->FrontWall = plane;
                    move->Flag |= MOVE_FLAG_FRONTWALL;
                }
                if (njInnerProduct(&move->Velo, &hit->normal) < adv2_move_float_zero) {
                    bounceOtherZ = hit->normal;
                    if (adv2_move_float_zero == njUnitVector(&bounceOtherZ)) {
                        bounceOtherZ.x = adv2_move_float_one;
                        bounceOtherZ.y = adv2_move_float_zero;
                        bounceOtherZ.z = adv2_move_float_zero;
                    }
                    impulse2 = move->BoundSide * (chaoMoveWallVelocityReflectionFactor * njInnerProduct(&move->Velo, &bounceOtherZ));
                    bounceOtherZ.x *= impulse2;
                    bounceOtherZ.y *= impulse2;
                    bounceOtherZ.z *= impulse2;
                    njAddVector(&move->Velo, &bounceOtherZ);
                }
            }
        } else if (axisDot1 > adv2WallContactAxisDotThreshold) {
            plane.px = hit->onpos;
            plane.py = position.y;
            plane.pz = position.z;
            plane.vx = hit->normal.x;
            plane.vy = hit->normal.y;
            plane.vz = hit->normal.z;
            penetration2 = sideRadius + njDistanceP2PL(&position, &plane, &closestOppositeZ);
            if (penetration2 < chaoMoveMaxOppositeWallPenetration) {
                pushOppositeZ.x = hit->normal.x;
                pushOppositeZ.y = adv2_move_float_zero;
                pushOppositeZ.z = hit->normal.z;
                pushOppositeZ.x = pushOppositeZ.x * (chaoMoveWallDepenetrationFactor * penetration2);
                pushOppositeZ.y *= (chaoMoveWallDepenetrationFactor * penetration2);
                pushOppositeZ.z *= (chaoMoveWallDepenetrationFactor * penetration2);
                njAddVector(&state->pos, &pushOppositeZ);
                move->Flag |= MOVE_FLAG_WALL;
                if (njInnerProduct(&hit->normal, &forward) < chaoMoveFrontWallNormalDotThreshold) {
                    move->FrontWall = plane;
                    move->Flag |= MOVE_FLAG_FRONTWALL;
                }
                if (njInnerProduct(&move->Velo, &hit->normal) < adv2_move_float_zero) {
                    bounceOppositeZ = hit->normal;
                    if (adv2_move_float_zero == njUnitVector(&bounceOppositeZ)) {
                        bounceOppositeZ.x = adv2_move_float_one;
                        bounceOppositeZ.y = adv2_move_float_zero;
                        bounceOppositeZ.z = adv2_move_float_zero;
                    }
                    impulse3 = move->BoundSide * (chaoMoveWallVelocityReflectionFactor * njInnerProduct(&move->Velo, &bounceOppositeZ));
                    bounceOppositeZ.x *= impulse3;
                    bounceOppositeZ.y *= impulse3;
                    bounceOppositeZ.z *= impulse3;
                    njAddVector(&move->Velo, &bounceOppositeZ);
                }
            }
        }
    }
    if ((s32)shadow->hit[1].findflag != 0) {
        hit = &shadow->hit[1];
        axisXUpper = axes[1];
        axisDot2 = njInnerProduct(&axisXUpper, &hit->normal);
        if (axisDot2 < chaoMoveWallNormalLowerDotThreshold) {
            plane.px = hit->onpos;
            plane.py = position.y;
            plane.pz = position.z;
            plane.vx = hit->normal.x;
            plane.vy = hit->normal.y;
            plane.vz = hit->normal.z;
            penetration3 = sideRadius - njDistanceP2PL(&position, &plane, &closestOtherX);
            if (penetration3 > adv2_move_float_zero) {
                pushOtherX.x = hit->normal.x;
                pushOtherX.y = adv2_move_float_zero;
                pushOtherX.z = hit->normal.z;
                pushOtherX.x = pushOtherX.x * (chaoMoveWallDepenetrationFactor * penetration3);
                pushOtherX.y *= (chaoMoveWallDepenetrationFactor * penetration3);
                pushOtherX.z *= (chaoMoveWallDepenetrationFactor * penetration3);
                njAddVector(&state->pos, &pushOtherX);
                move->Flag |= MOVE_FLAG_WALL;
                if (njInnerProduct(&hit->normal, &forward) < chaoMoveFrontWallNormalDotThreshold) {
                    move->FrontWall = plane;
                    move->Flag |= MOVE_FLAG_FRONTWALL;
                }
                if (njInnerProduct(&move->Velo, &hit->normal) < adv2_move_float_zero) {
                    bounceOtherX = hit->normal;
                    if (adv2_move_float_zero == njUnitVector(&bounceOtherX)) {
                        bounceOtherX.x = adv2_move_float_one;
                        bounceOtherX.y = adv2_move_float_zero;
                        bounceOtherX.z = adv2_move_float_zero;
                    }
                    impulse5 = move->BoundSide * (chaoMoveWallVelocityReflectionFactor * njInnerProduct(&move->Velo, &bounceOtherX));
                    bounceOtherX.x *= impulse5;
                    bounceOtherX.y *= impulse5;
                    bounceOtherX.z *= impulse5;
                    njAddVector(&move->Velo, &bounceOtherX);
                }
            }
        } else if (axisDot2 > adv2WallContactAxisDotThreshold) {
            plane.px = hit->onpos;
            plane.py = position.y;
            plane.pz = position.z;
            plane.vx = hit->normal.x;
            plane.vy = hit->normal.y;
            plane.vz = hit->normal.z;
            penetration4 = sideRadius + njDistanceP2PL(&position, &plane, &closestOppositeX);
            if (penetration4 < chaoMoveMaxOppositeWallPenetration) {
                pushOppositeX.x = hit->normal.x;
                pushOppositeX.y = adv2_move_float_zero;
                pushOppositeX.z = hit->normal.z;
                pushOppositeX.x = pushOppositeX.x * (chaoMoveWallDepenetrationFactor * penetration4);
                pushOppositeX.y *= (chaoMoveWallDepenetrationFactor * penetration4);
                pushOppositeX.z *= (chaoMoveWallDepenetrationFactor * penetration4);
                njAddVector(&state->pos, &pushOppositeX);
                move->Flag |= MOVE_FLAG_WALL;
                if (njInnerProduct(&hit->normal, &forward) < chaoMoveFrontWallNormalDotThreshold) {
                    move->FrontWall = plane;
                    move->Flag |= MOVE_FLAG_FRONTWALL;
                }
                if (njInnerProduct(&move->Velo, &hit->normal) < adv2_move_float_zero) {
                    bounceOppositeX = hit->normal;
                    if (adv2_move_float_zero == njUnitVector(&bounceOppositeX)) {
                        bounceOppositeX.x = adv2_move_float_one;
                        bounceOppositeX.y = adv2_move_float_zero;
                        bounceOppositeX.z = adv2_move_float_zero;
                    }
                    impulse6 = move->BoundSide * (chaoMoveWallVelocityReflectionFactor * njInnerProduct(&move->Velo, &bounceOppositeX));
                    bounceOppositeX.x *= impulse6;
                    bounceOppositeX.y *= impulse6;
                    bounceOppositeX.z *= impulse6;
                    njAddVector(&move->Velo, &bounceOppositeX);
                }
            }
        }
    }
    if ((s32)shadow->hit[4].findflag != 0) {
        hit = &shadow->hit[4];
        axisZLower = axes[2];
        axisDot3 = njInnerProduct(&axisZLower, &hit->normal);
        if (axisDot3 < chaoMoveWallNormalLowerDotThreshold) {
            plane.px = position.x;
            plane.py = position.y;
            plane.pz = hit->onpos;
            plane.vx = hit->normal.x;
            plane.vy = hit->normal.y;
            plane.vz = hit->normal.z;
            penetration5 = sideRadius - njDistanceP2PL(&position, &plane, &closestXLower);
            if (penetration5 > adv2_move_float_zero) {
                pushXLower.x = hit->normal.x;
                pushXLower.y = adv2_move_float_zero;
                pushXLower.z = hit->normal.z;
                pushXLower.x = pushXLower.x * (chaoMoveWallDepenetrationFactor * penetration5);
                pushXLower.y *= (chaoMoveWallDepenetrationFactor * penetration5);
                pushXLower.z *= (chaoMoveWallDepenetrationFactor * penetration5);
                njAddVector(&state->pos, &pushXLower);
                move->Flag |= MOVE_FLAG_WALL;
                if (njInnerProduct(&hit->normal, &forward) < chaoMoveFrontWallNormalDotThreshold) {
                    move->FrontWall = plane;
                    move->Flag |= MOVE_FLAG_FRONTWALL;
                }
                if (njInnerProduct(&move->Velo, &hit->normal) < adv2_move_float_zero) {
                    bounceXLower = hit->normal;
                    if (adv2_move_float_zero == njUnitVector(&bounceXLower)) {
                        bounceXLower.x = adv2_move_float_one;
                        bounceXLower.y = adv2_move_float_zero;
                        bounceXLower.z = adv2_move_float_zero;
                    }
                    impulse8 = move->BoundSide * (chaoMoveWallVelocityReflectionFactor * njInnerProduct(&move->Velo, &bounceXLower));
                    bounceXLower.x *= impulse8;
                    bounceXLower.y *= impulse8;
                    bounceXLower.z *= impulse8;
                    njAddVector(&move->Velo, &bounceXLower);
                }
            }
        } else if (axisDot3 > adv2WallContactAxisDotThreshold) {
            plane.px = position.x;
            plane.py = position.y;
            plane.pz = hit->onpos;
            plane.vx = hit->normal.x;
            plane.vy = hit->normal.y;
            plane.vz = hit->normal.z;
            penetration6 = sideRadius + njDistanceP2PL(&position, &plane, &closestXUpper);
            if (penetration6 < chaoMoveMaxOppositeWallPenetration) {
                pushXUpper.x = hit->normal.x;
                pushXUpper.y = adv2_move_float_zero;
                pushXUpper.z = hit->normal.z;
                pushXUpper.x = pushXUpper.x * (chaoMoveWallDepenetrationFactor * penetration6);
                pushXUpper.y *= (chaoMoveWallDepenetrationFactor * penetration6);
                pushXUpper.z *= (chaoMoveWallDepenetrationFactor * penetration6);
                njAddVector(&state->pos, &pushXUpper);
                move->Flag |= MOVE_FLAG_WALL;
                if (njInnerProduct(&hit->normal, &forward) < chaoMoveFrontWallNormalDotThreshold) {
                    move->FrontWall = plane;
                    move->Flag |= MOVE_FLAG_FRONTWALL;
                }
                if (njInnerProduct(&move->Velo, &hit->normal) < adv2_move_float_zero) {
                    bounceXUpper = hit->normal;
                    if (adv2_move_float_zero == njUnitVector(&bounceXUpper)) {
                        bounceXUpper.x = adv2_move_float_one;
                        bounceXUpper.y = adv2_move_float_zero;
                        bounceXUpper.z = adv2_move_float_zero;
                    }
                    impulse9 = move->BoundSide * (chaoMoveWallVelocityReflectionFactor * njInnerProduct(&move->Velo, &bounceXUpper));
                    bounceXUpper.x *= impulse9;
                    bounceXUpper.y *= impulse9;
                    bounceXUpper.z *= impulse9;
                    njAddVector(&move->Velo, &bounceXUpper);
                }
            }
        }
    }
    if ((s32)shadow->hit[5].findflag != 0) {
        hit = &shadow->hit[5];
        axisZUpper = axes[3];
        axisDot4 = njInnerProduct(&axisZUpper, &hit->normal);
        if (axisDot4 < chaoMoveWallNormalLowerDotThreshold) {
            plane.px = position.x;
            plane.py = position.y;
            plane.pz = hit->onpos;
            plane.vx = hit->normal.x;
            plane.vy = hit->normal.y;
            plane.vz = hit->normal.z;
            penetration7 = sideRadius - njDistanceP2PL(&position, &plane, &closestZLower);
            if (penetration7 > adv2_move_float_zero) {
                pushZLower.x = hit->normal.x;
                pushZLower.y = adv2_move_float_zero;
                pushZLower.z = hit->normal.z;
                pushZLower.x = pushZLower.x * (chaoMoveWallDepenetrationFactor * penetration7);
                pushZLower.y *= (chaoMoveWallDepenetrationFactor * penetration7);
                pushZLower.z *= (chaoMoveWallDepenetrationFactor * penetration7);
                njAddVector(&state->pos, &pushZLower);
                move->Flag |= MOVE_FLAG_WALL;
                if (njInnerProduct(&hit->normal, &forward) < chaoMoveFrontWallNormalDotThreshold) {
                    move->FrontWall = plane;
                    move->Flag |= MOVE_FLAG_FRONTWALL;
                }
                if (njInnerProduct(&move->Velo, &hit->normal) < adv2_move_float_zero) {
                    bounceZLower = hit->normal;
                    if (adv2_move_float_zero == njUnitVector(&bounceZLower)) {
                        bounceZLower.x = adv2_move_float_one;
                        bounceZLower.y = adv2_move_float_zero;
                        bounceZLower.z = adv2_move_float_zero;
                    }
                    impulse11 = move->BoundSide * (chaoMoveWallVelocityReflectionFactor * njInnerProduct(&move->Velo, &bounceZLower));
                    bounceZLower.x *= impulse11;
                    bounceZLower.y *= impulse11;
                    bounceZLower.z *= impulse11;
                    njAddVector(&move->Velo, &bounceZLower);
                }
            }
        } else if (axisDot4 > adv2WallContactAxisDotThreshold) {
            plane.px = position.x;
            plane.py = position.y;
            plane.pz = hit->onpos;
            plane.vx = hit->normal.x;
            plane.vy = hit->normal.y;
            plane.vz = hit->normal.z;
            penetration8 = sideRadius + njDistanceP2PL(&position, &plane, &closestZUpper);
            if (penetration8 < chaoMoveMaxOppositeWallPenetration) {
                pushZUpper.x = hit->normal.x;
                pushZUpper.y = adv2_move_float_zero;
                pushZUpper.z = hit->normal.z;
                pushZUpper.x = pushZUpper.x * (chaoMoveWallDepenetrationFactor * penetration8);
                pushZUpper.y *= (chaoMoveWallDepenetrationFactor * penetration8);
                pushZUpper.z *= (chaoMoveWallDepenetrationFactor * penetration8);
                njAddVector(&state->pos, &pushZUpper);
                move->Flag |= MOVE_FLAG_WALL;
                if (njInnerProduct(&hit->normal, &forward) < chaoMoveFrontWallNormalDotThreshold) {
                    move->FrontWall = plane;
                    move->Flag |= MOVE_FLAG_FRONTWALL;
                }
                if (njInnerProduct(&move->Velo, &hit->normal) < adv2_move_float_zero) {
                    bounceZUpper = hit->normal;
                    if (adv2_move_float_zero == njUnitVector(&bounceZUpper)) {
                        bounceZUpper.x = adv2_move_float_one;
                        bounceZUpper.y = adv2_move_float_zero;
                        bounceZUpper.z = adv2_move_float_zero;
                    }
                    impulse12 = move->BoundSide * (chaoMoveWallVelocityReflectionFactor * njInnerProduct(&move->Velo, &bounceZUpper));
                    bounceZUpper.x *= impulse12;
                    bounceZUpper.y *= impulse12;
                    bounceZUpper.z *= impulse12;
                    njAddVector(&move->Velo, &bounceZUpper);
                }
            }
        }
    }
}

/* Native vertical reflection rounds one single FNMSUB. */
void MOV_ResolveFloorContact(task *tp) {
    f32 reflectionFactor;
    f32 doubledVelocity;
    NJS_POINT3 response;
    MOVE_WORK *move;
    const xssunit *floorHit;
    f32 bottomY;
    f32 impulse;
    f32 floorY;
    f32 speedY;
    f32 *velocityY;
    taskwk *state;

    move = GET_MOVE_WORK(tp);
    state = tp->twp;
    floorHit = &move->Shadow.hit[2];
    floorY = floorHit->onpos;
    bottomY = move->Bottom + (state->pos.y + move->Offset.y);
    move->Flag &= ~MOVE_FLAG_FLOOR;
    if (bottomY < floorY) {
        state->pos.y += floorY - bottomY;
        if (!(move->Flag & MOVE_NORMAL_RESPONSE) || (floorHit->normal.y > chaoMoveFloorNormalYThreshold)) {
            velocityY = &move->Velo.y;
            reflectionFactor = mov_resolve_floor_contact_float_two;
            speedY = *velocityY;
            doubledVelocity = reflectionFactor * speedY;
            *velocityY = speedY - doubledVelocity * move->BoundFloor;
        } else {
            response = floorHit->normal;
            impulse = move->BoundFloor * (chaoMoveWallVelocityReflectionFactor * njInnerProduct(&move->Velo, &response));
            response.x = response.x * impulse;
            response.y *= impulse;
            response.z *= impulse;
            njAddVector(&move->Velo, &response);
        }
        if (!(move->Flag & MOVE_NORMAL_RESPONSE)) {
            move->Velo.x *= move->BoundFriction;
            move->Velo.z *= move->BoundFriction;
        }
        move->Flag &= ~MOVE_NORMAL_RESPONSE;
        state->flag = (s16)state->flag | 1;
        move->Flag |= MOVE_FLAG_FLOOR;
    }
}


s32 MOV_TurnToPlayer2(task *tp, s32 turnSpeed, int playerNumber) {
    taskwk *state;
    MOVE_WORK *move;
    const NJS_POINT3 *target;
    NJS_VECTOR displacement;
    const NJS_POINT3 *position;

    state = tp->twp;
    move = GET_MOVE_WORK(tp);
    target = &playertwp[playerNumber]->pos;
    position = &state->pos;
    displacement.x = target->x - position->x;
    displacement.y = target->y - position->y;
    displacement.z = target->z - position->z;
    move->AimAng.y = (s32)(chaoMoveRadiansToAngle * atan2f(displacement.x, displacement.z));
    state->ang.y = AdjustAngle(state->ang.y, move->AimAng.y, turnSpeed);
    return DiffAngle(move->AimAng.y, state->ang.y);
}

s32 MOV_TurnToPlayer(task *tp, s32 playerNumber) {
    taskwk *state;
    MOVE_WORK *move;
    const NJS_POINT3 *target;
    NJS_VECTOR displacement;

    state = tp->twp;
    move = GET_MOVE_WORK(tp);
    target = &playertwp[playerNumber]->pos;
    displacement.x = target->x - state->pos.x;
    displacement.y = target->y - state->pos.y;
    displacement.z = target->z - state->pos.z;
    move->AimAng.y = (s32)(chaoMoveRadiansToAngle * atan2f(displacement.x, displacement.z));
    state->ang.y = AdjustAngle(state->ang.y, move->AimAng.y, move->RotSpd.y);
    return DiffAngle(move->AimAng.y, state->ang.y);
}

s32 MOV_CalcPlayerAngle(task *tp, int playerNumber) {
    const NJS_POINT3 *target;
    NJS_VECTOR displacement;
    taskwk *state;

    state = tp->twp;
    target = &playertwp[playerNumber]->pos;
    displacement.x = target->x - state->pos.x;
    displacement.y = target->y - state->pos.y;
    displacement.z = target->z - state->pos.z;
    return (s32)(chaoMoveRadiansToAngle * atan2f(displacement.x, displacement.z));
}

f32 MOV_Dist2FromPlayer(task *tp, s32 playerNumber) {
    const NJS_POINT3 *target;
    f32 squaredX;
    f32 squaredY;
    f32 squaredZ;
    f32 dz;
    f32 dy;
    f32 dx;
    const NJS_POINT3 *position;

    position = &tp->twp->pos;
    target = &playertwp[playerNumber]->pos;
    dx = target->x - position->x;
    dz = target->z - position->z;
    dy = target->y - position->y;
    squaredX = dx * dx;
    squaredY = dy * dy;
    squaredZ = dz * dz;
    return squaredZ + (squaredX + squaredY);
}

/* Native uses three double FNMSUB Newton refinements. */
f32 sqrtf(f32 x)
{
    volatile f32 result;
    if (x > adv2_move_float_zero) {
        f64 estimate = __frsqrte((f64)x);
        estimate = adv2_move_double_half * estimate * (chaoMoveInvSqrtNewtonThree - estimate * estimate * x);
        estimate = adv2_move_double_half * estimate * (chaoMoveInvSqrtNewtonThree - estimate * estimate * x);
        estimate = adv2_move_double_half * estimate * (chaoMoveInvSqrtNewtonThree - estimate * estimate * x);
        result = (f32)(x * estimate);
        return result;
    }
    return x;
}

s32 MOV_TurnToAimPos(task *tp, s32 turnSpeed) {
    taskwk *state;
    MOVE_WORK *move;
    NJS_VECTOR displacement;
    f64 heading;

    state = tp->twp;
    move = GET_MOVE_WORK(tp);
    displacement.x = move->AimPos.x - state->pos.x;
    displacement.y = move->AimPos.y - state->pos.y;
    displacement.z = move->AimPos.z - state->pos.z;
    heading = chaoMoveRadiansToAngle * atan2f(displacement.x, displacement.z);
    move->AimAng.y = (s32)heading;
    state->ang.y = AdjustAngle(state->ang.y, move->AimAng.y, turnSpeed);
    return DiffAngle(move->AimAng.y, state->ang.y);
}

s32 MOV_GetAngleToAimPos(task *tp) {
    const NJS_POINT3 *position;
    const NJS_POINT3 *target;
    NJS_POINT2 displacement;

    position = &tp->twp->pos;
    target = &GET_MOVE_WORK(tp)->AimPos;
    displacement.x = target->x - position->x;
    displacement.y = target->z - position->z;
    return (s32)(chaoMoveRadiansToAngle * atan2f(displacement.x, displacement.y));
}

f32 MOV_GetDistSquaredToAimPos(task *tp) {
    const NJS_POINT3 *target;
    f32 squaredX;
    f32 squaredY;
    f32 squaredZ;
    f32 dz;
    f32 dy;
    f32 dx;
    const NJS_POINT3 *position;

    position = &tp->twp->pos;
    target = &GET_MOVE_WORK(tp)->AimPos;
    dx = target->x - position->x;
    dy = target->y - position->y;
    dz = target->z - position->z;
    squaredX = dx * dx;
    squaredY = dy * dy;
    squaredZ = dz * dz;
    return squaredZ + (squaredX + squaredY);
}

f32 MOV_GetDistToAimPos(task *tp) {
    f32 squared;
    f32 squaredX;
    f32 squaredY;
    const NJS_POINT3 *target;
    f32 dz;
    f32 dy;
    f32 dx;
    const NJS_POINT3 *position;

    position = &tp->twp->pos;
    target = &GET_MOVE_WORK(tp)->AimPos;
    dx = target->x - position->x;
    dy = target->y - position->y;
    dz = target->z - position->z;
    squaredX = dx * dx;
    squaredY = dy * dy;
    dz *= dz;
    squared = dz + (squaredX + squaredY);
    return sqrtf(squared);
}

void MOV_SetAimPos(task *tp, const NJS_POINT3 *aimPos) {
    MOVE_WORK *move;

    move = GET_MOVE_WORK(tp);
    move->AimPos = *aimPos;
}

void MOV_PreservePreviousPosition(task *tp) {
    MOVE_WORK *move;
    taskwk *twp;

    twp = tp->twp;
    move = GET_MOVE_WORK(tp);
    move->PrePos = twp->pos;
}

void MOV_SetWorkValue(task *tp, s32 value) {
    GET_MOVE_WORK(tp)->held_rotation = value;
}

void MOV_SetGravity(task *tp, f32 gravity) {
    GET_MOVE_WORK(tp)->Gravity = gravity;
}

void MOV_ClearAcc(task *tp) {
    NJS_VECTOR *acceleration = &GET_MOVE_WORK(tp)->Acc;

    acceleration->x = adv2_move_float_zero;
    acceleration->y = adv2_move_float_zero;
    acceleration->z = adv2_move_float_zero;
}

void MOV_ClearVelo(task *tp) {
    MOVE_WORK *move;

    move = GET_MOVE_WORK(tp);
    move->Velo.x = adv2_move_float_zero;
    move->Velo.y = adv2_move_float_zero;
    move->Velo.z = adv2_move_float_zero;
}

void MOV_SetVelo(task *tp, const NJS_POINT3 *velo) {
    GET_MOVE_WORK(tp)->Velo = *velo;
}

void MOV_Control(task *tp)
{
    f32 gravity;
    MOVE_WORK *move;
    NJS_POINT3 *position;
    NJS_VECTOR *acceleration;
    u16 flags;

    move = GET_MOVE_WORK(tp);
    acceleration = &move->Acc;
    gravity = move->Gravity;
    position = &tp->twp->pos;
    acceleration->y += gravity;
    move->Velo.x += acceleration->x;
    move->Velo.y += acceleration->y;
    move->Velo.z += acceleration->z;
    acceleration->x = adv2_move_float_zero;
    acceleration->y = adv2_move_float_zero;
    acceleration->z = adv2_move_float_zero;
    flags = move->Flag;
    if (flags & MOVE_REST_TEST) {
        if (flags & MOVE_FLAG_STOP) {
            if (CCL_IsPushed(tp) != 0 || njScalor(&move->Velo) > chaoMoveRestSpeedThreshold)
                move->Flag &= ~MOVE_FLAG_STOP;
            else
                return;
        } else if ((flags & MOVE_FLAG_FLOOR) && !(flags & MOVE_FLAG_WALL)) {
            NJS_VECTOR horizontalVelocity = move->Velo;
            horizontalVelocity.y = adv2_move_float_zero;
            if (njScalor(&horizontalVelocity) < chaoMoveRestSpeedThreshold) {
                move->Velo.x = adv2_move_float_zero;
                move->Velo.y = adv2_move_float_zero;
                move->Velo.z = adv2_move_float_zero;
                move->Flag |= MOVE_FLAG_STOP;
                return;
            }
        }
    }
    position->x += move->Velo.x;
    position->y += move->Velo.y;
    position->z += move->Velo.z;
}

MOVE_WORK *MOV_Init(task *tp) {
    MOVE_WORK *move;

    move = syCalloc(sizeof(MOVE_WORK), 1U);
    tp->mwp = (motionwk *)move;
    move->RotSpd.y = 0x100;
    move->Top = chaoMoveDefaultTopAndCenterOffsetY;
    move->Side = chaoMoveDefaultSideExtent;
    move->Bottom = chaoMoveDefaultBottomExtent;
    move->CliffHeight = chaoMoveDefaultCliffHeight;
    move->BoundSide = chaoMoveDefaultSideBounceAndFriction;
    move->BoundFloor = chaoMoveDefaultFloorBounce;
    move->BoundCeiling = adv2WallContactAxisDotThreshold;
    move->BoundFriction = chaoMoveDefaultSideBounceAndFriction;
    move->Offset.y = chaoMoveDefaultTopAndCenterOffsetY;
    return move;
}

const f32 chaoMoveLowerHitPositionSentinel =
ASSET_chaoMoveLowerHitPositionSentinel
;
const f32 chaoMoveUpperHitPositionSentinel =
ASSET_chaoMoveUpperHitPositionSentinel
;
const f32 chaoMoveNoWaterHeight =
ASSET_chaoMoveNoWaterHeight
;
const f32 adv2_move_float_one =
ASSET_adv2_move_float_one
;
const f32 adv2_move_float_zero =
ASSET_adv2_move_float_zero
;
const f32 chaoMoveWallNormalLowerDotThreshold =
ASSET_chaoMoveWallNormalLowerDotThreshold
;
const f32 chaoMoveWallDepenetrationFactor =
ASSET_chaoMoveWallDepenetrationFactor
;
const f32 chaoMoveFrontWallNormalDotThreshold =
ASSET_chaoMoveFrontWallNormalDotThreshold
;
const f32 chaoMoveWallVelocityReflectionFactor =
ASSET_chaoMoveWallVelocityReflectionFactor
;
const f32 adv2WallContactAxisDotThreshold =
ASSET_adv2WallContactAxisDotThreshold
;
const f32 chaoMoveMaxOppositeWallPenetration =
ASSET_chaoMoveMaxOppositeWallPenetration
;
const f32 chaoMoveFloorNormalYThreshold =
ASSET_chaoMoveFloorNormalYThreshold
;
const f32 mov_resolve_floor_contact_float_two =
ASSET_mov_resolve_floor_contact_float_two
;
const f64 chaoMoveRadiansToAngle =
ASSET_chaoMoveRadiansToAngle
;
const f64 adv2_move_double_half =
ASSET_adv2_move_double_half
;
const f64 chaoMoveInvSqrtNewtonThree =
ASSET_chaoMoveInvSqrtNewtonThree
;
const f32 chaoMoveRestSpeedThreshold =
ASSET_chaoMoveRestSpeedThreshold
;
const f32 chaoMoveDefaultTopAndCenterOffsetY =
ASSET_chaoMoveDefaultTopAndCenterOffsetY
;
const f32 chaoMoveDefaultSideExtent =
ASSET_chaoMoveDefaultSideExtent
;
const f32 chaoMoveDefaultBottomExtent =
ASSET_chaoMoveDefaultBottomExtent
;
const f32 chaoMoveDefaultCliffHeight =
ASSET_chaoMoveDefaultCliffHeight
;
const f32 chaoMoveDefaultSideBounceAndFriction =
ASSET_chaoMoveDefaultSideBounceAndFriction
;
const f32 chaoMoveDefaultFloorBounce =
ASSET_chaoMoveDefaultFloorBounce
;

const NJS_VECTOR movableWallContactAxes[4] = {
ASSET_movableWallContactAxes
};
