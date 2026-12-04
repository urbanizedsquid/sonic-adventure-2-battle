#ifndef CHAO_CHUNK_TEXTURE_CACHE_TYPE_H
#define CHAO_CHUNK_TEXTURE_CACHE_TYPE_H
#include "sa2b_types.h"
typedef struct ChaoChunkTextureCache {
    u32 word;
    s16 half;
} ChaoChunkTextureCache;
typedef char ChaoResetHalfOffset4[OFFSET_OF(ChaoChunkTextureCache,half)==4?1:-1];
typedef char ChaoResetRecord8[sizeof(ChaoChunkTextureCache)==8?1:-1];
#endif
