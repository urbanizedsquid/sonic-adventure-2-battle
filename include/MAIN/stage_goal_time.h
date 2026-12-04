#ifndef MAIN_STAGE_GOAL_TIME_H
#define MAIN_STAGE_GOAL_TIME_H

#include <types.h>

typedef struct StageRankTime {
    s8 minutes;
    s8 seconds;
} StageRankTime;

typedef struct StageCharacterTimeRank {
    s8 stage;
    StageRankTime time;
} StageCharacterTimeRank;

size_assert(StageRankTime, 2);
size_assert(StageCharacterTimeRank, 3);

typedef struct StageCharacterRankTable {
    StageCharacterTimeRank characterTimeRanks[30];
    u16 characterTimeTerminator;
} StageCharacterRankTable;
size_assert(StageCharacterRankTable, 0x5c);
extern struct StageCharacterRankTable stage_character_rank_table;
extern StageRankTime stage_rank_time_table[];

#endif
