#ifndef COMMON_BOBBING_VARIANT_MODEL_H
#define COMMON_BOBBING_VARIANT_MODEL_H
#include <sa2b_types.h>
#include <samt/sonic/task.h>
#include <samt/sonic/player.h>
#include <samt/sonic/c_colli.h>
#include <samt/ninja/njmatrix.h>
#include <samt/ninja/njmath.h>
#include <samt/ninja/njtexture.h>
#include <samt/ninja/gjmodel.h>
#include <stddef.h>

size_assert(task, 0x50);
size_assert(taskwk, 0x30);
size_assert(Sa2GameState, 0xF0);
size_assert(GJS_OBJECT, 0x38);
size_assert(GJS_MODEL, 0x24);
size_assert(NJS_TEXLIST, 8);
size_assert(NJS_POINT3, 12);
size_assert(Angle3, 12);
static_assert(sizeof(f32) == 4 && sizeof(s32) == 4 && sizeof(u32) == 4);
static_assert(sizeof(s8) == 1 && sizeof(u16) == 2 && sizeof(void *) == 4);
static_assert(offsetof(task, twp) == 0x34);
static_assert(offsetof(taskwk, wtimer) == 6);
static_assert(offsetof(taskwk, ang) == 8);
static_assert(offsetof(taskwk, pos) == 0x14);
static_assert(offsetof(taskwk, scl) == 0x20);
static_assert(offsetof(NJS_POINT3, x) == 0);
static_assert(offsetof(NJS_POINT3, y) == 4);
static_assert(offsetof(NJS_POINT3, z) == 8);
static_assert(offsetof(GJS_OBJECT, model) == 4);
static_assert(offsetof(GJS_OBJECT, child) == 0x2C);
static_assert(offsetof(Sa2GameState, timeStopMask) == 0x37);
static_assert(offsetof(Sa2GameState, stageFrameCount) == 0x7C);
extern NJS_TEXLIST BobbingVariantPositiveTextures;
extern NJS_TEXLIST BobbingVariantBaseTextures;
extern GJS_OBJECT BobbingVariantPositiveObject;
extern GJS_OBJECT BobbingVariantBaseObject;
extern s32 BobbingVariantPositionRate;
extern s32 BobbingVariantColorRate;
extern f32 BobbingVariantAmplitude;
extern u32 BobbingVariantFirstColor;
extern u32 BobbingVariantSecondColor;
int32_t CheckRangeOut(task *);
s8 SE_CallV2_Timer(s32, const void *, s32, s16, s32, const NJS_POINT3 *);
void late_DrawModel(GJS_MODEL *);
u32 InterpolatePackedColors(u32, u32, f32);
void late_DrawModelColor(GJS_MODEL *, u32);
void BobbingVariantModelUpdate(task *);
void BobbingVariantModelDisplay(task *);
#endif
