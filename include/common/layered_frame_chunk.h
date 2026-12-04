#ifndef COMMON_LAYERED_FRAME_CHUNK_H
#define COMMON_LAYERED_FRAME_CHUNK_H
#include <sa2b_types.h>
#include <samt/sonic/task.h>
#include <samt/sonic/player.h>
#include <samt/ninja/njmatrix.h>
#include <samt/ninja/njtexture.h>
#include <stddef.h>

size_assert(task, 0x50);
size_assert(taskwk, 0x30);
size_assert(Sa2GameState, 0xF0);
size_assert(NJS_CNK_MODEL, 0x18);
size_assert(NJS_TEXLIST, 8);
size_assert(NJS_POINT3, 12);
static_assert(sizeof(f32) == 4 && sizeof(u32) == 4 && sizeof(void *) == 4);
static_assert(offsetof(task, twp) == 0x34);
static_assert(offsetof(task, work) == 0x4C);
static_assert(sizeof(((task *)0)->work.l) == 4);
static_assert(offsetof(taskwk, ang) == 8);
static_assert(offsetof(Angle3, y) == 4);
static_assert(offsetof(taskwk, pos) == 0x14);
static_assert(offsetof(taskwk, scl) == 0x20);
static_assert(offsetof(NJS_POINT3, x) == 0);
static_assert(offsetof(NJS_POINT3, y) == 4);
static_assert(offsetof(NJS_POINT3, z) == 8);
static_assert(offsetof(Sa2GameState, stageFrameCount) == 0x7C);
static_assert(offsetof(NJS_CNK_MODEL, r) == 0x14);
extern NJS_TEXLIST *LayeredFrameChunkTextures[92];
extern NJS_CNK_MODEL *LayeredFrameChunkModels[90];
extern NJS_TEXLIST LayeredFrameChunkBaseTextures;
extern NJS_CNK_MODEL LayeredFrameChunkBaseModel;
static_assert(sizeof(LayeredFrameChunkTextures) == 368);
static_assert(sizeof(LayeredFrameChunkModels) == 360);
void DrawUniformScaledChunkModel(NJS_CNK_MODEL *, f32);
void LayeredFrameChunkDisplay(task *);
#endif
