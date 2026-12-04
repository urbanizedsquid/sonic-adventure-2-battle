#include "assets/ChaoStgRaceDark/al_race_land.inc"
#include "assets/ChaoStgRaceDark/race_scene_resources.inc"



extern char TitleSequenceTitleModuleHeader[];

extern const char ChaoStgRaceDarkPrologMessage[];

extern void OSReport(const char *, ...);

void _prolog(void);

extern const char ChaoStgRaceDarkEpilogMessage[];

void _epilog(void);


/* The Chao RELs supply their own diagnostic strings. */
void _prolog(void)
{
    OSReport(ChaoStgRaceDarkPrologMessage);
}

void _epilog(void)
{
    OSReport(ChaoStgRaceDarkEpilogMessage);
}


#include "src/chao/race/assets/dark_land.inc"
