#ifndef COMMON_ANIMATED_MODEL_DISPLAY_H
#define COMMON_ANIMATED_MODEL_DISPLAY_H
#include <sa2b_types.h>
#include <samt/sonic/task.h>
#include <samt/ninja/gjmodel.h>
#include <samt/ninja/njmatrix.h>
#include <samt/ninja/njtexture.h>
#include <stddef.h>

size_assert(task, 0x50);
size_assert(taskwk, 0x30);
size_assert(GJS_OBJECT, 0x38);
size_assert(GJS_MODEL, 0x24);
size_assert(NJS_TEXLIST, 8);
size_assert(NJS_VECTOR, 12);
size_assert(NJS_ANGLE3, 12);
static_assert(sizeof(f32) == 4 && sizeof(u32) == 4 && sizeof(Angle) == 4);
static_assert(sizeof(void *) == 4);
static_assert(offsetof(task, twp) == 0x34);
static_assert(offsetof(task, fwp_float) == 0x3C);
static_assert(offsetof(taskwk, mode) == 0);
static_assert(offsetof(taskwk, btimer) == 3);
static_assert(offsetof(taskwk, wtimer) == 6);
static_assert(offsetof(taskwk, ang) == 8);
static_assert(offsetof(taskwk, pos) == 0x14);
static_assert(offsetof(NJS_ANGLE3, y) == 4);
static_assert(offsetof(GJS_OBJECT, model) == 4);
static_assert(offsetof(GJS_OBJECT, pos) == 8);
static_assert(offsetof(NJS_VECTOR, x) == 0);
static_assert(offsetof(NJS_VECTOR, y) == 4);
static_assert(offsetof(NJS_VECTOR, z) == 8);

extern NJS_TEXLIST AnimatedModelTextures;
extern GJS_OBJECT AnimatedModelBase;
extern GJS_OBJECT AnimatedModelYawPart;
extern GJS_OBJECT AnimatedModelRollPart;
extern f32 AnimatedModelAngularSpeed;
extern const f32 AnimatedModelAngleScale[1];
void late_DrawModel(GJS_MODEL *);
void AnimatedModelDisplay(task *);
#endif
