#ifndef OBJECT_CHUNK_NORMAL_STREAM26_H
#define OBJECT_CHUNK_NORMAL_STREAM26_H

#include <OBJECT/chunk_geometry.h>

typedef struct CnkNormalStream26 {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[26];
    Uint32 end;
} CnkNormalStream26;
size_assert(CnkNormalStream26, 636);

#endif
