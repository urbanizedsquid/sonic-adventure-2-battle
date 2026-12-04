#ifndef SA2B_CHUNK_NORMAL_STREAM24_H
#define SA2B_CHUNK_NORMAL_STREAM24_H

#include "OBJECT/chunk_geometry.h"

typedef struct CnkNormalStream24 {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[24];
    Uint32 end;
} CnkNormalStream24;
size_assert(CnkNormalStream24, 588);

#endif
