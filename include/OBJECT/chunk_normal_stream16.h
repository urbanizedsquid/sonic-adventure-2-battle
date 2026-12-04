#ifndef SA2B_CHUNK_NORMAL_STREAM16_H
#define SA2B_CHUNK_NORMAL_STREAM16_H

#include <OBJECT/chunk_geometry.h>

typedef struct CnkNormalStream16 {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[16];
    Uint32 end;
} CnkNormalStream16;
size_assert(CnkNormalStream16, 396);

#endif
