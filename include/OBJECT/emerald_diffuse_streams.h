#ifndef SA2B_OBJECT_EMERALD_DIFFUSE_STREAMS_H
#define SA2B_OBJECT_EMERALD_DIFFUSE_STREAMS_H

#include <OBJECT/chunk_geometry.h>

typedef struct CnkDiffuseStream17 {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[17];
    Uint32 end;
} CnkDiffuseStream17;
size_assert(CnkDiffuseStream17, 284);

typedef struct CnkDiffuseStream18 {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[18];
    Uint32 end;
} CnkDiffuseStream18;
size_assert(CnkDiffuseStream18, 300);

typedef struct CnkDiffuseStream21 {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[21];
    Uint32 end;
} CnkDiffuseStream21;
size_assert(CnkDiffuseStream21, 348);

#endif
