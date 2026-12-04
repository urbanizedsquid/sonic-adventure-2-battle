#ifndef COMMON_VISIBLE_CHILD_MODEL_H
#define COMMON_VISIBLE_CHILD_MODEL_H
#include <sa2b_types.h>
#include <samt/sonic/task.h>
#include <samt/ninja/njmatrix.h>
#include <samt/ninja/njtexture.h>
#include <samt/ninja/gjmodel.h>
#include <stddef.h>

size_assert(task, 0x50);
size_assert(taskwk, 0x30);
size_assert(GJS_OBJECT, 0x38);
size_assert(GJS_MODEL, 0x24);
size_assert(NJS_TEXLIST, 8);
size_assert(NJS_POINT3, 12);
size_assert(Angle3, 12);
static_assert(sizeof(f32) == 4 && sizeof(u32) == 4 && sizeof(s32) == 4);
static_assert(sizeof(int) == 4 && sizeof(void *) == 4);
static_assert(offsetof(task, twp) == 0x34);
static_assert(offsetof(taskwk, ang) == 8);
static_assert(offsetof(taskwk, pos) == 0x14);
static_assert(offsetof(Angle3, x) == 0);
static_assert(offsetof(Angle3, y) == 4);
static_assert(offsetof(Angle3, z) == 8);
static_assert(offsetof(GJS_OBJECT, model) == 4);
static_assert(offsetof(GJS_OBJECT, pos) == 8);
static_assert(offsetof(GJS_OBJECT, child) == 0x2C);
static_assert(offsetof(NJS_POINT3, x) == 0);
static_assert(offsetof(NJS_POINT3, y) == 4);
static_assert(offsetof(NJS_POINT3, z) == 8);
extern NJS_TEXLIST VisibleChildModelTextures;
extern GJS_OBJECT VisibleChildModelObject;
int IsPointWithinViewDepth(const NJS_POINT3 *, f32);
u32 RadiusCulledChildColor(u32, s32, s32);
void late_DrawModel(GJS_MODEL *);
void late_DrawModelColor(GJS_MODEL *, u32);
void VisibleChildModelDisplay(task *);
#endif
