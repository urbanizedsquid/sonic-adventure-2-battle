#ifndef SA2B_OBJECT_KUMI_CHUNK_STREAMS_H
#define SA2B_OBJECT_KUMI_CHUNK_STREAMS_H

#include <OBJECT/chunk_geometry.h>
#include <OBJECT/chunk_normal_stream24.h>

#include <OBJECT/chunk_normal_stream9.h>


#include <OBJECT/chunk_normal_stream42.h>

typedef struct CnkNormalStream49 {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[49];
    Uint32 end;
} CnkNormalStream49;
size_assert(CnkNormalStream49, 1188);

#endif
