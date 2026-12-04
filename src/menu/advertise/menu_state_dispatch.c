/** Front-end menu frames dispatch controller input to the active screen and run its tasks. */
#include <include/menu/advertise/menu_states_private.h>
/** Restore the menu snapshot and reopen the saved two-player screen. */
void AdvertiseResumeTwoPVS(void)
{
    switch (advertiseMenuResumeState.nextMenu)
  {
    case 1:
        AdvertiseRestoreMenuSnapshot();
        AdvertiseOpenTwoPVS();
        advertise_menu_sequence_control_menu_control.state = 11;
        advertise_menu_sequence_control_menu_control.mode = 4;
        break;

    case 2:
        AdvertiseRestoreMenuSnapshot();
        AdvertiseOpenTwoPVS();
        advertise_menu_sequence_control_menu_control.state = 12;
        advertise_menu_sequence_control_menu_control.mode = 4;
        break;

  }

    versusMenuTransitionCountdown = 60;
}
/** Save the current selections and the screen to reopen after leaving the menu. */
void AdvertiseSaveNextMenu(int nextMenu)
{
    AdvertiseSaveMenuSnapshot();
    advertiseMenuResumeState.nextMenu = nextMenu;
}
/** Run the active input controller and decide whether to stay, start play or reset. */
int AdvertiseDispatchMenu(void)
{
    int result = 0;
    UpdatePadRead();
    AdvertiseUpdateMenuColor();
    switch (advertise_menu_sequence_control_menu_control.mode)
  {
    case 0:
        result = AdvertiseControlAlphaTitle();
        break;

    case 1:
        result = AdvertiseControlModeMenu();
        break;

    case 2:
        result = AdvertiseControlStoryMain();
        break;

    case 3:
        result = AdvertiseControlStageMap();
        break;

    case 4:
        result = AdvertiseControlTwoPVS();
        break;

    case 5:
        result = AdvertiseControlArasuji();
        break;

    case 6:
        result = OptionsInputController();
        break;

    case 7:
        result = AdvertiseControlTvSetting();
        break;

    case 8:
        result = AdvertiseControlSoundTest();
        break;

    case 9:
        result = AdvertiseControlFileSelect();
        break;

    case 10:
        result = KartSelectionController();
        break;

    case 11:
        result = AdvertiseControlDownloadedCourses();
        break;

    case 12:
        result = AdvertiseControlBossAttack();
        break;

    case 13:
        result = AdvertiseControlTutorial();
        break;

    case 14:
        break;

    case 15:
        result = AdvertiseControlEmblemResult();
        break;

    case 16:
        result = AdvertiseControlCharacterSelection();
        break;

    case 17:
        result = AdvertiseControlTgsTitle();
        break;

    case 18:
        result = AdvertiseControlUnusedMenu();
        break;

    case 19:
        result = AdvertiseCheckDiscReturn();
        break;

    case 20:
        break;

  }

    if (result)
  {
        if (sa2GameState.lives[0] < 4)
            ResetPlayerLives();
        return 1;
    }
    if (IsGameResetRequested(0))
  {
        if (!DVDCheckDisk())
    {
            RequestGameResetMode(3);
            return 2;
        }
        if (advertise_menu_sequence_control_menu_control.mode == 0)
    {
            RequestGameResetMode(1);
            return 2;
        }
        sa2GameState.menuNextState = 2;
        advertiseMenuResumeState.nextMenu = 0;
        sa2GameState.resetFlag = 0;
        ClearResetRequestsAndArmCallback();
        return 1;
    }
    return 0;
}
/** Restore rollback data when requested, create front-end tasks and resume the saved menu. */
void AdvertiseCreateMenuTasks(void)
{
    unsigned int bytesRemaining;
    unsigned char *cursor;

    if (GetSaveSequenceFlag(35))
  {
        RestoreSaveRollback();
        ClearSaveSequenceFlag(35);
    }
    CreateAlphaTitle();
    CreateMainMenu();
    CreateStageMap();
    CreateStoryMain();
    CreateTwoPVS();
    CreateNewMenu();
    CreateArasuji();
    CreateFadeManager();
    CreateOptionsMenu();
    CreateTvSetting();
    CreateSoundTest();
    CreateAdvShareData();
    CreateFileSelect();
    CreateKartRaceMenu();
    CreateDownloadMenu();
    CreateBossAttackMenu();
    CreateTutorialMenu();
    CreateScreenEffect();
    CreateEmblemResult();
    CreateBattleA();
    CreateTgsTitle();
    CreateBattleB();
    cursor = (unsigned char *)&advertise_menu_sequence_control_menu_control;
    bytesRemaining = sizeof(advertise_menu_sequence_control_menu_control);
    while (bytesRemaining != 0) {
        *cursor = 0;
        cursor++;
        bytesRemaining--;
    }
    BGM_SetVolume(0);
    AdvertiseResumeMenu();
}
/** Process the menu transition, run and draw the front-end tasks, and return any exit request. */
s32 AdvertiseMenuFrame(void)
{
    int result = 0;
    if (advertise_menu_sequence_control_menu_control.drawMode == 0)
        StepScreenFadeAlphaDown();
    sa2GameState.numberDepthMode = 0;
    njDisableFog();
    gjSetFog();
    switch (AdvertiseDispatchMenu())
  {
    case 1:
        result = 1;
        break;

    case 2:
        result = -2;
        break;

  }

    RunTaskLevels0To5();
    DrawTaskFrame();
    sa2GameState.stageFrameCount++;
    return result;
}
