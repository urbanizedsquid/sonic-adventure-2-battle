#ifndef SA2B_CHUNK_NORMAL_STREAM44_H
#define SA2B_CHUNK_NORMAL_STREAM44_H

#include <OBJECT/chunk_geometry.h>

typedef struct CnkNormalStream44 {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[44];
    Uint32 end;
} CnkNormalStream44;
size_assert(CnkNormalStream44, 1068);

#endif
