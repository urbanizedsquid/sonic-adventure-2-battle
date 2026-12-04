#ifndef OBJECT_CHUNK_NORMAL_STREAM11_H
#define OBJECT_CHUNK_NORMAL_STREAM11_H

#include <OBJECT/chunk_geometry.h>

typedef struct CnkNormalStream11 {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[11];
    Uint32 end;
} CnkNormalStream11;
size_assert(CnkNormalStream11, 276);

#endif
