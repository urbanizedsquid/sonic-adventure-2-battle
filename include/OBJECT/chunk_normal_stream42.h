#ifndef SA2B_OBJECT_CHUNK_NORMAL_STREAM42_H
#define SA2B_OBJECT_CHUNK_NORMAL_STREAM42_H

#include <OBJECT/chunk_geometry.h>

typedef struct CnkNormalStream42 {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[42];
    Uint32 end;
} CnkNormalStream42;
size_assert(CnkNormalStream42, 1020);

#endif
