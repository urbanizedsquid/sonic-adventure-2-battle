#include "assets/ChaoStgLobby00K/module_startup.inc"

extern char TitleSequenceTitleModuleHeader[];

const char alLobby00KPrologMessage[] = {
    ASSET_alLobby00KPrologMessage
};

extern void OSReport(const char *, ...);

void _prolog(void);

const char alLobby00KEpilogMessage[] = {
    ASSET_alLobby00KEpilogMessage
};

void _epilog(void);

/* The Chao RELs supply their own diagnostic strings. */
void _prolog(void)
{
    OSReport(alLobby00KPrologMessage);
}

void _epilog(void)
{
    OSReport(alLobby00KEpilogMessage);
}
