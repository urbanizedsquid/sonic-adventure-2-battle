#ifndef COMMON_SURFACE_UV_H
#define COMMON_SURFACE_UV_H
#include <sa2b_types.h>
#include <samt/sonic/task.h>
#include <samt/sonic/player.h>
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
size_assert(Sa2GameState, 0xF0);
static_assert(sizeof(f32) == 4 && sizeof(u32) == 4 && sizeof(s32) == 4);
static_assert(sizeof(s16) == 2 && sizeof(void *) == 4);
static_assert(offsetof(task, twp) == 0x34);
static_assert(offsetof(taskwk, pos) == 0x14);
static_assert(offsetof(taskwk, ang) == 8);
static_assert(offsetof(taskwk, scl) == 0x20);
static_assert(offsetof(NJS_VECTOR, x) == 0);
static_assert(offsetof(GJS_OBJECT, model) == 4);
static_assert(offsetof(Sa2GameState, stageFrameCount) == 0x7C);
extern NJS_TEXLIST SurfaceUvBaseTextures;
extern NJS_TEXLIST SurfaceUvAlternateTextures;
extern GJS_OBJECT SurfaceUvObject;
extern s32 SurfaceUvUrate;
extern s32 SurfaceUvVrate;
void late_DrawModelUV(GJS_MODEL *, s16, s16);
void SurfaceUvDisplay(task *);
#endif
