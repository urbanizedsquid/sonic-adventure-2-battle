#ifndef CHAO_ADV2_MOVE_LOCAL_H
#define CHAO_ADV2_MOVE_LOCAL_H
#include <samt/core.h>
#include <samt/sonic/task.h>
#include <samt/sonic/move.h>
#include <samt/sonic/player.h>
#include <samt/sonic/land.h>
#include <samt/sonic/c_colli.h>
#include <samt/sonic/misc.h>
#include <samt/shinobi/sg_maloc.h>
#include <samt/ninja/njbasic.h>
#include <samt/ninja/njmatrix.h>
#include <samt/ninja/njmath.h>
#include <MAIN/ninja_geometry_local.h>
#include <stl/stddef.h>

/* These bits select the observed normal-response and resting tests. */
enum { MOVE_NORMAL_RESPONSE = 4, MOVE_REST_TEST = 8 };

/* The same twelve-byte terrain entry is used by land_manager and shadow. */
extern OBJ_LANDCOLL *land_manager_collision_entries;
extern s16 landCollisionCandidateCount;
extern const NJS_VECTOR movableWallContactAxes[4];
f32 atan2f(f32, f32);
f64 __frsqrte(f64);
f64 __fabs(f64);
void CollectLandCollisionInRadius(f32, f32, f32, f32);
s32 QueryCachedLandAxisHits(xyyzzxsdwstr *, NJS_OBJECT *, u32);
void MOV_QueryLandContacts(task *);
void MOV_ResolveWallContacts(task *);
void MOV_ResolveFloorContact(task *);
s32 MOV_TurnToPlayer(task *, s32);
f32 MOV_Dist2FromPlayer(task *, s32);
s32 MOV_TurnToAimPos(task *, s32);
s32 MOV_GetAngleToAimPos(task *);
f32 MOV_GetDistSquaredToAimPos(task *);
f32 MOV_GetDistToAimPos(task *);
void MOV_SetAimPos(task *, const NJS_POINT3 *);
void MOV_PreservePreviousPosition(task *);
void MOV_SetWorkValue(task *, s32);
void MOV_SetGravity(task *, f32);
void MOV_SetVelo(task *, const NJS_POINT3 *);
extern const f32 chaoMoveLowerHitPositionSentinel;
extern const f32 chaoMoveUpperHitPositionSentinel;
extern const f32 chaoMoveNoWaterHeight;
extern const f32 adv2_move_float_one;
extern const f32 adv2_move_float_zero;
extern const f32 chaoMoveWallNormalLowerDotThreshold;
extern const f32 chaoMoveWallDepenetrationFactor;
extern const f32 chaoMoveFrontWallNormalDotThreshold;
extern const f32 chaoMoveWallVelocityReflectionFactor;
extern const f32 adv2WallContactAxisDotThreshold;
extern const f32 chaoMoveMaxOppositeWallPenetration;
extern const f32 chaoMoveFloorNormalYThreshold;
extern const f32 mov_resolve_floor_contact_float_two;
extern const f64 chaoMoveRadiansToAngle;
extern const f64 adv2_move_double_half;
extern const f64 chaoMoveInvSqrtNewtonThree;
extern const f32 chaoMoveRestSpeedThreshold;
extern const f32 chaoMoveDefaultTopAndCenterOffsetY;
extern const f32 chaoMoveDefaultSideExtent;
extern const f32 chaoMoveDefaultBottomExtent;
extern const f32 chaoMoveDefaultCliffHeight;
extern const f32 chaoMoveDefaultSideBounceAndFriction;
extern const f32 chaoMoveDefaultFloorBounce;

size_assert(MOVE_WORK, 0x26C);
size_assert(XYZ_SHADOW_WORK, 0x18C);
size_assert(xssunit, 0x20);
size_assert(xyyzzxsdwstr, 0xCC);
size_assert(OBJ_LANDCOLL, 0xC);
size_assert(NJS_PLANE, 0x18);
static_assert(offsetof(task, twp) == 0x34);
static_assert(offsetof(task, mwp) == 0x38);
static_assert(offsetof(MOVE_WORK, Velo) == 0x0);
static_assert(offsetof(MOVE_WORK, Acc) == 0xC);
static_assert(offsetof(MOVE_WORK, AimAng) == 0x18);
static_assert(offsetof(MOVE_WORK, RotSpd) == 0x24);
static_assert(offsetof(MOVE_WORK, held_rotation) == 0x30);
static_assert(offsetof(MOVE_WORK, Flag) == 0x40);
static_assert(offsetof(MOVE_WORK, Timer) == 0x42);
static_assert(offsetof(MOVE_WORK, Gravity) == 0x48);
static_assert(offsetof(MOVE_WORK, AimPos) == 0x54);
static_assert(offsetof(MOVE_WORK, PrePos) == 0x60);
static_assert(offsetof(MOVE_WORK, FrontWall) == 0x90);
static_assert(offsetof(MOVE_WORK, Offset) == 0xA8);
static_assert(offsetof(MOVE_WORK, Top) == 0xB4);
static_assert(offsetof(MOVE_WORK, Side) == 0xB8);
static_assert(offsetof(MOVE_WORK, Bottom) == 0xBC);
static_assert(offsetof(MOVE_WORK, CliffHeight) == 0xC0);
static_assert(offsetof(MOVE_WORK, BoundSide) == 0xC4);
static_assert(offsetof(MOVE_WORK, BoundFloor) == 0xC8);
static_assert(offsetof(MOVE_WORK, BoundCeiling) == 0xCC);
static_assert(offsetof(MOVE_WORK, BoundFriction) == 0xD0);
static_assert(offsetof(MOVE_WORK, WaterY) == 0xDC);
static_assert(offsetof(MOVE_WORK, Shadow) == 0xE0);
static_assert(offsetof(XYZ_SHADOW_WORK, hit) == 0xC);
static_assert(offsetof(XYZ_SHADOW_WORK, pre_hit) == 0xCC);
static_assert(offsetof(xssunit, onpos) == 0x10);
static_assert(offsetof(xssunit, normal) == 0x14);
static_assert(offsetof(OBJ_LANDCOLL, slAttribute) == 0x0);
static_assert(offsetof(OBJ_LANDCOLL, pObject) == 0x4);
static_assert(offsetof(OBJ_LANDCOLL, ptask) == 0x8);
static_assert(offsetof(NJS_OBJECT, scl) == 0x20);
static_assert(offsetof(NJS_MODEL, r) == 0x24);
#endif
