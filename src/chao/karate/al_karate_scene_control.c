#include "assets/ChaoStgKarate/al_karate_scene_control.inc"

#include <sa2b_types.h>
#include <samt/sonic/task.h>
#include <samt/sonic/player.h>
#include <include/chao/shared/al_garden_info.h>
#include <include/chao/shared/al_memory_card.h>
#include <MAIN/stage_setup_api.h>
#include <Dolphin/card.h>
#include <Dolphin/OS/OSError.h>
#include <string.h>
char ChaostgkarateAlKarateSceneControlCharacters_01[] = {
ASSET_ChaostgkarateAlKarateSceneControlCharacters_01
};
char ChaostgkarateAlKarateSceneControlCharacters_02[] = {
ASSET_ChaostgkarateAlKarateSceneControlCharacters_02
};
char ChaostgkarateAlKarateSceneControlCharacters_03[] = {
ASSET_ChaostgkarateAlKarateSceneControlCharacters_03
};
char ChaostgkarateAlKarateSceneControlCharacters_04[] = {
ASSET_ChaostgkarateAlKarateSceneControlCharacters_04
};
char ChaostgkarateAlKarateSceneControlCharacters_05[] = {
ASSET_ChaostgkarateAlKarateSceneControlCharacters_05
};
char ChaostgkarateAlKarateSceneControlCharacters_06[] = {
ASSET_ChaostgkarateAlKarateSceneControlCharacters_06
};

char chao_stg_karate_al_karate_obj_tex_name[] = {
ASSET_chao_stg_karate_al_karate_obj_tex_name
};
char chao_stg_karate_al_karate_adv_tex_j_name[] = {
ASSET_chao_stg_karate_al_karate_adv_tex_j_name
};
char chao_stg_karate_msg_chao_karate_name_j_bin_name[] = {
ASSET_chao_stg_karate_msg_chao_karate_name_j_bin_name
};
char ChaostgkarateAlKarateSceneControlCharacters_10[] = {
ASSET_ChaostgkarateAlKarateSceneControlCharacters_10
};
char chao_stg_karate_al_karate_adv_tex_e_name[] = {
ASSET_chao_stg_karate_al_karate_adv_tex_e_name
};
char chao_stg_karate_msg_chao_karate_name_e_bin_name[] = {
ASSET_chao_stg_karate_msg_chao_karate_name_e_bin_name
};
char chao_stg_karate_msg_chao_karate_name[] = {
ASSET_chao_stg_karate_msg_chao_karate_name
};
extern NJS_TEXLIST chaostgkarate_al_karate_match_models_texture_list_01;
extern NJS_TEXLIST chaostgkarate_al_karate_match_models_texture_list_02;
s32 al_karate_scene_control_signed_word_state;
#include "chao/karate/karate_runtime.h"
#include "chao/shared/al_draw.h"
void BGM_Stop(void);
void Serif_Stop(void);
void SE_Stop_All(void);
void AL_FreeMessageResource(void);
void AL_GBASleepManager(void);
void AL_KarateGardenCardExecutor(task *);
task *AL_KarateCreateMenuController(void);
s32 njReleaseTextureList(NJS_TEXLIST *);

void AL_KarateGardenCardExecutor(task *tp)
{
    register taskwk *work = tp->twp;
    register int loaded;
    int slot;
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
    if (al_karate_scene_control_signed_word_state) {
        loaded = 0;
        slot = 1 - ALMC_GetSystemSlot();
        garden = AL_GetAnotherGardenInfo();
        switch (CARDGetResultCode(slot)) {
        case 0:
            OSReport(ChaostgkarateAlKarateSceneControlCharacters_01);
            if (AL_CheckSaveDataCrc2(garden)) {
                OSReport(ChaostgkarateAlKarateSceneControlCharacters_02);
                if (memcmp(&garden->GardenID, AL_GetCurrGarden(), sizeof(GARDEN_ID))) {
                    OSReport(ChaostgkarateAlKarateSceneControlCharacters_03);
                    loaded = 1;
                }
                else {
                    OSReport(ChaostgkarateAlKarateSceneControlCharacters_04);
                }
            }
            else {
                OSReport(ChaostgkarateAlKarateSceneControlCharacters_05);
            }
            al_karate_scene_control_signed_word_state = 0;
            break;
        case -1:
            break;
        default:
            OSReport(ChaostgkarateAlKarateSceneControlCharacters_06);
            al_karate_scene_control_signed_word_state = 0;
            break;
        }
        if (!al_karate_scene_control_signed_word_state) {
            if (loaded) {
                AL_SetAnotherGardenLoaded();
            }
            else {
                memset(AL_GetAnotherGardenInfo(), 0, sizeof(CHAO_GARDEN_INFO));
            }
            ALMC_UnmountCard(slot);
        }
    }
}

void AL_KarateSceneDisp(task *tp)
{
}

void AL_KarateStartMenuController(task *tp)
{
    AL_KarateCreateMenuController();
    tp->exec = AL_KarateGardenCardExecutor;
}

#include <sa2b_types.h>
#include <samt/sonic/task.h>
#include <MAIN/stage_setup_api.h>
extern NJS_TEXLIST chaostgkarate_al_karate_match_models_texture_list_01;
extern NJS_TEXLIST chaostgkarate_al_karate_match_models_texture_list_02;
s32 njReleaseTextureList(NJS_TEXLIST *);
void BGM_Stop(void);
void Serif_Stop(void);
void SE_Stop_All(void);
void AL_FreeMessageResource(void);
void AL_GBASleepManager(void);

s32 AL_KarateFreeNameBank(void);

void AL_KarateSceneDestroy(task *tp)
{
    BGM_Stop();
    Serif_Stop();
    SE_Stop_All();
    AL_FreeMessageResource();
    njReleaseTextureList(&chaostgkarate_al_karate_match_models_texture_list_01);
    njReleaseTextureList(&chaostgkarate_al_karate_match_models_texture_list_02);
    ReleaseTextureResourceGroups(KarateSceneTextureArchives, KarateSceneEffectTextureBanks);
    AL_KarateFreeNameBank();
    DestroyLandManagerTask();
    AL_GBASleepManager();
}


/* Karate scene resource, lighting and player initialization. */
#include <MAIN/ginja_land_api.h>
#include <sa2b_types.h>
#include <samt/sonic/task.h>
#include <samt/sonic/player.h>
#include <samt/sonic/land.h>
#include <MAIN/stage_setup_api.h>
#include <include/chao/shared/al_garden_info.h>
#include <MAIN/save_payload_gc.h>
#include <MAIN/scene_draw_api.h>
#include <Dolphin/OS/OSError.h>
extern OBJ_LANDTABLE objLandTableChaoKarate;
extern char chao_stg_karate_al_karate_obj_tex_name[];
extern char chao_stg_karate_al_karate_adv_tex_j_name[];
extern char chao_stg_karate_msg_chao_karate_name_j_bin_name[];
extern char ChaostgkarateAlKarateSceneControlCharacters_10[];
extern char chao_stg_karate_al_karate_adv_tex_e_name[];
extern char chao_stg_karate_msg_chao_karate_name_e_bin_name[];
extern char chao_stg_karate_msg_chao_karate_name[];
extern NJS_TEXLIST chaostgkarate_al_karate_match_models_texture_list_01;
extern NJS_TEXLIST chaostgkarate_al_karate_match_models_texture_list_02;
extern LIGHT KarateSceneLights[3];
extern s32 al_karate_scene_control_signed_word_state;
void BGM_Stop(void);
s32 LoadNamedTextureList(const char *, NJS_TEXLIST *);
void *AL_KarateLoadNameBank(const char *);
void *AL_LoadSelectedResourcePath(const char *);
void ApplyPlayerLight(s32);
void SetCameraFovTarget(s32, Angle, Angle);
s32 ALW_Create(void);
void AL_KarateStartMenuController(task *);
void AL_KarateSceneDisp(task *);
void AL_KarateSceneDestroy(task *);
void AL_GBAWakeManager(void);
void AL_CreateSelectInput(void);
size_assert(LIGHT, 32);
size_assert(OBJ_LANDTABLE, 0x20);
size_assert(taskwk, 0x30);
static_assert(offsetof(motionwk, ang_aim) + offsetof(NJS_ANGLE3, y) == 0x1C);

void AL_KarateSceneInitialize(task *tp)
{
    BGM_Stop();
    LandInstallGinjaTable(&objLandTableChaoKarate);
    LoadNamedTextureList(chao_stg_karate_al_karate_obj_tex_name, &chaostgkarate_al_karate_match_models_texture_list_01);
    LoadTextureResourceGroups(KarateSceneTextureArchives, KarateSceneEffectTextureBanks);
    switch (sa2GameState.language) {
    case 0:
        LoadNamedTextureList(chao_stg_karate_al_karate_adv_tex_j_name, &chaostgkarate_al_karate_match_models_texture_list_02);
        AL_KarateLoadNameBank(chao_stg_karate_msg_chao_karate_name_j_bin_name);
        break;
    case 1: case 2: case 3: case 4:
        OSReport(ChaostgkarateAlKarateSceneControlCharacters_10);
        LoadNamedTextureList(chao_stg_karate_al_karate_adv_tex_e_name, &chaostgkarate_al_karate_match_models_texture_list_02);
        AL_KarateLoadNameBank(chao_stg_karate_msg_chao_karate_name_e_bin_name);
        break;
    }
    SetCameraCollisionSecondPoint(0.0f, 1.0f, 0.0f);
    njCnkSetDirectLightIntensity(1.0f, 0.2f);
    njCnkSetDirectLightColor(1.0f, 1.0f, 1.0f);
    SetLightRecord(0, &KarateSceneLights[0]);
    SetLightRecord(1, &KarateSceneLights[1]);
    SetLightRecord(2, &KarateSceneLights[0]);
    SetLightRecord(4, &KarateSceneLights[2]);
    SetLightRecord(3, &KarateSceneLights[0]);
    SetPlayerLightIndex(0, 0);
    SetPlayerLightIndex(0, 1);
    SetDefaultPlayerLightIndex(0);
    SetDefaultObjectLightIndex(2);
    ApplyPlayerLight(0);
    gjSetBackColor(0xFF3333FF, 0x003333FF, 0x00BBBBFF);
    SetCameraFovTarget(0, 0x2AAA, 0);
    ALW_Create();
    tp->exec = AL_KarateStartMenuController;
    tp->disp = AL_KarateSceneDisp;
    tp->dest = AL_KarateSceneDestroy;
    tp->twp->btimer = 16;
    SetInputP(0, 9, 6);
    playertwp[0]->pos.x = 150.0f;
    playertwp[0]->pos.y = 0.0f;
    playertwp[0]->pos.z = 0.0f;
    playertwp[0]->ang.y = -0x4000;
    playermwp[0]->ang_aim.y = -0x4000;
    AL_LoadSelectedResourcePath(chao_stg_karate_msg_chao_karate_name);
    AL_GBAWakeManager();
    AL_CreateSelectInput();
    al_karate_scene_control_signed_word_state = AL_LoadAnotherGardenInfoStart();
    workingSavePayload.progress.karateAvailable = 1;
}
