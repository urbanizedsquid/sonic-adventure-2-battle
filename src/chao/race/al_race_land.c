#include "assets/ChaoStgRaceNeut/al_race_land.inc"

#include "Dolphin/os.h"

const char ChaoStgRaceNeutPrologMessage[] = {
ASSET_ChaoStgRaceNeutPrologMessage
};
const char ChaoStgRaceNeutEpilogMessage[] = {
ASSET_ChaoStgRaceNeutEpilogMessage
};


/* The Chao RELs supply their own diagnostic strings. */
void _prolog(void)
{
    OSReport(ChaoStgRaceNeutPrologMessage);
}

void _epilog(void)
{
    OSReport(ChaoStgRaceNeutEpilogMessage);
}


#include "src/chao/race/assets/neut_land.inc"
