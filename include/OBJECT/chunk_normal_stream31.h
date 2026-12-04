#ifndef SA2B_CHUNK_NORMAL_STREAM31_H
#define SA2B_CHUNK_NORMAL_STREAM31_H

#include "OBJECT/chunk_geometry.h"

typedef struct CnkNormalStream31 {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[31];
    Uint32 end;
} CnkNormalStream31;
size_assert(CnkNormalStream31, 756);

#endif
