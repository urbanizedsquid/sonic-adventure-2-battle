#ifndef SA2B_STG05_ROTATING_PLATFORM_GEOMETRY_H
#define SA2B_STG05_ROTATING_PLATFORM_GEOMETRY_H

#include <OBJECT/chunk_geometry.h>

typedef struct CnkNormalStream119 {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[119];
    Uint32 end;
} CnkNormalStream119;

size_assert(CnkNormalStream119, 2868);

#endif
