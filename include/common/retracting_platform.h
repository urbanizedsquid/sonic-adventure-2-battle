#ifndef SA2B_RETRACTING_PLATFORM_H
#define SA2B_RETRACTING_PLATFORM_H

#include <samt/core.h>
#include <samt/sonic/task.h>
#include <samt/sonic/player.h>
#include <samt/sonic/c_colli.h>
#include <samt/sonic/sound.h>
#include <samt/sonic/njctrl.h>
#include <samt/ninja/njmatrix.h>
#include <samt/ninja/njmath.h>
#include <samt/ninja/njbasic.h>
#include <samt/ninja/njchunk.h>
#include <samt/ninja/gjmodel.h>
#include <samt/shinobi/sg_maloc.h>
#include <stddef.h>

typedef struct RetractPlatformWork {
    NJS_OBJECT land;
    NJS_POINT3 initialPosition;
    NJS_POINT3 orbitCenter;
    Angle orbitAngle;
    f32 bobOffset;
    Angle bobAngle;
    f32 travelFraction;
    s32 captureTicks;
    s32 openingTicks;
} RetractPlatformWork;
size_assert(RetractPlatformWork, 0x68);
size_assert(NJS_OBJECT, 0x38);
static_assert(offsetof(RetractPlatformWork, initialPosition)==0x38);
static_assert(offsetof(RetractPlatformWork, orbitCenter)==0x44);
static_assert(offsetof(RetractPlatformWork, orbitAngle)==0x50);
static_assert(offsetof(RetractPlatformWork, bobOffset)==0x54);
static_assert(offsetof(RetractPlatformWork, bobAngle)==0x58);
static_assert(offsetof(RetractPlatformWork, travelFraction)==0x5C);
static_assert(offsetof(RetractPlatformWork, captureTicks)==0x60);
static_assert(offsetof(RetractPlatformWork, openingTicks)==0x64);
static_assert(offsetof(NJS_MODEL, r)==0x24);
size_assert(forcewk, 0x1C);
static_assert(offsetof(forcewk, pos_spd)==0x10);

#define PLATFORM_WORK(tp) ((RetractPlatformWork *)(tp)->mwp)
s32 CheckRangeOut(task *);
void SetPlayerPositionWithHistory(s32 player, f32 x, f32 y, f32 z);
void LandRemoveMobileEntry(task *owner, void *object);
void LandAddMobileEntry(u32 flags, task *owner, void *object);
task *CreateObjectCollisionChildTask(task *parent, NJS_TEXLIST *textures, void *model, CCL_INFO *info, s32 count, s32 flags);
void late_DrawModel(GJS_MODEL *model);

#endif
