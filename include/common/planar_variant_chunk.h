#ifndef COMMON_PLANAR_VARIANT_CHUNK_H
#define COMMON_PLANAR_VARIANT_CHUNK_H
#include <sa2b_types.h>
#include <samt/sonic/task.h>
#include <samt/ninja/njchunk.h>
#include <samt/ninja/njmatrix.h>
#include <samt/ninja/njtexture.h>
#include <stddef.h>

size_assert(task, 0x50);
size_assert(taskwk, 0x30);
size_assert(NJS_POINT3, 12);
size_assert(NJS_VECTOR, 12);
size_assert(NJS_ANGLE3, 12);
size_assert(NJS_TEXLIST, 8);
size_assert(NJS_CNK_MODEL, 0x18);
static_assert(sizeof(f32) == 4 && sizeof(s32) == 4 && sizeof(void *) == 4);
static_assert(offsetof(task, twp) == 0x34);
static_assert(offsetof(taskwk, pos) == 0x14);
static_assert(offsetof(taskwk, ang) == 8);
static_assert(offsetof(taskwk, scl) == 0x20);
static_assert(offsetof(NJS_VECTOR, x) == 0);
static_assert(offsetof(NJS_VECTOR, y) == 4);
static_assert(offsetof(NJS_VECTOR, z) == 8);
static_assert(offsetof(NJS_ANGLE3, x) == 0);
static_assert(offsetof(NJS_ANGLE3, y) == 4);
static_assert(offsetof(NJS_ANGLE3, z) == 8);
static_assert(offsetof(NJS_CNK_MODEL, r) == 0x14);
extern NJS_TEXLIST *PlanarVariantChunkTextures[5];
extern NJS_CNK_MODEL *PlanarVariantChunkModels[3];
static_assert(sizeof(PlanarVariantChunkTextures) == 20);
static_assert(sizeof(PlanarVariantChunkModels) == 12);
f32 fabsf(f32);
void PlanarVariantChunkDraw(NJS_CNK_MODEL *, const NJS_VECTOR *);
void PlanarVariantChunkDisplay(task *);
#endif
