/** Owns stage terrain, including per-view draw culling and nearby static and moving collision candidates. */
#include "assets/main/land_manager.inc"
#include <MAIN/ginja_land_api.h>
#include <MAIN/land_manager_local.h>

#include <samt/core.h>
#include <types.h>
#include <samt/ninja/njmotion.h>

extern const f64 landRadiansToAngleUnits;
extern const char landManagerTaskName[]; /* LandManager task name, retail 12-byte string. */

static inline f64 LandAngleUnits(f32 radians)
{
    return landRadiansToAngleUnits * (f64)radians;
}

const f64 landRadiansToAngleUnits = 65536.0 / (2.0 * NJD_PI);

static OBJ_LANDTABLE landTableWithClip;
NJS_VECTOR playerOneGravityVector;

static inline u32 ReadLE16(u16 value)
{
    return (((u32)value & 0xFF) << 8) + (((u32)value >> 8) & 0xFF);
}

static inline void ResetLandGravityVectors(NJS_VECTOR *playerZeroGravity,
                                           NJS_VECTOR *playerOneGravity)
{
    playerZeroGravity->x = 0.0f;
    playerZeroGravity->y = -1.0f;
    playerZeroGravity->z = 0.0f;
    *playerOneGravity = *playerZeroGravity;
}

static inline void StoreLandGravity(NJS_VECTOR *gravity, f32 z, f32 y, f32 x)
{
    gravity->z = z;
    gravity->y = y;
    gravity->x = x;
}
/** Converts stage gravity angles to the active direction and saves the normalized angles used by checkpoints. */
void LandSetGravityAngles(Angle pitch, Angle yaw)
{
    NJS_VECTOR *gravity = &activeLandGravityVector;
    f32 sine;
    f32 cosine;
    f32 x;
    f32 y;
    f32 z;

    yaw = -yaw;
    sine = njSin(yaw);
    pitch = -pitch;
    x = njCos(pitch);
    x = -x * sine;
    cosine = njCos(yaw);
    y = njCos(pitch);
    y = -y * cosine;
    z = njSin(pitch);
    StoreLandGravity(gravity, z, y, x);
    activeGravityPitch = (Angle)LandAngleUnits(asinf(-z));
    if (x != 0.0f || y != 0.0f)
        activeGravityYaw = -(Angle)LandAngleUnits(atan2f(-x, -y));
    else
        activeGravityYaw = 0;
}

NJS_VECTOR activeLandGravityVector;
/** Restores downward gravity for both players and the default axis for collision offsets. */
void LandResetGravity(void)
{
    NJS_VECTOR *playerOneGravity;

    ResetLandGravityVectors(&activeLandGravityVector, playerOneGravity = &playerOneGravityVector);
    activeGravityPitch = 0;
    gravityPitchAngleZ = 0;
    activeGravityYaw = 0;
    gravityRollAngleXY = 0;
    CCL_SetOffsetAxisMode(3);
}

void LandFreeMobileObject(void *object)
{
    const LandObjectPool *pool = landCollisionObjectPool;
    s32 offset = (s32)(sizeof(*pool) - sizeof((*pool)[0]));
    s16 index = 255;

    for (; index >= 0; offset -= (s32)sizeof((*pool)[0]), --index) {
        if (object == &((const u8 *)pool)[offset])
            break;
    }
    if (index >= 0)
        landCollisionObjectUsed[index] = 0;
}

void *LandAllocMobileObject(void)
{
    s16 index = 255;
    for (; index >= 0; --index) {
        if (!landCollisionObjectUsed[index])
            break;
    }
    if (index >= 0) {
        landCollisionObjectUsed[index] = 1;
        (*landCollisionObjectPool)[index].model = NULL;
        (*landCollisionObjectPool)[index].child = NULL;
        (*landCollisionObjectPool)[index].sibling = NULL;
        return &(*landCollisionObjectPool)[index];
    }
    return NULL;
}
/** Removes the owner's moving collision entry and releases its cached polygons. */
void LandRemoveMobileEntry(task *owner, void *object)
{
    s32 last = mobileLandCount - 1;
    s16 index = (s16)last;
    for (; index >= 0; --index) {
        if (owner == mobileLandEntries[index].ptask)
            break;
    }
    if (index >= 0) {
        s16 cursor;
        --mobileLandCount;
        for (cursor = index; cursor < mobileLandCount; ++index, ++cursor) {
            mobileLandEntries[cursor].pObject = mobileLandEntries[index + 1].pObject;
            mobileLandEntries[cursor].ptask = mobileLandEntries[index + 1].ptask;
            mobileLandEntries[cursor].slAttribute = mobileLandEntries[index + 1].slAttribute;
        }
        ReleaseLandCollisionObject(object);
    }
}

/** Registers a moving collision model and flags large off-center meshes for rotated culling. */
void LandAddMobileEntry(u32 flags, task *owner, void *object)
{
    NJS_OBJECT *obj = object;
    f32 lengthSquared;
    s16 index = mobileLandCount;
    if (index >= 256)
        return;
    {
        f32 x = obj->model->center.x;
        f32 y = obj->model->center.y;
        f32 z = obj->model->center.z;
        lengthSquared = z * z + (x * x + y * y);
    }
    if (lengthSquared >= 225.0f) {
        if ((obj->ang.x | obj->ang.y | obj->ang.z) & 0xFFF0)
            flags |= 0x10000000;
    }
    mobileLandEntries[index].slAttribute = flags;
    mobileLandEntries[mobileLandCount].pObject = obj;
    mobileLandEntries[mobileLandCount++].ptask = owner;
    owner->twp->flag |= 0x100;
}

f64 __fnmsub(f64, f64, f64);

static inline f32 LandCollisionDistance(f32 distanceSquared)
{
    // DEV: The SDK square root rounds its result through single-precision memory.
    volatile f32 rounded;
    f32 distance = distanceSquared;

    if (distance > 0.0f) {
        f64 inverseRoot = __frsqrte((f64)distance);

        inverseRoot = (0.5 * inverseRoot) * __fnmsub((f64)distance, inverseRoot * inverseRoot, 3.0);
        inverseRoot = (0.5 * inverseRoot) * __fnmsub((f64)distance, inverseRoot * inverseRoot, 3.0);
        inverseRoot = (0.5 * inverseRoot) * __fnmsub((f64)distance, inverseRoot * inverseRoot, 3.0);
        rounded = (f32)((f64)distance * inverseRoot);
        distance = rounded;
    }
    return distance;
}

/** Collects nearby terrain around active players, falling back to the first camera if neither is present. */
#pragma push
#pragma opt_lifetimes off
void CollectNearbyLandCollision(void)
{
    u32 ignoreHeight;
    NJS_POINT3 positions[2];
    taskwk **players = playertwp;
    taskwk *player;
    s32 positionCount = 1;
    NJS_VECTOR transformedCenter;
    OBJ_LANDCOLL *collisions;
    NJS_OBJECT *object;
    OBJ_LANDCOLL *mobile;
    OBJ_LANDCOLL *nearMobile;
    OBJ_LANDENTRY *land, *nearLand;
    task *owner;
    task *parent;
    s32 positionsLeft;
    NJS_POINT3 *mobilePosition;
    NJS_POINT3 *position;
    NJS_POINT3 center;
    f32 mobileDistance;
    f32 translated;
    f32 playerZ;
    f32 distance;
    f32 clip;
    f32 playerAxis;
    f32 staticY;
    f32 heightOrRadius;
    f32 mobileX;
    f32 mobileZ;
    f32 staticZ;

    collisions = land_manager_collision_entries;
    positions[0] = pCameraLocations[0]->pos;
    player = players[0];
    if (player != NULL) {
        position = &player->pos;
        positions[0] = *position;
        player = players[1];
        if (player != NULL) {
            positionCount = 2;
            positions[1] = player->pos;
        }
    } else if ((player = players[1]) != NULL) {
        positions[0] = player->pos;
    }
    nearMobile = nearbyMobileLand;
    landCollisionCandidateCount = 0;
    nearbyMobileLandCount = 0;
    njPushMatrixEx();
    // DEV: The original sweep forms a pointer before the table at zero count and decrements past the first record without a table guard.
    for (mobile = &mobileLandEntries[mobileLandCount - 1]; mobile >= mobileLandEntries; --mobile) {
        owner = mobile->ptask;
        object = mobile->pObject;
        if (owner->exec == DestroyTask)
            continue;
        parent = owner->ptp;
        if (parent != NULL && parent->exec == DestroyTask)
            continue;
        if (!(owner->twp->flag & 0x100))
            continue;
        if (!(mobile->slAttribute & 0x10000000)) {
            const NJS_POINT3 *modelCenter = &object->model->center;
            center.x = modelCenter->x;
            translated = object->pos.x;
            center.x = translated + center.x;
            center.y = object->pos.y + modelCenter->y;
            translated = object->pos.z + modelCenter->z;
        } else {
            njUnitMatrix(NULL);
            if (object->evalflags & 0x20) {
                njRotateY(NULL, object->ang.y);
                njRotateX(NULL, object->ang.x);
                njRotateZ(NULL, object->ang.z);
            } else {
                njRotateZ(NULL, object->ang.z);
                njRotateY(NULL, object->ang.y);
                njRotateX(NULL, object->ang.x);
            }
            njCalcPoint(NULL, &object->model->center, &transformedCenter);
            center.x = transformedCenter.x;
            translated = object->pos.x;
            center.x = translated + center.x;
            center.y = object->pos.y;
            center.y += transformedCenter.y;
            translated = object->pos.z + transformedCenter.z;
        }
        center.z = translated;
        clip = landCollisionClip;
        mobilePosition = positions;
        for (positionsLeft = positionCount; positionsLeft > 0; ++mobilePosition, --positionsLeft) {
            heightOrRadius = mobilePosition->y;
            mobileX = mobilePosition->x;
            heightOrRadius -= center.y;
            mobileDistance = mobilePosition->z;
            mobileX -= center.x;
            mobileZ = mobileDistance - center.z;
            mobileDistance = heightOrRadius * heightOrRadius;
            heightOrRadius = object->model->r;
            heightOrRadius += clip;
            mobileDistance = __fmadds(mobileX, mobileX, mobileDistance);
            heightOrRadius *= heightOrRadius;
            mobileDistance = __fmadds(mobileZ, mobileZ, mobileDistance);
            if (mobileDistance < heightOrRadius) {
                *nearMobile++ = *mobile;
                ++nearbyMobileLandCount;
                collisions->pObject = object;
                collisions->ptask = mobile->ptask;
                collisions->slAttribute = mobile->slAttribute;
                ++collisions;
                ++landCollisionCandidateCount;
                if (nearbyMobileLandCount >= 128)
                    goto static_land;
                if (landCollisionCandidateCount >= 1024) {
                    njPopMatrixEx();
                    return;
                }
                break;
            }
            /* Original uses the default clip after the first player misses. */
            clip = 400.0f;
        }
    }
static_land:
    njPopMatrixEx();
    nearbyStaticLandCount = 0;
    nearLand = nearbyStaticLand;
    if (landCollisionEnabled == 1 && currentLandTable != NULL) {
        const OBJ_LANDTABLE *table = currentLandTable;
        s32 dispCount = table->ssDispCount;
        s32 landCount;
        land = table->pLandEntry;
        if (dispCount >= 0) {
            land += dispCount;
            landCount = table->ssCount - dispCount;
        } else {
            landCount = table->ssCount;
        }
        for (; landCount > 0; --landCount) {
            if (!(land->slAttribute & 0x2003)) {
                ++land;
                continue;
            }
            clip = landCollisionClip;
            position = positions;
            for (positionsLeft = positionCount; positionsLeft > 0; ++position, --positionsLeft) {
                staticY = land->yCenter;
                playerAxis = position->y;
                staticZ = land->zCenter;
                staticY -= playerAxis;
                playerZ = position->z;
                distance = land->xCenter;
                playerAxis = position->x;
                staticZ -= playerZ;
                distance -= playerAxis;
                staticY *= staticY;
                ignoreHeight = land->slAttribute & 0x2002;
                staticZ *= staticZ;
                distance *= distance;
                if (ignoreHeight)
                    staticY = 0.0f;
                distance = staticZ + (distance + staticY);
                if (distance > 0.0f) {
                    /* Match the SDK square root rounding before comparison. */
                    volatile f32 rounded;
                    f64 inverseRoot = __frsqrte((f64)distance);

                    inverseRoot = (0.5 * inverseRoot) *
                                  __fnmsub((f64)distance, inverseRoot * inverseRoot, 3.0);
                    inverseRoot = (0.5 * inverseRoot) *
                                  __fnmsub((f64)distance, inverseRoot * inverseRoot, 3.0);
                    rounded = (f32)((f64)distance *
                                    ((0.5 * inverseRoot) *
                                     __fnmsub((f64)distance, inverseRoot * inverseRoot, 3.0)));
                    distance = rounded;
                }
                if (distance - clip < land->radius) {
                    *nearLand = *land;
                    ++nearLand;
                    ++nearbyStaticLandCount;
                    collisions->slAttribute = land->slAttribute;
                    collisions->ptask = NULL;
                    collisions->pObject = (NJS_OBJECT *)land->pObject;
                    ++collisions;
                    ++landCollisionCandidateCount;
                    if (nearbyStaticLandCount >= 128 || landCollisionCandidateCount >= 1024)
                        return;
                    break;
                }
                clip = 400.0f;
            }
            ++land;
        }
    }
}
#pragma pop
/** Filters the nearby terrain lists to candidates within a single query's radius. */
void CollectLandCollisionInRadius(f32 x, f32 y, f32 z, f32 radius)
{
    NJS_VECTOR transformedCenter;
    NJS_OBJECT *object;
    OBJ_LANDCOLL *collisions;
    OBJ_LANDCOLL *mobile;
    s32 flags;
    struct {
        f32 x;
        f32 z;
    } horizontal;
    f32 dy;
    f32 limit;
    f32 distanceSquared;

    landCollisionCandidateCount = 0;
    collisions = land_manager_collision_entries;
    njPushMatrixEx();
    for (mobile = &nearbyMobileLand[nearbyMobileLandCount - 1]; mobile >= nearbyMobileLand;
         --mobile) {
        flags = mobile->slAttribute;
        object = mobile->pObject;
        if (flags & 0x2002) {
            dy = 0.0f;
            horizontal.x = x - (object->pos.x + object->model->center.x);
            horizontal.z = z - (object->pos.z + object->model->center.z);
        } else if (!(flags & 0x10000000)) {
            horizontal.x = x - (object->pos.x + object->model->center.x);
            dy = y - (object->pos.y + object->model->center.y);
            horizontal.z = z - (object->pos.z + object->model->center.z);
        } else {
            njUnitMatrix(NULL);
            if (object->evalflags & 0x20) {
                njRotateY(NULL, object->ang.y);
                njRotateX(NULL, object->ang.x);
                njRotateZ(NULL, object->ang.z);
            } else {
                njRotateZ(NULL, object->ang.z);
                njRotateY(NULL, object->ang.y);
                njRotateX(NULL, object->ang.x);
            }
            njCalcPoint(NULL, &object->model->center, &transformedCenter);
            horizontal.x = x - (object->pos.x + transformedCenter.x);
            dy = y - (object->pos.y + transformedCenter.y);
            horizontal.z = z - (object->pos.z + transformedCenter.z);
        }
        distanceSquared = horizontal.z * horizontal.z + (horizontal.x * horizontal.x + dy * dy);
        if (object->evalflags & 4) {
            limit = 30.0f + (object->model->r + radius);
        } else {
            /* Original chooses the minimum scale component. */
            f32 scale = object->scl[0];
            if (object->scl[0] > object->scl[1])
                scale = object->scl[1];
            if (scale > object->scl[2])
                scale = object->scl[2];
            limit = 30.0f + (object->model->r * scale + radius);
        }
        if (distanceSquared < limit * limit) {
            collisions->pObject = object;
            collisions->ptask = mobile->ptask;
            collisions->slAttribute = mobile->slAttribute;
            ++collisions;
            ++landCollisionCandidateCount;
            if (landCollisionCandidateCount >= 1024) {
                njPopMatrixEx();
                return;
            }
        }
    }
    njPopMatrixEx();
    if (landCollisionEnabled == 1 && currentLandTable != NULL) {
        s16 landCount = nearbyStaticLandCount;
        OBJ_LANDENTRY *land = nearbyStaticLand;

        for (; landCount > 0; --landCount) {
            f32 dx;
            f32 dy;
            f32 dz;
            f32 distance;

            flags = land->slAttribute;
            if (!(flags & 0x2003)) {
                ++land;
                continue;
            }
            dx = land->xCenter;
            dy = land->yCenter;
            dz = land->zCenter;
            dx -= x;
            dz -= z;
            dx *= dx;
            if (flags & 0x2002) {
                dy = 0.0f;
            } else {
                dy -= y;
                dy *= dy;
            }
            dz *= dz;
            distance = LandCollisionDistance(dz + (dx + dy));
            if (distance - radius < land->radius) {
                collisions->slAttribute = land->slAttribute;
                collisions->ptask = NULL;
                collisions->pObject = (NJS_OBJECT *)land->pObject;
                ++collisions;
                ++landCollisionCandidateCount;
                if (landCollisionCandidateCount >= 1024)
                    return;
            }
            ++land;
        }
    }
}

static inline s16 LandDrawCount(void)
{
    s16 count = currentLandTable->ssDispCount;

    if (count >= 0)
        return count;
    return currentLandTable->ssCount;
}

/** Builds the visible terrain list for the current camera and its land mask. */
void CullLandForCamera(void)
{
    NJS_POINT3 center;
    f32 worldX;
    f32 worldY;
    f32 worldZ;
    f32 dx;
    f32 dy;
    f32 dz;
    f32 farClip;
    OBJ_LANDENTRY *land;
    const camposwk *camera;
    s32 visibleCount;
    s32 entriesLeft;
    f32 cameraX;
    f32 cameraZ;
    u32 playerMask;

    land = currentLandTable->pLandEntry;
    farClip = currentLandTable->fFarClipping;
    if (CurrentCameraNumber == 0)
        playerMask = sa2GameState.playerStatus.playerFlags[0];
    else
        playerMask = sa2GameState.playerStatus.playerFlags[1];
    center.y = 0.0f;
    center.x = 0.0f;
    center.z = -0.5f * farClip;
    farClip *= 0.5f;
    njPushMatrix(&nj_unit_matrix);
    njRotateY(NULL, pCameraLocations[CurrentCameraNumber]->ang.y);
    njRotateX(NULL, pCameraLocations[CurrentCameraNumber]->ang.x);
    njCalcPoint(NULL, &center, &center);
    njPopMatrixEx();
    camera = pCameraLocations[CurrentCameraNumber];
    cameraX = camera->pos.x;
    cameraZ = camera->pos.z;
    worldX = center.x + cameraX;
    worldY = center.y + camera->pos.y;
    worldZ = center.z + cameraZ;
    playerMask &= GetLandMaskAt(playerMask, cameraX, cameraZ);
    if (CurrentCameraNumber == 0)
        sa2GameState.playerStatus.landDrawMask[0] = playerMask;
    else
        sa2GameState.playerStatus.landDrawMask[1] = playerMask;
    visibleCount = 0;
    for (entriesLeft = LandDrawCount(); entriesLeft-- != 0; ++land) {
        f32 limit;
        f32 distanceSquared;

        if (land->blockbit != 0 && !(land->blockbit & playerMask))
            continue;
        if (!(land->slAttribute & 0x80000000))
            continue;
        limit = land->radius;
        if (!(land->slAttribute & 0x800000))
            limit += farClip;
        else
            limit += _nj_clip_nearfar_.f_clip;
        /* Original uses one-sided component rejects before the sphere test. */
        dx = worldX - land->xCenter;
        if (dx > limit)
            continue;
        distanceSquared = dx * dx;
        dy = worldY - land->yCenter;
        if (dy > limit)
            continue;
        distanceSquared += dy * dy;
        dz = worldZ - land->zCenter;
        if (dz > limit)
            continue;
        distanceSquared += dz * dz;
        limit *= limit;
        if (distanceSquared > limit)
            continue;
        visibleLandEntries[visibleCount++] = land;
        if (visibleCount >= 1024) {
            visibleLandCount = visibleCount;
            return;
        }
    }
    visibleLandCount = visibleCount;
}
/** Looks up the terrain mask at a world position through the stage bitmap's palette. */
u32 GetLandMaskAt(u32 default_mask, f32 x, f32 z)
{
    f32 column;
    f32 row;
    s32 stride;
    u32 byte_index;
    u32 bit_index;
    u8 *pixels;
    u8 value;

    if ((s8)sa2GameState.stageControlBytes[1] == 0)
        return ~0U;
    pixels = landMaskPixels;
    if (pixels == NULL || landMaskPalette == NULL)
        return default_mask;
    column = x - landMaskOriginX;
    row = z - landMaskOriginZ;
    column /= landMaskCellWidth;
    row /= -landMaskCellDepth;
    if (column > (f32)landMaskWidth || column < 0.0f || row > (f32)landMaskHeight || row < 0.0f)
        return default_mask;
    byte_index = (u32)njRoundOff(column);
    switch (landMaskBitsPerPixel) {
    case 1:
        bit_index = byte_index & 7;
        byte_index >>= 3;
        break;
    case 4:
        bit_index = byte_index & 1;
        byte_index >>= 1;
        break;
    case 8:
        bit_index = 0;
        break;
    default:
        return 0;
    }
    switch (landMaskBitsPerPixel) {
    case 1:
        stride = landMaskWidth >> 3;
        break;
    case 4:
        stride = landMaskWidth >> 1;
        break;
    case 8:
        stride = landMaskWidth;
        break;
    default:
        return 0;
    }
    byte_index += (u32)((f32)stride * njRoundOff(row));
    value = pixels[byte_index];
    switch (landMaskBitsPerPixel) {
    case 1:
        while (bit_index < 7) {
            value = (u8)(value >> 1);
            ++bit_index;
        }
        value &= 1;
        break;
    case 4:
        if (bit_index == 0)
            value = (u8)(value >> 4);
        value &= 15;
        break;
    case 8:
        break;
    default:
        return 0;
    }
    return landMaskPalette[value].value;
}

void AdvanceLandMotions(void)
{
    OBJ_MOTLANDENTRY *motion;
    f32 step;
    f32 frame;
    s16 motion_count;
    s32 motions_left;

    if ((motion = currentLandTable->pMotLandEntry) != NULL) {
        motion_count = currentLandTable->ssMotCount;
        for (motions_left = motion_count; motions_left > 0; ++motion, --motions_left) {
            step = motion->fStep;
            frame = motion->fFrame + step;
            if (frame >= ((motion->fMaxFrame - step) - 1.0f)) {
                frame = 0.0f;
            }
            motion->fFrame = frame;
        }
    }
}

void DrawVisibleLand(void)
{
    OBJ_LANDENTRY **entries;
    OBJ_LANDENTRY *land;
    NJS_OBJECT *object;
    OBJ_LANDENTRY *land2;
    s32 entries_left2;
    NJS_OBJECT *object2;
    s32 entries_left;

    OnControl3D(0x2400U);
    njPushMatrixEx();
    njSetTexture(currentLandTable->pTexList);
    ApplyIndexedLight(2);
    entries = visibleLandEntries;
    if (currentLandTable->ssAttribute & 2) {
        for (entries_left = visibleLandCount; entries_left > 0; ++entries, --entries_left) {
            land = *entries;
            object = land->pObject;
            njTranslateEx(&object->pos);
            njRotateEx(&object->ang, 0);
            if (land->slAttribute & 0x400000) {
                njDisableFog();
                gjSetFog();
            }
            if ((s32)landUseGinja != 0) {
                if (!(land->slAttribute & 0x8000)) {
                    SelectShadowTextures(0xFFU, (NJS_VECTOR *)land, land->radius);
                    gjSetTexMtx(&object->pos, &object->ang);
                }
                gjDrawModel((GJS_MODEL *)object->model);
                if (!(land->slAttribute & 0x8000)) {
                    ClearShadowTextureState();
                }
            } else if (land->slAttribute & 0x01000000) {
                njCnkCacheDrawModel((NJS_CNK_MODEL *)object->model);
            } else {
                njCnkDrawDirectModel((NJS_CNK_MODEL *)object->model);
            }
            if (land->slAttribute & 0x400000) {
                njEnableFog();
                gjSetFog();
            }
            njPopMatrixEx();
            njPushMatrixEx();
        }
    } else {
        for (entries_left2 = visibleLandCount; entries_left2 > 0; ++entries, --entries_left2) {
            land2 = *entries;
            object2 = land2->pObject;
            njTranslateEx(&object2->pos);
            njRotateEx(&object2->ang, 0);
            if (land2->slAttribute & 0x400000) {
                njDisableFog();
                gjSetFog();
            }
            if ((s32)landUseGinja != 0) {
                if (!(land2->slAttribute & 0x8000)) {
                    SelectShadowTextures(0xFFU, (NJS_VECTOR *)land2, land2->radius);
                    gjSetTexMtx(&object2->pos, &object2->ang);
                }
                gjDrawModel((GJS_MODEL *)object2->model);
                if (!(land2->slAttribute & 0x8000)) {
                    ClearShadowTextureState();
                }
            } else if (land2->slAttribute & 0x01000000) {
                njCnkCacheDrawModel((NJS_CNK_MODEL *)object2->model);
            } else {
                njCnkDrawDirectModel((NJS_CNK_MODEL *)object2->model);
            }
            if (land2->slAttribute & 0x400000) {
                njEnableFog();
                gjSetFog();
            }
            njPopMatrixEx();
            njPushMatrixEx();
        }
    }
    njPopMatrixEx();
    OffControl3D(0x2400U);
}
/** Draws the sorted terrain pass for visible Ginja views using the existing cull list. */
void LandManagerDispSort(task *tp)
{
    s8 view = sa2GameState.hiddenViewportMask;
    if ((view == 1 && CurrentCameraNumber == 0) || (view == 2 && CurrentCameraNumber == 1) ||
        view == 3)
        return;
    SaveConstantAttr();
    if (landDrawEnabled == 1 && landUseGinja != 0)
        DrawVisibleLand();
    LoadConstantAttr();
}
/** Culls and draws the current view's terrain, then renders animated land entries. */
void LandManagerDisp(task *tp)
{
    s8 view = sa2GameState.hiddenViewportMask;
    if ((view == 1 && CurrentCameraNumber == 0) || (view == 2 && CurrentCameraNumber == 1) ||
        view == 3)
        return;
    SaveConstantAttr();
    if (landDrawEnabled == 1) {
        OBJ_LANDTABLE *land;
        OBJ_MOTLANDENTRY *motion;
        s32 count;
        CullLandForCamera();
        DrawVisibleLand();
        land = currentLandTable;
        if ((motion = land->pMotLandEntry) != NULL) {
            count = land->ssMotCount;
            njSetTexture(land->pTexList);
            OnControl3D(0x2400);
            for (; count > 0; ++motion, --count) {
                f32 frame = motion->fFrame;
                njCnkDrawDirectMotion(motion->pObject, motion->pMotion, frame);
            }
            OffControl3D(0x2400);
        }
    }
    LoadConstantAttr();
}
/** Releases the land table's texture reference and clears its terrain mask and draw state. */
void LandManagerDest(task *tp)
{
    OBJ_LANDTABLE *land = currentLandTable;
    if (land != NULL && land->pPvmFileName != NULL && land->ssLoadFlag != 0) {
        --land->ssLoadFlag;
        if (land->ssLoadFlag == 0)
            njReleaseTextureList(land->pTexList);
    }
    ResetLandManagerState();
    if (landMaskPixels != NULL) {
        syFree(landMaskPixels);
        landMaskPixels = NULL;
    }
    if (landMaskPalette != NULL) {
        syFree(landMaskPalette);
        landMaskPalette = NULL;
    }
    sa2GameState.stageControlBytes[1] = 0;
}
/** Advances animated terrain during the land task's active states. */
void LandManager(task *tp)
{
    taskwk *work = tp->twp;
    switch (work->mode) {
    case 1:
        work->mode = 0;
        /* fall through */
    case 0:
        SaveConstantAttr();
        if (landDrawEnabled == 1)
            AdvanceLandMotions();
        LoadConstantAttr();
        break;
    }
}

void FreeLandMaskBitmap(void)
{
    if (landMaskPixels != NULL) {
        syFree(landMaskPixels);
        landMaskPixels = NULL;
    }
    if (landMaskPalette != NULL) {
        syFree(landMaskPalette);
        landMaskPalette = NULL;
    }
    sa2GameState.stageControlBytes[1] = 0;
}

s32 DestroyLandManagerTask(void)
{
    if (landManagerTask != NULL) {
        DestroyTask(landManagerTask);
        return 1;
    }
    /* Original leaves R3 unassigned here; existing callers ignore the return. */
}

typedef struct LandBmpColor {
    u8 blue;
    u8 green;
    u8 red;
    u8 reserved;
} LandBmpColor;

size_assert(LandBmpColor, 4);

/* The BMP file stores 32-bit fields as two little-endian halfwords. */
static inline u32 ReadBitmapOffsetWord(s32 value)
{
    return ((u32)(value & 0xFF) << 8) + ((s32)(u16)value >> 8);
}

static inline u32 ReadBitmapHeaderU32(const u16 *words)
{
    u32 highWord;
    u32 lowWord;
    u32 shiftedByte;
    u32 highWordHighByte;
    u32 high;
    u32 low;
    u32 lowWordHighByte;

    highWord = words[1];
    lowWord = words[0];
    shiftedByte = (highWord & 0xFFU) << 8;
    highWordHighByte = (highWord >> 8) & 0xFFU;
    high = shiftedByte + highWordHighByte;
    shiftedByte = (lowWord & 0xFFU) << 8;
    lowWordHighByte = (lowWord >> 8) & 0xFFU;
    low = shiftedByte + lowWordHighByte;
    return (high << 16) | low;
}
/** Loads the indexed terrain bitmap and maps world coordinates to its palette masks. */
s32 LoadLandMaskBitmap(const char *fileName, const LandPaletteRow *paletteMap,
                       const NJS_POINT3 *pointA, const NJS_POINT3 *pointB)
{
    static const char packedExtension[] = ".prs";
    char packedName[64];
    u8 framePad[52]; // stack padding
    s32 pixelBytes;
    s32 paletteCount;
    LandBmpFileHeader *bmp;
    LandBmpInfoHeader *info;
    s32 remaining;
    const LandBmpColor *palette;
    LandPaletteRow *mappedPalette;

    strcpy(packedName, fileName);
    strcpy(strchr(packedName, '.'), packedExtension);
    if (LoadPrsResource(packedName, LAND_BMP_SCRATCH) > 0) {
        bmp = (LandBmpFileHeader *)LAND_BMP_SCRATCH;
        info = (LandBmpInfoHeader *)(LAND_BMP_SCRATCH + sizeof(*bmp));
    } else if (ReadResourceFileSize(fileName, LAND_BMP_SCRATCH) > 0) {
        bmp = (LandBmpFileHeader *)LAND_BMP_SCRATCH;
        info = (LandBmpInfoHeader *)(LAND_BMP_SCRATCH + sizeof(*bmp));
    } else {
        return 0;
    }

    /* Keep the original field-read order: dimensions are published before
       bpp validation, while the file's pixel offset is used after allocation. */
    landMaskWidth = ReadBitmapHeaderU32(info->width);
    landMaskHeight = ReadBitmapHeaderU32(info->height);
    pixelBytes = landMaskWidth * landMaskHeight;

    switch (ReadLE16(info->bitsPerPixel)) {
    case 1:
        landMaskBitsPerPixel = 1;
        pixelBytes >>= 3;
        paletteCount = 2;
        break;
    case 4:
        landMaskBitsPerPixel = 4;
        pixelBytes >>= 1;
        paletteCount = 16;
        break;
    case 8:
        landMaskBitsPerPixel = 8;
        paletteCount = 256;
        break;
    case 24: /* Original explicitly rejects true-color BMP data. */
    default:
        return 0;
    }

    if ((landMaskPixels = (u8 *)MAlloc(pixelBytes)) == NULL)
        return 0;
    {
        u16 lowWord;
        u16 highWord;
        u32 upper;
        u32 lower;
        const u8 *pixels;

        lowWord = bmp->pixelOffset[0];
        highWord = bmp->pixelOffset[1];
        upper = ReadBitmapOffsetWord(highWord);
        lower = ReadBitmapOffsetWord(lowWord);
        pixels = LAND_BMP_SCRATCH + ((upper << 16) | lower);
        njMemCopy2(landMaskPixels, pixels, pixelBytes >> 1);
    }

    {
        u32 declaredPaletteCount = ReadBitmapHeaderU32(info->colorsUsed);
        if (declaredPaletteCount != 0)
            paletteCount = declaredPaletteCount;
    }
    if ((landMaskPalette = (LandPaletteRow *)MAlloc(paletteCount * sizeof(*mappedPalette))) ==
        NULL) {
        syFree(landMaskPixels);
        landMaskPixels = NULL;
        return 0;
    }

    palette = (const LandBmpColor *)(LAND_BMP_SCRATCH + sizeof(*bmp) + sizeof(*info));
    mappedPalette = landMaskPalette;
    for (remaining = paletteCount; remaining > 0; --remaining) {
        u32 key = palette->blue + ((u32)palette->green << 8);
        const LandPaletteRow *row = paletteMap;
        s32 rowsLeft;

        key += (u32)palette->red << 16;
        ++palette;
        /* Original leaves entries without a color-map match uninitialized. */
        for (rowsLeft = paletteCount; rowsLeft > 0; --rowsLeft, ++row) {
            if ((row->key & 0x00FFFFFF) == key) {
                *mappedPalette = *row;
                break;
            }
        }
        ++mappedPalette;
    }

    landMaskOriginX = pointA->x;
    landMaskOriginZ = pointA->z;
    landMaskCellWidth = pointB->x;
    landMaskCellDepth = pointB->z;
    sa2GameState.stageControlBytes[1] = 1;
    return 1;
}
/** Installs a private copy of the Ginja land table with the requested draw distance. */
void LandSetTableWithFarClip(const OBJ_LANDTABLE *land, f32 farClip)
{
    landTableWithClip = *land;
    landTableWithClip.fFarClipping = farClip;
    landUseGinja = 1;
    LandChangeLandTable(&landTableWithClip);
}

BOOL LandInstallGinjaTable(OBJ_LANDTABLE *land)
{
    landUseGinja = 1;
    return LandChangeLandTable(land);
}

void LandChangeNinjaLandTable(OBJ_LANDTABLE *land)
{
    landUseGinja = 0;
    LandChangeLandTable(land);
}
/** Replaces the land manager task and acquires the new terrain's textures when it has an archive. */
BOOL LandChangeLandTable(OBJ_LANDTABLE *land)
{
    OBJ_LANDTABLE *activeLand;
    task *tp;
    taskwk *work;
    s16 index;
    if (landManagerTask != NULL)
        DestroyTask(landManagerTask);
    tp = CreateElementalTask(2, LEV_1, LandManager, landManagerTaskName);
    if (tp == NULL)
        return FALSE;
    work = tp->twp;
    ResetLandManagerState();
    landManagerTask = tp;
    landManagerWork = work;
    for (index = 255; index >= 0; --index)
        landCollisionObjectUsed[index] = 0;
    tp->disp = LandManagerDisp;
    tp->disp_sort = LandManagerDispSort;
    tp->dest = LandManagerDest;
    currentLandTable = land;
    landCollisionClip = 400.0f;
    if (land == NULL) {
        landDrawEnabled = 0;
        landCollisionEnabled = 0;
        return TRUE;
    }
    SoundStageChangeHook();
    activeLand = currentLandTable;
    if (activeLand != NULL && activeLand->pPvmFileName != NULL) {
        if (activeLand->ssLoadFlag == 0)
            LoadNamedTextureList(activeLand->pPvmFileName, activeLand->pTexList);
        ++activeLand->ssLoadFlag;
    }
    return TRUE;
}

void ResetLandManagerState(void)
{
    landCollisionCandidateCount = 0;
    currentLandTable = NULL;
    landManagerTask = NULL;
    landManagerWork = NULL;
    landDrawEnabled = 1;
    landCollisionEnabled = 1;
    mobileLandCount = 0;
    visibleLandCount = 0;
    nearbyMobileLandCount = 0;
    nearbyStaticLandCount = 0;
    sa2GameState.stageControlBytes[1] = 0;
    sa2GameState.playerStatus.playerFlags[0] = (u32)-1;
    sa2GameState.playerStatus.playerFlags[1] = (u32)-1;
    sa2GameState.playerStatus.landDrawMask[0] = 0;
    sa2GameState.playerStatus.landDrawMask[1] = 0;
}

void ResetLandCollisionClip(void)
{
    landCollisionClip = 400.0f;
}

void SetLandCollisionClip(f32 farClip)
{
    landCollisionClip = farClip;
}

void AllocLandManagerBuffers(void)
{
    if (nearbyMobileLand == NULL)
        nearbyMobileLand = MAlloc(128 * sizeof(*nearbyMobileLand));
    if (nearbyStaticLand == NULL)
        nearbyStaticLand = MAlloc(128 * sizeof(*nearbyStaticLand));
    if (land_manager_collision_entries == NULL)
        land_manager_collision_entries = MAlloc(1024 * sizeof(*land_manager_collision_entries));
    if (mobileLandEntries == NULL)
        mobileLandEntries = MAlloc(256 * sizeof(*mobileLandEntries));
    if (visibleLandEntries == NULL)
        visibleLandEntries = MAlloc(1024 * sizeof(*visibleLandEntries));
    if (landCollisionObjectPool == NULL)
        landCollisionObjectPool = MAlloc(sizeof(*landCollisionObjectPool));
    if (landCollisionObjectUsed == NULL)
        landCollisionObjectUsed = MAlloc(256 * sizeof(*landCollisionObjectUsed));
    ResetLandManagerState();
}

void FreeLandManagerBuffers(void)
{
    if (nearbyMobileLand != NULL) {
        syFree(nearbyMobileLand);
        nearbyMobileLand = NULL;
    }
    if (nearbyStaticLand != NULL) {
        syFree(nearbyStaticLand);
        nearbyStaticLand = NULL;
    }
    if (land_manager_collision_entries != NULL) {
        syFree(land_manager_collision_entries);
        land_manager_collision_entries = NULL;
    }
    if (mobileLandEntries != NULL) {
        syFree(mobileLandEntries);
        mobileLandEntries = NULL;
    }
    if (visibleLandEntries != NULL) {
        syFree(visibleLandEntries);
        visibleLandEntries = NULL;
    }
    if (landCollisionObjectPool != NULL) {
        syFree(landCollisionObjectPool);
        landCollisionObjectPool = NULL;
    }
    if (landCollisionObjectUsed != NULL) {
        syFree(landCollisionObjectUsed);
        landCollisionObjectUsed = NULL;
    }
}

const char landManagerTaskName[] = {ASSET_landManagerTaskName};

f32 landCollisionClip = ASSET_landCollisionClip;
s32 landDrawEnabled = ASSET_landDrawEnabled;
s32 landCollisionEnabled = ASSET_landCollisionEnabled;
u32 landMaskBitsPerPixel = ASSET_landMaskBitsPerPixel;
f32 landMaskCellWidth = ASSET_landMaskCellWidth;
f32 landMaskCellDepth = ASSET_landMaskCellDepth;

s16 landCollisionCandidateCount;
Angle activeGravityPitch;
Angle activeGravityYaw;
Angle gravityPitchAngleZ;
Angle gravityRollAngleXY;
u8 *landCollisionObjectUsed;
LandObjectPool *landCollisionObjectPool;
s32 landMaskHeight;
s32 landMaskWidth;
f32 landMaskOriginZ;
f32 landMaskOriginX;
LandPaletteRow *landMaskPalette;
u8 *landMaskPixels;
OBJ_LANDENTRY **visibleLandEntries;
s16 visibleLandCount;
OBJ_LANDCOLL *mobileLandEntries;
s16 mobileLandCount;
taskwk *landManagerWork;
task *landManagerTask;
OBJ_LANDTABLE *currentLandTable;
OBJ_LANDCOLL *land_manager_collision_entries;
s32 landUseGinja;
OBJ_LANDENTRY *nearbyStaticLand;
OBJ_LANDCOLL *nearbyMobileLand;
s32 nearbyStaticLandCount;
s32 nearbyMobileLandCount;
