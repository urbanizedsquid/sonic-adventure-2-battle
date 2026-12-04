#include "assets/advertiseD/emblem_menu_input.inc"

#include <include/menu/advertise/menu_input.h>

char advertise_emblem_result_exec_name[] = {
ASSET_advertise_emblem_result_exec_name
};
char advertise_emblem_result_name[] = {
ASSET_advertise_emblem_result_name
};
static_assert(sizeof(advertise_emblem_result_exec_name) == 17);
static_assert(sizeof(advertise_emblem_result_name) == 13);
void EmblemResultDest(task *object)
{
    ReleaseEmblemResultTextures();
}

void CreateEmblemResult(void) {
    register int i;
    register task *task;
    unsigned remaining;
    unsigned char *clear;
    task = CreateElementalTask(2, 2, emblemResultExec, advertise_emblem_result_exec_name);
    task->disp = emblemResultExec_Display;
    task->dest = EmblemResultDest;
    emblemResultTask = task;
    clear = (u8 *)&emblemResultChallengePanel;
    remaining = 252;
    for (; remaining; remaining--) *clear++ = 0;
    for (i = 0; i < 259; i++) {
        emblemResultSpriteFrames[i].cx = emblemResultSpriteFrames[i].sx / 2;
        emblemResultSpriteFrames[i].cy = emblemResultSpriteFrames[i].sy / 2;
    }
    ResetEmblemResult();
}

void ResetEmblemResult(void)
{
    register unsigned int count;
    register unsigned char *cursor;
    int loaded = emblemResultChallengePanel.resourcesLoaded;
    cursor = (unsigned char *)&emblemResultChallengePanel;
    count = sizeof(emblemResultChallengePanel);
    while (count != 0) {
        *cursor = 0;
        cursor++;
        count--;
    }
    emblemResultStageLabelBank = emblemResultLabelDefaults;
    EmblemResultBuildCategoryEntries();
    emblemResultChallengePanel.resourcesLoaded = loaded;
}

void LoadEmblemResultTextures(void)
{
    if (!emblemResultChallengePanel.resourcesLoaded) {
        LoadNamedTextureList(advertise_emblem_result_name, &advertise_emblem_ranking_texture_list_texture_list);
        emblemResultChallengePanel.resourcesLoaded = 1;
    }
}

void ReleaseEmblemResultTextures(void)
{
    if (emblemResultChallengePanel.resourcesLoaded) {
        njReleaseTextureList(&advertise_emblem_ranking_texture_list_texture_list);
        emblemResultChallengePanel.resourcesLoaded = 0;
    }
}

void EmblemResultBuildCategoryEntries(void) {
    int category;
    int bonus;
    int mission;
    int entry;
    int kart;
    for (category = 0; category < 8; ++category) {
        emblemResultCategoryLists[category].count = 0;
        for (entry = 0; entry < emblemResultStageCatalog[category].count; ++entry) {
            {
                unsigned count;
                s8 *clear;
                clear = emblemResultStageCatalog[category].entries[entry].ranks;
                count = 10;
                while (count) {
                    *clear++ = 0;
                    --count;
                }
            }
            if (emblemResultStageCatalog[category].entries[entry].mode == 0) {
                if (emblemResultStageCatalog[category].entries[entry].stage == 70) {
                    if (emblemResultStageCatalog[category].entries[entry].character == 5) kart = 1;
                    else kart = 0;
                    if (workingSavePayload.records.bigCart[kart].ranks[0]) {
                        emblemResultCategoryLists[category].entries[emblemResultCategoryLists[category].count] = emblemResultStageCatalog[category].entries[entry];
                        emblemResultStageLabelBank.labels[0][category][emblemResultCategoryLists[category].count][0] = emblemResultStageCatalog[category].entries[entry].label1;
                        emblemResultStageLabelBank.labels[0][category][emblemResultCategoryLists[category].count][1] = emblemResultStageCatalog[category].entries[entry].label1;
                        emblemResultStageLabelBank.labels[1][category][emblemResultCategoryLists[category].count][0] = emblemResultStageCatalog[category].entries[entry].label2;
                        emblemResultStageLabelBank.labels[1][category][emblemResultCategoryLists[category].count][1] = emblemResultStageCatalog[category].entries[entry].label2;
                        for (mission = 0; mission < 5; ++mission) emblemResultCategoryLists[category].entries[emblemResultCategoryLists[category].count].ranks[mission] = workingSavePayload.records.bigCart[kart].ranks[mission];
                        ++emblemResultCategoryLists[category].count;
                    }
                }
                else if (workingSavePayload.records.stages[emblemResultStageCatalog[category].entries[entry].stage].ranks[0]) {
                    emblemResultCategoryLists[category].entries[emblemResultCategoryLists[category].count] = emblemResultStageCatalog[category].entries[entry];
                    emblemResultStageLabelBank.labels[0][category][emblemResultCategoryLists[category].count][0] = emblemResultStageCatalog[category].entries[entry].label1;
                    emblemResultStageLabelBank.labels[0][category][emblemResultCategoryLists[category].count][1] = emblemResultStageCatalog[category].entries[entry].label1;
                    emblemResultStageLabelBank.labels[1][category][emblemResultCategoryLists[category].count][0] = emblemResultStageCatalog[category].entries[entry].label2;
                    emblemResultStageLabelBank.labels[1][category][emblemResultCategoryLists[category].count][1] = emblemResultStageCatalog[category].entries[entry].label2;
                    for (mission = 0; mission < 5; ++mission) emblemResultCategoryLists[category].entries[emblemResultCategoryLists[category].count].ranks[mission] = workingSavePayload.records.stages[emblemResultStageCatalog[category].entries[entry].stage].ranks[mission];
                    ++emblemResultCategoryLists[category].count;
                }
            }
            else if (emblemResultStageCatalog[category].entries[entry].mode >= 0) {
                emblemResultCategoryLists[category].entries[emblemResultCategoryLists[category].count] = emblemResultStageCatalog[category].entries[entry];
                emblemResultStageLabelBank.labels[0][category][emblemResultCategoryLists[category].count][0] = emblemResultStageCatalog[category].entries[entry].label1;
                emblemResultStageLabelBank.labels[0][category][emblemResultCategoryLists[category].count][1] = emblemResultStageCatalog[category].entries[entry].label1;
                emblemResultStageLabelBank.labels[1][category][emblemResultCategoryLists[category].count][0] = emblemResultStageCatalog[category].entries[entry].label2;
                emblemResultStageLabelBank.labels[1][category][emblemResultCategoryLists[category].count][1] = emblemResultStageCatalog[category].entries[entry].label2;
                switch (emblemResultStageCatalog[category].entries[entry].mode) {
                case 1: bonus = 0;
                    emblemResultCategoryLists[category].entries[emblemResultCategoryLists[category].count].ranks[0] = workingSavePayload.progress.flgBoss[bonus];
                    break;
                case 2: bonus = 4;
                    emblemResultCategoryLists[category].entries[emblemResultCategoryLists[category].count].ranks[0] = workingSavePayload.progress.flgBoss[bonus];
                    break;
                case 3: bonus = 2;
                    emblemResultCategoryLists[category].entries[emblemResultCategoryLists[category].count].ranks[0] = workingSavePayload.progress.flgBoss[bonus];
                    break;
                case 4: bonus = 1;
                    emblemResultCategoryLists[category].entries[emblemResultCategoryLists[category].count].ranks[0] = workingSavePayload.progress.flgBoss[bonus];
                    break;
                case 5: bonus = 5;
                    emblemResultCategoryLists[category].entries[emblemResultCategoryLists[category].count].ranks[0] = workingSavePayload.progress.flgBoss[bonus];
                    break;
                case 6: bonus = 3;
                    emblemResultCategoryLists[category].entries[emblemResultCategoryLists[category].count].ranks[0] = workingSavePayload.progress.flgBoss[bonus];
                    break;
                case 7: bonus = 6;
                    emblemResultCategoryLists[category].entries[emblemResultCategoryLists[category].count].ranks[0] = workingSavePayload.progress.flgBoss[bonus];
                    break;
                case 8: bonus = 7;
                    emblemResultCategoryLists[category].entries[emblemResultCategoryLists[category].count].ranks[0] = workingSavePayload.progress.flgBoss[bonus];
                    break;
                case 9: bonus = 8;
                    emblemResultCategoryLists[category].entries[emblemResultCategoryLists[category].count].ranks[0] = workingSavePayload.progress.flgBoss[bonus];
                    break;
                case 14: bonus = 12;
                    emblemResultCategoryLists[category].entries[emblemResultCategoryLists[category].count].ranks[0] = workingSavePayload.progress.flgBoss[bonus];
                    break;
                case 10:
                    for (bonus = 0; bonus < emblemResultCategoryLists[category].entries[emblemResultCategoryLists[category].count].missionCount; ++bonus) emblemResultCategoryLists[category].entries[emblemResultCategoryLists[category].count].ranks[bonus] = workingSavePayload.progress.flgChao[bonus];
                    if (!workingSavePayload.progress.raceAvailable) {
                        emblemResultStageLabelBank.labels[0][category][emblemResultCategoryLists[category].count][0] = 0xAB;
                        emblemResultStageLabelBank.labels[0][category][emblemResultCategoryLists[category].count][1] = 0xAB;
                        emblemResultStageLabelBank.labels[1][category][emblemResultCategoryLists[category].count][0] = 0xAB;
                        emblemResultStageLabelBank.labels[1][category][emblemResultCategoryLists[category].count][1] = 0xAB;
                    }
                    break;
                case 11:
                    for (bonus = 0; bonus < emblemResultCategoryLists[category].entries[emblemResultCategoryLists[category].count].missionCount; ++bonus) emblemResultCategoryLists[category].entries[emblemResultCategoryLists[category].count].ranks[bonus] = (workingSavePayload.progress.flgChao + 13)[bonus];
                    if (!workingSavePayload.progress.karateAvailable) {
                        emblemResultStageLabelBank.labels[0][category][emblemResultCategoryLists[category].count][0] = 0xAB;
                        emblemResultStageLabelBank.labels[0][category][emblemResultCategoryLists[category].count][1] = 0xAB;
                        emblemResultStageLabelBank.labels[1][category][emblemResultCategoryLists[category].count][0] = 0xAB;
                        emblemResultStageLabelBank.labels[1][category][emblemResultCategoryLists[category].count][1] = 0xAB;
                    }
                    break;
                case 12:
                    for (bonus = 0; bonus < 3; ++bonus) emblemResultCategoryLists[category].entries[emblemResultCategoryLists[category].count].ranks[bonus] = workingSavePayload.records.kart[bonus].win;
                    if (!workingSavePayload.records.bigCart[0].ranks[0] && !workingSavePayload.records.bigCart[1].ranks[0]) {
                        emblemResultStageLabelBank.labels[0][category][emblemResultCategoryLists[category].count][0] = 0xAB;
                        emblemResultStageLabelBank.labels[0][category][emblemResultCategoryLists[category].count][1] = 0xAB;
                        emblemResultStageLabelBank.labels[1][category][emblemResultCategoryLists[category].count][0] = 0xAB;
                        emblemResultStageLabelBank.labels[1][category][emblemResultCategoryLists[category].count][1] = 0xAB;
                    }
                    break;
                case 13:
                    emblemResultCategoryLists[category].entries[emblemResultCategoryLists[category].count].ranks[0] = workingSavePayload.progress.flgBoss[9];
                    emblemResultCategoryLists[category].entries[emblemResultCategoryLists[category].count].ranks[1] = workingSavePayload.progress.flgBoss[10];
                    emblemResultCategoryLists[category].entries[emblemResultCategoryLists[category].count].ranks[2] = workingSavePayload.progress.flgBoss[11];
                    if (!(workingSavePayload.progress.flgBoss[6] | workingSavePayload.progress.flgBoss[7])) {
                        emblemResultStageLabelBank.labels[0][category][emblemResultCategoryLists[category].count][0] = 0xAB;
                        emblemResultStageLabelBank.labels[0][category][emblemResultCategoryLists[category].count][1] = 0xAB;
                        emblemResultStageLabelBank.labels[1][category][emblemResultCategoryLists[category].count][0] = 0xAB;
                        emblemResultStageLabelBank.labels[1][category][emblemResultCategoryLists[category].count][1] = 0xAB;
                    }
                    break;
                }
                ++emblemResultCategoryLists[category].count;
            }
        }
    }
}

int EmblemResultFindUnsetFlag(const s8 *flags, int count)
{
    int i;
    for (i = 0; i < count; i++) if (flags[i] == 0) return i;
    return -1;
}

int EmblemResultFindMissionBelowTopRank(int character, const int *stages, int *selectedStage, int *selectedMission)
{
    int i;
    int mission;
    int kart;
    for (mission = 0; mission < 5; mission++) {
        i = 0;
        do {
            if (stages[i] == 70) {
                if (character == 5) kart = 1;
                else kart = 0;
                if (workingSavePayload.records.bigCart[kart].playCount[0] != 0 && workingSavePayload.records.bigCart[kart].ranks[mission] != 5) {
                    *selectedStage = stages[i];
                    *selectedMission = mission;
                    return 1;
                }
            }
            else {
                if (workingSavePayload.records.stages[stages[i]].playCount[0] != 0 && workingSavePayload.records.stages[stages[i]].ranks[mission] != 5) {
                    *selectedStage = stages[i];
                    *selectedMission = mission;
                    return 1;
                }
            }
            i++;
        }
        while (stages[i] >= 0);
    }
    return 0;
}

#include <include/menu/advertise/menu_input.h>
#include "samt/core.h"
#include "sa2b_types.h"
#include "samt/ninja/njdraw.h"
#include "samt/ninja/njchunk.h"
#include "samt/ninja/njmotion.h"
#include <stddef.h>

extern int emblemChallengeSonicStageList[7];
extern int emblemChallengeKnucklesStageList[6];
extern int emblemChallengeTailsWalkerStageList[6];
extern int emblemChallengeShadowStageList[5];
extern int emblemChallengeRougeStageList[6];
extern int emblemChallengeEggmanWalkerStageList[6];

int emblemChallengeSonicStageList[7] = {
ASSET_emblemChallengeSonicStageList
};

int emblemChallengeKnucklesStageList[6] = {
ASSET_emblemChallengeKnucklesStageList
};

int emblemChallengeTailsWalkerStageList[6] = {
ASSET_emblemChallengeTailsWalkerStageList
};

int emblemChallengeShadowStageList[5] = {
ASSET_emblemChallengeShadowStageList
};

int emblemChallengeRougeStageList[6] = {
ASSET_emblemChallengeRougeStageList
};

int emblemChallengeEggmanWalkerStageList[6] = {
ASSET_emblemChallengeEggmanWalkerStageList
};

#include <include/menu/advertise/menu_input.h>

int EmblemResultLaunchChallenge(void) {
    register int i;
    register Challenge *entries;
    int kart;
    int stage;
    int mission;
    entries = emblemResultCategoryLists[emblemResultChallengePanel.category].entries;
    stage = entries[emblemResultChallengePanel.selected].stage;
    switch (entries[emblemResultChallengePanel.selected].mode) {
    case 0:
        if (stage == 70) {
            if (entries[emblemResultChallengePanel.selected].character == 5) kart = 1;
            else kart = 0;
            if ((mission = EmblemResultFindUnsetFlag(workingSavePayload.records.bigCart[kart].ranks, 5)) >= 0) {
                AD_GAME_BYTE20 = 0;
                sa2GameState.TWO_PLAYER = 0;
                sa2GameState.demoMode = 0;
                AD_GAME_BYTE23 = (s8)mission;
                sa2GameState.menuNextState = 4;
                UpdateStageNumber(70);
                SetStagePlayerCharacter(0, entries[emblemResultChallengePanel.selected].character);
                return 0;
            }
        }
        else if ((mission = EmblemResultFindUnsetFlag(workingSavePayload.records.stages[stage].ranks, 5)) >= 0) {
            AD_GAME_BYTE20 = 0;
            sa2GameState.TWO_PLAYER = 0;
            sa2GameState.demoMode = 0;
            AD_GAME_BYTE23 = (s8)mission;
            sa2GameState.menuNextState = 4;
            if (stage == 34) {
                UpdateStageNumber(36);
                SetStagePlayerCharacter(0, 6);
            }
            else {
                UpdateStageNumber(stage);
                SetStagePlayerCharacter(0, entries[emblemResultChallengePanel.selected].character);
            }
            return 0;
        }
        break;
    case 1: if (EmblemResultFindMissionBelowTopRank(0, emblemChallengeSonicStageList, &stage, &mission)) {
            AD_GAME_BYTE20 = 0;
            sa2GameState.TWO_PLAYER = 0;
            sa2GameState.demoMode = 0;
            AD_GAME_BYTE23 = (s8)mission;
            sa2GameState.menuNextState = 4;
            UpdateStageNumber(stage);
            SetStagePlayerCharacter(0, entries[emblemResultChallengePanel.selected].character);
            return 0;
        }
        break;
    case 2: if (EmblemResultFindMissionBelowTopRank(4, emblemChallengeKnucklesStageList, &stage, &mission)) {
            AD_GAME_BYTE20 = 0;
            sa2GameState.TWO_PLAYER = 0;
            sa2GameState.demoMode = 0;
            AD_GAME_BYTE23 = (s8)mission;
            sa2GameState.menuNextState = 4;
            UpdateStageNumber(stage);
            SetStagePlayerCharacter(0, entries[emblemResultChallengePanel.selected].character);
            return 0;
        }
        break;
    case 3: if (EmblemResultFindMissionBelowTopRank(6, emblemChallengeTailsWalkerStageList, &stage, &mission)) {
            AD_GAME_BYTE20 = 0;
            sa2GameState.TWO_PLAYER = 0;
            sa2GameState.demoMode = 0;
            AD_GAME_BYTE23 = (s8)mission;
            sa2GameState.menuNextState = 4;
            UpdateStageNumber(stage);
            SetStagePlayerCharacter(0, entries[emblemResultChallengePanel.selected].character);
            return 0;
        }
        break;
    case 4: if (EmblemResultFindMissionBelowTopRank(1, emblemChallengeShadowStageList, &stage, &mission)) {
            AD_GAME_BYTE20 = 0;
            sa2GameState.TWO_PLAYER = 0;
            sa2GameState.demoMode = 0;
            AD_GAME_BYTE23 = (s8)mission;
            sa2GameState.menuNextState = 4;
            UpdateStageNumber(stage);
            SetStagePlayerCharacter(0, entries[emblemResultChallengePanel.selected].character);
            return 0;
        }
        break;
    case 5: if (EmblemResultFindMissionBelowTopRank(5, emblemChallengeRougeStageList, &stage, &mission)) {
            AD_GAME_BYTE20 = 0;
            sa2GameState.TWO_PLAYER = 0;
            sa2GameState.demoMode = 0;
            AD_GAME_BYTE23 = (s8)mission;
            sa2GameState.menuNextState = 4;
            UpdateStageNumber(stage);
            SetStagePlayerCharacter(0, entries[emblemResultChallengePanel.selected].character);
            return 0;
        }
        break;
    case 6: if (EmblemResultFindMissionBelowTopRank(7, emblemChallengeEggmanWalkerStageList, &stage, &mission)) {
            AD_GAME_BYTE20 = 0;
            sa2GameState.TWO_PLAYER = 0;
            sa2GameState.demoMode = 0;
            AD_GAME_BYTE23 = (s8)mission;
            sa2GameState.menuNextState = 4;
            UpdateStageNumber(stage);
            SetStagePlayerCharacter(0, entries[emblemResultChallengePanel.selected].character);
            return 0;
        }
        break;
    case 7: if (!workingSavePayload.progress.flgBoss[6 + 0]) return 1;
    /* Fall through to the remaining unlocks. */
    case 8: if (!workingSavePayload.progress.flgBoss[6 + 1]) return 1;
    /* Fall through. */
    case 9: if (!workingSavePayload.progress.flgBoss[6 + 2]) return 1;
        break;
    case 14: for (i = 0; i < 5; i++) if (workingSavePayload.records.stages[34].ranks[i] != 5) {
                AD_GAME_BYTE20 = 0;
                sa2GameState.TWO_PLAYER = 0;
                sa2GameState.demoMode = 0;
                AD_GAME_BYTE23 = (s8)i;
                sa2GameState.menuNextState = 4;
                UpdateStageNumber(36);
                SetStagePlayerCharacter(0, 6);
                return 0;
            }
        break;
    case 10: if (workingSavePayload.progress.raceAvailable && (!workingSavePayload.progress.flgChao[0] || !workingSavePayload.progress.flgChao[1] || !workingSavePayload.progress.flgChao[2] || !workingSavePayload.progress.flgChao[3] || !workingSavePayload.progress.flgChao[4]) && MemoryCardHasChaoSave(currentSaveCardRequest.channel)) return 2;
        break;
    case 11: if (workingSavePayload.progress.karateAvailable && (!workingSavePayload.progress.flgChao[13 + 0] || !workingSavePayload.progress.flgChao[13 + 1] || !workingSavePayload.progress.flgChao[13 + 2] || !workingSavePayload.progress.flgChao[13 + 3]) && MemoryCardHasChaoSave(currentSaveCardRequest.channel)) return 3;
        break;
    case 12: if ((workingSavePayload.records.bigCart[0].playCount[0] || workingSavePayload.records.bigCart[1].playCount[0]) && (!workingSavePayload.records.kart[0].win || !workingSavePayload.records.kart[1].win)) return 4;
        break;
    case 13: if ((workingSavePayload.progress.flgBoss[6 + 0] | workingSavePayload.progress.flgBoss[6 + 1]) && ((workingSavePayload.progress.flgBoss[9 + 2] == (s8)0) | ((workingSavePayload.progress.flgBoss[9 + 0] == (s8)0) | (workingSavePayload.progress.flgBoss[9 + 1] == (s8)0)))) return 5;
        break;
    }
    return 6;
}

void EmblemResultSelectHelpMessage(void)
{
    StageEntry *entries;
    entries = emblemResultCategoryLists[emblemResultChallengePanel.category].entries;
    if (entries[emblemResultChallengePanel.selected].stage == 34) {
        emblemResultChallengePanel.message = 644;
    }
    else {
        switch (entries[emblemResultChallengePanel.selected].mode) {
        case 1: emblemResultChallengePanel.message = 637;
            break;
        case 3: emblemResultChallengePanel.message = 638;
            break;
        case 2: emblemResultChallengePanel.message = 639;
            break;
        case 4: emblemResultChallengePanel.message = 640;
            break;
        case 6: emblemResultChallengePanel.message = 641;
            break;
        case 5: emblemResultChallengePanel.message = 642;
            break;
        case 14: emblemResultChallengePanel.message = 648;
            break;
        case 7: case 8: case 9: emblemResultChallengePanel.message = 643;
            break;
        case 10:
            (workingSavePayload.progress.raceAvailable == 0) ? (emblemResultChallengePanel.message = -1) : (emblemResultChallengePanel.message = 645);
            break;
        case 11:
            (workingSavePayload.progress.karateAvailable) ? (emblemResultChallengePanel.message = 650) : (emblemResultChallengePanel.message = -1);
            break;
        case 12:
            (workingSavePayload.records.bigCart[0].ranks[0] == 0 && workingSavePayload.records.bigCart[1].ranks[0] == 0) ? (emblemResultChallengePanel.message = -1) : (emblemResultChallengePanel.message = 646);
            break;
        case 13:
            ((workingSavePayload.progress.flgBoss[6] | workingSavePayload.progress.flgBoss[7]) == 0) ? (emblemResultChallengePanel.message = -1) : (emblemResultChallengePanel.message = 647);
            break;
        default:
            switch (entries[emblemResultChallengePanel.selected].character) {
            case 0: emblemResultChallengePanel.message = 631;
                break;
            case 6: emblemResultChallengePanel.message = 632;
                break;
            case 4: emblemResultChallengePanel.message = 633;
                break;
            case 1: emblemResultChallengePanel.message = 634;
                break;
            case 7: emblemResultChallengePanel.message = 635;
                break;
            case 5: emblemResultChallengePanel.message = 636;
                break;
            default: emblemResultChallengePanel.message = -1;
                break;
            }
            break;
        }
    }
}
