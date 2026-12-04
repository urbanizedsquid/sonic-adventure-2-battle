#ifndef MAIN_PLAYER_COMMON_RESOURCES_LOCAL_H
#define MAIN_PLAYER_COMMON_RESOURCES_LOCAL_H
#include "MAIN/player_animation_local.h"
#include "MAIN/player_kinematics_local.h"

/* These public release APIs accept opaque allocations in maintained callers. */
void ReleasePlayerMotionArchive(void *archive);
void ReleasePlayerObjectArchive(void *archive);
void player_finish_step(taskwk *, motionwk *, playerwk *);
void FreeResourceBuffer(void *memory);
void BreathCounterP(task *);
extern u8 playerHistoryWriteIndex[8];
extern NJS_POINT3 *gPlayerPositionHistory;
extern NJS_ANGLE3 *gPlayerAngleHistory;
extern const char playerBreathCounterTaskName[];
size_assert(NJS_ANGLE3, 0xC);
static_assert(offsetof(taskwk, ang) == 8);
static_assert(offsetof(motionwk, acc) == 0xC);
static_assert(offsetof(playerwk, action_sel) == 0xD);
static_assert(offsetof(playerwk, item) == 0x10);
static_assert(offsetof(playerwk, nocontimer) == 0x14);
static_assert(offsetof(playerwk, breathtimer) == 0x16);
static_assert(offsetof(playerwk, confusetimer) == 0x1A);
static_assert(offsetof(playerwk, island_num) == 0x1E);
static_assert(offsetof(playerwk, excessTractionForce) == 0x38);
static_assert(offsetof(playerwk, eff) == 0x4C);
static_assert(offsetof(playerwk, acc) == 0x58);
static_assert(offsetof(playerwk, turnTargetTask) == 0xA8);
static_assert(offsetof(playerwk, turnTargetCompanionWord) == 0xAC);
static_assert(offsetof(playerwk, p.eyes_height) == 0x13C);
static_assert(offsetof(playerwk, shadow.y_top) == 0x1B0);
static_assert(offsetof(playerwk, shadow._Attr_top) == 0x1B8);
static_assert(offsetof(CCL_INFO, push) == 2);
static_assert(offsetof(playermot, idx) == 0);
static_assert(offsetof(playermot, num) == 2);
static_assert(offsetof(playermot, mot) == 4);
static_assert(offsetof(playerobj, idx) == 0);
static_assert(offsetof(playerobj, obj) == 4);
static_assert(offsetof(Sa2GameState, controllerAndMenuBytes[4]) == 0x42);
#endif
