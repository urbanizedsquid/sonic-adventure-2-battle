#ifndef COMMON_STAGE_FOG_SELECTOR_H
#define COMMON_STAGE_FOG_SELECTOR_H
#include <sa2b_types.h>
#include <samt/sonic/task.h>
#include <samt/sonic/player.h>
#include <samt/sonic/camera.h>
#include <OBJECT/fog_data_gc.h>
#include <stddef.h>

size_assert(task, 0x50);
size_assert(taskwk, 0x30);
size_assert(playerwk, 0x35C);
size_assert(shadowwk, 0x24);
size_assert(camposwk, 0x40);
size_assert(NJS_POINT3, 12);
size_assert(GC_FOG_DATA, 0x210);
static_assert(sizeof(f32) == 4 && sizeof(u32) == 4 && sizeof(s32) == 4);
static_assert(sizeof(void *) == 4 && sizeof(s8) == 1);
static_assert(offsetof(task, twp) == 0x34);
static_assert(offsetof(taskwk, mode) == 0 && offsetof(taskwk, smode) == 1);
static_assert(offsetof(playerwk, front_shadow) == 0x1C4);
static_assert(offsetof(shadowwk, Attr_top) == 8);
static_assert(offsetof(playerwk, front_shadow) +
              offsetof(shadowwk, Attr_top) == 0x1CC);
static_assert(offsetof(camposwk, pos) == 0);
static_assert(offsetof(NJS_POINT3, x) == 0);
static_assert(offsetof(NJS_POINT3, y) == 4);
static_assert(offsetof(NJS_POINT3, z) == 8);
static_assert(sizeof(playertwp) == 32 && sizeof(playerpwp) == 32);
extern s32 CurrentCameraNumber;
extern const camposwk *pCameraLocations[4];
static_assert(sizeof(pCameraLocations) == 16);
extern task *aquatic_mine_stage_entry_state_task;
extern GC_FOG_DATA aquatic_mine_stage_entry_state_fog_data_1;
extern GC_FOG_DATA aquatic_mine_stage_entry_state_fog_data_2;
f32 GetSurfaceHeightAtPoint(const NJS_POINT3 *);
void SelectFogManagerData(GC_FOG_DATA *);
void StageFogSelectorUpdate(task *);
#endif
