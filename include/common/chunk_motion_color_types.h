#ifndef CHUNK_MOTION_COLOR_TYPES_H
#define CHUNK_MOTION_COLOR_TYPES_H

#include <common/cnk_diffuse_vertex.h>

typedef struct CnkDiffuseStream {
    u32 header;
    u32 range;
    CnkDiffuseVertex vertices[];
} CnkDiffuseStream;

static_assert(OFFSET_OF(CnkDiffuseStream, vertices) == 8);
static_assert(OFFSET_OF(CnkDiffuseVertex, diffuse) == 12);
size_assert(CnkDiffuseVertex, 16);

#endif
