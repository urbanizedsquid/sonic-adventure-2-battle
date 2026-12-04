#ifndef MAIN_C_COLLI_SHAPES_LOCAL_H
#define MAIN_C_COLLI_SHAPES_LOCAL_H
#include <MAIN/player_state_api.h>

#include <MAIN/c_colli_local.h>

/* Pointer, size and void-return types follow the ninja_memory.c provider. */
void njMemCopy(void *destination, const void *source, u32 bytes);

/* Shape-pair helpers use the canonical task, collision and Ninja records. */
#include <samt/sonic/player.h>
#include <samt/ninja/njmatrix.h>
#include <MAIN/ninja_unit_matrix_api.h>
extern const NJS_VECTOR personRectangleInitialContactNormal;
extern const NJS_VECTOR ccl_check_person_rectangle3_pair_origin;
extern const NJS_VECTOR personRectangle3InitialContactNormal;
extern const f32 c_colli_float_two;
extern const f32 c_colli_float_one;
extern const f32 c_colli_float_minus_one;
f32 ceilf(f32);
f32 tanf(f32);
/* MWCC intrinsics implement the witnessed single/double fused operations. */
f64 __fnmsub(f64, f64, f64);
f32 __fmadds(f32, f32, f32);
f32 njDistanceP2L(const NJS_POINT3 *, const NJS_LINE *, NJS_POINT3 *);
s32 CCL_GetRectangleContactFace(NJS_POINT3 *, f32, f32);
void CCL_CalcShapeAxis(taskwk *, CCL_INFO *, NJS_POINT3 *);
void CCL_CalcRotatedShapeCenter(taskwk *, CCL_INFO *, NJS_POINT3 *);
void CCL_CalcPairShapeCenter(taskwk *, CCL_INFO *, NJS_POINT3 *);
void CCL_CalcShapeCenterInPairMatrix(taskwk *, CCL_INFO *, NJS_POINT3 *);
void CCL_OffsetCenterAlongAxis(NJS_POINT3 *, CCL_INFO *, NJS_POINT3 *);
void CCL_SetLastPairHitFlags(task *, CCL_INFO *, task *, CCL_INFO *);
void CCL_RecordPairHit(task *, CCL_INFO *, task *, CCL_INFO *);
void CCL_ApplyPairDamage(task *, CCL_INFO *, task *, CCL_INFO *);
size_assert(NJS_LINE, 0x18);
size_assert(NJS_POINT3, 0xC);
size_assert(NJS_ANGLE3, 0xC);
static_assert(offsetof(NJS_LINE, vx) == 0xC);
size_assert(NJS_MATRIX, 0x30);
static_assert(offsetof(playerwk, eff) == 0x4C);
static_assert(offsetof(playerwk, spd) == 0x64);
void CCL_CheckPersonRectangle3Pair(task *first, CCL_INFO *shapeA, task *second, CCL_INFO *shapeB);
f32 CCL_CheckPersonRectanglePair(task *first, CCL_INFO *shapeA, task *second, CCL_INFO *shapeB);
f32 CCL_CheckPersonRectangle2Pair(task *first, CCL_INFO *shapeA, task *second, CCL_INFO *shapeB);
f32 CCL_CheckSphereCapsulePair(task *first, CCL_INFO *shapeA, task *second, CCL_INFO *shapeB);
f32 CCL_CheckSphereCylinder2Pair(task *first, CCL_INFO *shapeA, task *second, CCL_INFO *shapeB);

/* Further shape-pair records and their existing center provider. */
extern const NJS_VECTOR ccl_check_person_cylinder2_pair_positive_y_axis;
extern const NJS_VECTOR sphereRectangleInitialContactNormal;
extern const NJS_VECTOR cylinderRectangleInitialContactNormal;
void CCL_CalcShapeWorldCenter(taskwk *, CCL_INFO *, NJS_POINT3 *);
void CCL_CheckSphereRectanglePair(task *first, CCL_INFO *shapeA, task *second, CCL_INFO *shapeB);
void CCL_CheckCylinderRectanglePair(task *first, CCL_INFO *shapeA, task *second, CCL_INFO *shapeB);
f32 CCL_CheckPersonCylinder2Pair(task *first, CCL_INFO *shapeA, task *second, CCL_INFO *shapeB);
f32 CCL_CheckCylinderPair(task *first, CCL_INFO *shapeA, task *second, CCL_INFO *shapeB);
f32 CCL_CheckSphereCylinderPair(task *first, CCL_INFO *shapeA, task *second, CCL_INFO *shapeB);

/* The existing control3d provider has a no-argument void contract. */
void njPushUnitMatrix(void);

/* These views bind exact, separately owned Original objects. */
extern CCL_GC_SEARCH_ENTRY ccl_player2_id17_search_entries[257];
extern CCL_GC_SEARCH_ENTRY ccl_player2_other_search_entries[657];
#include <Collision/ccl_search_results_gc.h>
extern CCL_GC_SEARCH_ENTRY ccl_player1_id17_search_entries[257];
extern const f32 c_colli_float_half;
/* Only the first scalar of the existing eight-byte slot is read here. */
size_assert(CCL_GC_SEARCH_ENTRY, 8);
static_assert(offsetof(CCL_GC_SEARCH_ENTRY, distance) == 4);
static_assert(sizeof(ccl_player2_id17_search_entries) == 0x808);
static_assert(sizeof(ccl_player2_other_search_entries) == 0x1488);
static_assert(sizeof(ccl_player1_id17_search_entries) == 0x808);
static_assert(sizeof(ccl_player1_other_search_entries) == 0x1488);
static_assert(offsetof(CCL_INFO, form) == 1);
static_assert(offsetof(CCL_INFO, push) == 2);
static_assert(offsetof(CCL_INFO, damage) == 3);
static_assert(offsetof(CCL_INFO, a) == 0x14);
static_assert(offsetof(CCL_INFO, b) == 0x18);
static_assert(offsetof(CCL_INFO, c) == 0x1C);
static_assert(offsetof(CCL_INFO, angx) == 0x24);
static_assert(offsetof(CCL_INFO, angy) == 0x28);
static_assert(offsetof(CCL_INFO, angz) == 0x2C);
static_assert(offsetof(taskwk, id) == 2);
static_assert(offsetof(taskwk, flag) == 4);
static_assert(offsetof(taskwk, pos) == 0x14);
static_assert(offsetof(colliwk, nbHit) == 2);
void CCL_CheckShapePair(task *taskA, CCL_INFO *infoA, task *taskB, CCL_INFO *infoB);
void CCL_CheckLineSpherePair(task *taskA, CCL_INFO *infoA, task *taskB, CCL_INFO *infoB);
f32 CCL_CheckSpherePair(task *first, CCL_INFO *shapeA, task *second, CCL_INFO *shapeB);
f32 CCL_CheckPersonWallPlanePair(task *first, CCL_INFO *shapeA, task *second, CCL_INFO *shapeB);
s32 CCL_GetRectangleContactFace(NJS_POINT3 *point, f32 extentX, f32 extentZ);
f32 CCL_CheckPersonPushCylinderPair(task *first, CCL_INFO *shapeA, task *second, CCL_INFO *shapeB);
f32 CCL_CheckPersonPair(task *first, CCL_INFO *shapeA, task *second, CCL_INFO *shapeB);
void CCL_CalcShapeAxis(taskwk *work,CCL_INFO *info,NJS_VECTOR *output);
void CCL_CalcRotatedShapeCenter(taskwk *work,CCL_INFO *info,NJS_POINT3 *output);
void CCL_CalcPairShapeCenter(taskwk *work,CCL_INFO *info,NJS_POINT3 *output);
void CCL_CalcShapeCenterInPairMatrix(taskwk *work,CCL_INFO *info,NJS_POINT3 *output);
void CCL_CalcShapeWorldCenter(taskwk *work,CCL_INFO *info,NJS_POINT3 *output);
void CCL_OffsetCenterAlongAxis(NJS_POINT3 *input,CCL_INFO *info,NJS_POINT3 *output);
void CCL_SetLastPairHitFlags(task *first,CCL_INFO *a,task *second,CCL_INFO *b);
void CCL_RecordPairHit(task *first,CCL_INFO *a,task *second,CCL_INFO *b);
void CCL_ApplyPairDamage(task *first, CCL_INFO *a, task *second, CCL_INFO *b);
void CCL_AppendPlayerTargetCandidate(taskwk *first,taskwk *second,f32 distance);

#endif
