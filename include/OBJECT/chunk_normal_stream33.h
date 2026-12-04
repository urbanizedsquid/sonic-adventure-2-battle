#ifndef SA2B_CHUNK_NORMAL_STREAM33_H
#define SA2B_CHUNK_NORMAL_STREAM33_H

#include "OBJECT/chunk_geometry.h"

typedef struct CnkNormalStream33 {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[33];
    Uint32 end;
} CnkNormalStream33;
size_assert(CnkNormalStream33, 804);

#endif
