#include "assets/titleD/title_display.inc"

#include <menu/title_sequence_private.h>

#define LAYER_QUAD(left, top, right, bottom, z) \
    { (left),  (top),    (z), 0.0f, 0.0f, 0xFFFFFFFFu }, \
    { (left),  (bottom), (z), 0.0f, 1.0f, 0xFFFFFFFFu }, \
    { (right), (top),    (z), 1.0f, 0.0f, 0xFFFFFFFFu }, \
    { (right), (bottom), (z), 1.0f, 1.0f, 0xFFFFFFFFu }

#define LAYER_TILE(x, y, size, z) LAYER_QUAD((x), (y), (x) + (size), (y) + (size), (z))

#define FULLSCREEN_LAYER(z) \
    LAYER_TILE(0,   0,   256, z), \
    LAYER_TILE(0,   256, 256, z), \
    LAYER_TILE(256, 0,   256, z), \
    LAYER_TILE(256, 256, 256, z), \
    LAYER_TILE(512, 0,   128, z), \
    LAYER_TILE(512, 128, 128, z), \
    LAYER_TILE(512, 256, 128, z), \
    LAYER_TILE(512, 384, 128, z)

NJS_POLYGON_VTX TaikenComingSoonBackground[4] = {
ASSET_TaikenComingSoonBackground
};

NJS_TEXTURE_VTX TaikenComingSoonVertices[72] = {
ASSET_TaikenComingSoonVertices
};

#include <menu/title_sequence_private.h>

char titleAnniversaryArchive[] = {
ASSET_titleAnniversaryArchive
};
char TitleDisplay10thanniversarylogoTaskName[] = {
ASSET_TitleDisplay10thanniversarylogoTaskName
};

#include <menu/title_sequence_private.h>

NJS_TEXTURE_VTX TitleAnniversaryLogoQuad[4] = {
ASSET_TitleAnniversaryLogoQuad
};

#include <menu/title_sequence_private.h>

char taikenTitleArchive[] = {
ASSET_taikenTitleArchive
};
char taikenEnglishTitleArchive[] = {
ASSET_taikenEnglishTitleArchive
};
char titlePressStartArchive[] = {
ASSET_titlePressStartArchive
};
char TitleDisplaytitleTaskName[] = {
ASSET_TitleDisplaytitleTaskName
};
char titleThemeMusic[] = {
ASSET_titleThemeMusic
};

static char title_1_st_name[] = {
ASSET_title_1_st_name
};
static char title_2_nd_name[] = {
ASSET_title_2_nd_name
};
static char title_3_rd_name[] = {
ASSET_title_3_rd_name
};
static char title_4_th_name[] = {
ASSET_title_4_th_name
};
static char title_last_name[] = {
ASSET_title_last_name
};
char *TitleRankText[5] = {
    title_1_st_name, title_2_nd_name, title_3_rd_name, title_4_th_name, title_last_name,
};
char TitleGameText[] = {
ASSET_TitleGameText
};
char Title1pOnlyText[] = {
ASSET_Title1pOnlyText
};
char Title2p3pointsMatchText[] = {
ASSET_Title2p3pointsMatchText
};
char Title2p1pointMatchText[] = {
ASSET_Title2p1pointMatchText
};
char TitleTestText[] = {
ASSET_TitleTestText
};
char TitleEventText[] = {
ASSET_TitleEventText
};
char TitleDemoText[] = {
ASSET_TitleDemoText
};
char TitleDemoPlayerCountText[] = {
ASSET_TitleDemoPlayerCountText
};
char TitleLookPreviousTakenOneText[] = {
ASSET_TitleLookPreviousTakenOneText
};
char TitlePlayText[] = {
ASSET_TitlePlayText
};
char TitleFromHeroText[] = {
ASSET_TitleFromHeroText
};
char TitleFromDarkText[] = {
ASSET_TitleFromDarkText
};
char TitleFromLastText[] = {
ASSET_TitleFromLastText
};
char Title1pText[] = {
ASSET_Title1pText
};
char TitleSecondPlayerCaption[] = {
ASSET_TitleSecondPlayerCaption
};
char TitleStageText[] = {
ASSET_TitleStageText
};
char TitleFullEquipmentsText[] = {
ASSET_TitleFullEquipmentsText
};
char TitleYFullEquipmentsText[] = {
ASSET_TitleYFullEquipmentsText
};
char TitleXToChangeMissionNowItSText[] = {
ASSET_TitleXToChangeMissionNowItSText
};

#include <menu/title_sequence_private.h>

/* Title sequence, attract playback, and debug route selection.
 * Task position and scale use the scalar fields in taskwk.
 */

void DisplayTaikenComingSoon(task *task)
{
    taskwk *work = task->twp;
    switch (work->mode)
    {
    case 0:
        SetScreenFadeColor(0);
        work->mode = 1;
        BGM_ReplaceAndRestart(titleComingSoonMusic);
        BGM_Pause();
        break;

    case 1:
        work->wtimer++;
        if (work->wtimer < 60)
        {
            work->scl.x = 0.0f;
        }
        else
        {
            if (work->wtimer < 120)
            {
                work->scl.x = ApproachFloat(work->scl.x, 1.0f, 0.0250000004f);
            }
            else
            {
                if (work->wtimer < 180)
                {
                    work->scl.x = ApproachFloat(work->scl.x, 0.0f, 0.0250000004f);
                }
                else
                {
                    work->scl.x = 0.0f;
                }
            }
        }
        if (work->wtimer < 120)
        {
            work->scl.y = 0.0f;
        }
        else
        {
            if (work->wtimer < 180)
            {
                work->scl.y = ApproachFloat(work->scl.y, 1.0f, 0.0250000004f);
            }
            else
            {
                if (work->wtimer < 240)
                {
                    work->scl.y = ApproachFloat(work->scl.y, 0.0f, 0.0250000004f);
                }
                else
                {
                    work->scl.y = 0.0f;
                }
            }
        }
        if ((work->wtimer > 180) && (!work->btimer))
        {
            BGM_Resume();
            work->btimer = 1;
        }
        if (work->wtimer < 180)
        {
            work->scl.z = 0.0f;
        }
        else
        {
            if (work->wtimer < 202)
            {
                work->scl.z = ApproachFloat(work->scl.z, 1.0f, 0.0500000007f);
            }
            else
            {
                if (work->wtimer < 252)
                {
                    work->scl.z = ApproachFloat(work->scl.z, 0.0f, 0.0199999996f);
                }
                else
                {
                    work->scl.z = 0.0f;
                }
            }
        }
        if (work->wtimer < 192)
        {
            work->pos.z = 0.0f;
        }
        else
        {
            if (work->wtimer < 440)
            {
                work->pos.z = ApproachFloat(work->pos.z, 1.0f, 0.100000001f);
            }
            else
            {
                work->pos.z = ApproachFloat(work->pos.z, 0.0f, 0.0399999991f);
            }
        }
        if (work->wtimer >= 466)
        {
            work->mode = 2;
            ResetScreenFadeState();
            DisablePadRead();
        }
        break;

    case 2:
        if (StepStageFadeCoverageToOpaque() == 1)
        {
            work->mode = 3;
            titleSequenceResult = 1;
        }
        break;

    }

}

void DisplayTaikenComingSoon_Display(task *task)
{
    taskwk *work = task->twp;
    NJS_TEXTURE_VTX *vertices = TaikenComingSoonVertices;
    int texture;
    int count;
    njSetTexture(&TitleTaikenComingSoonTextures);
    __njColorBlendingMode(0, 8);
    __njColorBlendingMode(1, 10);
    chDrawBillboardColorRectangle(TaikenComingSoonBackground, 4, 0);
    njSetTextureNum(0);
    texture = NinjaGetCurrentGlobalIndex();
    for (count = 8; count > 0; vertices += 4, texture++, count--)
    {
        if (work->scl.x > 0.0f)
        {
            vertices[0].col = (((unsigned)(255.0f * work->scl.x)) << 24) | 0xFFFFFF;
            vertices[1].col = (vertices[2].col = (vertices[3].col = vertices[0].col));
            gjDrawTexturedScreenVertices(vertices, 4, texture, 1);
        }
    }

    for (count = 8; count > 0; vertices += 4, texture++, count--)
    {
        if (work->scl.y > 0.0f)
        {
            vertices[0].col = (((unsigned)(255.0f * work->scl.y)) << 24) | 0xFFFFFF;
            vertices[1].col = (vertices[2].col = (vertices[3].col = vertices[0].col));
            gjDrawTexturedScreenVertices(vertices, 4, texture, 1);
        }
    }

    if (work->scl.z > 0.0f)
    {
        vertices[0].col = (((unsigned)(255.0f * work->scl.z)) << 24) | 0xFFFFFF;
        vertices[1].col = (vertices[2].col = (vertices[3].col = vertices[0].col));
        gjDrawTexturedScreenVertices(vertices, 4, texture, 1);
    }
    vertices += 4;
    texture++;
    if (work->pos.z > 0.0f)
    {
        vertices[0].col = (((unsigned)(255.0f * work->pos.z)) << 24) | 0xFFFFFF;
        vertices[1].col = (vertices[2].col = (vertices[3].col = vertices[0].col));
        gjDrawTexturedScreenVertices(vertices, 4, texture, 1);
    }
    vertices += 4;
    texture++;
}

void OpenTitleAnniversaryLogo(void)
{
    task *task;
    LoadNamedTextureList(titleAnniversaryArchive, &TitleAnniversaryLogoTextures);
    task = CreateElementalTask(2, 0, Display10thAnniversarylogo, TitleDisplay10thanniversarylogoTaskName);
    if (task)
    {
        task->disp = Display10thAnniversarylogo_Display;
    }
    SetScreenFadeBlack();
    EnablePadRead();
}

void CloseTitleAnniversaryLogo(void)
{
    njReleaseTextureList(&TitleAnniversaryLogoTextures);
    DestroyAllTaskLevels();
}

void Display10thAnniversarylogo(task *task)
{
    taskwk *work = task->twp;
    switch (work->mode)
    {
    case 0:
        if (StepScreenFadeAlphaDown() == 1)
        {
            work->mode = 1;
            break;
        }
        if (playerPressedButtons[0] & 0x40E)
        {
            SetScreenFadeColor(0);
            work->mode = 1;
        }
        break;

    case 1:
        work->wtimer++;
        if (work->wtimer >= 120)
        {
            work->mode = 2;
            ResetScreenFadeState();
            DisablePadRead();
        }
        break;

    case 2:
        if (StepStageFadeCoverageToOpaque() == 1)
        {
            work->mode = 3;
            titleSequenceResult = 1;
        }
        break;

    }

}

void Display10thAnniversarylogo_Display(task *object)
{
    struct
    {
        unsigned char originalScratch[4];
        taskwk *work;
    } local;
    void *vertices;
    int texture;
    local.work = object->twp;
    vertices = TitleAnniversaryLogoQuad;
    njSetTexture(&TitleAnniversaryLogoTextures);
    njSetTextureNum(0);
    texture = NinjaGetCurrentGlobalIndex();
    gjDrawTexturedScreenVertices(vertices, 4, texture, 0);
}

void OpenTitleScreen(void)
{
    task *task;
    if (sa2GameState.titleMode == 1)
    {
        if (sa2GameState.language == 0)
        {
            LoadNamedTextureList(taikenTitleArchive, &TitleTaikenLogoTextures);
        }
        else
        {
            LoadNamedTextureList(taikenEnglishTitleArchive, &TitleTaikenLogoTextures);
        }
    }
    else
    {
        njLoadTexture(&TitleWeeklyTextures);
    }
    LoadNamedTextureList(titlePressStartArchive, &TitlePressStartTextures);
    task = CreateElementalTask(2, 0, DisplayTitle, TitleDisplaytitleTaskName);
    if (task)
    {
        if (sa2GameState.titleMode == 1)
        {
            task->disp = DisplayTaikenTitleBackground;
            task->twp->mode = 7;
        }
        else
        {
            task->disp = DisplayTitle_Display;
        }
        if ((((((((((((((((((((((((((((save_sequence_gc.bytes[0] && save_sequence_gc.bytes[1]) && save_sequence_gc.bytes[2]) && save_sequence_gc.bytes[3]) && save_sequence_gc.bytes[4]) && save_sequence_gc.bytes[5]) && save_sequence_gc.bytes[16]) && save_sequence_gc.bytes[17]) && save_sequence_gc.bytes[18]) && save_sequence_gc.bytes[19]) && save_sequence_gc.bytes[6]) && save_sequence_gc.bytes[7]) && save_sequence_gc.bytes[8]) && save_sequence_gc.bytes[9]) && save_sequence_gc.bytes[20]) && save_sequence_gc.bytes[21]) && save_sequence_gc.bytes[22]) && save_sequence_gc.bytes[23]) && save_sequence_gc.bytes[24]) && save_sequence_gc.bytes[10]) && save_sequence_gc.bytes[11]) && save_sequence_gc.bytes[12]) && save_sequence_gc.bytes[13]) && save_sequence_gc.bytes[14]) && save_sequence_gc.bytes[25]) && save_sequence_gc.bytes[26]) && save_sequence_gc.bytes[27]) && save_sequence_gc.bytes[28]) && save_sequence_gc.bytes[29])
        {
            task->twp->scl.y = 1.0f;
        }
    }
    SetScreenFadeBlack();
    InitAdxMusicTask(0);
    BGM_SetVolume(0);
    BGM_ReplaceAndRestart(titleThemeMusic);
    sa2GameState.demoMode = 0;
    ResetPlayerLives();
}

void CloseTitleScreen(void)
{
    if (sa2GameState.titleMode == 1)
    {
        njReleaseTextureList(&TitleTaikenLogoTextures);
    }
    else
    {
        njReleaseTextureList(&TitleWeeklyTextures);
    }
    njReleaseTextureList(&TitlePressStartTextures);
    DestroyAllTaskLevels();
}

void DisplayTitle(task *titleTask)
{
    s32 opponent;
    const TitleVersusStages *versusStages;
    const TitleCharacterStages *characterStages;
    taskwk *work;
    work = titleTask->twp;
    {
        switch (work->mode)
        {
        case 0:
            if (StepScreenFadeAlphaDown() == 1)
            {
                work->mode = 1;
                EnablePadRead();
            }
            break;

        case 1:
            work->btimer += 1;
            work->wtimer += 1;
            if (work->btimer >= 0x78U)
            {
                work->btimer = 0;
            }
            if (work->btimer <= 0x3CU)
            {
                work->flag = 0;
            }
            else
            {
                work->flag = 1;
            }
            if ((playerPressedButtons[0] & 8) != 0)
            {
                work->mode = 2;
                work->flag = 0;
                work->smode = 0;
            }
            if ((work->wtimer > 0x384U) && (sa2GameState.demoIndex != (-1)))
            {
                work->mode = 0xC;
                ResetScreenFadeState();
                DisablePadRead();
                UpdateStageNumber((s32)TitleDemoEntries[sa2GameState.demoIndex].stage);
                sa2GameState.TWO_PLAYER = TitleDemoEntries[sa2GameState.demoIndex].versus;
                SetStagePlayerCharacter(0, (s32)TitleDemoEntries[sa2GameState.demoIndex].player[0]);
                SetStagePlayerCharacter(1, (s32)TitleDemoEntries[sa2GameState.demoIndex].player[1]);
                if (sa2GameState.TWO_PLAYER != 0)
                {
                    if (((GetStagePlayerCharacter(0) == 7) || (GetStagePlayerCharacter(0) == 6)) && ((GetStagePlayerCharacter(1) == 7) || (GetStagePlayerCharacter(1) == 6)))
                    {
                        sa2GameState.playMode = 0;
                    }
                    else
                    {
                        sa2GameState.playMode = 1;
                    }
                }
                else
                {
                    sa2GameState.playMode = 0;
                }
                sa2GameState.menuNextState = 9;
                sa2GameState.demoMode = 1;
                if ((++sa2GameState.demoIndex) >= 6)
                {
                    sa2GameState.demoIndex = 0;
                }
            }
            break;

        case 2:
            if ((playerPressedButtons[0] & 0xA0) != 0)
            {
                work->smode = work->smode + 1;
            }
            if ((playerPressedButtons[0] & 0x50) != 0)
            {
                work->smode = work->smode - 1;
            }
            if (work->smode < 0)
            {
                work->smode = 9;
            }
            if (work->smode >= 0xA)
            {
                work->smode = 0;
            }
            {
                switch (work->smode)
                {
                case 0:
                    njQueuePrintString(0xE001AU, TitleGameText);
                    njQueuePrintString(0x13001AU, Title1pOnlyText);
                    if ((playerPressedButtons[0] & menuConfirmButtonMask) != 0)
                    {
                        work->mode = 3;
                        sa2GameState.TWO_PLAYER = 0;
                        work->smode = 0;
                        sa2GameState.menuNextState = 4;
                    }
                    break;

                case 1:
                    njQueuePrintString(0xE001AU, TitleGameText);
                    njQueuePrintString(0x13001AU, Title2p3pointsMatchText);
                    if ((playerPressedButtons[0] & menuConfirmButtonMask) != 0)
                    {
                        work->mode = 4;
                        sa2GameState.TWO_PLAYER = 1;
                        work->smode = 0;
                        sa2GameState.menuNextState = 4;
                        sa2GameState.special[0] = 0;
                        sa2GameState.special[1] = 0;
                        sa2GameState.stageTransitionBytes[2] = 0;
                    }
                    break;

                case 2:
                    njQueuePrintString(0xE001AU, TitleGameText);
                    njQueuePrintString(0x13001AU, Title2p1pointMatchText);
                    if ((playerPressedButtons[0] & menuConfirmButtonMask) != 0)
                    {
                        work->mode = 4;
                        sa2GameState.TWO_PLAYER = 2;
                        work->smode = 0;
                        sa2GameState.menuNextState = 4;
                        sa2GameState.special[0] = 0;
                        sa2GameState.special[1] = 0;
                        sa2GameState.stageTransitionBytes[2] = 0;
                    }
                    break;

                case 3:
                    njQueuePrintString(0xE001AU, TitleTestText);
                    njQueuePrintString(0x13001AU, TitleEventText);
                    if ((playerPressedButtons[0] & menuConfirmButtonMask) != 0)
                    {
                        work->mode = 0xC;
                        ResetScreenFadeState();
                        DisablePadRead();
                        sa2GameState.menuNextState = 7;
                    }
                    break;

                case 4:
                    njQueuePrintString(0xE001AU, TitleDemoText);
                    njQueuePrintString(0x13001AU, Title1pOnlyText);
                    if ((playerPressedButtons[0] & menuConfirmButtonMask) != 0)
                    {
                        work->mode = 3;
                        sa2GameState.TWO_PLAYER = 0;
                        work->smode = 0;
                        sa2GameState.menuNextState = 9;
                        sa2GameState.demoMode = 2;
                    }
                    break;

                case 5:
                    njQueuePrintString(0xE001AU, TitleDemoText);
                    njQueuePrintString(0x13001AU, TitleDemoPlayerCountText);
                    if ((playerPressedButtons[0] & menuConfirmButtonMask) != 0)
                    {
                        work->mode = 4;
                        sa2GameState.TWO_PLAYER = 1;
                        work->smode = 0;
                        sa2GameState.menuNextState = 9;
                        sa2GameState.demoMode = 2;
                    }
                    break;

                case 6:
                    njQueuePrintString(0xE001AU, TitleDemoText);
                    njQueuePrintString(0x13001AU, TitleLookPreviousTakenOneText);
                    if ((playerPressedButtons[0] & menuConfirmButtonMask) != 0)
                    {
                        work->mode = 0xC;
                        ResetScreenFadeState();
                        DisablePadRead();
                        sa2GameState.menuNextState = 9;
                        sa2GameState.demoMode = 3;
                    }
                    break;

                case 7:
                    njQueuePrintString(0xE001AU, TitlePlayText);
                    njQueuePrintString(0x13001AU, TitleFromHeroText);
                    if ((playerPressedButtons[0] & menuConfirmButtonMask) != 0)
                    {
                        InitStageSequence(1);
                        work->mode = 0xC;
                        ResetScreenFadeState();
                        DisablePadRead();
                        sa2GameState.menuNextState = 0xC;
                    }
                    break;

                case 8:
                    njQueuePrintString(0xE001AU, TitlePlayText);
                    njQueuePrintString(0x13001AU, TitleFromDarkText);
                    if ((playerPressedButtons[0] & menuConfirmButtonMask) != 0)
                    {
                        InitStageSequence(2);
                        work->mode = 0xC;
                        ResetScreenFadeState();
                        DisablePadRead();
                        sa2GameState.menuNextState = 0xC;
                    }
                    break;

                case 9:
                    njQueuePrintString(0xE001AU, TitlePlayText);
                    njQueuePrintString(0x13001AU, TitleFromLastText);
                    if ((playerPressedButtons[0] & menuConfirmButtonMask) != 0)
                    {
                        InitStageSequence(3);
                        work->mode = 0xC;
                        ResetScreenFadeState();
                        DisablePadRead();
                        sa2GameState.menuNextState = 0xC;
                    }
                    break;

                }

            }
            break;

        case 3:
            if ((playerPressedButtons[0] & 0xA0) != 0)
            {
                work->smode = work->smode + 1;
            }
            if ((playerPressedButtons[0] & 0x50) != 0)
            {
                work->smode = work->smode - 1;
            }
            if (work->smode < 0)
            {
                work->smode = 7;
            }
            if (((u32)work->smode) >= 8U)
            {
                work->smode = 0;
            }
            njQueuePrintString(0xE001AU, Title1pText);
            njQueuePrintString(0x11001AU, TitleMenuPlayerNames[work->smode]);
            if ((playerPressedButtons[0] & menuConfirmButtonMask) != 0)
            {
                SetStagePlayerCharacter(0, TitleMenuPlayerSlots[work->smode]);
                work->mode = 5;
                work->smode = 0;
            }
            else
            {
                if ((playerPressedButtons[0] & menuCancelButtonMask) != 0)
                {
                    work->mode = 2;
                    work->flag = 0;
                    work->smode = 0;
                }
            }
            break;

        case 4:
            if ((playerPressedButtons[0] & 0xA0) != 0)
            {
                work->smode = work->smode + 1;
            }
            if ((playerPressedButtons[0] & 0x50) != 0)
            {
                work->smode = work->smode - 1;
            }
            if (work->smode < 0)
            {
                work->smode = 7;
            }
            if (((u32)work->smode) >= 8U)
            {
                work->smode = 0;
            }
            njQueuePrintString(0xE001AU, Title1pText);
            njQueuePrintString(0x11001AU, title_character_stage_choices_characters_pointers_06[work->smode]);
            njQueuePrintString(0xE001BU, TitleSecondPlayerCaption);
            njQueuePrintString(0x11001BU, title_character_stage_choices_characters_pointers_06[TitleVersusStageChoices[work->smode].opponent]);
            if ((playerPressedButtons[0] & menuConfirmButtonMask) != 0)
            {
                work->mode = 6;
                SetStagePlayerCharacter(0, titleStagePlayerCharacters[work->smode]);
                opponent = TitleVersusStageChoices[work->smode].opponent;
                if (opponent == 6)
                {
                    sa2GameState.special[0] = 1;
                    sa2GameState.special[1] = 1;
                }
                else if (opponent == 0)
                {
                    sa2GameState.special[0] = 1;
                    sa2GameState.special[1] = 1;
                }
                else if (opponent == 4)
                {
                    sa2GameState.special[0] = 1;
                    sa2GameState.special[1] = 1;
                }
                else
                {
                    sa2GameState.special[0] = 0;
                    sa2GameState.special[1] = 0;
                    sa2GameState.stageTransitionBytes[2] = 0;
                }

                SetStagePlayerCharacter(1, opponent);
                work->smode = 0;
            }
            else
            {
                if ((playerPressedButtons[0] & menuCancelButtonMask) != 0)
                {
                    work->mode = 2;
                    work->flag = 0;
                    work->smode = 0;
                }
            }
            break;

        case 5:
            if ((playerPressedButtons[0] & 0xA0) != 0)
            {
                work->smode = work->smode + 1;
            }
            if ((playerPressedButtons[0] & 0x50) != 0)
            {
                work->smode = work->smode - 1;
            }
            characterStages = &title_character_stage_choices_title_character_stages[GetStagePlayerCharacter(0)];
            if (work->smode < 0)
            {
                work->smode = characterStages->count - 1;
            }
            if (work->smode >= ((s32)characterStages->count))
            {
                work->smode = 0;
            }
            njQueuePrintString(0x7001AU, TitleStageText);
            njQueuePrintString(0xD001AU, characterStages->names[work->smode]);
            if ((playerPressedButtons[0] & menuConfirmButtonMask) != 0)
            {
                work->mode = 0xC;
                ResetScreenFadeState();
                DisablePadRead();
                UpdateStageNumber((s32)characterStages->stages[work->smode]);
                sa2GameState.playMode = 0;
            }
            else
            {
                if ((playerPressedButtons[0] & menuCancelButtonMask) != 0)
                {
                    work->mode = 3;
                    work->flag = 0;
                    work->smode = 0;
                }
            }
            break;

        case 6:
            if ((playerPressedButtons[0] & 0xA0) != 0)
            {
                work->smode = work->smode + 1;
            }
            if ((playerPressedButtons[0] & 0x50) != 0)
            {
                work->smode = work->smode - 1;
            }
            versusStages = &TitleVersusStageChoices[GetStagePlayerCharacter(0)];
            if (work->smode < 0)
            {
                work->smode = versusStages->count - 1;
            }
            if (work->smode >= ((s32)versusStages->count))
            {
                work->smode = 0;
            }
            njQueuePrintString(0x7001AU, TitleStageText);
            njQueuePrintString(0xD001AU, versusStages->names[work->smode]);
            if ((playerPressedButtons[0] & menuConfirmButtonMask) != 0)
            {
                work->mode = 0xC;
                ResetScreenFadeState();
                DisablePadRead();
                UpdateStageNumber((s32)versusStages->stages[work->smode].stage);
                if (((((GetStagePlayerCharacter(0) == 7) || (GetStagePlayerCharacter(0) == 6)) && ((GetStagePlayerCharacter(1) == 7) || (GetStagePlayerCharacter(1) == 6))) && (((s16)versusStages->stages[work->smode].mission) != 1)) && (((s16)versusStages->stages[work->smode].mission) != 4))
                {
                    sa2GameState.playMode = 0;
                }
                else
                {
                    sa2GameState.playMode = 1;
                }
                sa2GameState.mission = (u8)((s8)versusStages->stages[work->smode].mission);
            }
            else
            {
                if ((playerPressedButtons[0] & menuCancelButtonMask) != 0)
                {
                    work->mode = 4;
                    work->flag = 0;
                    work->smode = 0;
                }
            }
            break;

        case 12:
            if (StepStageFadeCoverageToOpaque() == 1)
            {
                work->mode = 0xD;
                titleSequenceResult = 1;
            }
            break;

        case 7:
            if ((work->wtimer++) > 100)
            {
                if (StepScreenFadeAlphaDown() == 1)
                {
                    work->mode = 8;
                    SetScreenFadeColor(-1U);
                    work->wtimer = 0;
                }
                work->scl.x = ApproachFloat(work->scl.x, 1.0f, 0.015f);
            }
            else
            {
                work->scl.x = 2.0f;
            }
            break;

        case 8:
            if (StepScreenFadeAlphaDown() == 1)
            {
                work->mode = 9;
                EnablePadRead();
                SetScreenFadeColor(0U);
            }
            break;

        case 9:
            work->btimer += 1;
            work->wtimer += 1;
            if (work->btimer >= 0x78U)
            {
                work->btimer = 0;
            }
            if (work->btimer <= 0x3CU)
            {
                work->flag = 0;
            }
            else
            {
                work->flag = 1;
            }
            if ((playerPressedButtons[0] & 8) != 0)
            {
                work->mode = 0xA;
                work->flag = 0;
                work->smode = 0;
            }
            if ((work->wtimer > 0x370U) && (sa2GameState.demoIndex != (-1)))
            {
                work->mode = 0xB;
                ResetScreenFadeState();
                DisablePadRead();
                UpdateStageNumber((s32)TitleDemoEntries->stage);
                sa2GameState.TWO_PLAYER = TitleDemoEntries->versus;
                SetStagePlayerCharacter(0, (s32)TitleDemoEntries->player[0]);
                SetStagePlayerCharacter(1, (s32)TitleDemoEntries->player[1]);
                sa2GameState.playMode = 0;
                sa2GameState.menuNextState = 9;
                sa2GameState.demoMode = 1;
                ClearSaveProgression();
                if (sa2GameState.demoIndex == 1)
                {
                    StartAttractDemoSequence();
                }
                sa2GameState.demoIndex += 1;
                if (sa2GameState.demoIndex > 1)
                {
                    sa2GameState.demoIndex = 0;
                }
            }
            break;

        case 10:
            TitleStartExitSequence();
            work->mode = 0xB;
            ResetScreenFadeState();
            DisablePadRead();
            sa2GameState.menuNextState = 0xC;
            BGM_FadeOut();
            break;

        case 11:
            if (StepStageFadeCoverageToOpaque() == 1)
            {
                work->mode = 0xD;
                titleSequenceResult = 1;
            }
            break;

        case 13:
            DestroyTask(titleTask);
            break;

        }

    }
    switch (work->mode)
    {
    case 4:
        break;

    case 3:
    case 5:
        if (((playerPressedButtons[0] & 0x200) != 0) && (work->scl.y == 0.0f))
        {
            save_sequence_gc.bytes[0] = 1;
            save_sequence_gc.bytes[1] = 1;
            save_sequence_gc.bytes[2] = 1;
            save_sequence_gc.bytes[3] = 1;
            save_sequence_gc.bytes[4] = 1;
            save_sequence_gc.bytes[5] = 1;
            save_sequence_gc.bytes[0x10] = 1;
            save_sequence_gc.bytes[0x11] = 1;
            save_sequence_gc.bytes[0x12] = 1;
            save_sequence_gc.bytes[0x13] = 1;
            save_sequence_gc.bytes[6] = 1;
            save_sequence_gc.bytes[7] = 1;
            save_sequence_gc.bytes[8] = 1;
            save_sequence_gc.bytes[9] = 1;
            save_sequence_gc.bytes[0x14] = 1;
            save_sequence_gc.bytes[0x15] = 1;
            save_sequence_gc.bytes[0x16] = 1;
            save_sequence_gc.bytes[0x17] = 1;
            save_sequence_gc.bytes[0x18] = 1;
            save_sequence_gc.bytes[0xA] = 1;
            save_sequence_gc.bytes[0xB] = 1;
            save_sequence_gc.bytes[0xC] = 1;
            save_sequence_gc.bytes[0xD] = 1;
            save_sequence_gc.bytes[0xE] = 1;
            save_sequence_gc.bytes[0x19] = 1;
            save_sequence_gc.bytes[0x1A] = 1;
            save_sequence_gc.bytes[0x1B] = 1;
            save_sequence_gc.bytes[0x1C] = 1;
            save_sequence_gc.bytes[0x1D] = 1;
            work->scl.y = 1.0f;
        }
        else
        {
            if (((playerPressedButtons[0] & 0x200) != 0) && (work->scl.y != 0.0f))
            {
                save_sequence_gc.bytes[0] = 0;
                save_sequence_gc.bytes[1] = 0;
                save_sequence_gc.bytes[2] = 0;
                save_sequence_gc.bytes[3] = 0;
                save_sequence_gc.bytes[4] = 0;
                save_sequence_gc.bytes[5] = 0;
                save_sequence_gc.bytes[0x10] = 0;
                save_sequence_gc.bytes[0x11] = 0;
                save_sequence_gc.bytes[0x12] = 0;
                save_sequence_gc.bytes[0x13] = 0;
                save_sequence_gc.bytes[6] = 0;
                save_sequence_gc.bytes[7] = 0;
                save_sequence_gc.bytes[8] = 0;
                save_sequence_gc.bytes[9] = 0;
                save_sequence_gc.bytes[0x14] = 0;
                save_sequence_gc.bytes[0x15] = 0;
                save_sequence_gc.bytes[0x16] = 0;
                save_sequence_gc.bytes[0x17] = 0;
                save_sequence_gc.bytes[0x18] = 0;
                save_sequence_gc.bytes[0xA] = 0;
                save_sequence_gc.bytes[0xB] = 0;
                save_sequence_gc.bytes[0xC] = 0;
                save_sequence_gc.bytes[0xD] = 0;
                save_sequence_gc.bytes[0xE] = 0;
                save_sequence_gc.bytes[0x19] = 0;
                save_sequence_gc.bytes[0x1A] = 0;
                save_sequence_gc.bytes[0x1B] = 0;
                save_sequence_gc.bytes[0x1C] = 0;
                save_sequence_gc.bytes[0x1D] = 0;
                work->scl.y = 0.0f;
            }
        }
        if (work->scl.y == 1.0f)
        {
            njQueuePrintString(0x20004U, TitleFullEquipmentsText);
        }
        else
        {
            njQueuePrintString(0x20004U, TitleYFullEquipmentsText);
        }
        njQueuePrintString(0x20005U, TitleXToChangeMissionNowItSText);
        if ((playerPressedButtons[0] & 0x400) != 0)
        {
            sa2GameState.missionIndex += 1;
            if (((s8)sa2GameState.missionIndex) > 4)
            {
                sa2GameState.missionIndex = 0;
            }
        }
        njQueuePrintString(0x200005U, TitleRankText[(s8)sa2GameState.missionIndex]);
        break;

    }

}

NJS_TEXTURE_VTX TaikenTitleLogoVertices[32] = TITLE_LOGO_TILES(TITLE_LOGO_VERTICES);
NJS_TEXTURE_VTX TaikenTitleLogoTransformedQuad[4] = {
ASSET_TaikenTitleLogoTransformedQuad
};
NJS_POINT3 TaikenTitleLogoPoints[4] = {
ASSET_TaikenTitleLogoPoints
};

char whfTitleArchive[] = {
ASSET_whfTitleArchive
};
char TitleDisplaywhftitleTaskName[] = {
ASSET_TitleDisplaywhftitleTaskName
};
char whfTitleMusic[] = {
ASSET_whfTitleMusic
};
TitleQuad WhfTitleLogoQuads[8] = TITLE_LOGO_TILES(TITLE_LOGO_QUAD);
char nswTitleArchive[] = {
ASSET_nswTitleArchive
};
char nswSelectArchive[] = {
ASSET_nswSelectArchive
};
char TitleDisplaynswtitleTaskName[] = {
ASSET_TitleDisplaynswtitleTaskName
};

void DisplayTitle_Display(task *task)
{
    taskwk *work = task->twp;
    njSetTexture(&TitleWeeklyTextures);
    njSetTextureNum(0);
    gjDrawScreenTextureStrip(TitleBackgroundQuad, 4, 0);
    if (work->flag)
    {
        njSetTexture(&TitlePressStartTextures);
        njSetTextureNum(0);
        gjDrawScreenTextureStrip(TitlePressStartQuad, 4, 1);
    }
}

void DisplayTaikenTitleBackground(task *task)
{
    taskwk *work = task->twp;
    NJS_TEXTURE_VTX *vertices = TaikenTitleLogoVertices;
    int texture;
    int count;
    unsigned color;
    NJS_POINT3 points[4];
    if (work->mode != 7)
    {
        njSetTexture(&TitleTaikenLogoTextures);
        if (sa2GameState.language == 0)
        {
            texture = 0x989698;
        }
        else
        {
            texture = 0x9896EE;
        }
        for (count = 8; count > 0; vertices += 4, texture++, count--)
        {
            vertices[0].z = 0.5f;
            vertices[1].z = 0.5f;
            vertices[2].z = 0.5f;
            vertices[3].z = 0.5f;
            vertices[0].col = -1;
            vertices[1].col = -1;
            vertices[2].col = -1;
            vertices[3].col = -1;
            gjDrawTexturedScreenVertices(vertices, 4, texture, 0);
        }

        if (sa2GameState.language == 0)
        {
            texture = 0x9896E4;
        }
        else
        {
            texture = 0x9896F6;
        }
        work->ang.x += 320;
        color = (((unsigned)(128.0f + (127.0f * njSin(work->ang.x)))) << 24) | 0xFFFFFF;
        vertices = TaikenTitleLogoVertices;
        for (count = 8; count > 0; vertices += 4, texture++, count--)
        {
            vertices[0].z = 0.50999999f;
            vertices[1].z = 0.50999999f;
            vertices[2].z = 0.50999999f;
            vertices[3].z = 0.50999999f;
            vertices[0].col = color;
            vertices[1].col = color;
            vertices[2].col = color;
            vertices[3].col = color;
            gjDrawTexturedScreenVertices(vertices, 4, texture, 1);
        }

        if (work->flag)
        {
            njSetTexture(&TitlePressStartTextures);
            gjDrawTexturedScreenVertices(TitlePressStartQuad, 4, 0x5F5E236, 1);
        }
    }
    if (work->mode == 7)
    {
        njSetTexture(&TitleTaikenLogoTextures);
        njSetTextureNum(16);
        texture = NinjaGetCurrentGlobalIndex();
        njPushMatrixEx();
        njUnitMatrix(0);
        njTranslate(0, 320.0f, 187.0f, 0.0f);
        njScale(0, work->scl.x, work->scl.x, 1.0f);
        njCalcPoints(0, TaikenTitleLogoPoints, points, 4);
        njPopMatrixEx();
        TaikenTitleLogoTransformedQuad[0].x = points[0].x;
        TaikenTitleLogoTransformedQuad[0].y = points[0].y;
        TaikenTitleLogoTransformedQuad[1].x = points[1].x;
        TaikenTitleLogoTransformedQuad[1].y = points[1].y;
        TaikenTitleLogoTransformedQuad[2].x = points[2].x;
        TaikenTitleLogoTransformedQuad[2].y = points[2].y;
        TaikenTitleLogoTransformedQuad[3].x = points[3].x;
        TaikenTitleLogoTransformedQuad[3].y = points[3].y;
        TaikenTitleLogoTransformedQuad[0].col = (TaikenTitleLogoTransformedQuad[1].col = (TaikenTitleLogoTransformedQuad[2].col = (TaikenTitleLogoTransformedQuad[3].col = (((unsigned)(255.0f * (2.0f - work->scl.x))) << 24) | 0xFFFFFF)));
        gjDrawTexturedScreenVertices(TaikenTitleLogoTransformedQuad, 4, texture, 1);
    }
}

void StartAttractDemoSequence(void)
{
    InitStageSequence(4);
    sa2GameState.menuNextState = 12;
}


void TitleStartExitSequence(void)
{
    InitStageSequence(5);
    sa2GameState.menuNextState = 12;
}

void OpenWhfTitleScreen(void)
{
    task *task;
    LoadNamedTextureList(whfTitleArchive, &TitleWhfLogoTextures);
    LoadNamedTextureList(titlePressStartArchive, &TitlePressStartTextures);
    task = CreateElementalTask(2, 0, DisplayWHFTitle, TitleDisplaywhftitleTaskName);
    if (task)
    {
        task->disp = DisplayWHFTitle_Display;
        if ((((((((((((((((((((((((((((save_sequence_gc.bytes[0] && save_sequence_gc.bytes[1]) && save_sequence_gc.bytes[2]) && save_sequence_gc.bytes[3]) && save_sequence_gc.bytes[4]) && save_sequence_gc.bytes[5]) && save_sequence_gc.bytes[16]) && save_sequence_gc.bytes[17]) && save_sequence_gc.bytes[18]) && save_sequence_gc.bytes[19]) && save_sequence_gc.bytes[6]) && save_sequence_gc.bytes[7]) && save_sequence_gc.bytes[8]) && save_sequence_gc.bytes[9]) && save_sequence_gc.bytes[20]) && save_sequence_gc.bytes[21]) && save_sequence_gc.bytes[22]) && save_sequence_gc.bytes[23]) && save_sequence_gc.bytes[24]) && save_sequence_gc.bytes[10]) && save_sequence_gc.bytes[11]) && save_sequence_gc.bytes[12]) && save_sequence_gc.bytes[13]) && save_sequence_gc.bytes[14]) && save_sequence_gc.bytes[25]) && save_sequence_gc.bytes[26]) && save_sequence_gc.bytes[27]) && save_sequence_gc.bytes[28]) && save_sequence_gc.bytes[29])
        {
            task->twp->scl.y = 1.0f;
        }
    }
    SetScreenFadeBlack();
    InitAdxMusicTask(0);
    BGM_SetVolume(0);
    BGM_ReplaceAndRestart(whfTitleMusic);
    sa2GameState.demoMode = 0;
    ResetPlayerLives();
}

void CloseWhfTitleScreen(void)
{
    njReleaseTextureList(&TitleWhfLogoTextures);
    njReleaseTextureList(&TitlePressStartTextures);
    DestroyAllTaskLevels();
}

void DisplayWHFTitle(task *task)
{
    taskwk *work = task->twp;
    switch (work->mode)
    {
    case 0:
        if (StepScreenFadeAlphaDown() == 1)
        {
            work->mode = 1;
            EnablePadRead();
        }
        break;

    case 1:
        work->btimer++;
        work->wtimer++;
        if (work->btimer >= 120)
        {
            work->btimer = 0;
        }
        if (work->btimer <= 60)
        {
            work->flag = 0;
        }
        else
        {
            work->flag = 1;
        }
        if (playerPressedButtons[0] & 8)
        {
            work->flag = 0;
            work->smode = 0;
            work->mode = 2;
            ResetScreenFadeState();
            DisablePadRead();
            sa2GameState.playMode = 1;
            if (sa2GameState.demoIndex & 1)
            {
                UpdateStageNumber(14);
            }
            else
            {
                UpdateStageNumber(3);
            }
            SetStagePlayerCharacter(0, 0);
            SetStagePlayerCharacter(1, 1);
            sa2GameState.TWO_PLAYER = 2;
            sa2GameState.menuNextState = 4;
            if ((++sa2GameState.demoIndex) >= 2)
            {
                sa2GameState.demoIndex = 0;
            }
        }
        break;

    case 2:
        if (StepStageFadeCoverageToOpaque() == 1)
        {
            work->mode = 3;
            titleSequenceResult = 1;
        }
        break;

    case 13:
        DestroyTask(task);
        break;

    }

}

void DisplayWHFTitle_Display(task *task)
{
    register TitleQuad *sprite;
    register int id;
    register int count;
    taskwk *work = task->twp;
    sprite = WhfTitleLogoQuads;
    njSetTexture(&TitleWhfLogoTextures);
    njSetTextureNum(0);
    id = NinjaGetCurrentGlobalIndex();
    count = 8;
    while (count > 0)
    {
        gjDrawTexturedScreenVertices(sprite->vertices, 4, id, 0);
        sprite++;
        id++;
        count--;
    }

    if (work->flag)
    {
        njSetTexture(&TitlePressStartTextures);
        gjDrawTexturedScreenVertices(TitlePressStartQuad, 4, 0x5F5E236, 1);
    }
}

void OpenNswTitleScreen(void)
{
    task *task;
    nswTitleTextures = CreateTextureListFromArchive(nswTitleArchive);
    nswSelectTextures = CreateTextureListFromArchive(nswSelectArchive);
    LoadNamedTextureList(titlePressStartArchive, &TitlePressStartTextures);
    task = CreateElementalTask(2, 0, DisplayNSWTitle, TitleDisplaynswtitleTaskName);
    if (task)
    {
        task->disp = DisplayNswTitleScreen;
        save_sequence_gc.bytes[0] = 1;
        save_sequence_gc.bytes[16] = 1;
    }
    SetScreenFadeBlack();
    InitAdxMusicTask(0);
    BGM_SetVolume(0);
    BGM_ReplaceAndRestart(titleThemeMusic);
    sa2GameState.demoMode = 0;
    ResetPlayerLives();
}

void CloseNswTitleScreen(void)
{
    if (nswTitleTextures != ((void *)0))
    {
        njReleaseTextureList(nswTitleTextures);
        nswTitleTextures = (void *)0;
    }
    if (nswSelectTextures != ((void *)0))
    {
        njReleaseTextureList(nswSelectTextures);
        nswSelectTextures = (void *)0;
    }
    njReleaseTextureList(&TitlePressStartTextures);
    DestroyAllTaskLevels();
}

void DisplayNSWTitle(task *task)
{
    taskwk *work = task->twp;
    switch (work->mode)
    {
    case 0:
        if ((work->wtimer++) > 100)
        {
            if (StepScreenFadeAlphaDown() == 1)
            {
                work->mode = 1;
                SetScreenFadeColor(-1);
                work->wtimer = 0;
            }
            work->scl.x = ApproachFloat(work->scl.x, 1.0f, 0.0149999997f);
        }
        else
        {
            work->scl.x = 2.0f;
        }
        break;

    case 1:
        if (StepScreenFadeAlphaDown() == 1)
        {
            work->mode = 2;
            EnablePadRead();
            SetScreenFadeColor(0);
        }
        break;

    case 2:
        work->btimer++;
        work->wtimer++;
        if (work->btimer >= 120)
        {
            work->btimer = 0;
        }
        if (work->btimer <= 60)
        {
            work->flag = 0;
        }
        else
        {
            work->flag = 1;
        }
        if (playerPressedButtons[0] & 8)
        {
            work->flag = 0;
            work->smode = 0;
            work->mode = 3;
            work->scl.y = 0.0f;
            SE_Call(0x8001, 0, 0, 0);
        }
        else
        {
            if ((work->wtimer > 880) && (sa2GameState.demoIndex != (-1)))
            {
                work->mode = 6;
                ResetScreenFadeState();
                DisablePadRead();
                if ((sa2GameState.demoIndex++) >= 1)
                {
                    sa2GameState.demoIndex = 0;
                    UpdateStageNumber(3);
                }
                else
                {
                    UpdateStageNumber(13);
                }
                sa2GameState.TWO_PLAYER = 0;
                SetStagePlayerCharacter(0, 0);
                sa2GameState.playMode = 0;
                sa2GameState.menuNextState = 9;
                sa2GameState.demoMode = 1;
                ClearSaveProgression();
            }
        }
        break;

    case 3:
        if ((work->scl.y = ApproachFloat(work->scl.y, 0.699999988f, 0.0199999996f)) >= 0.699999988f)
        {
            work->mode = 4;
            work->flag = 0;
            work->smode = 0;
        }
        break;

    case 4:
        if (playerPressedButtons[0] & 0xC0)
        {
            if (work->smode == 0)
            {
                work->smode = 1;
            }
            else
            {
                work->smode = 0;
            }
            SE_Call(0x8000, 0, 0, 0);
        }
        if (playerPressedButtons[0] & menuConfirmButtonMask)
        {
            work->mode = 5;
            if (work->smode == 1)
            {
                sa2GameState.playMode = 1;
                sa2GameState.TWO_PLAYER = 2;
            }
            else
            {
                sa2GameState.playMode = 0;
                sa2GameState.TWO_PLAYER = 0;
            }
            work->flag = 0;
            if (GetStageNum() == 3)
            {
                work->smode = 1;
            }
            else
            {
                work->smode = 0;
            }
            SE_Call(0x8001, 0, 0, 0);
        }
        break;

    case 5:
        if (playerPressedButtons[0] & 0xC0)
        {
            if (work->smode == 0)
            {
                work->smode = 1;
            }
            else
            {
                work->smode = 0;
            }
            SE_Call(0x8000, 0, 0, 0);
        }
        if (playerPressedButtons[0] & menuCancelButtonMask)
        {
            work->mode = 4;
        }
        else
        {
            if (playerPressedButtons[0] & menuConfirmButtonMask)
            {
                work->mode = 6;
                ResetScreenFadeState();
                DisablePadRead();
                if (work->smode == 1)
                {
                    UpdateStageNumber(3);
                }
                else
                {
                    UpdateStageNumber(13);
                }
                SetStagePlayerCharacter(0, 0);
                SetStagePlayerCharacter(1, 1);
                sa2GameState.menuNextState = 4;
                work->flag = 0;
                SE_Call(0x8001, 0, 0, 0);
            }
        }
        break;

    case 6:
        if (StepStageFadeCoverageToOpaque() == 1)
        {
            work->mode = 7;
            titleSequenceResult = 1;
        }
        if ((work->ang.x++) == 16)
        {
            BGM_Stop();
        }
        break;

    case 13:
        DestroyTask(task);
        break;

    }

}

void DisplayNswTitleScreen(task *task)
{
    int i;
    NJS_TEXTURE_VTX *quad;
    taskwk *work;
    int option;
    int confirm;
    float top;
    float bottom;
    float offset;
    u8 stackPadding[8]; // stack padding
    NJS_POINT3 intro_points[8];
    NJS_POINT3 logo_points[8];
    work = task->twp;
    quad = NswTitleScrollingQuads;
    njSetTexture(nswTitleTextures);
    if (work->mode == 0)
    {
        njPushMatrixEx();
        njUnitMatrix(0);
        njTranslate(0, 320.0f, 187.0f, 0.0f);
        njScale(0, work->scl.x, work->scl.x, 1.0f);
        njCalcPoints(0, NswTitleIntroPoints, intro_points, 8);
        njPopMatrixEx();
        NswTitleIntroDrawQuad[0].col = (NswTitleIntroDrawQuad[1].col = (NswTitleIntroDrawQuad[2].col = (NswTitleIntroDrawQuad[3].col = (((unsigned int)(255.0f * (2.0f - work->scl.x))) << 24) | 0xFFFFFF)));
        for (i = 0; i < 3; i++)
        {
            njSetTextureNum(i + 11);
            NswTitleIntroDrawQuad[0].x = intro_points[i * 2].x;
            NswTitleIntroDrawQuad[0].y = intro_points[i * 2].y;
            NswTitleIntroDrawQuad[1].x = intro_points[(i * 2) + 1].x;
            NswTitleIntroDrawQuad[1].y = intro_points[(i * 2) + 1].y;
            NswTitleIntroDrawQuad[2].x = intro_points[(i * 2) + 2].x;
            NswTitleIntroDrawQuad[2].y = intro_points[(i * 2) + 2].y;
            NswTitleIntroDrawQuad[3].x = intro_points[(i * 2) + 3].x;
            NswTitleIntroDrawQuad[3].y = intro_points[(i * 2) + 3].y;
            gjDrawScreenTextureStrip(NswTitleIntroDrawQuad, 4, 1);
        }

    }
    else
    {
        for (i = 0; i < 6; i++)
        {
            njSetTextureNum(i + 4);
            offset = -(work->wtimer & 1023);
            top = offset + NswTitleBackgroundTileBounds[i].x;
            bottom = offset + NswTitleBackgroundTileBounds[i].y;
            if ((top < (-512.0f)) && (bottom < 0.0f))
            {
                top = 1024.0f + top;
                bottom = 1024.0f + bottom;
            }
            quad[0].y = top;
            quad[2].y = top;
            quad[1].y = bottom;
            quad[3].y = bottom;
            gjDrawScreenTextureStrip(quad, 4, 0);
            quad += 4;
        }

        njPushMatrixEx();
        njUnitMatrix(0);
        njTranslate(0, 320.0f, 187.0f, 0.0f);
        njCalcPoints(0, NswTitleLogoPoints, logo_points, 8);
        njUnitMatrix(0);
        njPopMatrixEx();
        for (i = 0; i < 3; i++)
        {
            njSetTextureNum(i + 11);
            NswTitleLogoDrawQuad[0].x = logo_points[i * 2].x;
            NswTitleLogoDrawQuad[0].y = logo_points[i * 2].y;
            NswTitleLogoDrawQuad[1].x = logo_points[(i * 2) + 1].x;
            NswTitleLogoDrawQuad[1].y = logo_points[(i * 2) + 1].y;
            NswTitleLogoDrawQuad[2].x = logo_points[(i * 2) + 2].x;
            NswTitleLogoDrawQuad[2].y = logo_points[(i * 2) + 2].y;
            NswTitleLogoDrawQuad[3].x = logo_points[(i * 2) + 3].x;
            NswTitleLogoDrawQuad[3].y = logo_points[(i * 2) + 3].y;
            gjDrawScreenTextureStrip(NswTitleLogoDrawQuad, 4, 1);
        }

        njSetTextureNum(14);
        gjDrawScreenTextureStrip(NswTitleTexture14Quad, 4, 1);
        njSetTextureNum(10);
        gjDrawScreenTextureStrip(NswTitleTexture10Quad, 4, 1);
        if (work->scl.y > 0.0f)
        {
            NswTitleFadeQuad[0].col = (NswTitleFadeQuad[1].col = (NswTitleFadeQuad[2].col = (NswTitleFadeQuad[3].col = ((unsigned int)(255.0f * work->scl.y)) << 24)));
            __njColorBlendingMode(0, 8);
            __njColorBlendingMode(1, 6);
            chDrawBillboardColorRectangle(NswTitleFadeQuad, 4, 1);
        }
        if (work->mode == 4)
        {
            option = (work->smode == 0) ? (0) : (1);
            njSetTextureNum(option);
            gjDrawScreenTextureStrip(NswTitleOptionQuads, 4, 1);
            option = (work->smode == 1) ? (2) : (3);
            njSetTextureNum(option);
            gjDrawScreenTextureStrip(&NswTitleOptionQuads[4], 4, 1);
        }
        njSetTexture(nswSelectTextures);
        if (work->mode == 5)
        {
            confirm = (work->smode == 0) ? (0) : (1);
            njSetTextureNum(confirm);
            gjDrawScreenTextureStrip(NswTitleConfirmationQuads, 4, 1);
            confirm = (work->smode == 1) ? (2) : (3);
            njSetTextureNum(confirm);
            gjDrawScreenTextureStrip(&NswTitleConfirmationQuads[4], 4, 1);
        }
        if (work->flag != 0)
        {
            njSetTexture(&TitlePressStartTextures);
            njSetTextureNum(0);
            quad = TitlePressStartQuad;
            gjDrawScreenTextureStrip(quad, 4, 1);
        }
    }
}

#include <menu/title_sequence_private.h>

NJS_TEXTURE_VTX NswTitleScrollingQuads[24] = {
ASSET_NswTitleScrollingQuads
};

NJS_TEXTURE_VTX NswTitleIntroDrawQuad[4] = {
ASSET_NswTitleIntroDrawQuad
};

NJS_POINT3 NswTitleIntroPoints[8] = {
ASSET_NswTitleIntroPoints
};

TitleVector2 NswTitleBackgroundTileBounds[6] = {
ASSET_NswTitleBackgroundTileBounds
};

NJS_TEXTURE_VTX NswTitleLogoDrawQuad[4] = {
ASSET_NswTitleLogoDrawQuad
};

NJS_POINT3 NswTitleLogoPoints[8] = {
ASSET_NswTitleLogoPoints
};

NJS_TEXTURE_VTX NswTitleTexture14Quad[4] = {
ASSET_NswTitleTexture14Quad
};

NJS_TEXTURE_VTX NswTitleTexture10Quad[4] = {
ASSET_NswTitleTexture10Quad
};

NJS_POLYGON_VTX NswTitleFadeQuad[4] = {
ASSET_NswTitleFadeQuad
};

NJS_TEXTURE_VTX NswTitleOptionQuads[8] = {
ASSET_NswTitleOptionQuads
};

NJS_TEXTURE_VTX NswTitleConfirmationQuads[8] = {
ASSET_NswTitleConfirmationQuads
};
