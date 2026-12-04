#ifndef CAPTURE_VALUE_GC_TYPES_H
#define CAPTURE_VALUE_GC_TYPES_H
#include <samt/core.h>
#include <samt/ninja/njmatrix.h>
#include <Dolphin/GX/GXTypes.h>
#include <stddef.h>

/* The capture writer concatenates the light/current matrices into this first
 * member. The texture-region reader copies that same 3x4 matrix and loads it
 * with GXLoadTexMtxImm. These are SDK matrix/texture values, not reserved bytes. */
typedef NJS_POINT3 Point;
typedef GXTexObj TexObj32;
#ifndef CAPTURE_STATE_GC_TYPEDEF
#define CAPTURE_STATE_GC_TYPEDEF
typedef struct CaptureState CaptureState;
#endif
struct CaptureState {
    NJS_MATRIX matrix;
    GXTexObj texture;
    u32 resolution;
    void *buffer;
};
typedef char capture_value_matrix48[sizeof(NJS_MATRIX)==48?1:-1];
typedef char capture_value_point12[sizeof(Point)==12?1:-1];
typedef char capture_value_texture32[sizeof(GXTexObj)==32?1:-1];
typedef char capture_value_matrix0[offsetof(CaptureState,matrix)==0?1:-1];
typedef char capture_value_texture48[offsetof(CaptureState,texture)==48?1:-1];
typedef char capture_value_resolution80[offsetof(CaptureState,resolution)==80?1:-1];
typedef char capture_value_buffer84[offsetof(CaptureState,buffer)==84?1:-1];
typedef char capture_value_extent88[sizeof(CaptureState)==88?1:-1];
#endif
