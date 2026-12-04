#include <include/menu/advertise/menu_states_private.h>

void LoadAlphaTitleTextures(void);
void ReleaseAlphaTitleTextures(void);
void LoadMainMenuTextures(void);
void ReleaseMainMenuTextures(void);
void LoadStageMapTextures(void);
void ReleaseStageMapTextures(void);
void LoadStoryMainTextures(void);
void ReleaseStoryMainTextures(void);
void LoadTwoPVSTextures(void);
void ReleaseTwoPVSTextures(void);
void LoadNewMenuTextures(void);
void ReleaseNewMenuTextures(void);
void LoadArasujiBackground(void);
void ReleaseArasujiBackground(void);
void AdvertiseMarkFadeResourcesLoaded(void);
void AdvertiseClearFadeResourcesLoaded(void);
void LoadOptionsTextures(void);
void ReleaseOptionsTextures(void);
void LoadTvSettingTextures(void);
void ReleaseTvSettingTextures(void);
void LoadSoundTestTextures(void);
void ReleaseSoundTestTextures(void);
void LoadAdvShareDataTextures(void);
void ReleaseAdvShareDataTextures(void);
void LoadFileSelectTextures(void);
void ReleaseFileSelectTextures(void);
void LoadKartRaceTextures(void);
void ReleaseKartRaceTextures(void);
void DownloadPrepareResources(void);
void DownloadClearResources(void);
void LoadBossAttackTextures(void);
void ReleaseBossAttackTextures(void);
void LoadTutorialTextures(void);
void ReleaseTutorialTextures(void);
void LoadScreenEffectTextures(void);
void ReleaseScreenEffectTextures(void);
void LoadEmblemResultTextures(void);
void ReleaseEmblemResultTextures(void);
void LoadBattleATextures(void);
void ReleaseBattleATextures(void);
void LoadTgsTitleTextures(void);
void ReleaseTgsTitleTextures(void);
void LoadBattleBTextures(void);
void ReleaseBattleBTextures(void);

MenuResource advertise_advertise_set_screen_resources_callback_table[22] = {
    {0, LoadAlphaTitleTextures, ReleaseAlphaTitleTextures},
    {0, LoadMainMenuTextures, ReleaseMainMenuTextures},
    {0, LoadStageMapTextures, ReleaseStageMapTextures},
    {0, LoadStoryMainTextures, ReleaseStoryMainTextures},
    {0, LoadTwoPVSTextures, ReleaseTwoPVSTextures},
    {0, LoadNewMenuTextures, ReleaseNewMenuTextures},
    {0, LoadArasujiBackground, ReleaseArasujiBackground},
    {0, AdvertiseMarkFadeResourcesLoaded, AdvertiseClearFadeResourcesLoaded},
    {0, LoadOptionsTextures, ReleaseOptionsTextures},
    {0, LoadTvSettingTextures, ReleaseTvSettingTextures},
    {0, LoadSoundTestTextures, ReleaseSoundTestTextures},
    {0, LoadAdvShareDataTextures, ReleaseAdvShareDataTextures},
    {0, LoadFileSelectTextures, ReleaseFileSelectTextures},
    {0, LoadKartRaceTextures, ReleaseKartRaceTextures},
    {0, DownloadPrepareResources, DownloadClearResources},
    {0, LoadBossAttackTextures, ReleaseBossAttackTextures},
    {0, LoadTutorialTextures, ReleaseTutorialTextures},
    {0, LoadScreenEffectTextures, ReleaseScreenEffectTextures},
    {0, LoadEmblemResultTextures, ReleaseEmblemResultTextures},
    {0, LoadBattleATextures, ReleaseBattleATextures},
    {0, LoadTgsTitleTextures, ReleaseTgsTitleTextures},
    {0, LoadBattleBTextures, ReleaseBattleBTextures},
};

void AdvertiseResetMenuTasks(void)
{
    ResetMainMenu();
    ResetStageMap();
    ResetStoryMain();
    ResetTwoPVS();
    ResetNewMenu();
    ResetArasuji();
    ResetSoundTest();
    ResetAdvShareData();
    ResetKartRaceMenu();
    ResetDownloadMenu();
    ResetBossAttackMenu();
    ResetScreenEffect();
    ResetEmblemResult();
    ResetBattleA();
    ResetTgsTitle();
    ResetBattleB();
    ResetOptionsMenu();
}

void AdvertiseSetScreenResources(int screen)
{
    int i;
    BGM_Stop();
    Serif_Stop();
    ADX_Close();
    for (i = 0; i < 22; i++)
        advertise_advertise_set_screen_resources_callback_table[i].enabled = 0;

    switch (screen)
  {
    case 0:
        advertise_advertise_set_screen_resources_callback_table[0].enabled = 1;
        advertise_advertise_set_screen_resources_callback_table[5].enabled = 1;
        advertise_advertise_set_screen_resources_callback_table[3].enabled = 1;
        advertise_advertise_set_screen_resources_callback_table[12].enabled = 1;
        break;

    case 1:
        advertise_advertise_set_screen_resources_callback_table[0].enabled = 1;
        advertise_advertise_set_screen_resources_callback_table[1].enabled = 1;
        advertise_advertise_set_screen_resources_callback_table[3].enabled = 1;
        advertise_advertise_set_screen_resources_callback_table[17].enabled = 1;
        break;

    case 2:
        advertise_advertise_set_screen_resources_callback_table[0].enabled = 1;
        advertise_advertise_set_screen_resources_callback_table[2].enabled = 1;
        advertise_advertise_set_screen_resources_callback_table[17].enabled = 1;
        break;

    case 3:
        advertise_advertise_set_screen_resources_callback_table[0].enabled = 1;
        advertise_advertise_set_screen_resources_callback_table[5].enabled = 1;
        advertise_advertise_set_screen_resources_callback_table[3].enabled = 1;
        advertise_advertise_set_screen_resources_callback_table[17].enabled = 1;
        break;

    case 4:
        advertise_advertise_set_screen_resources_callback_table[0].enabled = 1;
        advertise_advertise_set_screen_resources_callback_table[4].enabled = 1;
        advertise_advertise_set_screen_resources_callback_table[17].enabled = 1;
        break;

    case 5:
        advertise_advertise_set_screen_resources_callback_table[0].enabled = 1;
        advertise_advertise_set_screen_resources_callback_table[5].enabled = 1;
        advertise_advertise_set_screen_resources_callback_table[3].enabled = 1;
        advertise_advertise_set_screen_resources_callback_table[12].enabled = 1;
        advertise_advertise_set_screen_resources_callback_table[17].enabled = 1;
        break;

    case 6:
        advertise_advertise_set_screen_resources_callback_table[3].enabled = 1;
        advertise_advertise_set_screen_resources_callback_table[6].enabled = 1;
        advertise_advertise_set_screen_resources_callback_table[17].enabled = 1;
        break;

    case 8:
        advertise_advertise_set_screen_resources_callback_table[0].enabled = 1;
        advertise_advertise_set_screen_resources_callback_table[8].enabled = 1;
        advertise_advertise_set_screen_resources_callback_table[12].enabled = 1;
        advertise_advertise_set_screen_resources_callback_table[17].enabled = 1;
        break;

    case 9:
        advertise_advertise_set_screen_resources_callback_table[8].enabled = 1;
        advertise_advertise_set_screen_resources_callback_table[9].enabled = 1;
        advertise_advertise_set_screen_resources_callback_table[17].enabled = 1;
        break;

    case 10:
        advertise_advertise_set_screen_resources_callback_table[10].enabled = 1;
        advertise_advertise_set_screen_resources_callback_table[17].enabled = 1;
        break;

    case 12:
        advertise_advertise_set_screen_resources_callback_table[0].enabled = 1;
        advertise_advertise_set_screen_resources_callback_table[5].enabled = 1;
        advertise_advertise_set_screen_resources_callback_table[3].enabled = 1;
        advertise_advertise_set_screen_resources_callback_table[12].enabled = 1;
        advertise_advertise_set_screen_resources_callback_table[17].enabled = 1;
        break;

    case 13:
        advertise_advertise_set_screen_resources_callback_table[13].enabled = 1;
        advertise_advertise_set_screen_resources_callback_table[17].enabled = 1;
        break;

    case 14:
        advertise_advertise_set_screen_resources_callback_table[13].enabled = 1;
        advertise_advertise_set_screen_resources_callback_table[17].enabled = 1;
        break;

    case 15:
        advertise_advertise_set_screen_resources_callback_table[15].enabled = 1;
        advertise_advertise_set_screen_resources_callback_table[17].enabled = 1;
        break;

    case 16:
        advertise_advertise_set_screen_resources_callback_table[16].enabled = 1;
        advertise_advertise_set_screen_resources_callback_table[17].enabled = 1;
        break;

    case 18:
        advertise_advertise_set_screen_resources_callback_table[18].enabled = 1;
        advertise_advertise_set_screen_resources_callback_table[17].enabled = 1;
        break;

    case 19:
        advertise_advertise_set_screen_resources_callback_table[19].enabled = 1;
        advertise_advertise_set_screen_resources_callback_table[21].enabled = 1;
        advertise_advertise_set_screen_resources_callback_table[17].enabled = 1;
        break;

    case 20:
        advertise_advertise_set_screen_resources_callback_table[20].enabled = 1;
        advertise_advertise_set_screen_resources_callback_table[17].enabled = 1;
        break;

    case 21:
        advertise_advertise_set_screen_resources_callback_table[19].enabled = 1;
        advertise_advertise_set_screen_resources_callback_table[21].enabled = 1;
        advertise_advertise_set_screen_resources_callback_table[17].enabled = 1;
        break;

  }

    advertise_advertise_set_screen_resources_callback_table[11].enabled = 1;
    for (i = 0; i < 22; i++)
        if (!advertise_advertise_set_screen_resources_callback_table[i].enabled)
            advertise_advertise_set_screen_resources_callback_table[i].unload();

    for (i = 0; i < 22; i++)
        if (advertise_advertise_set_screen_resources_callback_table[i].enabled)
            advertise_advertise_set_screen_resources_callback_table[i].load();

    InitAdxMusicTask(0);
}

void AdvertiseTitleModeHook(int mode)
{
}

#include "assets/advertiseD/menu_resource_lifecycle.inc"

#include <common/advertise_projection.h>

/* Original rodata has four trailing zero alignment bytes. */

void ProjectRotatedMenuPath(const AdvertiseProjectedPath *path, NJS_POINT2 *result, s32 progress)
{
    NJS_CAMERA camera;
    NJS_POINT3 position;
    NJS_POINT2 screen;
    position.z = path->radius * njSin((Angle)(182.04444885253906f * (s32)(90u - (u32)progress)));
    position.y = 0.0f;
    position.x = path->radius * njCos((Angle)(182.04444885253906f * (s32)(90u - (u32)progress)));
    njUnitMatrix(0);
    njRotateZ(0, path->rotation);
    njCalcVector(0, &position, &position);
    position.z += path->depth;
    njInitCamera(&camera);
    camera.py += 2.0f;
    njSetCamera(&camera);
    njProjectScreen(0, &position, &screen);
    result->x = screen.x + 0.005555555690079928f * (progress * (path->destination.x - screen.x));
    result->y = screen.y + 0.005555555690079928f * (progress * (path->destination.y - screen.y));
}

void ProjectMenuPath(const AdvertiseCircularPath *path, NJS_POINT2 *result, s32 progress)
{
    NJS_CAMERA camera;
    NJS_POINT3 position;
    NJS_POINT2 screen;
    position.x = path->radius * njSin((Angle)(182.04444885253906f * progress));
    position.y = 0.0f;
    position.z = path->radius * njCos((Angle)(182.04444885253906f * progress));
    position.z += path->depth;
    njUnitMatrix(0);
    njInitCamera(&camera);
    camera.py += menuPathProjectionCameraYOffset;
    njSetCamera(&camera);
    njProjectScreen(0, &position, &screen);
    result->x = screen.x;
    result->y = screen.y;
}

const f32 menuPathProjectionCameraYOffset =
ASSET_menuPathProjectionCameraYOffset
;
