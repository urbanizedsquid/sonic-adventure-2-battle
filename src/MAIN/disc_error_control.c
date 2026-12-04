/** Shows localized disc warnings, suspends audio and event playback, and resumes play when the drive recovers. */
#include "assets/main/disc_error_control.inc"

#include <MAIN/disc_error_control_local.h>

int gSavedPreDiscErrorState;
int gDiscErrorCallbacksEnabled;

DiscMessage discErrorTextWindow;

int AreDiscErrorCallbacksEnabled(void) {
    return gDiscErrorCallbacksEnabled;
}

/** Blanks the screen and resets on request once the game releases the reset hold. */
void ResetSystemFromDiscError(void) {
    if (((int)sa2GameState.languageAndSystemBytes[4] != 1) && (IsGameResetRequested(0) != 0)) {
        GXDrawDone();
        VISetBlack(1);
        VIFlush();
        VIWaitForRetrace();
        OSResetSystem(1, 0, 0);
    }
}

void UpdateMenuPadsUnlessReset(void)
{
    if (IsResetRequested(0) == 0)
        UpdateMenuPads();
}

/** Reports and clears errors from the main and auxiliary streamed music handles. */
int CheckAndClearDiscAudioError(void) {
    int hadError;

    if (bgmPlaybackWork != 0) {
        hadError = 0;
        if (bgmPlaybackWork->handle != 0) {
            if (ADXT_GetErrCode(bgmPlaybackWork->handle) != 0) {
                hadError = 1;
            }
            ADXT_ClearErrCode(bgmPlaybackWork->handle);
        }
        if (bgmPlaybackWork->channel[0].handle != 0) {
            if (ADXT_GetErrCode(bgmPlaybackWork->channel[0].handle) != 0) {
                hadError = 1;
            }
            ADXT_ClearErrCode(bgmPlaybackWork->channel[0].handle);
        }
        if (bgmPlaybackWork->channel[1].handle != 0) {
            if (ADXT_GetErrCode(bgmPlaybackWork->channel[1].handle) != 0) {
                hadError = 1;
            }
            ADXT_ClearErrCode(bgmPlaybackWork->channel[1].handle);
        }
        if (hadError != 0) {
            return 1;
        }
    }
    return 0;
}

/** Resumes after a threaded disc read, restarting the stream when the fault requires it. */
void ResumeAfterDiscError(int restartAudio) {
    sa2GameState.languageAndSystemBytes[3] = 0;
    if (((u32)sa2GameState.startupMode == 8U) && (chaos_drive_provider.pause != 0)) {
        chaos_drive_provider.pause(0);
    }
    if (restartAudio != 0) {
        SoundResumeAfterDiscError();
        if ((u32)sa2GameState.startupMode == 8U) {
            sa2GameState.discStatus.abortEventAfterDiscError = 1;
            return;
        }
        BGM_RestartCurrent();
        return;
    }
    SoundResumeGame();
    if ((u32)sa2GameState.startupMode == 8U) {
        sa2GameState.discStatus.abortEventAfterDiscError = 1;
    }
}


/** Draws the warning and stops rumble, then pauses or stops playback according to the drive fault. */
void EnterDiscErrorState(int driveStatus) {
    SetDiscErrorStateFromDvdStatus(driveStatus);
    DrawDiscErrorScreen();
    StopAllPlayerRumble();
    if ((driveStatus == -1) || (driveStatus == 0xB)) {
        BGM_Stop();
        Serif_Stop();
    } else {
        SoundPauseForDiscError();
    }
    if (((u32)sa2GameState.startupMode == 8U) && (chaos_drive_provider.pause != 0)) {
        chaos_drive_provider.pause(1);
    }
}

/** Maps the drive status to the matching warning and keeps the prior menu state for recovery. */
void SetDiscErrorStateFromDvdStatus(int driveStatus) {
    if (((s8)sa2GameState.controllerAndMenuBytes[9] != 0x14) && ((u8)(sa2GameState.controllerAndMenuBytes[9] - 0x15) > 2U)) {
        gSavedPreDiscErrorState = (int)(s8)sa2GameState.controllerAndMenuBytes[9];
    }
    switch (driveStatus) {
    case DVD_STATE_COVER_OPEN:
        sa2GameState.controllerAndMenuBytes[9] = 0x14U;
        break;
    case DVD_STATE_NO_DISK:
        sa2GameState.controllerAndMenuBytes[9] = 0x15U;
        break;
    case DVD_STATE_WRONG_DISK:
        sa2GameState.controllerAndMenuBytes[9] = 0x15U;
        break;
    case DVD_STATE_RETRY:
        sa2GameState.controllerAndMenuBytes[9] = 0x16U;
        break;
    case DVD_STATE_FATAL_ERROR:
        sa2GameState.controllerAndMenuBytes[9] = 0x17U;
        break;
    }
    if ((s8)sa2GameState.controllerAndMenuBytes[9] < 20)
        return;
    /* Disc menu action codes are signed bytes in the shared game-state view. */
    switch ((s8)sa2GameState.controllerAndMenuBytes[9]) {
    case 20:
        *(s8 *)&sa2GameState.languageAndSystemBytes[3] = -0x17;
        return;
    case 22:
    case 23:
        *(s8 *)&sa2GameState.languageAndSystemBytes[3] = -0x14;
        return;
    case 21:
        *(s8 *)&sa2GameState.languageAndSystemBytes[3] = -0x1D;
        return;
    }
}


/** Draws the warning across two framebuffer swaps, then restores the gameplay viewport. */
void DrawDiscErrorScreen(void) {
    int frame;

    SaveRenderViewport();
    ResetRenderViewport();
    gjSetPerspectiveClip(0x31C7, 4.0f / 3.0f, 1.0f, 100000.0f);
    SetupDiscErrorMessage();
    if (discErrorTextWindow.pixels != 0) {
        frame = 0;
        do {
            DispMessageWindowAtDepth(&discErrorTextWindow, -0.8f);
            gjWaitRetraceInterval();
            gjCopyDisplayToFrameBuffer();
            gjSwapFrameBuffer();
            gjInvalidateGraphicsCaches();
            frame += 1;
        } while (frame < 2);
        gjWaitRetraceInterval();
        RestoreRenderViewport();
        syFree(discErrorTextWindow.pixels);
        ReleaseMessageTextWindowTexture(&discErrorTextWindow);
    }
}

/** Selects the localized disc warning and centers its message window. */
void SetupDiscErrorMessage(void) {
    int messageIndex;

    /* TODO: Original leaves the local index indeterminate outside states 20..23. */
    switch ((s8)sa2GameState.controllerAndMenuBytes[9]) { /* irregular */
    case 20:
        messageIndex = 0x12;
        break;
    case 22:
        messageIndex = 0x14;
        break;
    case 21:
        messageIndex = 0x13;
        break;
    case 23:
        messageIndex = 0x15;
        break;
    }
    InitColoredMessageTextWindow(&discErrorTextWindow, ((const char *)localizedCardWarningArchive + localizedCardWarningArchive[messageIndex]), (s8)sa2GameState.languageAndSystemBytes[1], -1, -1, -1);
    discErrorTextWindow.x = (s16)(0x140 - ((int)discErrorTextWindow.textWidth >> 1));
    discErrorTextWindow.y = (u16)(0xF0 - ((int)discErrorTextWindow.textHeight >> 1));
    discErrorTextWindow.backgroundY = (u16)discErrorTextWindow.y;
    discErrorTextWindow.color = 0xFFE0E0E0;
    discErrorTextWindow.shadowColor = 0xFF503010;
    discErrorTextWindow.backgroundColor = 0xC0B46C28;
}



static inline s8 GetSavedLanguage(void)
{
    return (s8)gSavedPreDiscErrorState;
}

/** Holds the frame loop during a disc fault, servicing reset input until the drive reports a disc. */
void PollDiscErrorState(void) {
    int audioError;
    int driveStatus;
    int previousStatus;
    int restartAudio;
    int playbackStatus;

    previousStatus = 0;
    restartAudio = 0;
    if (((u32)sa2GameState.startupMode == 8U) && (chaos_drive_provider.pause != 0)) {
        playbackStatus = chaos_drive_provider.query();
    } else {
        playbackStatus = 0;
    }
    audioError = CheckAndClearDiscAudioError();
    driveStatus = DVDGetDriveStatus();
    if (((u32)(driveStatus - 4) > 2U) && (driveStatus != -1) && (driveStatus != 0xB) && ((audioError != 0) || (playbackStatus == 4))) {
        driveStatus = 0xB;
    }
    SetDiscErrorStateFromDvdStatus(driveStatus);
    if ((s8)sa2GameState.languageAndSystemBytes[3] != 0) {
        StopAllPlayerRumble();
        SoundPauseForDiscError();
        if (((u32)sa2GameState.startupMode == 8U) && (chaos_drive_provider.pause != 0)) {
            chaos_drive_provider.pause(1);
        }
        do {
            if ((((u32)(driveStatus - 4) <= 2U) || (driveStatus == -1) || (driveStatus == 0xB)) && (driveStatus != previousStatus)) {
                SetDiscErrorStateFromDvdStatus(driveStatus);
                DrawDiscErrorScreen();
                if ((driveStatus == -1) || (driveStatus == 0xB)) {
                    restartAudio = 1;
                }
                previousStatus = driveStatus;
            }
            UpdateMenuPadsUnlessReset();
            ResetSystemFromDiscError();
            driveStatus = DVDGetDriveStatus();
        } while (DVDCheckDisk() == 0);
        if (((u32)sa2GameState.startupMode == 8U) && (chaos_drive_provider.pause != 0)) {
            chaos_drive_provider.reset();
            if (chaos_drive_provider.query() == 4) {
                ReadDvdWithThreadedCallbacks(&dvd_file_info, &discErrorProbeBuffer, 0x20, 0);
            }
        }
        sa2GameState.languageAndSystemBytes[3] = 0U;
        sa2GameState.controllerAndMenuBytes[9] = GetSavedLanguage();
        if (((u32)sa2GameState.startupMode == 8U) && (chaos_drive_provider.pause != 0)) {
            chaos_drive_provider.pause(0);
        }
        if (restartAudio != 0) {
            BGM_Stop();
            Serif_Stop();
            SoundResumeAfterDiscError();
            if ((u32)sa2GameState.startupMode == 8U) {
                sa2GameState.discStatus.abortEventAfterDiscError = 1;
                return;
            }
            BGM_RestartCurrent();
            return;
        }
        SoundResumeGame();
        if ((u32)sa2GameState.startupMode == 8U) {
            sa2GameState.discStatus.abortEventAfterDiscError = 1;
        }
    }
}


void CloseDiscServiceFile(void)
{
    DVDFileInfo *file = &dvd_file_info;
    DVDClose(file);
}

/** Registers the disc worker's input, warning, and recovery hooks and opens a test file for recovery reads. */
void InitDiscErrorCallbacks(void)
{
    LoadLocalizedTextureArchives();
    gDiscErrorCallbacksEnabled = 1;
    SetDvdThreadedReadGate(AreDiscErrorCallbacksEnabled);
    SetDvdReadErrorStatusCallback(EnterDiscErrorState);
    SetDvdReadRecoveryCallback(ResumeAfterDiscError);
    SetDvdReadRetraceCallback(UpdateMenuPadsUnlessReset);
    SetDvdReadErrorPollCallback(ResetSystemFromDiscError);
    { DVDFileInfo *file = &dvd_file_info;
        discErrorTextWindow.pixels = 0;
        DVDOpen(discDummyFilename, file); }
}

DVDFileInfo dvd_file_info;
u8 discErrorProbeBuffer[0x40] ATTRIBUTE_ALIGN(32);

const char discDummyFilename[] = {
ASSET_discDummyFilename
};
