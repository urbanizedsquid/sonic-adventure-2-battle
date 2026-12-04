#ifndef MAIN_COLLISION_QUERY_RECORDS_H
#define MAIN_COLLISION_QUERY_RECORDS_H
#include <samt/core.h>
#include <samt/ninja/njcommon.h>
#include <stddef.h>

/* The surface-query producer fills 128 result/triangle pairs. */
typedef struct CollisionQueryResult {
    Angle inclination;
    Angle rotation;
    NJS_VECTOR face_normal;
    NJS_VECTOR oriented_normal;
    NJS_POINT3 surface_point;
    NJS_POINT3 corrected_point;
    NJS_VECTOR transformed_horizontal;
    NJS_VECTOR transformed_vertical;
    f32 height_before;
    f32 height_after;
} CollisionQueryResult;

typedef struct CollisionTriangleCacheRecord {
    NJS_POINT3 vertex[3];
} CollisionTriangleCacheRecord;

size_assert(CollisionQueryResult, 0x58);
static_assert(offsetof(CollisionQueryResult, inclination) == 0);
static_assert(offsetof(CollisionQueryResult, rotation) == 4);
static_assert(offsetof(CollisionQueryResult, face_normal) == 8);
static_assert(offsetof(CollisionQueryResult, oriented_normal) == 0x14);
static_assert(offsetof(CollisionQueryResult, surface_point) == 0x20);
static_assert(offsetof(CollisionQueryResult, corrected_point) == 0x2C);
static_assert(offsetof(CollisionQueryResult, transformed_horizontal) == 0x38);
static_assert(offsetof(CollisionQueryResult, transformed_vertical) == 0x44);
static_assert(offsetof(CollisionQueryResult, height_before) == 0x50);
static_assert(offsetof(CollisionQueryResult, height_after) == 0x54);
size_assert(CollisionTriangleCacheRecord, 0x24);
static_assert(offsetof(CollisionTriangleCacheRecord, vertex[1]) == 0xC);
static_assert(offsetof(CollisionTriangleCacheRecord, vertex[2]) == 0x18);
#endif
