#ifndef OBJECT_STAGE_LASER_WORK_H
#define OBJECT_STAGE_LASER_WORK_H

#include <stddef.h>
#include <sa2b_types.h>
#include <samt/ninja/njmatrix.h>

typedef struct LaserWork {
    NJS_MATRIX matrix;
    NJS_POINT3 localFirst;
    NJS_POINT3 localSecond;
    NJS_POINT3 impact;
    union {
        NJS_POINT3 worldFirst;
        f32 worldFirstComponents[3];
    };
    union {
        NJS_POINT3 worldSecond;
        f32 worldSecondComponents[3];
    };
    NJS_POINT3 oscillatedPoint;
} LaserWork;
size_assert(LaserWork, 0x78);
static_assert(offsetof(LaserWork, impact) == 0x48);
static_assert(offsetof(LaserWork, worldFirst) == 0x54);
static_assert(offsetof(LaserWork, worldSecond) == 0x60);
static_assert(offsetof(LaserWork, oscillatedPoint) == 0x6C);
#define LASER(tp) ((LaserWork *)(tp)->mwp)

#endif
