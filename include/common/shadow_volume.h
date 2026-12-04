#ifndef COMMON_SHADOW_VOLUME_H
#define COMMON_SHADOW_VOLUME_H

#include <samt/core.h>
#include <samt/ninja/njchunk.h>

typedef struct {
    struct {
        Uint32 header;
        Uint16 count;
        Uint16 triangles[28][3];
    } volume;
    Uint16 end;
} ShadowVolumePolygons;

typedef struct {
    Uint32 header;
    Uint32 range;
    NJS_POINT3 vertices[16];
    Uint32 end;
} ShadowVolumeVertices;

size_assert(ShadowVolumePolygons, 0xB4);
size_assert(ShadowVolumeVertices, 0xCC);

#endif
