#ifndef COMMON_LAND_MODEL_WORK_H
#define COMMON_LAND_MODEL_WORK_H

#include <sa2b_types.h>
#include <samt/ninja/njbasic.h>
#include <samt/ninja/gjmodel.h>
#include <stddef.h>

typedef struct LandModelWork {
    NJS_OBJECT object;
    NJS_POINT3 center;
    NJS_TEXLIST *texture;
    GJS_MODEL *display;
} LandModelWork;

size_assert(LandModelWork, 0x4C);
static_assert(offsetof(LandModelWork, center) == 0x38);
static_assert(offsetof(LandModelWork, display) == 0x48);

enum {
    LAND_LARGE_RADIUS_CLASS = 0,
    LAND_MEDIUM_RADIUS_CLASS = 0x20000000,
    LAND_SMALL_RADIUS_CLASS = 0x40000000,
    LAND_MINIMUM_RADIUS_CLASS = 0x60000000
};

#endif
