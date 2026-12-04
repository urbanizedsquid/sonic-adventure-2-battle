#ifndef STAGE_STG07_SURFACE_RECORDS_H
#define STAGE_STG07_SURFACE_RECORDS_H

#include <sa2b_types.h>
#include <samt/ninja/njbasic.h>
#include <stddef.h>

typedef struct StageSurface {
    s32 variant;
    NJS_OBJECT *object;
    s8 initialMode;
} StageSurface;

size_assert(StageSurface, 12);
static_assert(offsetof(StageSurface, variant) == 0);
static_assert(offsetof(StageSurface, object) == 4);
static_assert(offsetof(StageSurface, initialMode) == 8);

#endif
