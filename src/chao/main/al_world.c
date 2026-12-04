#include <chao/shared/alo_growtree.h>
/** The Chao world registers garden tasks and coordinates targeting, carrying, and shared actions. */
#include "assets/ChaoMain/al_world.inc"
#include <include/chao/shared/al_garden_info.h>
#include <samt/sonic/player.h>
#include <samt/sonic/chao/alo_obake_head.h>
#include <samt/sonic/chao/al_stage.h>
#include <samt/ninja/njmatrix.h>
#include <samt/ninja/njmath.h>
#include <Dolphin/gx.h>
#include <Dolphin/mtx.h>
extern void AL_ParameterControlInit(void);
extern void AL_ParameterControl(void);
extern void AL_EnableMove(void);
extern void AL_PackageGardenSaveInfo(void);
extern s32 GetStageSubprogramStep(void);
extern s32 GetPlayerCharacter(s32);
extern NJS_MATRIX *_nj_current_matrix_ptr_;
#include <MAIN/ninja_display_globals.h>
extern const NJS_VECTOR alw_control_vector_one_10_minus_one;
extern const char ALW_ControlTaskName[];
extern const f32 chaoWorldLightPositionScale;
extern const f32 chaoWorldControlRandUnitScale;
extern const f32 chaoObakeHeadSpawnBaseChance;
extern const f32 alw_control_float_two;
extern const f32 alw_control_float_zero;
extern const f32 alw_control_velocity_y;
extern const f32 chaoObakeHeadSpawnHeadingAngleScale;
extern const f32 chaoObakeHeadSpawnHeadingRange;
extern s32 alWorldPreviousPlayerMode[2];
#include <types.h>

#include <samt/core.h>
#include <samt/sonic/chao/al_world.h>
#include <include/chao/shared/al_world.h>
#include <samt/sonic/task.h>
#include <samt/ninja/njmotion.h>

extern f32 AL_CalcDistFromTask(const task *tp, const task *target);

NJS_MATRIX WorldMatrix;
NJS_MATRIX WorldInverseMatrix;
s32 nbWorldEntry[11];
ALW_ENTRY_WORK WorldEntryList[11][64];
task *WorldMasterTask;
s32 SaveUpdated;
u16 CommuID;

s32 alWorldPreviousPlayerMode[2] = {ASSET_alWorldPreviousPlayerMode};

size_assert(ALW_ENTRY_WORK, 0x48);
static_assert(sizeof(WorldEntryList) == 11 * 64 * 0x48);
static_assert(sizeof(nbWorldEntry) == 11 * sizeof(s32));
size_assert(NJS_MATRIX, 0x30);
size_assert(GXLightObj, 0x40);

void ALW_ResetEntry(ALW_ENTRY_WORK *entry)
{
    if (entry) {
        entry->kind = 0;
        entry->flag = 0;
        entry->command = 0;
        entry->command_value = -1;
        entry->state = 0;
        entry->tp = NULL;
        entry->pCommu = NULL;
        entry->CommuID = -1;
        entry->pSaveInfo = NULL;
    }
}
// Reset the category counts and keep each entry numbered within its category.
void ALW_ClearEntry(void)
{
    s32 category;
    s32 i;
    for (category = 0; category < 11; ++category) {
        nbWorldEntry[category] = 0;
        for (i = 0; i < 64; ++i) {
            ALW_ENTRY_WORK *entry = &WorldEntryList[category][i];
            entry->category = category;
            entry->num = i;
            ALW_ResetEntry(entry);
        }
    }
}

task *ALW_GetTask(s32 category, u16 num)
{
    if (num > nbMaxEntry[(u16)category] - 1)
        return NULL;
    return WorldEntryList[(u16)category][num].tp;
}
// Find the requested task by counting occupied slots and skipping holes.
task *ALW_GetTaskCount(s32 category, u16 count)
{
    s32 found = 0;
    s32 i;
    if (count > nbMaxEntry[(u16)category] - 1)
        return NULL;
    for (i = 0; i < nbWorldEntry[(u16)category]; ++i) {
        if (WorldEntryList[(u16)category][i].tp) {
            if (count == found)
                return WorldEntryList[(u16)category][i].tp;
            ++found;
        }
    }
    return NULL;
}
// Count occupied slots to find the requested entry within its category.
ALW_ENTRY_WORK *ALW_GetEntryCount(u16 category, u16 count)
{
    s32 i;
    s32 found = 0;
    if (count < nbMaxEntry[category]) {
        u16 n = nbWorldEntry[category];
        ALW_ENTRY_WORK *list = WorldEntryList[category];
        for (i = 0; i < n; ++i) {
            if (list[i].tp) {
                if (count == found)
                    return &list[i];
                ++found;
            }
        }
    }
    return NULL;
}

s32 ALW_CountEntry(s32 category)
{
    return nbWorldEntry[(u16)category];
}

s32 ALW_HeldOn(ALW_ENTRY_WORK *entry)
{
    if (entry) {
        entry->flag |= ALW_FLAG_HELD;
        return 1;
    }
    return 0;
}

s32 ALW_HeldOff(ALW_ENTRY_WORK *entry)
{
    if (entry) {
        entry->flag &= ~ALW_FLAG_HELD;
        return 1;
    }
    return 0;
}

s32 ALW_IsHeld(task *tp)
{
    ALW_ENTRY_WORK *entry = GET_ALW_ENTRY_WORK(tp);
    if (entry && (entry->flag & ALW_FLAG_HELD))
        return 1;
    return 0;
}

s32 ALW_SetHeldOffset(task *tp, f32 offset)
{
    ALW_ENTRY_WORK *entry = GET_ALW_ENTRY_WORK(tp);
    if (entry) {
        entry->offset = offset;
        return 1;
    }
    return 0;
}

s32 ALW_SetHeldRadius(task *tp, f32 radius)
{
    ALW_ENTRY_WORK *entry = GET_ALW_ENTRY_WORK(tp);
    if (entry) {
        entry->radius = radius;
        return 1;
    }
    return 0;
}

s32 ALW_LockOn(task *tp, task *target)
{
    ALW_ENTRY_WORK *entry = GET_ALW_ENTRY_WORK(tp);
    ALW_ENTRY_WORK *other = GET_ALW_ENTRY_WORK(target);
    if (entry && other) {
        entry->pLockOn = other;
        return 1;
    }
    return 0;
}

s32 ALW_TurnToLockOn(task *tp, s32 angle)
{
    return AL_TurnToTask(tp, ALW_GetLockOnTask(tp), angle);
}
// Use the calling task as the fallback when the lock-on target is missing.
task *ALW_GetLockOnTask(task *tp)
{
    ALW_ENTRY_WORK *entry = GET_ALW_ENTRY_WORK(tp);
    if (entry && entry->pLockOn && entry->pLockOn->tp)
        tp = entry->pLockOn->tp;
    return tp;
}

f32 ALW_CalcDistFromLockOn(task *tp)
{
    return AL_CalcDistFromTask(tp, ALW_GetLockOnTask(tp));
}
/** Reserve an interaction target from one side while the Chao approaches it. */
s32 ALW_AttentionOn(task *tp, const task *target)
{
    ALW_ENTRY_WORK *entry = GET_ALW_ENTRY_WORK(tp);
    u16 *communicationID = &CommuID;
    ALW_ENTRY_WORK *other = GET_ALW_ENTRY_WORK(target);
    if (entry && other) {
        entry->pCommu = other;
        entry->CommuID = *communicationID;
        ++*communicationID;
        if (*communicationID >= 256)
            *communicationID = 0;
        return 1;
    }
    return 0;
}
// Clear the attention link on this entry.
// DEV: The legacy s32 interface falls through; retail preserves r3 and all five callers discard it.
s32 ALW_AttentionOff(task *tp)
{
    ALW_ENTRY_WORK *entry = GET_ALW_ENTRY_WORK(tp);
    if (entry) {
        entry->flag = 0;
        entry->pCommu = NULL;
        entry->CommuID = -1;
    }
    // DEV: original bug - ALW_AttentionOff falls through without returning its declared s32 result.
}

ALW_ENTRY_WORK *ALW_IsAttention(const task *tp)
{
    ALW_ENTRY_WORK *entry = GET_ALW_ENTRY_WORK(tp);
    if (entry)
        return entry->pCommu;
    return NULL;
}
/** Check whether a target is already occupied with a different participant. */
BOOL ALW_IsSheAttentionOtherOne(const task *mine, const task *hers)
{
    ALW_ENTRY_WORK *her = GET_ALW_ENTRY_WORK(hers);
    ALW_ENTRY_WORK *my = GET_ALW_ENTRY_WORK(mine);
    if (her && her->pCommu && her->pCommu != my)
        return 1;
    return 0;
}
/** Pair two objects for a shared action so each can send commands to the other. */
s32 ALW_CommunicationOn(task *tp, task *target)
{
    ALW_ENTRY_WORK *entry = GET_ALW_ENTRY_WORK(tp);
    u16 *communicationID = &CommuID;
    ALW_ENTRY_WORK *other = GET_ALW_ENTRY_WORK(target);
    if (!entry || !other)
        return 0;
    entry->pCommu = other;
    other->pCommu = entry;
    entry->CommuID = *communicationID;
    other->CommuID = *communicationID;
    ++*communicationID;
    if (*communicationID >= 256)
        *communicationID = 0;
    return 1;
}
// Drop the local link and clear the partner pointer only if it still points back.
s32 ALW_CommunicationOff(task *tp)
{
    ALW_ENTRY_WORK *entry = GET_ALW_ENTRY_WORK(tp);
    if (entry) {
        ALW_ENTRY_WORK *other = entry->pCommu;
        entry->flag = 0;
        entry->pCommu = NULL;
        entry->CommuID = -1;
        if (other) {
            if (other->pCommu == entry) {
                other->flag = 0;
                other->pCommu = NULL;
            }
            other->CommuID = -1;
        }
    }
    return 1;
}
// Return the partner only when both entries point to each other.
ALW_ENTRY_WORK *ALW_IsCommunication(task *tp)
{
    ALW_ENTRY_WORK *entry = GET_ALW_ENTRY_WORK(tp);
    if (entry) {
        ALW_ENTRY_WORK *other = entry->pCommu;
        if (other && other->pCommu == entry)
            return other;
    }
    return NULL;
}
// Return a mutually linked partner of the requested category.
ALW_ENTRY_WORK *ALW_IsCommunicationEX(task *tp, u16 category)
{
    ALW_ENTRY_WORK *entry = GET_ALW_ENTRY_WORK(tp);
    if (entry) {
        ALW_ENTRY_WORK *other = entry->pCommu;
        if (other && other->pCommu == entry && other->category == category)
            return other;
    }
    return NULL;
}
// Consume the pending command, leaving zero for the next read.
s16 ALW_ReceiveCommand(task *tp)
{
    ALW_ENTRY_WORK *entry = GET_ALW_ENTRY_WORK(tp);
    s16 command = 0;
    if (entry) {
        command = entry->command;
        entry->command = 0;
    }
    return command;
}
/** Write a command into the current partner's pending slot. */
s32 ALW_SendCommand(task *tp, s16 command)
{
    ALW_ENTRY_WORK *entry = ALW_IsCommunication(tp);
    if (entry) {
        entry->command = command;
        return 1;
    }
    return 0;
}
// Consume the pending command value, leaving -1 for the next read.
s32 ALW_ReceiveCommandValue(task *tp)
{
    ALW_ENTRY_WORK *entry = GET_ALW_ENTRY_WORK(tp);
    s32 value = -1;
    if (entry) {
        value = entry->command_value;
        entry->command_value = -1;
    }
    return value;
}

s32 ALW_SetEntryCommand(ALW_ENTRY_WORK *entry, s16 command, s16 value)
{
    if (entry) {
        entry->command = command;
        entry->command_value = value;
        return 1;
    }
    return 0;
}

s32 ALW_Entry(u16 category, task *tp, u16 kind)
{
    return ALW_Entry2(category, tp, kind, NULL);
}
// Claim a free category slot and attach its entry and optional save data to the task.
s32 ALW_Entry2(u16 category, task *tp, u16 kind, void *save)
{
    u32 i;
    u32 max = nbMaxEntry[category] - 1;
    ALW_ENTRY_WORK *entry = WorldEntryList[category];
    i = 0;
    do {
        if (!entry[i].tp) {
            WorldEntryList[category][i].tp = tp;
            WorldEntryList[category][i].kind = kind;
            WorldEntryList[category][i].pSaveInfo = save;
            ++nbWorldEntry[category];
            tp->fwp = (forcewk *)&entry[i];
            switch (category) {
            case 0:
            case 1:
                tp->twp->btimer = WorldEntryList[category][i].num;
                break;
            }
            return 1;
        }
        ++i;
    } while (i <= max);
    return 0;
}
// End communication and release the slot if it still belongs to this task.
s32 ALW_CancelEntry(task *tp)
{
    ALW_ENTRY_WORK *entry = GET_ALW_ENTRY_WORK(tp);
    ALW_CommunicationOff(tp);
    if (entry) {
        if (entry->tp == tp) {
            ALW_ResetEntry(entry);
            --nbWorldEntry[entry->category];
        }
        tp->fwp = NULL;
    }
    return 1;
}

s32 ALW_GetCategory(const task *tp)
{
    ALW_ENTRY_WORK *entry = GET_ALW_ENTRY_WORK(tp);
    if (entry)
        return entry->category;
    return -1;
}

void *ALW_GetSaveInfo(task *tp)
{
    ALW_ENTRY_WORK *entry = GET_ALW_ENTRY_WORK(tp);
    if (entry)
        return entry->pSaveInfo;
    return NULL;
}

/** Update world lighting and give garden Chao their scheduled stat ticks. */
void ALW_Control(task *tp)
{
    s32 *previous = alWorldPreviousPlayerMode;
    taskwk *work = tp->twp;
    NJS_VECTOR light = alw_control_vector_one_10_minus_one;
    NJS_VECTOR transformed;
    light.x *= *(const f32 *)&chaoWorldLightPositionScale;
    light.y *= *(const f32 *)&chaoWorldLightPositionScale;
    light.z *= *(const f32 *)&chaoWorldLightPositionScale;
    PSMTXMultVecSR((const f32(*)[4])_nj_current_matrix_ptr_, (Vec *)&light, (Vec *)&transformed);
    GXInitLightPos(&gx_light_obj_table[0], transformed.x, transformed.y, transformed.z);
    GXLoadLightObjImm(&gx_light_obj_table[0], GX_LIGHT0);
    switch (work->mode) {
    case 0:
        ++work->mode;
        *previous = -1;
        break;
    case 1: {
        s32 stage = AL_GetStageNumber();
        if (stage >= 1 && stage <= 3)
            work->mode = 2;
        else
            work->mode = 3;
        break;
    }
    case 2:
        AL_ParameterControl();
        switch (GetPlayerCharacter(0)) {
        case 4:
        case 5: {
            s32 count = ALW_CountEntry(9);
            if (Al_GetExistItemNum(9) < 24) {
                if (*previous == 61 && playertwp[0]->mode == 62) {
                    f32 chance = (f32)(count + 1);
                    chance *= chance;
                    if ((rand() * chaoWorldControlRandUnitScale) <
                        chaoObakeHeadSpawnBaseChance / chance) {
                        ITEM_SAVE_INFO *save = AL_GetNewItemSaveInfo(9);
                        s32 kind;
                        if (AL_GetStageNumber() == 3)
                            kind = 2;
                        else
                            kind = 1;
                        if (save) {
                            taskwk *player = playertwp[0];
                            NJS_POINT3 pos;
                            NJS_VECTOR velocity;
                            f32 heading;
                            pos.x = player->pos.x;
                            pos.y = alw_control_float_two + player->pos.y;
                            pos.z = player->pos.z;
                            velocity.x = *(const f32 *)&alw_control_float_zero;
                            velocity.y = alw_control_velocity_y;
                            velocity.z = *(const f32 *)&alw_control_float_zero;
                            heading =
                                (rand() * chaoWorldControlRandUnitScale) * chaoObakeHeadSpawnHeadingRange;
                            ALO_ObakeHeadCreate(kind, &pos,
                                                (s32)(chaoObakeHeadSpawnHeadingAngleScale * heading),
                                                &velocity, save);
                        }
                    }
                }
                *previous = playertwp[0]->mode;
            }
            break;
        }
        }
        break;
    }
    ALO_SwapGrowTreeCounter();
}
/** Capture the world transforms and package the garden save once when the stage reaches its save step. */
void ALW_Displayer(task *tp)
{
    njGetMatrix(&WorldMatrix);
    njGetMatrix(&WorldInverseMatrix);
    njInvertMatrix(&WorldInverseMatrix);
    if (GetStageSubprogramStep() == 17) {
        if (!SaveUpdated) {
            AL_PackageGardenSaveInfo();
            SaveUpdated = 1;
        }
    } else
        SaveUpdated = 0;
}

void ALW_Destructor(task *tp)
{
    WorldMasterTask = NULL;
    ALW_ClearEntry();
}

s32 ALW_Create(void)
{
    if (WorldMasterTask) {
        DestroyTask(WorldMasterTask);
        WorldMasterTask = NULL;
    }
    WorldMasterTask = CreateElementalTask(2, LEV_1, ALW_Control, ALW_ControlTaskName);
    WorldMasterTask->disp = ALW_Displayer;
    WorldMasterTask->dest = ALW_Destructor;
    ALW_ClearEntry();
    AL_ParameterControlInit();
    AL_EnableMove();
    return 1;
}
