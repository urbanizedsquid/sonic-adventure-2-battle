#ifndef OBJECT_CHUNK_WEIGHTED_VERTEX_H
#define OBJECT_CHUNK_WEIGHTED_VERTEX_H

#include <OBJECT/chunk_geometry.h>

typedef struct CnkWeightedVertex {
    NJS_POINT3 position;
    NJS_VECTOR normal;
    Sint16 weight256;
    Uint16 vertex_index;
} CnkWeightedVertex;
size_assert(CnkWeightedVertex, 28);

#endif
