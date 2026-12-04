#include <MAIN/ninja_geometry_local.h>
// Measure the gap for a parallel line or write its intersection with the plane.
f32 njDistanceL2PL(const NJS_LINE *line, const NJS_PLANE *plane, NJS_POINT3 *output)
{
    NJS_POINT3 origin;
    NJS_VECTOR normal;
    f32 parameter;
    f32 directionX;
    f32 originX;

    if (njIsParalellL2PL(line, plane) != 0) {
        origin.x = line->px;
        origin.y = line->py;
        origin.z = line->pz;
        return njDistanceP2PL(&origin, plane, output);
    }
    if (output != NULL) {
        normal.y = plane->vy;
        normal.x = plane->vx;
        normal.z = plane->vz;
        parameter = -(-((normal.z * plane->pz) +
                        ((normal.x * plane->px) + (normal.y * plane->py))) +
              ((normal.z * line->pz) +
               ((normal.x * (originX = line->px)) + (normal.y * line->py)))) /
            ((normal.z * line->vz) +
             ((normal.x * (directionX = line->vx)) + (normal.y * line->vy)));
        output->x = (f32)(originX + (directionX * parameter));
        output->y = (f32)(line->py + (line->vy * parameter));
        output->z = (f32)(line->pz + (line->vz * parameter));
    }
    return 0.0f;
}
