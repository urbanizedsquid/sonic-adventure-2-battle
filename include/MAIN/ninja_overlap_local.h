#ifndef MAIN_NINJA_OVERLAP_LOCAL_H
#define MAIN_NINJA_OVERLAP_LOCAL_H
#include <MAIN/ninja_geometry_local.h>
#include <samt/core.h>

typedef struct GeometryIndexQuad { s32 index[4]; } GeometryIndexQuad;
typedef struct GeometryEdgeCycle { s32 index[5]; } GeometryEdgeCycle;
typedef union GeometryEdgeOrder {
    s32 indices[6];
    GeometryEdgeCycle cycle;
} GeometryEdgeOrder;

typedef struct GeometryPlaneEquation {
    NJS_VECTOR normal;
    f32 constant;
} GeometryPlaneEquation;

typedef struct GeometryFaceSet { GeometryIndexQuad rows[6]; } GeometryFaceSet;
size_assert(GeometryIndexQuad, 0x10);
size_assert(GeometryEdgeCycle, 0x14);
size_assert(GeometryEdgeOrder, 0x18);
size_assert(GeometryPlaneEquation, 0x10);
size_assert(GeometryFaceSet, 0x60);
extern const GeometryFaceSet gNinjaBoxFaceVertexIndices;
extern const GeometryFaceSet gNinjaBoxAdjacentFaceIndices;
extern const GeometryEdgeOrder geometry_edge_order;
static_assert(sizeof(gNinjaBoxFaceVertexIndices) == 0x60);
static_assert(sizeof(gNinjaBoxAdjacentFaceIndices) == 0x60);
static_assert(sizeof(geometry_edge_order) == 0x18);
static_assert(offsetof(NJS_BOX, v) == 0);
static_assert(sizeof(((NJS_BOX *)0)->v) == 8 * sizeof(NJS_POINT3));
f32 njDistanceP2P(const NJS_POINT3 *first, const NJS_POINT3 *second);
s32 njCollisionCheckBC(const NJS_BOX *box, const NJS_CAPSULE *capsule);
#endif
