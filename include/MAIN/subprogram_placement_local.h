#ifndef MAIN_SUBPROGRAM_PLACEMENT_LOCAL_H
#define MAIN_SUBPROGRAM_PLACEMENT_LOCAL_H
#include <samt/core.h>
#include <samt/sonic/player.h>
#include <samt/sonic/task.h>
#include <samt/sonic/c_colli.h>
#include <MAIN/player_state_api.h>
#include <stddef.h>
#include "MAIN/stage_start_assets.h"

/* Actual normal44-byte and two-slot32-byte records. Padding before position
 * is supplied by the ordinary ABI; no surrogate state or assets are allocated. */
size_assert(StageStart, 0x2C);
size_assert(StagePairStart, 0x20);
static_assert(offsetof(StageStart, position) == 8);
static_assert(offsetof(StagePairStart, position) == 8);

extern s8 currentStageLightIndex;
s32 GetPlayerCharacter(s32 player);
void SetPlayerLightIndex(s32 index, s32 player);
void ClearPlayerVelocities(motionwk *motion, playerwk *player);
f32 __fmadds(f32, f32, f32);
void PlaceCharacterAtStageMarker(s32 source, s32 target);
void PlacePlayerAtStageStart(s32 player);
s32 TryPlacePlayerAtPairStart(s32 player);
void PlacePlayerForStageEvent(s32 player);
static_assert(offsetof(playerwk, character) == 3);
static_assert(offsetof(playerwk, shadow.y_bottom) == 0x1B4);
static_assert(offsetof(playerwk, look.mode) == 0x144);
static_assert(offsetof(playerwk, attr) == 0x88);
static_assert(offsetof(motionwk, ang_aim.y) == 0x1C);
static_assert(offsetof(colliwk, info) == 0xC);
static_assert(offsetof(CCL_INFO, push) == 2);
#endif
