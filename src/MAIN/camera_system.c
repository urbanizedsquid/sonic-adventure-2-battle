/** Runs camera modes and shoulder-button overrides, and keeps the view outside stage-authored collision volumes. */
#include "assets/main/camera_system.inc"
#include <samt/core.h>

#include <fabsf.h>
#include <MAIN/camera_system_local.h>
f64 __fnmsub(f64, f64, f64);
/** Runs the active camera callback and manages follow recovery, split-screen FOV, and shoulder overrides. */
void ExecPlayerCameraMode(s32 player)
{
    s32 mode = GetCameraTaskMode(player, GetActiveCameraTaskLevel(player));
    OBJ_CAMERAPARAM *camera;

    switch (mode) {
    case 3:
    case 7:
    case 8:
    case 13:
        if (GetStageNum() < 60 &&
            ((s32)pds_peripheral_table[player].l - 30) <= 0 &&
            ((s32)pds_peripheral_table[player].r - 30) <= 0 &&
            UpdateCameraHistoryAndTestBounds(player) != 0) {
            PushCameraTaskMode(player, 22);
            SetCameraAdjustMode(player, GetActiveCameraTaskLevel(player), 0);
        }
        break;
    }

    camera = &camera_system_work[player].Camera[GetActiveCameraTaskLevel(player)];
    if (camera->fn != NULL) {
        camera->fn(&camera_system_work[player], camera);
        ++camera->timer;
        if ((s8)sa2GameState.missionAndAttackBytes[3] == 0 && activeCameraViewCount == 2 &&
            (s8)sa2GameState.missionAndAttackBytes[11] == 0) {
            SetCameraFovTarget( player, (Angle)(2.0f * (f32)(s32)(
                (65536.0 / (2.0 * NJD_PI)) *
                                          atanf(tanf(NJM_ANG_RAD(0x31C7 / 2)) / 2.0f))), -1);
        } else if (GetCameraTaskMode(player, GetActiveCameraTaskLevel(player)) != 9) {
            SetCameraFovTarget(player, 0x31C7, -1);
        }
    }
    UpdateShoulderCameraMode(CurrentCameraNumber);
}


void ClearCameraSystemWork(void)
{
    u8 *bytes = (u8 *)camera_system_work;
    u32 remaining = sizeof(camera_system_work);
    while (remaining) {
        --remaining;
        *bytes++ = 0;
    }
}

/** Enables the shoulder camera while the player is stationary and removes it once play resumes. */
void UpdateShoulderCameraMode(s32 player)
{
    if (camera_system_work[player].lr_flag) {
        if (!camera_system_work[player].stop_flag) {
            ClearCameraTaskLevel(player, GetActiveCameraTaskLevel(player));
            SetCameraAdjustMode(player, GetActiveCameraTaskLevel(player), 8);
            camera_system_work[player].lr_flag = 0;
        }
    } else if (currentCameraControlWork.timer && IsPlayerPadReadEnabled(player) &&
               cameraFrameCounter > 300 && camera_system_work[player].stop_flag == 1 &&
               ((s32)pds_peripheral_table[player].l - 30 > 0 || (s32)pds_peripheral_table[player].r - 30 > 0)) {
        PushCameraTaskMode(player, 3);
        SetCameraAdjustMode(player, GetActiveCameraTaskLevel(player), 8);
        camera_system_work[player].lr_flag = 1;
    }
}


void DisableCameraCollisionVolume(void *volume)
{
    if (volume) ((OBJ_CAMERAENTRY *)volume)->mode = 0;
}

/** Registers a stage collision volume and returns the entry so the caller can disable it later. */
void *CreateCameraCollisionVolume(Stg37CameraCollisionSpec *spec)
{
    cameraEntryScratch.entry.mode = 17;
    cameraEntryScratch.entry.adjust = 0;
    cameraEntryScratch.entry.priority = 1;
    cameraEntryScratch.entry.coltype = spec->type;
    cameraEntryScratch.entry.colpos = spec->position;
    cameraEntryScratch.entry.colang = spec->angle;
    cameraEntryScratch.entry.colscl = spec->scale;
    if (AllocateCameraPoolEntry(0)) return lastAllocatedCameraEntry;
    return 0;
}

/** Tries the current camera angle and advances the search cursor if terrain blocks that candidate. */
s32 FindUnobstructedCameraPosition(s32 player, CameraProbeState *state, NJS_POINT3 *output)
{
    CameraCollisionQuery *query = &camera_collision_query;
    NJS_POINT3 proposed;
    NJS_VECTOR offset;
    NJS_ANGLE3 searchAngles;
    NJS_ANGLE3 heading;
    NJS_VECTOR clearance;
    taskwk *current;
    searchAngles.x = state->pitch + main_angle_pair_table[state->index].first;
    searchAngles.y = state->yaw + main_angle_pair_table[state->index].second;
    /* Direction helper reads only X/Y; Original does not initialize Z here. */
    look_vector_xy(&searchAngles, &offset);
    offset.x *= state->radius;
    offset.y *= state->radius;
    offset.z *= state->radius;
    vector_add(&playertwp[player]->pos, &offset, &proposed);
    current = playertwp[player];
    query->pos_curr = current->pos;
    query->pos_curr.y += playerpwp[player]->p.eyes_height;
    query->pos_next = proposed;
    heading = current->ang;
    heading.x = 0;
    heading.z = 0;
    turn_x_axis(&heading, &clearance);
    njUnitVector(&clearance);
    clearance.y = camera_probe_maximum_distance;
    vector_subtract(&query->pos_curr, &clearance, &query->pos_curr);
    query->dist_max = camera_probe_maximum_distance;
    query->attrmask = 0x2002;
    if (TraceCameraAndGetDisplacement(query) == 0) {
        *output = proposed;
        return 1;
    }
    state->index++;
    if (state->index >= 60) {
        state->index = 0;
    }
    return 0;
}

/** Tests whether terrain obstructs the path from the player's eye position to the supplied point. */
s32 CheckCameraLineFromPlayer(s32 player, NJS_POINT3 *position)
{
    NJS_VECTOR clearance;
    NJS_ANGLE3 heading;
    CameraCollisionQuery *query = &camera_collision_query;
    NJS_ANGLE3 *rotation = &heading;
    taskwk *current = playertwp[player];

    query->pos_curr = current->pos;
    query->pos_curr.y += playerpwp[player]->p.eyes_height;
    query->pos_next = *position;
    *rotation = current->ang;
    rotation->x = 0;
    rotation->z = 0;
    turn_x_axis(rotation, &clearance);
    njUnitVector(&clearance);
    clearance.y = camera_probe_maximum_distance;
    vector_subtract(&query->pos_curr, &clearance, &query->pos_curr);
    query->dist_max = camera_probe_maximum_distance;
    query->attrmask = 0x2002;
    return TraceCameraAndGetDisplacement(query);
}


void GetPlayerCameraEyePosition(s32 player, NJS_POINT3 *position)
{
    *position = playertwp[player]->pos;
    position->y += playerpwp[player]->p.eyes_height;
}


static inline f32 CameraSquareRoot(f32 square)
{
    /* The SDK sqrtf rounds its positive result through single-precision memory. */
    if (square > cameraIntersectionZero) {
        f64 guess = __frsqrte((f64)square);
        volatile f32 rounded;
        guess = intersect_camera_line_sphere_double_half * guess * __fnmsub((f64)square, guess * guess, cameraReciprocalSqrtCorrection);
        guess = intersect_camera_line_sphere_double_half * guess * __fnmsub((f64)square, guess * guess, cameraReciprocalSqrtCorrection);
        guess = intersect_camera_line_sphere_double_half * guess * __fnmsub((f64)square, guess * guess, cameraReciprocalSqrtCorrection);
        rounded = (f32)((f64)square * guess);
        return rounded;
    }
    return square;
}

static inline f32 CameraSphereDepth(f32 radiusSquared, const NJS_POINT3 *point)
{
    return CameraSquareRoot((radiusSquared - point->x * point->x) - point->y * point->y);
}

void IntersectCameraLineSphere(NJS_VECTOR *point, const NJS_LINE *line, NJS_VECTOR *intersection, f32 radiusSquared)
{
    f32 farMagnitude;
    f32 nearMagnitude;
    f32 nearDepth;
    f32 farDepth;
    f32 depth;
    NJS_VECTOR localPoint;
    s32 pitch;
    s32 yaw;

    CalcVectorAnglesYX(line->vx, line->vy, line->vz, &pitch, &yaw);
    njPushMatrixEx();
    njUnitMatrix(NULL);
    njRotateX(NULL, -pitch);
    njRotateY(NULL, -yaw);
    njTranslate(NULL, -line->px, -line->py, -line->pz);
    njCalcPoint(NULL, point, &localPoint);
    njInvertMatrix(NULL);
    depth = CameraSphereDepth(radiusSquared, &localPoint);
    nearDepth = localPoint.z - depth;
    farDepth = localPoint.z + depth;
    nearMagnitude = fabsf(nearDepth);
    farMagnitude = fabsf(farDepth);
    if (farMagnitude >= nearMagnitude) {
        intersection->z = nearDepth;
    } else {
        intersection->z = farDepth;
    }
    intersection->x = cameraIntersectionZero;
    intersection->y = cameraIntersectionZero;
    njCalcPoint(NULL, intersection, intersection);
    njPopMatrixEx();
}

/** Pushes the camera out of active collision volumes and checks regions that limit manual orbit. */
s32 CollectCameraCollisionVolumes(s32 group, s32 player)
{
    s32 positionShape;
    CameraCollisionTest volume;
    NJS_VECTOR normal;
    NJS_VECTOR localPosition;
    NJS_VECTOR depth;
    CameraSphere sphere;
    NJS_LINE targetRay;
    NJS_VECTOR localCamera;
    NJS_VECTOR localTarget;
    s32 nearestAxis;
    s32 targetShape;
    NJS_VECTOR axisMagnitude;
    NJS_PLANE face[3];
    NJS_POINT3 hits[3];
    NJS_LINE line;
    CameraSystemWork *cameraWork;
    f32 targetX;
    f32 yFaceX;
    f32 zFaceX;
    f32 one;
    f32 zero;
    s32 mode;
    s32 cameraShape;
    s32 haveHit;
    s32 collisionCount;
    OBJ_CAMERAENTRY *entry;
    OBJ_CAMERAENTRY *const *entryRange = &cameraEntryPoolBounds.boundary[group];

    collisionCount = 0;
    zero = cameraIntersectionZero;
    one = collect_camera_collision_volumes_float_one;
    entry = *entryRange;
    while (entry < entryRange[1]) {
        mode = entry->mode;
        if (mode == CAMMD_COLLISION) {
            positionShape = entry->coltype;
            switch (positionShape) {
            case CAMCOL_PLANE:
                break;
            case CAMCOL_SPHERE:
                volume.center = &entry->colpos;
                volume.scale = &entry->colscl;
                volume.point = &currentCameraControlWork.pos;
                if (TestCameraSphereRegion(&volume) != 0) {
                    normal.x = currentCameraControlWork.pos.x - volume.center->x;
                    normal.y = currentCameraControlWork.pos.y - volume.center->y;
                    normal.z = currentCameraControlWork.pos.z - volume.center->z;
                    njUnitVector(&normal);
                    {
                        const NJS_VECTOR *scale = volume.scale;
                        const NJS_POINT3 *center = volume.center;

                        ++collisionCount;
                        currentCameraControlWork.pos.x = __fmadds(normal.x, scale->x, center->x);
                        currentCameraControlWork.pos.y = __fmadds(normal.y, scale->x, center->y);
                        currentCameraControlWork.pos.z = __fmadds(normal.z, scale->x, center->z);
                    }
                }
                break;
            case CAMCOL_BLOCK:
                njPushMatrixEx();
                njUnitMatrix(NULL);
                njTranslateV(NULL, &entry->colpos);
                njRotateZ(NULL, entry->colang.z);
                njRotateX(NULL, entry->colang.x);
                njRotateY(NULL, entry->colang.y);
                njInvertMatrix(NULL);
                njCalcPoint(NULL, &currentCameraControlWork.pos, &localPosition);
                axisMagnitude.x = fabsf(localPosition.x);
                if (axisMagnitude.x > entry->colscl.x) {
                    njPopMatrixEx();
                } else {
                    axisMagnitude.y = fabsf(localPosition.y);
                    if (axisMagnitude.y > entry->colscl.y) {
                        njPopMatrixEx();
                    } else {
                        axisMagnitude.z = fabsf(localPosition.z);
                        if (axisMagnitude.z > entry->colscl.z) {
                            njPopMatrixEx();
                        } else {
                            depth.x = entry->colscl.x - axisMagnitude.x;
                            nearestAxis = 0;
                            depth.y = entry->colscl.y - axisMagnitude.y;
                            depth.z = entry->colscl.z - axisMagnitude.z;
                            if (depth.y < depth.x) {
                                nearestAxis = 1;
                                if (depth.z < depth.y) {
                                    nearestAxis = 2;
                                }
                            } else if (depth.z < depth.x) {
                                nearestAxis = 2;
                            }
                            switch (nearestAxis) {
                            case 0:
                                if (localPosition.x > zero) {
                                    localPosition.x = entry->colscl.x;
                                } else {
                                    localPosition.x = -entry->colscl.x;
                                }
                                break;
                            case 1:
                                if (localPosition.y > zero) {
                                    localPosition.y = entry->colscl.y;
                                } else {
                                    localPosition.y = -entry->colscl.y;
                                }
                                break;
                            case 2:
                                if (localPosition.z > zero) {
                                    localPosition.z = entry->colscl.z;
                                } else {
                                    localPosition.z = -entry->colscl.z;
                                }
                                break;
                            }
                            njInvertMatrix(NULL);
                            njCalcPoint(NULL, &localPosition, &currentCameraControlWork.pos);
                            njPopMatrixEx();
                            collisionCount += 1;
                        }
                    }
                }
                break;
            }
        } else if (mode == CAMMD_COLLI_LR) {
            targetShape = entry->coltype;
            switch (targetShape) {
            case CAMCOL_PLANE:
                break;
            case CAMCOL_SPHERE:
                volume.center = &entry->colpos;
                volume.scale = &entry->colscl;
                volume.point = &currentCameraControlWork.tgt;
                if (TestCameraSphereRegion(&volume) != 0) {
                    manualCameraOrbitDisabled[player] = 1;
                }
                break;
            case CAMCOL_BLOCK:
                volume.center = &entry->colpos;
                volume.angle = &entry->colang;
                volume.scale = &entry->colscl;
                volume.point = &currentCameraControlWork.tgt;
                if (point_in_box(&volume) != 0) {
                    manualCameraOrbitDisabled[player] = 1;
                }
                break;
            }
            cameraWork = &camera_system_work[CurrentCameraNumber];
            if (cameraWork->lr_flag == 0) {
                if (!(pds_peripheral_table[CurrentCameraNumber].on & 0x30000) || cameraWork->stop_flag == 0) {
                    ++entry;
                    continue;
                }

                cameraShape = entry->coltype;
                switch (cameraShape) {
                case CAMCOL_PLANE:
                    break;
                case CAMCOL_SPHERE:
                    volume.center = &entry->colpos;
                    volume.scale = &entry->colscl;
                    volume.point = &currentCameraControlWork.pos;
                    if (TestCameraSphereRegion(&volume) != 0) {
                        sphere.center = entry->colpos;
                        sphere.radius = entry->colscl.x;
                        targetRay.px = currentCameraControlWork.tgt.x;
                        targetRay.py = currentCameraControlWork.tgt.y;
                        targetRay.pz = currentCameraControlWork.tgt.z;
                        targetRay.vx = currentCameraControlWork.vec.x;
                        targetRay.vy = currentCameraControlWork.vec.y;
                        targetRay.vz = currentCameraControlWork.vec.z;
                        IntersectCameraLineSphere(&sphere.center, &targetRay, &currentCameraControlWork.pos, entry->colscl.z);
                        collisionCount += 1;
                    }
                    break;
                case CAMCOL_BLOCK:
                    njPushMatrixEx();
                    njUnitMatrix(NULL);
                    njTranslateV(NULL, &entry->colpos);
                    njRotateZ(NULL, entry->colang.z);
                    njRotateX(NULL, entry->colang.x);
                    njRotateY(NULL, entry->colang.y);
                    njInvertMatrix(NULL);
                    njCalcPoint(NULL, &currentCameraControlWork.pos, &localCamera);
                    if (fabsf(localCamera.x) > entry->colscl.x) {
                        njPopMatrixEx();
                    } else if (fabsf(localCamera.y) > entry->colscl.y) {
                        njPopMatrixEx();
                    } else if (fabsf(localCamera.z) > entry->colscl.z) {
                        njPopMatrixEx();
                    } else {
                        njCalcPoint(NULL, &currentCameraControlWork.tgt, &localTarget);
                        face[0].py = zero;
                        targetX = localTarget.x;
                        face[0].pz = zero;
                        face[0].vx = one;
                        face[0].vy = zero;
                        face[0].vz = zero;
                        if (targetX >= zero) {
                            face[0].px = entry->colscl.x;
                        } else {
                            face[0].px = -entry->colscl.x;
                        }
                            // DEV: retail leaves plane X unset (original code omits these stores)
                        face[1].py = zero;
                        face[1].pz = zero;
                        face[1].vx = zero;
                        face[1].vy = one;
                        face[1].vz = zero;
                        if (localTarget.y >= zero) {
                            face[1].py = entry->colscl.y;
                        } else {
                            face[1].py = -entry->colscl.y;
                        }
                        face[2].py = zero;
                        face[2].pz = zero;
                        face[2].vx = zero;
                        face[2].vy = zero;
                        face[2].vz = one;
                        if (localTarget.z >= zero) {
                            face[2].pz = entry->colscl.z;
                        } else {
                            face[2].pz = -entry->colscl.z;
                        }
                        line.px = targetX;
                        line.py = localTarget.y;
                        line.pz = localTarget.z;
                        line.vx = localCamera.x - targetX;
                        line.vy = localCamera.y - localTarget.y;
                        line.vz = localCamera.z - localTarget.z;
                        njDistanceL2PL(&line, &face[0], &hits[0]);
                        njDistanceL2PL(&line, &face[1], &hits[1]);
                        njDistanceL2PL(&line, &face[2], &hits[2]);
                        haveHit = 0;
                        if (fabsf(hits[0].y) < entry->colscl.y && fabsf(hits[0].z) < entry->colscl.z) {
                            haveHit = 1;
                            localCamera = hits[0];
                        }
                        yFaceX = hits[1].x;
                        if (fabsf(yFaceX) < entry->colscl.x && fabsf(hits[1].z) < entry->colscl.z) {
                            if (haveHit != 0) {
                                f32 referenceX = localTarget.x;
                                f32 candidateDelta = referenceX - yFaceX;
                                f32 previousDelta = referenceX - localCamera.x;
                                if (__fabsf(candidateDelta) < __fabsf(previousDelta)) {
                                    localCamera = hits[1];
                                }
                            } else {
                                haveHit += 1;
                                localCamera = hits[1];
                            }
                        }
                        zFaceX = hits[2].x;
                        if (fabsf(zFaceX) < entry->colscl.x && fabsf(hits[2].z) < entry->colscl.y) {
                            if (haveHit != 0) {
                                f32 referenceX = localTarget.x;
                                f32 candidateDelta = referenceX - zFaceX;
                                f32 previousDelta = referenceX - localCamera.x;
                                if (__fabsf(candidateDelta) < __fabsf(previousDelta)) {
                                    localCamera = hits[2];
                                }
                            } else {
                                localCamera = hits[2];
                            }
                        }
                        njInvertMatrix(NULL);
                        njCalcPoint(NULL, &localCamera, &currentCameraControlWork.pos);
                        njPopMatrixEx();
                        collisionCount += 1;
                    }
                    break;
                }
            }
        }
        ++entry;
    }
    return collisionCount;
}

/** Applies camera restrictions from both the shared and player-specific volume banks. */
s32 PreparePlayerCameraCollision(s32 player)
{
    s32 collisions;
    manualCameraOrbitDisabled[player] = FALSE;
    collisions = CollectCameraCollisionVolumes(0, player);
    collisions += CollectCameraCollisionVolumes(player + 1, player);
    return collisions;
}

MainAnglePair main_angle_pair_table[60] = {
ASSET_main_angle_pair_table
};

/* The Dreamcast camera kept one wall-avoidance search for each player. */
CameraProbeState cameraAvoidSearch[2];

CameraCollisionQuery camera_collision_query;

const f32 camera_probe_maximum_distance __attribute__((aligned(8))) = 0.0f;
const f32 cameraIntersectionZero __attribute__((aligned(8))) = 0.0f;
const f64 intersect_camera_line_sphere_double_half =
ASSET_intersect_camera_line_sphere_double_half
;
const f64 cameraReciprocalSqrtCorrection =
ASSET_cameraReciprocalSqrtCorrection
;
const f32 collect_camera_collision_volumes_float_one =
ASSET_collect_camera_collision_volumes_float_one
;

BOOL manualCameraOrbitDisabled[2];
