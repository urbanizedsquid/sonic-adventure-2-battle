#include <MAIN/ninja_geometry_local.h>
// Measure the distance between points, rounding squared lengths below 0.025 to zero.
f32 njDistanceP2P(const NJS_POINT3 *first, const NJS_POINT3 *second)
{
    f32 squared;
    f32 xSquared;
    f32 zSquared;
    f32 difference;
    difference = first->z - second->z;
    zSquared = difference * difference;
    difference = first->x - second->x;
    xSquared = difference * difference;
    difference = first->y - second->y;
    squared = zSquared + (xSquared + difference * difference);
    if (squared < 0.025f) {
        return 0.0f;
    }
    return sqrtf(squared);
}

#include <MAIN/ninja_geometry_local.h>
// Return the unsigned plane distance and optionally write the projected point.
f32 njDistanceP2PL(const NJS_POINT3 *point, const NJS_PLANE *plane, NJS_POINT3 *output) {
    f32 absoluteDistance;
    f32 normalSquared;
    f32 invNormalLength;
    f32 planeDot;
    f32 projectionScale;
    f32 normalY;
    f32 normalX;
    f32 normalZ;
    f32 pointX;

    normalY = plane->vy;
    normalX = plane->vx;
    normalZ = plane->vz;
    planeDot = -((normalZ * plane->pz) + ((normalX * plane->px) + (normalY * plane->py))) + ((normalZ * point->z) + ((normalX * (pointX = point->x)) + (normalY * point->y)));
    normalSquared = (normalZ * normalZ) + ((normalX * normalX) + (normalY * normalY));
    if (output != NULL) {
        projectionScale = -planeDot / normalSquared;
        output->x = (f32)(pointX + (normalX * projectionScale));
        output->y = (f32)(point->y + (plane->vy * projectionScale));
        output->z = (f32)(point->z + (plane->vz * projectionScale));
    }
    invNormalLength = 1.0f / sqrtf(normalSquared);
    absoluteDistance = fabsf__Ff(planeDot);
    return absoluteDistance * invNormalLength;
}
