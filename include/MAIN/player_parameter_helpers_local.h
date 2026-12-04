#ifndef MAIN_PLAYER_PARAMETER_HELPERS_LOCAL_H
#define MAIN_PLAYER_PARAMETER_HELPERS_LOCAL_H

#include "MAIN/player_common_local.h"

void RestorePlayerSpeedUpParameters(task *tp);
void PlayerSpeedUpTimer(task *tp);
void player_current_path(s32 player, PATH_TAG *path);
void SetPlayerWeightScaledAcceleration(s32 player, f32 x, f32 y, f32 z);

static_assert(offsetof(task, awp) == 0x40);
static_assert(offsetof(anywk, work.ub[0]) == 0);
static_assert(offsetof(anywk, work.uw[1]) == 2);
static_assert(offsetof(anywk, work.f[1]) == 4);
static_assert(offsetof(anywk, work.f[2]) == 8);
static_assert(offsetof(anywk, work.f[3]) == 0xC);
static_assert(offsetof(playerwk, path_tag) == 0xB8);
static_assert(offsetof(playerwk, p.max_x_spd) == 0xD0);
static_assert(offsetof(playerwk, p.run_accel) == 0xFC);
static_assert(offsetof(playerwk, p.lim_frict) == 0x128);
static_assert(offsetof(playerwk, p.weight) == 0x138);
static_assert(offsetof(motionwk, acc) == 0xC);

#endif
