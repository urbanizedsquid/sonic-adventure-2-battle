#include "assets/ChaoStgLobbyHDK/module_startup.inc"

extern char TitleSequenceTitleModuleHeader[];

const char alLobbyHDKPrologMessage[] = {
    ASSET_alLobbyHDKPrologMessage
};

extern void OSReport(const char *, ...);

void _prolog(void);

const char alLobbyHDKEpilogMessage[] = {
    ASSET_alLobbyHDKEpilogMessage
};

void _epilog(void);

/* The Chao RELs supply their own diagnostic strings. */
void _prolog(void)
{
    OSReport(alLobbyHDKPrologMessage);
}

void _epilog(void)
{
    OSReport(alLobbyHDKEpilogMessage);
}
