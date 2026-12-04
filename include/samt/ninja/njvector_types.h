#ifndef H_NJ_VECTOR_TYPES
#define H_NJ_VECTOR_TYPES

#include <samt/core.h>
#include <samt/shinobi/sg_xpt.h>

typedef struct njang3 {
    union {
        Angle axis[3];
        struct {
            Angle x;
            Angle y;
            Angle z;
        };
    };
} NJS_ANGLE3;

typedef struct njpt3 {
    Float x;
    Float y;
    Float z;
} NJS_POINT3, NJS_VECTOR;

#endif
