#include <Dolphin/OS/OSUtil.h>
#include <MAIN/stage_number_api.h>
#include <MAIN/set_range_api.h>
#ifndef RECOVERED_MAIN_SET_MANAGER_H
#define RECOVERED_MAIN_SET_MANAGER_H
#include <stddef.h>
#include <sa2b_types.h>
#include <samt/sonic/task.h>
#include <samt/sonic/player.h>
#ifndef __cdecl
#define __cdecl
#endif
#include <samt/sonic/set.h>
#include <samt/shinobi/sg_maloc.h>
#include <stdio.h>

/* Only the observed 36-byte transform payload, not the allocator's extent. */
typedef struct SetSleepTransform {
    Angle3 angle;
    NJS_POINT3 position;
    NJS_VECTOR scale;
} SetSleepTransform;
#define SET_SLEEP(c) ((SetSleepTransform *)(uintptr_t)(c)->unionStatus.pObjSleepCondition)
/* lis 0x8100 followed by signed low -0x1A0. */
#define SET_FILE_SCRATCH ((u8 *)OSPhysicalToCached(0x00FFFE60U))

/* SET condition slots and the shared stage state. */
extern OBJ_CONDITION obj_condition_table[];
extern s16 activeSetObjectCount;
extern s32 setObjectProcessingOverride;
extern s32 setPersistentObjectsReady;
extern s32 setManagerResetState;
extern task *setObjectManagerTask;
extern OBJ_EDITTABLE *stageSetEditTable, *stageRingPlacementTable, *stageSetActiveEditTable;
extern OBJ_EDITENTRY *activeSetEditEntries;
extern OBJ_ITEMTABLE *stageSetItemTable, *currentSetObjectTable;
extern taskwk *currentCameraTaskWork;
/* Exact Original f32 values: 168100, 0, -100, 160000, 100. */
extern const f32 setObjectDefaultRangeOut;
extern const f32 check_range_out_with_r_float_zero;
extern const f32 setObjectAlwaysInRangeRadius;
extern const f32 setObjectDefaultActivationRange;
extern const f32 setObjectRangeOutMargin;
typedef struct SetFileFormats {
    char twoPlayerPrimary[12];
    char primary[12];
    char twoPlayerSecondary[12];
    char secondary[12];
    char hardPrimary[12];
    char hardSecondary[12];
} SetFileFormats;
size_assert(SetFileFormats, 0x48);

extern const SetFileFormats set_file_formats;
extern const char set_manager_set_04d_format[8];
extern const char set_manager_setobject_text[10];

extern OBJ_EDITTABLE *set_read_stage(const char *, s32);
extern OBJ_EDITTABLE *set_read(const char *, const char *, s32);
extern void SetConditionFlag(task *, s8);
extern int CheckFlag0x20(task *);
extern int CheckFlag0x40(task *);
extern void SetFlag0x20(task *);
extern void SetFlag0x40(task *);
extern void UnsetBroken(task *);
extern void set_reset(void);
extern void ResetSetObjectsKeepPersistentFlag(void);
extern void set_reactivate(void);
extern void placements_compact(void);
extern void placements_add(void);
extern void placements_clear(void);
extern void set_swap(taskwk *);
extern void set_pass_one_player(void);
extern void set_pass_two_players(void);
extern s32 IsSetObjectWithinRange(const NJS_POINT3 *, f32, f32, f32, f32);
extern s32 IsSetObjectWithinEitherRange(const NJS_POINT3 *, const NJS_POINT3 *, f32, f32, f32, f32);
extern void SetObject(task *);
extern void set_destroy(task *);
extern s32 set_end(void);
extern s32 set_start(OBJ_ITEMTABLE *, OBJ_EDITTABLE *);
extern s32  GetResourceFileSize(const char *);
extern void LoadResourceIntoBuffer(const char *, void *);
extern BOOL ReadHostIoFile(const char *, void *, s32 *);
extern void njMemCopy32(void *, const void *, u32);
/* Stage-status keeps its existing owner and consumes this manager's SET state. */
extern void CountStageRingPlacements(void);

size_assert(OBJ_EDITENTRY, 0x20);
size_assert(OBJ_CONDITION, 0x10);
size_assert(OBJ_ITEMENTRY, 0x10);
size_assert(OBJ_ITEMTABLE, 8);
size_assert(SetSleepTransform, 0x24);
static_assert(offsetof(OBJ_EDITTABLE, objEditEntry) == 0x20);
static_assert(offsetof(OBJ_EDITENTRY, xpos) == 8);
static_assert(offsetof(OBJ_EDITENTRY, xscl) == 0x14);
static_assert(offsetof(OBJ_CONDITION, ssCondition) == 2);
static_assert(offsetof(OBJ_CONDITION, ptask) == 4);
static_assert(offsetof(OBJ_CONDITION, pObjEditEntry) == 8);
static_assert(offsetof(OBJ_CONDITION, unionStatus) == 0x0C);
static_assert(offsetof(OBJ_ITEMENTRY, fRange) == 4);
static_assert(offsetof(OBJ_ITEMENTRY, fnExec) == 8);
static_assert(offsetof(OBJ_ITEMENTRY, strObjName) == 0x0C);
static_assert(offsetof(SetSleepTransform, position) == 0x0C);
static_assert(offsetof(SetSleepTransform, scale) == 0x18);
static_assert(offsetof(task, ocp) == 0x30);
static_assert(offsetof(task, twp) == 0x34);
static_assert(offsetof(taskwk, pos) == 0x14);
static_assert(offsetof(taskwk, ang) == 8);
static_assert(offsetof(taskwk, scl) == 0x20);
static_assert(offsetof(Sa2GameState, TWO_PLAYER) == 0x1E);
static_assert(offsetof(Sa2GameState, missionAndAttackBytes) + 4 == 0x23);
#endif
