#ifndef OBJECT_O_KDDRNG_H
#define OBJECT_O_KDDRNG_H

#include <MAIN/stage_number_api.h>
#include <sa2b_types.h>
#include <common/ring_group_link.h>
#include <common/stage_interaction.h>
#include <samt/sonic/camera.h>
#include <samt/sonic/sound.h>
#include <samt/ninja/njmatrix.h>
#include <samt/ninja/njmath.h>
#include <samt/ninja/njtexture.h>
#include <samt/shinobi/sg_maloc.h>
#include <stddef.h>

#include <common/ring_group_work.h>

size_assert(task, 0x50);
size_assert(taskwk, 0x30);
size_assert(NJS_POINT3, 12);
static_assert(offsetof(RingLinearEntry, flags) == 0);
static_assert(offsetof(RingLinearEntry, child) == 4);
static_assert(offsetof(RingGroupData, points) == 0x40);
static_assert(offsetof(RingGroupData, target) == 0xA0);
static_assert(offsetof(task, twp) == 0x34);
static_assert(offsetof(task, mwp) == 0x38);
static_assert(offsetof(task, ocp) == 0x30);
static_assert(offsetof(task, exec) == 0x10);
static_assert(offsetof(task, disp) == 0x14);
static_assert(offsetof(task, dest) == 0x18);
static_assert(offsetof(taskwk, mode) == 0);
static_assert(offsetof(taskwk, btimer) == 3);
static_assert(offsetof(taskwk, wtimer) == 6);
static_assert(offsetof(taskwk, ang) == 8);
static_assert(offsetof(taskwk, pos) == 0x14);
static_assert(offsetof(taskwk, scl) == 0x20);
static_assert(offsetof(camposwk, pos) == 0);
extern NJS_TEXLIST RingGroupTextures;
extern char RingTriggerTaskName[5];
extern const camposwk *pCameraLocations[4];
extern s32 CurrentCameraNumber;
#include <MAIN/set_user_flag.h>
void SetConditionFlag(task *, s8);

int RingTriggerCount(taskwk *);
void Ring(task *);
void njDisableFog(void);
void njEnableFog(void);
void gjSetFog(void);
void __njColorBlendingMode(int, int);
/* Maintained GP-first project contract; provider remains Original assembly. */
void late_DrawTexturedBillboard(const NJS_POINT3 *, s32, Angle, Angle, f32, f32, u32, s32, f32, f32);
void RingTriggerRestoreBits(task *);
void RingTriggerDestroy(task *);
void RingTriggerWaveUpdate(task *);
void RingTriggerDraw(task *);
void RingTriggerCircleUpdate(task *);

#endif
