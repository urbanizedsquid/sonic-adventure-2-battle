#ifndef CHAO_SHADOW_GEOMETRY_H
#define CHAO_SHADOW_GEOMETRY_H

#include <common/shadow_volume.h>
#include <stl/stddef.h>

/* Shared shadow volume: polygons, a 16-position vertex chunk, and its model. */
typedef struct {
    ShadowVolumePolygons polygons;
    ShadowVolumeVertices vertices;
    NJS_CNK_MODEL model;
} AL_SHADOW_GEOMETRY;
size_assert(AL_SHADOW_GEOMETRY,0x198);
static_assert(offsetof(AL_SHADOW_GEOMETRY,vertices)==0xB4);
static_assert(offsetof(AL_SHADOW_GEOMETRY,model)==0x180);
extern ShadowVolumePolygons chao_shadow_volume_polygons;
extern ShadowVolumeVertices chao_shadow_volume_vertices;

#endif
