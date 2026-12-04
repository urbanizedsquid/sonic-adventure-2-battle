#ifndef STAGE_STG39_TIMED_BURST_GEOMETRY_H
#define STAGE_STG39_TIMED_BURST_GEOMETRY_H

#include <OBJECT/chunk_geometry.h>

typedef struct CnkNormalStream110 {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[110];
    Uint32 end;
} CnkNormalStream110;

typedef struct CnkNormalStream32 {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[32];
    Uint32 end;
} CnkNormalStream32;

size_assert(CnkNormalStream110, 2652);
size_assert(CnkNormalStream32, 780);

#endif
