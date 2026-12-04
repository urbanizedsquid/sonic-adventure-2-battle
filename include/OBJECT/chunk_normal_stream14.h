#ifndef SA2B_CHUNK_NORMAL_STREAM14_H
#define SA2B_CHUNK_NORMAL_STREAM14_H

#include "OBJECT/chunk_geometry.h"

typedef struct CnkNormalStream14 {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[14];
    Uint32 end;
} CnkNormalStream14;
size_assert(CnkNormalStream14, 348);

#endif
