#include "assets/ChaoStgLobby000/module_startup.inc"

extern char TitleSequenceTitleModuleHeader[];

const char alLobby000PrologMessage[] = {
    ASSET_alLobby000PrologMessage
};

extern void OSReport(const char *, ...);

void _prolog(void);

const char alLobby000EpilogMessage[] = {
    ASSET_alLobby000EpilogMessage
};

void _epilog(void);

/* The Chao RELs supply their own diagnostic strings. */
void _prolog(void)
{
    OSReport(alLobby000PrologMessage);
}

void _epilog(void)
{
    OSReport(alLobby000EpilogMessage);
}
