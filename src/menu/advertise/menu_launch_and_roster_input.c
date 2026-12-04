#include "assets/advertiseD/menu_launch_and_roster_input.inc"

#include <include/menu/advertise/menu_states_private.h>

char advertise_advsng_4_adx_name_03[] = {
ASSET_advertise_advsng_4_adx_name_03
};
int SoundTestIsPlaybackFinished(void)
{
    if ((bgmPlaybackWork && bgmPlaybackWork->handle) && (AdxPlaybackGetState(bgmPlaybackWork->handle) == 5))
        return 1;
    return 0;
}

void AdvertiseOpenStageMap(void)
{
    AdvertiseSetScreenResources(2);
    advertise_menu_sequence_control_menu_control.state = 0;
    BGM_ReplaceAndRestart(advertise_advsng_4_adx_name_03);
    workingSavePayload.progress.flgChao[7 + 0] = workingSavePayload.progress.flgChao[7 + 0] | workingSavePayload.progress.flgChao[11 + 0];
    workingSavePayload.progress.flgChao[11 + 0] = workingSavePayload.progress.flgChao[7 + 0] | workingSavePayload.progress.flgChao[11 + 0];
    workingSavePayload.progress.flgChao[7 + 1] = workingSavePayload.progress.flgChao[7 + 1] | workingSavePayload.progress.flgChao[11 + 1];
    workingSavePayload.progress.flgChao[11 + 1] = workingSavePayload.progress.flgChao[7 + 1] | workingSavePayload.progress.flgChao[11 + 1];
}

void AdvertiseCloseStageMap(void)
{
    advertise_reset_two_pvs_pointer_table.state02->active = 0;
    advertise_reset_two_pvs_pointer_table.state02->state = 0;
}

int AdvertiseControlStageMap(void)
{
    switch (advertise_menu_sequence_control_menu_control.state)
  {
    case 0:
        advertise_reset_two_pvs_pointer_table.state02->active = 1;
        advertise_reset_two_pvs_pointer_table.state02->show = 1;
        advertise_menu_sequence_control_menu_control.state = 1;
        break;

    case 1:
        if (!advertise_reset_two_pvs_pointer_table.state02->busy)
    {
            advertise_menu_sequence_control_menu_control.state = 2;
            advertise_reset_two_pvs_pointer_table.state02->selectionEnabled = 1;
            advertise_reset_two_pvs_pointer_table.state02->cursorEnabled = 1;
            advertise_reset_two_pvs_pointer_table.state02->detailEnabled = 1;
            advertise_reset_two_pvs_pointer_table.state02->rankPanelSelectionEnabled = 1;
            voice_set_play(3);
        }
        break;

    case 2:
        if (!advertise_reset_two_pvs_pointer_table.state02->inputBusy)
    {
            if (playerPressedButtons[0] & menuCancelButtonMask)
      {
                AdvertiseCloseStageMap();
                advertise_menu_sequence_control_menu_control.state = 4;
                SE_Call(0x8009, 0, 0, 0);
            }
      else
        if (playerPressedButtons[0] & 0x10)
      {
                if (StageMapMoveSelection(0))
                    SE_Call(0x8000, 0, 0, 0);
            }
      else
        if (playerPressedButtons[0] & 0x20)
      {
                if (StageMapMoveSelection(1))
                    SE_Call(0x8000, 0, 0, 0);
            }
      else
        if (playerPressedButtons[0] & 0x40)
      {
                if (StageMapMoveSelection(2))
                    SE_Call(0x8000, 0, 0, 0);
            }
      else
        if (playerPressedButtons[0] & 0x80)
      {
                if (StageMapMoveSelection(3))
                    SE_Call(0x8000, 0, 0, 0);
            }
      else
        if (playerPressedButtons[0] & menuConfirmButtonMask)
      {
                if (StageMapIsStageAvailable(advertise_reset_two_pvs_pointer_table.state02->stage))
        {
                    SE_Call(0x8001, 0, 0, 0);
                    if (StageMapGetSelectedStage() == 31)
          {
                        AdvertiseSaveMenuSnapshot();
                        advertiseMenuResumeState.nextMenu = 3;
                        AdvertiseCloseStageMap();
                        advertise_menu_sequence_control_menu_control.state = 5;
                    }
          else
          {
                        advertise_reset_two_pvs_pointer_table.state02->detailEnabled = 0;
                        advertise_reset_two_pvs_pointer_table.state02->cursorEnabled = 0;
                        advertise_reset_two_pvs_pointer_table.state02->missionEnabled = 1;
                        advertise_reset_two_pvs_pointer_table.state02->missionCursor = 1;
                        advertise_reset_two_pvs_pointer_table.state02->mission = 0;
                        advertise_menu_sequence_control_menu_control.state = 3;
                        if (StageMapGetSelectedStage() == 90)
                            voice_set_play(2);
                    }
                }
        else
                    SE_Call(0x800A, 0, 0, 0);
            }
        }
        break;

    case 3:
        if (playerPressedButtons[0] & menuCancelButtonMask)
    {
            advertise_menu_sequence_control_menu_control.state = 2;
            advertise_reset_two_pvs_pointer_table.state02->detailEnabled = 1;
            advertise_reset_two_pvs_pointer_table.state02->cursorEnabled = 1;
            advertise_reset_two_pvs_pointer_table.state02->missionEnabled = 0;
            advertise_reset_two_pvs_pointer_table.state02->missionCursor = 0;
            advertise_reset_two_pvs_pointer_table.state02->mission = 0;
            SE_Call(0x8009, 0, 0, 0);
        }
    else
      if (playerPressedButtons[0] & 0x40)
    {
            if (advertise_reset_two_pvs_pointer_table.state02->mission)
      {
                --advertise_reset_two_pvs_pointer_table.state02->mission;
                SE_Call(0x8000, 0, 0, 0);
            }
        }
    else
      if (playerPressedButtons[0] & 0x80)
    {
            if (advertise_reset_two_pvs_pointer_table.state02->mission < (advertise_reset_two_pvs_pointer_table.state02->missionCount - 1))
      {
                ++advertise_reset_two_pvs_pointer_table.state02->mission;
                SE_Call(0x8000, 0, 0, 0);
            }
        }
    else
      if (playerPressedButtons[0] & menuConfirmButtonMask)
    {
            switch (StageMapCheckMissionAvailable())
      {
            case 1:

            case 2:

            case 3:
                SE_Call(0x8001, 0, 0, 0);
                advertise_story_stage_map_state_story_selection.value = 0;
                AdvertiseSaveMenuSnapshot();
                advertiseMenuResumeState.nextMenu = 3;
                AdvertiseCloseStageMap();
                advertise_menu_sequence_control_menu_control.state = 5;
                break;

            case 0:
                SE_Call(0x800A, 0, 0, 0);
                break;

      }

    }
        break;

    case 5:
        if (!advertise_reset_two_pvs_pointer_table.state02->busy)
    {
            switch (StageMapLaunchMission())
      {
            case 1:

            case 2:

            case 3:
                InitStageSequence(0);
                return 1;

      }

    }
        break;

    case 4:
        if (!advertise_reset_two_pvs_pointer_table.state02->busy)
    {
            KartBuildModeMenu();
            KartActivateModeOption(0);
            advertise_menu_sequence_control_menu_control.mode = 1;
        }
        break;

  }

    return 0;
}

void AdvertiseResumeStageMap(void)
{
    AdvertiseRestoreMenuSnapshot();
    AdvertiseOpenStageMap();
    advertise_menu_sequence_control_menu_control.mode = 3;
    advertise_menu_sequence_control_menu_control.state = 0;
    advertise_reset_two_pvs_pointer_table.state02->missionEnabled = 0;
}

void AdvertiseOpenStoryMain(void)
{
    AdvertiseSetScreenResources(3);
    advertise_menu_sequence_control_menu_control.state = 0;
    advertise_reset_two_pvs_pointer_table.state17->active = 1;
}

void AdvertiseCloseStoryMain(void)
{
    advertise_reset_two_pvs_pointer_table.state03->active = 0;
    advertise_reset_two_pvs_pointer_table.state03->state = 0;
    advertise_reset_two_pvs_pointer_table.state03->options[0].subBright = 0;
    advertise_reset_two_pvs_pointer_table.state03->options[1].subBright = 0;
    advertise_reset_two_pvs_pointer_table.state03->options[2].subBright = 0;
    advertise_reset_two_pvs_pointer_table.state03->options[0].captionVisible = 0;
    advertise_reset_two_pvs_pointer_table.state03->options[1].captionVisible = 0;
    advertise_reset_two_pvs_pointer_table.state03->options[2].captionVisible = 0;
    advertise_reset_two_pvs_pointer_table.state17->active = 0;
}

void AdvertiseRestartStorySelection(int result)
{
    switch (result)
  {
    case 0:
        advertise_menu_sequence_control_menu_control.state = 0;
        break;

  }

}

char advertise_advsng_2_adx_name_03[] = {
ASSET_advertise_advsng_2_adx_name_03
};

int AdvertiseControlStoryMain(void)
{
    switch (advertise_menu_sequence_control_menu_control.state)
  {
    case 0:
        advertise_reset_two_pvs_pointer_table.state03->active = 1;
        advertise_reset_two_pvs_pointer_table.state03->visible = 1;
        StoryMainSetAvailableStories();
        advertise_menu_sequence_control_menu_control.state = 1;
        BGM_ReplaceAndRestart(advertise_advsng_2_adx_name_03);
        voice_set_play(0);
        break;

    case 1:
        if (!advertise_reset_two_pvs_pointer_table.state03->busy)
    {
            advertise_menu_sequence_control_menu_control.state = 2;
            advertise_reset_two_pvs_pointer_table.state03->state = 1;
        }
        break;

    case 2:
        if (playerPressedButtons[0] & 0x80)
    {
            switch (advertise_reset_two_pvs_pointer_table.state03->category)
      {
            case 0:
                ++advertise_reset_two_pvs_pointer_table.state03->category;
                SE_Call(0x8000, 0, 0, 0);
                if (advertise_reset_two_pvs_pointer_table.state03->options[2].enabled)
                    ++advertise_reset_two_pvs_pointer_table.state03->category;
                break;

            case 1:
                break;

            case 2:
                --advertise_reset_two_pvs_pointer_table.state03->category;
                SE_Call(0x8000, 0, 0, 0);
                break;

      }

        }
    else
      if (playerPressedButtons[0] & 0x40)
    {
            switch (advertise_reset_two_pvs_pointer_table.state03->category)
      {
            case 0:
                break;

            case 1:
                if (advertise_reset_two_pvs_pointer_table.state03->options[2].enabled)
        {
                    ++advertise_reset_two_pvs_pointer_table.state03->category;
                    SE_Call(0x8000, 0, 0, 0);
                }
        else
        {
                    --advertise_reset_two_pvs_pointer_table.state03->category;
                    SE_Call(0x8000, 0, 0, 0);
                }
                break;

            case 2:
                if (advertise_reset_two_pvs_pointer_table.state03->category)
                    SE_Call(0x8000, 0, 0, 0);
                advertise_reset_two_pvs_pointer_table.state03->category = 0;
                break;

      }

        }
    else
      if (playerPressedButtons[0] & menuConfirmButtonMask)
    {
            storyMenuSelectedCategory = advertise_reset_two_pvs_pointer_table.state03->category;
            if (workingSavePayload.progress.flgBoss[6 + advertise_reset_two_pvs_pointer_table.state03->category])
      {
                voice_set_play(1);
                advertise_menu_sequence_control_menu_control.state = 3;
                advertise_reset_two_pvs_pointer_table.state03->options[0].enabled = 0;
                advertise_reset_two_pvs_pointer_table.state03->options[1].enabled = 0;
                advertise_reset_two_pvs_pointer_table.state03->options[2].enabled = 0;
                advertise_reset_two_pvs_pointer_table.state03->state = 0;
                advertise_reset_two_pvs_pointer_table.state03->options[advertise_reset_two_pvs_pointer_table.state03->category].enabled = 1;
                advertise_reset_two_pvs_pointer_table.state03->options[advertise_reset_two_pvs_pointer_table.state03->category].bright = 1;
                SE_Call(0x8001, 0, 0, 0);
            }
      else
      {
                SE_Call(0x8001, 0, 0, 0);
                AdvertiseCloseStoryMain();
                advertise_reset_two_pvs_pointer_table.state17->active = 0;
                advertise_reset_two_pvs_pointer_table.state03->options[storyMenuSelectedCategory].hints = 0;
                StoryMainSelectSavedSequence(storyMenuSelectedCategory);
                AdvertiseOpenArasuji();
                advertise_menu_sequence_control_menu_control.mode = 5;
            }
        }
    else
      if (playerPressedButtons[0] & menuCancelButtonMask)
    {
            AdvertiseCloseStoryMain();
            advertise_reset_two_pvs_pointer_table.state17->active = 0;
            SE_Call(0x8009, 0, 0, 0);
            if (advertise_reset_two_pvs_pointer_table.state03->battleReturn)
      {
                AdvertiseOpenEmblemResult();
                advertise_menu_sequence_control_menu_control.mode = 15;
                advertise_reset_two_pvs_pointer_table.state15->mode = 0;
            }
      else
      {
                KartBuildModeMenu();
                advertise_menu_sequence_control_menu_control.mode = 1;
                KartActivateModeOption(0);
            }
        }
        break;

    case 3:
        if (!advertise_reset_two_pvs_pointer_table.state03->busy)
    {
            storyMenuSelectedCategory = advertise_reset_two_pvs_pointer_table.state03->category;
            advertise_reset_two_pvs_pointer_table.state03->options[storyMenuSelectedCategory].subEnabled = 1;
            advertise_reset_two_pvs_pointer_table.state03->options[storyMenuSelectedCategory].subBright = 1;
            advertise_menu_sequence_control_menu_control.state = 4;
        }
        break;

    case 4:
        if (!advertise_reset_two_pvs_pointer_table.state03->busy)
    {
            advertise_reset_two_pvs_pointer_table.state03->options[storyMenuSelectedCategory].hints = 1;
            advertise_menu_sequence_control_menu_control.state = 5;
        }
        break;

    case 5:
        if (!advertise_reset_two_pvs_pointer_table.state03->busy)
    {
            if (playerPressedButtons[0] & 0x10)
      {
                --advertise_reset_two_pvs_pointer_table.state03->options[storyMenuSelectedCategory].selected;
                if (advertise_reset_two_pvs_pointer_table.state03->options[storyMenuSelectedCategory].selected < 0)
                    advertise_reset_two_pvs_pointer_table.state03->options[storyMenuSelectedCategory].selected = 0;
                else
                    SE_Call(0x8000, 0, 0, 0);
            }
      else
        if (playerPressedButtons[0] & 0x20)
      {
                ++advertise_reset_two_pvs_pointer_table.state03->options[storyMenuSelectedCategory].selected;
                if (advertise_reset_two_pvs_pointer_table.state03->options[storyMenuSelectedCategory].selected >= advertise_reset_two_pvs_pointer_table.state03->options[storyMenuSelectedCategory].count)
                    advertise_reset_two_pvs_pointer_table.state03->options[storyMenuSelectedCategory].selected = advertise_reset_two_pvs_pointer_table.state03->options[storyMenuSelectedCategory].count - 1;
                else
                    SE_Call(0x8000, 0, 0, 0);
            }
      else
        if (playerPressedButtons[0] & menuCancelButtonMask)
      {
                advertise_reset_two_pvs_pointer_table.state03->options[advertise_reset_two_pvs_pointer_table.state03->category].subEnabled = 0;
                advertise_reset_two_pvs_pointer_table.state03->options[advertise_reset_two_pvs_pointer_table.state03->category].subBright = 0;
                advertise_reset_two_pvs_pointer_table.state03->options[storyMenuSelectedCategory].hints = 0;
                StoryMainSetAvailableStories();
                advertise_reset_two_pvs_pointer_table.state03->options[storyMenuSelectedCategory].bright = 0;
                advertise_reset_two_pvs_pointer_table.state03->options[1].bright = 0;
                advertise_reset_two_pvs_pointer_table.state03->options[2].bright = 0;
                advertise_menu_sequence_control_menu_control.state = 1;
                SE_Call(0x8009, 0, 0, 0);
            }
      else
        if (playerPressedButtons[0] & menuConfirmButtonMask)
      {
                SE_Call(0x8001, 0, 0, 0);
                StoryMainSelectChapter(storyMenuSelectedCategory, advertise_reset_two_pvs_pointer_table.state03->options[storyMenuSelectedCategory].selected);
                AdvertiseCloseStoryMain();
                advertise_reset_two_pvs_pointer_table.state17->active = 0;
                advertise_reset_two_pvs_pointer_table.state03->options[storyMenuSelectedCategory].hints = 0;
                advertise_menu_sequence_control_menu_control.state = 7;
            }
        }
        break;

    case 6:
        if (!advertise_reset_two_pvs_pointer_table.state03->busy)
    {
            AdvertiseSetSequenceSelection(advertise_reset_two_pvs_pointer_table.state03->category + 1, workingSavePayload.header.selections[advertise_reset_two_pvs_pointer_table.state03->category]);
            AdvertiseRequestSequence();
            return 1;
        }
        break;

    case 7:
        if (!advertise_reset_two_pvs_pointer_table.state03->busy)
    {
            AdvertiseRequestSequence();
            return 1;
        }
        break;

  }

    return 0;
}

#include <include/menu/advertise/menu_states_private.h>

CharacterChoice heroStoryChapterChoices[15] = {
    {0, 0},
    {3, 4},
    {5, 6},
    {9, 0},
    {11, 0},
    {13, 4},
    {15, 6},
    {17, 4},
    {19, 6},
    {21, 6},
    {27, 0},
    {29, 6},
    {31, 4},
    {34, 0},
    {38, 0},
};

CharacterChoice darkStoryChapterChoices[15] = {
    {0, 7},
    {4, 5},
    {6, 7},
    {8, 1},
    {10, 5},
    {12, 7},
    {14, 7},
    {20, 1},
    {23, 5},
    {24, 5},
    {27, 7},
    {29, 5},
    {32, 7},
    {36, 1},
    {38, 1},
};

CharacterChoice lastStoryChapterChoices[4] = {
    {0, 8},
    {1, 6},
    {2, 1},
    {4, 0},
};

CharacterChoice *storyChapterChoicesByStory[4] = {heroStoryChapterChoices, darkStoryChapterChoices, lastStoryChapterChoices, NULL};

DemoPreset tgsTitleAttractDemoPresets[1] = {
    {-1, 0, 0},
};

char advertise_title_adx_name_02[] = {
ASSET_advertise_title_adx_name_02
};

void StoryMainSetAvailableStories(void)
{
    advertise_reset_two_pvs_pointer_table.state03->options[0].enabled = 1;
    advertise_reset_two_pvs_pointer_table.state03->options[1].enabled = 1;
    if (workingSavePayload.progress.flgBoss[6 + 0] && workingSavePayload.progress.flgBoss[6 + 1])
        advertise_reset_two_pvs_pointer_table.state03->options[2].enabled = 1;
    advertise_reset_two_pvs_pointer_table.state03->options[0].count = 15;
    advertise_reset_two_pvs_pointer_table.state03->options[1].count = 15;
    advertise_reset_two_pvs_pointer_table.state03->options[2].count = 4;
}

void StoryMainSelectSavedSequence(int player)
{
    ArasujiSelectPage(player, workingSavePayload.header.selections[player]);
    AdvertiseSetSequenceSelection(player + 1, workingSavePayload.header.selections[player]);
}

void StoryMainSelectChapter(int player, int selection)
{
    AdvertiseSetSequenceSelection(player + 1, storyChapterChoicesByStory[player][selection].character);
}

void AdvertiseOpenTgsTitle(void)
{
    AdvertiseSetScreenResources(20);
    advertise_menu_sequence_control_menu_control.state = 0;
}

void AdvertiseCloseTgsTitle(void)
{
    advertise_reset_two_pvs_pointer_table.state20->active = 0;
    advertise_reset_two_pvs_pointer_table.state20->state = 0;
}

int AdvertiseControlTgsTitle(void)
{
    if (AdvertiseDisplayTaskSignedWordStorage_01)
  {
        advertise_menu_sequence_control_menu_control.state = 9;
        sa2GameState.stageEntryMode = 0;
        advertise_demo_panel_state_demo_panel.active = 0;
        AdvertiseMenuDemoAndAttractInputSignedWordStorage_02 = 1;
    }
  else
        AdvertiseMenuDemoAndAttractInputSignedWordStorage_02 = 0;
    switch (advertise_menu_sequence_control_menu_control.state)
  {
    case 0:
        advertise_demo_panel_state_demo_panel.active = 1;
        advertise_demo_panel_state_demo_panel.blink = 1;
        advertise_demo_panel_state_demo_panel.selection = 0;
        advertise_menu_sequence_control_menu_control.state = 1;
        BGM_ReplaceAndRestart(advertise_title_adx_name_02);
        advertise_menu_sequence_control_menu_control.timer = 0;
        break;

    case 1:
        if (!advertise_demo_panel_state_demo_panel.busy)
    {
            advertise_demo_panel_state_demo_panel.visible = 1;
            advertise_demo_panel_state_demo_panel.selection = 1;
            advertise_menu_sequence_control_menu_control.state = 2;
        }
        break;

    case 2:
        if ((playerPressedButtons[0] & 8) | (playerPressedButtons[1] & 8))
    {
            advertise_menu_sequence_control_menu_control.state = 3;
            SE_Call(0x8008, 0, 0, 0);
            advertise_demo_panel_state_demo_panel.selection = 2;
            advertise_demo_panel_state_demo_panel.blink = 0;
        }
    else
    {
            ++advertise_menu_sequence_control_menu_control.timer;
            if (advertise_menu_sequence_control_menu_control.timer > 3600)
      {
                advertise_menu_sequence_control_menu_control.state = 9;
                advertise_demo_panel_state_demo_panel.active = 0;
            }
        }
        break;

    case 3:
        if ((playerPressedButtons[0] & menuConfirmButtonMask) | (playerPressedButtons[1] & menuConfirmButtonMask))
    {
            advertise_menu_sequence_control_menu_control.state = 5;
            SE_Call(0x8001, 0, 0, 0);
            AdvertiseCloseTgsTitle();
        }
    else
      if ((playerPressedButtons[0] & menuCancelButtonMask) | (playerPressedButtons[1] & menuCancelButtonMask))
    {
            SE_Call(0x8009, 0, 0, 0);
            advertise_demo_panel_state_demo_panel.selection = 1;
            advertise_menu_sequence_control_menu_control.state = 2;
            advertise_demo_panel_state_demo_panel.blink = 1;
            advertise_menu_sequence_control_menu_control.timer = 0;
        }
    else
      if ((playerPressedButtons[0] & 0x80) | (playerPressedButtons[1] & 0x80))
    {
            if (advertise_demo_panel_state_demo_panel.selection == 2)
      {
                advertise_demo_panel_state_demo_panel.selection = 3;
                SE_Call(0x8000, 0, 0, 0);
            }
        }
    else
      if ((playerPressedButtons[0] & 0x40) | (playerPressedButtons[1] & 0x40))
    {
            if (advertise_demo_panel_state_demo_panel.selection == 3)
      {
                advertise_demo_panel_state_demo_panel.selection = 2;
                SE_Call(0x8000, 0, 0, 0);
            }
        }
        break;

    case 5:
        if (!advertise_demo_panel_state_demo_panel.busy)
    {
            AdvertiseOpenCharacterSelection();
            advertise_menu_sequence_control_menu_control.mode = 16;
        }
        break;

    case 6:
        advertise_demo_panel_state_demo_panel.active = 1;
        advertise_demo_panel_state_demo_panel.message = 1;
        advertise_menu_sequence_control_menu_control.state = 7;
        tgsTitleMessageTimer = 0;
        break;

    case 7:
        ++tgsTitleMessageTimer;
        if (tgsTitleMessageTimer > 180)
    {
            advertise_demo_panel_state_demo_panel.message = 0;
            advertise_menu_sequence_control_menu_control.state = 8;
        }
        break;

    case 8:
        if (!advertise_demo_panel_state_demo_panel.busy)
    {
            RequestGameResetMode(1);
            advertise_menu_sequence_control_menu_control.state = 0;
        }
        break;

    case 9:
        if (!advertise_demo_panel_state_demo_panel.busy)
    {
            if (tgsTitleAttractDemoPresets[sa2GameState.demoIndex].stage == (-1))
      {
                InitializeNewSaveData();
                StartAttractDemoSequence();
                sa2GameState.demoMode = 0;
            }
      else
      {
                UpdateStageNumber(tgsTitleAttractDemoPresets[sa2GameState.demoIndex].stage);
                sa2GameState.TWO_PLAYER = 1;
                sa2GameState.mission = 2;
                SetStagePlayerCharacter(0, tgsTitleAttractDemoPresets[sa2GameState.demoIndex].player1);
                SetStagePlayerCharacter(1, tgsTitleAttractDemoPresets[sa2GameState.demoIndex].player2);
                sa2GameState.special[0] = 0;
                sa2GameState.special[1] = 1;
                InitStageSequence(0);
                sa2GameState.menuNextState = 9;
                sa2GameState.demoMode = 1;
            }
            ++sa2GameState.demoIndex;
            AssembleSavePayload();
            SetSaveSequenceFlag(35);
            if (((u32)sa2GameState.demoIndex) >= 1)
                sa2GameState.demoIndex = 0;
            ResetPlayerLives();
            sa2GameState.missionIndex = 0;
            switch (tgsTitleAttractDemoPresets[sa2GameState.demoIndex].player1)
      {
            case 6:

            case 7:
                sa2GameState.playMode = 0;
                break;

            default:
                sa2GameState.playMode = 1;
                break;

      }

            if (!AdvertiseMenuDemoAndAttractInputSignedWordStorage_02)
                RequestGameResetMode(1);
            return 1;
        }
        break;

  }

    return 0;
}

int AdvertiseMenuDemoAndAttractInputSignedWord =
ASSET_AdvertiseMenuDemoAndAttractInputSignedWord
;

TitleDemoPreset alphaTitleAttractDemoPresets[8] = {
    {-1, 0, 0, 0},
    {13, 2, 0, 1},
    {48, 2, 6, 7},
    {50, 1, 4, 5},
    {-1, 0, 0, 0},
    {54, 1, 0, 1},
    {53, 2, 6, 7},
    {46, 2, 4, 5},
};

char advertise_title_adx_name_03[] = {
ASSET_advertise_title_adx_name_03
};

int tutorialPromptVoiceIds[4] = {
ASSET_tutorialPromptVoiceIds
};

void AdvertiseResumeTgsTitle(void)
{
    advertise_menu_sequence_control_menu_control.mode = 17;
    AdvertiseCloseCharacterSelection();
    AdvertiseOpenTgsTitle();
    advertise_menu_sequence_control_menu_control.state = 6;
}

void AdvertiseOpenAlphaTitle(void)
{
    AdvertiseSetScreenResources(0);
    advertise_menu_sequence_control_menu_control.state = 0;
    sa2GameState.cardState = 0;
    BGM_ReplaceAndRestart(advertise_title_adx_name_03);
}

void AdvertiseCloseAlphaTitle(void)
{
    advertise_reset_two_pvs_pointer_table.state00->active = 0;
    advertise_reset_two_pvs_pointer_table.state00->state = 0;
}

void AdvertiseResumeAlphaTitle(int selection)
{
    switch (selection)
  {
    case 0:
        advertise_menu_sequence_control_menu_control.state = 4;
        break;

  }

}

int AdvertiseControlAlphaTitle(void)
{
    if (AdvertiseDisplayTaskSignedWordStorage_01)
  {
        advertise_menu_sequence_control_menu_control.state = 3;
        sa2GameState.stageEntryMode = 0;
        advertise_reset_two_pvs_pointer_table.state00->active = 0;
    }
    switch (advertise_menu_sequence_control_menu_control.state)
  {
    case 0:
        advertise_reset_two_pvs_pointer_table.state00->active = 1;
        advertise_reset_two_pvs_pointer_table.state00->state = 1;
        advertise_menu_sequence_control_menu_control.timer = 0;
        if (AdvertiseMenuDemoAndAttractInputSignedWord)
    {
            AlphaTitleStartFade();
            AdvertiseMenuDemoAndAttractInputSignedWord = 0;
        }
        advertise_menu_sequence_control_menu_control.state = 1;
        break;

    case 1:
        if (!advertise_reset_two_pvs_pointer_table.state00->busy)
            advertise_menu_sequence_control_menu_control.state = 2;
        else
      if (playerPressedButtons[0] & 8)
            AlphaTitleSkipFade();
        break;

    case 2:
        advertise_reset_two_pvs_pointer_table.state00->blink = (sa2GameState.stageFrameCount >> 6) & 1;
        if ((playerPressedButtons[0] & 8) && (!IsGameResetRequested(0)))
    {
            advertise_card_confirmation_state_card_panel.state10 = 0;
            advertise_reset_two_pvs_pointer_table.state00->state = 0;
            if (currentSaveCardRequest.channel != (-1))
      {
                KartBuildModeMenu();
                advertise_menu_sequence_control_menu_control.mode = 1;
                SE_Call(0x8008, 0, 0, 0);
            }
      else
        if (AdvertiseHasReadyMemoryCard())
      {
                advertiseFileSelectReturnMode = 0;
                AdvertiseOpenFileSelect();
                advertise_menu_sequence_control_menu_control.mode = 9;
                SE_Call(0x8008, 0, 0, 0);
            }
      else
      {
                AdvertiseMenuDemoAndAttractInputTaskPointer = CreateCardWarning();
                sa2GameState.cardState = 2;
                SE_Call(0x8001, 0, 0, 0);
                advertise_menu_sequence_control_menu_control.state = 5;
            }
        }
    else
    {
            ++advertise_menu_sequence_control_menu_control.timer;
            if (advertise_menu_sequence_control_menu_control.timer > 1200)
      {
                advertise_menu_sequence_control_menu_control.state = 3;
                advertise_reset_two_pvs_pointer_table.state00->active = 0;
            }
        }
        break;

    case 3:
        if (!advertise_reset_two_pvs_pointer_table.state00->busy)
    {
            AssembleSavePayload();
            if (alphaTitleAttractDemoPresets[sa2GameState.demoIndex].stage == (-1))
      {
                sa2GameState.demoMode = 0;
                StartAttractDemoSequence();
            }
      else
      {
                UpdateStageNumber(alphaTitleAttractDemoPresets[sa2GameState.demoIndex].stage);
                sa2GameState.TWO_PLAYER = 1;
                sa2GameState.mission = (s8)alphaTitleAttractDemoPresets[sa2GameState.demoIndex].mission;
                SetStagePlayerCharacter(0, alphaTitleAttractDemoPresets[sa2GameState.demoIndex].player1);
                SetStagePlayerCharacter(1, alphaTitleAttractDemoPresets[sa2GameState.demoIndex].player2);
                sa2GameState.special[0] = 0;
                sa2GameState.special[1] = 0;
                switch (alphaTitleAttractDemoPresets[sa2GameState.demoIndex].player1)
        {
                case 6:

                case 7:
                    sa2GameState.playMode = 0;
                    break;

                default:
                    sa2GameState.playMode = 1;
                    break;

        }

                InitStageSequence(0);
                sa2GameState.menuNextState = 9;
                sa2GameState.demoMode = 1;
            }
            ++sa2GameState.demoIndex;
            SetSaveSequenceFlag(35);
            if (((u32)sa2GameState.demoIndex) >= 8)
                sa2GameState.demoIndex = 0;
            ResetPlayerLives();
            sa2GameState.missionIndex = 0;
            return 1;
        }
        break;

    case 4:
        advertise_reset_two_pvs_pointer_table.state00->state = 0;
        KartBuildModeMenu();
        advertise_menu_sequence_control_menu_control.mode = 1;
        SE_Call(0x8008, 0, 0, 0);
        break;

    case 5:
        if (AdvertiseMenuDemoAndAttractInputTaskPointer->exec == DestroyTask)
    {
            SE_Call(0x8008, 0, 0, 0);
            KartBuildModeMenu();
            advertise_menu_sequence_control_menu_control.mode = 1;
            SetSaveCardChannel(-2);
        }
    else
      if (AdvertiseHasReadyMemoryCard())
    {
            advertiseFileSelectReturnMode = 0;
            AdvertiseOpenFileSelect();
            advertise_menu_sequence_control_menu_control.mode = 9;
            sa2GameState.cardState = 0;
        }
        break;

  }

    return 0;
}

task *AdvertiseMenuDemoAndAttractInputTaskPointer;
int AdvertiseMenuDemoAndAttractInputSignedWordStorage_02;
int tgsTitleMessageTimer;

#include <include/menu/advertise/menu_states_private.h>

char advertise_mh0068_name[] = {
ASSET_advertise_mh0068_name
};
char advertise_advsng_5_adx_name[] = {
ASSET_advertise_advsng_5_adx_name
};

void AdvertiseOpenTutorial(void)
{
    AdvertiseSetScreenResources(16);
    LoadStageDialogBanks(advertise_mh0068_name);
    advertise_menu_sequence_control_menu_control.state = 0;
    BGM_PlayIfChanged(advertise_advsng_5_adx_name);
    advertise_reset_two_pvs_pointer_table.state17->active = 1;
}

void AdvertiseCloseTutorial(void)
{
    advertise_reset_two_pvs_pointer_table.state16->active = 0;
    advertise_reset_two_pvs_pointer_table.state16->state = 0;
    advertise_reset_two_pvs_pointer_table.state17->active = 0;
    FreeStageDialogBanks();
}

int AdvertiseControlTutorial(void)
{
    switch (advertise_menu_sequence_control_menu_control.state)
  {
    case 0:
        advertise_reset_two_pvs_pointer_table.state16->active = 1;
        advertise_reset_two_pvs_pointer_table.state16->show = 1;
        advertise_reset_two_pvs_pointer_table.state16->menuEnabled = 1;
        advertise_menu_sequence_control_menu_control.state = 1;
        break;

    case 1:
        if (!advertise_reset_two_pvs_pointer_table.state16->busy)
    {
            advertise_menu_sequence_control_menu_control.state = 2;
            tutorialPromptIdleFrames = 0;
        }
        break;

    case 2:
        if (playerPressedButtons[0] & menuCancelButtonMask)
    {
            AdvertiseCloseTutorial();
            advertise_menu_sequence_control_menu_control.state = 6;
            voice_play_priority_2(0x923);
            SE_Call(0x8009, 0, 0, 0);
            if (GetActiveMessageTask())
                DestroyTask(GetActiveMessageTask());
        }
    else
      if (playerPressedButtons[0] & 0x20)
    {
            if (advertise_reset_two_pvs_pointer_table.state16->group < 4)
      {
                ++advertise_reset_two_pvs_pointer_table.state16->group;
                SE_Call(0x8000, 0, 0, 0);
                tutorialPromptIdleFrames = 0;
            }
        }
    else
      if (playerPressedButtons[0] & 0x10)
    {
            if (advertise_reset_two_pvs_pointer_table.state16->group)
      {
                --advertise_reset_two_pvs_pointer_table.state16->group;
                SE_Call(0x8000, 0, 0, 0);
                tutorialPromptIdleFrames = 0;
            }
        }
    else
      if (playerPressedButtons[0] & menuConfirmButtonMask)
    {
            advertise_reset_two_pvs_pointer_table.state16->menuEnabled = 0;
            advertise_reset_two_pvs_pointer_table.state16->playing = 1;
            SE_Call(0x8001, 0, 0, 0);
            advertise_menu_sequence_control_menu_control.state = 4;
            tutorialPromptIdleFrames = 0;
            advertise_reset_two_pvs_pointer_table.state16->message = -1;
            advertise_reset_two_pvs_pointer_table.state16->paused = 0;
            switch (advertise_reset_two_pvs_pointer_table.state16->group)
      {
            case 0:
                voice_play_priority_2(0x368);
                break;

            case 1:
                voice_play_priority_2(0x361);
                break;

            case 2:
                voice_play_priority_2(0x363);
                break;

            case 3:
                voice_play_priority_2(0x365);
                break;

            case 4:
                voice_play_priority_2(0x367);
                break;

      }

        }
    else
    {
            tutorialPromptIdleFrames = tutorialPromptIdleFrames + 1;
            if (tutorialPromptIdleFrames > 900)
      {
                advertise_menu_sequence_control_choice_state.prompt = (advertise_menu_sequence_control_choice_state.prompt + 1) & 3;
                voice_play_priority_2(tutorialPromptVoiceIds[advertise_menu_sequence_control_choice_state.prompt]);
                tutorialPromptIdleFrames = 0;
            }
        }
        break;

    case 4:
        if (!advertise_reset_two_pvs_pointer_table.state16->busy)
    {
            advertise_menu_sequence_control_menu_control.state = 3;
            advertise_menu_sequence_control_choice_state.index = -1;
            tutorialStopSpeechBeforeAdvance = 1;
        }
        break;

    case 3:
        if (playerPressedButtons[0] & menuCancelButtonMask)
    {
            advertise_reset_two_pvs_pointer_table.state16->menuEnabled = 1;
            advertise_reset_two_pvs_pointer_table.state16->playing = 0;
            advertise_reset_two_pvs_pointer_table.state16->message = -1;
            SE_Call(0x8009, 0, 0, 0);
            advertise_menu_sequence_control_menu_control.state = 1;
            advertise_reset_two_pvs_pointer_table.state16->paused = 0;
        }
    else
      if (playerPressedButtons[0] & menuConfirmButtonMask)
    {
            if (tutorialStopSpeechBeforeAdvance)
      {
                Serif_Stop();
                tutorialStopSpeechBeforeAdvance = 0;
            }
            if (TutorialAdvanceMessageStep())
      {
                advertise_reset_two_pvs_pointer_table.state16->menuEnabled = 1;
                advertise_reset_two_pvs_pointer_table.state16->playing = 0;
                SE_Call(0x8009, 0, 0, 0);
                advertise_menu_sequence_control_menu_control.state = 1;
            }
        }
    else
      if (playerPressedButtons[0] & 0x200)
            advertise_reset_two_pvs_pointer_table.state16->paused = !advertise_reset_two_pvs_pointer_table.state16->paused;
        break;

    case 5:
        if (playerPressedButtons[0] & menuCancelButtonMask)
    {
            advertise_reset_two_pvs_pointer_table.state16->menuEnabled = 1;
            advertise_reset_two_pvs_pointer_table.state16->playing = 0;
            SE_Call(0x8009, 0, 0, 0);
            advertise_menu_sequence_control_menu_control.state = 1;
        }
        break;

    case 6:
        if (!advertise_reset_two_pvs_pointer_table.state16->busy)
    {
            KartBuildModeMenu();
            KartActivateModeOption(2);
            advertise_menu_sequence_control_menu_control.mode = 1;
        }
        break;

  }

    return 0;
}

/* Scripted steps for the five menu choice groups. */
ChoiceStep AdvertiseMenuStatesChoiceStepValues_01[10] = {
ASSET_AdvertiseMenuStatesChoiceStepValues_01
};

ChoiceStep AdvertiseMenuStatesChoiceStepValues_02[51] = {
ASSET_AdvertiseMenuStatesChoiceStepValues_02
};

ChoiceStep AdvertiseMenuStatesChoiceStepValues_03[43] = {
ASSET_AdvertiseMenuStatesChoiceStepValues_03
};

ChoiceStep AdvertiseMenuStatesChoiceStepValues_04[54] = {
ASSET_AdvertiseMenuStatesChoiceStepValues_04
};

ChoiceStep AdvertiseMenuStatesChoiceStepValues_05[32] = {
ASSET_AdvertiseMenuStatesChoiceStepValues_05
};

ChoiceTable AdvertiseMenuStatesChoiceTable[5] = {
#include "assets/advertiseD/AdvertiseMenuStatesChoiceTable.inc"
    { AdvertiseMenuStatesChoiceTable_fields_0(AdvertiseMenuStatesChoiceStepValues_01) },
    { AdvertiseMenuStatesChoiceTable_fields_1(AdvertiseMenuStatesChoiceStepValues_02) },
    { AdvertiseMenuStatesChoiceTable_fields_2(AdvertiseMenuStatesChoiceStepValues_03) },
    { AdvertiseMenuStatesChoiceTable_fields_3(AdvertiseMenuStatesChoiceStepValues_04) },
    { AdvertiseMenuStatesChoiceTable_fields_4(AdvertiseMenuStatesChoiceStepValues_05) },
};

int TutorialAdvanceMessageStep(void)
{
  u8 framePad[8]; // stack padding
    ChoiceStep *steps;
    advertise_menu_sequence_control_choice_state.index++;
    if (advertise_menu_sequence_control_choice_state.index >= AdvertiseMenuStatesChoiceTable[advertise_reset_two_pvs_pointer_table.state16->activeGroup].count)
        return 1;
    steps = AdvertiseMenuStatesChoiceTable[advertise_reset_two_pvs_pointer_table.state16->group].steps;
    for (;; advertise_menu_sequence_control_choice_state.index++)
  {
        if (steps[advertise_menu_sequence_control_choice_state.index].required == (-1))
            break;
        if (GetSaveSequenceFlag(steps[advertise_menu_sequence_control_choice_state.index].required))
            break;
        if ((steps[advertise_menu_sequence_control_choice_state.index].optional >= 0) && GetSaveSequenceFlag(steps[advertise_menu_sequence_control_choice_state.index].optional))
            break;
        switch (steps[advertise_menu_sequence_control_choice_state.index].required)
    {
        case -2:
            if ((((((((((GetSaveSequenceFlag(0) | GetSaveSequenceFlag(1)) | GetSaveSequenceFlag(2)) | GetSaveSequenceFlag(3)) | GetSaveSequenceFlag(4)) | GetSaveSequenceFlag(5)) | GetSaveSequenceFlag(15)) | GetSaveSequenceFlag(16)) | GetSaveSequenceFlag(17)) | GetSaveSequenceFlag(18)) | GetSaveSequenceFlag(19))
                continue;
            break;

        case -3:
            if (((((((GetSaveSequenceFlag(11) | GetSaveSequenceFlag(12)) | GetSaveSequenceFlag(13)) | GetSaveSequenceFlag(14)) | GetSaveSequenceFlag(25)) | GetSaveSequenceFlag(26)) | GetSaveSequenceFlag(27)) | GetSaveSequenceFlag(28))
                continue;
            break;

        case -4:
            if ((((((((GetSaveSequenceFlag(6) | GetSaveSequenceFlag(7)) | GetSaveSequenceFlag(8)) | GetSaveSequenceFlag(9)) | GetSaveSequenceFlag(20)) | GetSaveSequenceFlag(21)) | GetSaveSequenceFlag(22)) | GetSaveSequenceFlag(23)) | GetSaveSequenceFlag(24))
                continue;
            break;

        default:
            continue;

    }

        break;
    }

    if (advertise_menu_sequence_control_choice_state.index != 0)
  {
        if (steps[advertise_menu_sequence_control_choice_state.index].first >= 0)
    {
            if (sa2GameState.language == 0)
                advertise_reset_two_pvs_pointer_table.state16->message = steps[advertise_menu_sequence_control_choice_state.index].first;
            else
                advertise_reset_two_pvs_pointer_table.state16->message = steps[advertise_menu_sequence_control_choice_state.index].second;
        }
    }
  else
  {
        advertise_reset_two_pvs_pointer_table.state16->activeGroup = advertise_reset_two_pvs_pointer_table.state16->group;
        if (sa2GameState.language == 0)
            advertise_reset_two_pvs_pointer_table.state16->message = steps[advertise_menu_sequence_control_choice_state.index].first;
        else
            advertise_reset_two_pvs_pointer_table.state16->message = steps[advertise_menu_sequence_control_choice_state.index].second;
    }
    MessengerActorCreate(0, 0, 0, steps[advertise_menu_sequence_control_choice_state.index].message, 1, 0);
    advertise_reset_two_pvs_pointer_table.state16->duration = steps[advertise_menu_sequence_control_choice_state.index].duration;
    return 0;
}
