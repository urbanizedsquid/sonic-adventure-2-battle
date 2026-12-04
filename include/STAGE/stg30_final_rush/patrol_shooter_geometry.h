#ifndef STG30_PATROL_SHOOTER_GEOMETRY_H
#define STG30_PATROL_SHOOTER_GEOMETRY_H

#include <OBJECT/chunk_geometry.h>
#include <OBJECT/chunk_weighted_vertex.h>
#include <OBJECT/chunk_normal_stream11.h>
#include <OBJECT/chunk_normal_stream39.h>

typedef struct CnkNormalStream12 {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[12];
    Uint32 end;
} CnkNormalStream12;
size_assert(CnkNormalStream12, 300);

typedef struct CnkNormalStream18 {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[18];
    Uint32 end;
} CnkNormalStream18;
size_assert(CnkNormalStream18, 444);

typedef struct CnkNormalStream21 {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[21];
    Uint32 end;
} CnkNormalStream21;
size_assert(CnkNormalStream21, 516);

typedef struct CnkNormalStream22 {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[22];
    Uint32 end;
} CnkNormalStream22;
size_assert(CnkNormalStream22, 540);

typedef struct CnkNormalStream23 {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[23];
    Uint32 end;
} CnkNormalStream23;
size_assert(CnkNormalStream23, 564);

typedef struct CnkNormalStream31 {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[31];
    Uint32 end;
} CnkNormalStream31;
size_assert(CnkNormalStream31, 756);

typedef struct CnkNormalStream46 {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[46];
    Uint32 end;
} CnkNormalStream46;
size_assert(CnkNormalStream46, 1116);

#endif
