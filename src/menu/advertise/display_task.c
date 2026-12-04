#include "assets/advertiseD/display_task.inc"

#include <samt/core.h>
#include <samt/sonic/file_ctl.h>
#include <MAIN/game_state.h>
#include <MAIN/lighting_local.h>
#include <MAIN/sound_runtime_local.h>
#include <MAIN/subprogram_flow_local.h>
#include <samt/sonic/task.h>
#include <include/menu/advertise/menu_framework_api.h>
#include <MAIN/constant_material_api.h>
#include <MAIN/save_payload_gc.h>

void AdvertiseInit(void);
void AdvertiseExit(void);

SUBPRG_HEADER AdvertiseModuleSubprgHeader = {"ADVERTIZ", 3, {AdvertiseInit, AdvertiseExit, NULL}};
char advertise_menu_mlt_name[] = {
ASSET_advertise_menu_mlt_name
};
char AdvertiseModuleCharacters_02[] = {
ASSET_AdvertiseModuleCharacters_02
};

void _prolog(void)
{
    SetActiveSubprogram(&AdvertiseModuleSubprgHeader);
}

void _epilog(void)
{
}

void FreeStageDialogBanks(void);
void AdvertiseDrawMessageQueue(void);
void SoundStageChangeHook(void);
void SoundResetEffects(void);
void AdvertiseDrawSpriteQueue(void);
void DestroyAdvertiseDisplayTask(void);
void CreateAdvertiseDisplayTask(void);
void ClearAdvertiseSpriteQueue(void);
void NiseTitleInit(void);
void AdvertiseCreateMenuTasks(void);
void ConfigureRetraceWait(s32 interval, s32 mode);
void ResetPlayerLives(void);
s32 NiseTitleFrame(void);
s32 AdvertiseMenuFrame(void);
extern SUBPRG_HEADER AdvertiseModuleSubprgHeader;
extern char advertise_menu_mlt_name[];
extern const SoundBank advertise_startup_sound_effects_sound_bank;
#include <common/camera_shake.h>
s32 AdvertiseDisplayTaskSignedWordStorage_02;
s32 AdvertiseDisplayTaskSignedWordStorage_01;
extern char AdvertiseModuleCharacters_02[];
task *AdvertiseDisplayTaskTaskPointer;

void AdvertiseInit(void)
{
    u32 remaining;
    u32 *word;

    ConfigureRetraceWait(1, 1);
    clearBtp();
    InitAdxMusicTask(NULL);
    SoundLoadCommonAndCustomBanks(advertise_menu_mlt_name,
                                  &advertise_startup_sound_effects_sound_bank);
    ClearAdvertiseSpriteQueue();
    sa2GameState.cardState = 0;
    InitMemoryCardSystem();

    // DEV: original bug: the lighting clear uses the array's byte size as its word count.
    for (word = (u32 *)light_gc_table, remaining = sizeof(light_gc_table); remaining;
         ++word, --remaining) {
        *word = 0;
    }

    if (sa2GameState.lives[0] == 0) {
        ResetPlayerLives();
    }
    CreateAdvertiseDisplayTask();
    if (sa2GameState.transition) {
        AdvertiseCreateMenuTasks();
        AdvertiseModuleSubprgHeader.ctrl.subprgmanager = AdvertiseMenuFrame;
    } else {
        switch ((s8)sa2GameState.titleMode) {
        case 2:
        case 5:
        case 6:
            NiseTitleInit();
            AdvertiseModuleSubprgHeader.ctrl.subprgmanager = NiseTitleFrame;
            break;
        case 7:
        default:
            AdvertiseCreateMenuTasks();
            AdvertiseModuleSubprgHeader.ctrl.subprgmanager = AdvertiseMenuFrame;
            break;
        }
    }
    sa2GameState.multiplayerCameraControlBytes[0] = 0;
    sa2GameState.multiplayerCameraControlBytes[1] = 0;
    sa2GameState.hiddenViewportMask = 0;
    if (sa2GameState.stageEntryMode == -1) {
        AdvertiseDisplayTaskSignedWordStorage_01 = 1;
    } else {
        AdvertiseDisplayTaskSignedWordStorage_01 = 0;
    }
    sa2GameState.stageEntryMode = 0;
    activeCameraViewCount = 0;
}

void AdvertiseExit(void)
{
    FreeStageDialogBanks();
    ReleaseMemoryCardSystem();
    DestroyAdvertiseDisplayTask();
    SoundStageChangeHook();
    SoundResetEffects();
    ADX_Close();
    DestroyAllTaskLevels();
    sa2GameState.numberDepthMode = 1;
    sa2GameState.cardState = 0;
}

void DrawAdvertiseDisplayDelayed(task *tp)
{
    AdvertiseDrawSpriteQueue();
    AdvertiseDrawMessageQueue();
}

void CreateAdvertiseDisplayTask(void)
{
    task *tp = CreateElementalTask(2, 2, NULL, AdvertiseModuleCharacters_02);
    tp->disp = NULL;
    tp->disp_dely = DrawAdvertiseDisplayDelayed;
    tp->dest = NULL;
    AdvertiseDisplayTaskTaskPointer = tp;
}

void DestroyAdvertiseDisplayTask(void)
{
    if (AdvertiseDisplayTaskTaskPointer) {
        DestroyTask(AdvertiseDisplayTaskTaskPointer);
        AdvertiseDisplayTaskTaskPointer = NULL;
    }
}

extern NJS_ARGB advertise_menu_transition_colors_njs_argb;
extern NJS_ARGB advertise_menu_transition_colors_njs_argb_values[];

extern const f32 advertiseMenuDrawUnitScale;
extern const f32 advertiseMenuColorStep;

void InitStageSequence(int sequenceType);
void SaveConstantAttr(void);

enum { MENU_SELECTION = 0x1E, MENU_PREVIOUS_SELECTION = 0x1F };

void AdvertiseUpdateMenuColor(void)
{
    advertise_menu_transition_colors_njs_argb.a =
        advertiseMenuDrawUnitScale;
    ApproachAdvertiseFloat(
        &advertise_menu_transition_colors_njs_argb.r,
        advertise_menu_transition_colors_njs_argb_values[(s8)sa2GameState.menuThemeAndKartOptionBytes[0]].r,
        advertiseMenuColorStep);
    ApproachAdvertiseFloat(
        &advertise_menu_transition_colors_njs_argb.g,
        advertise_menu_transition_colors_njs_argb_values[(s8)sa2GameState.menuThemeAndKartOptionBytes[0]].g,
        advertiseMenuColorStep);
    ApproachAdvertiseFloat(
        &advertise_menu_transition_colors_njs_argb.b,
        advertise_menu_transition_colors_njs_argb_values[(s8)sa2GameState.menuThemeAndKartOptionBytes[0]].b,
        advertiseMenuColorStep);
}

int ApproachAdvertiseFloat(f32 *value, f32 target, f32 step)
{
    if (*value < target) {
        *value += step;
        if (*value > target) {
            *value = target;
        }
        return 1;
    } else if (*value > target) {
        *value -= step;
        if (*value < target) {
            *value = target;
        }
        return 1;
    }
    return 0;
}

s32 AdvertiseAccelerateToward(f32 *position, f32 target, f32 *velocity, f32 acceleration)
{
    if (*position < target) {
        *velocity += acceleration;
        return 1;
    } else if (*position > target) {
        *velocity -= acceleration;
        return 1;
    }
    return 0;
}

int ApproachAdvertiseInteger(s32 *value, int target, int step)
{
    if (*value < target) {
        *value += step;
        if (*value > target) {
            *value = target;
        }
        return 1;
    } else if (*value > target) {
        *value -= step;
        if (*value < target) {
            *value = target;
        }
        return 1;
    }
    return 0;
}

void StartAttractDemoSequence(void)
{
    InitStageSequence(4);
    sa2GameState.menuNextState = 12;
}


void AdvertiseStartSequence(int sequenceType)
{
    InitStageSequence(sequenceType);
    sa2GameState.menuNextState = 12;
}

void AdvertiseSetSequenceSelection(int sequenceType, int selection)
{
    AdvertiseDisplayTaskSignedWordStorage_02 = save_sequence_gc.bytes[MENU_SELECTION];
    InitStageSequence(sequenceType);
    save_sequence_gc.bytes[MENU_SELECTION] = (u8)selection;
    if (selection > 0) {
        save_sequence_gc.bytes[MENU_PREVIOUS_SELECTION] = selection - 1;
    } else {
        save_sequence_gc.bytes[MENU_PREVIOUS_SELECTION] = (u8)selection;
    }
}

void AdvertiseRequestSequence(void)
{
    sa2GameState.menuNextState = 12;
}

void AdvertiseRestoreSequenceSelection(void)
{
    save_sequence_gc.bytes[MENU_SELECTION] = (u8)AdvertiseDisplayTaskSignedWordStorage_02;
}

void SetSplashDrawBrightness(f32 alpha)
{
    SaveConstantAttr();
    constant_material_set( alpha ,  alpha ,  alpha ,  alpha );
}


void AdvertisePushColor(f32 alpha, f32 red, f32 green, f32 blue)
{
    SaveConstantAttr();
    constant_material_set(alpha, red, green, blue);
}
