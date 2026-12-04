#ifndef H_SA2B_CAMERA_POSITION_WORK
#define H_SA2B_CAMERA_POSITION_WORK

#include <samt/ninja/njvector_types.h>

typedef struct _camposwk {
    union {
        NJS_POINT3 pos;
        f32 posComponents[3];
    };
    NJS_ANGLE3 ang;
    NJS_VECTOR vec;
    NJS_POINT3 tgt;
    NJS_VECTOR off;
    f32 dist;
} camposwk;

#endif
