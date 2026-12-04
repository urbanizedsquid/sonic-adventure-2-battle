/** Samples the authored routes used by rails and stage objects and starts the tasks attached to those routes. */
#include "assets/main/path.inc"

#include "MAIN/path_local.h"

const char path_managepath_text[] = {ASSET_path_managepath_text};

task *pathManagerTask;

/** Returns the distance to the nearest point on the route and optionally reports its position and distance along the route. */
float path_find_nearest(PATH_TAG *path, NJS_POINT3 *position, NJS_POINT3 *nearest,
                        float *pathDistance)
{
    int shortClosesLoop;
    int shortIsCloser;
    int vectorClosesLoop;
    int vectorIsCloser;
    float shortFirstAlong;
    float shortCandidateAlong;
    NJS_POINT3 *queryPosition = position;
    float total = 0.0f;
    float startDistance;
    float shortLength;
    float bestDistance;
    float vectorLength;
    int vectorRemaining;
    int minimumRemaining;

    if ((path->pathtype & 0x8000) == 0x8000) {
        minimumRemaining = 0;
    } else {
        minimumRemaining = 1;
    }

    switch (path->pathtype & 0x7FFF) {
    case 1: {
        NJS_POINT3 shortCandidate;
        NJS_POINT3 shortFirst;
        NJS_POINT3 *from;
        int remaining;
        ShortAnglePathPoint *point;

        point = path->tblhead;
        remaining = path->points;
        startDistance = 0.0f;
        while (remaining > minimumRemaining) {
            NJS_POINT3 *to;
            shortLength = point->length;
            from = &point->position;
            ++point;
            shortClosesLoop = remaining == 1;
            if (!shortClosesLoop) {
                to = &point->position;
            } else {
                to = &((ShortAnglePathPoint *)path->tblhead)->position;
            }
            if (startDistance == total) {
                bestDistance = collision_segment_distance(queryPosition, from, to, &shortFirst);
                if (nearest != NULL)
                    *nearest = shortFirst;
                if (pathDistance != NULL) {
                    float offset = njDistanceP2P(from, &shortFirst);
                    shortFirstAlong = total + offset;
                    *pathDistance = shortFirstAlong;
                }
            } else {
                float distance =
                    collision_segment_distance(queryPosition, from, to, &shortCandidate);
                shortIsCloser = distance < bestDistance;
                if (shortIsCloser) {
                    bestDistance = distance;
                    if (nearest != NULL)
                        *nearest = shortCandidate;
                    if (pathDistance != NULL) {
                        float offset = njDistanceP2P(from, &shortCandidate);
                        shortCandidateAlong = total + offset;
                        *pathDistance = shortCandidateAlong;
                    }
                }
            }
            total += shortLength;
            --remaining;
        }
        break;
    }
    case 2: {
        NJS_POINT3 vectorCandidate;
        NJS_POINT3 vectorFirst;
        VectorPathPoint *point = path->tblhead;
        vectorRemaining = path->points;
        startDistance = 0.0f;
        while (vectorRemaining > minimumRemaining) {
            NJS_POINT3 *from = &point->position;
            NJS_POINT3 *to;
            vectorLength = point->length;
            ++point;
            vectorClosesLoop = vectorRemaining == 1;
            if (!vectorClosesLoop) {
                to = &point->position;
            } else {
                /* Both path formats close through the short-record position. */
                to = &((ShortAnglePathPoint *)path->tblhead)->position;
            }
            if (startDistance == total) {
                bestDistance = collision_segment_distance(queryPosition, from, to, &vectorFirst);
                if (nearest != NULL)
                    *nearest = vectorFirst;
                if (pathDistance != NULL) {
                    float offset = njDistanceP2P(from, &vectorFirst);
                    float along = total + offset;
                    *pathDistance = along;
                }
            } else {
                float distance =
                    collision_segment_distance(queryPosition, from, to, &vectorCandidate);
                vectorIsCloser = distance < bestDistance;
                if (vectorIsCloser) {
                    bestDistance = distance;
                    if (nearest != NULL)
                        *nearest = vectorCandidate;
                    if (pathDistance != NULL) {
                        float offset = njDistanceP2P(from, &vectorCandidate);
                        float along = total + offset;
                        *pathDistance = along;
                    }
                }
            }
            total += vectorLength;
            --vectorRemaining;
        }
        break;
    }
    default:
        return 0.0f;
    }
    /* Original leaves this result uninitialized when no segment is visited. */
    return bestDistance;
}

/** Returns the accumulated route length up to a point index. */
int path_point_distance(PATH_TAG *path, unsigned point, Float *distance)
{
    Float total;
    unsigned i;
    if (point > path->points)
        return 0;
    switch (path->pathtype & 0x7FFF) {
    case 1: {
        PATH_TABLE *entry = path->tblhead;
        total = 0.0f;
        for (i = 0; i < point; ++i, ++entry)
            total += entry->length;
        break;
    }
    case 2: {
        VectorPathPoint *entry = path->tblhead;
        total = 0.0f;
        for (i = 0; i < point; ++i, ++entry)
            total += entry->length;
        break;
    }
    default:
        return 0;
    }
    *distance = total;
    return 1;
}

/** Finds the segment containing a distance measured from the start of the route. */
int path_segment_at(PATH_TAG *path, Float distance, int *point)
{
    int count = path->points;
    int i;
    Float total;
    switch (path->pathtype & 0x7FFF) {
    case 1: {
        ShortAnglePathPoint *entry = path->tblhead;
        total = 0.0f;
        for (i = 0; i < count; ++entry, ++i) {
            if (distance <= total + entry->length)
                break;
            total += entry->length;
        }
        break;
    }
    case 2: {
        VectorPathPoint *entry = path->tblhead;
        total = 0.0f;
        for (i = 0; i < count; ++entry, ++i) {
            if (distance <= total + entry->length)
                break;
            total += entry->length;
        }
        break;
    }
    default:
        return 0;
    }
    *point = i;
    if (i < count)
        return 1;
    return 0;
}

/** Samples position, tangent, and orientation at the requested distance along the path. */
int path_get_sample(PATH_TAG *path, PathSample *sample)
{
    float distance = sample->distance;
    /* Original leaves length uninitialized when a supported path has no points. */
    float length;
    float fraction;
    switch (path->pathtype & 0x8000) {
    case 0:
        if (distance < 0.0f || distance > path->totallen)
            return 0;
        break;
    case 0x8000:
        sample->distance = WrapFloatPeriod(distance, path->totallen);
        break;
    }
    switch (path->pathtype & 0x7FFF) {
    case 1: {
        float total;
        float distance;
        int index;
        NJS_VECTOR delta;
        ShortAnglePathPoint pair[2];
        ShortAnglePathPoint *point = path->tblhead;
        total = 0.0f;
        distance = sample->distance;
        for (index = 0; index < path->points; ++point, ++index) {
            if (0.0f == (length = point->length))
                length = 1.0f;
            if (distance <= total + length)
                break;
            total += length;
        }
        segment_ends(path, index, pair);
        fraction = (distance - total) / length;
        sample->startPitch = pair[0].angleX;
        sample->startRoll = pair[0].angleZ;
        sample->pitch =
            pair[0].angleX + (int)(fraction * (float)SubAngle(pair[0].angleX, pair[1].angleX));
        sample->roll =
            pair[0].angleZ + (int)(fraction * (float)SubAngle(pair[0].angleZ, pair[1].angleZ));
        delta.x = pair[1].position.x - pair[0].position.x;
        delta.y = pair[1].position.y - pair[0].position.y;
        delta.z = pair[1].position.z - pair[0].position.z;
        sample->position.x = (delta.x * fraction + pair[0].position.x);
        sample->position.y = (delta.y * fraction + pair[0].position.y);
        sample->position.z = (delta.z * fraction + pair[0].position.z);
        sample->startNormal.x = -njSin(sample->startRoll) * njCos(sample->startPitch);
        sample->startNormal.y = njCos(sample->startRoll) * njCos(sample->startPitch);
        sample->startNormal.z = njSin(sample->startPitch);
        sample->normal.x = -njSin(sample->roll) * njCos(sample->pitch);
        sample->normal.y = njCos(sample->roll) * njCos(sample->pitch);
        sample->normal.z = njSin(sample->pitch);
        njUnitVector(&delta);
        sample->tangent = delta;
        break;
    }
    case 2: {
        float total;
        int index;
        NJS_VECTOR delta;
        VectorPathPoint pair[2];
        VectorPathPoint *point = path->tblhead;
        float complement;
        total = 0.0f;
        distance = sample->distance;
        for (index = 0; index < path->points; ++point, ++index) {
            if (0.0f == (length = point->length))
                length = 1.0f;
            if (distance <= total + length)
                break;
            total += length;
        }
        segment_ends(path, index, pair);
        fraction = (distance - total) / length;
        complement = 1.0f - fraction;
        delta.x = pair[1].position.x - pair[0].position.x;
        delta.y = pair[1].position.y - pair[0].position.y;
        delta.z = pair[1].position.z - pair[0].position.z;
        sample->position.x = (delta.x * fraction + pair[0].position.x);
        sample->position.y = (delta.y * fraction + pair[0].position.y);
        sample->position.z = (delta.z * fraction + pair[0].position.z);
        sample->startNormal = pair[0].normal;
        sample->normal.x = (pair[0].normal.x * fraction + pair[1].normal.x * complement);
        sample->normal.y = (pair[0].normal.y * fraction + pair[1].normal.y * complement);
        sample->normal.z = (pair[0].normal.z * fraction + pair[1].normal.z * complement);
        njUnitVector(&sample->normal);
        njUnitVector(&delta);
        sample->tangent = delta;
        sample->startPitch = (int)(10430.38043493439 * asinf(sample->startNormal.z));
        sample->startRoll =
            -(int)(10430.38043493439 * atan2f(sample->startNormal.x, sample->startNormal.y));
        sample->pitch = (int)(10430.38043493439 * asinf(sample->normal.z));
        sample->roll = -(int)(10430.38043493439 * atan2f(sample->normal.x, sample->normal.y));
        break;
    }
    case 0:
    default:
        return 0;
    }
    return 1;
}

/** Gets both segment ends in the path's point format, wrapping closed routes and smoothing short-angle headings. */
void segment_ends(PATH_TAG *path, int point, void *output)
{
    PathPair *result = output;
    int previous = point - 1;
    int next = point + 1;
    switch (path->pathtype & 0x8000) {
    case 0:
        if (previous < 0)
            previous = 0;
        else if (next >= path->points)
            next = path->points - 1;
        break;
    case 0x8000:
        if (previous < 0)
            previous = path->points - 1;
        else if (next >= path->points)
            next = 0;
        break;
    }
    switch (path->pathtype & 0x7FFF) {
    case 0: {
        NJS_POINT3 *current = &((NJS_POINT3 *)path->tblhead)[point];
        NJS_POINT3 *after = &((NJS_POINT3 *)path->tblhead)[next];
        ((NJS_POINT3 *)output)[0] = *current;
        ((NJS_POINT3 *)output)[1] = *after;
        break;
    }
    case 1: {
        ShortAnglePathPoint *points = path->tblhead;
        ShortAnglePathPoint *current = &points[point], *before = &points[previous],
                            *after = &points[next];
        short angleX = current->angleX;
        short angleZ = current->angleZ;
        result->shortPoint[0].angleX = before->angleX + (SubAngle(before->angleX, angleX) >> 1);
        result->shortPoint[0].angleZ = before->angleZ + (SubAngle(before->angleZ, angleZ) >> 1);
        result->shortPoint[1].angleX = angleX + (SubAngle(angleX, after->angleX) >> 1);
        result->shortPoint[1].angleZ = angleZ + (SubAngle(angleZ, after->angleZ) >> 1);
        result->shortPoint[0].position = current->position;
        result->shortPoint[1].position = after->position;
        result->shortPoint[0].length = current->length;
        result->shortPoint[1].length = after->length;
        break;
    }
    case 2: {
        VectorPathPoint *points = path->tblhead;
        VectorPathPoint *current = &points[point], *after = &points[next];
        result->longPoint[0].position = current->position;
        result->longPoint[1].position = after->position;
        result->longPoint[0].normal = current->normal;
        result->longPoint[1].normal = after->normal;
        result->longPoint[0].length = current->length;
        result->longPoint[1].length = after->length;
        break;
    }
    }
}

void path_point_pos(PATH_TAG *path, int point, NJS_POINT3 *position)
{
    switch (path->pathtype & 0x7FFF) {
    case 0:
        *position = ((NJS_POINT3 *)path->tblhead)[point];
        break;
    case 1:
        *position = ((ShortAnglePathPoint *)path->tblhead)[point].position;
        break;
    case 2:
        *position = ((VectorPathPoint *)path->tblhead)[point].position;
        break;
    }
}

void ManagePath_Destroy(task *manager)
{
    pathManagerTask = 0;
}

void ManagePath(task *manager)
{
}

/** Creates a trigger task for each route with an authored callback. */
int path_create_manager(PATH_TAG **paths)
{
    task *manager = CreateElementalTask(2, 0, ManagePath, path_managepath_text);
    PATH_TAG **next;
    PATH_TAG *path;
    if (manager) {
        pathManagerTask = manager;
        manager->dest = ManagePath_Destroy;
        next = paths;
        path = *next++;
        while (path) {
            if (path->pathtask) {
                task *trigger = CreatePathTriggerTask((task_exec)path->pathtask);
                if (trigger)
                    ((PathTriggerWork *)trigger->awp)->path = path;
            }
            path = *next++;
        }
        return 1;
    }
    return 0;
}
