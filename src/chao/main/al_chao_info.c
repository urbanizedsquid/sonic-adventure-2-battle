/** Garden save slots, Chao placement on entry, and selection lists for both memory cards. */
#include "assets/ChaoMain/al_chao_info.inc"
#include <include/chao/shared/al_chao_info.h>

const AL_SORT_COUNTS ChaoSortEmptyCounts = {0};



#pragma defer_codegen off

#pragma pool_data on

#include <include/chao/shared/al_gba_transfer.h>
#include <include/chao/shared/al_chao_info.h>

#include <samt/sonic/chao/al_garden_info.h>
#include <samt/sonic/chao/al_gene.h>
#include <samt/sonic/chao/al_stage.h>
#include <samt/sonic/chao/al_emotion.h>
#include <samt/sonic/chao/chao.h>
#include <samt/sonic/move.h>
#include <samt/sonic/player.h>
#include <stl/stddef.h>
#include <stl/stdlib.h>

extern CHAO_SAVE_INFO *alSelectedChaoSaveInfo[8];
extern NJS_POINT3 alGardenItemSpawnPositions[3][16];
CHAO_SAVE_INFO *pHoldingChaoSaveInfo = NULL;
BOOL HoldingFront = FALSE;

#pragma push
#pragma cplusplus on
CHAO_SAVE_INFO GrowTreeInitSaveInfo[4];
#pragma pop
CHAO_SAVE_INFO *alSortedSaveSlots[2][3][8];
extern s32 gAlItemHaveNum;
extern SAlItem gAlItemHaveList[6];
CHAO_GARDEN_INFO *AL_GetGardenInfo(void);
CHAO_GARDEN_INFO *AL_GetAnotherGardenInfo(void);
s32 AL_IsDark(u32 type);
s32 AL_IsHero(u32 type);
Angle DiffAngle(Angle first, Angle second);
s32 ALBHV_Sleep(task *tp);
void AL_SetBehavior(task *tp, BHV_FUNC behavior);
void AL_GeneCreatePlane(AL_GENE *gene);
void AL_GeneCreate_Hero(AL_GENE *gene);
void AL_GeneCreate_Dark(AL_GENE *gene);

typedef char save_record_size[sizeof(CHAO_SAVE_INFO) == 0x800 ? 1 : -1];
typedef char save_record_parameter[offsetof(CHAO_SAVE_INFO, param) == 0 ? 1 : -1];
typedef char save_garden_records[offsetof(CHAO_GARDEN_INFO, chao) == 0xA64 ? 1 : -1];
typedef char save_parameter_type[offsetof(CHAO_PARAM_GC, type) == 0x80 ? 1 : -1];
typedef char save_parameter_place[offsetof(CHAO_PARAM_GC, place) == 0x81 ? 1 : -1];
typedef char save_parameter_class[offsetof(CHAO_PARAM_GC, ClassNum) == 0x84 ? 1 : -1];
typedef char save_parameter_gene[offsetof(CHAO_PARAM_GC, gene) == 0x438 ? 1 : -1];
typedef char save_player_holding[offsetof(playerwk, htp) == 0x94 ? 1 : -1];
typedef char save_entry_state_size[sizeof(SAlItem) == 2 ? 1 : -1];

NJS_POINT3 alGardenItemSpawnPositions[3][16] = {
ASSET_alGardenItemSpawnPositions
};

CHAO_SAVE_INFO *AL_GetSelectedChaoSaveInfo(s32 index)
{
    return alSelectedChaoSaveInfo[index];
}

void AL_SetSelectedChaoSaveInfo(s32 index, CHAO_SAVE_INFO *info)
{
    alSelectedChaoSaveInfo[index] = info;
}

void AL_SetHoldingEggInfo(task *tp)
{
    if (tp) pHoldingChaoSaveInfo = (CHAO_SAVE_INFO *)GET_CHAOWK(tp)->pParamGC;
    else AL_ResetHoldingChaoSaveInfo();
}
/** Remember which Chao is being carried and which way it faces before changing areas. */
void AL_SetHoldingChaoInfo(task *tp)
{
    if (tp) {
        pHoldingChaoSaveInfo = (CHAO_SAVE_INFO *)GET_CHAOWK(tp)->pParamGC;
        if (DiffAngle(MOV_CalcPlayerAngle(tp, 0), tp->twp->ang.y) < 0x4000) HoldingFront = TRUE;
        else HoldingFront = FALSE;
    } else AL_ResetHoldingChaoSaveInfo();
}
/** Recreate the carried Chao after an area transition and return it to the player's hands. */
task *AL_CreateHoldingChao(void)
{
    Angle yaw = 0x4000 - playertwp[0]->ang.y;
    CHAO_SAVE_INFO *info;
    NJS_POINT3 position;
    task *created;
    StopHoldingTaskP(0);
    playerpwp[0]->htp = NULL;
    info = AL_GetHoldingChaoSaveInfo();
    if (info) {
        position = playertwp[0]->pos;
        position.x += 3.0f * njSin(yaw);
        position.z += 3.0f * njCos(yaw);
        created = CreateChaoExtra(&info->param, FALSE, NULL, &position, 0);
        if (HoldingFront) created->twp->ang.y = yaw;
        else created->twp->ang.y = yaw + 0x8000;
        switch (AL_GetStageNumber()) {
        case CHAO_STG_KINDER:
        case CHAO_STG_LOBBY:
            if (info->param.type != TYPE_EGG) {
                GET_CHAOWK(created)->ChaoFlag |= 0x2000;
                GET_CHAOWK(created)->ChaoFlag &= ~0x20000;
            }
            break;
        }
        AL_ResetHoldingChaoSaveInfo();
        HoldTaskP(0, created);
        return created;
    }
    return NULL;
}


#pragma push
#pragma pool_data off
/** Place resident Chao and eggs, moving one resident away when a carried arrival enters a full garden. */
void AL_SetChaoOnTheGarden(void)
{
    s32 stage = AL_GetStageNumber();
    s32 maximum = AL_GetMaxChao();
    CHAO_SAVE_INFO *record = &AL_GetGardenInfo()->chao[0];
    CHAO_SAVE_INFO *end = &AL_GetGardenInfo()->chao[maximum];
    s32 migrate = 0;
    s32 destination = 0;
    s32 selectedOrdinal = 0;
    s32 eligibleOrdinal = 0;
    CHAO_SAVE_INFO *held;
    s32 first;
    s32 second;
    if (stage < 1 || stage > 3) return;
    held = AL_GetHoldingChaoSaveInfo();
    if (held != NULL && held->param.place != stage && AL_GetLocalChaoCount(stage) >= 8) {
        migrate = 1;
        switch (stage) {
        case 1: first = 2;
        second = 3;
        break;
        case 2: first = 1;
        second = 3;
        break;
        case 3: first = 1;
        second = 2;
        break;
        }
        selectedOrdinal = (s32)(u32)(7.999899864196777f * (3.0517578125e-05f * rand()));
        if (AL_GetLocalChaoCount(first) < 8) destination = first;
        if (AL_GetLocalChaoCount(second) < 8) {
            if (destination != 0) {
                if ((3.0517578125e-05f * rand()) < 0.5f) destination = second;
            } else destination = second;
        }
        if (destination == 0) destination = held->param.place;
    }
    while (record < end) {
        if (record->param.place == stage) {
            CHAO_SAVE_INFO *currentHeld = AL_GetHoldingChaoSaveInfo();

            if (record != currentHeld && &record->param != AL_GBAGetOdekakeChao() && !AL_GBAIsToridasuChao(&record->param)) {
                s8 classNumber = record->param.ClassNum;
                u32 pointIndex = (u32)(15.899999618530273f * (3.0517578125e-05f * rand()));
                NJS_POINT3 *position = &alGardenItemSpawnPositions[stage - 1][pointIndex];
                task *created = NULL;
                if (migrate && eligibleOrdinal == selectedOrdinal) {
                    record->param.place = (u8)destination;
                    ++eligibleOrdinal;
                } else {
                    ++eligibleOrdinal;
                    switch (record->param.type) {
                    case 0: break;
                    case 1:

                        CreateChaoExtra(&record->param, 0, NULL, position, (s32)(182.04444885253906f * (360.0f * (3.0517578125e-05f * rand()))));
                        break;
                    default:
                        if (classNumber == -1)
                            created = CreateChaoExtra(&record->param, 0, NULL, position, (s32)(182.04444885253906f * (360.0f * (3.0517578125e-05f * rand()))));
                        break;
                    }
                    if (created != NULL && AL_EmotionGetValue2(created, 9u) > 0)
                        AL_SetBehavior(created, ALBHV_Sleep);
                }
            }
        }
        ++record;
    }
}
#pragma pop

CHAO_SAVE_INFO *AL_AllocAnotherGardenChaoSaveInfo(void)
{
    s32 maximum = AL_GetMaxChao();
    s32 index;
    CHAO_SAVE_INFO *info;
    for (index = 0; index < maximum; ++index) {
        info = &AL_GetAnotherGardenInfo()->chao[index];
        if (info->param.type == TYPE_NONE) {
            u8 *destination = (u8 *)&AL_GetAnotherGardenInfo()->chao[index];
            u32 left = sizeof(CHAO_SAVE_INFO);
            while (left--) *destination++ = 0;
            return &AL_GetAnotherGardenInfo()->chao[index];
        }
    }
    return NULL;
}

CHAO_SAVE_INFO *AL_AllocGardenChaoSaveInfo(void)
{
    s32 maximum = AL_GetMaxChao();
    s32 index;
    CHAO_SAVE_INFO *info;
    for (index = 0; index < maximum; ++index) {
        info = &AL_GetGardenInfo()->chao[index];
        if (info->param.type == TYPE_NONE) {
            u8 *destination = (u8 *)&AL_GetGardenInfo()->chao[index];
            u32 left = sizeof(CHAO_SAVE_INFO);
            while (left--) *destination++ = 0;
            return &AL_GetGardenInfo()->chao[index];
        }
    }
    return NULL;
}

void AL_ResetHoldingChaoSaveInfo(void)
{
    pHoldingChaoSaveInfo = NULL;
}

CHAO_SAVE_INFO *AL_GetHoldingChaoSaveInfo(void)
{
    return pHoldingChaoSaveInfo;
}
/** Count saved Chao and queued eggs, with extra capacity reserved for each unopened garden. */
s32 AL_GetChaoCapacityUsage(void)
{
    s32 i;
    s32 max = AL_GetMaxChao();
    s32 count = 0;
    for (i = 0; i < max; ++i) {
        CHAO_SAVE_INFO *info = &AL_GetGardenInfo()->chao[i];
        if (info->param.type) ++count;
    }
    for (i = 0; i < gAlItemHaveNum; ++i) {
        if (gAlItemHaveList[i].mCategory == 1) ++count;
    }
    if (!AL_CheckGardenFlag(FLAG_GARDEN_HERO_OPEN)) count += 7;
    if (!AL_CheckGardenFlag(FLAG_GARDEN_DARK_OPEN)) count += 7;
    return count;
}

s32 AL_GetCurrGardenChaoCount(void)
{
    return AL_GetLocalChaoCount(AL_GetStageNumber());
}
// Count occupied save entries whose recorded location is the requested garden.
s32 AL_GetLocalChaoCount(eCHAO_STAGE_NUMBER garden)
{
    s32 maximum = AL_GetMaxChao();
    s32 index;
    s32 count = 0;
    CHAO_SAVE_INFO *info;
    for (index = 0; index < maximum; ++index) {
        info = &AL_GetGardenInfo()->chao[index];
        if (info->param.type && info->param.place == garden) ++count;
    }
    return count;
}
/** Build selection lists by card and garden, filtering by alignment and enrollment for race modes. */
void AL_SortChaoSaveInfo(s32 mode)
{
    AL_SORT_COUNTS counts;
    u8 framePad[8]; // stack padding
    u8 *bytes = (u8 *)&alSortedSaveSlots;
    u32 remaining = sizeof(alSortedSaveSlots);
    s32 index;
    s32 garden;
    s32 slot;
    counts = ChaoSortEmptyCounts;
    while (remaining--)
        *bytes++ = 0;

    /* The first card's entries precede the second card's entries. */
    switch (mode) {
    case 3:
        for (index = 0; index < 24; ++index) {
            CHAO_SAVE_INFO *record = &AL_GetGardenInfo2(0)->chao[index];
            s32 type = record->param.type;
            if (type >= TYPE_EGG && type < TYPE_MINIMAL) {
                garden = record->param.place - 1;
                slot = counts.count[0][garden];
                alSortedSaveSlots[0][garden][slot] = record;
                ++counts.count[0][garden];
            }
        }
        for (index = 0; index < 24; ++index) {
            CHAO_SAVE_INFO *record = &AL_GetGardenInfo2(1)->chao[index];
            s32 type = record->param.type;
            if (type >= TYPE_EGG && type < TYPE_MINIMAL) {
                garden = record->param.place - 1;
                slot = counts.count[1][garden];
                alSortedSaveSlots[1][garden][slot] = record;
                ++counts.count[1][garden];
            }
        }
        break;
    case 1:
        for (index = 0; index < 24; ++index) {
            CHAO_SAVE_INFO *record = &AL_GetGardenInfo2(0)->chao[index];
            s32 type = record->param.type;
            s8 classNum = record->param.ClassNum;
            if (type > TYPE_EGG && !AL_IsDark(type) && classNum == -1) {
                garden = record->param.place - 1;
                slot = counts.count[0][garden];
                alSortedSaveSlots[0][garden][slot] = record;
                ++counts.count[0][garden];
            }
        }
        for (index = 0; index < 24; ++index) {
            CHAO_SAVE_INFO *record = &AL_GetGardenInfo2(1)->chao[index];
            s32 type = record->param.type;
            s8 classNum = record->param.ClassNum;
            if (type > TYPE_EGG && !AL_IsDark(type) && classNum == -1) {
                garden = record->param.place - 1;
                slot = counts.count[1][garden];
                alSortedSaveSlots[1][garden][slot] = record;
                ++counts.count[1][garden];
            }
        }
        break;
    case 2:
        for (index = 0; index < 24; ++index) {
            CHAO_SAVE_INFO *record = &AL_GetGardenInfo2(0)->chao[index];
            s32 type = record->param.type;
            s8 classNum = record->param.ClassNum;
            if (type > TYPE_EGG && !AL_IsHero(type) && classNum == -1) {
                garden = record->param.place - 1;
                slot = counts.count[0][garden];
                alSortedSaveSlots[0][garden][slot] = record;
                ++counts.count[0][garden];
            }
        }
        for (index = 0; index < 24; ++index) {
            CHAO_SAVE_INFO *record = &AL_GetGardenInfo2(1)->chao[index];
            s32 type = record->param.type;
            s8 classNum = record->param.ClassNum;
            if (type > TYPE_EGG && !AL_IsHero(type) && classNum == -1) {
                garden = record->param.place - 1;
                slot = counts.count[1][garden];
                alSortedSaveSlots[1][garden][slot] = record;
                ++counts.count[1][garden];
            }
        }
        break;
    default:
        for (index = 0; index < 24; ++index) {
            CHAO_SAVE_INFO *record = &AL_GetGardenInfo2(0)->chao[index];
            s32 type = record->param.type;
            s8 classNum = record->param.ClassNum;
            if (type > TYPE_EGG && type < TYPE_MINIMAL && classNum == -1) {
                garden = record->param.place - 1;
                slot = counts.count[0][garden];
                alSortedSaveSlots[0][garden][slot] = record;
                ++counts.count[0][garden];
            }
        }
        for (index = 0; index < 24; ++index) {
            CHAO_SAVE_INFO *record = &AL_GetGardenInfo2(1)->chao[index];
            s32 type = record->param.type;
            s8 classNum = record->param.ClassNum;
            if (type > TYPE_EGG && type < TYPE_MINIMAL && classNum == -1) {
                garden = record->param.place - 1;
                slot = counts.count[1][garden];
                alSortedSaveSlots[1][garden][slot] = record;
                ++counts.count[1][garden];
            }
        }
        break;
    }
}

void AL_ClearChaoSaveInfo(CHAO_SAVE_INFO *info)
{
    if (info) {
        u8 *destination = (u8 *)info;
        u32 left = sizeof(*info);
        while (left--) *destination++ = 0;
    }
}


#pragma opt_propagation off
/** Seed a new save with two Neutral Garden eggs and one egg in each alignment garden. */
void AL_InitChaoSaveInfo(void)
{
    u8 framePad[4]; // stack padding
    u8 eggType;
    s32 index;
    u8 *destination = (u8 *)&AL_GetGardenInfo()->chao;
    u32 remaining = sizeof(AL_GetGardenInfo()->chao);

    static_assert(TYPE_EGG == CHAO_STG_NEUT);
    for (; remaining; --remaining)
        *destination++ = 0;

    index = 0;
    eggType = TYPE_EGG;
    do {
        CHAO_GARDEN_INFO *garden = AL_GetGardenInfo();
        s32 slot = index;
        CHAO_SAVE_INFO *record = &garden->chao[slot];
        CHAO_PARAM_GC *param = &record->param;
        AL_GENE *gene = &param->gene;

        /* The egg type and neutral garden share the same numeric value. */
        param->type = eggType;
        param->place = eggType;
        if (slot == 0)
            AL_GeneCreatePlane(gene);
        else
            AL_GeneCreate(gene);

        ++index;
    } while (index < 2);

    eggType = TYPE_EGG;
    index = CHAO_STG_HERO;
    {
        CHAO_PARAM_GC *param = &AL_GetGardenInfo()->chao[index].param;
        AL_GENE *gene = &param->gene;

        param->type = eggType;
        param->place = (u8)index;
        AL_GeneCreate_Hero(gene);
    }

    index = CHAO_STG_DARK;
    {
        CHAO_PARAM_GC *param = &AL_GetGardenInfo()->chao[index].param;
        AL_GENE *gene = &param->gene;

        param->type = eggType;
        param->place = (u8)index;
        AL_GeneCreate_Dark(gene);
    }
}

void AL_SetColliFormat(task *tp, s16 format)
{
    GET_CHAOWK(tp)->ColliFormat = format;
}

CHAO_SAVE_INFO *alSelectedChaoSaveInfo[8] = {NULL};
