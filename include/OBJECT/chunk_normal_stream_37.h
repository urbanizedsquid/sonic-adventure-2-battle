#ifndef OBJECT_CHUNK_NORMAL_STREAM_37_H
#define OBJECT_CHUNK_NORMAL_STREAM_37_H

#include <OBJECT/chunk_geometry.h>

typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[37];
    Uint32 end;
} CnkNormalStream37;

size_assert(CnkNormalStream37, 900);

#endif
