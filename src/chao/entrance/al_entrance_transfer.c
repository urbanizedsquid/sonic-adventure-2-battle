#include "assets/ChaoStgEntrance/al_entrance_transfer.inc"

#include <samt/sonic/camera_position_work.h>

#include <chao/entrance_atlas_frames.h>
#include <MAIN/ginja_land_api.h>
#include <OBJECT/entrance_runtime_data_gc.h>
#include <Dolphin/OS/OSError.h>
#include <samt/sonic/task.h>

typedef struct _OBJ_LANDTABLE OBJ_LANDTABLE;
extern OBJ_LANDTABLE objLandTableEntrance;

void AL_SetSelectMenuTextures(NJS_TEXLIST *textureList, s32 grid, s32 panel, s32 player);

extern s32 ALW_Create(void);
extern NJS_TEXLIST texlist_al_ent_rival_tex;
extern NJS_TEXLIST texlist_al_race_map_tex;
extern NJS_TEXLIST ChaostgentranceAlEntranceTransferWidgetsTextureList;
extern NJS_TEXLIST texlist_al_ent_char_j_tex;
extern NJS_TEXLIST texlist_al_ent_title_j_tex;
extern NJS_TEXLIST texlist_al_ent_char_e_tex;
extern NJS_TEXLIST texlist_al_ent_title_e_tex;
void AL_LoadStageTextureArchive(const char *filename, NJS_TEXLIST *textures, u16 category);

extern char ChaoStgEntrancePrologMessage[];
extern char AL_EntranceMasterTaskName[];
extern char ChaoStgEntranceEpilogMessage[];
void AL_EntranceMaster(task *tp);
void EnableStagePauseInput(void);

void _prolog(void)
{
    OSReport(ChaoStgEntrancePrologMessage);
    CreateElementalTask(IM_TWK, LEV_3, AL_EntranceMaster, AL_EntranceMasterTaskName);
}

void _epilog(void)
{
    OSReport(ChaoStgEntranceEpilogMessage);
    EnableStagePauseInput();
}

/* Entrance controller: hold the player, load the other garden and initialize the room. */
#pragma optimization_level 0
typedef NJS_POINT3 Vector;
typedef struct Player {
    char reserved[68];
    float speed;
} Player;
typedef struct Garden {
    char header[4];
    char id[8];
} Garden;
typedef struct State {
    char reserved[17];
    signed char event;
} State;
extern taskwk *playertwp[];
extern Player *playerpwp[];
extern motionwk *playermwp[];
s32 ChaostgentranceAlEntranceTransferSignedWordStorage __attribute__((aligned(8)));
extern int CurrentCameraNumber;
extern const camposwk *pCameraLocations[];
extern State sa2GameState;
extern char ChaostgentranceAlEntranceTransferCharacters_01[];
extern char ChaostgentranceAlEntranceTransferCharacters_02[];
extern char ChaostgentranceAlEntranceTransferCharacters_03[];
extern char ChaostgentranceAlEntranceTransferCharacters_04[];
extern char ChaostgentranceAlEntranceTransferCharacters_05[];
extern char ChaostgentranceAlEntranceTransferCharacters_06[];
extern char chaostgentrance_al_entrance_land_texture_list[];
extern char object_al_entrance_land_021[];
extern char texarchive_al_entrance_obj[];
extern char texarchive_al_ent_rival_tex[];
extern char texarchive_al_race_map_tex[];
extern char chao_stg_entrance_al_tex_ent_common_jp_name[];
extern char texarchive_al_ent_char_j_tex[];
extern char texarchive_al_ent_title_j_tex[];
extern char chao_stg_entrance_al_tex_ent_common_en_name[];
extern char texarchive_al_ent_char_e_tex[];
extern char texarchive_al_ent_title_e_tex[];
extern char chao_stg_entrance_c_btl_cv_adx_name[];
extern char chao_stg_entrance_msg_chao_entrance_name[];
extern void DisableStagePauseInput(void);
extern void SetPlayerPositionWithHistory(int, float, float, float);
extern void SetInputP(int, int, int);
extern int ALMC_GetSystemSlot(void);
extern int CARDGetResultCode(int);
extern int AL_CheckSaveDataCrc2(Garden *);
extern Garden *AL_GetAnotherGardenInfo(void);
extern void *AL_GetCurrGarden(void);
extern int memcmp(const void *, const void *, unsigned);
extern void *memset(void *, int, unsigned);
extern void AL_SetAnotherGardenLoaded(void);
extern void ALMC_UnmountCard(int);
extern void njSetTexture(void *);
extern void njPushMatrixEx(void);
extern void njTranslate(void *, float, float, float);
extern void gjDrawObject(void *);
extern void njPopMatrixEx(void);
extern void AL_GBASleepManager(void);
extern void SE_Stop_All(void);
extern void BGM_Stop(void);
extern void AL_FreeMessageResource(void);
extern void AL_FreeStageTextureCategory(int);
extern void AL_EntranceRestoreCamera(void);
extern void DestroyLandManagerTask(void);
extern void SetCameraCollisionSecondPoint(float, float, float);
extern void njCnkSetDirectLightIntensity(float, float);
extern void njCnkSetDirectLightColor(float, float, float);
extern void SetPlayerLightIndex(int, int);
extern void SetDefaultPlayerLightIndex(int);
extern void SetDefaultObjectLightIndex(int);
extern void ApplyPlayerLight(int);
extern void BGM_SetVolume(int);
extern void BGM_ReplaceAndRestart(void *);
extern void gjSetBackColor(unsigned, unsigned, unsigned);
extern void SetCameraFovTarget(int, int, int);
extern void ALO_EntranceCreateElevator(void);
extern void ALO_EntranceCreateGate(void);
extern void ALO_EntranceResetLampManagerTask(void);
extern void ALO_EntranceCreateLamp(float, float, float);
extern void AL_CreateHoldingChao(void);
extern void AL_EntranceInstallArrivalCamera(void);
extern void AL_LoadSelectedResourcePath(void *);
extern void al_draw_6(void);
extern void AL_GBAWakeManager(void);
extern void AL_CreateSelectInput(void);
extern s32 AL_LoadAnotherGardenInfoStart(void);

void AL_EntranceMasterExecutor(task *tp)
{
    register taskwk *work = tp->twp;
    DisableStagePauseInput();
    switch (work->mode) {
    case 0: work->mode++;
    break;
    case 1:
        playertwp[0]->ang.y = -16384;
        playertwp[0]->ang.x = 0;
        playertwp[0]->ang.z = 0;
        if (work->wtimer++ > 2) {
            register Vector *position = &playertwp[0]->pos;
            position->x = 0.0f;
            position->y = 0.0f;
            position->z = 110.0f;
            playerpwp[0]->speed = 0.364f;
            work->mode++;
        }
        break;
    default:
        if (playertwp[0]->pos.z > -30.0f)
            SetPlayerPositionWithHistory(0, playertwp[0]->pos.x, playertwp[0]->pos.y, playertwp[0]->pos.z - 0.52f);
        else { SetInputP(0, 9, 0);
        playertwp[0]->ang.y = -16384; }
        break;
    }
    if (ChaostgentranceAlEntranceTransferSignedWordStorage) {
        register int loaded = 0;
        register int slot = 1 - ALMC_GetSystemSlot();
        Garden *garden = AL_GetAnotherGardenInfo();
        switch (CARDGetResultCode(slot)) {
        case 0:
            OSReport(ChaostgentranceAlEntranceTransferCharacters_01);
            if (AL_CheckSaveDataCrc2(garden)) {
                OSReport(ChaostgentranceAlEntranceTransferCharacters_02);
                if (memcmp(garden->id, AL_GetCurrGarden(), 8)) {
                    OSReport(ChaostgentranceAlEntranceTransferCharacters_03);
                    loaded = 1;
                } else OSReport(ChaostgentranceAlEntranceTransferCharacters_04);
            } else OSReport(ChaostgentranceAlEntranceTransferCharacters_05);
            ChaostgentranceAlEntranceTransferSignedWordStorage = 0;
            break;
        case -1: break;
        default: OSReport(ChaostgentranceAlEntranceTransferCharacters_06);
        ChaostgentranceAlEntranceTransferSignedWordStorage = 0;
        break;
        }
        if (!ChaostgentranceAlEntranceTransferSignedWordStorage) {
            if (loaded) AL_SetAnotherGardenLoaded();
            else memset(AL_GetAnotherGardenInfo(), 0, 51820);
            ALMC_UnmountCard(slot);
        }
    }
}

void AL_EntranceMasterDisplay(task *tp)
{
    const Vector *camera = &pCameraLocations[CurrentCameraNumber]->pos;
    njSetTexture(chaostgentrance_al_entrance_land_texture_list);
    njPushMatrixEx();
    njTranslate(0, 0.7f * camera->x, 80.0f + 0.7f * camera->y, -220.0f + 0.7f * camera->z);
    gjDrawObject(object_al_entrance_land_021);
    njPopMatrixEx();
}

void AL_EntranceMasterDestroy(task *tp)
{
    AL_GBASleepManager();
    SE_Stop_All();
    BGM_Stop();
    AL_FreeMessageResource();
    AL_FreeStageTextureCategory(1);
    AL_EntranceRestoreCamera();
    DestroyLandManagerTask();
}

void AL_EntranceMaster(task *tp)
{
    BGM_Stop();
    LandInstallGinjaTable(&objLandTableEntrance);
    AL_LoadStageTextureArchive(texarchive_al_entrance_obj, &texlist_al_entrance_obj, 1);
    AL_LoadStageTextureArchive(texarchive_al_ent_rival_tex, &texlist_al_ent_rival_tex, 1);
    AL_LoadStageTextureArchive(texarchive_al_race_map_tex, &texlist_al_race_map_tex, 1);
    switch (sa2GameState.event) {
    case 0:
        AL_LoadStageTextureArchive(chao_stg_entrance_al_tex_ent_common_jp_name, &ChaostgentranceAlEntranceTransferWidgetsTextureList, 1);
        AL_LoadStageTextureArchive(texarchive_al_ent_char_j_tex, &texlist_al_ent_char_j_tex, 1);
        AL_LoadStageTextureArchive(texarchive_al_ent_title_j_tex, &texlist_al_ent_title_j_tex, 1);
        EntranceMenuAtlasFrames = &ChaostgentranceAlEntranceMenuBankEntranceAtlasFrames[0];
        break;
    case 1: case 2: case 3: case 4:
        AL_LoadStageTextureArchive(chao_stg_entrance_al_tex_ent_common_en_name, &ChaostgentranceAlEntranceTransferWidgetsTextureList, 1);
        AL_LoadStageTextureArchive(texarchive_al_ent_char_e_tex, &texlist_al_ent_char_e_tex, 1);
        AL_LoadStageTextureArchive(texarchive_al_ent_title_e_tex, &texlist_al_ent_title_e_tex, 1);
        EntranceMenuAtlasFrames = &ChaostgentranceAlEntranceMenuBankEntranceAtlasFrames[1];
        break;
    }
    AL_SetSelectMenuTextures(&ChaostgentranceAlEntranceTransferWidgetsTextureList, 3, 2, 4);
    SetCameraCollisionSecondPoint(0.0f, 1.0f, 0.0f);
    njCnkSetDirectLightIntensity(1.0f, 0.2f);
    njCnkSetDirectLightColor(1.0f, 1.0f, 1.0f);
    SetLightRecord(0, &ChaostgentranceAlEntranceTransferLightingValues[0]);
    SetLightRecord(1, &ChaostgentranceAlEntranceTransferLightingValues[1]);
    SetLightRecord(2, &ChaostgentranceAlEntranceTransferLightingValues[0]);
    SetLightRecord(3, &ChaostgentranceAlEntranceTransferLightingValues[0]);
    SetPlayerLightIndex(0, 0);
    SetPlayerLightIndex(0, 1);
    SetDefaultPlayerLightIndex(0);
    SetDefaultObjectLightIndex(2);
    ApplyPlayerLight(0);
    BGM_SetVolume(0);
    BGM_ReplaceAndRestart(chao_stg_entrance_c_btl_cv_adx_name);
    gjSetBackColor(0xFF3333FF, 0x003333FF, 0x00BBBBFF);
    SetCameraFovTarget(0, 10922, 0);
    ALW_Create();
    ALO_EntranceCreateElevator();
    ALO_EntranceCreateGate();
    ALO_EntranceResetLampManagerTask();
    ALO_EntranceCreateLamp(-41.0f, 24.0f, -101.5f);
    ALO_EntranceCreateLamp(-23.0f, 24.0f, -101.5f);
    ALO_EntranceCreateLamp(23.0f, 24.0f, -101.5f);
    ALO_EntranceCreateLamp(41.0f, 24.0f, -101.5f);
    tp->exec = AL_EntranceMasterExecutor;
    tp->disp = AL_EntranceMasterDisplay;
    tp->dest = AL_EntranceMasterDestroy;
    AL_CreateHoldingChao();
    tp->twp->btimer = 16;
    SetInputP(0, 9, 6);
    playertwp[0]->ang.y = -16384;
    playermwp[0]->ang_aim.y = -16384;
    AL_EntranceInstallArrivalCamera();
    AL_LoadSelectedResourcePath(chao_stg_entrance_msg_chao_entrance_name);
    al_draw_6();
    AL_GBAWakeManager();
    AL_CreateSelectInput();
    ChaostgentranceAlEntranceTransferSignedWordStorage = AL_LoadAnotherGardenInfoStart();
}

#include "OBJECT/entrance_runtime_data_gc.h"

size_assert(LIGHT, 32);

LIGHT ChaostgentranceAlEntranceTransferLightingValues[2] = {
ASSET_ChaostgentranceAlEntranceTransferLightingValues
};

char ChaoStgEntrancePrologMessage[24] __attribute__((aligned(4))) = "ChaoStgEntrance Prolog\n";

char AL_EntranceMasterTaskName[18] __attribute__((aligned(4))) = "AL_EntranceMaster";

char ChaoStgEntranceEpilogMessage[24] __attribute__((aligned(4))) = "ChaoStgEntrance Epilog\n";

char ChaostgentranceAlEntranceTransferCharacters_01[24] __attribute__((aligned(4))) = "another: loading done.\n";

char ChaostgentranceAlEntranceTransferCharacters_02[18] __attribute__((aligned(4))) = "another: crc ok.\n";

char ChaostgentranceAlEntranceTransferCharacters_03[24] __attribute__((aligned(4))) = "another: garden id ok.\n";

char ChaostgentranceAlEntranceTransferCharacters_04[40] __attribute__((aligned(4))) = "another: garden id same as of current.\n";

char ChaostgentranceAlEntranceTransferCharacters_05[18] __attribute__((aligned(4))) = "another: crc ng.\n";

char ChaostgentranceAlEntranceTransferCharacters_06[26] __attribute__((aligned(4))) = "another: loading failed.\n";

char texarchive_al_entrance_obj[16] __attribute__((aligned(4))) = "AL_ENTRANCE_OBJ";

char texarchive_al_ent_rival_tex[17] __attribute__((aligned(4))) = "AL_ENT_RIVAL_TEX";

char texarchive_al_race_map_tex[16] __attribute__((aligned(4))) = "AL_RACE_MAP_TEX";

char chao_stg_entrance_al_tex_ent_common_jp_name[21] __attribute__((aligned(4))) = "AL_TEX_ENT_COMMON_JP";

char texarchive_al_ent_char_j_tex[18] __attribute__((aligned(4))) = "AL_ENT_CHAR_J_TEX";

char texarchive_al_ent_title_j_tex[19] __attribute__((aligned(4))) = "AL_ENT_TITLE_J_TEX";

char chao_stg_entrance_al_tex_ent_common_en_name[21] __attribute__((aligned(4))) = "AL_TEX_ENT_COMMON_EN";

char texarchive_al_ent_char_e_tex[18] __attribute__((aligned(4))) = "AL_ENT_CHAR_E_TEX";

char texarchive_al_ent_title_e_tex[19] __attribute__((aligned(4))) = "AL_ENT_TITLE_E_TEX";

char chao_stg_entrance_c_btl_cv_adx_name[13] __attribute__((aligned(4))) = "c_btl_cv.adx";

char chao_stg_entrance_msg_chao_entrance_name[16] __attribute__((aligned(4))) = "msgChaoEntrance";
