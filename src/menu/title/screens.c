#include "assets/titleD/screens.inc"

/* Texture-backed title screens and their transition tasks. */
#include <sa2b_types.h>
#include <menu/title_sequence_private.h>
#include <samt/sonic/task.h>
#include <samt/ninja/njtexture.h>
#include <samt/ninja/njdraw.h>

static_assert(sizeof(NJS_TEXTURE_VTX) == 0x18);
#define SCREEN_TILE(x, y, size) { TITLE_LOGO_VERTICES(x, y, size) }

char nswComingSoonArchive[] = {
ASSET_nswComingSoonArchive
};
char nswComingSoonTaskName[] = {
ASSET_nswComingSoonTaskName
};

NJS_TEXTURE_VTX NswComingSoonTitleQuads[8][4] = TITLE_LOGO_TILES(SCREEN_TILE);

char nswAdxLogoArchive[] = {
ASSET_nswAdxLogoArchive
};
char nswAdxLogoTaskName[] = {
ASSET_nswAdxLogoTaskName
};

NJS_TEXTURE_VTX NswAdxLogoQuad[4] = SCREEN_TILE(64, -32, 512);
extern NJS_TEXLIST *nswComingSoonTextures;
extern NJS_TEXLIST *nswAdxLogoTextures;
void DisplayNSWComingSoon(task *);
void DisplayNSWComingSoon_Display(task *);
void DisplayNSWADXLogo(task *);
void DisplayNSWADXLogo_Display(task *);

void OpenNswComingSoon(void)
{
    task *task;
    nswComingSoonTextures = CreateTextureListFromArchive(nswComingSoonArchive);
    task = CreateElementalTask(2, 0, DisplayNSWComingSoon, nswComingSoonTaskName);
    if (task != 0) {
        task->disp = DisplayNSWComingSoon_Display;
    }
    SetScreenFadeBlack();
    EnablePadRead();
}

void CloseNswComingSoon(void)
{
    if (nswComingSoonTextures != (void *)0) {
        njReleaseTextureList(nswComingSoonTextures);
        nswComingSoonTextures = 0;
    }
    DestroyAllTaskLevels();
}

void DisplayNSWComingSoon(task *task)
{
    taskwk *work = task->twp;
    switch (work->mode) {
    case 0:
        if (StepScreenFadeAlphaDown() == 1) {
            work->mode = 1;
            break;
        }
        if ((playerPressedButtons[0] & 1038) != 0) {
            SetScreenFadeColor(0);
            work->mode = 1;
        }
        break;
    case 1:
        ++work->wtimer;
        if (work->wtimer >= 120) {
            work->mode = 2;
            ResetScreenFadeState();
            DisablePadRead();
        }
        break;
    case 2:
        if (StepStageFadeCoverageToOpaque() == 1) {
            work->mode = 3;
            titleSequenceResult = 1;
        }
        break;
    }
}

void DisplayNSWComingSoon_Display(task *task)
{
    int i;
    NJS_TEXTURE_VTX(*quad)[4];
    quad = NswComingSoonTitleQuads;
    njSetTexture(nswComingSoonTextures);
    for (i = 0; i < 8; ++i) {
        njSetTextureNum(i);
        gjDrawScreenTextureStrip(*quad, 4, 0);
        ++quad;
    }
}

void OpenNswAdxLogo(void)
{
    task *task;
    nswAdxLogoTextures = CreateTextureListFromArchive(nswAdxLogoArchive);
    task = CreateElementalTask(2, 0, DisplayNSWADXLogo, nswAdxLogoTaskName);
    if (task != 0) {
        task->disp = DisplayNSWADXLogo_Display;
    }
    SetScreenFadeBlack();
    EnablePadRead();
}

void CloseNswAdxLogo(void)
{
    if (nswAdxLogoTextures != (void *)0) {
        njReleaseTextureList(nswAdxLogoTextures);
        nswAdxLogoTextures = 0;
    }
    DestroyAllTaskLevels();
}

void DisplayNSWADXLogo(task *task)
{
    taskwk *work = task->twp;
    switch (work->mode) {
    case 0:
        if (StepScreenFadeAlphaDown() == 1) {
            work->mode = 1;
            break;
        }
        if ((playerPressedButtons[0] & 1038) != 0) {
            SetScreenFadeColor(0);
            work->mode = 1;
        }
        break;
    case 1:
        ++work->wtimer;
        if (work->wtimer >= 120) {
            work->mode = 2;
            ResetScreenFadeState();
            DisablePadRead();
        }
        break;
    case 2:
        if (StepStageFadeCoverageToOpaque() == 1) {
            work->mode = 3;
            titleSequenceResult = 1;
        }
        break;
    }
}

void DisplayNSWADXLogo_Display(task *task)
{
    NJS_TEXTURE_VTX(*quad)[4];
    quad = &NswAdxLogoQuad;
    njSetTexture(nswAdxLogoTextures);
    njSetTextureNum(0);
    gjDrawScreenTextureStrip(*quad, 4, 0);
}
