#ifndef COMMON_OSCILLATING_SPRING_H
#define COMMON_OSCILLATING_SPRING_H
#include <sa2b_types.h>
#include <samt/sonic/task.h>
#include <samt/sonic/player.h>
#include <samt/sonic/c_colli.h>
#include <samt/sonic/sound.h>
#include <samt/ninja/njmatrix.h>
#include <include/MAIN/set_manager.h>
#include <stddef.h>

size_assert(task, 0x50);
size_assert(taskwk, 0x30);
size_assert(NJS_POINT3, 12);
size_assert(Angle3, 12);
size_assert(NJS_CNK_MODEL, 0x18);
size_assert(NJS_CNK_OBJECT, 0x38);
size_assert(CCL_INFO, 0x30);
static_assert(offsetof(task, mwp_value) == 0x38);
static_assert(offsetof(task, fwp_float) == 0x3C);
static_assert(offsetof(task, awp_value) == 0x40);
static_assert(offsetof(taskwk, mode) == 0);
static_assert(offsetof(taskwk, smode) == 1);
static_assert(offsetof(taskwk, btimer) == 3);
static_assert(offsetof(taskwk, wtimer) == 6);
static_assert(offsetof(taskwk, ang) == 8);
static_assert(offsetof(taskwk, pos) == 0x14);
static_assert(offsetof(taskwk, scl) == 0x20);
static_assert(offsetof(taskwk, cwp) == 0x2C);
static_assert(offsetof(colliwk, info) == 0x0C);
static_assert(offsetof(CCL_INFO, center) == 8);
static_assert(offsetof(Sa2GameState, sunglassesPlayerMask) == 0x38);
static_assert(offsetof(NJS_CNK_OBJECT, model) == 4);
static_assert(offsetof(NJS_CNK_OBJECT, pos) == 8);
extern s32 CurrentCameraNumber;
extern NJS_CNK_OBJECT SpringObj1;
extern NJS_CNK_OBJECT SpringObj2;
extern NJS_CNK_OBJECT SpringObj3;
extern NJS_CNK_OBJECT SpringObj4;
extern NJS_TEXLIST spring_TexList;
extern NJS_CNK_MODEL OscillatingSpringBaseModel;
extern NJS_CNK_MODEL RidingOscillatingSpringBaseModel;
void OscillatingSpringUpdate(task *);
void OscillatingSpringLaunchPlayer(task *, u8);
void OscillatingSpringDestroy(task *);
void OscillatingSpringDraw(task *);
void RidingOscillatingSpringUpdate(task *);
void RidingOscillatingSpringDraw(task *);
void RidingOscillatingSpringDestroy(task *);
void SetPlayerRumble(s32, s32, s32, s32);
s32 njCnkDrawDirectModel(NJS_CNK_MODEL *);
f32 qFabsf(f32);
f32 fabsf(f32);
f32 sqrtf(f32);
#endif
