#include <MAIN/ninja_geometry_local.h>

/* The arguments are the three rows of the plane-equation system. */
#define DETERMINANT_3X3(ax, ay, az, bx, by, bz, cx, cy, cz)                \
    ((bx) * ((az) * (cy))                                                  \
     + ((cz) * ((ax) * (by)) + (cx) * ((ay) * (bz)))                      \
     - (cx) * ((az) * (by)) - (cz) * ((ay) * (bx)) - (bz) * ((ax) * (cy)))
// Return the separation of parallel planes or write their intersection line.
f32 njDistancePL2PL(const NJS_PLANE *first, const NJS_PLANE *second, NJS_LINE *output)
{
    NJS_POINT3 origin;
    f32 firstOffset;
    f32 secondOffset;
    f32 lineOffset;
    f32 inverseDeterminant;
    f32 xNumerator;
    f32 yNumerator;
    f32 zNumerator;

    if (NinjaDirectionsNearlyParallel(first, second) != 0) {
        origin.x = first->px;
        origin.y = first->py;
        origin.z = first->pz;
        if (output != NULL) {
            output->px = 0.0f;
            output->py = 0.0f;
            output->pz = 0.0f;
            output->vx = 0.0f;
            output->vy = 0.0f;
            output->vz = 0.0f;
        }
        return njDistanceP2PL(&origin, second, NULL);
    }
    if (output != NULL) {
        output->vx = (first->vy * second->vz) - (second->vy * first->vz);
        output->vy = (first->vz * second->vx) - (second->vz * first->vx);
        output->vz = (first->vx * second->vy) - (second->vx * first->vy);
        /* The third plane passes through the second plane's point and has the
         * intersection direction as its normal. Solve for the line origin. */
        firstOffset = (first->vz * first->pz)
                    + ((first->vx * first->px) + (first->vy * first->py));
        secondOffset = (second->vz * second->pz)
                    + ((second->vx * second->px) + (second->vy * second->py));
        lineOffset = (output->vz * second->pz)
                   + ((output->vx * second->px) + (output->vy * second->py));

        inverseDeterminant = 1.0f / DETERMINANT_3X3(
            first->vx, first->vy, first->vz,
            second->vx, second->vy, second->vz,
            output->vx, output->vy, output->vz);
        xNumerator = DETERMINANT_3X3(
            firstOffset, first->vy, first->vz,
            secondOffset, second->vy, second->vz,
            lineOffset, output->vy, output->vz);
        yNumerator = DETERMINANT_3X3(
            first->vx, firstOffset, first->vz,
            second->vx, secondOffset, second->vz,
            output->vx, lineOffset, output->vz);
        zNumerator = DETERMINANT_3X3(
            first->vx, first->vy, firstOffset,
            second->vx, second->vy, secondOffset,
            output->vx, output->vy, lineOffset);
        output->px = xNumerator * inverseDeterminant;
        output->py = yNumerator * inverseDeterminant;
        output->pz = zNumerator * inverseDeterminant;
    }
    return 0.0f;
}

#undef DETERMINANT_3X3
// Find the coordinate limits of the eight box corners.
void NinjaGetBoxBounds(const NJS_POINT3 *points, NJS_POINT3 *minimum, NJS_POINT3 *maximum)
{
    s32 i;
    minimum->x = points->x;
    minimum->y = points->y;
    minimum->z = points->z;
    maximum->x = points->x;
    maximum->y = points->y;
    maximum->z = points->z;
    ++points;
    for (i = 1; i < 8; ++i, ++points) {
        if (points->x < minimum->x) minimum->x = points->x;
        if (points->y < minimum->y) minimum->y = points->y;
        if (points->z < minimum->z) minimum->z = points->z;
        if (points->x > maximum->x) maximum->x = points->x;
        if (points->y > maximum->y) maximum->y = points->y;
        if (points->z > maximum->z) maximum->z = points->z;
    }
}
// Expand both endpoints by the radius to bound the capsule.
void NinjaGetCapsuleBounds(const NJS_CAPSULE *capsule, NJS_POINT3 *minimum, NJS_POINT3 *maximum)
{
    f32 startMinX;
    f32 startMinY;
    f32 startMinZ;
    f32 startMaxX;
    f32 startMaxY;
    f32 startMaxZ;
    f32 endMinX;
    f32 endMinY;
    f32 endMinZ;
    f32 endMaxX;
    f32 endMaxY;
    f32 endMaxZ;

    startMinX = capsule->c1.x - capsule->r;
    startMinY = capsule->c1.y - capsule->r;
    startMinZ = capsule->c1.z - capsule->r;
    startMaxX = capsule->c1.x + capsule->r;
    startMaxY = capsule->c1.y + capsule->r;
    startMaxZ = capsule->c1.z + capsule->r;
    endMinX = capsule->c2.x - capsule->r;
    endMinY = capsule->c2.y - capsule->r;
    endMinZ = capsule->c2.z - capsule->r;
    endMaxX = capsule->c2.x + capsule->r;
    endMaxY = capsule->c2.y + capsule->r;
    endMaxZ = capsule->c2.z + capsule->r;

    minimum->x = startMinX < endMinX ? startMinX : endMinX;
    minimum->y = startMinY < endMinY ? startMinY : endMinY;
    minimum->z = startMinZ < endMinZ ? startMinZ : endMinZ;
    maximum->x = startMaxX > endMaxX ? startMaxX : endMaxX;
    maximum->y = startMaxY > endMaxY ? startMaxY : endMaxY;
    maximum->z = startMaxZ > endMaxZ ? startMaxZ : endMaxZ;
}
// Take the cross product of the two edges from the first vertex.
void njGetPlaneNormal(const NJS_POINT3 *triangle, NJS_VECTOR *normal)
{
    {
        f32 z0 = triangle[0].z;
        f32 y0 = triangle[0].y;
        normal->x = (triangle[1].y - y0) * (triangle[2].z - z0)
                  - (triangle[1].z - z0) * (triangle[2].y - y0);
    }
    {
        f32 x0 = triangle[0].x;
        f32 z0 = triangle[0].z;
        normal->y = (triangle[1].z - z0) * (triangle[2].x - x0)
                  - (triangle[1].x - x0) * (triangle[2].z - z0);
    }
    {
        f32 y0 = triangle[0].y;
        f32 x0 = triangle[0].x;
        normal->z = (triangle[1].x - x0) * (triangle[2].y - y0)
                  - (triangle[1].y - y0) * (triangle[2].x - x0);
    }
}

#include <MAIN/ninja_geometry_local.h>
// Test whether the line direction is nearly perpendicular to the plane normal.
s32 njIsParalellL2PL(const NJS_LINE *a, const NJS_LINE *b)
{
    f32 lengthB = sqrtf(b->vz * b->vz + (b->vx * b->vx + b->vy * b->vy));
    f32 lengthA = sqrtf(a->vz * a->vz + (a->vx * a->vx + a->vy * a->vy));
    f32 lengthProduct = lengthA * lengthB;
    f32 dot = a->vz * b->vz + (a->vx * b->vx + a->vy * b->vy);
    if (fabsf__Ff(dot / lengthProduct) < 0.025f) return 1;
    return 0;
}
