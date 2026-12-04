#ifndef SA2B_CHUNK_NORMAL_STREAM8_H
#define SA2B_CHUNK_NORMAL_STREAM8_H

#include "OBJECT/chunk_geometry.h"

typedef struct CnkNormalStream8 {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[8];
    Uint32 end;
} CnkNormalStream8;
size_assert(CnkNormalStream8, 204);

#endif
