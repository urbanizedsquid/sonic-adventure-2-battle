#ifndef STG28_SCENE_VERTEX_STREAMS_H
#define STG28_SCENE_VERTEX_STREAMS_H

#include <OBJECT/chunk_geometry.h>

typedef struct {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[4];
    Uint32 end;
} CnkDiffuseStream4;
size_assert(CnkDiffuseStream4, 76);

typedef struct {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[22];
    Uint32 end;
} CnkDiffuseStream22;
size_assert(CnkDiffuseStream22, 364);

#endif
