#ifndef SA2B_CHUNK_NORMAL_STREAM17_H
#define SA2B_CHUNK_NORMAL_STREAM17_H

#include "OBJECT/chunk_geometry.h"

typedef struct CnkNormalStream17 {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[17];
    Uint32 end;
} CnkNormalStream17;
size_assert(CnkNormalStream17, 420);

#endif
