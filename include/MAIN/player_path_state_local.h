#ifndef MAIN_PLAYER_PATH_STATE_LOCAL_H
#define MAIN_PLAYER_PATH_STATE_LOCAL_H
#include "MAIN/player_parameter_helpers_local.h"
#include <samt/sonic/path.h>


/* Exact maintained path providers: the point result is builtin int, not s32. */
f32 path_find_nearest(PATH_TAG *, NJS_POINT3 *, NJS_POINT3 *, f32 *);
int path_segment_at(PATH_TAG *, f32, int *);
void player_end_event(s32 character);
s32 GetPlayerPathUsersMask(PATH_TAG *path);
void player_rail_path_beneath(s32 player, PATH_TAG *path, f32 distance);
void player_rail_path(s32 player, PATH_TAG *path, f32 distance);
void player_join_path(s32 player, PATH_TAG *path);
void player_run_path(s32 player, PATH_TAG *path);
void SetPlayerUpdraft(int player, f32 x, f32 y, f32 z);
void SetPlayerLookTarget(int player, void *target, const NJS_POINT3 *offset, int time);
s32 player_touches_shakable(taskwk *, motionwk *, playerwk *);

static_assert(offsetof(playerwk, basechar) == 1);
static_assert(offsetof(playerwk, item) == 0x10);
static_assert(offsetof(playerwk, path_point) == 0x20);
static_assert(offsetof(playerwk, inputModeArgument) == 0x28);
static_assert(offsetof(playerwk, hpos) == 0x30);
static_assert(offsetof(playerwk, motion_list) == 0xBC);
static_assert(offsetof(playerwk, look) == 0x144);
size_assert(lookwk, 0x30);
static_assert(offsetof(playerwk, look.mode) == 0x144);
static_assert(offsetof(playerwk, look.timer) == 0x148);
static_assert(offsetof(playerwk, look.pos) == 0x158);
static_assert(offsetof(playerwk, look.obj) == 0x170);
static_assert(offsetof(NJS_CNK_OBJECT, child) == 0x2C);
static_assert(sizeof(((taskwk *)0)->id) == 1);
#endif
