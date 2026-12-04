#ifndef COMMON_SLIDING_PLATFORM_H
#define COMMON_SLIDING_PLATFORM_H

#include <common/axis_platform_work.h>
#include <set.h>
#include <MAIN/player_common_local.h>
#include <OBJECT/gc_mobile_land_api.h>
#include <samt/sonic/c_colli.h>
#include <samt/ninja/njmatrix.h>
#include <samt/ninja/njmath.h>
#include <samt/shinobi/sg_maloc.h>

static_assert(offsetof(task, awp_value) == 0x40);
static_assert(offsetof(NJS_MODEL, r) == 0x24);
size_assert(forcewk, 0x1C);
static_assert(offsetof(forcewk, pos_spd) == 0x10);
extern NJS_OBJECT SlidingPlatformTemplate;
extern CCL_INFO SlidingPlatformCollision[1];
void SlidingPlatformInitialize(task *tp);
void SlidingPlatformUpdate(task *tp);
void SlidingPlatformDestroy(task *tp);
void SlidingPlatformDisplay(task *tp);
extern NJS_OBJECT LateralSlidingPlatformTemplate;
extern CCL_INFO LateralSlidingPlatformCollision[1];
void LateralSlidingPlatformInitialize(task *tp);
void LateralSlidingPlatformUpdate(task *tp);
void LateralSlidingPlatformDestroy(task *tp);
void LateralSlidingPlatformDisplay(task *tp);
extern NJS_OBJECT HardStopSlidingPlatformTemplate;
extern CCL_INFO HardStopSlidingPlatformCollision[1];
void HardStopSlidingPlatformInitialize(task *tp);
void HardStopSlidingPlatformUpdate(task *tp);
void HardStopSlidingPlatformDestroy(task *tp);
void HardStopSlidingPlatformDisplay(task *tp);
task *CreateObjectCollisionChildTask(task *, NJS_TEXLIST *, void *, CCL_INFO *, s32, s32);
s8 SE_CallAtPoint(s32, const void *, s32, s16, const NJS_POINT3 *);

#endif
