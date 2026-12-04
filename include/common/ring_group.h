#ifndef COMMON_RING_GROUP_H
#define COMMON_RING_GROUP_H
#include <MAIN/player_nearest_api.h>
#include <sa2b_types.h>
#include <common/ring_group_link.h>
#include <samt/sonic/task.h>
#include <samt/sonic/player.h>
#include <samt/sonic/camera.h>
#include <samt/ninja/njmatrix.h>
#include <samt/ninja/njmath.h>
#include <samt/ninja/njtexture.h>
#include <samt/shinobi/sg_maloc.h>
#include <include/MAIN/set_manager.h>

#include <common/ring_group_work.h>
static_assert(OFFSET_OF(task, mwp) == 0x38);
static_assert(OFFSET_OF(taskwk, btimer) == 3);
static_assert(OFFSET_OF(taskwk, wtimer) == 6);
static_assert(OFFSET_OF(camposwk, pos) == 0);

extern NJS_TEXLIST RingGroupTextures;
extern char RingGroupTaskName[5];
extern const camposwk *pCameraLocations[4];
extern s32 CurrentCameraNumber;
BOOL GetStageSwitchState(int);
extern PlayerNearestLookup FindNearestPlayerIndex;
void Ring(task *);
s32 RingGroupCount(taskwk *);
void RingGroupBind(task *, RingGroupSlot *);
void RingGroupUnbind(task *);
void njDisableFog(void);
void njEnableFog(void);
void gjSetFog(void);
void __njColorBlendingMode(s32, s32);
void late_DrawTexturedBillboard(const NJS_POINT3 *, s32, Angle, Angle, f32, f32, u32, s32, f32, f32);
void RingGroupWavePoints(NJS_POINT3 *, Angle, Angle, Angle, Angle, f32,
                         NJS_POINT3 *, s32, f32);
void RingGroupCirclePoints(NJS_POINT3 *, Angle, Angle, Angle, Angle, f32,
                           s32, NJS_POINT3 *);
void RingGroupWaveInit(task *);
void RingGroupAllocate(task *);
void RingGroupDestroy(task *);
void RingGroupWaveUpdate(task *);
void RingGroupDraw(task *);
void RingGroupCircleInit(task *);
void RingGroupCircleUpdate(task *);
#endif
