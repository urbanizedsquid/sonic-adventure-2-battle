#ifndef SA2B_OBJECT_CHUNK_NORMAL_STREAM9_H
#define SA2B_OBJECT_CHUNK_NORMAL_STREAM9_H

#include <OBJECT/chunk_geometry.h>

typedef struct CnkNormalStream9 {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[9];
    Uint32 end;
} CnkNormalStream9;
size_assert(CnkNormalStream9, 228);

#endif
