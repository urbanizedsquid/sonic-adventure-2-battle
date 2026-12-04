#ifndef STAGE_STG07_SURFACE_CONTROLLER_H
#define STAGE_STG07_SURFACE_CONTROLLER_H
#include <include/STAGE/stg07_aquatic_mine/surface_context.h>
#include <common/switch_control_registry.h>
#include <common/mobile_land_child.h>
#include <common/gc_runtime_api.h>
#include <samt/sonic/sound.h>
#include <MAIN/rumble_api.h>

/* Exact current defining-C contracts; their existing broad private headers
 * also carry unrelated implementations/types and are not needed here. */
void SetStageSwitchState(int id, int active);
void SetPlayerRumblePulsed(s32 player, s32 intensity, s32 frequency, s32 duration);

/* Native-only sibling callbacks, outside this existing TU. */
void ObjectMilift(task *tp);
void SurfaceFinishChildren(task *tp);
void SuimenManagerExec(task *tp);
extern const f32 coalmine_surface_float_value;
extern const f32 coalmine_surface_float_value_2;
#endif
