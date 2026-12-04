#ifndef MAIN_NINJA_PRIMITIVE_EMIT_LOCAL_H
#define MAIN_NINJA_PRIMITIVE_EMIT_LOCAL_H
#include <MAIN/ninja_chunk_draw_local.h>

/* Reuse the canonical transformed-vertex tag consumed by the chunk parser. */
typedef char primitive_vertex_assert[sizeof(ChunkVertex) == 32 ? 1 : -1];
typedef char primitive_position_assert[offsetof(ChunkVertex, position) == 0 ? 1 : -1];
typedef char primitive_color_assert[offsetof(ChunkVertex, attributes) == 24 ? 1 : -1];
typedef char primitive_index_assert[sizeof(s16) == 2 ? 1 : -1];
typedef char primitive_cursor_assert[sizeof(const s16 *) == 4 ? 1 : -1];

void gjDrawChunkColorStrips(const s16 *stream,ChunkVertex *vertices,u32 count);
void gjEndChunkColorStrip(void);
void gjEmitChunkColorStripColor(u32 color);
void gjEmitChunkColorStripPosition(f32 x, f32 y, f32 z);
void gjDrawChunkTextureStrips(const s16 *indices,ChunkVertex *vertices,u32 flags,s32 highPrecision);
void gjEndChunkTextureStrip(void);
void gjEmitChunkTextureStripUV(u16 u, u16 v);
void gjEmitChunkTextureStripColor(u32 value);
void gjEmitChunkTextureStripPosition(f32 x, f32 y, f32 z);
void gjDrawChunkMultiTextureStrips(const s16 **streams,ChunkVertex *vertices,u32 count,s32 *format,s32 last_texture);
#endif
