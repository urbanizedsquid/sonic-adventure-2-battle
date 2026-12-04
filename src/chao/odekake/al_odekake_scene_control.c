#include "assets/ChaoStgOdekake/al_odekake_scene_control.inc"

#include <include/chao/shared/al_garden_info.h>
#include <sa2b_types.h>
#include <samt/sonic/task.h>
#include <Dolphin/OS/OSError.h>
extern char ChaoStgOdekakePrologMessage[];
extern char AL_OdekakeStageTaskName[];
extern char ChaoStgOdekakeEpilogMessage[];
void AL_OdekakeStage(task *);
void EnableStagePauseInput(void);

void _prolog(void)
{
    OSReport(ChaoStgOdekakePrologMessage);
    CreateElementalTask(IM_TWK, LEV_3, AL_OdekakeStage, AL_OdekakeStageTaskName);
}

void _epilog(void)
{
    OSReport(ChaoStgOdekakeEpilogMessage);
    EnableStagePauseInput();
}


#include <sa2b_types.h>
#include <samt/sonic/task.h>
#include <samt/sonic/player.h>
#include <samt/sonic/chao/al_garden_info.h>
#include <Dolphin/card.h>
#include <Dolphin/OS/OSError.h>
#include <string.h>
extern CHAO_GARDEN_INFO *AL_GetAnotherGardenInfo(void);
extern GARDEN_ID *AL_GetCurrGarden(void);
extern s32 ALMC_UnmountCard(s32);
extern void DisableStagePauseInput(void);
extern void EnableStagePauseInput(void);
extern void AL_OdekakeStage(task *);
s32 OdekakeOtherGardenLoadPending;
extern char ChaoStgOdekakePrologMessage[];
extern char AL_OdekakeStageTaskName[];
extern char ChaoStgOdekakeEpilogMessage[];
extern char OdekakeOtherGardenLoadDoneMessage[];
extern char OdekakeOtherGardenCrcOkMessage[];
extern char OdekakeOtherGardenIdOkMessage[];
extern char OdekakeOtherGardenIdMatchesMessage[];
extern char OdekakeOtherGardenCrcFailedMessage[];
extern char OdekakeOtherGardenLoadFailedMessage[];
u32 ALMC_GetSystemSlot(void);

void AL_OdekakeStageExecutor(task *tp)
{
    register taskwk *work = tp->twp;
    register s32 loaded;
    s32 slot;
    CHAO_GARDEN_INFO *garden;

    switch (work->mode) {
    case 0:
        ++work->mode;
        break;
    case 1:
        playertwp[0]->ang.y = -0x4000;
        playertwp[0]->ang.x = 0;
        playertwp[0]->ang.z = 0;
        break;
    }
    DisableStagePauseInput();
    if (OdekakeOtherGardenLoadPending) {
        loaded = 0;
        slot = 1 - ALMC_GetSystemSlot();
        garden = AL_GetAnotherGardenInfo();
        switch (CARDGetResultCode(slot)) {
        case 0:
            OSReport(OdekakeOtherGardenLoadDoneMessage);
            if (AL_CheckSaveDataCrc2(garden)) {
                OSReport(OdekakeOtherGardenCrcOkMessage);
                if (memcmp(&garden->GardenID, AL_GetCurrGarden(), sizeof(GARDEN_ID))) {
                    OSReport(OdekakeOtherGardenIdOkMessage);
                    loaded = 1;
                } else {
                    OSReport(OdekakeOtherGardenIdMatchesMessage);
                }
            } else {
                OSReport(OdekakeOtherGardenCrcFailedMessage);
            }
            OdekakeOtherGardenLoadPending = 0;
            break;
        case -1:
            break;
        default:
            OSReport(OdekakeOtherGardenLoadFailedMessage);
            OdekakeOtherGardenLoadPending = 0;
            break;
        }
        if (!OdekakeOtherGardenLoadPending) {
            if (loaded) {
                AL_SetAnotherGardenLoaded();
            } else {
                memset(AL_GetAnotherGardenInfo(), 0, sizeof(CHAO_GARDEN_INFO));
            }
            ALMC_UnmountCard(slot);
        }
    }
}


#include "sa2b_types.h"
#include "samt/sonic/task.h"
/* Original no-op or constant-return callback, with its original signature and body. */
void AL_OdekakeStageDisplay(task *task) {
}


#include <sa2b_types.h>
#include <samt/sonic/task.h>
#include <samt/sonic/chao/al_camera.h>
#include <samt/sonic/player.h>
#include <samt/sonic/game.h>
#include <samt/sonic/light.h>
#include <Dolphin/GX/GXLight.h>
#include <MAIN/stage_setup_api.h>
#include <include/chao/shared/al_garden_info.h>
#include <include/chao/shared/al_garden_textures.h>
#include <chao/odekake/outing_menu_textures.h>

extern char OdekakeMenuJapaneseArchive[];
extern char OdekakeMenuEnglishArchive[];
extern char OdekakeBgmStream[];
extern char OdekakeMessageBankName[];
extern LIGHT OdekakeSceneLights[2];
extern s32 alTransporterPositionPlayerRequested;
extern s32 OdekakeOtherGardenLoadPending;
void BGM_Stop(void);
void SE_Stop_All(void);
void AL_FreeMessageWindowTask(void);
void AL_MessageControllerRelease(void);
void AL_FontRelease(void);
void AL_FreeMessageResource(void);
void AL_FreeStageTextureCategory(u16);
void RestorePlayerTaskCallbacks(s32);
void SaveAndDisablePlayerTaskCallbacks(s32);
void ApplyPlayerLight(s32);
void SetScreenFadeColor(u32);
void AL_LoadStageTextureArchive(const char *, NJS_TEXLIST *, u16);
void *AL_LoadSelectedResourcePath(const char *);
void BGM_ReplaceAndRestart(const char *);
s32 ALW_Create(void);
void AL_FontAcquire(void);
void AL_MessageControllerAcquire(void);
void AL_CreateMessageWindowTask(void);
void AL_OdekakeMenuMasterCreate(void);
void AL_OdekakeStageExecutor(task *);
void AL_OdekakeStageDisplay(task *);
void AL_OdekakeStageDest(task *);
void AL_SetSelectMenuTextures(NJS_TEXLIST *, s32, s32, s32);

void AL_OdekakeStageDest(task *tp)
{
    SE_Stop_All();
    BGM_Stop();
    AL_FreeMessageWindowTask();
    AL_MessageControllerRelease();
    AL_FontRelease();
    AL_FreeMessageResource();
    ReleaseTextureResourceGroups(al_common_texture_archives, al_effect_texture_list_groups);
    AL_FreeStageTextureCategory(1);
    RestorePlayerTaskCallbacks(0);
}

void AL_OdekakeStage(task *tp)
{
    GXLightObj light;

    BGM_Stop();
    switch (sa2GameState.language) {
    case JAPANESE:
        AL_LoadStageTextureArchive(OdekakeMenuJapaneseArchive, &OdekakeMenuTextureList, 1);
        break;
    case ENGLISH:
    case GERMAN:
    case FRENCH:
    case SPANISH:
    default:
        AL_LoadStageTextureArchive(OdekakeMenuEnglishArchive, &OdekakeMenuTextureList, 1);
        break;
    }
    LoadTextureResourceGroups(al_common_texture_archives, al_effect_texture_list_groups);
    SetCameraCollisionSecondPoint(0.0f, 1.0f, 0.0f);
    njCnkSetDirectLightIntensity(1.0f, 0.2f);
    njCnkSetDirectLightColor(1.0f, 1.0f, 1.0f);
    SetLightRecord(0, &OdekakeSceneLights[0]);
    SetLightRecord(1, &OdekakeSceneLights[1]);
    SetLightRecord(2, &OdekakeSceneLights[0]);
    SetLightRecord(3, &OdekakeSceneLights[0]);
    SetPlayerLightIndex(0, 0);
    SetPlayerLightIndex(0, 1);
    SetDefaultPlayerLightIndex(0);
    SetDefaultObjectLightIndex(2);
    ApplyPlayerLight(0);
    GXInitLightPos(&light, -10.0f, 100.0f, 100.0f);
    GXLoadLightObjImm(&light, GX_LIGHT0);
    BGM_SetVolume(0);
    BGM_ReplaceAndRestart(OdekakeBgmStream);
    ALW_Create();
    tp->exec = AL_OdekakeStageExecutor;
    tp->disp = AL_OdekakeStageDisplay;
    tp->dest = AL_OdekakeStageDest;
    tp->twp->btimer = 16;
    SaveAndDisablePlayerTaskCallbacks(0);
    AL_LoadSelectedResourcePath(OdekakeMessageBankName);
    AL_FontAcquire();
    AL_MessageControllerAcquire();
    AL_CreateMessageWindowTask();
    SetScreenFadeColor(-1);
    ALCAM_CreateCameraManager();
    ALCAM_ResetFallbackView();
    AL_OdekakeMenuMasterCreate();
    alTransporterPositionPlayerRequested = 1;
    OdekakeOtherGardenLoadPending = AL_LoadAnotherGardenInfoStart();
    AL_SetSelectMenuTextures(&OdekakeMenuTextureList, 6, 5, -1);
}


#include <samt/core.h>
#include <samt/sonic/light.h>

LIGHT OdekakeSceneLights[2] = {
ASSET_OdekakeSceneLights
};

char ChaoStgOdekakePrologMessage[] = {
ASSET_ChaoStgOdekakePrologMessage
};
char AL_OdekakeStageTaskName[] = {
ASSET_AL_OdekakeStageTaskName
};
char ChaoStgOdekakeEpilogMessage[] = {
ASSET_ChaoStgOdekakeEpilogMessage
};

char OdekakeOtherGardenLoadDoneMessage[] = {
ASSET_OdekakeOtherGardenLoadDoneMessage
};
char OdekakeOtherGardenCrcOkMessage[] = {
ASSET_OdekakeOtherGardenCrcOkMessage
};
char OdekakeOtherGardenIdOkMessage[] = {
ASSET_OdekakeOtherGardenIdOkMessage
};
char OdekakeOtherGardenIdMatchesMessage[] = {
ASSET_OdekakeOtherGardenIdMatchesMessage
};
char OdekakeOtherGardenCrcFailedMessage[] = {
ASSET_OdekakeOtherGardenCrcFailedMessage
};
char OdekakeOtherGardenLoadFailedMessage[] = {
ASSET_OdekakeOtherGardenLoadFailedMessage
};

char OdekakeMenuJapaneseArchive[] = {
ASSET_OdekakeMenuJapaneseArchive
};
char OdekakeMenuEnglishArchive[] = {
ASSET_OdekakeMenuEnglishArchive
};
char OdekakeBgmStream[] = {
ASSET_OdekakeBgmStream
};
char OdekakeMessageBankName[] = {
ASSET_OdekakeMessageBankName
};
