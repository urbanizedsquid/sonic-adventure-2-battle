#ifndef COMMON_HINT_BOX_GEOMETRY_H
#define COMMON_HINT_BOX_GEOMETRY_H

#include <sa2b_types.h>
#include <samt/ninja/njvector_types.h>

/* Original chunk 0x11: header, four position/color vertices, end word. */
typedef struct HintBoxVertex {
    NJS_POINT3 position;
    u32 color;
} HintBoxVertex;
typedef struct HintBoxVertexList {
    u16 chunkType;
    u16 chunkLength;
    u16 vertexCount;
    u16 firstVertex;
    HintBoxVertex vertices[4];
    u32 endChunk;
} HintBoxVertexList;

#endif
