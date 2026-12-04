#ifndef COMMON_RACE_MOTION_DRAW_H
#define COMMON_RACE_MOTION_DRAW_H
#include <sa2b_types.h>
#include <samt/sonic/task.h>
#include <samt/sonic/motion.h>
#include <samt/sonic/chao/al_misc.h>
#include <samt/ninja/njmatrix.h>
#include <samt/ninja/njtexture.h>
#include <samt/ninja/njchunk.h>
#include <stddef.h>

size_assert(task,80);
size_assert(taskwk,48);
size_assert(MOTION_CTRL,76);
size_assert(MOTION_INFO,24);
size_assert(NJS_CNK_OBJECT,56);
size_assert(NJS_TEXLIST,8);
size_assert(NJS_POINT3,12);
size_assert(NJS_ANGLE3,12);
static_assert(sizeof(s8)==1 && sizeof(s32)==4 && sizeof(f32)==4 && sizeof(void*)==4);
static_assert(offsetof(task,twp)==0x34 && offsetof(task,mwp)==0x38 && offsetof(task,awp)==0x40);
static_assert(offsetof(taskwk,pos)==0x14 && offsetof(taskwk,ang)==8 && offsetof(NJS_ANGLE3,y)==4);
static_assert(offsetof(MOTION_CTRL,flag)==0 && offsetof(MOTION_CTRL,ratio)==0x14 && offsetof(MOTION_CTRL,minfo)==0x18 && offsetof(MOTION_CTRL,table)==0x48);
extern s8 playerActiveStageLightIndex[2];
extern s8 defaultObjectLightIndex;
extern NJS_TEXLIST texlist_al_body;
extern const f32 ChaostgraceRaceSpectatorModelFloatValues_01[1];
extern const f32 ChaostgraceRaceSpectatorModelFloatValues_02[1];
size_assert(ChaostgraceRaceSpectatorModelFloatValues_01,4);
size_assert(ChaostgraceRaceSpectatorModelFloatValues_02,4);
void ApplyIndexedLight(s32);
void DrawChunkMotionControlAlternate(NJS_CNK_OBJECT *,MOTION_CTRL *);
void ALO_RaceSpectatorDisplay(task *);
#endif
