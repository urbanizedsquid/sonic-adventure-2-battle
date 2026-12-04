/** Versus setup handles controllers, match choices, and the transition into the selected battle. */
#include "assets/advertiseD/versus_menu_dispatch.inc"
#include <include/menu/advertise/menu_states_private.h>
#include <samt/sonic/game.h>
#include <samt/sonic/player.h>

char advertise_advsng_2_adx_name_04[] = {
ASSET_advertise_advsng_2_adx_name_04
};

void AdvertiseEnterTvSetting(void)
{
    AdvertiseOpenTvSetting();
    advertise_menu_sequence_control_menu_control.mode = 7;
}
/** Open the battle setup and expose the extra stage selection when the save has all 180 emblems. */
void AdvertiseOpenTwoPVS(void)
{
    AdvertiseSetScreenResources(4);
    advertise_menu_sequence_control_menu_control.state = 0;
    BGM_ReplaceAndRestart(advertise_advsng_2_adx_name_04);
    advertise_reset_two_pvs_pointer_table.state04->language = (s8)(sa2GameState.language > ((s8)0));
    if (workingSavePayload.header.emblemCount == 180)
        advertise_reset_two_pvs_pointer_table.state04->stageUnlock = 1;
    else
        advertise_reset_two_pvs_pointer_table.state04->stageUnlock = 0;
    versusMenuDisconnectHandled = 0;
}

void AdvertiseCloseTwoPVS(void)
{
    advertise_reset_two_pvs_pointer_table.state04->active = 0;
    advertise_reset_two_pvs_pointer_table.state04->state = 0;
}
/** Advance through controller and battle choices, returning to mode select if a required controller disconnects. */
int AdvertiseControlTwoPVS(void)
{
    if ((!AreSelectedControllersConnected(1)) && (!versusMenuDisconnectHandled))
  {
        AdvertiseCloseTwoPVS();
        advertise_menu_sequence_control_menu_control.state = 5;
        SE_Call(0x8009, 0, 0, 0);
        sa2GameState.menuRepeat[0] = 0;
        sa2GameState.menuRepeat[1] = 0;
        versusMenuDisconnectHandled = 1;
        return 0;
    }
    switch (advertise_menu_sequence_control_menu_control.state)
  {
    case 0:
        advertise_reset_two_pvs_pointer_table.state04->active = 1;
        advertise_reset_two_pvs_pointer_table.state04->state = 1;
        advertise_reset_two_pvs_pointer_table.state04->visible = 1;
        advertise_reset_two_pvs_pointer_table.state04->playerVisible = 1;
        voice_set_play(6);
        advertise_menu_sequence_control_menu_control.state = 1;
        break;

    case 1:
        if (!advertise_reset_two_pvs_pointer_table.state04->busy)
    {
            advertise_menu_sequence_control_menu_control.state = 2;
            advertise_reset_two_pvs_pointer_table.state04->playerState = 1;
            advertise_reset_two_pvs_pointer_table.state04->playerHint1 = 1;
            advertise_reset_two_pvs_pointer_table.state04->playerHint2 = 1;
        }
        break;

    case 2:
        if ((playerPressedButtons[1] & 0x80) | ((playerPressedButtons[1] & 0x40) | ((playerPressedButtons[0] & 0x40) | (playerPressedButtons[0] & 0x80))))
    {
            advertise_reset_two_pvs_pointer_table.state04->player = !advertise_reset_two_pvs_pointer_table.state04->player;
            SE_Call(0x8000, 0, 0, 0);
            sa2GameState.menuRepeat[0] = 0;
            sa2GameState.menuRepeat[1] = 0;
        }
    else
      if ((playerPressedButtons[0] & menuConfirmButtonMask) | (playerPressedButtons[1] & menuConfirmButtonMask))
    {
            advertise_reset_two_pvs_pointer_table.state04->playerVisible = 0;
            advertise_reset_two_pvs_pointer_table.state04->playerHint1 = 0;
            advertise_reset_two_pvs_pointer_table.state04->playerHint2 = 0;
            advertise_reset_two_pvs_pointer_table.state04->playerState = 0;
            advertise_reset_two_pvs_pointer_table.state04->typeVisible = 1;
            advertise_menu_sequence_control_menu_control.state = 3;
            SE_Call(0x8001, 0, 0, 0);
        }
    else
      if (playerPressedButtons[0] & menuCancelButtonMask)
    {
            AdvertiseCloseTwoPVS();
            advertise_menu_sequence_control_menu_control.state = 5;
            SE_Call(0x8009, 0, 0, 0);
            sa2GameState.menuRepeat[0] = 0;
            sa2GameState.menuRepeat[1] = 0;
        }
        break;

    case 5:
        if (!advertise_reset_two_pvs_pointer_table.state04->busy)
    {
            KartBuildModeMenu();
            KartActivateModeOption(1);
            advertise_menu_sequence_control_menu_control.mode = 1;
            SE_Call(0x8009, 0, 0, 0);
        }
        break;

    case 3:
        if (advertise_reset_two_pvs_pointer_table.state04->busy)
    {
            TwoPVSClearEnabledChoices();
            TwoPVSResetPlayerSelections();
        }
    else
    {
            advertise_reset_two_pvs_pointer_table.state04->typeState = 1;
            advertise_reset_two_pvs_pointer_table.state04->selection.hints.typeHint = 1;
            advertise_menu_sequence_control_menu_control.state = 4;
            TwoPVSSelectionChoicesHook(advertise_reset_two_pvs_pointer_table.state04->selection.types[advertise_reset_two_pvs_pointer_table.state04->type]);
            voice_set_play(7);
        }
        break;

    case 4:
        if ((playerPressedButtons[0] & 0x10) | (playerPressedButtons[1] & 0x10))
    {
            --advertise_reset_two_pvs_pointer_table.state04->type;
            if (advertise_reset_two_pvs_pointer_table.state04->type < 0)
                advertise_reset_two_pvs_pointer_table.state04->type = 0;
            else
                SE_Call(0x8000, 0, 0, 0);
            TwoPVSSelectionChoicesHook(advertise_reset_two_pvs_pointer_table.state04->selection.types[advertise_reset_two_pvs_pointer_table.state04->type]);
            TwoPVSResetPlayerSelections();
        }
    else
      if ((playerPressedButtons[0] & 0x20) | (playerPressedButtons[1] & 0x20))
    {
            ++advertise_reset_two_pvs_pointer_table.state04->type;
            if (advertise_reset_two_pvs_pointer_table.state04->type > 4)
                advertise_reset_two_pvs_pointer_table.state04->type = 4;
            else
                SE_Call(0x8000, 0, 0, 0);
            TwoPVSSelectionChoicesHook(advertise_reset_two_pvs_pointer_table.state04->selection.types[advertise_reset_two_pvs_pointer_table.state04->type]);
            TwoPVSResetPlayerSelections();
        }
    else
      if ((playerPressedButtons[0] & menuConfirmButtonMask) | (playerPressedButtons[1] & menuConfirmButtonMask))
    {
            if (advertise_reset_two_pvs_pointer_table.state04->type != 4)
      {
                AdvertiseSaveNextMenu(1);
                advertise_menu_sequence_control_menu_control.state = 7;
                AdvertiseCloseAlphaTitle();
                advertise_reset_two_pvs_pointer_table.state04->active = 0;
                advertise_reset_two_pvs_pointer_table.state04->typeState = 0;
            }
      else
      {
                advertise_reset_two_pvs_pointer_table.state04->stageVisible = 1;
                advertise_menu_sequence_control_menu_control.state = 8;
                SE_Call(0x8001, 0, 0, 0);
                TwoPVSClearEnabledChoices();
            }
            SE_Call(0x8001, 0, 0, 0);
            advertise_reset_two_pvs_pointer_table.state04->selection.hints.typeHint = 0;
        }
    else
      if ((playerPressedButtons[0] & menuCancelButtonMask) | (playerPressedButtons[1] & menuCancelButtonMask))
    {
            advertise_reset_two_pvs_pointer_table.state04->typeVisible = 0;
            advertise_reset_two_pvs_pointer_table.state04->typeState = 0;
            advertise_reset_two_pvs_pointer_table.state04->selection.hints.typeHint = 0;
            advertise_menu_sequence_control_menu_control.state = 6;
            SE_Call(0x8009, 0, 0, 0);
            TwoPVSClearEnabledChoices();
            TwoPVSResetPlayerSelections();
        }
    else
      if ((playerPressedButtons[0] & 0x40) | (playerPressedButtons[0] & 0x80))
            TwoPVSCyclePlayerChoice(advertise_reset_two_pvs_pointer_table.state04->player);
        else
      if ((playerPressedButtons[1] & 0x40) | (playerPressedButtons[1] & 0x80))
            TwoPVSCyclePlayerChoice(!advertise_reset_two_pvs_pointer_table.state04->player);
        break;

    case 6:
        if (!advertise_reset_two_pvs_pointer_table.state04->busy)
    {
            advertise_reset_two_pvs_pointer_table.state04->playerVisible = 1;
            advertise_menu_sequence_control_menu_control.state = 1;
        }
        break;

    case 8:
        if (!advertise_reset_two_pvs_pointer_table.state04->busy)
    {
            advertise_menu_sequence_control_menu_control.state = 9;
            advertise_reset_two_pvs_pointer_table.state04->stageHint = 1;
            TwoPVSSelectionChoicesHook(advertise_reset_two_pvs_pointer_table.state04->stages[advertise_reset_two_pvs_pointer_table.state04->stage]);
            TwoPVSResetPlayerSelections();
            voice_set_play(3);
        }
        break;

    case 9:
        if ((playerPressedButtons[0] & menuCancelButtonMask) | (playerPressedButtons[1] & menuCancelButtonMask))
    {
            SE_Call(0x8009, 0, 0, 0);
            advertise_reset_two_pvs_pointer_table.state04->stageVisible = 0;
            advertise_reset_two_pvs_pointer_table.state04->stageState = 0;
            advertise_reset_two_pvs_pointer_table.state04->stageHint = 0;
            SE_Call(0x8009, 0, 0, 0);
            advertise_menu_sequence_control_menu_control.state = 3;
            TwoPVSClearEnabledChoices();
            TwoPVSResetPlayerSelections();
        }
    else
      if ((playerPressedButtons[0] & 0x10) | (playerPressedButtons[1] & 0x10))
    {
            --advertise_reset_two_pvs_pointer_table.state04->stage;
            if (advertise_reset_two_pvs_pointer_table.state04->stage < 0)
                advertise_reset_two_pvs_pointer_table.state04->stage = 0;
            else
                SE_Call(0x8000, 0, 0, 0);
            TwoPVSSelectionChoicesHook(advertise_reset_two_pvs_pointer_table.state04->stages[advertise_reset_two_pvs_pointer_table.state04->stage]);
            TwoPVSResetPlayerSelections();
        }
    else
      if ((playerPressedButtons[0] & 0x20) | (playerPressedButtons[1] & 0x20))
    {
            ++advertise_reset_two_pvs_pointer_table.state04->stage;
            if (advertise_reset_two_pvs_pointer_table.state04->stage > 8)
                advertise_reset_two_pvs_pointer_table.state04->stage = 8;
            else
                SE_Call(0x8000, 0, 0, 0);
            TwoPVSSelectionChoicesHook(advertise_reset_two_pvs_pointer_table.state04->stages[advertise_reset_two_pvs_pointer_table.state04->stage]);
            TwoPVSResetPlayerSelections();
        }
    else
      if ((playerPressedButtons[0] & menuConfirmButtonMask) | (playerPressedButtons[1] & menuConfirmButtonMask))
    {
            if ((advertise_reset_two_pvs_pointer_table.state04->stage == 9) && (workingSavePayload.header.emblemCount != 180))
      {
                SE_Call(0x800A, 0, 0, 0);
                break;
            }
            AdvertiseSaveNextMenu(2);
            advertise_reset_two_pvs_pointer_table.state07->active = 1;
            AdvertiseCloseAlphaTitle();
            advertise_menu_sequence_control_menu_control.state = 10;
            SE_Call(0x8001, 0, 0, 0);
        }
    else
      if ((playerPressedButtons[0] & 0x40) | (playerPressedButtons[0] & 0x80))
    {
            if ((advertise_reset_two_pvs_pointer_table.state04->stage < 9) || advertise_reset_two_pvs_pointer_table.state04->stageUnlock)
                TwoPVSCyclePlayerChoice(advertise_reset_two_pvs_pointer_table.state04->player);
        }
    else
      if ((playerPressedButtons[1] & 0x40) | (playerPressedButtons[1] & 0x80))
    {
            if ((advertise_reset_two_pvs_pointer_table.state04->stage < 9) || advertise_reset_two_pvs_pointer_table.state04->stageUnlock)
                TwoPVSCyclePlayerChoice(!advertise_reset_two_pvs_pointer_table.state04->player);
        }
        break;

    case 7:
        if (!advertise_reset_two_pvs_pointer_table.state04->busy)
    {
            switch (advertise_reset_two_pvs_pointer_table.state04->type)
      {
            case 0:
                TwoPVSLaunchPresetMatch(0, advertise_reset_two_pvs_pointer_table.state04->player);
                break;

            case 1:
                TwoPVSLaunchPresetMatch(1, advertise_reset_two_pvs_pointer_table.state04->player);
                break;

            case 2:
                TwoPVSLaunchPresetMatch(2, advertise_reset_two_pvs_pointer_table.state04->player);
                break;

            case 3:
                TwoPVSLaunchPresetMatch(-1, advertise_reset_two_pvs_pointer_table.state04->player);
                break;

      }

            InitStageSequence(0);
            return 1;
        }
        break;

    case 10:
        if (!advertise_reset_two_pvs_pointer_table.state07->busy)
    {
            if (advertise_reset_two_pvs_pointer_table.state04->player)
                TwoPVSLaunchSelectedMatch(advertise_reset_two_pvs_pointer_table.state04->stage, advertise_reset_two_pvs_pointer_table.state04->stages[advertise_reset_two_pvs_pointer_table.state04->stage][1], advertise_reset_two_pvs_pointer_table.state04->stages[advertise_reset_two_pvs_pointer_table.state04->stage][0]);
            else
                TwoPVSLaunchSelectedMatch(advertise_reset_two_pvs_pointer_table.state04->stage, advertise_reset_two_pvs_pointer_table.state04->stages[advertise_reset_two_pvs_pointer_table.state04->stage][0], advertise_reset_two_pvs_pointer_table.state04->stages[advertise_reset_two_pvs_pointer_table.state04->stage][1]);
            InitStageSequence(0);
            return 1;
        }
        break;

    case 11:
        if ((versusMenuTransitionCountdown--) < 0)
            advertise_menu_sequence_control_menu_control.state = 4;
        break;

    case 12:
        if ((versusMenuTransitionCountdown--) < 0)
            advertise_menu_sequence_control_menu_control.state = 8;
        break;

  }

    return 0;
}
/** Choose a stage and character pairing from the preset group using the frame counter. */
void TwoPVSLaunchPresetMatch(int category, int swapPlayers)
{
    int preset;
    switch (category)
  {
    case 0:
        preset = sa2GameState.stageFrameCount % 3;
        break;

    case 1:
        preset = (sa2GameState.stageFrameCount % 3) + 3;
        break;

    case 2:
        preset = (sa2GameState.stageFrameCount % 3) + 6;
        break;

    default:
        preset = sa2GameState.stageFrameCount % 9;
        break;

  }

    UpdateStageNumber(twoPvsMatchPresets[preset].stage);
    if (swapPlayers)
  {
        SetStagePlayerCharacter(1, twoPvsMatchPresets[preset].player1);
        SetStagePlayerCharacter(0, twoPvsMatchPresets[preset].player2);
    }
  else
  {
        SetStagePlayerCharacter(0, twoPvsMatchPresets[preset].player1);
        SetStagePlayerCharacter(1, twoPvsMatchPresets[preset].player2);
    }
    TwoPVSMatchLaunchHook();
    sa2GameState.playMode = (s8)twoPvsMatchPresets[preset].mode;
    sa2GameState.TWO_PLAYER = 1;
    sa2GameState.demoMode = 0;
    sa2GameState.menuNextState = 4;
}
/** Launch a selected battle, translating the chosen mech characters from menu IDs to gameplay IDs. */
void TwoPVSLaunchSelectedMatch(int stage, int player1, int player2)
{
    UpdateStageNumber(twoPvsSelectableStages[stage].stage);
    if (player1 == 2)
        player1 = 6;
    if (player2 == 2)
        player2 = 6;
    if (player1 == 3)
        player1 = 7;
    if (player2 == 3)
        player2 = 7;
    SetStagePlayerCharacter(0, player1);
    SetStagePlayerCharacter(1, player2);
    TwoPVSMatchLaunchHook();
    sa2GameState.playMode = (s8)twoPvsSelectableStages[stage].mode;
    sa2GameState.TWO_PLAYER = 2;
    sa2GameState.demoMode = 0;
    sa2GameState.menuNextState = 4;
}

void TwoPVSMatchLaunchHook(void)
{
}

void TwoPVSSelectionChoicesHook(const s8 *choices)
{
}

void TwoPVSClearEnabledChoices(void)
{
    AdvertiseVersusMenuPlayerChoices.enabled[0] = 0;
    AdvertiseVersusMenuPlayerChoices.enabled[1] = 0;
}

void TwoPVSResetPlayerSelections(void)
{
    AdvertiseVersusMenuPlayerChoices.selection[0] = 0;
    AdvertiseVersusMenuPlayerChoices.selection[1] = 0;
}
/** Cycle one player's choice through the options currently enabled for that player. */
void TwoPVSCyclePlayerChoice(int player)
{
    switch (AdvertiseVersusMenuPlayerChoices.selection[player])
  {
    case 0:
        if (AdvertiseVersusMenuPlayerChoices.enabled[player] & 2)
    {
            AdvertiseVersusMenuPlayerChoices.selection[player] = 1;
            SE_Call(0x8000, 0, 0, 0);
        }
    else
      if (AdvertiseVersusMenuPlayerChoices.enabled[player] & 1)
    {
            AdvertiseVersusMenuPlayerChoices.selection[player] = 2;
            SE_Call(0x8000, 0, 0, 0);
        }
        break;

    case 1:
        if (AdvertiseVersusMenuPlayerChoices.enabled[player] & 1)
    {
            AdvertiseVersusMenuPlayerChoices.selection[player] = 2;
            SE_Call(0x8000, 0, 0, 0);
        }
    else
    {
            AdvertiseVersusMenuPlayerChoices.selection[player] = 0;
            SE_Call(0x8000, 0, 0, 0);
        }
        break;

    case 2:
        AdvertiseVersusMenuPlayerChoices.selection[player] = 0;
        SE_Call(0x8000, 0, 0, 0);
        break;

    default:
        AdvertiseVersusMenuPlayerChoices.selection[player] = 0;
        break;

  }

}

MatchPreset twoPvsMatchPresets[9] = {
    {STAGE_JUNGLE, PLNO_SONIC, PLNO_SHADOW, 1},
    {STAGE_HIGHWAY, PLNO_SONIC, PLNO_SHADOW, 1},
    {STAGE_MOUNTAIN, PLNO_SONIC, PLNO_SHADOW, 1},
    {STAGE_WEAPONSBED_2P, PLNO_TAILS_WALKER, PLNO_EGG_WALKER, 0},
    {STAGE_SANDOCEAN_2P, PLNO_TAILS_WALKER, PLNO_EGG_WALKER, 0},
    {STAGE_MISSION_2P, PLNO_TAILS_WALKER, PLNO_EGG_WALKER, 0},
    {STAGE_WILDCANYON_2P, PLNO_KNUCKLES, PLNO_ROUGE, 1},
    {STAGE_PUMPKIN, PLNO_KNUCKLES, PLNO_ROUGE, 1},
    {STAGE_METEORHERD, PLNO_KNUCKLES, PLNO_ROUGE, 1},
};

StageChoice twoPvsSelectableStages[10] = {
    {STAGE_JUNGLE, PLNO_SONIC, PLNO_SHADOW, 1},
    {STAGE_HIGHWAY, PLNO_SONIC, PLNO_SHADOW, 1},
    {STAGE_MOUNTAIN, PLNO_SONIC, PLNO_SHADOW, 1},
    {STAGE_WILDCANYON_2P, PLNO_KNUCKLES, PLNO_ROUGE, 1},
    {STAGE_PUMPKIN, PLNO_KNUCKLES, PLNO_ROUGE, 1},
    {STAGE_METEORHERD, PLNO_KNUCKLES, PLNO_ROUGE, 1},
    {STAGE_MISSION_2P, PLNO_TAILS_WALKER, PLNO_EGG_WALKER, 0},
    {STAGE_SANDOCEAN_2P, PLNO_TAILS_WALKER, PLNO_EGG_WALKER, 0},
    {STAGE_WEAPONSBED_2P, PLNO_TAILS_WALKER, PLNO_EGG_WALKER, 0},
    {STAGE_GREENHILL, PLNO_SONIC, PLNO_SHADOW, 1},
};
