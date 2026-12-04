#ifndef COMMON_GROUND_SHADOW_H
#define COMMON_GROUND_SHADOW_H
#include <sa2b_types.h>
#include <samt/sonic/task.h>
#include <samt/ninja/njchunk.h>
#include <samt/ninja/njmatrix.h>
#include <samt/ninja/njtexture.h>
#include <stddef.h>

/* Native parent allocation is 0x44 bytes; its height scalar is at +0x10. */
enum { GROUND_SHADOW_WORK_SIZE = 0x44, GROUND_SHADOW_HEIGHT_OFFSET = 0x10 };
#define GROUND_SHADOW_HEIGHT(tp) \
    (*(const f32 *)((const u8 *)(tp)->awp + GROUND_SHADOW_HEIGHT_OFFSET))
static_assert(GROUND_SHADOW_HEIGHT_OFFSET + sizeof(f32) <= GROUND_SHADOW_WORK_SIZE);
static_assert(GROUND_SHADOW_HEIGHT_OFFSET % sizeof(f32) == 0);
size_assert(task, 0x50);
size_assert(taskwk, 0x30);
size_assert(NJS_POINT3, 12);
size_assert(NJS_VECTOR, 12);
size_assert(NJS_TEXLIST, 8);
size_assert(NJS_CNK_MODEL, 0x18);
static_assert(sizeof(f32) == 4 && sizeof(f64) == 8 && sizeof(void *) == 4);
static_assert(offsetof(task, twp) == 0x34);
static_assert(offsetof(task, awp) == 0x40);
static_assert(offsetof(taskwk, pos) == 0x14);
static_assert(offsetof(NJS_POINT3, x) == 0);
static_assert(offsetof(NJS_POINT3, y) == 4);
static_assert(offsetof(NJS_POINT3, z) == 8);
static_assert(offsetof(NJS_CNK_MODEL, r) == 0x14);

extern NJS_TEXLIST GroundShadowTextures;
extern NJS_CNK_MODEL GroundShadowModel;
extern f32 GroundShadowScale;
void GroundShadowDrawScaled(NJS_CNK_MODEL *, f32);
void GroundShadowDisplay(task *);
#endif
