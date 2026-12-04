#ifndef MAIN_NINJA_GEOMETRY_LOCAL_H
#define MAIN_NINJA_GEOMETRY_LOCAL_H
#include <sa2b_types.h>
#include <samt/ninja/njcommon.h>
#include <samt/ninja/njcollision.h>
#include <stl/stddef.h>
f32 sqrtf(f32 value);
f32 fabsf__Ff(f32 value);
extern const f32 nj_distance_l_2_pl_float_zero;
extern const f32 ninjaPointLineSquaredDistanceThreshold;
extern const f32 nj_distance_p_2_l_float_zero;
extern const f32 ninjaPointPairSquaredDistanceThreshold;
extern const f32 nj_distance_p_2_p_float_zero;
extern const f32 nj_distance_p_2_pl_float_one;
extern const f32 nj_distance_pl_2_pl_float_zero;
extern const f32 nj_distance_pl_2_pl_float_one;
extern const f32 ninjaLinePlaneDotTolerance[2];
extern const f32 ninjaParallelDirectionCosineThreshold[2];
s32 NinjaTestAabbOverlap(const NJS_POINT3 *, const NJS_POINT3 *, const NJS_POINT3 *, const NJS_POINT3 *);
f32 njDistanceL2PL(const NJS_LINE *, const NJS_PLANE *, NJS_POINT3 *);
f32 njDistanceP2L(const NJS_POINT3 *, const NJS_LINE *, NJS_POINT3 *);
f32 njDistanceP2PL(const NJS_POINT3 *, const NJS_PLANE *, NJS_POINT3 *);
f32 njDistancePL2PL(const NJS_PLANE *, const NJS_PLANE *, NJS_LINE *);
void NinjaGetBoxBounds(const NJS_POINT3 *, NJS_POINT3 *, NJS_POINT3 *);
void NinjaGetCapsuleBounds(const NJS_CAPSULE *, NJS_POINT3 *, NJS_POINT3 *);
void njGetPlaneNormal(const NJS_POINT3 *, NJS_VECTOR *);
s32 njIsParalellL2PL(const NJS_LINE *, const NJS_LINE *);
s32 NinjaDirectionsNearlyParallel(const NJS_LINE *, const NJS_LINE *);
typedef char geometry_point_size[sizeof(NJS_POINT3) == 12 ? 1 : -1];
typedef char geometry_point_y[offsetof(NJS_POINT3, y) == 4 ? 1 : -1];
typedef char geometry_point_z[offsetof(NJS_POINT3, z) == 8 ? 1 : -1];
typedef char geometry_line_size[sizeof(NJS_LINE) == 24 ? 1 : -1];
typedef char geometry_line_vx[offsetof(NJS_LINE, vx) == 12 ? 1 : -1];
typedef char geometry_line_vy[offsetof(NJS_LINE, vy) == 16 ? 1 : -1];
typedef char geometry_line_vz[offsetof(NJS_LINE, vz) == 20 ? 1 : -1];
typedef char geometry_capsule_size[sizeof(NJS_CAPSULE) == 28 ? 1 : -1];
typedef char geometry_capsule_end[offsetof(NJS_CAPSULE, c2) == 12 ? 1 : -1];
typedef char geometry_capsule_radius[offsetof(NJS_CAPSULE, r) == 24 ? 1 : -1];
typedef char geometry_box_size[sizeof(NJS_BOX) == 96 ? 1 : -1];
#endif
