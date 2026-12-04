#ifndef SA2B_STAGE35_BACKGROUND_CHUNK_GEOMETRY_H
#define SA2B_STAGE35_BACKGROUND_CHUNK_GEOMETRY_H

#include <OBJECT/chunk_geometry.h>

typedef struct CnkDiffuseStream12 {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[12];
    Uint32 end;
} CnkDiffuseStream12;

size_assert(CnkDiffuseStream12, 204);

typedef struct {
    NJS_POINT3 position;
    Uint32 diffuse;
} BackgroundDiffuseVertex;
size_assert(BackgroundDiffuseVertex, 16);

typedef struct {
    Uint32 header;
    Uint16 vertexCount;
    Uint16 firstIndex;
    BackgroundDiffuseVertex vertices[12];
    Uint32 end;
} BackgroundDiffuseStream12;
size_assert(BackgroundDiffuseStream12, 204);

#endif
