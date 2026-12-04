#ifndef COMMON_SIBLING_GLOW_H
#define COMMON_SIBLING_GLOW_H
#include <sa2b_types.h>
#include <samt/sonic/task.h>
#include <samt/ninja/gjmodel.h>
#include <samt/ninja/njmatrix.h>
#include <samt/ninja/njtexture.h>
#include <stddef.h>

size_assert(task, 0x50);
size_assert(taskwk, 0x30);
size_assert(NJS_POINT3, 12);
size_assert(NJS_VECTOR, 12);
size_assert(NJS_ANGLE3, 12);
size_assert(GJS_OBJECT, 0x38);
size_assert(GJS_MODEL, 0x24);
size_assert(NJS_TEXLIST, 8);
static_assert(sizeof(f32) == 4 && sizeof(u32) == 4 && sizeof(s32) == 4);
static_assert(sizeof(void *) == 4);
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
static_assert(offsetof(GJS_OBJECT, model) == 4);
static_assert(offsetof(GJS_OBJECT, pos) == 8);
static_assert(offsetof(GJS_OBJECT, child) == 0x2C);
static_assert(offsetof(GJS_OBJECT, sibling) == 0x30);
extern NJS_TEXLIST SiblingGlowBaseTextures;
extern NJS_TEXLIST SiblingGlowAlternateTextures;
extern GJS_OBJECT SiblingGlowBaseObject;
extern GJS_OBJECT SiblingGlowAlternateObject;
extern u32 SiblingGlowFirstColor;
extern u32 SiblingGlowSecondColor;
f32 CapturePeriodicScalar(u32, s32, s32);
u32 InterpolatePackedColors(u32, u32, f32);
void late_DrawModelColor(GJS_MODEL *, u32);
void late_DrawModel(GJS_MODEL *);
void SiblingGlowDisplay(task *);
#endif
