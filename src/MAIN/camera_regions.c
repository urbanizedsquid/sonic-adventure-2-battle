/** Uses stage camera volumes to activate overrides and linked region records to build camera paths. */
#include "assets/main/camera_regions.inc"

#include <fabsf.h>
#include <MAIN/camera_system_local.h>

static const char cameraPathFrameFormat[] = {
ASSET_cameraPathFrameFormat
};

/* The stage loader fills the path records in these high-memory banks. */
const CameraRegionBanks camera_region_banks = {
    {
        NULL,
        (CameraRegion *)0x817D7E60,
        (CameraRegion *)0x817DBE60,
        (CameraRegion *)0x817DBE60,
        (CameraRegion *)0x817DFE60,
        (CameraRegion *)0x817DFE60,
    },
};

/** Interpolates the secondary positions along a terminated route from the selected camera bank. */
void CalcCameraRegionPathPosition(const s16 *route, NJS_POINT3 *result, s32 bank, f32 frame)
{
    const CameraRegion *region;
    const CameraRegion *records = camera_region_banks.bank[bank];
    CameraKeyframeStream stream;
    NJS_POINT3 positions[32];
    s32 count = 0;
    while (*route != -1) {
        region = &records[*route];
        positions[count] = region->secondaryPosition;
        ++route;
        ++count;
    }
    stream.frames = positions;
    stream.count = count;
    stream.format = cameraPathFrameFormat;
    /* Original leaves stream.flags unwritten; this provider does not read it. */
    stream.output = result;
    stream.method = 1;
    InterpolateKeyframeStream(&stream, frame);
}

/** Builds a linked camera route with repeated endpoints for interpolation and reports the start node's slot. */
s32 BuildCameraRegionPath(s32 start, s16 *out, s32 *contains, s32 bank)
{
    CameraRegion *nodes = camera_region_banks.bank[bank];
    s32 changed;
    s32 i;
    s32 count;
    s32 current;
    s32 next;
    if (nodes[start].links.next < 0) return -1;
    current = start;
    do {
        CameraRegion *n = &nodes[current];
        changed = 0;
        for (i = 0; i < 6; i++) {
            next = n->links.previous[i];
            if (next >= 0 && nodes[next].links.next == current) {
                current = next;
                changed = 1;
                break;
            }
        }
    } while (changed);
    count = 0;
    out[count++] = (s16)current;
    do {
        if (current == start) *contains = count;
        out[count++] = (s16)current;
        current = nodes[current].links.next;
    } while (nodes[current].links.next >= 0);
    out[count++] = (s16)current;
    {
        s32 slot = count++;
        out[slot] = (s16)current;
    } if (count < 5) return -1;
    out[count] = -1;
    return count;
}

/** Searches active regions by their target points and publishes the winning index for path queries. */
CameraRegion *FindNearestCameraRegionTarget(s32 group, const NJS_POINT3 *point)
{
    CameraRegion *first;
    s32 index;
    CameraRegion *selected;
    f32 nearest;
    first = camera_region_banks.bank[group];
    selected = NULL;
    index = 0;
    nearest = 10000.0f;
    while ((u32)&first[index] < (u32)camera_region_banks.bank[group + 1]) {
        if (first[index].links.active != 0) {
            f32 distance = njDistanceP2P(point, &first[index].secondaryPosition);
            if (distance < nearest) {
                nearest = distance;
                nearestCameraPathRegionIndex = index;
                selected = &first[index];
            }
        }
        ++index;
    }
    return selected;
}

/** Searches active regions by their entry positions and publishes the winning index for path queries. */
CameraRegion *FindNearestCameraRegionPosition(s32 group, const NJS_POINT3 *point)
{
    CameraRegion *first;
    s32 index;
    CameraRegion *selected;
    f32 nearest;
    first = camera_region_banks.bank[group];
    selected = NULL;
    index = 0;
    nearest = 10000.0f;
    while ((u32)&first[index] < (u32)camera_region_banks.bank[group + 1]) {
        if (first[index].links.active != 0) {
            f32 distance = njDistanceP2P(point, &first[index].position);
            if (distance < nearest) {
                nearest = distance;
                nearestCameraPathRegionIndex = index;
                selected = &first[index];
            }
        }
        ++index;
    }
    return selected;
}

/** Pops expired overrides for this player and checks new entries for each active view. */
void UpdateCameraRegionVolumes(s32 player)
{
    s32 i;
    PopInactiveCameraVolumes(player);
    for (i = 0; i < activeCameraViewCount; ++i) {
        CheckCameraVolumeEntries(0, i);
        CheckCameraVolumeEntries(i + 1, i);
    }
}

/** Pops sphere or box overrides as the player leaves their volumes, restoring lower-priority modes. */
void PopInactiveCameraVolumes(s32 player)
{
    CameraCollisionTest test;
    NJS_VECTOR difference;
    taskwk **player_work = &playertwp[player];
    OBJ_CAMERAENTRY *entry;
    s32 level;
    s32 released;
    do {
        level = GetActiveCameraTaskLevel(player);
        if (level == 0) return;
        released = 0;
        switch (GetCameraCol(player, level)) {
        case 2: break;
        case 1:
            entry = GetCameraEntry(player, level);
            test.center = &entry->colpos;
            test.scale = &entry->colscl;
            test.point = &(*player_work)->pos;
            vector_subtract(test.point, test.center, &difference);
            if (!((njScalor2(&difference) < test.scale->z) ? 1 : 0)) {
                ClearCameraTaskLevel(player, level);
                released = 1;
            }
            break;
        case 3:
            entry = GetCameraEntry(player, level);
            test.center = &entry->colpos;
            test.scale = &entry->colscl;
            test.angle = &entry->colang;
            test.point = &(*player_work)->pos;
            if (point_in_box(&test) == 0) {
                ClearCameraTaskLevel(player, level);
                released = 1;
            }
            break;
        }
    } while (released);
}

/** Activates stage camera modes when a player enters a trigger volume or crosses its plane. */
void CheckCameraVolumeEntries(s32 group, s32 player)
{
    s32 level = GetActiveCameraTaskLevel(player);
    OBJ_CAMERAENTRY *entry;
    CameraCollisionTest test;
    NJS_POINT3 previous;
    for (entry = cameraEntryPoolBounds.boundary[group]; entry < cameraEntryPoolBounds.boundary[group + 1]; ++entry) {
        if (entry->mode == CAMMD_NONE || entry->mode == CAMMD_COLLISION || entry->mode == CAMMD_COLLI_LR) continue;
        if (GetCameraEntry(player, level) == entry) continue;
        switch (entry->coltype) {
        case CAMCOL_SPHERE:
            test.center = &entry->colpos;
            test.scale = &entry->colscl;
            test.point = &playertwp[player]->pos;
            if (CameraSphereContains(&test)) {
                SetCameraTaskLevelCollision(player, entry->priority, entry->mode, entry->coltype);
                SetCameraEntry(player, entry->priority, entry);
                SetCameraAdjustMode(player, entry->priority, entry->adjust);
            }
            break;
        case CAMCOL_PLANE:
            test.center = &entry->colpos;
            test.scale = &entry->colscl;
            test.angle = &entry->colang;
            test.point = &playertwp[player]->pos;
            GetPlayerTransformHistory(player, 1, &previous, NULL);
            test.previous = &previous;
            if (step_crosses_plane(&test)) {
                SetCameraTaskLevelCollision(player, entry->priority, entry->mode, entry->coltype);
                SetCameraEntry(player, entry->priority, entry);
                SetCameraAdjustMode(player, entry->priority, entry->adjust);
            }
            break;
        case CAMCOL_BLOCK:
            test.center = &entry->colpos;
            test.scale = &entry->colscl;
            test.angle = &entry->colang;
            test.point = &playertwp[player]->pos;
            if (point_in_box(&test)) {
                SetCameraTaskLevelCollision(player, entry->priority, entry->mode, entry->coltype);
                SetCameraEntry(player, entry->priority, entry);
                SetCameraAdjustMode(player, entry->priority, entry->adjust);
            }
            break;
        }
    }
}

static inline f32 distance_squared(const NJS_POINT3 *point, const NJS_POINT3 *center)
{
    NJS_VECTOR difference;
    f32 squared_distance;
    difference.x = center->x - point->x;
    difference.y = center->y - point->y;
    difference.z = center->z - point->z;
    squared_distance = __fmadds(difference.z, difference.z, __fmadds(difference.x, difference.x, difference.y * difference.y));
    return squared_distance;
}




BOOL point_in_box(CameraCollisionTest *test)
{
    NJS_POINT3 local;
    if (distance_squared(test->point, test->center) > test->scale->x * test->scale->x + test->scale->y * test->scale->y + test->scale->z * test->scale->z) return FALSE;
    njPushMatrix(NULL);
    njUnitMatrix(NULL);
    njTranslateV(NULL, test->center);
    njRotateZ(NULL, test->angle->z);
    njRotateX(NULL, test->angle->x);
    njRotateY(NULL, test->angle->y);
    njInvertMatrix(NULL);
    njCalcPoint(NULL, test->point, &local);
    njPopMatrix(1);
    if (local.x > test->scale->x) return FALSE;
    if (local.x < -test->scale->x) return FALSE;
    if (local.y > test->scale->y) return FALSE;
    if (local.y < -test->scale->y) return FALSE;
    if (local.z > test->scale->z) return FALSE;
    if (local.z < -test->scale->z) return FALSE;
    return TRUE;
}


/** Tests whether the player's last step crossed the finite trigger plane inside its bounds. */
BOOL step_crosses_plane(CameraCollisionTest *test)
{
    NJS_POINT3 crossing;
    NJS_LINE line;
    NJS_POINT3 previous;
    NJS_POINT3 local;
    if (distance_squared(test->point, test->center) > test->scale->x * test->scale->x + test->scale->y * test->scale->y) return FALSE;
    njPushMatrix(NULL);
    njUnitMatrix(NULL);
    njTranslateV(NULL, test->center);
    njRotateZ(NULL, test->angle->z);
    njRotateX(NULL, test->angle->x);
    njRotateY(NULL, test->angle->y);
    njInvertMatrix(NULL);
    njCalcPoint(NULL, test->previous, &previous);
    njCalcPoint(NULL, test->point, &local);
    njPopMatrix(1);
    if (previous.z < 0.0f && local.z < 0.0f) return FALSE;
    if (previous.z > 0.0f && local.z > 0.0f) return FALSE;
    line.px = previous.x;
    line.py = previous.y;
    line.pz = previous.z;
    line.vx = local.x - previous.x;
    line.vy = local.y - previous.y;
    line.vz = local.z - previous.z;
    njDistanceL2PL(&line, &cameraRegionCrossingPlane, &crossing);
    if (crossing.x > test->scale->x) return FALSE;
    if (crossing.x < -test->scale->x) return FALSE;
    if (crossing.y > test->scale->y) return FALSE;
    if (crossing.y < -test->scale->y) return FALSE;
    return TRUE;
}

/** Tests a camera sphere using the squared radius stored in its Z scale field. */
s32 TestCameraSphereRegion(const CameraCollisionTest *query)
{
    NJS_VECTOR delta;
    vector_subtract(query->point, query->center, &delta);
    return njScalor2(&delta) < query->scale->z ? 1 : 0;
}

NJS_PLANE cameraRegionCrossingPlane = {
ASSET_cameraRegionCrossingPlane
};

s32 nearestCameraPathRegionIndex;
