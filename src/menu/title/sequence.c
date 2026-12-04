/** Startup moves between publisher screens, the title, demos and menu entry. */
#include "assets/titleD/sequence.inc"

#include <menu/title_sequence_private.h>
#include <samt/sonic/file_ctl.h>

NJS_TEXLIST *nswAdxLogoTextures;
NJS_TEXLIST *nswComingSoonTextures;
NJS_TEXLIST *nswSelectTextures;
NJS_TEXLIST *nswTitleTextures;
int titleSequenceStep;
int titleSequenceResult;
s8 titleSequenceFrameCycle;
extern void OpenTitleSegaLogo(void);
extern void CloseTitleSegaLogo(void);
extern void OpenTitleSonicTeamLogo(void);
extern void CloseTitleSonicTeamLogo(void);
extern void OpenTitleAdxSofdecLogo(void);
extern void CloseTitleAdxSofdecLogo(void);
extern void OpenTaikenAlert(void);
extern void CloseTaikenAlert(void);
extern void OpenTaikenComingSoon(void);
extern void CloseTaikenComingSoon(void);
extern void OpenTitleAnniversaryLogo(void);
extern void CloseTitleAnniversaryLogo(void);
extern void OpenTitleScreen(void);
extern void CloseTitleScreen(void);
extern void OpenWhfTitleScreen(void);
extern void CloseWhfTitleScreen(void);
extern void OpenNswTitleScreen(void);
extern void CloseNswTitleScreen(void);
extern void OpenNswComingSoon(void);
extern void CloseNswComingSoon(void);
extern void OpenNswAdxLogo(void);
extern void CloseNswAdxLogo(void);
extern void UpdatePadRead(void);
extern int IsGameResetRequested(int);
extern void DrawTaskFrame(void);
extern void RunTaskLevels0To5(void);
extern void UpdatePeripheralInput(void);

void ConfigureRetraceWait(s32 interval, s32 mode);
void clearBtp(void);
void SoundLoadStagePlayerBanks(void);
void item_stock_clear_all(void);
void InitializeTitleSequence(void);
void FinishTitleSequence(void);
s32 RunTitleSequence(void);

typedef union {
    struct {
        char name[8];
        s32 type;
        SUBPRG_CTRL callbacks;
    } control;
    SUBPRG_HEADER header;
} TitleModuleHeader;

size_assert(TitleModuleHeader, sizeof(SUBPRG_HEADER));
static_assert(offsetof(TitleModuleHeader, control.callbacks) == offsetof(SUBPRG_HEADER, ctrl));

TitleModuleHeader TitleSequenceTitleModuleHeader = { {"TITLE   ", 1, {InitializeTitleSequence, FinishTitleSequence, RunTitleSequence}}};

void _prolog(void)
{
    SetActiveSubprogram(&TitleSequenceTitleModuleHeader.header);
}

void _epilog(void) { }

/* Select the initial title sequence from the game and memory-card return state. */
void InitializeTitleSequence(void)
{
    titleSequenceResult = 0;
    ConfigureRetraceWait(1, 1);
    clearBtp();
    SoundLoadStagePlayerBanks();
    sa2GameState.multiplayerCameraControlBytes[0] = 0;
    sa2GameState.multiplayerCameraControlBytes[1] = 0;

    switch (sa2GameState.titleMode) {
    case 0:
        titleSequenceStep = 18;
        break;
    case 1:
        if (sa2GameState.cardState == 1) {
            titleSequenceStep = 9;
        } else if ((s8)sa2GameState.titleByte46 == 1) {
            titleSequenceStep = 18;
        } else if ((s8)sa2GameState.titleByte46 == 2) {
            titleSequenceStep = 12;
        } else if (!(sa2GameState.demoIndex & 1)) {
            titleSequenceStep = 0;
        } else {
            titleSequenceStep = 18;
        }
        sa2GameState.titleByte46 = 0;
        break;
    case 8:
        titleSequenceStep = 21;
        break;
    case 9:
        if ((s8)sa2GameState.titleByte46 == 1) {
            titleSequenceStep = 24;
        } else if ((s8)sa2GameState.titleByte46 == 2) {
            titleSequenceStep = 27;
        } else {
            titleSequenceStep = 0;
        }
        break;
    default:
        titleSequenceStep = 18;
        break;
    }
    item_stock_clear_all();
}

void FinishTitleSequence(void) { }
/** Advance the active title screen, draw its tasks and relay any reset request. */
s32 RunTitleSequence(void)
{
    switch (titleSequenceStep) {
    case 0:
        OpenTitleSegaLogo();
        titleSequenceStep++;
        titleSequenceFrameCycle = 0;
        break;
    case 1:
        UpdatePadRead();
        RunTaskLevels0To5();
        if (((s8)sa2GameState.mode) == 2) {
            titleSequenceFrameCycle++;
            if (titleSequenceFrameCycle == 2) {
                UpdatePeripheralInput();
                UpdatePadRead();
                RunTaskLevels0To5();
            }
            if (titleSequenceFrameCycle >= 5) titleSequenceFrameCycle = 0;
        }
        DrawTaskFrame();
        if (IsGameResetRequested(0)) {
            titleSequenceResult = -2;
            CloseTitleSegaLogo();
            break;
        }
        if (titleSequenceResult) {
            CloseTitleSegaLogo();
            titleSequenceStep++;
            titleSequenceResult = 0;
        }
        break;
    case 2:
        titleSequenceStep = 3;
        break;
    case 3:
        OpenTitleSonicTeamLogo();
        titleSequenceStep++;
        titleSequenceFrameCycle = 0;
        break;
    case 4:
        UpdatePadRead();
        RunTaskLevels0To5();
        if (((s8)sa2GameState.mode) == 2) {
            titleSequenceFrameCycle++;
            if (titleSequenceFrameCycle == 2) {
                UpdatePeripheralInput();
                UpdatePadRead();
                RunTaskLevels0To5();
            }
            if (titleSequenceFrameCycle >= 5) titleSequenceFrameCycle = 0;
        }
        DrawTaskFrame();
        if (IsGameResetRequested(0)) {
            titleSequenceResult = -2;
            titleSequenceStep++;
            CloseTitleSonicTeamLogo();
            break;
        }
        if (titleSequenceResult) {
            CloseTitleSonicTeamLogo();
            titleSequenceStep++;
            titleSequenceResult = 0;
        }
        break;
    case 5:
        if (sa2GameState.cardState == 1) {
            titleSequenceStep = 6;
            sa2GameState.cardState = 0;
        } else {
            titleSequenceStep = 18;
        }
        break;
    case 6:
        OpenTitleAdxSofdecLogo();
        titleSequenceStep++;
        titleSequenceFrameCycle = 0;
        break;
    case 7:
        UpdatePadRead();
        RunTaskLevels0To5();
        if (((s8)sa2GameState.mode) == 2) {
            titleSequenceFrameCycle++;
            if (titleSequenceFrameCycle == 2) {
                UpdatePeripheralInput();
                UpdatePadRead();
                RunTaskLevels0To5();
            }
            if (titleSequenceFrameCycle >= 5) titleSequenceFrameCycle = 0;
        }
        DrawTaskFrame();
        if (IsGameResetRequested(0)) {
            titleSequenceResult = -2;
            CloseTitleAdxSofdecLogo();
            break;
        }
        if (titleSequenceResult) {
            CloseTitleAdxSofdecLogo();
            titleSequenceStep++;
            titleSequenceResult = 0;
        }
        break;
    case 8:
        titleSequenceStep = 18;
        break;
    case 9:
        OpenTaikenAlert();
        titleSequenceStep++;
        titleSequenceFrameCycle = 0;
        break;
    case 10:
        UpdatePadRead();
        RunTaskLevels0To5();
        if (((s8)sa2GameState.mode) == 2) {
            titleSequenceFrameCycle++;
            if (titleSequenceFrameCycle == 2) {
                UpdatePeripheralInput();
                UpdatePadRead();
                RunTaskLevels0To5();
            }
            if (titleSequenceFrameCycle >= 5) titleSequenceFrameCycle = 0;
        }
        DrawTaskFrame();
        if (IsGameResetRequested(0)) {
            titleSequenceResult = -2;
            CloseTaikenAlert();
            break;
        }
        if (titleSequenceResult) {
            CloseTaikenAlert();
            titleSequenceStep++;
            titleSequenceResult = 0;
        }
        break;
    case 11:
        titleSequenceStep = 0;
        break;
    case 12:
        OpenTaikenComingSoon();
        titleSequenceStep++;
        titleSequenceFrameCycle = 0;
        break;
    case 13:
        UpdatePadRead();
        RunTaskLevels0To5();
        if (((s8)sa2GameState.mode) == 2) {
            titleSequenceFrameCycle++;
            if (titleSequenceFrameCycle == 2) {
                UpdatePeripheralInput();
                UpdatePadRead();
                RunTaskLevels0To5();
            }
            if (titleSequenceFrameCycle >= 5) titleSequenceFrameCycle = 0;
        }
        DrawTaskFrame();
        if (IsGameResetRequested(0)) {
            CloseTaikenComingSoon();
            titleSequenceResult = 0;
            titleSequenceStep = 18;
            break;
        }
        if (titleSequenceResult) {
            CloseTaikenComingSoon();
            titleSequenceStep++;
            titleSequenceResult = 0;
        }
        break;
    case 14:
        titleSequenceStep = 15;
        break;
    case 15:
        OpenTitleAnniversaryLogo();
        titleSequenceStep++;
        titleSequenceFrameCycle = 0;
        break;
    case 16:
        UpdatePadRead();
        RunTaskLevels0To5();
        if (((s8)sa2GameState.mode) == 2) {
            titleSequenceFrameCycle++;
            if (titleSequenceFrameCycle == 2) {
                UpdatePeripheralInput();
                UpdatePadRead();
                RunTaskLevels0To5();
            }
            if (titleSequenceFrameCycle >= 5) titleSequenceFrameCycle = 0;
        }
        DrawTaskFrame();
        if (IsGameResetRequested(0)) {
            CloseTitleAnniversaryLogo();
            titleSequenceResult = 0;
            titleSequenceStep = 18;
            break;
        }
        if (titleSequenceResult) {
            CloseTitleAnniversaryLogo();
            titleSequenceStep++;
            titleSequenceResult = 0;
        }
        break;
    case 17:
        titleSequenceStep = 0;
        break;
    case 18:
        OpenTitleScreen();
        titleSequenceStep++;
        titleSequenceFrameCycle = 0;
        break;
    case 19:
        UpdatePadRead();
        RunTaskLevels0To5();
        if (((s8)sa2GameState.mode) == 2) {
            titleSequenceFrameCycle++;
            if (titleSequenceFrameCycle == 2) {
                UpdatePeripheralInput();
                UpdatePadRead();
                RunTaskLevels0To5();
            }
            if (titleSequenceFrameCycle >= 5) titleSequenceFrameCycle = 0;
        }
        DrawTaskFrame();
        if (IsGameResetRequested(0)) {
            titleSequenceResult = -2;
        }
        if (titleSequenceResult) {
            CloseTitleScreen();
            titleSequenceStep++;
        }
        break;
    case 21:
        OpenWhfTitleScreen();
        titleSequenceStep++;
        titleSequenceFrameCycle = 0;
        break;
    case 22:
        UpdatePadRead();
        RunTaskLevels0To5();
        if (((s8)sa2GameState.mode) == 2) {
            titleSequenceFrameCycle++;
            if (titleSequenceFrameCycle == 2) {
                UpdatePeripheralInput();
                UpdatePadRead();
                RunTaskLevels0To5();
            }
            if (titleSequenceFrameCycle >= 5) titleSequenceFrameCycle = 0;
        }
        DrawTaskFrame();
        if (IsGameResetRequested(0)) {
            titleSequenceResult = -2;
            CloseWhfTitleScreen();
        }
        if (titleSequenceResult) {
            CloseWhfTitleScreen();
            titleSequenceStep++;
        }
        break;
    case 24:
        OpenNswTitleScreen();
        titleSequenceStep++;
        titleSequenceFrameCycle = 0;
        break;
    case 25:
        UpdatePadRead();
        RunTaskLevels0To5();
        if (((s8)sa2GameState.mode) == 2) {
            titleSequenceFrameCycle++;
            if (titleSequenceFrameCycle == 2) {
                UpdatePeripheralInput();
                UpdatePadRead();
                RunTaskLevels0To5();
            }
            if (titleSequenceFrameCycle >= 5) titleSequenceFrameCycle = 0;
        }
        DrawTaskFrame();
        if (IsGameResetRequested(0)) {
            titleSequenceResult = -2;
        }
        if (titleSequenceResult) {
            CloseNswTitleScreen();
            titleSequenceStep++;
        }
        break;
    case 27:
        OpenNswComingSoon();
        titleSequenceStep++;
        titleSequenceFrameCycle = 0;
        break;
    case 28:
        UpdatePadRead();
        RunTaskLevels0To5();
        if (((s8)sa2GameState.mode) == 2) {
            titleSequenceFrameCycle++;
            if (titleSequenceFrameCycle == 2) {
                UpdatePeripheralInput();
                UpdatePadRead();
                RunTaskLevels0To5();
            }
            if (titleSequenceFrameCycle >= 5) titleSequenceFrameCycle = 0;
        }
        DrawTaskFrame();
        if (IsGameResetRequested(0)) {
            CloseNswComingSoon();
            titleSequenceResult = 0;
            titleSequenceStep = 24;
            break;
        }
        if (titleSequenceResult) {
            CloseNswComingSoon();
            titleSequenceStep++;
            titleSequenceResult = 0;
        }
        break;
    case 29:
        titleSequenceStep = 24;
        break;
    case 30:
        OpenNswAdxLogo();
        titleSequenceStep++;
        titleSequenceFrameCycle = 0;
        break;
    case 31:
        UpdatePadRead();
        RunTaskLevels0To5();
        if (((s8)sa2GameState.mode) == 2) {
            titleSequenceFrameCycle++;
            if (titleSequenceFrameCycle == 2) {
                UpdatePeripheralInput();
                UpdatePadRead();
                RunTaskLevels0To5();
            }
            if (titleSequenceFrameCycle >= 5) titleSequenceFrameCycle = 0;
        }
        DrawTaskFrame();
        if (IsGameResetRequested(0)) {
            CloseNswAdxLogo();
            titleSequenceResult = 0;
            titleSequenceStep = 24;
            break;
        }
        if (titleSequenceResult) {
            CloseNswAdxLogo();
            titleSequenceStep++;
            titleSequenceResult = 0;
        }
        break;
    case 32:
        titleSequenceStep = 24;
        break;
    }
    return titleSequenceResult;
}


extern NJS_TEXLIST TitleLogoTextures;
extern NJS_TEXLIST TitleAdxSofdecLogoTextures;
extern NJS_TEXLIST TitleTaikenAlertTextures;
char titleLogoArchive[] = {
ASSET_titleLogoArchive
};
char titleEnglishLogoArchive[] = {
ASSET_titleEnglishLogoArchive
};
char TitleDisplaysegalogoTaskName[] = {
ASSET_TitleDisplaysegalogoTaskName
};
TitleQuad SegaLogoTitleQuads[8] = TITLE_LOGO_TILES(TITLE_LOGO_QUAD);
char TitleDisplaysonicteamlogoTaskName[] = {
ASSET_TitleDisplaysonicteamlogoTaskName
};
TitleQuad SonicTeamTitleQuads[8] = TITLE_LOGO_TILES(TITLE_LOGO_QUAD);
char titleAdxSofdecArchive[] = {
ASSET_titleAdxSofdecArchive
};
char TitleDisplayadxsofdeclogoTaskName[] = {
ASSET_TitleDisplayadxsofdeclogoTaskName
};
TitleQuad AdxSofdecTitleQuads[8] = TITLE_LOGO_TILES(TITLE_LOGO_QUAD);
char taikenAlertArchive[] = {
ASSET_taikenAlertArchive
};
char taikenEnglishAlertArchive[] = {
ASSET_taikenEnglishAlertArchive
};
char TitleDisplaytaikenalertTaskName[] = {
ASSET_TitleDisplaytaikenalertTaskName
};
TitleQuad TaikenAlertTitleQuads[8] = TITLE_LOGO_TILES(TITLE_LOGO_QUAD);
char taikenComingSoonArchive[] = {
ASSET_taikenComingSoonArchive
};
char TitleDisplaytaikencomingsoonTaskName[] = {
ASSET_TitleDisplaytaikencomingsoonTaskName
};

void DisplaySegalogo(task *);
void DisplaySegalogo_Display(task *);
void DisplaySonicteamlogo(task *);
void DisplaySonicteamlogo_Display(task *);
void DisplayAdxSofdeclogo(task *);
void DisplayAdxSofdeclogo_Display(task *);
void DisplayTaikenAlert(task *);
void DisplayTaikenAlert_Display(task *);

/* Each startup screen runs its own copy of this fade, hold and release sequence. */
#define DEFINE_TITLE_SCREEN_UPDATE(name, holdFrames)                        \
void name(task *tp)                                                        \
{                                                                          \
    taskwk *work = tp->twp;                                                \
    switch (work->mode) {                                                  \
    case 0:                                                                \
        if (StepScreenFadeAlphaDown() == 1) {                                          \
            work->mode = 1;                                                \
            break;                                                         \
        }                                                                  \
        if ((playerPressedButtons[0] & 0x40E) != 0) {                              \
            SetScreenFadeColor(0);                                                \
            work->mode = 1;                                                \
        }                                                                  \
        break;                                                             \
    case 1:                                                                \
        ++work->wtimer;                                                    \
        if (work->wtimer >= holdFrames) {                                  \
            work->mode = 2;                                                \
            ResetScreenFadeState();                                                 \
            DisablePadRead();                                                 \
        }                                                                  \
        break;                                                             \
    case 2:                                                                \
        if (StepStageFadeCoverageToOpaque() == 1) {                                          \
            work->mode = 3;                                                \
            titleSequenceResult = 1;                                               \
        }                                                                  \
        break;                                                             \
    }                                                                      \
}

void OpenTitleSegaLogo(void)
{
    task *tp;
    if ((s8)sa2GameState.regionRenderAndRumbleBytes[0] == 0) {
        LoadNamedTextureList(titleLogoArchive, &TitleLogoTextures);
    } else {
        LoadNamedTextureList(titleEnglishLogoArchive, &TitleLogoTextures);
    }
    tp = CreateElementalTask(2, 0, DisplaySegalogo, TitleDisplaysegalogoTaskName);
    if (tp) {
        tp->disp = DisplaySegalogo_Display;
    }
    SetScreenFadeBlack();
    EnablePadRead();
}

void CloseTitleSegaLogo(void)
{
    njReleaseTextureList(&TitleLogoTextures);
    DestroyAllTaskLevels();
}

DEFINE_TITLE_SCREEN_UPDATE(DisplaySegalogo, 120)

void DisplaySegalogo_Display(task *tp)
{
    taskwk *work = tp->twp;
    register int texture;
    register TitleQuad *quad = SegaLogoTitleQuads;
    int count;
    njSetTexture(&TitleLogoTextures);
    if ((s8)sa2GameState.regionRenderAndRumbleBytes[0] == 0) {
        texture = 10000000;
    } else {
        texture = 10000126;
    }
    for (count = 8; count > 0; --count) {
        gjDrawTexturedScreenVertices(quad->vertices, 4, texture, 0);
        ++quad;
        ++texture;
    }
}

void OpenTitleSonicTeamLogo(void)
{
    task *tp;
    LoadNamedTextureList(titleLogoArchive, &TitleLogoTextures);
    tp = CreateElementalTask(2, 0, DisplaySonicteamlogo, TitleDisplaysonicteamlogoTaskName);
    if (tp) {
        tp->disp = DisplaySonicteamlogo_Display;
    }
    SetScreenFadeBlack();
    EnablePadRead();
}

void CloseTitleSonicTeamLogo(void)
{
    njReleaseTextureList(&TitleLogoTextures);
    DestroyAllTaskLevels();
}

DEFINE_TITLE_SCREEN_UPDATE(DisplaySonicteamlogo, 120)

void DisplaySonicteamlogo_Display(task *tp)
{
    taskwk *work = tp->twp;
    register TitleQuad *quad = SonicTeamTitleQuads;
    register int texture = 10000008;
    int count;
    njSetTexture(&TitleLogoTextures);
    for (count = 8; count > 0; --count) {
        gjDrawTexturedScreenVertices(quad->vertices, 4, texture, 0);
        ++quad;
        ++texture;
    }
}

void OpenTitleAdxSofdecLogo(void)
{
    task *tp;
    LoadNamedTextureList(titleAdxSofdecArchive, &TitleAdxSofdecLogoTextures);
    tp = CreateElementalTask(2, 0, DisplayAdxSofdeclogo, TitleDisplayadxsofdeclogoTaskName);
    if (tp) {
        tp->disp = DisplayAdxSofdeclogo_Display;
    }
    SetScreenFadeBlack();
    EnablePadRead();
}

void CloseTitleAdxSofdecLogo(void)
{
    njReleaseTextureList(&TitleAdxSofdecLogoTextures);
    DestroyAllTaskLevels();
}

DEFINE_TITLE_SCREEN_UPDATE(DisplayAdxSofdeclogo, 120)

void DisplayAdxSofdeclogo_Display(task *tp)
{
    taskwk *work = tp->twp;
    register TitleQuad *quad = AdxSofdecTitleQuads;
    register int texture = 10000016;
    int count;
    njSetTexture(&TitleAdxSofdecLogoTextures);
    for (count = 8; count > 0; --count) {
        gjDrawTexturedScreenVertices(quad->vertices, 4, texture, 0);
        ++quad;
        ++texture;
    }
}

void OpenTaikenAlert(void)
{
    task *tp;
    if ((s8)sa2GameState.language == 0) {
        LoadNamedTextureList(taikenAlertArchive, &TitleTaikenAlertTextures);
    } else {
        LoadNamedTextureList(taikenEnglishAlertArchive, &TitleTaikenAlertTextures);
    }
    tp = CreateElementalTask(2, 0, DisplayTaikenAlert, TitleDisplaytaikenalertTaskName);
    if (tp) {
        tp->disp = DisplayTaikenAlert_Display;
    }
    SetScreenFadeBlack();
    EnablePadRead();
}

void CloseTaikenAlert(void)
{
    njReleaseTextureList(&TitleTaikenAlertTextures);
    DestroyAllTaskLevels();
}

DEFINE_TITLE_SCREEN_UPDATE(DisplayTaikenAlert, 180)
#undef DEFINE_TITLE_SCREEN_UPDATE

void DisplayTaikenAlert_Display(task *tp)
{
    taskwk *work = tp->twp;
    register int texture;
    register TitleQuad *quad = TaikenAlertTitleQuads;
    int count;
    njSetTexture(&TitleTaikenAlertTextures);
    if ((s8)sa2GameState.language == 0) {
        texture = 0x05F5E22C;
    } else {
        texture = 0x05F5E22D;
    }
    for (count = 8; count > 0; --count) {
        gjDrawTexturedScreenVertices(quad->vertices, 4, texture, 0);
        ++quad;
        texture += 2;
    }
}

void OpenTaikenComingSoon(void)
{
    task *tp;
    LoadNamedTextureList(taikenComingSoonArchive, &TitleTaikenComingSoonTextures);
    tp = CreateElementalTask(2, 0, DisplayTaikenComingSoon, TitleDisplaytaikencomingsoonTaskName);
    if (tp) {
        tp->disp = DisplayTaikenComingSoon_Display;
    }
    SetScreenFadeBlack();
    EnablePadRead();
    InitAdxMusicTask(NULL);
    BGM_SetVolume(0);
}

void CloseTaikenComingSoon(void)
{
    njReleaseTextureList(&TitleTaikenComingSoonTextures);
    DestroyAllTaskLevels();
}

char titleComingSoonMusic[] = {
ASSET_titleComingSoonMusic
};
