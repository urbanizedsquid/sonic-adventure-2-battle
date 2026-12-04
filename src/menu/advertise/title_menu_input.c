#include "assets/advertiseD/title_menu_input.inc"

#include <include/menu/advertise/title_menu.h>
#include <include/menu/advertise/menu_states_private.h>
#include <samt/shinobi/sg_pad.h>
typedef struct {
    int stage;
    int character;
} AttractStage;
typedef struct {
    int stage;
    int character1;
    int character2;
    int versus;
} VersusDemo;
typedef struct {
    int state;
    int timer;
    int selected;
} TitleMenuControl;
#define TITLE_DEMO_VARIANT (save_sequence_gc.bytes[0x22])

size_assert(AttractStage, 8);
size_assert(VersusDemo, 16);
size_assert(TitleMenuControl, 12);
TitleMenuControl niseTitleMenuControl;
extern MenuBinding advertise_nise_title_control_pointer_table;
void UpdatePadRead(void);
void AdvertiseStartSequence(int);
void CreateNiseTitle(void);
void SetScreenFadeColor(int);
void RunTaskLevels0To5(void);
void DrawTaskFrame(void);
void njDisableFog(void);
void gjSetFog(void);

AttractStage niseTitleAttractStages[6] = {
ASSET_niseTitleAttractStages
};
VersusDemo niseTitleSelectedMatchPresets[2][3] = {{{3, 0, 1, 1}, {15, 6, 7, 0}, {41, 4, 5, 1}},
                                    {{14, 0, 1, 1}, {15, 6, 7, 0}, {41, 4, 5, 1}}};
VersusDemo niseTitleQuickMatchPresets[2] = {
ASSET_niseTitleQuickMatchPresets
};
char advertise_title_adx_name_01[] = {
ASSET_advertise_title_adx_name_01
};
char advertise_advsng_1_adx_name_01[] = {
ASSET_advertise_advsng_1_adx_name_01
};
char advertise_advsng_2_adx_name_01[] = {
ASSET_advertise_advsng_2_adx_name_01
};

int NiseTitleControl(void)
{
    int panelIndex;
    UpdatePadRead();
    switch (niseTitleMenuControl.state) {
    case 0:
        niseTitleMenuControl.state = 1;
        BGM_ReplaceAndRestart(advertise_title_adx_name_01);
        break;
    case 1:
        advertise_nise_title_control_pointer_table.state->visible = 1;
        advertise_nise_title_control_pointer_table.state->mode = 1;
        if (!advertise_nise_title_control_pointer_table.state->changed) {
            advertise_nise_title_control_pointer_table.state->selected = (sa2GameState.stageFrameCount >> 6) & 1;
            if (playerPressedButtons[0] & PDD_DGT_ST) {
                advertise_nise_title_control_pointer_table.state->mode = 0;
                advertise_nise_title_control_pointer_table.state->layoutIndex = 0;
                SE_Call(0x8008, 0, 0, 0);
                BGM_ReplaceAndRestart(advertise_advsng_1_adx_name_01);
                if (sa2GameState.titleMode == 6)
                    niseTitleMenuControl.state = 9;
                else
                    niseTitleMenuControl.state = 3;
            }
        }
        ++niseTitleMenuControl.timer;
        if (niseTitleMenuControl.timer > 1200) {
            niseTitleMenuControl.state = 7;
            advertise_nise_title_control_pointer_table.state->visible = 0;
        }
        break;
    case 3:
        advertise_nise_title_control_pointer_table.entries[0].visible = 1;
        if (!advertise_nise_title_control_pointer_table.entries[0].changed) {
            advertise_nise_title_control_pointer_table.entries[0].selected = 1;
            if (playerPressedButtons[0] & menuConfirmButtonMask) {
                niseTitleMenuControl.state = advertise_nise_title_control_pointer_table.entries[0].layoutIndex + 4;
                advertise_nise_title_control_pointer_table.entries[0].visible = 0;
                BGM_ReplaceAndRestart(advertise_advsng_2_adx_name_01);
                SE_Call(0x8001, 0, 0, 0);
                advertise_nise_title_control_pointer_table.state->layoutIndex = 1;
            } else if (playerPressedButtons[0] & menuCancelButtonMask) {
                niseTitleMenuControl.state = 1;
                advertise_nise_title_control_pointer_table.entries[0].visible = 0;
                niseTitleMenuControl.timer = 0;
                SE_Call(0x8009, 0, 0, 0);
                BGM_ReplaceAndRestart(advertise_title_adx_name_01);
            } else if (playerPressedButtons[0] & PDD_DGT_KU) {
                --advertise_nise_title_control_pointer_table.entries[0].layoutIndex;
                if (advertise_nise_title_control_pointer_table.entries[0].layoutIndex < 0)
                    advertise_nise_title_control_pointer_table.entries[0].layoutIndex = 0;
                else
                    SE_Call(0x8000, 0, 0, 0);
            } else if (playerPressedButtons[0] & PDD_DGT_KD) {
                ++advertise_nise_title_control_pointer_table.entries[0].layoutIndex;
                if (advertise_nise_title_control_pointer_table.entries[0].layoutIndex > 2)
                    advertise_nise_title_control_pointer_table.entries[0].layoutIndex = 2;
                else
                    SE_Call(0x8000, 0, 0, 0);
            }
        }
        break;
    case 4:
    case 5:
    case 6:
        panelIndex = niseTitleMenuControl.state - 3;
        advertise_nise_title_control_pointer_table.entries[panelIndex].visible = 1;
        if (!advertise_nise_title_control_pointer_table.entries[panelIndex].changed) {
            advertise_nise_title_control_pointer_table.entries[panelIndex].selected = 1;
            if (playerPressedButtons[0] & menuConfirmButtonMask) {
                advertise_nise_title_control_pointer_table.state->visible = 0;
                advertise_nise_title_control_pointer_table.entries[panelIndex].visible = 0;
                niseTitleMenuControl.selected =
                    advertise_nise_title_control_pointer_table.entries[panelIndex].layoutIndex + (niseTitleMenuControl.state - 4) * 3;
                niseTitleMenuControl.state = 8;
                SE_Call(0x8001, 0, 0, 0);
            } else if (playerPressedButtons[0] & menuCancelButtonMask) {
                niseTitleMenuControl.state = 3;
                advertise_nise_title_control_pointer_table.entries[panelIndex].visible = 0;
                BGM_ReplaceAndRestart(advertise_advsng_1_adx_name_01);
                SE_Call(0x8009, 0, 0, 0);
                advertise_nise_title_control_pointer_table.state->layoutIndex = 0;
            } else if (playerPressedButtons[0] & PDD_DGT_KU) {
                --advertise_nise_title_control_pointer_table.entries[panelIndex].layoutIndex;
                if (advertise_nise_title_control_pointer_table.entries[panelIndex].layoutIndex < 0)
                    advertise_nise_title_control_pointer_table.entries[panelIndex].layoutIndex = 0;
                else
                    SE_Call(0x8000, 0, 0, 0);
            } else if (playerPressedButtons[0] & PDD_DGT_KD) {
                ++advertise_nise_title_control_pointer_table.entries[panelIndex].layoutIndex;
                if (advertise_nise_title_control_pointer_table.entries[panelIndex].layoutIndex > 2)
                    advertise_nise_title_control_pointer_table.entries[panelIndex].layoutIndex = 2;
                else
                    SE_Call(0x8000, 0, 0, 0);
            }
        }
        break;
    case 7:
        if (!advertise_nise_title_control_pointer_table.state->changed) {
            if (niseTitleAttractStages[sa2GameState.demoIndex].stage == -1)
                StartAttractDemoSequence();
            else {
                UpdateStageNumber(niseTitleAttractStages[sa2GameState.demoIndex].stage);
                sa2GameState.TWO_PLAYER = 0;
                SetStagePlayerCharacter(0, niseTitleAttractStages[sa2GameState.demoIndex].character);
                sa2GameState.menuNextState = 9;
            }
            ++sa2GameState.demoIndex;
            if ((u32)sa2GameState.demoIndex >= 6)
                sa2GameState.demoIndex = 0;
            sa2GameState.demoMode = 1;
            return 1;
        }
        break;
    case 8:
        if (!advertise_nise_title_control_pointer_table.state->changed && !advertise_nise_title_control_pointer_table.entries[1].changed &&
            !advertise_nise_title_control_pointer_table.entries[2].changed && !advertise_nise_title_control_pointer_table.entries[3].changed) {
            save_sequence_gc.bytes[0] = 1;
            save_sequence_gc.bytes[6] = 1;
            save_sequence_gc.bytes[10] = 1;
            save_sequence_gc.bytes[16] = 1;
            save_sequence_gc.bytes[20] = 1;
            save_sequence_gc.bytes[25] = 1;
            switch (niseTitleMenuControl.selected) {
            case 0:
            case 1:
            case 2:
            case 3:
            case 4:
            case 5:
                AdvertiseStartSequence(niseTitleMenuControl.selected + 6);
                break;
            default:
                UpdateStageNumber(niseTitleSelectedMatchPresets[TITLE_DEMO_VARIANT][niseTitleMenuControl.selected - 6].stage);
                SetStagePlayerCharacter(0, niseTitleSelectedMatchPresets[TITLE_DEMO_VARIANT][niseTitleMenuControl.selected - 6].character1);
                SetStagePlayerCharacter(1, niseTitleSelectedMatchPresets[TITLE_DEMO_VARIANT][niseTitleMenuControl.selected - 6].character2);
                sa2GameState.playMode =
                    niseTitleSelectedMatchPresets[TITLE_DEMO_VARIANT][niseTitleMenuControl.selected - 6].versus;
                sa2GameState.TWO_PLAYER = 2;
                sa2GameState.demoMode = 0;
                sa2GameState.menuNextState = 4;
                TITLE_DEMO_VARIANT = !TITLE_DEMO_VARIANT;
                break;
            }
            return 1;
        }
        break;
    case 9:
        advertise_nise_title_control_pointer_table.entries[4].disabled[0] = 0;
        advertise_nise_title_control_pointer_table.entries[4].disabled[1] = 0;
        if (AreSelectedControllersConnected(1))
            advertise_nise_title_control_pointer_table.entries[4].disabled[2] = 0;
        else
            advertise_nise_title_control_pointer_table.entries[4].disabled[2] = 1;
        advertise_nise_title_control_pointer_table.entries[4].visible = 1;
        if (!advertise_nise_title_control_pointer_table.entries[4].changed) {
            advertise_nise_title_control_pointer_table.entries[4].selected = 1;
            if (playerPressedButtons[0] & menuConfirmButtonMask) {
                if (!advertise_nise_title_control_pointer_table.entries[4].disabled[advertise_nise_title_control_pointer_table.entries[4].layoutIndex]) {
                    advertise_nise_title_control_pointer_table.state->visible = 0;
                    advertise_nise_title_control_pointer_table.entries[4].visible = 0;
                    niseTitleMenuControl.state = 10;
                    SE_Call(0x8001, 0, 0, 0);
                } else
                    SE_Call(0x800A, 0, 0, 0);
            } else if (playerPressedButtons[0] & menuCancelButtonMask) {
                niseTitleMenuControl.state = 1;
                advertise_nise_title_control_pointer_table.entries[4].visible = 0;
                niseTitleMenuControl.timer = 0;
                SE_Call(0x8009, 0, 0, 0);
                BGM_ReplaceAndRestart(advertise_title_adx_name_01);
            } else if (playerPressedButtons[0] & PDD_DGT_KU) {
                --advertise_nise_title_control_pointer_table.entries[4].layoutIndex;
                if (advertise_nise_title_control_pointer_table.entries[4].layoutIndex < 0)
                    advertise_nise_title_control_pointer_table.entries[4].layoutIndex = 0;
                else
                    SE_Call(0x8000, 0, 0, 0);
            } else if (playerPressedButtons[0] & PDD_DGT_KD) {
                ++advertise_nise_title_control_pointer_table.entries[4].layoutIndex;
                if (advertise_nise_title_control_pointer_table.entries[4].layoutIndex > 2)
                    advertise_nise_title_control_pointer_table.entries[4].layoutIndex = 2;
                else
                    SE_Call(0x8000, 0, 0, 0);
            }
        }
        break;
    case 10:
        if (!advertise_nise_title_control_pointer_table.state->changed && !advertise_nise_title_control_pointer_table.entries[1].changed &&
            !advertise_nise_title_control_pointer_table.entries[2].changed && !advertise_nise_title_control_pointer_table.entries[3].changed) {
            save_sequence_gc.bytes[0] = 1;
            save_sequence_gc.bytes[6] = 1;
            save_sequence_gc.bytes[10] = 1;
            save_sequence_gc.bytes[16] = 1;
            save_sequence_gc.bytes[20] = 1;
            save_sequence_gc.bytes[25] = 1;
            switch (advertise_nise_title_control_pointer_table.entries[4].layoutIndex) {
            case 0:
                AdvertiseStartSequence(6);
                break;
            case 1:
                AdvertiseStartSequence(9);
                break;
            default:
                InitStageSequence(0);
                UpdateStageNumber(niseTitleQuickMatchPresets[TITLE_DEMO_VARIANT].stage);
                SetStagePlayerCharacter(0, niseTitleQuickMatchPresets[TITLE_DEMO_VARIANT].character1);
                SetStagePlayerCharacter(1, niseTitleQuickMatchPresets[TITLE_DEMO_VARIANT].character2);
                sa2GameState.playMode = niseTitleQuickMatchPresets[TITLE_DEMO_VARIANT].versus;
                sa2GameState.TWO_PLAYER = 2;
                sa2GameState.demoMode = 0;
                sa2GameState.menuNextState = 4;
                TITLE_DEMO_VARIANT = !TITLE_DEMO_VARIANT;
                break;
            }
            return 1;
        }
        break;
    }
    return 0;
}

void NiseTitleInit(void)
{
    unsigned int controlBytes;
    unsigned int sequenceBytes;
    unsigned int eventFlags;
    u8 *controlByte;
    u8 *sequenceByte;
    u8 *eventFlag;
    ResetPlayerLives();
    CreateNiseTitle();
    controlByte = (u8 *)&niseTitleMenuControl;
    controlBytes = sizeof(niseTitleMenuControl);
    while (controlBytes) {
        *controlByte = 0;
        ++controlByte;
        --controlBytes;
    }
    sequenceByte = save_sequence_gc.bytes;
    sequenceBytes = sizeof(SaveSequenceGC);
    while (sequenceBytes) {
        *sequenceByte = 0;
        ++sequenceByte;
        --sequenceBytes;
    }
    eventFlag = unpackedSaveEventFlags;
    eventFlags = 610; /* Number of unpacked event flags also restored by save_data.c. */
    while (eventFlags) {
        *eventFlag = 0;
        ++eventFlag;
        --eventFlags;
    }
    BGM_SetVolume(0);
}

s32 NiseTitleFrame(void)
{
    int result = 0;
    SetScreenFadeColor(0);
    sa2GameState.numberDepthMode = 0;
    if (NiseTitleControl())
        result = 1;
    njDisableFog();
    gjSetFog();
    RunTaskLevels0To5();
    DrawTaskFrame();
    ++sa2GameState.stageFrameCount;
    return result;
}
