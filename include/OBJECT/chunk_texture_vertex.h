#ifndef SA2B_OBJECT_CHUNK_TEXTURE_VERTEX_H
#define SA2B_OBJECT_CHUNK_TEXTURE_VERTEX_H

#include <samt/core.h>
#include <samt/ninja/njtexture.h>

typedef struct {
    Uint16 index;
    NJS_TEX uv;
} ChunkTexVertex;
size_assert(ChunkTexVertex, 6);

#endif
