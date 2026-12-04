#ifndef OBJECT_GOLEM_CHILD_GEOMETRY_H
#define OBJECT_GOLEM_CHILD_GEOMETRY_H

#include <OBJECT/chunk_geometry.h>
#include <OBJECT/chunk_weighted_vertex.h>
#include <OBJECT/chunk_normal_stream39.h>

typedef struct CnkNormalStream52 {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[52];
    Uint32 end;
} CnkNormalStream52;
size_assert(CnkNormalStream52, 1260);

#include <OBJECT/chunk_normal_stream9.h>

typedef struct CnkStripUVIndex {
    Uint16 vertex;
    NJS_TEX uv;
} CnkStripUVIndex;
size_assert(CnkStripUVIndex, 6);

#endif
