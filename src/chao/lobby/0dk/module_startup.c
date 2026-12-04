#include "assets/ChaoStgLobby0DK/module_startup.inc"

extern char TitleSequenceTitleModuleHeader[];

const char alLobby0DKPrologMessage[] = {
    ASSET_alLobby0DKPrologMessage
};

extern void OSReport(const char *, ...);

void _prolog(void);

const char alLobby0DKEpilogMessage[] = {
    ASSET_alLobby0DKEpilogMessage
};

void _epilog(void);

/* The Chao RELs supply their own diagnostic strings. */
void _prolog(void)
{
    OSReport(alLobby0DKPrologMessage);
}

void _epilog(void)
{
    OSReport(alLobby0DKEpilogMessage);
}
