#ifndef CHAO_STG_RACE_ENTRANT_STORAGE_H
#define CHAO_STG_RACE_ENTRANT_STORAGE_H

#include <samt/core.h>
#include <samt/sonic/task.h>
#include <stddef.h>

typedef struct RaceRank {
    int rank;
    int finished;
    int display_rank;
    int rankUpdateTimer;
    task *chao;
} RaceRank;

typedef struct RaceTaskEntry {
    task *owner;
    task *child;
    s32 used;
} RaceTaskEntry;

size_assert(RaceRank, 0x14);
size_assert(RaceTaskEntry, 0xC);

static_assert(offsetof(RaceRank, chao) == 0x10);
static_assert(offsetof(RaceTaskEntry, used) == 8);

extern RaceRank ChaoRaceEntrants[8];
extern RaceTaskEntry ChaostgraceAlRaceLifecycleRaceTaskEntryValues[8];

extern int al_race_lifecycle_word_state_01;
extern int al_race_lifecycle_word_state_02;
extern int al_race_lifecycle_word_state_03;
extern int ChaoRaceFinishedCount;
extern int ChaostgraceAlRaceLifecycleSignedWordStorage_01;
extern int ChaostgraceAlRaceLifecycleSignedWordStorage_02;
extern int ChaoRaceKarimonoQuestionIndex;
extern int ChaostgraceAlRaceLifecycleSignedWordValues_02[8];

#endif
