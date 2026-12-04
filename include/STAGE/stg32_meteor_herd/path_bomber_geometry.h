#ifndef STG32_PATH_BOMBER_GEOMETRY_H
#define STG32_PATH_BOMBER_GEOMETRY_H

#include "OBJECT/chunk_geometry.h"

typedef struct PathBomberVertexStream {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[42];
    Uint32 end;
} PathBomberVertexStream;

size_assert(PathBomberVertexStream, 1020);

#endif
