#ifndef SA2B_COMMON_POINT_IN_ORIENTED_BOX_H
#define SA2B_COMMON_POINT_IN_ORIENTED_BOX_H

#define DEFINE_POINT_IN_ORIENTED_BOX() \
BOOL PointInOrientedBox(const NJS_POINT3 *center, const NJS_POINT3 *point, Angle angle, f32 x, \
                        f32 y, f32 z) \
{ \
    NJS_POINT3 delta; \
\
    delta.x = point->x - center->x; \
    delta.y = point->y - center->y; \
    delta.z = point->z - center->z; \
    njPushMatrixEx(); \
    njUnitMatrix(0); \
    njRotateY(0, -angle); \
    njCalcVector(0, &delta, &delta); \
    njPopMatrixEx(); \
\
    if (delta.x < x && delta.x > -x && delta.y < y && delta.y > -y && delta.z < z && delta.z > -z) { \
        return 1; \
    } \
    return 0; \
}

#endif
