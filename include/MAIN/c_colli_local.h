#ifndef MAIN_C_COLLI_LOCAL_H
#define MAIN_C_COLLI_LOCAL_H
#include <sa2b_types.h>
#include <samt/sonic/task.h>
#include <samt/sonic/c_colli.h>
#include <stl/stddef.h>
#include <Collision/ccl_search_entry_gc.h>

typedef struct {
    task *pTask;
    void *FuncAddr;
    s32 CurrNum;
    s32 Kind;
} CCL_SEARCH_STATE;

extern CCL_SEARCH_STATE Search_801DF680;
extern task *ccl_enemy2_tasks[128];
extern task *ccl_enemy_tasks[128];
extern u16 gPlayerCollisionListCount;
extern u16 gProjectileCollisionListCount;
extern u16 ccl_category4_count;
extern u16 ccl_category5_count;
extern u16 ccl_category6_count;
extern u16 ccl_category7_count;
extern u16 ccl_category8_count;
extern u16 gChaoCollisionListCount;
extern u16 ccl_enemy2_task_count;
extern u16 ccl_enemy_task_count;
extern u32 ccl_offset_axis_mode;
extern u16 collisionTargetListOneCount;
extern u16 collisionTargetListZeroCount;

typedef char ccl_info_size[sizeof(CCL_INFO) == 0x30 ? 1 : -1];
typedef char ccl_info_attribute[offsetof(CCL_INFO, attr) == 4 ? 1 : -1];
typedef char ccl_info_center[offsetof(CCL_INFO, center) == 8 ? 1 : -1];
typedef char ccl_work_size[sizeof(colliwk) == 0xA8 ? 1 : -1];
typedef char ccl_info_pointer[offsetof(colliwk, info) == 0xC ? 1 : -1];
typedef char ccl_hit_size[sizeof(CCL_HIT_INFO) == 8 ? 1 : -1];
typedef char ccl_hit_array[offsetof(colliwk, hit_info) == 0x10 ? 1 : -1];
typedef char ccl_normal[offsetof(colliwk, normal) == 0x90 ? 1 : -1];
typedef char ccl_owner[offsetof(colliwk, mytask) == 0x9C ? 1 : -1];
typedef char ccl_own_index[offsetof(colliwk, my_num) == 0xA0 ? 1 : -1];
typedef char ccl_other_index[offsetof(colliwk, hit_num) == 0xA2 ? 1 : -1];
typedef char ccl_other_work[offsetof(colliwk, hit_cwp) == 0xA4 ? 1 : -1];
typedef char ccl_task_work[offsetof(task, twp) == 0x34 ? 1 : -1];
typedef char ccl_task_collision[offsetof(taskwk, cwp) == 0x2C ? 1 : -1];

u32 CCL_GetOffsetAxisMode(void);
void CCL_SetOffsetAxisMode(u32 mode);
s32 CCL_GetTargetListCount(s32 which);
void CCL_SetInfoCenter(task *tp, s32 index, const NJS_POINT3 *position);
CCL_INFO *CCL_GetInfo(task *tp, s32 index);
s32 CCL_GetId(task *tp);
task *CCL_FindNearestHitKindInAngle(task *tp, Angle angle, s32 range, s16 kind);
task *CCL_FindNearestChaoHitInAngle(task *tp, Angle angle, s32 range);
u32 CCL_GetDefensePower(task *tp, s32 index);
void CCL_SetDefensePower(task *tp, s32 index, u32 value);
u32 CCL_GetAttackPower(task *tp, s32 index);
void CCL_SetAttackPower(task *tp, s32 index, u32 value);
CCL_HIT_INFO *CCL_GetHitInfo(task *tp, s32 index);
BOOL CCL_HasDamageFlag(task *tp);
CCL_HIT_INFO *CCL_GetIncomingAttackHit(task *tp);
task *CCL_GetIncomingAttackTask(task *tp, s32 reserved);
CCL_HIT_INFO *CCL_GetOutgoingAttackHit(task *tp);
task *CCL_GetOutgoingAttackTask(task *tp, s32 reserved);
CCL_HIT_INFO *CCL_GetHitKindWithNum(task *tp, s32 index, u8 kind);
task *CCL_IsHitKindWithNum2(task *tp, s32 index, u8 kind);
CCL_HIT_INFO *CCL_IsHitPlayerWithNumEx(task *tp, s32 index);
task *CCL_GetHitPlayerTaskWithNum(task *tp, s32 index);
CCL_HIT_INFO *CCL_IsHitKindExInternal(task *tp, u8 kind);
task *CCL_SearchHitKindTask(task *tp, u8 kind);
CCL_HIT_INFO *CCL_GetObjectHit(task *tp);
task *CCL_GetObjectHitTask(task *tp);
CCL_HIT_INFO *CCL_GetEnemyHit(task *tp);
task *CCL_GetEnemyHitTask(task *tp);
CCL_HIT_INFO *CCL_GetBulletHit(task *tp);
task *CCL_GetBulletHitTask(task *tp);
CCL_HIT_INFO *CCL_IsHitPlayerEx(task *tp);
task *CCL_IsHitPlayer(task *tp);
BOOL CCL_HasHit(task *tp);
s32 CCL_GetHitCount(task *tp);
void CCL_FreeWork(task *tp);
BOOL CCL_GetContactNormal(taskwk *work, NJS_POINT3 *normal);
void CCL_SetRange(task *tp, f32 range);
void CCL_CalcRangeFromWork(colliwk *work);
#include <MAIN/collision_range_api.h>
s32 CCL_AdvanceSearchCursor(task *tp, void *function, s32 kind);
BOOL CCL_InitShare(task *tp, CCL_INFO *info, s32 count, u8 id);

extern u16 ccl_player2_id17_search_count;
extern u16 ccl_player2_other_search_count;
extern u16 ccl_player1_id17_search_count;
extern u16 ccl_player1_other_search_count;
extern const f32 c_colli_float_zero;
extern const f64 c_colli_double_half;
extern f64 __frsqrte(f64 value);
f32 CollisionSquaredDistance(const NJS_VECTOR *first, const NJS_VECTOR *second);
void RunObjectCollisions(void);
void ClearCollisionLists(void);
void RunSecondaryEnemyCollision(void);
void RunChaoCollision(void);
void RunProjectileCollisionn(void);
void RunPlayerCollision(void);
void CheckCollision(task *first, task *second);
void CCL_CheckShapePair(task *first, CCL_INFO *firstInfo, task *second, CCL_INFO *secondInfo);
void CCL_AppendPlayerTargetCandidate(taskwk *first, taskwk *second, f32 squaredDistance);

typedef char ccl_range_field[offsetof(colliwk, colli_range) == 8 ? 1 : -1];
typedef char ccl_count_field[offsetof(colliwk, nbInfo) == 6 ? 1 : -1];
typedef char ccl_id_field[offsetof(colliwk, id) == 0 ? 1 : -1];
typedef char ccl_form_field[offsetof(CCL_INFO, form) == 1 ? 1 : -1];
typedef char ccl_a_field[offsetof(CCL_INFO, a) == 0x14 ? 1 : -1];
typedef char ccl_b_field[offsetof(CCL_INFO, b) == 0x18 ? 1 : -1];
typedef char ccl_c_field[offsetof(CCL_INFO, c) == 0x1C ? 1 : -1];
typedef char ccl_work_position[offsetof(taskwk, pos) == 0x14 ? 1 : -1];
typedef char ccl_search_entry_extent[sizeof(CCL_GC_SEARCH_ENTRY) == 8 ? 1 : -1];
typedef char ccl_search_entry_work[offsetof(CCL_GC_SEARCH_ENTRY, work) == 0 ? 1 : -1];
typedef char ccl_search_entry_distance[offsetof(CCL_GC_SEARCH_ENTRY, distance) == 4 ? 1 : -1];
#endif
