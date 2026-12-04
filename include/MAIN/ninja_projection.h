#ifndef MAIN_NINJA_PROJECTION_H
#define MAIN_NINJA_PROJECTION_H
#include <samt/core.h>
#include <samt/ninja/njmatrix.h>

/* Matrix followed by the projection parameters retained by njSetCamera. */
typedef struct NinjaProjection {
    NJS_MATRIX44 matrix;
    u32 mode;
    f32 nearClip;
    f32 farClip;
    f32 aspect;
    f32 heightScale;
    f32 inverseHeightScale;
} NinjaProjection;

#endif
