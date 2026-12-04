#ifndef BOSS_BIGFOOT_GHOST_GEOMETRY_H
#define BOSS_BIGFOOT_GHOST_GEOMETRY_H

#include <OBJECT/chunk_geometry.h>

typedef struct CnkNormalStream15 {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[15];
    Uint32 end;
} CnkNormalStream15;
size_assert(CnkNormalStream15, 372);

typedef struct CnkNormalStream99 {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[99];
    Uint32 end;
} CnkNormalStream99;
size_assert(CnkNormalStream99, 2388);

#endif
