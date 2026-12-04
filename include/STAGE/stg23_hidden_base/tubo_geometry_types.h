#ifndef SA2B_STG23D_TUBO_GEOMETRY_TYPES_H
#define SA2B_STG23D_TUBO_GEOMETRY_TYPES_H

#include "OBJECT/chunk_geometry.h"

typedef struct CnkDiffuseStream8 {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[8];
    Uint32 end;
} CnkDiffuseStream8;
size_assert(CnkDiffuseStream8, 140);

typedef struct CnkDiffuseStream29 {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[29];
    Uint32 end;
} CnkDiffuseStream29;
size_assert(CnkDiffuseStream29, 476);

typedef struct CnkDiffuseStream39 {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[39];
    Uint32 end;
} CnkDiffuseStream39;
size_assert(CnkDiffuseStream39, 636);

typedef struct CnkDiffuseStream40 {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[40];
    Uint32 end;
} CnkDiffuseStream40;
size_assert(CnkDiffuseStream40, 652);

typedef struct CnkDiffuseStream60 {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[60];
    Uint32 end;
} CnkDiffuseStream60;
size_assert(CnkDiffuseStream60, 972);

typedef struct CnkDiffuseStream156 {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[156];
    Uint32 end;
} CnkDiffuseStream156;
size_assert(CnkDiffuseStream156, 2508);

typedef struct CnkDiffuseStream160 {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[160];
    Uint32 end;
} CnkDiffuseStream160;
size_assert(CnkDiffuseStream160, 2572);

#endif
