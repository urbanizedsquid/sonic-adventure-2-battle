#ifndef SA2B_CHUNK_NORMAL_STREAM40_H
#define SA2B_CHUNK_NORMAL_STREAM40_H

#include "OBJECT/chunk_geometry.h"

typedef struct CnkNormalStream40 {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[40];
    Uint32 end;
} CnkNormalStream40;
size_assert(CnkNormalStream40, 972);

#endif
