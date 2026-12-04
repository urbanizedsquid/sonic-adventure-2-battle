#include "assets/ChaoStgRaceHero/al_race_land.inc"



extern char TitleSequenceTitleModuleHeader[];

extern const char ChaoStgRaceHeroPrologMessage[];

extern void OSReport(const char *, ...);

void _prolog(void);

extern const char ChaoStgRaceHeroEpilogMessage[];

void _epilog(void);


/* The Chao RELs supply their own diagnostic strings. */
void _prolog(void)
{
    OSReport(ChaoStgRaceHeroPrologMessage);
}

void _epilog(void)
{
    OSReport(ChaoStgRaceHeroEpilogMessage);
}


#include "src/chao/race/assets/hero_land.inc"
