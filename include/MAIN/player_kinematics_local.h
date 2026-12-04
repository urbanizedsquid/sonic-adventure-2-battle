#ifndef MAIN_PLAYER_KINEMATICS_LOCAL_H
#define MAIN_PLAYER_KINEMATICS_LOCAL_H
#include "MAIN/player_common_local.h"
#include "MAIN/ninja_geometry_local.h"
#include "MAIN/c_colli_local.h"

void player_slide_along_wall(taskwk *, motionwk *, playerwk *);
void player_turn_slowly(taskwk *, motionwk *, playerwk *, Angle);
void player_turn_upright(taskwk *, motionwk *, playerwk *);
s32 GetPlayerInteractionNormal(taskwk *, playerwk *, NJS_VECTOR *);
int FindPlayerInteractionTarget(taskwk *, playerwk *);
extern Angle activeGravityPitch;
extern Angle activeGravityYaw;
extern const f32 playerTurnRotatedVelocityWeight;
f32 __fmadds(f32, f32, f32);
/* Actual control3d provider; these calls do not return an int. */
void njPushUnitMatrix(void);
static_assert(offsetof(playerwk, dotp) == 0x34);
static_assert(offsetof(playerwk, ttp) == 0x9C);
static_assert(offsetof(playerwk, p.dash_speed) == 0xF4);
static_assert(offsetof(playerwk, p.height) == 0x134);
static_assert(offsetof(colliwk, flag) == 4);
static_assert(sizeof(((playerwk *)0)->player) == 1);
static_assert(offsetof(NJS_PLANE, px) == 0);
static_assert(offsetof(NJS_PLANE, py) == 4);
static_assert(offsetof(NJS_PLANE, pz) == 8);
static_assert(offsetof(NJS_PLANE, vx) == 0xC);
static_assert(offsetof(NJS_PLANE, vy) == 0x10);
static_assert(offsetof(NJS_PLANE, vz) == 0x14);
#endif
