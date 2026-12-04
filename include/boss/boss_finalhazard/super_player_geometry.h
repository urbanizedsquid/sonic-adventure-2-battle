#ifndef BOSS_LAST2_SUPER_PLAYER_GEOMETRY_H
#define BOSS_LAST2_SUPER_PLAYER_GEOMETRY_H

#include <OBJECT/chunk_geometry.h>

typedef struct CnkDiffuseStream49 {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[49];
    Uint32 end;
} CnkDiffuseStream49;
size_assert(CnkDiffuseStream49, 796);

typedef struct CnkDiffuseStream64 {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[64];
    Uint32 end;
} CnkDiffuseStream64;
size_assert(CnkDiffuseStream64, 1036);

#endif
