#ifndef COMMON_PRESSURE_SWITCH_H
#define COMMON_PRESSURE_SWITCH_H
#include <common/bouncing_switch.h>
#include <samt/sonic/c_colli.h>
#include <samt/sonic/sound.h>
#ifndef __cdecl
#define __cdecl
#endif
#include <samt/sonic/set.h>

/* The full platform adds movable collision and point registration to the
   existing bouncing-switch actor; its 0x38 allocation uses the same record. */
static_assert(OFFSET_OF(BouncingSwitchState, kind) == 4);
static_assert(OFFSET_OF(BouncingSwitchState, switch_id) == 6);
static_assert(OFFSET_OF(BouncingSwitchState, opaqueWordAfterSwitchId2) == 0xC);
static_assert(OFFSET_OF(BouncingSwitchState, opaqueWordBeforePosition) == 0x14);
static_assert(OFFSET_OF(BouncingSwitchState, opaqueWordBeforePosition2) == 0x18);
static_assert(OFFSET_OF(BouncingSwitchState, opaqueWordBeforePosition3) == 0x1C);
extern CCL_INFO PressureSwitchCollision[];
s32 ObjectMovableInitialize(taskwk *, void *, s32);
void ObjectMovableUpdateMedium(task *);
void DrawFieldMarkerModel(const NJS_POINT3 *, const Angle3 *, const NJS_VECTOR *, s32);
void SetStageSwitchState(int, int);
int GetStageSwitchState(int);
void PressureSwitchMovableInit(task *);
void PressureSwitchMovableUpdate(task *);
void PressureSwitchMovableDestroy(task *);
void PressureSwitchMovableDisplay(task *);
#endif
