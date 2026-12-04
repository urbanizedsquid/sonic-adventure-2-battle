#ifndef COMMON_ADVERTISE_PROJECTION_H
#define COMMON_ADVERTISE_PROJECTION_H
#include <sa2b_types.h>
#include <samt/ninja/njcamera.h>
#include <samt/ninja/njmatrix.h>
#include <samt/ninja/njmath.h>
#include <stddef.h>

typedef struct {
    NJS_POINT3 destination;
    Angle rotation;
    f32 depth;
    f32 radius;
} AdvertiseProjectedPath;

typedef struct {
    f32 depth;
    f32 radius;
} AdvertiseCircularPath;

size_assert(AdvertiseProjectedPath,24);
size_assert(AdvertiseCircularPath,8);
size_assert(NJS_CAMERA,40);
size_assert(NJS_POINT3,12);
size_assert(NJS_POINT2,8);
static_assert(sizeof(Angle)==4 && sizeof(s32)==4 && sizeof(f32)==4);
static_assert(offsetof(AdvertiseProjectedPath,destination)==0 && offsetof(AdvertiseProjectedPath,rotation)==12);
static_assert(offsetof(AdvertiseProjectedPath,depth)==16 && offsetof(AdvertiseProjectedPath,radius)==20);
static_assert(offsetof(AdvertiseCircularPath,depth)==0 && offsetof(AdvertiseCircularPath,radius)==4);
static_assert(offsetof(NJS_CAMERA,py)==4 && offsetof(NJS_POINT3,z)==8);
static_assert(offsetof(NJS_POINT3,x)==0 && offsetof(NJS_POINT3,y)==4);
static_assert(offsetof(NJS_POINT2,x)==0 && offsetof(NJS_POINT2,y)==4);

void ProjectRotatedMenuPath(const AdvertiseProjectedPath *,NJS_POINT2 *,s32);
void ProjectMenuPath(const AdvertiseCircularPath *,NJS_POINT2 *,s32);
extern const f32 menuPathProjectionCameraYOffset;
#endif
