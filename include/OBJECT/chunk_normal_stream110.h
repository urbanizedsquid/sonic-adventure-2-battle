#ifndef SA2B_CHUNK_NORMAL_STREAM110_H
#define SA2B_CHUNK_NORMAL_STREAM110_H

#include "OBJECT/chunk_geometry.h"

typedef struct CnkNormalStream110 {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[110];
    Uint32 end;
} CnkNormalStream110;
size_assert(CnkNormalStream110, 2652);

#endif
