#ifndef SA2B_CHUNK_NORMAL_STREAM32_H
#define SA2B_CHUNK_NORMAL_STREAM32_H

#include "OBJECT/chunk_geometry.h"

typedef struct CnkNormalStream32 {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[32];
    Uint32 end;
} CnkNormalStream32;
size_assert(CnkNormalStream32, 780);

#endif
