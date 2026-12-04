#ifndef SA2B_CHUNK_NORMAL_STREAM4_H
#define SA2B_CHUNK_NORMAL_STREAM4_H

#include "OBJECT/chunk_geometry.h"

typedef struct CnkNormalStream4 {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[4];
    Uint32 end;
} CnkNormalStream4;
size_assert(CnkNormalStream4, 108);

#endif
