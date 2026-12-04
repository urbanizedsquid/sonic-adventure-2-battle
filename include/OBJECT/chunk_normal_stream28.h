#ifndef SA2B_CHUNK_NORMAL_STREAM28_H
#define SA2B_CHUNK_NORMAL_STREAM28_H

#include <OBJECT/chunk_geometry.h>

typedef struct CnkNormalStream28 {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[28];
    Uint32 end;
} CnkNormalStream28;
size_assert(CnkNormalStream28, 684);

#endif
