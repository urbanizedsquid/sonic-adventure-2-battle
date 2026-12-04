#include <MAIN/stage_number_api.h>
#ifndef RECOVERED_MAIN_PLAYER_POSITION_H
#define RECOVERED_MAIN_PLAYER_POSITION_H
#include <MAIN/player_state_api.h>
#include <stddef.h>
#include <sa2b_types.h>
#include <samt/sonic/task.h>
#include <samt/sonic/player.h>
#include <samt/sonic/path.h>
#include <samt/ninja/njmatrix.h>
extern f64 __frsqrte(f64);

#include <MAIN/path_trigger_work.h>
#include <MAIN/path_sample.h>

extern NJS_VECTOR activeLandGravityVector;
extern f32 pathCurrentAttractionScale;
extern f32 pathCurrentTangentScale;

extern void path_rail_step(task *);
extern void path_task_box(PathTriggerWork *);
extern s32 path_task_near_path(PathTriggerWork *, s32, s32 *, f32);
extern s32 path_task_near_point(PathTriggerWork *, s32, s32 *, f32);
extern s32 GetPlayerPathUsersMask(PATH_TAG *);
extern void player_current_path(s32, PATH_TAG *);
extern void player_run_path(s32, PATH_TAG *);

extern void player_rail_path_beneath(s32, PATH_TAG *, f32);
extern void player_rail_path(s32, PATH_TAG *, f32);
extern void player_join_path(s32, PATH_TAG *);
extern s32 player_read_stick(taskwk *, playerwk *, Angle *, f32 *);
extern f32 path_find_nearest(PATH_TAG *, const NJS_POINT3 *, NJS_POINT3 *, f32 *);
extern s32 path_segment_at(PATH_TAG *, f32, s32 *);
extern s32 path_get_sample(PATH_TAG *, PathSample *);

size_assert(PathTriggerWork, 0x3C);
static_assert(offsetof(PathTriggerWork, cooldown) == 4);
static_assert(offsetof(PathTriggerWork, maximum) == 0x14);
static_assert(offsetof(PathTriggerWork, minimum) == 0x20);
static_assert(offsetof(PathTriggerWork, direction) == 0x2C);
static_assert(offsetof(PathTriggerWork, path) == 0x38);
size_assert(PathSample, 0x44);
static_assert(offsetof(PathSample, distance) == 0x10);
static_assert(offsetof(PathSample, position) == 0x14);
static_assert(offsetof(PathSample, tangent) == 0x38);
size_assert(PATH_TAG, 0x10);
size_assert(PATH_TABLE, 0x14);
static_assert(offsetof(PATH_TAG, points) == 2);
static_assert(offsetof(PATH_TAG, totallen) == 4);
static_assert(offsetof(PATH_TAG, tblhead) == 8);
static_assert(offsetof(PATH_TAG, pathtask) == 0x0C);
static_assert(offsetof(PATH_TABLE, xpos) == 8);
static_assert(offsetof(PATH_TABLE, ypos) == 0x0C);
static_assert(offsetof(PATH_TABLE, zpos) == 0x10);
static_assert(offsetof(task, awp) == 0x40);
static_assert(offsetof(taskwk, pos) == 0x14);
static_assert(offsetof(playerwk, path_tag) == 0xB8);
static_assert(offsetof(playerwk, shadow) + offsetof(shadowwk, _Attr_top) == 0x1B8);
static_assert(offsetof(playerwk, shadow) + offsetof(shadowwk, y_bottom) == 0x1B4);
static_assert(offsetof(playerwk, eff) == 0x4C);
static_assert(offsetof(playerwk, spd) == 0x64);
static_assert(offsetof(playerwk, jumptimer) == 0x12);
static_assert(offsetof(playerwk, nocontimer) == 0x14);
static_assert(offsetof(Sa2GameState, timeStopMask) == 0x37);
#endif
