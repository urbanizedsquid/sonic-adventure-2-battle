#include "assets/ChaoStgLobbyH0K/module_startup.inc"

extern char TitleSequenceTitleModuleHeader[];

const char alLobbyH0KPrologMessage[] = {
    ASSET_alLobbyH0KPrologMessage
};

extern void OSReport(const char *, ...);

void _prolog(void);

const char alLobbyH0KEpilogMessage[] = {
    ASSET_alLobbyH0KEpilogMessage
};

void _epilog(void);

/* The Chao RELs supply their own diagnostic strings. */
void _prolog(void)
{
    OSReport(alLobbyH0KPrologMessage);
}

void _epilog(void)
{
    OSReport(alLobbyH0KEpilogMessage);
}
