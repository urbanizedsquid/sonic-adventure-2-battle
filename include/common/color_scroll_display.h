#ifndef COMMON_COLOR_SCROLL_DISPLAY_H
#define COMMON_COLOR_SCROLL_DISPLAY_H
#include <sa2b_types.h>
#include <samt/sonic/task.h>
#include <samt/sonic/player.h>
#include <samt/ninja/gjmodel.h>
#include <samt/ninja/njmatrix.h>
#include <stddef.h>

size_assert(task, 0x50);
size_assert(taskwk, 0x30);
size_assert(GJS_OBJECT, 0x38);
size_assert(GJS_MODEL, 0x24);
size_assert(NJS_VECTOR, 12);
size_assert(NJS_ANGLE3, 12);
size_assert(NJS_TEXLIST, 8);
static_assert(sizeof(u32) == 4 && sizeof(f32) == 4 && sizeof(s16) == 2);
static_assert(offsetof(task, twp) == 0x34);
static_assert(offsetof(taskwk, pos) == 0x14);
static_assert(offsetof(taskwk, ang) == 8);
static_assert(offsetof(NJS_ANGLE3, x) == 0);
static_assert(offsetof(NJS_ANGLE3, y) == 4);
static_assert(offsetof(NJS_ANGLE3, z) == 8);
static_assert(offsetof(GJS_OBJECT, model) == 4);
static_assert(offsetof(Sa2GameState, stageFrameCount) == 0x7C);
static_assert(sizeof(((Sa2GameState *)0)->stageFrameCount) == 4);
extern NJS_TEXLIST ColorScrollTextures;
extern GJS_OBJECT ColorScrollBaseObject;
extern GJS_OBJECT ColorScrollTintObject;
extern GJS_OBJECT ColorScrollUvObject;
extern u32 ColorScrollFirstColor;
extern u32 ColorScrollSecondColor;
extern u32 ColorScrollPulseSpeed;
extern u32 ColorScrollUSpeed;
extern u32 ColorScrollVSpeed;
extern const f32 ColorScrollHalf;
extern const f32 ColorScrollOne;
void late_DrawModel(GJS_MODEL *);
u32 InterpolatePackedColors(u32, u32, f32);
void late_DrawModelColor(GJS_MODEL *, u32);
void late_DrawModelUV(GJS_MODEL *, s16, s16);
void ColorScrollDisplay(task *);
#endif
