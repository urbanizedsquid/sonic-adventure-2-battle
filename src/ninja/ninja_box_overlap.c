#include "assets/main/ninja_box_overlap.inc"

#include <MAIN/ninja_overlap_local.h>

#define BOX_EDGE_DISTANCE(result, first, second) do { \
    f32 delta; \
    f32 squareX, squareY, squareZ; \
    delta = (first).z - (second).z; \
    squareZ = delta * delta; \
    delta = (first).x - (second).x; \
    squareX = delta * delta; \
    delta = (first).y - (second).y; \
    squareY = delta * delta; \
    (result) = sqrtf(squareZ + (squareX + squareY)); \
} while (0)

#define SQUARE(value) ((value) * (value))

/* Face winding, adjacent faces and corner order for the Ninja box. */
const GeometryFaceSet gNinjaBoxFaceVertexIndices = {
ASSET_gNinjaBoxFaceVertexIndices
};

const GeometryFaceSet gNinjaBoxAdjacentFaceIndices = {
ASSET_gNinjaBoxAdjacentFaceIndices
};

const GeometryEdgeOrder geometry_edge_order = {
ASSET_geometry_edge_order
};
// Touching bounds count as overlap on all three axes.
s32 NinjaTestAabbOverlap(const NJS_POINT3 *minA, const NJS_POINT3 *maxA,
                const NJS_POINT3 *minB, const NJS_POINT3 *maxB)
{
    if (maxA->x < minB->x) return 0;
    if (minA->x > maxB->x) return 0;
    if (maxA->y < minB->y) return 0;
    if (minA->y > maxB->y) return 0;
    if (maxA->z < minB->z) return 0;
    if (minA->z > maxB->z) return 0;
    return 1;
}

/* Test the capsule against the six box faces and their edges. */
s32 njCollisionCheckBC(const NJS_BOX *box, const NJS_CAPSULE *capsule)
{
    const NJS_POINT3 *vertices = box->v;

    const NJS_POINT3 *origin;
    f32 segmentLength;
    f32 startDistanceSum;
    f32 endDistanceSum;
    s32 startInside;
    s32 endInside;
    s32 startNear;
    s32 endNear;
    s32 startFacing;
    s32 endFacing;
    NJS_POINT3 boxMinimum;
    NJS_POINT3 boxMaximum;
    NJS_POINT3 capsuleMinimum;
    NJS_POINT3 capsuleMaximum;
    GeometryFaceSet faces;
    NJS_VECTOR normals[6];
    GeometryFaceSet adjacent;
    GeometryPlaneEquation plane;
    s32 i;
    s32 j;
    s32 allEdges;
    s32 edgeNear;
    s32 vertexNear;
    s32 edgeFacing;
    GeometryIndexQuad *face, *neighbors, *faceBase;
    s32 *edge;
    s32 *cornerStart;
    s32 *cornerEnd;
    s32 *neighborEntry;
    s32 startCornerSlot;
    NJS_VECTOR *normal;
    NJS_VECTOR *normalBase;
    const NJS_POINT3 *b;
    const NJS_POINT3 *a;
    const NJS_POINT3 *planePoint;
    NJS_VECTOR axis;
    f32 reciprocal;
    f32 planeOffset;
    f32 parameter;
    f32 normalY;
    f32 normalX;
    f32 normalZ;
    f32 normalOffsetY;
    f32 normalOffsetZ;
    f32 signedPointDistance;
    f32 normalOffsetX;
    NJS_VECTOR hit;
    f32 startDistance;
    f32 endDistance;
    f32 segmentExcess;
    NJS_VECTOR edgeVector;
    NJS_VECTOR projection;
    f32 edgeStartY;
    f32 edgeStartX;
    f32 edgeStartZ;
    f32 shiftZ;
    GeometryEdgeCycle edgeCycle;
    NJS_VECTOR outward;
    f32 errorX;
    f32 errorY;
    f32 errorZ;
    f32 segmentError;
    f32 edgeStartDistance;
    f32 edgeEndDistance;
    f32 edgeLength;
    f32 crossRadius;
    f32 nearer;
    f32 dx;
    f32 dy;
    f32 dz;
    f32 distance;
    f32 squaredZ;
    f32 squaredX;
    f32 squaredY;
    f32 shiftX;
    f32 shiftY;
    NJS_VECTOR startProjection;
    NJS_VECTOR endProjection;
    f32 startOutX;
    f32 startOutY;
    f32 startOutZ;
    f32 endOutX;
    f32 endOutY;
    f32 endOutZ;

    NinjaGetBoxBounds(vertices, &boxMinimum, &boxMaximum);
    NinjaGetCapsuleBounds(capsule, &capsuleMinimum, &capsuleMaximum);
    if (NinjaTestAabbOverlap(&boxMinimum, &boxMaximum, &capsuleMinimum, &capsuleMaximum)) {
        faces = gNinjaBoxFaceVertexIndices;
        adjacent = gNinjaBoxAdjacentFaceIndices;

        startInside = 1;
        endInside = 1;
        startNear = 0;
        endNear = 0;
        startFacing = 0;
        endFacing = 0;
        endDistanceSum = startDistanceSum = 0.0f;
        segmentLength = njDistanceP2P(&capsule->c1, &capsule->c2);
        axis.x = capsule->c2.x - capsule->c1.x;
        axis.y = capsule->c2.y - capsule->c1.y;
        axis.z = capsule->c2.z - capsule->c1.z;
        reciprocal = 1.0f / sqrtf(axis.z * axis.z + (axis.x * axis.x + axis.y * axis.y));
        axis.x *= reciprocal;
        axis.y *= reciprocal;
        axis.z *= reciprocal;

        i = 0;
        faceBase = faces.rows;
        face = faceBase;
        normalBase = normals;
        normal = normalBase;
        for (; i < 6; ++face, ++normal, ++i) {
            {
                f32 z0;
                f32 y0;
                origin = &vertices[face->index[0]];
                z0 = origin->z;
                b = &vertices[face->index[2]];
                y0 = origin->y;
                a = &vertices[face->index[1]];
                normal->x = -((a->y - y0) * (b->z - z0) -
                              (a->z - z0) * (b->y - y0));
            }
            {
                f32 x0;
                f32 z0;
                origin = &vertices[face->index[0]];
                x0 = origin->x;
                b = &vertices[face->index[2]];
                z0 = origin->z;
                a = &vertices[face->index[1]];
                normal->y = -((a->z - z0) * (b->x - x0) -
                              (a->x - x0) * (b->z - z0));
            }
            {
                f32 y0;
                f32 x0;
                origin = &vertices[face->index[0]];
                y0 = origin->y;
                b = &vertices[face->index[2]];
                x0 = origin->x;
                a = &vertices[face->index[1]];
                normal->z = -((a->x - x0) * (b->y - y0) -
                              (a->y - y0) * (b->x - x0));
            }
            reciprocal = 1.0f / sqrtf(normal->z * normal->z +
                                      (normal->x * normal->x + normal->y * normal->y));
            normal->x *= reciprocal;
            normal->y *= reciprocal;
            normal->z *= reciprocal;
        }

        neighbors = &adjacent.rows[i = 0];
        for (; i < 6; ++normalBase, ++faceBase, ++neighbors, ++i) {
            allEdges = 1;
            edgeNear = 0;
            vertexNear = 0;
            edgeFacing = 0;
            if (fabsf__Ff(axis.z * normalBase->z + (axis.x * normalBase->x + axis.y * normalBase->y)) > 0.025f) {
                plane.normal.y = normalBase->y;
                plane.normal.x = normalBase->x;
                plane.normal.z = normalBase->z;
                planePoint = &vertices[faceBase->index[0]];
                plane.constant = -(plane.normal.z * planePoint->z +
                      (plane.normal.x * planePoint->x + plane.normal.y * planePoint->y));
                parameter = -(plane.constant + (capsule->c1.z * plane.normal.z +
                       (capsule->c1.x * plane.normal.x + capsule->c1.y * plane.normal.y))) /
                    (axis.z * plane.normal.z + (axis.x * plane.normal.x + axis.y * plane.normal.y));
                hit.x = capsule->c1.x + axis.x * parameter;
                hit.y = capsule->c1.y + axis.y * parameter;
                hit.z = capsule->c1.z + axis.z * parameter;
                startDistance = sqrtf(SQUARE(hit.z - capsule->c1.z) +
                          (SQUARE(hit.x - capsule->c1.x) + SQUARE(hit.y - capsule->c1.y)));
                dz = hit.z - capsule->c2.z;
                squaredZ = dz * dz;
                dx = hit.x - capsule->c2.x;
                squaredX = dx * dx;
                dy = hit.y - capsule->c2.y;
                squaredY = dy * dy;
                endDistance = sqrtf(squaredZ + (squaredX + squaredY));
                j = 0;
                edge = edgeCycle.index;
                segmentExcess = (startDistance + endDistance) - segmentLength;
                for (; j < 4; ++edge, ++j) {
                    edgeCycle = geometry_edge_order.cycle;
                    startCornerSlot = edge[0];
                    cornerStart = &faceBase->index[startCornerSlot];
                    a = &vertices[*cornerStart];
                    edgeStartX = a->x;
                    cornerEnd = &faceBase->index[edge[1]];
                    b = &vertices[*cornerEnd];
                    edgeVector.x = edgeStartX - b->x;
                    edgeStartY = a->y;
                    edgeVector.y = edgeStartY - b->y;
                    edgeStartZ = a->z;
                    edgeVector.z = edgeStartZ - b->z;
                    parameter = (edgeVector.z * (hit.z - edgeStartZ) +
                                 (edgeVector.x * (hit.x - edgeStartX) + edgeVector.y * (hit.y - edgeStartY))) /
                                (edgeVector.z * edgeVector.z + (edgeVector.x * edgeVector.x + edgeVector.y * edgeVector.y));
                    shiftX = edgeVector.x * parameter;
                    projection.x = shiftX + edgeStartX;
                    shiftY = edgeVector.y * parameter;
                    projection.y = shiftY + edgeStartY;
                    shiftZ = edgeVector.z * parameter;
                    projection.z = shiftZ + edgeStartZ;
                    outward.x = projection.x - hit.x;
                    outward.y = projection.y - hit.y;
                    outward.z = projection.z - hit.z;
                    reciprocal = 1.0f / sqrtf(outward.z * outward.z +
                                              (outward.x * outward.x + outward.y * outward.y));
                    outward.x *= reciprocal;
                    outward.y *= reciprocal;
                    outward.z *= reciprocal;
                    neighborEntry = &neighbors->index[startCornerSlot];
                    errorX = fabsf__Ff(normals[*neighborEntry].x - outward.x);
                    errorY = fabsf__Ff(normals[*neighborEntry].y - outward.y);
                    errorZ = fabsf__Ff(normals[*neighborEntry].z - outward.z);
                    segmentError = fabsf__Ff(segmentExcess);
                    if (errorX <= 0.025f && errorY <= 0.025f && errorZ <= 0.025f &&
                        (startDistance <= capsule->r || endDistance <= capsule->r ||
                         segmentError <= 0.025f)) {
                        allEdges &= 1;
                        ++edgeFacing;
                    } else {
                        allEdges = 0;
                        a = &vertices[*cornerStart];
                        BOX_EDGE_DISTANCE(edgeStartDistance, *a, projection);
                        b = &vertices[*cornerEnd];
                        BOX_EDGE_DISTANCE(edgeEndDistance, *b, projection);
                        b = &vertices[*cornerEnd];
                        a = &vertices[*cornerStart];
                        BOX_EDGE_DISTANCE(edgeLength, *a, *b);
                        nearer = startDistance < endDistance ? startDistance : endDistance;
                        crossRadius = sqrtf(capsule->r * capsule->r - nearer * nearer);
                        if (0.025f + edgeLength >= edgeStartDistance + edgeEndDistance - 0.025f) {
                            dz = hit.z - projection.z;
                            squaredZ = dz * dz;
                            dx = hit.x - projection.x;
                            squaredX = dx * dx;
                            dy = hit.y - projection.y;
                            squaredY = dy * dy;
                            if (sqrtf(squaredZ + (squaredX + squaredY)) < crossRadius)
                                ++edgeNear;
                        } else {
                            a = &vertices[*cornerStart];
                            BOX_EDGE_DISTANCE(edgeStartDistance, *a, hit);
                            b = &vertices[*cornerEnd];
                            BOX_EDGE_DISTANCE(edgeEndDistance, *b, hit);
                            if (crossRadius >= edgeStartDistance || crossRadius >= edgeEndDistance)
                                ++vertexNear;
                        }
                    }
                }
                if (allEdges || edgeNear + edgeFacing == 4 || vertexNear + edgeFacing == 4)
                    return 1;
            }
            normalY = normalBase->y;
            normalX = normalBase->x;
            normalZ = normalBase->z;
            planePoint = &vertices[faceBase->index[0]];
            planeOffset = -(normalZ * planePoint->z +
                            (normalX * planePoint->x + normalY * planePoint->y));
            signedPointDistance = planeOffset + (capsule->c1.z * normalZ +
                                  (capsule->c1.x * normalX + capsule->c1.y * normalY));
            parameter = normalZ * normalZ + (normalX * normalX + normalY * normalY);
            signedPointDistance = -signedPointDistance;
            parameter = signedPointDistance / parameter;

            normalOffsetX = parameter * normalX;
            startProjection.x = capsule->c1.x + normalOffsetX;
            normalOffsetY = parameter * normalY;
            startProjection.y = capsule->c1.y + normalOffsetY;
            normalOffsetZ = parameter * normalZ;
            startProjection.z = capsule->c1.z + normalOffsetZ;
            endProjection.x = capsule->c2.x + normalOffsetX;
            endProjection.y = capsule->c2.y + normalOffsetY;
            endProjection.z = capsule->c2.z + normalOffsetZ;
            startOutX = startProjection.x - capsule->c1.x;
            startOutY = startProjection.y - capsule->c1.y;
            startOutZ = startProjection.z - capsule->c1.z;
            reciprocal = 1.0f / sqrtf(startOutZ * startOutZ +
                                      (startOutX * startOutX + startOutY * startOutY));
            startOutX *= reciprocal;
            startOutY *= reciprocal;
            startOutZ *= reciprocal;
            endOutX = endProjection.x - capsule->c2.x;
            endOutY = endProjection.y - capsule->c2.y;
            endOutZ = endProjection.z - capsule->c2.z;
            reciprocal = 1.0f / sqrtf(endOutZ * endOutZ +
                                     (endOutX * endOutX + endOutY * endOutY));
            endOutX *= reciprocal;
            endOutY *= reciprocal;
            endOutZ *= reciprocal;
            if (fabsf__Ff(normalBase->x - startOutX) <= 0.025f &&
                fabsf__Ff(normalBase->y - startOutY) <= 0.025f &&
                fabsf__Ff(normalBase->z - startOutZ) <= 0.025f) {
                startInside &= 1;
                ++startFacing;
            } else {
                startInside = 0;
                dz = capsule->c1.z - startProjection.z;
                squaredZ = dz * dz;
                dx = capsule->c1.x - startProjection.x;
                squaredX = dx * dx;
                dy = capsule->c1.y - startProjection.y;
                squaredY = dy * dy;
                distance = sqrtf(squaredZ + (squaredX + squaredY));
                if (distance <= capsule->r) ++startNear;
                startDistanceSum += distance;
            }
            if (fabsf__Ff(normalBase->x - endOutX) <= 0.025f &&
                fabsf__Ff(normalBase->y - endOutY) <= 0.025f &&
                fabsf__Ff(normalBase->z - endOutZ) <= 0.025f) {
                endInside &= 1;
                ++endFacing;
            } else {
                endInside = 0;
                distance = sqrtf(SQUARE(capsule->c2.z - endProjection.z) +
                                 (SQUARE(capsule->c2.x - endProjection.x) + SQUARE(capsule->c2.y - endProjection.y)));
                if (distance <= capsule->r) ++endNear;
                endDistanceSum += distance;
            }
        }
        if (startInside || endInside || startNear + startFacing == 6 || endNear + endFacing == 6) {
            if (startNear == 2) {
                f32 squaredDistanceSum = startDistanceSum * startDistanceSum;
                if (squaredDistanceSum < 2.0f * capsule->r * capsule->r) return 1;
            }
            if (endNear == 2) {
                f32 squaredDistanceSum = endDistanceSum * endDistanceSum;
                if (squaredDistanceSum < 2.0f * capsule->r * capsule->r) return 1;
            }
            if (startNear < 2 || endNear < 2) return 1;
        }
    }
    return 0;
}
