#include <include/menu/advertise/options_input.h>

task *advertise_options_restore_state_task_pointer;
s8 optionsPreviousRuntimeVariant;
s32 optionsPreviousSetting;

#include <include/menu/advertise/options_input.h>

s32 AdvertiseOptionsTransitionsSignedWordValues_02[2];
s32 AdvertiseOptionsTransitionsSignedWordValues_01[2];
task *AdvertiseOptionsTransitionsTaskPointer;
s32 AdvertiseOptionsTransitionsSignedWordStorage;

void AdvertiseResumeModeMenu(void)
{
    AdvertiseRestoreMenuSnapshot();
    KartBuildModeMenu();
    advertise_menu_sequence_control_menu_control.mode = 1;
    advertise_menu_sequence_control_menu_control.state = 6;
}

void AdvertiseOpenOptions(void)
{
    AdvertiseSetScreenResources(8);
    advertise_menu_sequence_control_menu_control.state = 0;
    BGM_PlayIfChanged(advertise_advsng_3_adx_name_03);
    OPTIONS_CONTROLS->currentLanguage = sa2GameState.language > 0;
    OPTIONS_CONTROLS->language = sa2GameState.language > 0;
    AdvertiseOptionsTransitionsSignedWordStorage = 0;
    AdvertiseOptionsTransitionsSignedWordValues_01[0] = 0;
    AdvertiseOptionsTransitionsSignedWordValues_02[0] = 0;
    AdvertiseOptionsTransitionsSignedWordValues_01[1] = 0;
    AdvertiseOptionsTransitionsSignedWordValues_02[1] = 0;
    advertise_reset_two_pvs_pointer_table.state17->active = 1;
    sa2GameState.cardState = 0;
    OptionsBuildAvailableVariants();
}

void AdvertiseCloseOptions(void)
{
    OPTIONS_CONTROLS->active = 0;
    OPTIONS_CONTROLS->state = 0;
}

void AdvertiseEnableOptions(int mode)
{
    switch (mode) {
    default:
        break;
    case 0:
        advertise_menu_sequence_control_menu_control.state = 1;
        OPTIONS_CONTROLS->enabled = 1;
        break;
    }
}

#include "assets/advertiseD/options_input.inc"

#include "samt/core.h"
#include "sa2b_types.h"
#include "samt/ninja/njdraw.h"
#include "samt/ninja/njchunk.h"
#include "samt/ninja/njmotion.h"
#include <stddef.h>



NJS_VECTOR optionsFeedbackMessageOrigin = {
ASSET_advertise_options_input_vectors
};
char advertise_advsng_3_adx_name_03[13] = "advsng_3.adx";
/** Options input, save transitions, and the hidden command for another menu variant. */

void ScreenEffectChangeTheme(void);
/** Route the options cursor through submenus and apply or save settings as their dialogs close. */
int OptionsInputController(void) {
    int status;
    int variant;
    OPTIONS_VIBRATION_ACTIVE = AdvertiseIsVibrationAvailable();
    OptionsCheckVariantInput();
    switch (advertise_menu_sequence_control_menu_control.state) {
    case 0:
        AdvertiseCloseAlphaTitle();
        OPTIONS_PANEL->active = 1;
        OPTIONS_SHOW = 1;
        OPTIONS_SELECTION = 1;
        advertise_menu_sequence_control_menu_control.state = 1;
        voice_set_play(9);
        break;
    case 1:
        if (!OPTIONS_PANEL->busy) {
            OPTIONS_ENABLED = 1;
            OPTIONS_SELECTION = 1;
            advertise_menu_sequence_control_menu_control.state = 2;
        }
        break;
    case 2:
        if (!OPTIONS_PANEL->busy) {
            OPTIONS_CLOSING = 1;
            OPTIONS_READY = 1;
            advertise_menu_sequence_control_menu_control.state = 3;
        }
        break;
    case 3:
        if (!OPTIONS_PANEL->busy) {
            if (playerPressedButtons[0] & 0x80) {
                SE_Call(0x8000, 0, 0, 0);
                ++OPTIONS_SELECTED;
                if (OPTIONS_EXTRA) {
                    if (OPTIONS_SELECTED >= 7) OPTIONS_SELECTED = 0;
                }
                else if (OPTIONS_SELECTED >= 6) OPTIONS_SELECTED = 0;
            }
            else if (playerPressedButtons[0] & 0x40) {
                SE_Call(0x8000, 0, 0, 0);
                --OPTIONS_SELECTED;
                if (OPTIONS_SELECTED < 0) {
                    if (OPTIONS_EXTRA) OPTIONS_SELECTED = 6;
                    else OPTIONS_SELECTED = 5;
                }
            }
            else if (playerPressedButtons[0] & menuCancelButtonMask) {
                AdvertiseCloseOptions();
                advertise_reset_two_pvs_pointer_table.state17->active = 0;
                SE_Call(0x8009, 0, 0, 0);
                if (AdvertiseOptionsTransitionsSignedWordStorage) {
                    if (sa2GameState.cardState = CheckCurrentSaveSnapshot(0)) {
                        OPTIONS_CARD_CHANNEL = (signed char)currentSaveCardRequest.channel;
                        AdvertiseOptionsTransitionsTaskPointer = CreateCardWarning();
                        advertise_menu_sequence_control_menu_control.state = 19;
                        advertise_menu_sequence_control_menu_control.drawMode = 1;
                    }
                    else {
                        if (currentSaveCardRequest.channel >= 0) {
                            if (!SaveStoryProgressToCard()) {
                                SetSaveCardChannel(-2);
                                sa2GameState.cardState = 8;
                                OPTIONS_CARD_CHANNEL = (signed char)currentSaveCardRequest.channel;
                                AdvertiseOptionsTransitionsTaskPointer = CreateCardWarning();
                                advertise_menu_sequence_control_menu_control.state = 24;
                            }
                        }
                        else AdvertiseOptionsTransitionsSignedWordStorage = 0;
                        advertise_menu_sequence_control_menu_control.state = 18;
                    }
                    if (!OPTIONS_SOUND_MODE) OPTIONS_SOUND_MODE = 1;
                    else OPTIONS_SOUND_MODE = 0;
                    ADX_Close();
                    SoundToggleOutputMode();
                    InitAdxMusicTask(0);
                    BGM_PlayIfChanged(advertise_advsng_3_adx_name_03);
                }
                else advertise_menu_sequence_control_menu_control.state = 18;
            }
            else if (playerPressedButtons[0] & menuConfirmButtonMask) {
                switch (OPTIONS_SELECTED) {
                case 0:
                    advertise_menu_sequence_control_menu_control.state = 21;
                    OPTIONS_RESET_CHOICE = 1;
                    OPTIONS_CLOSING = 0;
                    OPTIONS_RESET_MENU = 1;
                    OPTIONS_SELECTION = 0;
                    SE_Call(0x8001, 0, 0, 0);
                    break;
                case 1:
                    if (AdvertiseHasReadyMemoryCard()) {
                        OPTIONS_ENABLED = 0;
                        OPTIONS_SELECTION = 0;
                        SE_Call(0x8001, 0, 0, 0);
                        advertiseFileSelectReturnMode = 6;
                        AdvertiseOpenFileSelect();
                        advertise_menu_sequence_control_menu_control.mode = 9;
                    }
                    else {
                        OPTIONS_CARD_CHANNEL = 0;
                        sa2GameState.cardState = 5;
                        advertise_options_restore_state_task_pointer = CreateCardWarning();
                        SE_Call(0x8001, 0, 0, 0);
                        advertise_menu_sequence_control_menu_control.state = 20;
                    }
                    break;
                case 2:
                    if (AdvertiseIsVibrationAvailable()) {
                        advertise_menu_sequence_control_menu_control.state = 6;
                        OPTIONS_CLOSING = 0;
                        OPTIONS_VIBRATION_MENU = 1;
                        OPTIONS_SELECTION = 0;
                        SE_Call(0x8001, 0, 0, 0);
                    }
                    else SE_Call(0x800A, 0, 0, 0);
                    break;
                case 3:
                    advertise_menu_sequence_control_menu_control.state = 4;
                    OPTIONS_CLOSING = 0;
                    OPTIONS_SOUND_MENU = 1;
                    OPTIONS_SELECTION = 0;
                    SE_Call(0x8001, 0, 0, 0);
                    break;
                case 4:
                    OPTIONS_LANGUAGE = sa2GameState.language;
                    advertise_menu_sequence_control_menu_control.state = 8;
                    OPTIONS_CLOSING = 0;
                    OPTIONS_TEXT_LANGUAGE_MENU = 1;
                    OPTIONS_SELECTION = 0;
                    SE_Call(0x8001, 0, 0, 0);
                    break;
                case 5:
                    advertise_menu_sequence_control_menu_control.state = 12;
                    OPTIONS_CLOSING = 0;
                    OPTIONS_ENABLED = 0;
                    OPTIONS_VARIANT_MENU = 1;
                    OPTIONS_SELECTION = 1;
                    SE_Call(0x8001, 0, 0, 0);
                    voice_set_play(22);
                    break;
                case 6:
                    AdvertiseCloseOptions();
                    AdvertiseOpenTvSetting();
                    advertise_menu_sequence_control_menu_control.mode = 7;
                    SE_Call(0x8001, 0, 0, 0);
                    voice_set_play(23);
                    break;
                }
            }
        }
        break;
    case 4:
        if (!OPTIONS_PANEL->busy) {
            OPTIONS_SOUND_ACTIVE = 1;
            advertise_menu_sequence_control_menu_control.state = 5;
            optionsPreviousSetting = OPTIONS_SOUND_MODE;
        }
        break;
    case 5:
        if (!OPTIONS_SOUND_MODE) AdvertiseDrawMessage(29, (struct Vector *)&optionsFeedbackMessageOrigin, 1.0f);
        else AdvertiseDrawMessage(30, (struct Vector *)&optionsFeedbackMessageOrigin, 1.0f);
        if (playerPressedButtons[0] & menuCancelButtonMask) {
            OPTIONS_SOUND_ACTIVE = 0;
            OPTIONS_SOUND_MENU = 0;
            advertise_menu_sequence_control_menu_control.state = 1;
            SE_Call(0x8009, 0, 0, 0);
            OPTIONS_SOUND_MODE = (signed char)optionsPreviousSetting;
        }
        else if (playerPressedButtons[0] & menuConfirmButtonMask) {
            OPTIONS_SOUND_ACTIVE = 0;
            OPTIONS_SOUND_MENU = 0;
            advertise_menu_sequence_control_menu_control.state = 1;
            SE_Call(0x8001, 0, 0, 0);
            AdvertiseOptionsTransitionsSignedWordStorage = 1;
            ADX_Close();
            SoundApplySavedOutputMode();
            InitAdxMusicTask(0);
            BGM_PlayIfChanged(advertise_advsng_3_adx_name_03);
        }
        else if (playerPressedButtons[0] & 0x20) {
            if (!OPTIONS_SOUND_MODE) {
                SE_Call(0x8000, 0, 0, 0);
                OPTIONS_SOUND_MODE = 1;
            }
        }
        else if (playerPressedButtons[0] & 0x10) {
            if (OPTIONS_SOUND_MODE == 1) {
                SE_Call(0x8000, 0, 0, 0);
                OPTIONS_SOUND_MODE = 0;
            }
        }
        break;
    case 6:
        if (!OPTIONS_PANEL->busy) {
            OPTIONS_VIBRATION_ACTIVE = 1;
            advertise_menu_sequence_control_menu_control.state = 7;
            optionsPreviousSetting = OPTIONS_VIBRATION_ENABLED;
        }
        break;
    case 7:
        if (OPTIONS_VIBRATION_ENABLED) AdvertiseDrawMessage(31, (struct Vector *)&optionsFeedbackMessageOrigin, 1.0f);
        else AdvertiseDrawMessage(32, (struct Vector *)&optionsFeedbackMessageOrigin, 1.0f);
        if (playerPressedButtons[0] & menuCancelButtonMask) {
            OPTIONS_VIBRATION_ACTIVE = 0;
            OPTIONS_VIBRATION_MENU = 0;
            advertise_menu_sequence_control_menu_control.state = 1;
            SE_Call(0x8009, 0, 0, 0);
            OPTIONS_VIBRATION_ENABLED = (signed char)optionsPreviousSetting;
        }
        else if (playerPressedButtons[0] & menuConfirmButtonMask) {
            OPTIONS_VIBRATION_ACTIVE = 0;
            OPTIONS_VIBRATION_MENU = 0;
            advertise_menu_sequence_control_menu_control.state = 1;
            SE_Call(0x8001, 0, 0, 0);
            AdvertiseOptionsTransitionsSignedWordStorage = 1;
            if (OPTIONS_VIBRATION_ENABLED) SetPlayerRumble(0, 7, 59, 1);
        }
        else if (playerPressedButtons[0] & 0x10) {
            if (!OPTIONS_VIBRATION_ENABLED) {
                OPTIONS_VIBRATION_ENABLED = 1;
                SE_Call(0x8000, 0, 0, 0);
            }
        }
        else if (playerPressedButtons[0] & 0x20) {
            if (OPTIONS_VIBRATION_ENABLED) {
                OPTIONS_VIBRATION_ENABLED = 0;
                SE_Call(0x8000, 0, 0, 0);
            }
        }
        break;
    case 8:
        if (!OPTIONS_PANEL->busy) {
            OPTIONS_TEXT_LANGUAGE_ACTIVE = 1;
            advertise_menu_sequence_control_menu_control.state = 9;
            optionsPreviousSetting = OPTIONS_SPEECH;
        }
        break;
    case 9:
        switch (OPTIONS_LANGUAGE) {
        case 0: AdvertiseDrawMessage(36, (struct Vector *)&optionsFeedbackMessageOrigin, 1.0f);
            break;
        case 1: AdvertiseDrawMessage(35, (struct Vector *)&optionsFeedbackMessageOrigin, 1.0f);
            break;
        case 2: AdvertiseDrawMessage(38, (struct Vector *)&optionsFeedbackMessageOrigin, 1.0f);
            break;
        case 3: AdvertiseDrawMessage(39, (struct Vector *)&optionsFeedbackMessageOrigin, 1.0f);
            break;
        case 4: AdvertiseDrawMessage(37, (struct Vector *)&optionsFeedbackMessageOrigin, 1.0f);
            break;
        }
        if (playerPressedButtons[0] & menuCancelButtonMask) {
            OPTIONS_TEXT_LANGUAGE_ACTIVE = 0;
            OPTIONS_TEXT_LANGUAGE_MENU = 0;
            advertise_menu_sequence_control_menu_control.state = 1;
            SE_Call(0x8009, 0, 0, 0);
            OPTIONS_SPEECH = (signed char)optionsPreviousSetting;
        }
        else if (playerPressedButtons[0] & menuConfirmButtonMask) {
            sa2GameState.language = (signed char)OPTIONS_LANGUAGE;
            SE_Call(0x8001, 0, 0, 0);
            Serif_Stop();
            BGM_Stop();
            ADX_Close();
            LoadLocalizedTextureArchives();
            InitAdxMusicTask(0);
            BGM_ReplaceAndRestart(advertise_advsng_3_adx_name_03);
            AdvertiseOptionsTransitionsSignedWordStorage = 1;
            OPTIONS_TEXT_LANGUAGE_ACTIVE = 0;
            OPTIONS_TEXT_LANGUAGE_MENU = 0;
            OPTIONS_SPEECH_LANGUAGE_ACTIVE = 1;
            OPTIONS_SPEECH_LANGUAGE_MENU = 1;
            advertise_menu_sequence_control_menu_control.state = 10;
            SE_Call(0x8000, 0, 0, 0);
        }
        else if (playerPressedButtons[0] & 0x10) {
            if (OPTIONS_LANGUAGE) {
                --OPTIONS_LANGUAGE;
                SE_Call(0x8000, 0, 0, 0);
            }
        }
        else if (playerPressedButtons[0] & 0x20) {
            if (OPTIONS_LANGUAGE < 4) {
                ++OPTIONS_LANGUAGE;
                SE_Call(0x8000, 0, 0, 0);
            }
        }
        else if ((playerPressedButtons[0] & 0x40) | (playerPressedButtons[0] & 0x80)) {
            OPTIONS_TEXT_LANGUAGE_ACTIVE = 0;
            OPTIONS_TEXT_LANGUAGE_MENU = 0;
            OPTIONS_SPEECH_LANGUAGE_ACTIVE = 1;
            OPTIONS_SPEECH_LANGUAGE_MENU = 1;
            advertise_menu_sequence_control_menu_control.state = 10;
            SE_Call(0x8000, 0, 0, 0);
        }
        break;
    case 10:
        if (!OPTIONS_PANEL->busy) {
            OPTIONS_SPEECH_LANGUAGE_ACTIVE = 1;
            advertise_menu_sequence_control_menu_control.state = 11;
        }
        break;
    case 11:
        if (OPTIONS_SPEECH) AdvertiseDrawMessage(33, (struct Vector *)&optionsFeedbackMessageOrigin, 1.0f);
        else AdvertiseDrawMessage(34, (struct Vector *)&optionsFeedbackMessageOrigin, 1.0f);
        if (playerPressedButtons[0] & menuCancelButtonMask) {
            OPTIONS_SPEECH_LANGUAGE_ACTIVE = 0;
            OPTIONS_SPEECH_LANGUAGE_MENU = 0;
            advertise_menu_sequence_control_menu_control.state = 1;
            SE_Call(0x8009, 0, 0, 0);
            OPTIONS_SPEECH = (signed char)optionsPreviousSetting;
        }
        else if (playerPressedButtons[0] & menuConfirmButtonMask) {
            sa2GameState.language = (signed char)OPTIONS_LANGUAGE;
            OPTIONS_CURRENT_LANGUAGE = (signed char)OPTIONS_LANGUAGE;
            OPTIONS_SPEECH_LANGUAGE_ACTIVE = 0;
            OPTIONS_SPEECH_LANGUAGE_MENU = 0;
            advertise_menu_sequence_control_menu_control.state = 1;
            SE_Call(0x8001, 0, 0, 0);
            BGM_Stop();
            ADX_Close();
            InitAdxMusicTask(0);
            BGM_ReplaceAndRestart(advertise_advsng_3_adx_name_03);
            AdvertiseOptionsTransitionsSignedWordStorage = 1;
        }
        else if (playerPressedButtons[0] & 0x10) {
            if (OPTIONS_SPEECH) {
                OPTIONS_SPEECH = 0;
                SE_Call(0x8000, 0, 0, 0);
            }
        }
        else if (playerPressedButtons[0] & 0x20) {
            if (!OPTIONS_SPEECH) {
                OPTIONS_SPEECH = 1;
                SE_Call(0x8000, 0, 0, 0);
            }
        }
        else if ((playerPressedButtons[0] & 0x40) | (playerPressedButtons[0] & 0x80)) {
            OPTIONS_TEXT_LANGUAGE_ACTIVE = 1;
            OPTIONS_TEXT_LANGUAGE_MENU = 1;
            OPTIONS_SPEECH_LANGUAGE_ACTIVE = 0;
            OPTIONS_SPEECH_LANGUAGE_MENU = 0;
            advertise_menu_sequence_control_menu_control.state = 8;
            SE_Call(0x8000, 0, 0, 0);
        }
        break;
    case 12:
        if (!OPTIONS_PANEL->busy) {
            OPTIONS_VARIANT_ACTIVE = 1;
            advertise_menu_sequence_control_menu_control.state = 13;
            optionsPreviousRuntimeVariant = OPTIONS_RUNTIME_VARIANT;
        }
        break;
    case 13:
        AdvertiseDrawMessage(43, (struct Vector *)&optionsFeedbackMessageOrigin, 1.0f);
        if (!OPTIONS_PANEL->busy) {
            if (playerPressedButtons[0] & menuCancelButtonMask) {
                OPTIONS_VARIANT_ACTIVE = 0;
                OPTIONS_VARIANT_MENU = 0;
                advertise_menu_sequence_control_menu_control.state = 1;
                SE_Call(0x8009, 0, 0, 0);
                OPTIONS_RUNTIME_VARIANT = optionsPreviousRuntimeVariant;
            }
            else if (playerPressedButtons[0] & menuConfirmButtonMask) {
                variant = OptionsGetSelectedVariant();
                if (variant == optionsPreviousRuntimeVariant) {
                    OPTIONS_VARIANT_ACTIVE = 0;
                    OPTIONS_VARIANT_MENU = 0;
                    advertise_menu_sequence_control_menu_control.state = 1;
                }
                else {
                    OPTIONS_VARIANT_ACTIVE = 0;
                    OPTIONS_VARIANT_MENU = 0;
                    advertise_menu_state_pointer_table_menu_record14.active = 0;
                    OPTIONS_RUNTIME_VARIANT = variant;
                    advertise_menu_sequence_control_menu_control.state = 23;
                    AdvertiseOptionsTransitionsSignedWordStorage = 1;
                }
                SE_Call(0x8001, 0, 0, 0);
            }
            else if (playerPressedButtons[0] & 0x40) {
                if (OPTIONS_VARIANT_COUNT > 1) {
                    --OPTIONS_VARIANT_INDEX;
                    if (OPTIONS_VARIANT_INDEX < 0) OPTIONS_VARIANT_INDEX = OPTIONS_VARIANT_COUNT - 1;
                    OPTIONS_RUNTIME_VARIANT = OptionsGetSelectedVariant();
                    SE_Call(0x8000, 0, 0, 0);
                }
            }
            else if (playerPressedButtons[0] & 0x80) {
                if (OPTIONS_VARIANT_COUNT > 1) {
                    ++OPTIONS_VARIANT_INDEX;
                    if (OPTIONS_VARIANT_INDEX > OPTIONS_VARIANT_COUNT - 1) OPTIONS_VARIANT_INDEX = 0;
                    OPTIONS_RUNTIME_VARIANT = OptionsGetSelectedVariant();
                    SE_Call(0x8000, 0, 0, 0);
                }
            }
        }
        break;
    case 18:
        if (OPTIONS_PANEL->busy) {
            if (AdvertiseOptionsTransitionsSignedWordStorage) SetMemoryCardIndicatorStatus(1);
        }
        else {
            OPTIONS_ACTIVE = 0;
            KartBuildModeMenu();
            KartActivateModeOption(3);
            advertise_menu_sequence_control_menu_control.mode = 1;
            advertise_menu_sequence_control_menu_control.drawMode = 0;
        }
        break;
    case 14:
        if (!OPTIONS_PANEL->busy) {
            AdvertiseOpenSoundTest();
            advertise_menu_sequence_control_menu_control.mode = 8;
        }
        break;
    case 19:
        if (!OPTIONS_PANEL->busy) {
            status = -1;
            if (PollSaveCardSocketChanges() && !OpenMemoryCardChannel(currentSaveCardRequest.channel) && !(status = CheckCurrentSaveSnapshot(0))) {
                if (!SaveStoryProgressToCard()) {
                    SetSaveCardChannel(-2);
                    sa2GameState.cardState = 8;
                    OPTIONS_CARD_CHANNEL = (signed char)currentSaveCardRequest.channel;
                    advertise_menu_sequence_control_menu_control.state = 24;
                }
                else {
                    SetMemoryCardIndicatorStatus(1);
                    advertise_menu_sequence_control_menu_control.state = 18;
                }
                sa2GameState.cardState = (signed char)status;
            }
            else if (AdvertiseOptionsTransitionsTaskPointer->exec == DestroyTask) {
                advertise_menu_sequence_control_menu_control.state = 18;
                SetSaveCardChannel(-2);
                AdvertiseOptionsTransitionsSignedWordStorage = 0;
                AdvertiseOptionsTransitionsTaskPointer = 0;
            }
            else if (!IsMemoryCardReady(currentSaveCardRequest.channel)) {
                OPTIONS_CARD_CHANNEL = (signed char)currentSaveCardRequest.channel;
                sa2GameState.cardState = 5;
            }
            else if (status != -1) sa2GameState.cardState = (signed char)status;
        }
        break;
    case 20:
        if (advertise_options_restore_state_task_pointer->exec == DestroyTask) {
            advertise_menu_sequence_control_menu_control.state = 3;
            advertise_options_restore_state_task_pointer = 0;
        }
        else if (AdvertiseHasReadyMemoryCard()) sa2GameState.cardState = 0;
        break;
    case 21:
        if (!OPTIONS_PANEL->busy) {
            OPTIONS_RESET_ACTIVE = 1;
            advertise_menu_sequence_control_menu_control.state = 22;
        }
        break;
    case 22:
        AdvertiseDrawMessage(665, (struct Vector *)&optionsFeedbackMessageOrigin, 1.0f);
        if (playerPressedButtons[0] & menuCancelButtonMask) {
            OPTIONS_RESET_ACTIVE = 0;
            OPTIONS_RESET_MENU = 0;
            advertise_menu_sequence_control_menu_control.state = 1;
            SE_Call(0x8009, 0, 0, 0);
        }
        else if (playerPressedButtons[0] & menuConfirmButtonMask) {
            OPTIONS_RESET_ACTIVE = 0;
            OPTIONS_RESET_MENU = 0;
            advertise_menu_sequence_control_menu_control.state = 1;
            SE_Call(0x8001, 0, 0, 0);
            AdvertiseOptionsTransitionsSignedWordStorage = 1;
            if (!OPTIONS_RESET_CHOICE) {
                workingSavePayload.header.counters[2] = 0;
                workingSavePayload.header.counters[3] = 0;
                sa2GameState.menuRepeat[0] = 0;
                sa2GameState.menuRepeat[1] = 0;
            }
        }
        else if (playerPressedButtons[0] & 0x10) {
            if (OPTIONS_RESET_CHOICE == 1) {
                SE_Call(0x8000, 0, 0, 0);
                OPTIONS_RESET_CHOICE = 0;
            }
        }
        else if (playerPressedButtons[0] & 0x20) {
            if (!OPTIONS_RESET_CHOICE) {
                SE_Call(0x8000, 0, 0, 0);
                OPTIONS_RESET_CHOICE = 1;
            }
        }
        break;
    case 23:
        if (!advertise_menu_state_pointer_table_menu_record14.busy) {
            ScreenEffectChangeTheme();
            advertise_menu_state_pointer_table_menu_record14.active = 1;
            advertise_menu_sequence_control_menu_control.state = 1;
        }
        break;
    case 24:
        if (AdvertiseOptionsTransitionsTaskPointer->exec == DestroyTask) advertise_menu_sequence_control_menu_control.state = 18;
        break;
    }
    return 0;
}
/** Build the menu variant roster and hide the four entries that the save has not unlocked. */
void OptionsBuildAvailableVariants(void) {
    int variant;
    for (variant = 0; variant < 11; ++variant) {
        OPTIONS_AVAILABLE_VARIANT(variant) = 1;
    }
    if (save_sequence_gc.bytes[0x64] == 0) OPTIONS_WORD(0x94) = 0;
    if (save_sequence_gc.bytes[0x65] == 0) OPTIONS_WORD(0x88) = 0;
    if (save_sequence_gc.bytes[0x66] == 0) OPTIONS_WORD(0x8C) = 0;
    if (save_sequence_gc.bytes[0x67] == 0) OPTIONS_WORD(0x90) = 0;
}
/** Convert the cursor's position among enabled themes to the underlying variant number. */
s8 OptionsGetSelectedVariant(void) {
    int enabledIndex = 0;
    s8 variant;
    for (variant = 0; variant < 11; ++variant) {
        if (OPTIONS_AVAILABLE_VARIANT(variant) != 0) {
            if (enabledIndex == OPTIONS_VARIANT_INDEX) return variant;
            ++enabledIndex;
        }
    }
    return 0;
}
/** Unlock a hidden menu variant after twenty recognized controller-stick cycles. */
void OptionsCheckVariantInput(void) {
    if (save_sequence_gc.bytes[0x66] != 0) return;
    switch (AdvertiseOptionsTransitionsSignedWordValues_02[0]) {
    case 0:
        if ((f32)playerPeripheralPorts[0]->y1 > 120.0f) ++AdvertiseOptionsTransitionsSignedWordValues_02[0];
        break;
    case 1:
        if ((f32)playerPeripheralPorts[0]->x1 > 120.0f) ++AdvertiseOptionsTransitionsSignedWordValues_02[0];
        break;
    case 2:
        if ((f32)playerPeripheralPorts[0]->y1 < -120.0f) ++AdvertiseOptionsTransitionsSignedWordValues_02[0];
        break;
    case 3:
        if ((f32)playerPeripheralPorts[0]->x1 < -120.0f) {
            AdvertiseOptionsTransitionsSignedWordValues_02[0] = 0;
            ++AdvertiseOptionsTransitionsSignedWordValues_01[0];
            if (AdvertiseOptionsTransitionsSignedWordValues_01[0] >= 20) {
                save_sequence_gc.bytes[0x66] = 1;
                SE_Call(2, 0, 0, 0);
                OptionsBuildAvailableVariants();
                return;
            }
        }
        break;
    }
    /* The second sequence retains the original asymmetric thresholds. */
    switch (AdvertiseOptionsTransitionsSignedWordValues_02[1]) {
    case 0:
        if ((f32)playerPeripheralPorts[0]->y1 > 120.0f) ++AdvertiseOptionsTransitionsSignedWordValues_02[1];
        break;
    case 1:
        if ((f32)playerPeripheralPorts[0]->x1 > -120.0f) ++AdvertiseOptionsTransitionsSignedWordValues_02[1];
        break;
    case 2:
        if ((f32)playerPeripheralPorts[0]->y1 < -120.0f) ++AdvertiseOptionsTransitionsSignedWordValues_02[1];
        break;
    case 3:
        if ((f32)playerPeripheralPorts[0]->x1 < 120.0f) {
            AdvertiseOptionsTransitionsSignedWordValues_02[1] = 0;
            ++AdvertiseOptionsTransitionsSignedWordValues_01[1];
            if (AdvertiseOptionsTransitionsSignedWordValues_01[1] >= 20) {
                save_sequence_gc.bytes[0x66] = 1;
                SE_Call(2, 0, 0, 0);
                OptionsBuildAvailableVariants();
                return;
            }
        }
        break;
    }
}
