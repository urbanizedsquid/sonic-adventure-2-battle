/** Sweeps the camera against terrain and slides the view along blocking surfaces when space is tight. */
#include "assets/main/camera_collision.inc"

#include <fabsf.h>
#include <MAIN/camera_system_local.h>
f32 __fnmsubs(f32, f32, f32);

typedef union CameraContactLine {
    NJS_LINE line;
    struct {
        NJS_POINT3 point;
        NJS_VECTOR vector;
    } parts;
} CameraContactLine;
size_assert(CameraContactLine, sizeof(NJS_LINE));

/** Copies terrain sweep contacts for the slide solver, optionally excluding contacts below the start plane. */
static inline s32 CollectCameraContacts(BOOL filterBelow)
{
    NJS_VECTOR normal;
    s32 index;
    CollisionTriangleCacheRecord *triangle;
    CollisionQueryResult *result;
    f32 minHeight;
    f32 normalScale;
    result = collisionQueryResults;
    triangle = collisionTriangleCache;
    index = 0;
    normalScale = cameraContactDefaultRadius;
    minHeight = camera_collision_float_zero;
    for (; index < (s32)cameraCollisionQuery.surface.find_count; ++index) {
        if ((s32)cameraContactCount >= 0x80) {
            return -1;
        }
        if (!filterBelow || !(result->height_before < minHeight)) {
            cameraContacts[cameraContactCount].result = *result;
            cameraContacts[cameraContactCount].triangle.vertex[0] = triangle->vertex[0];
            cameraContacts[cameraContactCount].triangle.vertex[1] = triangle->vertex[1];
            cameraContacts[cameraContactCount].triangle.vertex[2] = triangle->vertex[2];
            cameraContactCount += 1;
            if ((s32)cameraCollisionDebugEnabled != 0) {
                normal = result->face_normal;
                normal.x *= normalScale;
                normal.y *= normalScale;
                normal.z *= normalScale;
                DrawCameraCollisionTriangle(triangle, &normal, 0);
            }
        }
        ++result;
        ++triangle;
    }
    return 0;
}

static inline f32 ProjectedEdgeHeight(const CameraProjectedEdge *edge, f32 coordinate)
{
    return __fmadds(coordinate, edge->slope, edge->intercept);
}

/* Half-open triangle tests in the YZ, XY and XZ projections. */

CollisionQueryBuffer cameraCollisionQuery;
s32 cameraTriangleHitStats[4];
size_assert(CSTS, 0x84);

void AllocateCameraContacts(void)
{
    if (!cameraContacts)
        cameraContacts = syCalloc(0x180, 0x7C);
}

void FreeCameraContacts(void)
{
    if (cameraContacts) {
        syFree(cameraContacts);
        cameraContacts = 0;
    }
}

/** Traces the proposed camera move against nearby terrain and reports the closest blocking face. */
BOOL TraceCameraAgainstLand(CameraCollisionQuery *camera)
{
    NJS_VECTOR velocity;
    NJS_VECTOR difference;
    CameraCollisionResult72 hit;
    f32 stationary;
    f32 nearest = cameraTraceInitialNearestDistance;
    f32 distance;
    s32 index;
    s32 result;
    s32 collided;
    task *landTask;

    cameraContactCount = 0;
    vector_subtract(&camera->pos_next, &camera->pos_curr, &camera->vec);
    result = FALSE;
    camera->int_138 = -1;
    camera->pos_hit = camera->pos_next;
    if (njScalor2(&camera->vec) > cameraTraceMaxDisplacementSquared) {
        return FALSE;
    }

    cameraCollisionQuery.surface.tnorm.x = camera_collision_float_zero;
    cameraCollisionQuery.surface.tnorm.y = camera_collision_float_one;
    cameraCollisionQuery.surface.tnorm.z = camera_collision_float_zero;
    cameraCollisionQuery.surface.campos = camera->pos_curr;
    cameraCollisionQuery.surface.radius = cameraContactDefaultRadius;
    vector_subtract(&camera->pos_next, &camera->pos_curr, &cameraCollisionQuery.surface.spd);
    (void)CollectCollisionSweepCandidates(&cameraCollisionQuery.ray);

    stationary = camera_collision_float_zero;
    for (index = 0; index < landCollisionCandidateCount; ++index) {
        if (!(camera->attrmask & land_manager_collision_entries[index].slAttribute) &&
            SweepSphereAgainstLandObject(&cameraCollisionQuery.surface, land_manager_collision_entries[index].pObject,
                land_manager_collision_entries[index].slAttribute, 0) != 0) {
            velocity.x = stationary;
            velocity.y = stationary;
            velocity.z = stationary;
            landTask = land_manager_collision_entries[index].ptask;
            if (landTask != NULL && landTask->fwp != NULL) {
                velocity = landTask->fwp->pos_spd;
            }
            vector_add(&velocity, &hit.position, &hit.position);
            /* A successful land query has at least one candidate face. */
            if (cameraCollisionQuery.surface.find_count != 0) {
                collided = FindNearestCameraTriangleHit(camera, &hit);
            }
            vector_subtract(&hit.position, &camera->pos_curr, &difference);
            distance = njScalor(&difference);
            if (distance < nearest) {
                nearest = distance;
                camera->pos_hit = hit.position;
                /* Retail also copies the orientation and normal when a face is rejected. */
                camera->surfaceAngle = hit.surfaceAngle;
                camera->normal = hit.normal;
                camera->hit_attribute = land_manager_collision_entries[index].slAttribute;
                if (collided != 0) {
                    result = TRUE;
                }
            }
        }
    }
    return result;
}

/** Returns the trace result and writes the displacement from the starting position to the chosen endpoint. */
s32 TraceCameraAndGetDisplacement(CameraCollisionQuery *query)
{
    s32 result = TraceCameraAgainstLand(query);

    vector_subtract(&query->pos_hit, &query->pos_curr, &query->delta);
    return result;
}

void DrawCameraCollisionTriangle(const CollisionTriangleCacheRecord *triangle, const NJS_VECTOR *normal, s32 layer)
{
    NJS_POLYGON_VTX vertices[3];
    const f32 separation = cameraPolygonSeparation;
    s32 depth = layer + 1;
    NJS_POLYGON_VTX *out = vertices;
    const NJS_POINT3 *point = triangle->vertex;
    s32 i;

    for (i = 0; i < 3; ++i) {
        out->x = __fmadds(separation * normal->x, (f32)depth, point->x);
        out->y = __fmadds(separation * normal->y, (f32)depth, point->y);
        out->z = __fmadds(separation * normal->z, (f32)depth, point->z);
        ++point;
        ++out;
    }

    switch (layer) {
    case 0:
        vertices[0].col = 0xFFFF0000;
        vertices[1].col = 0xFF00FF00;
        vertices[2].col = 0xFF0000FF;
        break;
    default:
        vertices[0].col = 0xFFFF00FF;
        vertices[1].col = 0xFFFFFF00;
        vertices[2].col = 0xFF00FFFF;
        break;
    }

    gjDrawColoredStrip(vertices, 3, 0);
}

BOOL PointInCameraTriangleXZ(const NJS_POINT3 *a, const NJS_POINT3 *b, const NJS_POINT3 *c, const NJS_POINT3 *point)
{
    CameraProjectedEdge *edge;
    CameraProjectedEdge edges[3];
    f32 secondBoundary;
    f32 coordinate;
    f32 valueAscending;
    f32 valueDescending;
    f32 firstBoundary;
    f32 projectedCoordinate;
    s8 first;
    s8 index;
    s8 second;
    first = -1;
    second = -1;
    edges[0].start.x = a->x;
    edges[0].start.y = a->z;
    edges[0].finish.x = b->x;
    edges[0].finish.y = b->z;
    if (a->x > b->x) {
        SwapProjectedEdge(&edges[0]);
    }
    edges[0].slope = (edges[0].start.y - edges[0].finish.y) / (edges[0].start.x - edges[0].finish.x);
    edges[0].intercept = __fnmsubs(edges[0].slope, edges[0].start.x, edges[0].start.y);
    edges[1].start.x = b->x;
    edges[1].start.y = b->z;
    edges[1].finish.x = c->x;
    edges[1].finish.y = c->z;
    if (b->x > c->x) {
        SwapProjectedEdge(&edges[1]);
    }
    edges[1].slope = (edges[1].start.y - edges[1].finish.y) / (edges[1].start.x - edges[1].finish.x);
    edges[1].intercept = __fnmsubs(edges[1].slope, edges[1].start.x, edges[1].start.y);
    edges[2].start.x = c->x;
    edges[2].start.y = c->z;
    edges[2].finish.x = a->x;
    edges[2].finish.y = a->z;
    if (c->x > a->x) {
        SwapProjectedEdge(&edges[2]);
    }
    edges[2].slope = (edges[2].start.y - edges[2].finish.y) / (edges[2].start.x - edges[2].finish.x);
    edges[2].intercept = __fnmsubs(edges[2].slope, edges[2].start.x, edges[2].start.y);
    if ((fabsf(edges[0].slope - edges[1].slope) < cameraProjectedEdgeSlopeTolerance) && (fabsf(edges[1].slope - edges[2].slope) < cameraProjectedEdgeSlopeTolerance) && (fabsf(edges[0].slope - edges[2].slope) < cameraProjectedEdgeSlopeTolerance)) {
        cameraProjectedEdgesParallel = 1;
    } else {
        cameraProjectedEdgesParallel = 0;
    }
    edge = edges;
    for (index = 0; index < 3; ++edge, ++index) {
        coordinate = point->x;
        if (coordinate >= edge->start.x && coordinate < edge->finish.x) {
            if (first < 0) {
                first = index;
            } else {
                second = index;
                break;
            }
        }
    }
    if (second < 0) {
        return 0;
    }
    projectedCoordinate = point->x;
    firstBoundary = ProjectedEdgeHeight(&edges[first], projectedCoordinate);
    secondBoundary = ProjectedEdgeHeight(&edges[second], projectedCoordinate);
    if (firstBoundary < secondBoundary) {
        valueAscending = point->z;
        if ((valueAscending >= firstBoundary) && (valueAscending < secondBoundary)) {
            return 1;
        }
        goto block_28;
    }
    valueDescending = point->z;
    if ((valueDescending < firstBoundary) && (valueDescending >= secondBoundary)) {
        return 1;
    }
block_28:
    return 0;
}

BOOL PointInCameraTriangleXY(const NJS_POINT3 *a, const NJS_POINT3 *b, const NJS_POINT3 *c, const NJS_POINT3 *point)
{
    CameraProjectedEdge *edge;
    CameraProjectedEdge edges[3];
    f32 secondBoundary;
    f32 coordinate;
    f32 valueAscending;
    f32 valueDescending;
    f32 firstBoundary;
    f32 projectedCoordinate;
    s8 first;
    s8 index;
    s8 second;
    first = -1;
    second = -1;
    edges[0].start.x = a->x;
    edges[0].start.y = a->y;
    edges[0].finish.x = b->x;
    edges[0].finish.y = b->y;
    if (a->x > b->x) {
        SwapProjectedEdge(&edges[0]);
    }
    edges[0].slope = (edges[0].start.y - edges[0].finish.y) / (edges[0].start.x - edges[0].finish.x);
    edges[0].intercept = __fnmsubs(edges[0].slope, edges[0].start.x, edges[0].start.y);
    edges[1].start.x = b->x;
    edges[1].start.y = b->y;
    edges[1].finish.x = c->x;
    edges[1].finish.y = c->y;
    if (b->x > c->x) {
        SwapProjectedEdge(&edges[1]);
    }
    edges[1].slope = (edges[1].start.y - edges[1].finish.y) / (edges[1].start.x - edges[1].finish.x);
    edges[1].intercept = __fnmsubs(edges[1].slope, edges[1].start.x, edges[1].start.y);
    edges[2].start.x = c->x;
    edges[2].start.y = c->y;
    edges[2].finish.x = a->x;
    edges[2].finish.y = a->y;
    if (c->x > a->x) {
        SwapProjectedEdge(&edges[2]);
    }
    edges[2].slope = (edges[2].start.y - edges[2].finish.y) / (edges[2].start.x - edges[2].finish.x);
    edges[2].intercept = __fnmsubs(edges[2].slope, edges[2].start.x, edges[2].start.y);
    if ((fabsf(edges[0].slope - edges[1].slope) < cameraProjectedEdgeSlopeTolerance) && (fabsf(edges[1].slope - edges[2].slope) < cameraProjectedEdgeSlopeTolerance) && (fabsf(edges[0].slope - edges[2].slope) < cameraProjectedEdgeSlopeTolerance)) {
        cameraProjectedEdgesParallel = 1;
    } else {
        cameraProjectedEdgesParallel = 0;
    }
    edge = edges;
    for (index = 0; index < 3; ++edge, ++index) {
        coordinate = point->x;
        if (coordinate >= edge->start.x && coordinate < edge->finish.x) {
            if (first < 0) {
                first = index;
            } else {
                second = index;
                break;
            }
        }
    }
    if (second < 0) {
        return 0;
    }
    projectedCoordinate = point->x;
    firstBoundary = ProjectedEdgeHeight(&edges[first], projectedCoordinate);
    secondBoundary = ProjectedEdgeHeight(&edges[second], projectedCoordinate);
    if (firstBoundary < secondBoundary) {
        valueAscending = point->y;
        if ((valueAscending >= firstBoundary) && (valueAscending < secondBoundary)) {
            return 1;
        }
        goto block_28;
    }
    valueDescending = point->y;
    if ((valueDescending < firstBoundary) && (valueDescending >= secondBoundary)) {
        return 1;
    }
block_28:
    return 0;
}

BOOL PointInCameraTriangleYZ(const NJS_POINT3 *a, const NJS_POINT3 *b, const NJS_POINT3 *c, const NJS_POINT3 *point)
{
    CameraProjectedEdge *edge;
    CameraProjectedEdge edges[3];
    f32 secondBoundary;
    f32 coordinate;
    f32 valueAscending;
    f32 valueDescending;
    f32 firstBoundary;
    f32 projectedCoordinate;
    s8 first;
    s8 index;
    s8 second;
    first = -1;
    second = -1;
    edges[0].start.x = a->z;
    edges[0].start.y = a->y;
    edges[0].finish.x = b->z;
    edges[0].finish.y = b->y;
    if (a->z > b->z) {
        SwapProjectedEdge(&edges[0]);
    }
    edges[0].slope = (edges[0].start.y - edges[0].finish.y) / (edges[0].start.x - edges[0].finish.x);
    edges[0].intercept = __fnmsubs(edges[0].slope, edges[0].start.x, edges[0].start.y);
    edges[1].start.x = b->z;
    edges[1].start.y = b->y;
    edges[1].finish.x = c->z;
    edges[1].finish.y = c->y;
    if (b->z > c->z) {
        SwapProjectedEdge(&edges[1]);
    }
    edges[1].slope = (edges[1].start.y - edges[1].finish.y) / (edges[1].start.x - edges[1].finish.x);
    edges[1].intercept = __fnmsubs(edges[1].slope, edges[1].start.x, edges[1].start.y);
    edges[2].start.x = c->z;
    edges[2].start.y = c->y;
    edges[2].finish.x = a->z;
    edges[2].finish.y = a->y;
    if (c->z > a->z) {
        SwapProjectedEdge(&edges[2]);
    }
    edges[2].slope = (edges[2].start.y - edges[2].finish.y) / (edges[2].start.x - edges[2].finish.x);
    edges[2].intercept = __fnmsubs(edges[2].slope, edges[2].start.x, edges[2].start.y);
    if ((fabsf(edges[0].slope - edges[1].slope) < cameraProjectedEdgeSlopeTolerance) && (fabsf(edges[1].slope - edges[2].slope) < cameraProjectedEdgeSlopeTolerance) && (fabsf(edges[0].slope - edges[2].slope) < cameraProjectedEdgeSlopeTolerance)) {
        cameraProjectedEdgesParallel = 1;
    } else {
        cameraProjectedEdgesParallel = 0;
    }
    edge = edges;
    for (index = 0; index < 3; ++edge, ++index) {
        coordinate = point->z;
        if (coordinate >= edge->start.x && coordinate < edge->finish.x) {
            if (first < 0) {
                first = index;
            } else {
                second = index;
                break;
            }
        }
    }
    if (second < 0) {
        return 0;
    }
    projectedCoordinate = point->z;
    firstBoundary = ProjectedEdgeHeight(&edges[first], projectedCoordinate);
    secondBoundary = ProjectedEdgeHeight(&edges[second], projectedCoordinate);
    if (firstBoundary < secondBoundary) {
        valueAscending = point->y;
        if ((valueAscending >= firstBoundary) && (valueAscending < secondBoundary)) {
            return 1;
        }
        goto block_28;
    }
    valueDescending = point->y;
    if ((valueDescending < firstBoundary) && (valueDescending >= secondBoundary)) {
        return 1;
    }
block_28:
    return 0;
}

/** Checks a proposed camera contact in the projection that best represents the triangle's plane. */
BOOL CheckCameraTriangleContactPoint(const CollisionTriangleCacheRecord *triangle, const NJS_POINT3 *point, const NJS_LINE *line)
{
    u8 frameTop[24]; // stack padding
    NJS_VECTOR center;
    NJS_VECTOR offset;
    NJS_VECTOR half;
    f32 radiusSquared;
    s32 inside;
    center.x = __fmadds(line->vx, cameraTriangleSegmentMidpointWeight, line->px);
    center.y = __fmadds(line->vy, cameraTriangleSegmentMidpointWeight, line->py);
    center.z = __fmadds(line->vz, cameraTriangleSegmentMidpointWeight, line->pz);
    half.x = line->vx * cameraTriangleSegmentMidpointWeight;
    half.y = line->vy * cameraTriangleSegmentMidpointWeight;
    half.z = line->vz * cameraTriangleSegmentMidpointWeight;
    vector_subtract(point, &center, &offset);
    radiusSquared = njScalor2(&half);
    if (njScalor2(&offset) > radiusSquared) {
        return 0;
    }
    if ((fabsf(triangle->vertex[0].x - triangle->vertex[1].x) < cameraAxisEdgeTolerance) && (fabsf(triangle->vertex[1].x - triangle->vertex[2].x) < cameraAxisEdgeTolerance)) {
        return PointInCameraTriangleYZ(triangle->vertex, &triangle->vertex[1], &triangle->vertex[2], point);
    }
    if ((fabsf(triangle->vertex[0].y - triangle->vertex[1].y) < cameraAxisEdgeTolerance) && (fabsf(triangle->vertex[1].y - triangle->vertex[2].y) < cameraAxisEdgeTolerance)) {
        return PointInCameraTriangleXZ(triangle->vertex, &triangle->vertex[1], &triangle->vertex[2], point);
    }
    if ((fabsf(triangle->vertex[0].z - triangle->vertex[1].z) < cameraAxisEdgeTolerance) && (fabsf(triangle->vertex[1].z - triangle->vertex[2].z) < cameraAxisEdgeTolerance)) {
        return PointInCameraTriangleXY(triangle->vertex, &triangle->vertex[1], &triangle->vertex[2], point);
    }
    if (((fabsf(triangle->vertex[0].x - triangle->vertex[1].x) < cameraAxisEdgeTolerance) && (fabsf(triangle->vertex[0].z - triangle->vertex[1].z) < cameraAxisEdgeTolerance)) || ((fabsf(triangle->vertex[0].x - triangle->vertex[2].x) < cameraAxisEdgeTolerance) && (fabsf(triangle->vertex[0].z - triangle->vertex[2].z) < cameraAxisEdgeTolerance)) || ((fabsf(triangle->vertex[1].x - triangle->vertex[2].x) < cameraAxisEdgeTolerance) && (fabsf(triangle->vertex[1].z - triangle->vertex[2].z) < cameraAxisEdgeTolerance))) {
        if (((fabsf(triangle->vertex[0].x - triangle->vertex[1].x) < cameraAxisEdgeTolerance) && (fabsf(triangle->vertex[0].y - triangle->vertex[1].y) < cameraAxisEdgeTolerance)) || ((fabsf(triangle->vertex[0].x - triangle->vertex[2].x) < cameraAxisEdgeTolerance) && (fabsf(triangle->vertex[0].y - triangle->vertex[2].y) < cameraAxisEdgeTolerance)) || ((fabsf(triangle->vertex[1].x - triangle->vertex[2].x) < cameraAxisEdgeTolerance) && (fabsf(triangle->vertex[1].y - triangle->vertex[2].y) < cameraAxisEdgeTolerance))) {
            return PointInCameraTriangleYZ(triangle->vertex, &triangle->vertex[1], &triangle->vertex[2], point);
        }
        return PointInCameraTriangleXY(triangle->vertex, &triangle->vertex[1], &triangle->vertex[2], point);
    }
    inside = PointInCameraTriangleXZ(triangle->vertex, &triangle->vertex[1], &triangle->vertex[2], point);
    if ((s32)cameraProjectedEdgesParallel != 0) {
        inside = PointInCameraTriangleXY(triangle->vertex, &triangle->vertex[1], &triangle->vertex[2], point);
    }
    return inside;
}

/** Finds the nearest valid camera hit among the triangles returned by the terrain sweep. */
BOOL FindNearestCameraTriangleHit(CameraCollisionQuery *camera, CameraCollisionResult72 *hit)
{
    NJS_LINE line;
    NJS_LINE plane;
    NJS_VECTOR intersection;
    NJS_VECTOR difference;
    CollisionQueryResult *face;
    CollisionTriangleCacheRecord *triangle;
    f32 distanceSquared;
    f32 minimumHeight;
    f32 nearestSquared;
    s32 index;
    s32 *planeTests = &cameraTriangleHitStats[0];
    s32 *triangleHits = &cameraTriangleHitStats[1];
    s32 *nearestHits = &cameraTriangleHitStats[2];
    s32 *bestIndex = &cameraTriangleHitStats[3];
    s32 found;

    found = FALSE;
    index = 0;
    nearestSquared = cameraTriangleInitialNearestDistanceSquared;
    hit->position = camera->pos_next;
    *planeTests = 0;
    *triangleHits = 0;
    *nearestHits = 0;
    *bestIndex = -1;
    minimumHeight = camera_collision_float_zero;

    for (; index < (s32)cameraCollisionQuery.surface.find_count; ++index) {
        face = &collisionQueryResults[index];
        triangle = &collisionTriangleCache[index];
        if (!(face->height_before < minimumHeight)) {
            cameraContacts[cameraContactCount].result = *face;
            cameraContacts[cameraContactCount].triangle.vertex[0] = triangle->vertex[0];
            cameraContacts[cameraContactCount].triangle.vertex[1] = triangle->vertex[1];
            cameraContacts[cameraContactCount].triangle.vertex[2] = triangle->vertex[2];
            cameraContactCount += 1;
            if (cameraCollisionDebugEnabled != 0) {
                DrawCameraCollisionTriangle(triangle, &face->face_normal, 0);
            }
            plane.px = triangle->vertex[0].x;
            plane.py = triangle->vertex[0].y;
            plane.pz = triangle->vertex[0].z;
            plane.vx = face->face_normal.x;
            plane.vy = face->face_normal.y;
            plane.vz = face->face_normal.z;
            line.px = camera->pos_curr.x;
            line.py = camera->pos_curr.y;
            line.pz = camera->pos_curr.z;
            line.vx = camera->vec.x;
            line.vy = camera->vec.y;
            line.vz = camera->vec.z;
            njDistanceL2PL(&line, &plane, &intersection);
            ++*planeTests;
            if (CheckCameraTriangleContactPoint(triangle, &intersection, &line) != 0) {
                vector_subtract(&intersection, &camera->pos_curr, &difference);
                ++*triangleHits;
                distanceSquared = njScalor2(&difference);
                if (distanceSquared < nearestSquared) {
                    nearestSquared = distanceSquared;
                    ++*nearestHits;
                    found = TRUE;
                    hit->position = intersection;
                    *bestIndex = index;
                    hit->inclination = face->inclination;
                    hit->surfaceYaw = 0;
                    hit->rotation = face->rotation;
                    hit->normal = face->face_normal;
                    njUnitVector(&hit->normal);
                    hit->vertex[0] = triangle->vertex[0];
                    hit->vertex[1] = triangle->vertex[1];
                    hit->vertex[2] = triangle->vertex[2];
                    cameraNearestContactIndex = cameraContactCount - 1;
                }
            }
        }
    }
    if (cameraCollisionDebugEnabled != 0) {
        njQueuePrintDecimal(0x2000C, *planeTests, 2);
        njQueuePrintDecimal(0x2000D, *triangleHits, 2);
        njQueuePrintDecimal(0x2000E, *nearestHits, 2);
        if (*bestIndex != -1) {
            DrawCameraCollisionTriangle(&collisionTriangleCache[*bestIndex], &collisionQueryResults[*bestIndex].face_normal, 1);
        }
    }
    return found;
}

s32 CollectAboveCameraContacts(void)
{
    return CollectCameraContacts(TRUE);
}

s32 CollectAllCameraContacts(void)
{
    return CollectCameraContacts(FALSE);
}

/** Chooses the nearest blocking face and projects the endpoint onto a plane offset by the camera's clearance. */
BOOL probe_slide(const NJS_POINT3 *start, const NJS_POINT3 *end, CameraCollisionQuery *query, s32 retry)
{
    struct {
        s32 kind;
        NJS_POINT3 point;
        f32 distance;
        f32 reflectionScale;
        s32 index;
    } closest;
    f32 radius = query->dist_max;
    s32 i;
    CameraCollisionRetry *response;
    CameraContactLine plane;
    CameraContactLine sweep;
    NJS_POINT3 cross;
    NJS_VECTOR *direction;
    NJS_VECTOR unit;
    NJS_VECTOR separation;
    NJS_VECTOR radialSeparation;
    f32 distance;
    const CameraCollisionCacheRecord *entry;

    closest.reflectionScale = cameraSlideInitialReflectionScale;
    closest.kind = 0;
    i = 0;
    response = &query->retry[retry];

    for (; i < cameraContactCount; ++i) {
        if (i == query->int_138) {
            continue;
        }

        entry = &cameraContacts[i];
        plane.parts.point.x = entry->triangle.vertex[0].x;
        plane.parts.point.y = entry->triangle.vertex[0].y;
        plane.parts.point.z = entry->triangle.vertex[0].z;
        plane.parts.vector.x = entry->result.face_normal.x;
        plane.parts.vector.y = entry->result.face_normal.y;
        plane.parts.vector.z = entry->result.face_normal.z;
        sweep.parts.point.x = start->x;
        sweep.parts.point.y = start->y;
        sweep.parts.point.z = start->z;
        direction = &sweep.parts.vector;
        vector_subtract(end, start, direction);
        unit = *direction;
        njUnitVector(&unit);
        sweep.parts.vector.x = __fmadds(unit.x, radius, sweep.parts.vector.x);
        sweep.parts.vector.y = __fmadds(unit.y, radius, sweep.parts.vector.y);
        sweep.parts.vector.z = __fmadds(unit.z, radius, sweep.parts.vector.z);

        njDistanceL2PL(&sweep.line, &plane.line, &cross);
        if (CheckCameraTriangleContactPoint(&cameraContacts[i].triangle, &cross, &sweep.line)) {
            vector_subtract(start, &cross, &separation);
            if (closest.kind) {
                distance = njScalor(&separation);
                if (distance < closest.distance) {
                    closest.distance = distance;
                    closest.point = cross;
                    closest.index = i;
                    closest.kind = 1;
                }
            } else {
                closest.point = cross;
                closest.index = i;
                closest.kind = 1;
                closest.distance = njScalor(&separation);
            }
        } else if (njDistanceP2PL(end, &plane.line, &cross) < radius) {
            sweep.parts.point.x = end->x;
            sweep.parts.point.y = end->y;
            sweep.parts.point.z = end->z;
            sweep.parts.vector.x = closest.reflectionScale * (cross.x - end->x);
            sweep.parts.vector.y = closest.reflectionScale * (cross.y - end->y);
            sweep.parts.vector.z = closest.reflectionScale * (cross.z - end->z);

            if (CheckCameraTriangleContactPoint(&cameraContacts[i].triangle, &cross, &sweep.line)) {
                vector_subtract(start, &cross, &radialSeparation);
                if (closest.kind) {
                    distance = njScalor(&radialSeparation);
                    if (distance < closest.distance) {
                        closest.distance = distance;
                        closest.point = cross;
                        closest.index = i;
                        closest.kind = 3;
                    }
                } else {
                    closest.point = cross;
                    closest.index = i;
                    closest.kind = 3;
                    closest.distance = njScalor(&radialSeparation);
                }
            }
        }
    }

    switch (closest.kind) {
    case 0:
        query->int_138 = -1;
        return FALSE;
    case 1:
    case 3:
        i = closest.index;
        entry = &cameraContacts[i];
        plane.parts.point.x = entry->triangle.vertex[0].x;
        plane.parts.point.y = entry->triangle.vertex[0].y;
        plane.parts.point.z = entry->triangle.vertex[0].z;
        plane.parts.vector.x = entry->result.face_normal.x;
        plane.parts.vector.y = entry->result.face_normal.y;
        plane.parts.vector.z = entry->result.face_normal.z;
        njUnitVector(&plane.parts.vector);
        response->normal = plane.parts.vector;
        plane.parts.point.x = __fmadds(plane.parts.vector.x, radius, plane.parts.point.x);
        plane.parts.point.y = __fmadds(plane.parts.vector.y, radius, plane.parts.point.y);
        plane.parts.point.z = __fmadds(plane.parts.vector.z, radius, plane.parts.point.z);
        njDistanceP2PL(end, &plane.line, &query->pos_hit);
        response->inclination = cameraContacts[i].result.inclination;
        response->zero = 0;
        response->rotation = cameraContacts[i].result.rotation;
        query->int_138 = i;
        return TRUE;
    case 2:
        /* Neither contact test above selects this case. */
        query->int_138 = i;
        break;
    }
}

/** Retries the slide up to three times so successive surfaces can constrain the same camera move. */
static inline BOOL ResolveCameraSweep(CameraCollisionQuery *query,
                                      const NJS_POINT3 *currentPosition,
                                      const NJS_POINT3 *nextPosition)
{
    NJS_VECTOR start;
    NJS_VECTOR end;
    s32 pass;
    s32 hits;
    hits = 0;
    pass = hits;
    start = *currentPosition;
    end = *nextPosition;
    do {
        if (!probe_slide(&start, &end, query, pass)) {
            query->pos_hit = end;
            break;
        }
        ++pass;
        ++hits;
        end = query->pos_hit;
    } while (pass < 3);
    return hits;
}

/** Sweeps the camera and resolves contacts at or above the start plane. */
BOOL SweepCameraAndResolveContacts(CameraCollisionQuery *query)
{
    cameraContactCount = 0;
    vector_subtract(&query->pos_next, &query->pos_curr, &query->vec);
    query->int_138 = -1;
    query->pos_hit = query->pos_next;
    if (njScalor2(&query->vec) > cameraTraceMaxDisplacementSquared) {
        return 0;
    }
    cameraCollisionQuery.surface.tnorm.x = (f32)camera_collision_float_zero;
    cameraCollisionQuery.surface.tnorm.y = (f32)camera_collision_float_one;
    cameraCollisionQuery.surface.tnorm.z = (f32)camera_collision_float_zero;
    cameraCollisionQuery.surface.campos = query->pos_curr;
    cameraCollisionQuery.surface.radius = (f32)cameraContactDefaultRadius;
    vector_subtract(&query->pos_next, &query->pos_curr, &cameraCollisionQuery.surface.spd);
    (void)CollectCollisionSweepCandidates(&cameraCollisionQuery.ray);
    {
        s32 landIndex;
        landIndex = 0;
        for (; landIndex < (s16)landCollisionCandidateCount; ++landIndex) {

            if (!(land_manager_collision_entries[landIndex].slAttribute & query->attrmask) && SweepSphereAgainstLandObject(&cameraCollisionQuery.surface, land_manager_collision_entries[landIndex].pObject, land_manager_collision_entries[landIndex].slAttribute, 1)) {
                CollectAboveCameraContacts();
            }
        }
    }
    return ResolveCameraSweep(query, &query->pos_curr, &query->pos_next);
}

/** Sweeps the camera with both upper and lower terrain contacts enabled. */
BOOL SweepCameraWithAllContacts(CameraCollisionQuery *query)
{
    cameraContactCount = 0;
    vector_subtract(&query->pos_next, &query->pos_curr, &query->vec);
    query->int_138 = -1;
    query->pos_hit = query->pos_next;
    if (njScalor2(&query->vec) > cameraTraceMaxDisplacementSquared) {
        return 0;
    }
    cameraCollisionQuery.surface.tnorm.x = (f32)camera_collision_float_zero;
    cameraCollisionQuery.surface.tnorm.y = (f32)camera_collision_float_one;
    cameraCollisionQuery.surface.tnorm.z = (f32)camera_collision_float_zero;
    cameraCollisionQuery.surface.campos = query->pos_curr;
    cameraCollisionQuery.surface.radius = (f32)cameraContactDefaultRadius;
    vector_subtract(&query->pos_next, &query->pos_curr, &cameraCollisionQuery.surface.spd);
    (void)CollectCollisionSweepCandidates(&cameraCollisionQuery.ray);
    {
        s32 landIndex;
        landIndex = 0;
        for (; landIndex < (s16)landCollisionCandidateCount; ++landIndex) {

            if (!(land_manager_collision_entries[landIndex].slAttribute & query->attrmask) && SweepSphereAgainstLandObject(&cameraCollisionQuery.surface, land_manager_collision_entries[landIndex].pObject, land_manager_collision_entries[landIndex].slAttribute, 1)) {
                CollectAllCameraContacts();
            }
        }
    }
    return ResolveCameraSweep(query, &query->pos_curr, &query->pos_next);
}

void CameraDisplayCollisionHook(s32 player)
{
}

void RunCameraAdjustment(s32 player)
{
    CameraSystemWork *work = &camera_system_work[player];
    OBJ_ADJUSTPARAM *adjust = &work->Adjust[work->level];
    if (adjust->fn != NULL) {
        adjust->fn(work, adjust);
        ++adjust->timer;
    }
}

const f32 cameraTraceMaxDisplacementSquared =
ASSET_cameraTraceMaxDisplacementSquared
;
const f32 camera_collision_float_zero =
ASSET_camera_collision_float_zero
;
const f32 camera_collision_float_one =
ASSET_camera_collision_float_one
;
const f32 cameraContactDefaultRadius =
ASSET_cameraContactDefaultRadius
;
const f32 cameraSlideInitialReflectionScale =
ASSET_probe_slide_float_two
;
const f32 cameraTraceInitialNearestDistance =
ASSET_cameraTraceInitialNearestDistance
;

s32 cameraContactCount;
s32 cameraNearestContactIndex;
s32 cameraCollisionDebugEnabled;
s32 cameraProjectedEdgesParallel;
CameraCollisionCacheRecord *cameraContacts;
