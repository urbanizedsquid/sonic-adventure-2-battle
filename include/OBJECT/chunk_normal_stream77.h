#ifndef SA2B_CHUNK_NORMAL_STREAM77_H
#define SA2B_CHUNK_NORMAL_STREAM77_H

#include "OBJECT/chunk_geometry.h"

typedef struct CnkNormalStream77 {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[77];
    Uint32 end;
} CnkNormalStream77;
size_assert(CnkNormalStream77, 1860);

#endif
