#ifndef OBJECT_CHUNK_NORMAL_STREAM39_H
#define OBJECT_CHUNK_NORMAL_STREAM39_H

#include <OBJECT/chunk_geometry.h>

typedef struct CnkNormalStream39 {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[39];
    Uint32 end;
} CnkNormalStream39;
size_assert(CnkNormalStream39, 948);

#endif
