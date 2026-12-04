#include "assets/ChaoMotionsD/al_motion_bank.inc"



extern char TitleSequenceTitleModuleHeader[];

extern const char ChaoMotionsPrologMessage[];

extern void OSReport(const char *, ...);

void _prolog(void);

extern const char ChaoMotionsEpilogMessage[];

void _epilog(void);

const char ChaoMotionsPrologMessage[] = {
ASSET_ChaoMotionsPrologMessage
};

const char ChaoMotionsEpilogMessage[] = {
ASSET_ChaoMotionsEpilogMessage
};

/* The Chao RELs supply their own diagnostic strings. */
void _prolog(void)
{
    OSReport(ChaoMotionsPrologMessage);
}

void _epilog(void)
{
    OSReport(ChaoMotionsEpilogMessage);
}




#include "src/chao/al_motion_bank_data/assets/garden_motion_channels.inc"

#include "src/chao/motion/assets/al_motion_bank_resources.inc"
