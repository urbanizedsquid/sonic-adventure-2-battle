#include "assets/main/set_manager.inc"

#include <samt/core.h>

#include "include/MAIN/set_manager.h"
#include <MAIN/set_user_flag.h>

OBJ_CONDITION obj_condition_table[1535];
/* Original schedules the format base and filename arguments across file checks. */
OBJ_EDITTABLE *set_read_stage(const char *name, s32 minimum_records)
{
    char primary[64];
    char secondary[64];
    u8 filenameGap[4]; // stack padding: Native SP+0x30..0x33 is unused.
    char base[32];
    const SetFileFormats *formats = &set_file_formats;
    const char *secondaryFallback;
    secondaryFallback = (const char *)formats;
    secondaryFallback += offsetof(SetFileFormats, secondary);
    if (name == NULL) {
        sprintf(base, set_manager_set_04d_format, GetStageNum());
        name = base;
    }
    if (sa2GameState.TWO_PLAYER != 0) {
        sprintf(primary, formats->twoPlayerPrimary, name);
        if (GetResourceFileSize(primary) < 0)
            sprintf(primary, formats->primary, name);
        sprintf(secondary, formats->twoPlayerSecondary, name);
        if (GetResourceFileSize(secondary) < 0)
            sprintf(secondary, secondaryFallback, name);
    } else if (sa2GameState.missionIndex == 4) {
        sprintf(primary, formats->hardPrimary, name);
        if (GetResourceFileSize(primary) < 0)
            sprintf(primary, formats->primary, name);
        sprintf(secondary, formats->hardSecondary, name);
        if (GetResourceFileSize(secondary) < 0)
            sprintf(secondary, secondaryFallback, name);
    } else {
        sprintf(primary, formats->primary, name);
        sprintf(secondary, secondaryFallback, name);
    }
    return set_read(primary, secondary, minimum_records);
}


OBJ_EDITTABLE *set_read(const char *primary, const char *secondary, s32 minimum_records)
{

    const OBJ_EDITTABLE *sourceTable;
    const u8 *headerBytes;
    s32 primary_transfer = 0;
    s32 secondary_transfer = 0;
    s32 allocation;
    u8 *cursor;
    s32 primary_bytes;
    s32 secondary_bytes;
    OBJ_EDITTABLE *table;
    ReadHostIoFile(primary, SET_FILE_SCRATCH, &primary_transfer);
    if (primary_transfer > 0)
        ReadHostIoFile(secondary, SET_FILE_SCRATCH + primary_transfer, &secondary_transfer);
    if (primary_transfer <= 0) {
        primary_bytes = GetResourceFileSize(primary);
        if (primary_bytes < 0)
            return NULL;
    } else
        primary_bytes = primary_transfer;
    if (secondary_transfer <= 0) {
        secondary_bytes = GetResourceFileSize(secondary);
        if (secondary_bytes < 0)
            return NULL;
    } else
        secondary_bytes = secondary_transfer;
    allocation = minimum_records << 5;
    if (allocation < primary_bytes + secondary_bytes)
        allocation = primary_bytes + secondary_bytes;
    cursor = syCalloc(1, allocation);
    if (cursor == NULL)
        return NULL;
    table = (OBJ_EDITTABLE *)cursor;
    if (primary_transfer <= 0)
        LoadResourceIntoBuffer(primary, SET_FILE_SCRATCH);
    njMemCopy32(cursor, SET_FILE_SCRATCH, primary_bytes >> 5);
    cursor += primary_bytes;
    if (secondary_bytes > 32) {
        if (secondary_transfer <= 0) {
            LoadResourceIntoBuffer(secondary, SET_FILE_SCRATCH);
            njMemCopy32(cursor, SET_FILE_SCRATCH + 32, (secondary_bytes - 32) >> 5);
            primary_transfer = 0;
        } else
            njMemCopy32(cursor, SET_FILE_SCRATCH + primary_transfer + 32,
                        (secondary_bytes - 32) >> 5);
    }
    headerBytes = SET_FILE_SCRATCH + primary_transfer;
    sourceTable = (const OBJ_EDITTABLE *)headerBytes;
    table->ulCount += sourceTable->ulCount;
    return table;
}

/* Original folds the conditional leaf exit to beqlr. */
s8 GetSetObjectUserFlag(task *tp)
{
    if (tp->ocp != NULL)
        return (u8)tp->ocp->scUserFlag;
    /* Original assigns no result when the task has no condition. */
}

/* Original folds the conditional leaf exit to beqlr. */
void SetConditionFlag(task *tp, s8 flag)
{
    if (tp->ocp != NULL)
        tp->ocp->scUserFlag = flag;
}

/* Original schedules DestroyTask address formation between the flag updates. */
void DeadOut(task *tp)
{
    tp->ocp->ssCondition &= ~OBJFLG_ALIVE;
    tp->ocp->ssCondition &= ~OBJFLG_ACTIVE;
    tp->exec = DestroyTask;
}

void Dead(task *tp)
{
    tp->ocp->ssCondition &= ~OBJFLG_ALIVE;
    tp->ocp->ssCondition &= ~OBJFLG_ACTIVE;
}

int CheckFlag0x20(task *tp)
{
    return tp->ocp->ssCondition & 0x20;
}

void SetFlag0x20(task *tp)
{
    tp->ocp->ssCondition |= 0x20;
}

int CheckFlag0x40(task *tp)
{
    return tp->ocp->ssCondition & 0x40;
}

void SetFlag0x40(task *tp)
{
    tp->ocp->ssCondition |= 0x40;
}

BOOL CheckBroken(task *tp)
{
    return tp->ocp->ssCondition & OBJFLG_BROKEN;
}

void SetNoRevive(task *tp)
{
    tp->ocp->ssCondition |= OBJFLG_NOREVIVE;
}

void UnsetBroken(task *tp)
{
    tp->ocp->ssCondition &= ~OBJFLG_BROKEN;
}

void SetBroken(task *tp)
{
    tp->ocp->ssCondition |= OBJFLG_BROKEN;
}

/* Original schedules position loads and range-call arguments. */
int32_t CheckRangeOutWithR(task *tp, float radius)
{
    float x;
    float y;
    float z;
    if (tp->ocp && tp->ocp->ssCondition & 8)
        return 0;
    if (check_range_out_with_r_float_zero == radius)
        return 0;
    x = tp->twp->pos.x;
    y = tp->twp->pos.y;
    z = tp->twp->pos.z;
    if (!sa2GameState.demoMode && currentCameraTaskWork &&
        IsSetObjectWithinRange(&currentCameraTaskWork->pos, x, y, z, radius))
        return 0;
    if (playertwp[0] && IsSetObjectWithinRange(&playertwp[0]->pos, x, y, z, radius))
        return 0;
    if (playertwp[1] && IsSetObjectWithinRange(&playertwp[1]->pos, x, y, z, radius))
        return 0;
    tp->exec = DestroyTask;
    return 1;
}

int32_t CheckRangeOut(task *tp)
{
    if (tp->ocp)
        return CheckRangeOutWithR(tp, tp->ocp->unionStatus.fRangeOut);
    return CheckRangeOutWithR(tp, setObjectDefaultRangeOut);
}

/* Original schedules reset stores around syFree and uses grouped saves. */
void set_reset(void)
{
    if (activeSetEditEntries) {
        int i;
        int count;
        u32 editCount = stageRingPlacementTable->ulCount;
        OBJ_CONDITION *condition;
        u32 limit = activeSetObjectCount + editCount;
        if (limit > ARRAY_COUNT(obj_condition_table))
            count = ARRAY_COUNT(obj_condition_table);
        else
            count = limit;
        condition = obj_condition_table;
        for (i = 0; i < count; ++condition, ++i) {
            if (condition->ssCondition & OBJFLG_UNKNOWN02) {
                syFree((void *)condition->unionStatus.pObjSleepCondition);
                condition->unionStatus.pObjSleepCondition = 0;
            }
            condition->ssCondition = OBJFLG_ALIVE;
            condition->scUserFlag = 0;
        }
        setPersistentObjectsReady = 0;
    }
}

/* Original retains flags across syFree with scheduled stores and grouped saves. */
void ResetSetObjectsKeepPersistentFlag(void)
{
    if (activeSetEditEntries) {
        int i;
        int count;
        u32 editCount = stageRingPlacementTable->ulCount;
        OBJ_CONDITION *condition;
        u32 limit = activeSetObjectCount + editCount;
        if (limit > ARRAY_COUNT(obj_condition_table))
            count = ARRAY_COUNT(obj_condition_table);
        else
            count = limit;
        condition = obj_condition_table;
        for (i = 0; i < count; ++condition, ++i) {
            s16 flags = condition->ssCondition;
            if (flags & OBJFLG_UNKNOWN02) {
                syFree((void *)condition->unionStatus.pObjSleepCondition);
                condition->unionStatus.pObjSleepCondition = 0;
            }
            if (!(flags & OBJFLG_UNKNOWN20))
                condition->ssCondition = OBJFLG_ALIVE;
            else
                condition->ssCondition = OBJFLG_ALIVE | OBJFLG_UNKNOWN20;
            condition->scUserFlag = 0;
        }
        setPersistentObjectsReady = 0;
    }
}

/* Original schedules the revive loop and uses direct conditional branches. */
void set_reactivate(void)
{
    if (activeSetEditEntries) {
        int i;
        int count;
        OBJ_CONDITION *slot;
        u32 limit = activeSetObjectCount + stageRingPlacementTable->ulCount;
        if (limit > ARRAY_COUNT(obj_condition_table))
            count = ARRAY_COUNT(obj_condition_table);
        else
            count = limit;
        slot = obj_condition_table;
        for (i = 0; i < count; ++slot, ++i) {
            if (!(slot->ssCondition & 0x10)) {
                slot->ssCondition |= 0x8000;
                slot->ssCondition &= ~4;
                slot->scUserFlag = 0;
            }
        }
        setPersistentObjectsReady = 0;
    }
}

/* Original keeps both compaction cursors live and uses scheduled grouped saves. */
void placements_compact(void)
{
    s32 kept;
    s32 index;
    /* Original clears the source even when it is also the copied destination. */
    for (kept = index = 0; index < activeSetObjectCount; ++index) {
        OBJ_CONDITION *source = &obj_condition_table[index];
        if (source->ssCondition & OBJFLG_CONTINUE) {
            OBJ_CONDITION *destination = &obj_condition_table[kept];
            source->ssCondition &= ~OBJFLG_CONTINUE;
            *destination = *source;
            destination->ptask->ocp = destination;
            ++kept;
        }
        if (!(source->ssCondition & 2)) {
            source->ssCondition = 0;
            source->pObjEditEntry = NULL;
        } else {
            source->ssCondition = 0;
            source->pObjEditEntry = NULL;
            syFree((void *)source->unionStatus.pObjSleepCondition);
            source->unionStatus.pObjSleepCondition = 0;
        }
    }
    activeSetObjectCount = (s16)kept;
}

/* Original schedules and unrolls the slot-binding stores. */
void placements_add(void)
{
    int first;
    int last;
    int i;
    OBJ_EDITENTRY *data;
    OBJ_CONDITION *slot;
    if (!activeSetEditEntries)
        return;
    data = activeSetEditEntries;
    first = activeSetObjectCount;
    if ((u32)first + stageRingPlacementTable->ulCount > ARRAY_COUNT(obj_condition_table))
        last = ARRAY_COUNT(obj_condition_table);
    else
        last = (u32)first + stageRingPlacementTable->ulCount;
    slot = &obj_condition_table[first];
    /* Original includes the capped endpoint; retain its possible index 1535 write. */
    for (i = first; i <= last; i++, slot++) {
        slot->ssCondition |= 0x8000;
        slot->ssCondition &= ~0x44;
        slot->scCount = 0;
        slot->scUserFlag = 0;
        /* Actual incoming32-byte SET edit records; keep the existing byte cursor. */
        slot->pObjEditEntry = data;
        data++;
    }
    activeSetObjectCount = (short)last;
}

/* Original schedules the backwards slot-clearing stores. */
void placements_clear(void)
{
    short i;
    activeSetObjectCount = 0;
    for (i = 1534; i >= 0; i--) {
        obj_condition_table[i].scCount = 0;
        obj_condition_table[i].scUserFlag = 0;
        obj_condition_table[i].ssCondition = 0;
        obj_condition_table[i].pObjEditEntry = 0;
        obj_condition_table[i].unionStatus.pObjSleepCondition = 0;
    }
}

static inline void ResetSetConditionRange(s32 index, OBJ_CONDITION *condition)
{
    for (; index < activeSetObjectCount; ++condition, ++index) {
        if (!(condition->ssCondition & OBJFLG_CONTINUE)) {
            condition->ssCondition &= ~0x8076;
            if (condition->ssCondition & OBJFLG_ACTIVE) {
                condition->ptask->exec = DestroyTask;
            }
        }
    }
}

void set_swap(taskwk *work)
{
    switch ((s8)work->smode) {
    case 0:
        currentSetObjectTable = stageSetItemTable;
        stageSetItemTable = NULL;
        stageSetActiveEditTable = stageSetEditTable;
        stageSetEditTable = NULL;
        if (stageSetActiveEditTable == NULL) {
            stageRingPlacementTable = NULL;
            activeSetEditEntries = NULL;
        } else {
            stageRingPlacementTable = stageSetActiveEditTable;
            activeSetEditEntries = stageSetActiveEditTable->objEditEntry;
        }
        ResetSetConditionRange(0, obj_condition_table);
        break;
    case 2:
        placements_compact();
        break;
    case 3:
        setManagerResetState = 1;
        work->mode = 1;
        placements_add();
        break;
    }
    /* Reload after the callbacks, as in Original. */
    work->smode++;
}

/* Original retains the range/cursor values across calls with scheduled grouped saves. */
void set_pass_one_player(void)
{
    OBJ_ITEMENTRY *item;
    task *created;
    OBJ_EDITENTRY *edit;
    s32 remaining;
    OBJ_CONDITION *condition;
    s32 flags;
    taskwk *work;
    f32 margin;
    f32 x;
    f32 y;
    f32 z;
    f32 radius;
    s16 attributes;
    s32 inRange;

    if (playertwp[0] == NULL) {
        if (currentCameraTaskWork != NULL) {
            x = currentCameraTaskWork->pos.x;
            y = currentCameraTaskWork->pos.y;
            z = currentCameraTaskWork->pos.z;
            goto hasPosition;
        }
        return;
    } else {
        x = playertwp[0]->pos.x;
        y = playertwp[0]->pos.y;
        z = playertwp[0]->pos.z;
    }
hasPosition:
    margin = setObjectRangeOutMargin;
    condition = obj_condition_table;
    remaining = activeSetObjectCount - 1;
    while (remaining >= 0) {
        flags = condition->ssCondition;
        if (flags >= 0 || (flags & OBJFLG_ACTIVE)) {
            ++condition;
        } else {
            edit = condition->pObjEditEntry;
            item = &currentSetObjectTable->pObjItemEntry[edit->usID & 0x7FFF];
            attributes = item->ssAttribute;
            if (attributes & 1) {
                radius = item->fRange;
                goto checkRange;
            }
            if (attributes & 2) {
                radius = setObjectAlwaysInRangeRadius;
                inRange = 1;
            } else {
                radius = setObjectDefaultActivationRange;
            checkRange:
                if ((attributes & 4) && setPersistentObjectsReady == 0)
                    inRange = 1;
                else if (!(flags & OBJFLG_UNKNOWN02))
                    inRange =
                        IsSetObjectWithinRange((const NJS_POINT3 *)&edit->xpos, x, y, z, radius);
                else
                    inRange =
                        IsSetObjectWithinRange(&SET_SLEEP(condition)->position, x, y, z, radius);
            }
            if (inRange) {
                created = CreateElementalTask(item->ucInitMode, (tasklevel)item->ucLevel,
                                              item->fnExec, item->strObjName);
                if (created != NULL) {
                    condition->scCount++;
                    condition->ssCondition |= OBJFLG_ACTIVE;
                    created->ocp = condition;
                    work = created->twp;
                    if (work != NULL) {
                        if (flags & OBJFLG_UNKNOWN02) {
                            work->pos = SET_SLEEP(condition)->position;
                            work->ang = SET_SLEEP(condition)->angle;
                            work->scl = SET_SLEEP(condition)->scale;
                            syFree(SET_SLEEP(condition));
                            condition->ssCondition &= ~OBJFLG_UNKNOWN02;
                        } else {
                            work->pos = *(const NJS_POINT3 *)&edit->xpos;
                            work->ang.x = edit->rotx;
                            work->ang.y = edit->roty;
                            work->ang.z = edit->rotz;
                            work->scl = *(const NJS_VECTOR *)&edit->xscl;
                        }
                    }
                    condition->unionStatus.fRangeOut = margin + radius;
                    condition->ptask = created;
                }
            }
            ++condition;
        }
        --remaining;
    }
}


void set_pass_two_players(void)
{
    OBJ_ITEMENTRY *item;
    s32 remaining;
    const NJS_POINT3 *second;
    OBJ_CONDITION *condition;
    s32 flags;
    task *created;
    OBJ_EDITENTRY *edit;
    taskwk *work;
    f32 margin;
    f32 x;
    f32 y;
    f32 z;
    f32 radius;
    s16 attributes;
    s32 inRange;

    if (playertwp[0] == NULL) {
        if (currentCameraTaskWork != NULL) {
            x = currentCameraTaskWork->pos.x;
            y = currentCameraTaskWork->pos.y;
            z = currentCameraTaskWork->pos.z;
            goto hasPosition;
        }
        return;
    } else {
        x = playertwp[0]->pos.x;
        y = playertwp[0]->pos.y;
        z = playertwp[0]->pos.z;
    }
hasPosition:
    if (playertwp[1] != NULL) {
        second = &playertwp[1]->pos;
    } else {
        second = NULL;
    }
    margin = setObjectRangeOutMargin;
    condition = obj_condition_table;
    remaining = activeSetObjectCount - 1;
    while (remaining >= 0) {
        flags = condition->ssCondition;
        if (flags >= 0 || (flags & OBJFLG_ACTIVE)) {
            ++condition;
        } else {
            edit = condition->pObjEditEntry;
            item = &currentSetObjectTable->pObjItemEntry[edit->usID & 0x7FFF];
            attributes = item->ssAttribute;
            if (attributes & 1) {
                radius = item->fRange;
                goto checkRange;
            }
            if (attributes & 2) {
                radius = setObjectAlwaysInRangeRadius;
                inRange = 1;
            } else {
                radius = setObjectDefaultActivationRange;
            checkRange:
                if ((attributes & 4) && setPersistentObjectsReady == 0)
                    inRange = 1;
                else if (!(flags & OBJFLG_UNKNOWN02))
                    inRange = IsSetObjectWithinEitherRange((const NJS_POINT3 *)&edit->xpos, second,
                                                           x, y, z, radius);
                else
                    inRange = IsSetObjectWithinEitherRange(&SET_SLEEP(condition)->position, second,
                                                           x, y, z, radius);
            }
            if (inRange) {
                created = CreateElementalTask(item->ucInitMode, (tasklevel)item->ucLevel,
                                              item->fnExec, item->strObjName);
                if (created != NULL) {
                    condition->scCount++;
                    condition->ssCondition |= OBJFLG_ACTIVE;
                    created->ocp = condition;
                    work = created->twp;
                    if (work != NULL) {
                        if (flags & OBJFLG_UNKNOWN02) {
                            work->pos = SET_SLEEP(condition)->position;
                            work->ang = SET_SLEEP(condition)->angle;
                            work->scl = SET_SLEEP(condition)->scale;
                            syFree(SET_SLEEP(condition));
                            condition->ssCondition &= ~OBJFLG_UNKNOWN02;
                        } else {
                            work->pos = *(const NJS_POINT3 *)&edit->xpos;
                            work->ang.x = edit->rotx;
                            work->ang.y = edit->roty;
                            work->ang.z = edit->rotz;
                            work->scl = *(const NJS_VECTOR *)&edit->xscl;
                        }
                    }
                    condition->unionStatus.fRangeOut = margin + radius;
                    condition->ptask = created;
                }
            }
            ++condition;
        }
        --remaining;
    }
    setPersistentObjectsReady = 1;
}

/* Original schedules component loads and fuses squared-distance accumulation. */
#pragma push
#pragma fp_contract on
s32 IsSetObjectWithinRange(const NJS_POINT3 *position, f32 x, f32 y, f32 z, f32 radiusSquared)
{
    const u8 *component = (const u8 *)position;
    f32 dx = x - *(const f32 *)component;
    f32 py;
    f32 pz;
    f32 distanceSquared;
    py = *(const f32 *)(component += sizeof(f32));
    pz = *(const f32 *)(component + sizeof(f32));
    distanceSquared = dx * dx;
    if (distanceSquared > radiusSquared)
        goto outside;
    y -= py;
    distanceSquared += y * y;
    if (distanceSquared > radiusSquared)
        goto outside;
    z -= pz;
    distanceSquared += z * z;
    if (distanceSquared > radiusSquared)
        goto outside;
    return 1;
outside:
    return 0;
}

/* Original schedules component loads and fuses both distance accumulations. */
s32 IsSetObjectWithinEitherRange(const NJS_POINT3 *point, const NJS_POINT3 *other, float x, float y,
                                 float z, float radiusSquared)
{
    const float *center = &point->x;
    const float *second = (const float *)other;
    float cx = *center++;
    float cy = *center++;
    float cz = *center;
    float secondDistance;
    float distance;
    x -= cx;
    distance = x * x;
    /* Unordered comparisons follow the Original branch, too. */
    if (!(distance > radiusSquared)) {
        y -= cy;
        distance += y * y;
        if (!(distance > radiusSquared)) {
            z -= cz;
            distance += z * z;
            if (!(distance > radiusSquared))
                return 1;
        }
    }
    if (!second)
        return 0;
    cx -= *second++;
    secondDistance = cx * cx;
    if (!(secondDistance > radiusSquared)) {
        cy -= *second++;
        secondDistance += cy * cy;
        if (!(secondDistance > radiusSquared)) {
            cz -= *second;
            secondDistance += cz * cz;
            if (!(secondDistance > radiusSquared))
                return 1;
        }
    }
    return 0;
}

/* Original schedules the manager state stores around activation calls. */
#pragma pop

void SetObject(task *tp)
{
    taskwk *work = tp->twp;
    switch ((signed char)work->mode) {
    case 1:
        if (!playertwp[1])
            set_pass_one_player();
        else
            set_pass_two_players();
        setPersistentObjectsReady = 1;
        /* The native status test uses the corresponding signed integer view. */
        if (setObjectProcessingOverride) {
            work->mode = 2;
            work->smode = 0;
            setObjectProcessingOverride = 0;
        }
        break;
    case 2:
        set_swap(work);
        break;
    }
}

/* Original schedules the state-reset stores before clearing the slots. */
void set_destroy(task *tp)
{
    setManagerResetState = 1;
    setObjectProcessingOverride = 0;
    setPersistentObjectsReady = 0;
    setObjectManagerTask = 0;
    currentSetObjectTable = 0;
    stageSetActiveEditTable = 0;
    stageRingPlacementTable = 0;
    activeSetEditEntries = 0;
    stageSetItemTable = 0;
    stageSetEditTable = 0;
    placements_clear();
}

s32 set_end(void)
{
    DestroyTask(setObjectManagerTask);
    return 1;
}

/* Original schedules task creation, callbacks and SET-state stores. */
s32 set_start(OBJ_ITEMTABLE *table, OBJ_EDITTABLE *data)
{
    setObjectProcessingOverride = 0;
    setManagerResetState = 1;
    setPersistentObjectsReady = 0;
    setObjectManagerTask = 0;
    currentSetObjectTable = 0;
    stageSetActiveEditTable = 0;
    stageRingPlacementTable = 0;
    activeSetEditEntries = 0;
    stageSetItemTable = 0;
    stageSetEditTable = 0;
    placements_clear();
    if (!(setObjectManagerTask = CreateElementalTask(2, 0, SetObject, set_manager_setobject_text)))
        return 0;
    setObjectManagerTask->dest = set_destroy;
    currentSetObjectTable = table;
    placements_clear();
    stageSetActiveEditTable = data;
    if (!data) {
        stageRingPlacementTable = 0;
        activeSetEditEntries = 0;
    } else {
        stageRingPlacementTable = data;
        activeSetEditEntries = data->objEditEntry;
    }
    placements_add();
    CountStageRingPlacements();
    setObjectManagerTask->twp->mode = 1;
    return 1;
}

const char set_manager_set_04d_format[8] ATTRIBUTE_ALIGN(4) = "set%04d";
const f32 setObjectDefaultRangeOut = ASSET_setObjectDefaultRangeOut;
const f32 check_range_out_with_r_float_zero = ASSET_check_range_out_with_r_float_zero;
const f32 setObjectAlwaysInRangeRadius = ASSET_setObjectAlwaysInRangeRadius;
const f32 setObjectDefaultActivationRange = ASSET_setObjectDefaultActivationRange;

OBJ_ITEMTABLE *currentSetObjectTable;
OBJ_EDITTABLE *stageSetActiveEditTable;
OBJ_EDITTABLE *stageRingPlacementTable;
OBJ_EDITENTRY *activeSetEditEntries;
OBJ_ITEMTABLE *stageSetItemTable;
OBJ_EDITTABLE *stageSetEditTable;
s16 activeSetObjectCount;
task *setObjectManagerTask;
s32 setPersistentObjectsReady;
s32 setObjectProcessingOverride;

const SetFileFormats set_file_formats = {
    "%s_2p_s.bin", "%s_s.bin", "%s_2p_u.bin", "%s_u.bin", "%s_hd_s.bin", "%s_hd_u.bin",
};

const char set_manager_setobject_text[10] ATTRIBUTE_ALIGN(4) = "SetObject";

s32 setManagerResetState = ASSET_setManagerResetState;

const f32 setObjectRangeOutMargin = ASSET_setObjectRangeOutMargin;
