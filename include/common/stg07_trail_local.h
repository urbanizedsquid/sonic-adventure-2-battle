#ifndef SA2B_STG07_TRAIL_LOCAL_H
#define SA2B_STG07_TRAIL_LOCAL_H
#include <common/contact_capture_types.h>

AL_TRAIL_EVALUATOR TrailSelectEvaluator(s32);
extern const f32 aquatic_mine_capture_ribbon_float_zero;
extern const f32 aquatic_mine_capture_ribbon_float_one;
extern s32 GetStageSubprogramStep(void);
extern u32 InterpolatePackedColors(u32, u32, f32);
extern void gjDrawColoredStrip(const NJS_POLYGON_VTX *, s32, s32);
size_assert(AL_TRAIL_STYLE, 0x1C);
size_assert(AL_TRAIL_BUFFER, 0x14);
size_assert(TRAIL_VECTOR_COORDINATES, 0xC);
size_assert(TRAIL_COLOR_VERTEX, 0x10);
size_assert(TRAIL_TEXTURE_VERTEX, 0x18);
size_assert(TRAIL_VERTEX_SCRATCH, 0x2D0);
size_assert(NJS_POLYGON_VTX, 0x10);
size_assert(NJS_TEXTURE_VTX, 0x18);
size_assert(NJS_POINT3, 0xC);
size_assert(Sa2GameState, 0xF0);
static_assert(offsetof(AL_TRAIL_STYLE, flags) == 0x0);
static_assert(offsetof(AL_TRAIL_STYLE, endWidth) == 0x4);
static_assert(offsetof(AL_TRAIL_STYLE, startWidth) == 0x8);
static_assert(offsetof(AL_TRAIL_STYLE, startColor) == 0xC);
static_assert(offsetof(AL_TRAIL_STYLE, endColor) == 0x10);
static_assert(offsetof(AL_TRAIL_STYLE, textureNumber) == 0x18);
static_assert(offsetof(AL_TRAIL_BUFFER, points) == 0x0);
static_assert(offsetof(AL_TRAIL_BUFFER, capacity) == 0x4);
static_assert(offsetof(AL_TRAIL_BUFFER, head) == 0x8);
static_assert(offsetof(AL_TRAIL_BUFFER, count) == 0xC);
static_assert(offsetof(AL_TRAIL_BUFFER, lastFrame) == 0x10);
static_assert(offsetof(TRAIL_VECTOR_COORDINATES, vector) == 0x0);
static_assert(offsetof(TRAIL_VECTOR_COORDINATES, coordinates) == 0x0);
static_assert(offsetof(TRAIL_COLOR_VERTEX, coordinates) == 0x0);
static_assert(offsetof(TRAIL_COLOR_VERTEX, col) == 0xC);
static_assert(offsetof(TRAIL_TEXTURE_VERTEX, coordinates) == 0x0);
static_assert(offsetof(TRAIL_TEXTURE_VERTEX, u) == 0xC);
static_assert(offsetof(TRAIL_TEXTURE_VERTEX, v) == 0x10);
static_assert(offsetof(TRAIL_TEXTURE_VERTEX, col) == 0x14);
static_assert(offsetof(TRAIL_VERTEX_SCRATCH, colorApi) == 0x0);
static_assert(offsetof(TRAIL_VERTEX_SCRATCH, color) == 0x0);
static_assert(offsetof(TRAIL_VERTEX_SCRATCH, textureApi) == 0x0);
static_assert(offsetof(TRAIL_VERTEX_SCRATCH, texture) == 0x0);
static_assert(offsetof(NJS_POINT3, x) == 0x0);
static_assert(offsetof(NJS_POINT3, y) == 0x4);
static_assert(offsetof(NJS_POINT3, z) == 0x8);
static_assert(offsetof(NJS_POLYGON_VTX, x) == 0x0);
static_assert(offsetof(NJS_POLYGON_VTX, y) == 0x4);
static_assert(offsetof(NJS_POLYGON_VTX, z) == 0x8);
static_assert(offsetof(NJS_POLYGON_VTX, col) == 0xC);
static_assert(offsetof(NJS_TEXTURE_VTX, x) == 0x0);
static_assert(offsetof(NJS_TEXTURE_VTX, y) == 0x4);
static_assert(offsetof(NJS_TEXTURE_VTX, z) == 0x8);
static_assert(offsetof(NJS_TEXTURE_VTX, u) == 0xC);
static_assert(offsetof(NJS_TEXTURE_VTX, v) == 0x10);
static_assert(offsetof(NJS_TEXTURE_VTX, col) == 0x14);
static_assert(offsetof(Sa2GameState, stageFrameCount) == 0x7C);
static_assert(offsetof(Sa2GameState, timeStopMask) == 0x37);


/* Shared callback contracts use opaque handles at the module boundary. */
AL_TRAIL_BUFFER *AL_TrailReservePoints(void *,s32);
void AL_TrailFree(void *,AL_TRAIL_BUFFER *);
s32 CheckTransformedPointDepth(const NJS_POINT3 *,f32,f32 *);
#endif
