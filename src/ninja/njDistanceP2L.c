#include <MAIN/ninja_geometry_local.h>
// Measure the distance to the line and optionally write the projected point.
f32 njDistanceP2L(const NJS_POINT3 *point, const NJS_LINE *line, NJS_POINT3 *output)
{
    NJS_VECTOR direction;
    f32 originX;
    f32 originY;
    f32 queryY;
    f32 queryX;
    f32 originZ;
    f32 queryZ;
    f32 projectionX;
    f32 projectionY;
    f32 projectionZ;
    f32 projection;
    f32 squared;

    direction.y = line->vy;
    direction.x = line->vx;
    direction.z = line->vz;
    projectionZ = direction.z * ((queryZ = point->z) - (originZ = line->pz));
    projectionX = direction.x * ((queryX = point->x) - (originX = line->px));
    projectionY = direction.y * ((queryY = point->y) - (originY = line->py));
    projection = (projectionZ + (projectionX + projectionY)) /
                 (SQ(direction.z) + (SQ(direction.x) + SQ(direction.y)));

    if (output != NULL) {
        output->x = originX + direction.x * projection;
        output->y = line->py + line->vy * projection;
        output->z = line->pz + line->vz * projection;
        /* Read point after the stores because output may alias it. */
        squared = SQ(point->z - output->z) +
                  (SQ(point->x - output->x) + SQ(point->y - output->y));
    } else {
        squared = SQ(queryZ - (originZ + direction.z * projection)) +
                  (SQ(queryX - (originX + direction.x * projection)) +
                   SQ(queryY - (originY + direction.y * projection)));
    }
    if (squared < 0.025f) {
        return 0.0f;
    }
    return sqrtf(squared);
}
