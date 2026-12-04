/* Original runtime behavior with canonical GC declarations. */
#include <common/reuse_task_gc.h>
#include <samt/ninja/njmatrix.h>

int PointInOrientedBox(NJS_POINT3 *origin, NJS_POINT3 *point, int angle, float x, float y, float z)
{
    NJS_POINT3 delta;
    delta.x = point->x - origin->x;
    delta.y = point->y - origin->y;
    delta.z = point->z - origin->z;
    njPushMatrixEx();
    njUnitMatrix(0);
    njRotateY(0, -angle);
    njCalcVector(0, &delta, &delta);
    njPopMatrixEx();
    if (delta.x < x && delta.x > -x &&
        delta.y < y && delta.y > -y &&
        delta.z < z && delta.z > -z) {
        return 1;
    }
    return 0;
}
