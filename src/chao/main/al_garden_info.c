#include "assets/ChaoMain/al_garden_info.inc"

#include <samt/core.h>
#include <samt/sonic/chao/al_garden_info.h>
#include <chao/shared/alo_growtree.h>
#include <types.h>
#include <samt/ninja/njmotion.h>
#include <stl/stddef.h>
#include <samt/sonic/chao/al_world.h>
#include <samt/sonic/task.h>
#include <samt/sonic/chao/al_itemshop.h>
#include <samt/sonic/player.h>
#include <include/chao/shared/al_crc32.h>
#include <samt/ninja/njcommon.h>
#include <Dolphin/OS/OSTime.h>
#include <samt/sonic/chao/al_stage.h>
#include <include/chao/shared/al_world.h>
#include <include/chao/shared/alo_chaosdrive.h>
#include <samt/sonic/chao/al_minimal.h>
#include <samt/sonic/chao/alo_fruit.h>
#include <samt/sonic/chao/alo_obake_head.h>

extern s32 ALMC_ProbeCard(s32 slot);
extern s32 ALMC_GetMountedWord(s32 slot);
extern void ALMC_MountCard(s32 slot);
extern void ALMC_UnmountCard(s32 slot);
extern s32 ALMC_WriteAsync(s32 slot, CHAO_GARDEN_INFO *info, u32 size);
extern void AL_PackageGardenSaveInfo(void);

CHAO_GARDEN_INFO *AL_GetAnotherGardenInfo(void);

CHAO_GARDEN_INFO *AL_GetGardenInfo(void);

void AL_ClearItemSaveInfo(ITEM_SAVE_INFO *info);

void AL_ClearItemSaveInfoList(s32 category);

void AL_ClearItemSaveInfoPtr(task *tp);

ITEM_SAVE_INFO *AL_GetItemSaveInfo(task *tp);

s32 AL_GetMaxItemNum(s32 category);

extern s32 gAlItemHaveNum;
extern SAlItem gAlItemHaveList[6];

s32 Al_GetExistItemNum(s32 category);

void AL_OnGardenFlagIndex(s32 index);

BOOL AL_CheckGardenFlagIndex(s32 index);

GARDEN_ID *AL_GetCurrGarden(void);

KINDER_SAVE_INFO *AL_GetKinderSaveInfo(void);

extern void AL_InitChaoSaveInfo(void);

void InitializeChaoGardenIDs(void);

void AL_InitRaceData(void);

void AL_InitTreeSaveInfo(void);

extern void AL_PackageRaceSaveInfo(void);
extern void AL_SetCurrentGardenSaveCRC(void);
extern void AL_PackageGardenTrees(void);
extern void AL_PackageGardenItems(void);
extern void AL_PackageKinderSaveInfo(void);

void AL_nop(void);

BOOL AL_CheckCurrChaoCrc(void);

u32 GetChaoCrc(const void *data, u32 size);

extern void AL_SetGardenSaveCRC(CHAO_GARDEN_INFO *info);
extern RACE_SAVE_INFO *AL_GetRaceSaveSnapshot(void);
extern u32 NextBuyListChangeTime;
extern s32 gAlItemBuyNum;
extern SAlItem gAlItemBuyList[32];
extern NJS_POINT3 alGardenTreePlantingPositions[3][10];
extern void AL_RestoreGardenItemCategory(s32 category);
extern void AL_PackageGardenItemCategory(s32 category);
extern s32 gIsAnotherGardenLoaded;

s32 AL_LoadAnotherGardenInfoStart(void);

s32 AL_LoadGardenInfoStart(s32 slot);

void AL_SetAnotherGardenLoaded(void);

s32 AL_GetAnotherGardenLoaded(void);

extern u32 chRandomU32(void);
size_assert(playerwk, 0x35C);
static_assert(offsetof(playerwk, htp) == 0x94);
size_assert(ALW_ENTRY_WORK, 0x48);
static_assert(offsetof(ALW_ENTRY_WORK, pSaveInfo) == 0x8);
size_assert(task, 0x50);
static_assert(offsetof(task, fwp) == 0x3C);
extern TREE_SAVE_INFO alLocalTreeSaveDefaults;
extern TREE_SAVE_INFO alEmptyTreeSaveDefaults;
extern NJS_POINT3 alGardenItemSpawnPositions[3][16];
s32 ALMC_ReadAsync(s32 slot, CHAO_GARDEN_INFO *info, u32 size);
task *CCL_SearchHitKindTask(task *tp, u8 kind);
/* The GameCube seed creator retains the yaw argument. */
task *ALO_SeedCreate(s32 kind, NJS_POINT3 *position, Angle yaw, NJS_VECTOR *velocity,
                     ITEM_SAVE_INFO *save);

CHAO_GARDEN_INFO *AL_GetGardenInfo(void)
{
    return &GardenInfoList[ALMC_GetSystemSlot()];
}

CHAO_GARDEN_INFO *AL_GetAnotherGardenInfo(void)
{
    return &GardenInfoList[(~ALMC_GetSystemSlot()) & 1];
}

CHAO_GARDEN_INFO *AL_GetGardenInfo2(s32 slot)
{
    return &GardenInfoList[slot];
}

void InitializeChaoGardenIDs(void)
{
    GARDEN_ID *id = &AL_GetGardenInfo()->GardenID;
    id->id[0] = OSGetTick();
    id->id[1] = chRandomU32();
}

void AL_InitTreeSaveInfo(void)
{
    s32 garden;
    TREE_SAVE_INFO *tree;
    s32 i;
    for (garden = 0; garden < 3; ++garden) {
        tree = AL_GetGardenInfo()->tree[garden];
        for (i = 3; i; --i) {
            const TREE_SAVE_INFO initial = alLocalTreeSaveDefaults;
            *tree = initial;
            tree->FruitGrowth[0] = (s8)(u32)(njRandom() * (80.0f - 1e-4f));
            tree->FruitGrowth[1] = (s8)(u32)(njRandom() * (100.0f - 1e-4f));
            tree->FruitGrowth[2] = (s8)(u32)(njRandom() * (50.0f - 1e-4f));
            ++tree;
        }
        for (i = 4; i; --i) {
            *tree = alEmptyTreeSaveDefaults;
            ++tree;
        }
    }
}

void AL_InitRaceData(void)
{
    RACE_SAVE_INFO *race = &AL_GetGardenInfo()->race;
    s32 i;
    race->RaceActiveFlag[0] = 1;
    race->RaceActiveFlag[1] = 0;
    race->RaceActiveFlag[2] = 0;
    race->RaceActiveFlag[3] = 0;
    race->RaceActiveFlag[4] = 0;
    race->RaceActiveFlag[5] = 1;
    for (i = 0; i < 13; ++i)
        race->CourseChallengedLevel[i] = -1;
    /* The view covers the existing Beginner/Jewel/Challenge/Hero/Dark flags. */
    for (i = 0; i < 13; ++i)
        race->ClearedLevelSpan[i] = -1;
}

s32 AL_LoadGardenInfoStart(s32 slot)
{
    CHAO_GARDEN_INFO *info = &GardenInfoList[slot];
    s32 result = 0;
    /* Clear the complete serialized record, including its reserved bytes. */
    u8 *p = (u8 *)&GardenInfoList[(u32)slot];
    u32 size = sizeof(CHAO_GARDEN_INFO);
    while (size--)
        *p++ = 0;
    if (!ALMC_ProbeCard(slot))
        return 0;
    if (!ALMC_GetMountedWord(slot))
        ALMC_MountCard(slot);
    if (ALMC_GetMountedWord(slot)) {
        result = ALMC_ReadAsync(slot, info, sizeof(CHAO_GARDEN_INFO));
        if (!result)
            ALMC_UnmountCard(slot);
    }
    return result;
}

s32 AL_GetAnotherGardenLoaded(void)
{
    return gIsAnotherGardenLoaded;
}

void AL_SetAnotherGardenLoaded(void)
{
    gIsAnotherGardenLoaded = 1;
}

s32 AL_LoadAnotherGardenInfoStart(void)
{
    gIsAnotherGardenLoaded = 0;
    return AL_LoadGardenInfoStart((~ALMC_GetSystemSlot()) & 1);
}

s32 AL_SaveGardenInfoStart(s32 slot)
{
    s32 result = 0;
    AL_PackageGardenSaveInfo();
    if (!ALMC_ProbeCard(slot))
        return 0;
    if (!ALMC_GetMountedWord(slot))
        ALMC_MountCard(slot);
    if (ALMC_GetMountedWord(slot)) {
        result = ALMC_WriteAsync(slot, &GardenInfoList[slot], sizeof(CHAO_GARDEN_INFO));
        if (!result)
            ALMC_UnmountCard(slot);
    }
    return result;
}

void AL_nop(void)
{
}

void AL_PackageGardenTrees(void)
{
    s32 stage = AL_GetStageNumber();
    s32 count;
    task *tp;
    /* The impossible conjunction is present in the original game. */
    if (stage < 1 && stage > 3)
        return;
    count = ALW_CountEntry(4);
    while (count) {
        tp = ALW_GetTaskCount(4, --count);
        if (tp)
            ALO_PackageTreeSaveInfo(tp);
    }
    count = ALW_CountEntry(5);
    while (count) {
        tp = ALW_GetTaskCount(5, --count);
        if (tp)
            ALO_PackageTreeSaveInfo(tp);
    }
}

void AL_PackageGardenItemCategory(s32 category)
{
    s32 stage = AL_GetStageNumber();
    s32 count;
    ALW_ENTRY_WORK *entry;
    task *tp;
    ITEM_SAVE_INFO *info;
    if (stage < 1 && stage > 3)
        return;
    count = ALW_CountEntry((u16)category);
    while (count) {
        entry = ALW_GetEntryCount((u16)category, (u16)--count);
        if (!entry)
            continue;
        info = entry->pSaveInfo;
        tp = entry->tp;
        if (!info || !tp)
            continue;
        if (category == ALW_CATEGORY_FRUIT)
            info->status = (s16)tp->twp->ang.z;
        if (tp->twp->flag & 0x8000) {
            switch (stage) {
            case CHAO_STG_NEUT:
            case CHAO_STG_HERO:
            case CHAO_STG_DARK:
                info->pos =
                    alGardenItemSpawnPositions[stage - 1][(u32)(njRandom() * (15.0f - 1e-4f))];
                break;
            default:
                /* All three original stores address x. Preserve that behavior. */
                info->pos.x = 0.0f;
                info->pos.x = 10.0f;
                info->pos.x = 0.0f;
                break;
            }
        } else {
            if (category == ALW_CATEGORY_FRUIT) {
                info->nbVisit++;
                if (info->nbVisit >= 9)
                    AL_ClearItemSaveInfo(info);
            }
            info->pos = tp->twp->pos;
            if (info->pos.y < -100.0f) {
                info->pos =
                    alGardenItemSpawnPositions[stage - 1][(u32)(njRandom() * (15.0f - 1e-4f))];
            } else if (CCL_SearchHitKindTask(tp, 205)) {
                info->pos =
                    alGardenItemSpawnPositions[stage - 1][(u32)(njRandom() * (15.0f - 1e-4f))];
            }
        }
        switch (stage) {
        case CHAO_STG_NEUT:
        case CHAO_STG_HERO:
        case CHAO_STG_DARK:
            info->place = (s16)stage;
            break;
        }
    }
}

void AL_PackageGardenItems(void)
{
    AL_PackageGardenItemCategory(2);
    AL_PackageGardenItemCategory(3);
    AL_PackageGardenItemCategory(7);
    AL_PackageGardenItemCategory(9);
}

void AL_RestoreGardenItemCategory(s32 category)
{
    s32 stage = AL_GetStageNumber();
    Angle angle = (s32)(182.04444885253906f * (njRandom() * 360.0f));
    ITEM_SAVE_INFO *info;
    const ITEM_SAVE_INFO *end;
    const CHAO_GARDEN_INFO *garden;
    const ITEM_SAVE_INFO *slots;

    if (stage < CHAO_STG_NEUT || stage > CHAO_STG_DARK)
        return;

    switch (category) {
    case ALW_CATEGORY_MINIMAL:
        info = AL_GetGardenInfo()->minimal;
        garden = AL_GetGardenInfo();
        slots = garden->minimal;
        end = slots + ARRAY_SIZE(garden->minimal);
        break;
    case ALW_CATEGORY_FRUIT:
        info = AL_GetGardenInfo()->fruit;
        garden = AL_GetGardenInfo();
        slots = garden->fruit;
        end = slots + ARRAY_SIZE(garden->fruit);
        break;
    case ALW_CATEGORY_SEED:
        info = AL_GetGardenInfo()->seed;
        garden = AL_GetGardenInfo();
        slots = garden->seed;
        end = slots + ARRAY_SIZE(garden->seed);
        break;
    case ALW_CATEGORY_MASK:
        info = AL_GetGardenInfo()->mask;
        garden = AL_GetGardenInfo();
        slots = garden->mask;
        end = slots + ARRAY_SIZE(garden->mask);
        break;
    }
    for (; info < end; ++info) {
        const ITEM_SAVE_INFO *saved = info;
        if (saved->kind < 0) {
            AL_ClearItemSaveInfo(info);
        } else if (saved->place == stage) {
            if (info != AL_GetHoldingItemSaveInfo()) {
                const NJS_VECTOR zeroVelocity = {0.0f, 0.0f, 0.0f};
                NJS_VECTOR velocity = zeroVelocity;

                switch (category) {
                case ALW_CATEGORY_MINIMAL:
                    if (info->kind < 21)
                        AL_MinimalCreate((s8)info->kind, &info->pos, angle, &velocity, info);
                    else
                        ALO_ChaosDriveCreate(info->kind - 21, &info->pos, &velocity, info);
                    break;
                case ALW_CATEGORY_FRUIT:
                    if (!info->status)
                        AL_ClearItemSaveInfo(info);
                    else
                        ALO_FruitCreate(info->kind, &info->pos, angle, &velocity, info);
                    break;
                case ALW_CATEGORY_SEED:
                    ALO_SeedCreate(info->kind, &info->pos, angle, &velocity, info);
                    break;
                case ALW_CATEGORY_MASK:
                    ALO_ObakeHeadCreate(info->kind, &info->pos, angle, &velocity, info);
                    break;
                }
            }
        } else {
            switch (saved->place) {
            case CHAO_STG_NEUT:
            case CHAO_STG_HERO:
            case CHAO_STG_DARK:
                break;
            default:
                AL_ClearItemSaveInfo(info);
                break;
            }
        }
    }
}

void AL_RestoreGardenObjects(void)
{
    s32 stage = AL_GetStageNumber();
    s32 i;
    if (stage < 1 && stage > 3)
        return;
    stage--;
    for (i = 0; i < 7; ++i) {
        ALO_CreateGrowTree(&alGardenTreePlantingPositions[stage][i],
                           &AL_GetGardenInfo()->tree[stage][i]);
    }
    AL_RestoreGardenItemCategory(2);
    AL_RestoreGardenItemCategory(3);
    AL_RestoreGardenItemCategory(7);
    AL_RestoreGardenItemCategory(9);
}

void AL_PackageKinderSaveInfo(void)
{
    KINDER_SAVE_INFO *info = &AL_GetGardenInfo()->kinder;
    u32 i;
    info->NextBuyListChangeTime = NextBuyListChangeTime;
    info->gAlItemBuyNum = gAlItemBuyNum;
    for (i = 0; i < 32; ++i)
        info->gAlItemBuyList[i] = gAlItemBuyList[i];
    info->gAlItemHaveNum = gAlItemHaveNum;
    info->gAlItemHaveList[0] = gAlItemHaveList[0];
    info->gAlItemHaveList[1] = gAlItemHaveList[1];
    info->gAlItemHaveList[2] = gAlItemHaveList[2];
    info->gAlItemHaveList[3] = gAlItemHaveList[3];
    info->gAlItemHaveList[4] = gAlItemHaveList[4];
}

void AL_RestoreKinderSaveInfo(void)
{
    KINDER_SAVE_INFO *info = &AL_GetGardenInfo()->kinder;
    u32 i;
    NextBuyListChangeTime = info->NextBuyListChangeTime;
    gAlItemBuyNum = info->gAlItemBuyNum;
    for (i = 0; i < 32; ++i)
        gAlItemBuyList[i] = info->gAlItemBuyList[i];
    gAlItemHaveNum = info->gAlItemHaveNum;
    gAlItemHaveList[0] = info->gAlItemHaveList[0];
    gAlItemHaveList[1] = info->gAlItemHaveList[1];
    gAlItemHaveList[2] = info->gAlItemHaveList[2];
    gAlItemHaveList[3] = info->gAlItemHaveList[3];
    gAlItemHaveList[4] = info->gAlItemHaveList[4];
}

void AL_PackageRaceSaveInfo(void)
{
    RACE_SAVE_INFO *race = AL_GetRaceSaveSnapshot();
    AL_GetGardenInfo()->race = *race;
}

u32 GetChaoCrc(const void *data, u32 size)
{
    return AL_Crc32(data, size, 0x6368616F, 0x686F6765);
}

void AL_SetGardenSaveCRC(CHAO_GARDEN_INFO *info)
{
    SAVE_DATA_CRC *crc = &info->crc;
    u32 value;
    crc->crc0 = 0;
    crc->crc1 = 0;
    crc->crc2 = 0;
    crc->crc3 = 0;
    crc->stPost = 0;
    crc->pre0 = (u32)(njRandom() * (256.0f - 1e-4f));
    crc->pre1 = (u32)(njRandom() * (256.0f - 1e-4f));
    crc->pre2 = (u32)(njRandom() * (256.0f - 1e-4f));
    value = GetChaoCrc(info, sizeof(CHAO_GARDEN_INFO));
    crc->crc0 = value;
    crc->crc1 = value >> 8;
    crc->crc2 = value >> 16;
    crc->crc3 = value >> 24;
    crc->stPost = (u32)(njRandom() * (256.0f - 1e-4f));
}

void AL_SetCurrentGardenSaveCRC(void)
{
    AL_SetGardenSaveCRC(AL_GetGardenInfo());
}

BOOL AL_CheckSaveDataCrc2(CHAO_GARDEN_INFO *info)
{
    u32 crc =
        info->crc.crc0 | (info->crc.crc1 << 8) | (info->crc.crc2 << 16) | (info->crc.crc3 << 24);
    info->crc.crc0 = 0;
    info->crc.crc1 = 0;
    info->crc.crc2 = 0;
    info->crc.crc3 = 0;
    info->crc.stPost = 0;
    return GetChaoCrc(info, sizeof(CHAO_GARDEN_INFO)) == crc;
}

BOOL AL_CheckCurrChaoCrc(void)
{
    return AL_CheckSaveDataCrc2(AL_GetGardenInfo());
}

void AL_PackageGardenSaveInfo(void)
{
    AL_nop();
    AL_PackageGardenTrees();
    AL_PackageGardenItems();
    AL_PackageKinderSaveInfo();
    switch (AL_GetStageNumber()) {
    case 4:
        AL_PackageRaceSaveInfo();
        break;
    }
    AL_SetCurrentGardenSaveCRC();
}

void AL_CreateGardenInfo(void)
{
    u8 *p = (u8 *)AL_GetGardenInfo();
    s32 size = sizeof(CHAO_GARDEN_INFO);
    while (size) {
        *p++ = 0;
        --size;
    }
    InitializeChaoGardenIDs();
    AL_InitTreeSaveInfo();
    AL_InitRaceData();
    AL_InitChaoSaveInfo();
    AL_ClearItemSaveInfoList(2);
    AL_ClearItemSaveInfoList(3);
    AL_ClearItemSaveInfoList(7);
    AL_ClearItemSaveInfoList(9);
}

RACE_SAVE_INFO *AL_GetRaceSaveInfo(void)
{
    return &AL_GetGardenInfo()->race;
}

KINDER_SAVE_INFO *AL_GetKinderSaveInfo(void)
{
    return &AL_GetGardenInfo()->kinder;
}

GARDEN_ID *AL_GetCurrGarden(void)
{
    return &AL_GetGardenInfo()->GardenID;
}

s32 AL_GetMaxChao(void)
{
    return 24;
}

BOOL AL_CheckGardenFlag(u32 flag)
{
    return (flag & AL_GetGardenInfo()->flag) ? TRUE : FALSE;
}

void AL_OnGardenFlag(u32 flag)
{
    AL_GetGardenInfo()->flag |= flag;
}

BOOL AL_CheckGardenFlagIndex(s32 index)
{
    if ((1 << index) & AL_GetGardenInfo()->ToyGetFlag)
        return TRUE;
    return FALSE;
}

void AL_OnGardenFlagIndex(s32 index)
{
    AL_GetGardenInfo()->ToyGetFlag |= 1 << index;
}

void AL_ClearHoldingItemInfo(void)
{
    HoldingItemInfo.category = -1;
    HoldingItemInfo.pSaveInfo = NULL;
}

void AL_SetHoldingItemInfo(s32 category, ITEM_SAVE_INFO *info)
{
    HoldingItemInfo.category = category;
    HoldingItemInfo.pSaveInfo = info;
}
/** Recreates the held item separately from the items placed in the garden. */
task *AL_CreateHoldingItem(void)
{
    s32 category = AL_GetHoldingItemCategory();
    ITEM_SAVE_INFO *info = AL_GetHoldingItemSaveInfo();
    NJS_POINT3 pos = {0.0f, 0.0f, 0.0f};
    NJS_VECTOR velocity = {0.0f, 0.0f, 0.0f};
    task *tp;
    Angle angle;
    switch (category) {
    case ALW_CATEGORY_MINIMAL:
    case ALW_CATEGORY_FRUIT:
    case ALW_CATEGORY_SEED:
    case ALW_CATEGORY_MASK:
        if (info && HoldingItemInfo.pSaveInfo->kind >= 0) {
            angle = playertwp[0]->ang.y;
            pos = playertwp[0]->pos;
            pos.x += 3.0f * njSin(angle);
            pos.z += 3.0f * njCos(angle);
            StopHoldingTaskP(0);
            playerpwp[0]->htp = NULL;
            switch (category) {
            case ALW_CATEGORY_MINIMAL:
                if (info->kind < 21)
                    tp = AL_MinimalCreate((s8)info->kind, &pos, playertwp[0]->ang.y, &velocity,
                                          info);
                else
                    tp = ALO_ChaosDriveCreate(info->kind - 21, &pos, &velocity, info);
                break;
            case ALW_CATEGORY_FRUIT:
                tp = ALO_FruitCreate(info->kind, &pos, playertwp[0]->ang.y, &velocity, info);
                break;
            case ALW_CATEGORY_SEED:
                tp = ALO_SeedCreate(info->kind, &pos, playertwp[0]->ang.y, &velocity, info);
                break;
            case ALW_CATEGORY_MASK:
                tp = ALO_ObakeHeadCreate(info->kind, &pos, playertwp[0]->ang.y, &velocity, info);
                break;
            }
            switch (AL_GetStageNumber()) {
            case CHAO_STG_NEUT:
            case CHAO_STG_HERO:
            case CHAO_STG_DARK:
                info->place = (s16)AL_GetStageNumber();
                break;
            }
            HoldTaskP(0, tp);
            return tp;
        }
        break;
    }
    // DEV: Retail leaves no result for an empty item; all five callers discard it.
}

s32 AL_GetHoldingItemCategory(void)
{
    return HoldingItemInfo.category;
}

ITEM_SAVE_INFO *AL_GetHoldingItemSaveInfo(void)
{
    return HoldingItemInfo.pSaveInfo;
}

s32 AL_GetHoldingItemKind(void)
{
    if (HoldingItemInfo.pSaveInfo)
        return HoldingItemInfo.pSaveInfo->kind;
    return -1;
}

void AL_ClearHoldingItemForSave(void)
{
    ITEM_SAVE_INFO *info = AL_GetHoldingItemSaveInfo();
    if (playerpwp[0]->htp) {
        FreeTask(playerpwp[0]->htp);
        StopHoldingTaskP(0);
        playerpwp[0]->htp = NULL;
    }
    if (info)
        AL_ClearItemSaveInfo(info);
    AL_ClearHoldingItemInfo();
}

s32 Al_GetExistItemNum(s32 category)
{
    s32 count = 0;
    CHAO_GARDEN_INFO *info = AL_GetGardenInfo();
    s32 i;
    s32 tree;
    s32 fruit;
    switch (category) {
    case 3:
        for (i = 0; i < 40; ++i)
            if (info->fruit[i].kind != -1)
                ++count;
        for (i = 0; i < 3; ++i)
            for (tree = 0; tree < 7; ++tree)
                for (fruit = 0; fruit < 3; ++fruit)
                    if (AL_GetGardenInfo()->tree[i][tree].FruitGrowth[fruit] > 44)
                        ++count;
        for (i = 0; i < gAlItemHaveNum; ++i)
            if (gAlItemHaveList[i].mCategory == 3)
                ++count;
        break;
    case 7:
        for (i = 0; i < 12; ++i)
            if (info->seed[i].kind != -1)
                ++count;
        break;
    case 9:
        for (i = 0; i < 24; ++i)
            if (info->mask[i].kind != -1)
                ++count;
        break;
    }
    return count;
}

s32 AL_GetMaxItemNum(s32 category)
{
    switch (category) {
    case 3:
        return 40;
    case 7:
        return 12;
    case 9:
        return 24;
    }
    return 0;
}

void AL_ClearItemSaveInfo(ITEM_SAVE_INFO *info)
{
    info->kind = -1;
    info->pos.x = 0.0f;
    info->pos.y = 0.0f;
    info->pos.z = 0.0f;
    info->place = -1;
    info->nbVisit = 0;
    info->status = 0;
}

ITEM_SAVE_INFO *AL_GetItemSaveInfo(task *tp)
{
    ALW_ENTRY_WORK *entry = (ALW_ENTRY_WORK *)tp->fwp;
    if (entry)
        return entry->pSaveInfo;
    return NULL;
}

void AL_ClearItemSaveInfoPtr(task *tp)
{
    ALW_ENTRY_WORK *entry = (ALW_ENTRY_WORK *)tp->fwp;
    if (entry)
        entry->pSaveInfo = NULL;
}

void AL_ClearItemSaveInfoList(s32 category)
{
    CHAO_GARDEN_INFO *info = AL_GetGardenInfo();
    s32 i;
    switch (category) {
    case 2:
        for (i = 0; i < 10; ++i)
            AL_ClearItemSaveInfo(&info->minimal[i]);
        break;
    case 3:
        for (i = 0; i < 40; ++i)
            AL_ClearItemSaveInfo(&info->fruit[i]);
        break;
    case 7:
        for (i = 0; i < 12; ++i)
            AL_ClearItemSaveInfo(&info->seed[i]);
        break;
    case 9:
        for (i = 0; i < 24; ++i)
            AL_ClearItemSaveInfo(&info->mask[i]);
        break;
    }
}

ITEM_SAVE_INFO *AL_GetNewItemSaveInfo(s32 category)
{
    CHAO_GARDEN_INFO *info = AL_GetGardenInfo();
    s32 i;
    switch (category) {
    case 2:
        for (i = 0; i < 10; ++i)
            if (info->minimal[i].kind == -1)
                return &info->minimal[i];
        break;
    case 3:
        for (i = 0; i < 40; ++i)
            if (info->fruit[i].kind == -1)
                return &info->fruit[i];
        break;
    case 7:
        for (i = 0; i < 12; ++i)
            if (info->seed[i].kind == -1)
                return &info->seed[i];
        break;
    case 9:
        for (i = 0; i < 24; ++i)
            if (info->mask[i].kind == -1)
                return &info->mask[i];
        break;
    }
    return NULL;
}

TREE_SAVE_INFO alLocalTreeSaveDefaults = {ASSET_alLocalTreeSaveDefaults};
TREE_SAVE_INFO alEmptyTreeSaveDefaults = {0};

NJS_POINT3 alGardenTreePlantingPositions[3][10] = {ASSET_alGardenTreePlantingPositions};

AL_HOLDING_ITEM_INFO HoldingItemInfo;
s32 gIsAnotherGardenLoaded;

#include <sa2b_types.h>
#include <samt/sonic/chao/al_garden_info.h>

/* The two memory-card slots each retain a complete garden save record. */
CHAO_GARDEN_INFO GardenInfoList[2] __attribute__((aligned(32)));
static_assert(sizeof(GardenInfoList) == 0x194D8);
