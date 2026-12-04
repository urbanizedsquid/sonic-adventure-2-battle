/** Mission Street startup, background drawing, and checks for players falling below the stage. */
#include "assets/stg17D/stage_lifecycle.inc"
#include <sa2b_types.h>
#include <samt/sonic/task.h>
#include <samt/sonic/player.h>
#include <common/trail_buffer_api.h>
#include <MAIN/message_widget_create_api.h>
#include <MAIN/stage_effect_callback_types.h>
#include <common/smoke_particle.h>
#include <OBJECT/fog_data_gc.h>
#include <samt/sonic/sound.h>
#include <samt/sonic/file_ctl.h>
#include <samt/sonic/texture.h>
extern GC_FOG_DATA mission_street_stage_entry_state_fog_data;
extern NJS_TEXLIST **mission_street_set_resource_registry_texture_list_table_2[42];
extern TEX_PVMTABLE mission_street_set_resource_registry_texture_archive_table[5];
extern NJS_TEXLIST **mission_street_background_texture_and_chunk_models_texture_lists_2[2];
extern TEX_PVMTABLE mission_street_background_texture_and_chunk_models_texture_archive_table[2];
/* Forward declaration of the shared LIGHT record for the copy API. */
struct light;
typedef void (*Callback)(void);
extern task *playerMissedTaskParent;
extern void *mission_street_stage_entry_state_runtime_pointer;
extern task *mission_street_stage_entry_state_task_pointer;
extern Callback stagePlayerEffectCallbacks[];
extern char mission_street_city_land_table[];
extern char mission_street_background_texture_and_chunk_models_route_table[];
extern char mission_street_basic_scenery_models_kill_collision_regions[];
extern char mission_street_basic_scenery_models_lights[];
extern char mission_street_basic_scenery_models_land_palette_row_records[];
extern char mission_street_basic_scenery_models_points_10[];
extern char mission_street_basic_scenery_models_points_11[];
extern char mission_street_mission_bmp_text[];
extern char mission_street_stg17_light_bin_filename[];
extern char mission_street_btl_rh_adx_filename[];
extern char mission_street_m_street_adx_filename[];
extern char mission_street_bg_exec_text[];
extern char mission_street_stg17_fog_bin_filename[];
extern char mission_street_mh0017_label[];
extern char mission_street_bh0017_label[];
extern char mission_street_se_ac_ms_mlt_text[];
struct ResourceTable;
extern struct ResourceTable mission_street_set_resource_registry_resource_table_records;
void BgExec(task *);
void BgExec_Display(task *);
void BgExec_Destroy(task *);
extern void DamegeRingScatter(void);
extern void HUDItemIconAdd(void);
extern void MissionStreetInitDrawHooks(void);
extern void MissionStreetFreeDrawHooks(void);
extern void BlendedRadiusChunkDraw(float, float);
extern void FreeCachedStageMessageFile(void);
extern void FreeStageDialogBanks(void);
extern void FogGCManagerFree(void);
extern void PlayerMotionRegister(void);
extern void PlayerMotionShutdown(void);
extern void late_InitLandDraw(int, void *);
extern void LoadLandMaskBitmap(void *, void *, void *, void *);
extern void set_start(void *, void *);
extern void LoadStageCameraArchive(void);
extern void CreateParticleCoreTask(void);
extern void SetCameraCollisionSecondPoint(float, float, float);
extern void njCnkSetDirectLightIntensity(float, float);
extern void njCnkSetDirectLightColor(float, float, float);
extern void SetLightRecord(unsigned long, struct light *);
extern void SetPlayerLightIndex(int, int);
extern void SetDefaultPlayerLightIndex(int);
extern void SetDefaultObjectLightIndex(int);
extern void LoadStageLightFile(void *);
extern void BGM_SetVolume(int);
extern void StgPlayMusic(void *);
extern void path_create_manager(void *);
extern void CreatePlayerFallDeathTask(void *);
extern void CreateFogManager(const char *, GC_FOG_DATA *);
extern void njEnableFog(void);
extern void gjSetFog(void);
extern void LoadStageDialogBanks(void *);
extern void SoundLoadMenuBank(const char *, const SE_ENTRY *);
extern void njDisableFog(void);
extern void DeleteParticleCoreTask(void);
extern void set_end(void);
extern void FreeResourceBuffer(void *);
extern void DestroyLandManagerTask(void);
extern void CreatePlayerMissedTask(int);
void LoadTextureResourceGroups(TEX_PVMTABLE *, NJS_TEXLIST ***);
void CheckTextureResourceGroupsLoaded(TEX_PVMTABLE *, NJS_TEXLIST ***);
void ReleaseTextureResourceGroups(TEX_PVMTABLE *, NJS_TEXLIST ***);
s32 LoadCachedStageMessageFile(const char *);
extern void *set_read_stage(int, int);
const SE_TBL mission_street_stage_lifecycle_sound_table[17] = {
    ASSET_mission_street_stage_lifecycle_sound_table};
const SE_ENTRY mission_street_stage_lifecycle_sound_entry = {
#include "assets/stg17D/mission_street_stage_lifecycle_sound_entry.inc"
    mission_street_stage_lifecycle_sound_entry_fields_0(
        (SE_TBL *)mission_street_stage_lifecycle_sound_table)};
void MissionStreetInit(void)
{
    task *background;
    late_InitLandDraw(128, mission_street_city_land_table);
    LoadLandMaskBitmap(mission_street_mission_bmp_text,
                       mission_street_basic_scenery_models_land_palette_row_records,
                       mission_street_basic_scenery_models_points_10,
                       mission_street_basic_scenery_models_points_11);
    LoadTextureResourceGroups(mission_street_set_resource_registry_texture_archive_table,
                              mission_street_set_resource_registry_texture_list_table_2);
    CheckTextureResourceGroupsLoaded(mission_street_set_resource_registry_texture_archive_table,
                                     mission_street_set_resource_registry_texture_list_table_2);
    LoadTextureResourceGroups(
        mission_street_background_texture_and_chunk_models_texture_archive_table,
        mission_street_background_texture_and_chunk_models_texture_lists_2);
    CheckTextureResourceGroupsLoaded(
        mission_street_background_texture_and_chunk_models_texture_archive_table,
        mission_street_background_texture_and_chunk_models_texture_lists_2);
    mission_street_stage_entry_state_runtime_pointer = set_read_stage(0, 2048);
    set_start(&mission_street_set_resource_registry_resource_table_records,
              mission_street_stage_entry_state_runtime_pointer);
    LoadStageCameraArchive();
    CreateParticleCoreTask();
    SetCameraCollisionSecondPoint(0.f, 1.f, 0.f);
    njCnkSetDirectLightIntensity(1.f, .2f);
    njCnkSetDirectLightColor(1.f, 1.f, 1.f);
    SetLightRecord((unsigned long)(0),
                   (struct light *)(mission_street_basic_scenery_models_lights));
    SetLightRecord((unsigned long)(1),
                   (struct light *)(mission_street_basic_scenery_models_lights + 32));
    SetLightRecord((unsigned long)(2),
                   (struct light *)(mission_street_basic_scenery_models_lights));
    SetLightRecord((unsigned long)(3),
                   (struct light *)(mission_street_basic_scenery_models_lights));
    SetPlayerLightIndex(0, 0);
    SetPlayerLightIndex(0, 1);
    SetDefaultPlayerLightIndex(0);
    SetDefaultObjectLightIndex(2);
    LoadStageLightFile(mission_street_stg17_light_bin_filename);
    BGM_SetVolume(0);
    if (sa2GameState.TWO_PLAYER)
        StgPlayMusic(mission_street_btl_rh_adx_filename);
    else
        StgPlayMusic(mission_street_m_street_adx_filename);
    path_create_manager(mission_street_background_texture_and_chunk_models_route_table);
    background = CreateElementalTask(2, 1, BgExec, mission_street_bg_exec_text);
    if (background) {
        mission_street_stage_entry_state_task_pointer = background;
        background->disp = BgExec_Display;
        background->dest = BgExec_Destroy;
    }
    CreatePlayerFallDeathTask(mission_street_basic_scenery_models_kill_collision_regions);
    PlayerMotionRegister();
    // DEV: original bug - stage setup checks and fills the same ring callback twice.
    if (!stagePlayerEffectCallbacks[0])
        stagePlayerEffectCallbacks[0] = DamegeRingScatter;
    if (!stagePlayerEffectCallbacks[0])
        stagePlayerEffectCallbacks[0] = DamegeRingScatter;
    if (!stagePlayerEffectCallbacks[2])
        stagePlayerEffectCallbacks[2] = HUDItemIconAdd;
    CreateFogManager(mission_street_stg17_fog_bin_filename,
                     &mission_street_stage_entry_state_fog_data);
    njEnableFog();
    gjSetFog();
    LoadStageDialogBanks(mission_street_mh0017_label);
    LoadCachedStageMessageFile(mission_street_bh0017_label);
    CreateBrokenDownSmoke(0, 0);
    chaos_drive_provider.message_widgets = CreateMessageWindowTask;
    chaos_drive_provider.allocate_trail = AL_TrailReservePoints;
    chaos_drive_provider.draw_trail = DrawStageTrailRibbon;
    chaos_drive_provider.dispose_trail = AL_TrailFree;
    chaos_drive_provider.stageCallbackWords[0] = 0;
    chaos_drive_provider.stageCallbackWords[1] = 0;
    chaos_drive_provider.stageCallbackWords[2] = 0;
    chaos_drive_provider.stageCallbackWords[3] = 0;
    chaos_drive_provider.stageCallbackWords[4] = 0;
    chaos_drive_provider.stageCallbackWords[5] = 0;
    chaos_drive_provider.stageCallbackWords[6] = 0;
    chaos_drive_provider.stageCallbackWords[7] = 0;
    chaos_drive_provider.stageCallbackWords[8] = 0;
    chaos_drive_provider.stageCallbackWords[9] = 0;
    MissionStreetInitDrawHooks();
    SoundLoadMenuBank(mission_street_se_ac_ms_mlt_text,
                      &mission_street_stage_lifecycle_sound_entry);
}

void MissionStreetExit(void)
{
    MissionStreetFreeDrawHooks();
    FreeCachedStageMessageFile();
    FreeStageDialogBanks();
    FogGCManagerFree();
    njDisableFog();
    gjSetFog();
    if (stagePlayerEffectCallbacks[10] == (Callback)BlendedRadiusChunkDraw)
        stagePlayerEffectCallbacks[10] = 0;
    if (stagePlayerEffectCallbacks[0] == DamegeRingScatter)
        stagePlayerEffectCallbacks[0] = 0;
    if (stagePlayerEffectCallbacks[2] == HUDItemIconAdd)
        stagePlayerEffectCallbacks[2] = 0;
    DeleteParticleCoreTask();
    ReleaseTextureResourceGroups(mission_street_set_resource_registry_texture_archive_table,
                                 mission_street_set_resource_registry_texture_list_table_2);
    ReleaseTextureResourceGroups(
        mission_street_background_texture_and_chunk_models_texture_archive_table,
        mission_street_background_texture_and_chunk_models_texture_lists_2);
    set_end();
    if (mission_street_stage_entry_state_runtime_pointer) {
        FreeResourceBuffer(mission_street_stage_entry_state_runtime_pointer);
        mission_street_stage_entry_state_runtime_pointer = 0;
    }
    DestroyLandManagerTask();
    PlayerMotionShutdown();
}

/** Starts the missed-player task when an active player falls under the stage. */
void MissionStreetCheckFall(task *tp)
{
    int i;
    if (playerMissedTaskParent && !playerMissedTaskParent->ctp) {
        for (i = 0; i < 2; i++)
            if (playertwp[i] && !(playerpwp[i]->item & 0x4000) && playertwp[i]->pos.y < -260.f)
                CreatePlayerMissedTask(i);
    }
}

#include <MAIN/camera_position_api.h>
#include <MAIN/clipped_model_api.h>
#include <common/model_render_info.h>
#include <samt/ninja/njchunk.h>
#include <samt/ninja/njmatrix.h>
#include <samt/ninja/njtexture.h>

extern task *mission_street_stage_entry_state_task_pointer;
extern s32 mission_street_stage_entry_state_signed_words;
extern f32 mission_street_backdrop_vertical_offset;
extern NJS_TEXLIST mission_street_background_texture_and_chunk_models_texture_list_1;
extern ModelRenderInfo mission_street_background_texture_and_chunk_models_model_render_info;
extern NJS_CNK_OBJECT mission_street_background_texture_and_chunk_models_chunk_object;

void njDisableFog(void);
void njEnableFog(void);
void gjSetFog(void);
void njCnkDrawDirectObject(const NJS_CNK_OBJECT *);

void BgExec(task *tp)
{
}

void BgExec_Destroy(task *tp)
{
    if (mission_street_stage_entry_state_task_pointer == tp)
        mission_street_stage_entry_state_task_pointer = NULL;
}

void BgExec_Display(task *tp)
{
    s32 cameraNumber = CurrentCameraNumber;
    const camposwk *camera = pCameraLocations[cameraNumber];
    NJS_POINT3 position;

    position.x = camera->pos.x;
    position.y = camera->pos.y;
    position.z = camera->pos.z;

    njDisableFog();
    gjSetFog();
    njPushMatrixEx();
    njTranslate(NULL, position.x, position.y + mission_street_backdrop_vertical_offset,
                position.z);
    njSetTexture(&mission_street_background_texture_and_chunk_models_texture_list_1);
    if (mission_street_stage_entry_state_signed_words)
        ds_DrawModelClip(
            mission_street_background_texture_and_chunk_models_model_render_info.cachedModel);
    else
        njCnkDrawDirectObject(&mission_street_background_texture_and_chunk_models_chunk_object);
    njPopMatrix(1);
    njEnableFog();
    gjSetFog();
}

#include <OBJECT/fog_data_gc.h>

GC_FOG_DATA mission_street_stage_entry_state_fog_data;
task *mission_street_stage_entry_state_task_pointer;
void *mission_street_stage_entry_state_runtime_pointer;
s32 mission_street_stage_entry_state_signed_words;

#include "OBJECT/chunk_geometry.h"
#include "samt/ninja/gjmodel.h"
#include "samt/ninja/njmotion.h"
#include "samt/sonic/land.h"

/* Ninja chunk models, object hierarchies, polygon commands, and vertex streams. */
#define CNK_COLOR32(argb) (((argb)>>16)&65535),((argb)&65535)
extern char TextureNameItemp1up2[11];
extern char TextureNameItemp1up3[11];
extern char TextureNameItemp1up4[11];
extern char TextureNameItemp1up5[11];
extern char TextureNameItemp1up6[11];
extern char TextureNameItemp20ring[13];
extern char TextureNameItemp5ring[12];
extern char TextureNameItempBarrier[14];
extern char TextureNameItempBomb[11];
extern char TextureNameItempLife[11];
extern char TextureNameItempMagnet[13];
extern char TextureNameItempRandomring[17];
extern char TextureNameItempSpeed[12];
extern char TextureNameItempSuper[12];
extern char TextureNameKyotu32Marukage[17];
extern char TextureNameKyotu64Marukage[17];
extern char mission_street_sikake_01_128_label_1[14];
extern char TextureNameSikake02128[14];
extern char TextureNameSikake0364[13];
extern char mission_street_sikake_04_64_label_1[13];
extern char mission_street_sikake_05_64_label_1[13];
extern char TextureNameSikake0664[13];
extern char TextureNameSikake0764[13];
extern char TextureNameSikake0864[13];
extern char mission_street_sikake_09_32_label_1[13];
extern char mission_street_sikake_10_128_label_1[14];
extern char TextureNameSikake1164[13];
extern char TextureNameSikake1264[13];
extern char TextureNameSikake1364[13];
extern char mission_street_sikake_14_32_label_1[13];
extern char TextureNameSikake1564[13];
extern char TextureNameSikake1664[13];
extern char TextureNameSikake1764[13];
extern char TextureNameSikake18128[14];
extern char TextureNameSikake19128[14];
extern char TextureNameSikake20128[14];
extern char TextureNameSikake21128[14];
extern char mission_street_sikake_22_64_label_1[13];
extern char TextureNameSikake2364[13];
extern char mission_street_sikake_24_64_label_1[13];
extern char TextureNameSikake2564[13];
extern char TextureNameSikake2664[13];
extern char TextureNameSikake2764[13];
extern char TextureNameSikake2864[13];
extern char TextureNameSikake2964[13];
extern char TextureNameSikake3064[13];
extern char mission_street_sikake_31_128_label_1[14];
extern char mission_street_sikake_32_64_label_1[13];
extern char TextureNameSikake33128[14];
extern char TextureNameSikake3464[13];
extern char TextureNameSikake3532[13];
extern char TextureNameSikake3632[13];
extern char mission_street_sikake_37_32_label_1[13];
extern char TextureNameSikake38128[14];
extern char TextureNameSikake39128[14];
extern char TextureNameSikake4064[13];
extern char TextureNameSikake4132[13];
extern char TextureNameSikake4232[13];
extern char mission_street_sikake_43_32_label_1[13];
extern char mission_street_sikake_44_32_label_1[13];
extern char mission_street_sikake_45_64_label_1[13];
extern char TextureNameSikake46128[14];
extern char TextureNameSikake47128[14];
extern char mission_street_sikake_48_64_label_1[13];
extern char mission_street_sikake_49_64_label_1[13];
extern char TextureNameSikake5064[13];
extern char TextureNameSikake5164[13];
extern char TextureNameSikake5232[13];
extern char mission_street_thhikari01_label_1[11];
extern char mission_street_thhikari02_label_1[11];
extern char mission_street_thhikari03_label_1[11];
extern char mission_street_thhikari04_label_1[11];
extern char mission_street_thhikari05_label_1[11];
extern char mission_street_thhikari06_label_1[11];
extern char mission_street_thhikari07_label_1[11];
extern char mission_street_thhikari08_label_1[11];
extern char mission_street_thtsubu01_label_1[10];
extern char mission_street_thtsubu02_label_1[10];
extern char mission_street_thtsubu03_label_1[10];
extern char mission_street_thtsubu04_label_1[10];
extern char mission_street_thtsubu05_label_1[10];
extern char mission_street_thtsubu06_label_1[10];
extern char mission_street_thtsubu07_label_1[10];
extern char mission_street_thtsubu08_label_1[10];
extern NJS_TEXNAME mission_street_object_meshes_texture_list_1_names[87];
extern NJS_TEXLIST mission_street_object_meshes_texture_list_1;
extern char TextureNameBarriaN01[11];
extern char TextureNameBarriaN02[11];
extern char TextureNameBarriaN03[11];
extern char TextureNameBarriaN04[11];
extern char TextureNameBarriaN05[11];
extern char TextureNameBarriaN06[11];
extern char TextureNameBarriaN07[11];
extern char TextureNameBarriaN08[11];
extern char TextureNameBarriaT01[11];
extern char TextureNameBarriaT02[11];
extern char TextureNameBarriaT03[11];
extern char TextureNameBarriaT04[11];
extern char TextureNameBarriaT05[11];
extern char TextureNameBarriaT06[11];
extern char TextureNameBarriaT07[11];
extern char TextureNameBarriaT08[11];
extern char TextureNameBarriaT09[11];
extern char TextureNameBarriaT10[11];
extern char TextureNameBarriaT11[11];
extern char TextureNameBomb01[7];
extern char TextureNameBomb02[7];
extern char TextureNameBomb03[7];
extern char TextureNameBomb04[7];
extern char TextureNameBomb05[7];
extern char TextureNameBomb06[7];
extern char TextureNameBomb07[7];
extern char TextureNameBomb08[7];
extern char TextureNameBomb09[7];
extern char TextureNameBomb10[7];
extern char TextureNameBomb11[7];
extern char TextureNameBomb12[7];
extern char TextureNameBomb13[7];
extern char TextureNameBomb14[7];
extern char TextureNameBomb15[7];
extern char TextureNameBomb16[7];
extern char TextureNameBubble[7];
extern char TextureNameDust01[7];
extern char TextureNameDust02[7];
extern char TextureNameDust03[7];
extern char TextureNameDust04[7];
extern char TextureNameDust05[7];
extern char TextureNameDust06[7];
extern char TextureNameDust07[7];
extern char TextureNameDust08[7];
extern char mission_street_exp01_label_1[6];
extern char mission_street_exp02_label_1[6];
extern char mission_street_exp03_label_1[6];
extern char mission_street_exp04_label_1[6];
extern char mission_street_exp05_label_1[6];
extern char mission_street_exp06_label_1[6];
extern char mission_street_exp07_label_1[6];
extern char mission_street_exp08_label_1[6];
extern char mission_street_flame01_label_1[8];
extern char mission_street_flame02_label_1[8];
extern char mission_street_flame03_label_1[8];
extern char mission_street_flame04_label_1[8];
extern char mission_street_flame05_label_1[8];
extern char mission_street_flame06_label_1[8];
extern char mission_street_flame07_label_1[8];
extern char mission_street_flame08_label_1[8];
extern char mission_street_flame09_label_1[8];
extern char mission_street_flame10_label_1[8];
extern char mission_street_kiran01_label_1[8];
extern char mission_street_kiran02_label_1[8];
extern char mission_street_kiran03_label_1[8];
extern char mission_street_kiran04_label_1[8];
extern char TextureNameLens01[7];
extern char TextureNameLens02[7];
extern char TextureNameLens03[7];
extern char TextureNameLens04[7];
extern char TextureNameLens05[7];
extern char TextureNameLens06[7];
extern char TextureNameLens07[7];
extern char TextureNameMuteki01[9];
extern char TextureNameMuteki02[9];
extern char TextureNameMuteki03[9];
extern char TextureNameMuteki04[9];
extern char TextureNameMuteki05[9];
extern char TextureNameMuteki06[9];
extern char TextureNameMuteki07[9];
extern char TextureNameMuteki08[9];
extern char TextureNameMutekiball[11];
extern char TextureNamePExp[6];
extern char TextureNamePanJetb01[11];
extern char TextureNamePanJetb02[11];
extern char TextureNamePanJetb03[11];
extern char TextureNamePanlight[9];
extern char TextureNameRing01[7];
extern char TextureNameRing02[7];
extern char TextureNameRing03[7];
extern char TextureNameRing04[7];
extern char TextureNameRing05[7];
extern char TextureNameRing06[7];
extern char TextureNameRing07[7];
extern char TextureNameRing08[7];
extern char TextureNameRoketthrust01[14];
extern char TextureNameRoketthrust02[14];
extern char TextureNameRoketthrust03[14];
extern char TextureNameRoketthrust04[14];
extern char TextureNameRoketthrust05[14];
extern char TextureNameRoketthrust06[14];
extern char TextureNameRoketthrust07[14];
extern char TextureNameRoketthrust08[14];
extern char TextureNameSnowp01[8];
extern char TextureNameSnowp02[8];
extern char TextureNameSnowp03[8];
extern char TextureNameSnowp04[8];
extern char TextureNameSnowp05[8];
extern char TextureNameSnowp06[8];
extern char TextureNameSnowp07[8];
extern char TextureNameSnowp08[8];
extern char TextureNameSplashA01[11];
extern char TextureNameSplashA02[11];
extern char TextureNameSplashA03[11];
extern char TextureNameSplashA04[11];
extern char TextureNameSplashA05[11];
extern char TextureNameSplashA06[11];
extern char TextureNameSplashA07[11];
extern char TextureNameSplashA08[11];
extern char mission_street_tsuchi_yama_text_1[12];
extern char TextureNameWatercolumn01[14];
extern NJS_TEXNAME mission_street_object_meshes_texture_list_2_names[121];
extern NJS_TEXLIST mission_street_object_meshes_texture_list_2;
extern char TextureNameMiu128Ce001[13];
extern char mission_street_miu128_ce002_label_3[13];
extern char mission_street_miu128_ce003_label_2[13];
extern char mission_street_miu128_ce004_label_2[13];
extern char TextureNameMiu128Ce007[13];
extern char mission_street_miu128_ce008_label_2[13];
extern char mission_street_miu128_ce009_label_3[13];
extern char mission_street_miu128_ce010_label_2[13];
extern char mission_street_miu128_ms001_label_2[13];
extern char mission_street_miu128_ms002_label_2[13];
extern char mission_street_miu128_ms003_label_2[13];
extern char mission_street_miu128_ms004_label_2[13];
extern char mission_street_miu128_ms005_label_2[13];
extern char TextureNameMiu128Ms2pA[14];
extern char TextureNameMiu128Ms2pB[14];
extern char mission_street_miu128_rh003_label_3[13];
extern char TextureNameMiu128Rh004[13];
extern char TextureNameMiu128Rh005[13];
extern char TextureNameMiu128Rh008[13];
extern char TextureNameMiu128Rh009[13];
extern char mission_street_miu128_rh010_label_2[13];
extern char mission_street_miu128_rh011_label_2[13];
extern char mission_street_miu128_rh012_label_2[13];
extern char mission_street_miu256_ce001_label_2[13];
extern char TextureNameMiu256Ms001[13];
extern char mission_street_miu32_ce001_label_2[12];
extern char mission_street_miu32_ce002_label_2[12];
extern char mission_street_miu32_ce003_label_2[12];
extern char mission_street_miu32_ce008_label_2[12];
extern char mission_street_miu32_ce010_label_2[12];
extern char mission_street_miu32_ce011_label_2[12];
extern char mission_street_miu32_ce012_label_2[12];
extern char mission_street_miu32_ce013_label_2[12];
extern char mission_street_miu32_ce014_label_2[12];
extern char TextureNameMiu32Ce015[12];
extern char mission_street_miu32_ms001_label_2[12];
extern char mission_street_miu32_rh001_label_2[12];
extern char TextureNameMiu32Rh003[12];
extern char mission_street_miu32_rh005_label_2[12];
extern char TextureNameMiu64Ce002[12];
extern char mission_street_miu64_ce010_label_2[12];
extern char mission_street_miu64_ce011_label_2[12];
extern char mission_street_miu64_ce012_label_2[12];
extern char mission_street_miu64_ce013_label_2[12];
extern char mission_street_miu64_ce014_label_2[12];
extern char mission_street_miu64_ce017_label_2[12];
extern char mission_street_miu64_ce018_label_2[12];
extern char mission_street_miu64_ce019_label_2[12];
extern char mission_street_miu64_ce020_label_2[12];
extern char mission_street_miu64_ce021_label_2[12];
extern char mission_street_miu64_ce022_label_2[12];
extern char mission_street_miu64_ce023_label_2[12];
extern char mission_street_miu64_ce024_label_2[12];
extern char mission_street_miu64_ce025_label_2[12];
extern char mission_street_miu64_ce026_label_2[12];
extern char mission_street_miu64_ce027_label_2[12];
extern char mission_street_miu64_ce028_label_2[12];
extern char mission_street_miu64_ce029_label_2[12];
extern char mission_street_miu64_ce030_label_2[12];
extern char mission_street_miu64_ce031_label_2[12];
extern char mission_street_miu64_ce032_label_2[12];
extern char mission_street_miu64_ce033_label_2[12];
extern char mission_street_miu64_ce034_label_2[12];
extern char mission_street_miu64_ce035_label_2[12];
extern char TextureNameMiu64Ce038[12];
extern char TextureNameMiu64Ce039[12];
extern char TextureNameMiu64Ce040[12];
extern char mission_street_miu64_ce041_label_2[12];
extern char TextureNameMiu64Ce042[12];
extern char TextureNameMiu64Ce043[12];
extern char TextureNameMiu64Ce046[12];
extern char TextureNameMiu64Ce050[12];
extern char mission_street_miu64_ms001_label_2[12];
extern char mission_street_miu64_ms002_label_2[12];
extern char TextureNameMiu64Ms003[12];
extern char TextureNameMiu64Ms004[12];
extern char mission_street_miu64_ms005_label_2[12];
extern char mission_street_miu64_ms006_label_2[12];
extern char mission_street_miu64_ms007_label_2[12];
extern char mission_street_miu64_ms008_label_2[12];
extern char mission_street_miu64_ms009_label_2[12];
extern char TextureNameMiu64Ms010[12];
extern char TextureNameMiu64Ms011[12];
extern char mission_street_miu64_rh001_label_2[12];
extern char mission_street_miu64_rh007_label_2[12];
extern char TextureNameMiu64Rh010[12];
extern char TextureNameMiu64Rh011[12];
extern char mission_street_miu64_rh012_label_2[12];
extern char mission_street_miu64_rh013_label_2[12];
extern char TextureNameMiu64Rh018[12];
extern char TextureNameMiu64Rh019[12];
extern char TextureNameMiu64Rh020[12];
extern char TextureNameMiu64Rh021[12];
extern char mission_street_pr128_37_label_2[9];
extern char TextureNameScityKage32[13];
extern NJS_TEXNAME mission_street_object_meshes_texture_list_3_names[95];
extern NJS_TEXLIST mission_street_object_meshes_texture_list_3;
extern char TextureNameBombfire[9];
extern char mission_street_itemp_10ring_label_1[13];
extern char TextureNameItemp1up[10];

char TextureNameBombfire[9] __attribute__((aligned(4))) = "bombfire";
char mission_street_itemp_10ring_label_1[13] __attribute__((aligned(4))) = "itemp_10ring";
char TextureNameItemp1up[10] __attribute__((aligned(4))) = "itemp_1up";

char TextureNameItemp1up2[11] __attribute__((aligned(4))) = "itemp_1up2";

char TextureNameItemp1up3[11] __attribute__((aligned(4))) = "itemp_1up3";

char TextureNameItemp1up4[11] __attribute__((aligned(4))) = "itemp_1up4";

char TextureNameItemp1up5[11] __attribute__((aligned(4))) = "itemp_1up5";

char TextureNameItemp1up6[11] __attribute__((aligned(4))) = "itemp_1up6";

char TextureNameItemp20ring[13] __attribute__((aligned(4))) = "itemp_20ring";

char TextureNameItemp5ring[12] __attribute__((aligned(4))) = "itemp_5ring";

char TextureNameItempBarrier[14] __attribute__((aligned(4))) = "itemp_barrier";

char TextureNameItempBomb[11] __attribute__((aligned(4))) = "itemp_bomb";

char TextureNameItempLife[11] __attribute__((aligned(4))) = "itemp_life";

char TextureNameItempMagnet[13] __attribute__((aligned(4))) = "itemp_magnet";

char TextureNameItempRandomring[17] __attribute__((aligned(4))) = "itemp_randomring";

char TextureNameItempSpeed[12] __attribute__((aligned(4))) = "itemp_speed";

char TextureNameItempSuper[12] __attribute__((aligned(4))) = "itemp_super";

char TextureNameKyotu32Marukage[17] __attribute__((aligned(4))) = "kyotu32_marukage";

char TextureNameKyotu64Marukage[17] __attribute__((aligned(4))) = "kyotu64_marukage";

char mission_street_sikake_01_128_label_1[14] __attribute__((aligned(4))) = "sikake_01_128";

char TextureNameSikake02128[14] __attribute__((aligned(4))) = "sikake_02_128";

char TextureNameSikake0364[13] __attribute__((aligned(4))) = "sikake_03_64";

char mission_street_sikake_04_64_label_1[13] __attribute__((aligned(4))) = "sikake_04_64";

char mission_street_sikake_05_64_label_1[13] __attribute__((aligned(4))) = "sikake_05_64";

char TextureNameSikake0664[13] __attribute__((aligned(4))) = "sikake_06_64";

char TextureNameSikake0764[13] __attribute__((aligned(4))) = "sikake_07_64";

char TextureNameSikake0864[13] __attribute__((aligned(4))) = "sikake_08_64";

char mission_street_sikake_09_32_label_1[13] __attribute__((aligned(4))) = "sikake_09_32";

char mission_street_sikake_10_128_label_1[14] __attribute__((aligned(4))) = "sikake_10_128";

char TextureNameSikake1164[13] __attribute__((aligned(4))) = "sikake_11_64";

char TextureNameSikake1264[13] __attribute__((aligned(4))) = "sikake_12_64";

char TextureNameSikake1364[13] __attribute__((aligned(4))) = "sikake_13_64";

char mission_street_sikake_14_32_label_1[13] __attribute__((aligned(4))) = "sikake_14_32";

char TextureNameSikake1564[13] __attribute__((aligned(4))) = "sikake_15_64";

char TextureNameSikake1664[13] __attribute__((aligned(4))) = "sikake_16_64";

char TextureNameSikake1764[13] __attribute__((aligned(4))) = "sikake_17_64";

char TextureNameSikake18128[14] __attribute__((aligned(4))) = "sikake_18_128";

char TextureNameSikake19128[14] __attribute__((aligned(4))) = "sikake_19_128";

char TextureNameSikake20128[14] __attribute__((aligned(4))) = "sikake_20_128";

char TextureNameSikake21128[14] __attribute__((aligned(4))) = "sikake_21_128";

char mission_street_sikake_22_64_label_1[13] __attribute__((aligned(4))) = "sikake_22_64";

char TextureNameSikake2364[13] __attribute__((aligned(4))) = "sikake_23_64";

char mission_street_sikake_24_64_label_1[13] __attribute__((aligned(4))) = "sikake_24_64";

char TextureNameSikake2564[13] __attribute__((aligned(4))) = "sikake_25_64";

char TextureNameSikake2664[13] __attribute__((aligned(4))) = "sikake_26_64";

char TextureNameSikake2764[13] __attribute__((aligned(4))) = "sikake_27_64";

char TextureNameSikake2864[13] __attribute__((aligned(4))) = "sikake_28_64";

char TextureNameSikake2964[13] __attribute__((aligned(4))) = "sikake_29_64";

char TextureNameSikake3064[13] __attribute__((aligned(4))) = "sikake_30_64";

char mission_street_sikake_31_128_label_1[14] __attribute__((aligned(4))) = "sikake_31_128";

char mission_street_sikake_32_64_label_1[13] __attribute__((aligned(4))) = "sikake_32_64";

char TextureNameSikake33128[14] __attribute__((aligned(4))) = "sikake_33_128";

char TextureNameSikake3464[13] __attribute__((aligned(4))) = "sikake_34_64";

char TextureNameSikake3532[13] __attribute__((aligned(4))) = "sikake_35_32";

char TextureNameSikake3632[13] __attribute__((aligned(4))) = "sikake_36_32";

char mission_street_sikake_37_32_label_1[13] __attribute__((aligned(4))) = "sikake_37_32";

char TextureNameSikake38128[14] __attribute__((aligned(4))) = "sikake_38_128";

char TextureNameSikake39128[14] __attribute__((aligned(4))) = "sikake_39_128";

char TextureNameSikake4064[13] __attribute__((aligned(4))) = "sikake_40_64";

char TextureNameSikake4132[13] __attribute__((aligned(4))) = "sikake_41_32";

char TextureNameSikake4232[13] __attribute__((aligned(4))) = "sikake_42_32";

char mission_street_sikake_43_32_label_1[13] __attribute__((aligned(4))) = "sikake_43_32";

char mission_street_sikake_44_32_label_1[13] __attribute__((aligned(4))) = "sikake_44_32";

char mission_street_sikake_45_64_label_1[13] __attribute__((aligned(4))) = "sikake_45_64";

char TextureNameSikake46128[14] __attribute__((aligned(4))) = "sikake_46_128";

char TextureNameSikake47128[14] __attribute__((aligned(4))) = "sikake_47_128";

char mission_street_sikake_48_64_label_1[13] __attribute__((aligned(4))) = "sikake_48_64";

char mission_street_sikake_49_64_label_1[13] __attribute__((aligned(4))) = "sikake_49_64";

char TextureNameSikake5064[13] __attribute__((aligned(4))) = "sikake_50_64";

char TextureNameSikake5164[13] __attribute__((aligned(4))) = "sikake_51_64";

char TextureNameSikake5232[13] __attribute__((aligned(4))) = "sikake_52_32";

char mission_street_thhikari01_label_1[11] __attribute__((aligned(4))) = "thhikari01";

char mission_street_thhikari02_label_1[11] __attribute__((aligned(4))) = "thhikari02";

char mission_street_thhikari03_label_1[11] __attribute__((aligned(4))) = "thhikari03";

char mission_street_thhikari04_label_1[11] __attribute__((aligned(4))) = "thhikari04";

char mission_street_thhikari05_label_1[11] __attribute__((aligned(4))) = "thhikari05";

char mission_street_thhikari06_label_1[11] __attribute__((aligned(4))) = "thhikari06";

char mission_street_thhikari07_label_1[11] __attribute__((aligned(4))) = "thhikari07";

char mission_street_thhikari08_label_1[11] __attribute__((aligned(4))) = "thhikari08";

char mission_street_thtsubu01_label_1[10] __attribute__((aligned(4))) = "thtsubu01";

char mission_street_thtsubu02_label_1[10] __attribute__((aligned(4))) = "thtsubu02";

char mission_street_thtsubu03_label_1[10] __attribute__((aligned(4))) = "thtsubu03";

char mission_street_thtsubu04_label_1[10] __attribute__((aligned(4))) = "thtsubu04";

char mission_street_thtsubu05_label_1[10] __attribute__((aligned(4))) = "thtsubu05";

char mission_street_thtsubu06_label_1[10] __attribute__((aligned(4))) = "thtsubu06";

char mission_street_thtsubu07_label_1[10] __attribute__((aligned(4))) = "thtsubu07";

char mission_street_thtsubu08_label_1[10] __attribute__((aligned(4))) = "thtsubu08";

NJS_TEXNAME mission_street_object_meshes_texture_list_1_names[87] = {
#include "assets/stg17D/mission_street_object_meshes_texture_list_1_names.inc"
    {mission_street_object_meshes_texture_list_1_names_fields_0(TextureNameBombfire)},
    {mission_street_object_meshes_texture_list_1_names_fields_1(
        mission_street_itemp_10ring_label_1)},
    {mission_street_object_meshes_texture_list_1_names_fields_2(TextureNameItemp1up)},
    {mission_street_object_meshes_texture_list_1_names_fields_3(TextureNameItemp1up2)},
    {mission_street_object_meshes_texture_list_1_names_fields_4(TextureNameItemp1up3)},
    {mission_street_object_meshes_texture_list_1_names_fields_5(TextureNameItemp1up4)},
    {mission_street_object_meshes_texture_list_1_names_fields_6(TextureNameItemp1up5)},
    {mission_street_object_meshes_texture_list_1_names_fields_7(TextureNameItemp1up6)},
    {mission_street_object_meshes_texture_list_1_names_fields_8(TextureNameItemp20ring)},
    {mission_street_object_meshes_texture_list_1_names_fields_9(TextureNameItemp5ring)},
    {mission_street_object_meshes_texture_list_1_names_fields_10(TextureNameItempBarrier)},
    {mission_street_object_meshes_texture_list_1_names_fields_11(TextureNameItempBomb)},
    {mission_street_object_meshes_texture_list_1_names_fields_12(TextureNameItempLife)},
    {mission_street_object_meshes_texture_list_1_names_fields_13(TextureNameItempMagnet)},
    {mission_street_object_meshes_texture_list_1_names_fields_14(TextureNameItempRandomring)},
    {mission_street_object_meshes_texture_list_1_names_fields_15(TextureNameItempSpeed)},
    {mission_street_object_meshes_texture_list_1_names_fields_16(TextureNameItempSuper)},
    {mission_street_object_meshes_texture_list_1_names_fields_17(TextureNameKyotu32Marukage)},
    {mission_street_object_meshes_texture_list_1_names_fields_18(TextureNameKyotu64Marukage)},
    {mission_street_object_meshes_texture_list_1_names_fields_19(
        mission_street_sikake_01_128_label_1)},
    {mission_street_object_meshes_texture_list_1_names_fields_20(TextureNameSikake02128)},
    {mission_street_object_meshes_texture_list_1_names_fields_21(TextureNameSikake0364)},
    {mission_street_object_meshes_texture_list_1_names_fields_22(
        mission_street_sikake_04_64_label_1)},
    {mission_street_object_meshes_texture_list_1_names_fields_23(
        mission_street_sikake_05_64_label_1)},
    {mission_street_object_meshes_texture_list_1_names_fields_24(TextureNameSikake0664)},
    {mission_street_object_meshes_texture_list_1_names_fields_25(TextureNameSikake0764)},
    {mission_street_object_meshes_texture_list_1_names_fields_26(TextureNameSikake0864)},
    {mission_street_object_meshes_texture_list_1_names_fields_27(
        mission_street_sikake_09_32_label_1)},
    {mission_street_object_meshes_texture_list_1_names_fields_28(
        mission_street_sikake_10_128_label_1)},
    {mission_street_object_meshes_texture_list_1_names_fields_29(TextureNameSikake1164)},
    {mission_street_object_meshes_texture_list_1_names_fields_30(TextureNameSikake1264)},
    {mission_street_object_meshes_texture_list_1_names_fields_31(TextureNameSikake1364)},
    {mission_street_object_meshes_texture_list_1_names_fields_32(
        mission_street_sikake_14_32_label_1)},
    {mission_street_object_meshes_texture_list_1_names_fields_33(TextureNameSikake1564)},
    {mission_street_object_meshes_texture_list_1_names_fields_34(TextureNameSikake1664)},
    {mission_street_object_meshes_texture_list_1_names_fields_35(TextureNameSikake1764)},
    {mission_street_object_meshes_texture_list_1_names_fields_36(TextureNameSikake18128)},
    {mission_street_object_meshes_texture_list_1_names_fields_37(TextureNameSikake19128)},
    {mission_street_object_meshes_texture_list_1_names_fields_38(TextureNameSikake20128)},
    {mission_street_object_meshes_texture_list_1_names_fields_39(TextureNameSikake21128)},
    {mission_street_object_meshes_texture_list_1_names_fields_40(
        mission_street_sikake_22_64_label_1)},
    {mission_street_object_meshes_texture_list_1_names_fields_41(TextureNameSikake2364)},
    {mission_street_object_meshes_texture_list_1_names_fields_42(
        mission_street_sikake_24_64_label_1)},
    {mission_street_object_meshes_texture_list_1_names_fields_43(TextureNameSikake2564)},
    {mission_street_object_meshes_texture_list_1_names_fields_44(TextureNameSikake2664)},
    {mission_street_object_meshes_texture_list_1_names_fields_45(TextureNameSikake2764)},
    {mission_street_object_meshes_texture_list_1_names_fields_46(TextureNameSikake2864)},
    {mission_street_object_meshes_texture_list_1_names_fields_47(TextureNameSikake2964)},
    {mission_street_object_meshes_texture_list_1_names_fields_48(TextureNameSikake3064)},
    {mission_street_object_meshes_texture_list_1_names_fields_49(
        mission_street_sikake_31_128_label_1)},
    {mission_street_object_meshes_texture_list_1_names_fields_50(
        mission_street_sikake_32_64_label_1)},
    {mission_street_object_meshes_texture_list_1_names_fields_51(TextureNameSikake33128)},
    {mission_street_object_meshes_texture_list_1_names_fields_52(TextureNameSikake3464)},
    {mission_street_object_meshes_texture_list_1_names_fields_53(TextureNameSikake3532)},
    {mission_street_object_meshes_texture_list_1_names_fields_54(TextureNameSikake3632)},
    {mission_street_object_meshes_texture_list_1_names_fields_55(
        mission_street_sikake_37_32_label_1)},
    {mission_street_object_meshes_texture_list_1_names_fields_56(TextureNameSikake38128)},
    {mission_street_object_meshes_texture_list_1_names_fields_57(TextureNameSikake39128)},
    {mission_street_object_meshes_texture_list_1_names_fields_58(TextureNameSikake4064)},
    {mission_street_object_meshes_texture_list_1_names_fields_59(TextureNameSikake4132)},
    {mission_street_object_meshes_texture_list_1_names_fields_60(TextureNameSikake4232)},
    {mission_street_object_meshes_texture_list_1_names_fields_61(
        mission_street_sikake_43_32_label_1)},
    {mission_street_object_meshes_texture_list_1_names_fields_62(
        mission_street_sikake_44_32_label_1)},
    {mission_street_object_meshes_texture_list_1_names_fields_63(
        mission_street_sikake_45_64_label_1)},
    {mission_street_object_meshes_texture_list_1_names_fields_64(TextureNameSikake46128)},
    {mission_street_object_meshes_texture_list_1_names_fields_65(TextureNameSikake47128)},
    {mission_street_object_meshes_texture_list_1_names_fields_66(
        mission_street_sikake_48_64_label_1)},
    {mission_street_object_meshes_texture_list_1_names_fields_67(
        mission_street_sikake_49_64_label_1)},
    {mission_street_object_meshes_texture_list_1_names_fields_68(TextureNameSikake5064)},
    {mission_street_object_meshes_texture_list_1_names_fields_69(TextureNameSikake5164)},
    {mission_street_object_meshes_texture_list_1_names_fields_70(TextureNameSikake5232)},
    {mission_street_object_meshes_texture_list_1_names_fields_71(
        mission_street_thhikari01_label_1)},
    {mission_street_object_meshes_texture_list_1_names_fields_72(
        mission_street_thhikari02_label_1)},
    {mission_street_object_meshes_texture_list_1_names_fields_73(
        mission_street_thhikari03_label_1)},
    {mission_street_object_meshes_texture_list_1_names_fields_74(
        mission_street_thhikari04_label_1)},
    {mission_street_object_meshes_texture_list_1_names_fields_75(
        mission_street_thhikari05_label_1)},
    {mission_street_object_meshes_texture_list_1_names_fields_76(
        mission_street_thhikari06_label_1)},
    {mission_street_object_meshes_texture_list_1_names_fields_77(
        mission_street_thhikari07_label_1)},
    {mission_street_object_meshes_texture_list_1_names_fields_78(
        mission_street_thhikari08_label_1)},
    {mission_street_object_meshes_texture_list_1_names_fields_79(mission_street_thtsubu01_label_1)},
    {mission_street_object_meshes_texture_list_1_names_fields_80(mission_street_thtsubu02_label_1)},
    {mission_street_object_meshes_texture_list_1_names_fields_81(mission_street_thtsubu03_label_1)},
    {mission_street_object_meshes_texture_list_1_names_fields_82(mission_street_thtsubu04_label_1)},
    {mission_street_object_meshes_texture_list_1_names_fields_83(mission_street_thtsubu05_label_1)},
    {mission_street_object_meshes_texture_list_1_names_fields_84(mission_street_thtsubu06_label_1)},
    {mission_street_object_meshes_texture_list_1_names_fields_85(mission_street_thtsubu07_label_1)},
    {mission_street_object_meshes_texture_list_1_names_fields_86(mission_street_thtsubu08_label_1)},
};

NJS_TEXLIST mission_street_object_meshes_texture_list_1 = {
#include "assets/stg17D/mission_street_object_meshes_texture_list_1.inc"
    mission_street_object_meshes_texture_list_1_fields_0(
        mission_street_object_meshes_texture_list_1_names)};

char TextureNameBarriaN01[11] __attribute__((aligned(4))) = "barria_n01";

char TextureNameBarriaN02[11] __attribute__((aligned(4))) = "barria_n02";

char TextureNameBarriaN03[11] __attribute__((aligned(4))) = "barria_n03";

char TextureNameBarriaN04[11] __attribute__((aligned(4))) = "barria_n04";

char TextureNameBarriaN05[11] __attribute__((aligned(4))) = "barria_n05";

char TextureNameBarriaN06[11] __attribute__((aligned(4))) = "barria_n06";

char TextureNameBarriaN07[11] __attribute__((aligned(4))) = "barria_n07";

char TextureNameBarriaN08[11] __attribute__((aligned(4))) = "barria_n08";

char TextureNameBarriaT01[11] __attribute__((aligned(4))) = "barria_t01";

char TextureNameBarriaT02[11] __attribute__((aligned(4))) = "barria_t02";

char TextureNameBarriaT03[11] __attribute__((aligned(4))) = "barria_t03";

char TextureNameBarriaT04[11] __attribute__((aligned(4))) = "barria_t04";

char TextureNameBarriaT05[11] __attribute__((aligned(4))) = "barria_t05";

char TextureNameBarriaT06[11] __attribute__((aligned(4))) = "barria_t06";

char TextureNameBarriaT07[11] __attribute__((aligned(4))) = "barria_t07";

char TextureNameBarriaT08[11] __attribute__((aligned(4))) = "barria_t08";

char TextureNameBarriaT09[11] __attribute__((aligned(4))) = "barria_t09";

char TextureNameBarriaT10[11] __attribute__((aligned(4))) = "barria_t10";

char TextureNameBarriaT11[11] __attribute__((aligned(4))) = "barria_t11";

char TextureNameBomb01[7] __attribute__((aligned(4))) = "bomb01";

char TextureNameBomb02[7] __attribute__((aligned(4))) = "bomb02";

char TextureNameBomb03[7] __attribute__((aligned(4))) = "bomb03";

char TextureNameBomb04[7] __attribute__((aligned(4))) = "bomb04";

char TextureNameBomb05[7] __attribute__((aligned(4))) = "bomb05";

char TextureNameBomb06[7] __attribute__((aligned(4))) = "bomb06";

char TextureNameBomb07[7] __attribute__((aligned(4))) = "bomb07";

char TextureNameBomb08[7] __attribute__((aligned(4))) = "bomb08";

char TextureNameBomb09[7] __attribute__((aligned(4))) = "bomb09";

char TextureNameBomb10[7] __attribute__((aligned(4))) = "bomb10";

char TextureNameBomb11[7] __attribute__((aligned(4))) = "bomb11";

char TextureNameBomb12[7] __attribute__((aligned(4))) = "bomb12";

char TextureNameBomb13[7] __attribute__((aligned(4))) = "bomb13";

char TextureNameBomb14[7] __attribute__((aligned(4))) = "bomb14";

char TextureNameBomb15[7] __attribute__((aligned(4))) = "bomb15";

char TextureNameBomb16[7] __attribute__((aligned(4))) = "bomb16";

char TextureNameBubble[7] __attribute__((aligned(4))) = "bubble";

char TextureNameDust01[7] __attribute__((aligned(4))) = "dust01";

char TextureNameDust02[7] __attribute__((aligned(4))) = "dust02";

char TextureNameDust03[7] __attribute__((aligned(4))) = "dust03";

char TextureNameDust04[7] __attribute__((aligned(4))) = "dust04";

char TextureNameDust05[7] __attribute__((aligned(4))) = "dust05";

char TextureNameDust06[7] __attribute__((aligned(4))) = "dust06";

char TextureNameDust07[7] __attribute__((aligned(4))) = "dust07";

char TextureNameDust08[7] __attribute__((aligned(4))) = "dust08";

char mission_street_exp01_label_1[6] __attribute__((aligned(4))) = "exp01";

char mission_street_exp02_label_1[6] __attribute__((aligned(4))) = "exp02";

char mission_street_exp03_label_1[6] __attribute__((aligned(4))) = "exp03";

char mission_street_exp04_label_1[6] __attribute__((aligned(4))) = "exp04";

char mission_street_exp05_label_1[6] __attribute__((aligned(4))) = "exp05";

char mission_street_exp06_label_1[6] __attribute__((aligned(4))) = "exp06";

char mission_street_exp07_label_1[6] __attribute__((aligned(4))) = "exp07";

char mission_street_exp08_label_1[6] __attribute__((aligned(4))) = "exp08";

char mission_street_flame01_label_1[8] __attribute__((aligned(4))) = "flame01";

char mission_street_flame02_label_1[8] __attribute__((aligned(4))) = "flame02";

char mission_street_flame03_label_1[8] __attribute__((aligned(4))) = "flame03";

char mission_street_flame04_label_1[8] __attribute__((aligned(4))) = "flame04";

char mission_street_flame05_label_1[8] __attribute__((aligned(4))) = "flame05";

char mission_street_flame06_label_1[8] __attribute__((aligned(4))) = "flame06";

char mission_street_flame07_label_1[8] __attribute__((aligned(4))) = "flame07";

char mission_street_flame08_label_1[8] __attribute__((aligned(4))) = "flame08";

char mission_street_flame09_label_1[8] __attribute__((aligned(4))) = "flame09";

char mission_street_flame10_label_1[8] __attribute__((aligned(4))) = "flame10";

char mission_street_kiran01_label_1[8] __attribute__((aligned(4))) = "kiran01";

char mission_street_kiran02_label_1[8] __attribute__((aligned(4))) = "kiran02";

char mission_street_kiran03_label_1[8] __attribute__((aligned(4))) = "kiran03";

char mission_street_kiran04_label_1[8] __attribute__((aligned(4))) = "kiran04";

char TextureNameLens01[7] __attribute__((aligned(4))) = "lens01";

char TextureNameLens02[7] __attribute__((aligned(4))) = "lens02";

char TextureNameLens03[7] __attribute__((aligned(4))) = "lens03";

char TextureNameLens04[7] __attribute__((aligned(4))) = "lens04";

char TextureNameLens05[7] __attribute__((aligned(4))) = "lens05";

char TextureNameLens06[7] __attribute__((aligned(4))) = "lens06";

char TextureNameLens07[7] __attribute__((aligned(4))) = "lens07";

char TextureNameMuteki01[9] __attribute__((aligned(4))) = "muteki01";

char TextureNameMuteki02[9] __attribute__((aligned(4))) = "muteki02";

char TextureNameMuteki03[9] __attribute__((aligned(4))) = "muteki03";

char TextureNameMuteki04[9] __attribute__((aligned(4))) = "muteki04";

char TextureNameMuteki05[9] __attribute__((aligned(4))) = "muteki05";

char TextureNameMuteki06[9] __attribute__((aligned(4))) = "muteki06";

char TextureNameMuteki07[9] __attribute__((aligned(4))) = "muteki07";

char TextureNameMuteki08[9] __attribute__((aligned(4))) = "muteki08";

char TextureNameMutekiball[11] __attribute__((aligned(4))) = "mutekiball";

char TextureNamePExp[6] __attribute__((aligned(4))) = "p_exp";

char TextureNamePanJetb01[11] __attribute__((aligned(4))) = "pan_jetb01";

char TextureNamePanJetb02[11] __attribute__((aligned(4))) = "pan_jetb02";

char TextureNamePanJetb03[11] __attribute__((aligned(4))) = "pan_jetb03";

char TextureNamePanlight[9] __attribute__((aligned(4))) = "panlight";

char TextureNameRing01[7] __attribute__((aligned(4))) = "ring01";

char TextureNameRing02[7] __attribute__((aligned(4))) = "ring02";

char TextureNameRing03[7] __attribute__((aligned(4))) = "ring03";

char TextureNameRing04[7] __attribute__((aligned(4))) = "ring04";

char TextureNameRing05[7] __attribute__((aligned(4))) = "ring05";

char TextureNameRing06[7] __attribute__((aligned(4))) = "ring06";

char TextureNameRing07[7] __attribute__((aligned(4))) = "ring07";

char TextureNameRing08[7] __attribute__((aligned(4))) = "ring08";

char TextureNameRoketthrust01[14] __attribute__((aligned(4))) = "roketthrust01";

char TextureNameRoketthrust02[14] __attribute__((aligned(4))) = "roketthrust02";

char TextureNameRoketthrust03[14] __attribute__((aligned(4))) = "roketthrust03";

char TextureNameRoketthrust04[14] __attribute__((aligned(4))) = "roketthrust04";

char TextureNameRoketthrust05[14] __attribute__((aligned(4))) = "roketthrust05";

char TextureNameRoketthrust06[14] __attribute__((aligned(4))) = "roketthrust06";

char TextureNameRoketthrust07[14] __attribute__((aligned(4))) = "roketthrust07";

char TextureNameRoketthrust08[14] __attribute__((aligned(4))) = "roketthrust08";

char TextureNameSnowp01[8] __attribute__((aligned(4))) = "snowp01";

char TextureNameSnowp02[8] __attribute__((aligned(4))) = "snowp02";

char TextureNameSnowp03[8] __attribute__((aligned(4))) = "snowp03";

char TextureNameSnowp04[8] __attribute__((aligned(4))) = "snowp04";

char TextureNameSnowp05[8] __attribute__((aligned(4))) = "snowp05";

char TextureNameSnowp06[8] __attribute__((aligned(4))) = "snowp06";

char TextureNameSnowp07[8] __attribute__((aligned(4))) = "snowp07";

char TextureNameSnowp08[8] __attribute__((aligned(4))) = "snowp08";

char TextureNameSplashA01[11] __attribute__((aligned(4))) = "splash_a01";

char TextureNameSplashA02[11] __attribute__((aligned(4))) = "splash_a02";

char TextureNameSplashA03[11] __attribute__((aligned(4))) = "splash_a03";

char TextureNameSplashA04[11] __attribute__((aligned(4))) = "splash_a04";

char TextureNameSplashA05[11] __attribute__((aligned(4))) = "splash_a05";

char TextureNameSplashA06[11] __attribute__((aligned(4))) = "splash_a06";

char TextureNameSplashA07[11] __attribute__((aligned(4))) = "splash_a07";

char TextureNameSplashA08[11] __attribute__((aligned(4))) = "splash_a08";

char mission_street_tsuchi_yama_text_1[12] __attribute__((aligned(4))) = "tsuchi_yama";

char TextureNameWatercolumn01[14] __attribute__((aligned(4))) = "watercolumn01";

NJS_TEXNAME mission_street_object_meshes_texture_list_2_names[121] = {
#include "assets/stg17D/mission_street_object_meshes_texture_list_2_names.inc"
    {mission_street_object_meshes_texture_list_2_names_fields_0(TextureNameBarriaN01)},
    {mission_street_object_meshes_texture_list_2_names_fields_1(TextureNameBarriaN02)},
    {mission_street_object_meshes_texture_list_2_names_fields_2(TextureNameBarriaN03)},
    {mission_street_object_meshes_texture_list_2_names_fields_3(TextureNameBarriaN04)},
    {mission_street_object_meshes_texture_list_2_names_fields_4(TextureNameBarriaN05)},
    {mission_street_object_meshes_texture_list_2_names_fields_5(TextureNameBarriaN06)},
    {mission_street_object_meshes_texture_list_2_names_fields_6(TextureNameBarriaN07)},
    {mission_street_object_meshes_texture_list_2_names_fields_7(TextureNameBarriaN08)},
    {mission_street_object_meshes_texture_list_2_names_fields_8(TextureNameBarriaT01)},
    {mission_street_object_meshes_texture_list_2_names_fields_9(TextureNameBarriaT02)},
    {mission_street_object_meshes_texture_list_2_names_fields_10(TextureNameBarriaT03)},
    {mission_street_object_meshes_texture_list_2_names_fields_11(TextureNameBarriaT04)},
    {mission_street_object_meshes_texture_list_2_names_fields_12(TextureNameBarriaT05)},
    {mission_street_object_meshes_texture_list_2_names_fields_13(TextureNameBarriaT06)},
    {mission_street_object_meshes_texture_list_2_names_fields_14(TextureNameBarriaT07)},
    {mission_street_object_meshes_texture_list_2_names_fields_15(TextureNameBarriaT08)},
    {mission_street_object_meshes_texture_list_2_names_fields_16(TextureNameBarriaT09)},
    {mission_street_object_meshes_texture_list_2_names_fields_17(TextureNameBarriaT10)},
    {mission_street_object_meshes_texture_list_2_names_fields_18(TextureNameBarriaT11)},
    {mission_street_object_meshes_texture_list_2_names_fields_19(TextureNameBomb01)},
    {mission_street_object_meshes_texture_list_2_names_fields_20(TextureNameBomb02)},
    {mission_street_object_meshes_texture_list_2_names_fields_21(TextureNameBomb03)},
    {mission_street_object_meshes_texture_list_2_names_fields_22(TextureNameBomb04)},
    {mission_street_object_meshes_texture_list_2_names_fields_23(TextureNameBomb05)},
    {mission_street_object_meshes_texture_list_2_names_fields_24(TextureNameBomb06)},
    {mission_street_object_meshes_texture_list_2_names_fields_25(TextureNameBomb07)},
    {mission_street_object_meshes_texture_list_2_names_fields_26(TextureNameBomb08)},
    {mission_street_object_meshes_texture_list_2_names_fields_27(TextureNameBomb09)},
    {mission_street_object_meshes_texture_list_2_names_fields_28(TextureNameBomb10)},
    {mission_street_object_meshes_texture_list_2_names_fields_29(TextureNameBomb11)},
    {mission_street_object_meshes_texture_list_2_names_fields_30(TextureNameBomb12)},
    {mission_street_object_meshes_texture_list_2_names_fields_31(TextureNameBomb13)},
    {mission_street_object_meshes_texture_list_2_names_fields_32(TextureNameBomb14)},
    {mission_street_object_meshes_texture_list_2_names_fields_33(TextureNameBomb15)},
    {mission_street_object_meshes_texture_list_2_names_fields_34(TextureNameBomb16)},
    {mission_street_object_meshes_texture_list_2_names_fields_35(TextureNameBubble)},
    {mission_street_object_meshes_texture_list_2_names_fields_36(TextureNameDust01)},
    {mission_street_object_meshes_texture_list_2_names_fields_37(TextureNameDust02)},
    {mission_street_object_meshes_texture_list_2_names_fields_38(TextureNameDust03)},
    {mission_street_object_meshes_texture_list_2_names_fields_39(TextureNameDust04)},
    {mission_street_object_meshes_texture_list_2_names_fields_40(TextureNameDust05)},
    {mission_street_object_meshes_texture_list_2_names_fields_41(TextureNameDust06)},
    {mission_street_object_meshes_texture_list_2_names_fields_42(TextureNameDust07)},
    {mission_street_object_meshes_texture_list_2_names_fields_43(TextureNameDust08)},
    {mission_street_object_meshes_texture_list_2_names_fields_44(mission_street_exp01_label_1)},
    {mission_street_object_meshes_texture_list_2_names_fields_45(mission_street_exp02_label_1)},
    {mission_street_object_meshes_texture_list_2_names_fields_46(mission_street_exp03_label_1)},
    {mission_street_object_meshes_texture_list_2_names_fields_47(mission_street_exp04_label_1)},
    {mission_street_object_meshes_texture_list_2_names_fields_48(mission_street_exp05_label_1)},
    {mission_street_object_meshes_texture_list_2_names_fields_49(mission_street_exp06_label_1)},
    {mission_street_object_meshes_texture_list_2_names_fields_50(mission_street_exp07_label_1)},
    {mission_street_object_meshes_texture_list_2_names_fields_51(mission_street_exp08_label_1)},
    {mission_street_object_meshes_texture_list_2_names_fields_52(mission_street_flame01_label_1)},
    {mission_street_object_meshes_texture_list_2_names_fields_53(mission_street_flame02_label_1)},
    {mission_street_object_meshes_texture_list_2_names_fields_54(mission_street_flame03_label_1)},
    {mission_street_object_meshes_texture_list_2_names_fields_55(mission_street_flame04_label_1)},
    {mission_street_object_meshes_texture_list_2_names_fields_56(mission_street_flame05_label_1)},
    {mission_street_object_meshes_texture_list_2_names_fields_57(mission_street_flame06_label_1)},
    {mission_street_object_meshes_texture_list_2_names_fields_58(mission_street_flame07_label_1)},
    {mission_street_object_meshes_texture_list_2_names_fields_59(mission_street_flame08_label_1)},
    {mission_street_object_meshes_texture_list_2_names_fields_60(mission_street_flame09_label_1)},
    {mission_street_object_meshes_texture_list_2_names_fields_61(mission_street_flame10_label_1)},
    {mission_street_object_meshes_texture_list_2_names_fields_62(mission_street_kiran01_label_1)},
    {mission_street_object_meshes_texture_list_2_names_fields_63(mission_street_kiran02_label_1)},
    {mission_street_object_meshes_texture_list_2_names_fields_64(mission_street_kiran03_label_1)},
    {mission_street_object_meshes_texture_list_2_names_fields_65(mission_street_kiran04_label_1)},
    {mission_street_object_meshes_texture_list_2_names_fields_66(TextureNameLens01)},
    {mission_street_object_meshes_texture_list_2_names_fields_67(TextureNameLens02)},
    {mission_street_object_meshes_texture_list_2_names_fields_68(TextureNameLens03)},
    {mission_street_object_meshes_texture_list_2_names_fields_69(TextureNameLens04)},
    {mission_street_object_meshes_texture_list_2_names_fields_70(TextureNameLens05)},
    {mission_street_object_meshes_texture_list_2_names_fields_71(TextureNameLens06)},
    {mission_street_object_meshes_texture_list_2_names_fields_72(TextureNameLens07)},
    {mission_street_object_meshes_texture_list_2_names_fields_73(TextureNameMuteki01)},
    {mission_street_object_meshes_texture_list_2_names_fields_74(TextureNameMuteki02)},
    {mission_street_object_meshes_texture_list_2_names_fields_75(TextureNameMuteki03)},
    {mission_street_object_meshes_texture_list_2_names_fields_76(TextureNameMuteki04)},
    {mission_street_object_meshes_texture_list_2_names_fields_77(TextureNameMuteki05)},
    {mission_street_object_meshes_texture_list_2_names_fields_78(TextureNameMuteki06)},
    {mission_street_object_meshes_texture_list_2_names_fields_79(TextureNameMuteki07)},
    {mission_street_object_meshes_texture_list_2_names_fields_80(TextureNameMuteki08)},
    {mission_street_object_meshes_texture_list_2_names_fields_81(TextureNameMutekiball)},
    {mission_street_object_meshes_texture_list_2_names_fields_82(TextureNamePExp)},
    {mission_street_object_meshes_texture_list_2_names_fields_83(TextureNamePanJetb01)},
    {mission_street_object_meshes_texture_list_2_names_fields_84(TextureNamePanJetb02)},
    {mission_street_object_meshes_texture_list_2_names_fields_85(TextureNamePanJetb03)},
    {mission_street_object_meshes_texture_list_2_names_fields_86(TextureNamePanlight)},
    {mission_street_object_meshes_texture_list_2_names_fields_87(TextureNameRing01)},
    {mission_street_object_meshes_texture_list_2_names_fields_88(TextureNameRing02)},
    {mission_street_object_meshes_texture_list_2_names_fields_89(TextureNameRing03)},
    {mission_street_object_meshes_texture_list_2_names_fields_90(TextureNameRing04)},
    {mission_street_object_meshes_texture_list_2_names_fields_91(TextureNameRing05)},
    {mission_street_object_meshes_texture_list_2_names_fields_92(TextureNameRing06)},
    {mission_street_object_meshes_texture_list_2_names_fields_93(TextureNameRing07)},
    {mission_street_object_meshes_texture_list_2_names_fields_94(TextureNameRing08)},
    {mission_street_object_meshes_texture_list_2_names_fields_95(TextureNameRoketthrust01)},
    {mission_street_object_meshes_texture_list_2_names_fields_96(TextureNameRoketthrust02)},
    {mission_street_object_meshes_texture_list_2_names_fields_97(TextureNameRoketthrust03)},
    {mission_street_object_meshes_texture_list_2_names_fields_98(TextureNameRoketthrust04)},
    {mission_street_object_meshes_texture_list_2_names_fields_99(TextureNameRoketthrust05)},
    {mission_street_object_meshes_texture_list_2_names_fields_100(TextureNameRoketthrust06)},
    {mission_street_object_meshes_texture_list_2_names_fields_101(TextureNameRoketthrust07)},
    {mission_street_object_meshes_texture_list_2_names_fields_102(TextureNameRoketthrust08)},
    {mission_street_object_meshes_texture_list_2_names_fields_103(TextureNameSnowp01)},
    {mission_street_object_meshes_texture_list_2_names_fields_104(TextureNameSnowp02)},
    {mission_street_object_meshes_texture_list_2_names_fields_105(TextureNameSnowp03)},
    {mission_street_object_meshes_texture_list_2_names_fields_106(TextureNameSnowp04)},
    {mission_street_object_meshes_texture_list_2_names_fields_107(TextureNameSnowp05)},
    {mission_street_object_meshes_texture_list_2_names_fields_108(TextureNameSnowp06)},
    {mission_street_object_meshes_texture_list_2_names_fields_109(TextureNameSnowp07)},
    {mission_street_object_meshes_texture_list_2_names_fields_110(TextureNameSnowp08)},
    {mission_street_object_meshes_texture_list_2_names_fields_111(TextureNameSplashA01)},
    {mission_street_object_meshes_texture_list_2_names_fields_112(TextureNameSplashA02)},
    {mission_street_object_meshes_texture_list_2_names_fields_113(TextureNameSplashA03)},
    {mission_street_object_meshes_texture_list_2_names_fields_114(TextureNameSplashA04)},
    {mission_street_object_meshes_texture_list_2_names_fields_115(TextureNameSplashA05)},
    {mission_street_object_meshes_texture_list_2_names_fields_116(TextureNameSplashA06)},
    {mission_street_object_meshes_texture_list_2_names_fields_117(TextureNameSplashA07)},
    {mission_street_object_meshes_texture_list_2_names_fields_118(TextureNameSplashA08)},
    {mission_street_object_meshes_texture_list_2_names_fields_119(
        mission_street_tsuchi_yama_text_1)},
    {mission_street_object_meshes_texture_list_2_names_fields_120(TextureNameWatercolumn01)},
};

NJS_TEXLIST mission_street_object_meshes_texture_list_2 = {
#include "assets/stg17D/mission_street_object_meshes_texture_list_2.inc"
    mission_street_object_meshes_texture_list_2_fields_0(
        mission_street_object_meshes_texture_list_2_names)};

char TextureNameMiu128Ce001[13] __attribute__((aligned(4))) = "miu128_ce001";

char mission_street_miu128_ce002_label_3[13] __attribute__((aligned(4))) = "miu128_ce002";

char mission_street_miu128_ce003_label_2[13] __attribute__((aligned(4))) = "miu128_ce003";

char mission_street_miu128_ce004_label_2[13] __attribute__((aligned(4))) = "miu128_ce004";

char TextureNameMiu128Ce007[13] __attribute__((aligned(4))) = "miu128_ce007";

char mission_street_miu128_ce008_label_2[13] __attribute__((aligned(4))) = "miu128_ce008";

char mission_street_miu128_ce009_label_3[13] __attribute__((aligned(4))) = "miu128_ce009";

char mission_street_miu128_ce010_label_2[13] __attribute__((aligned(4))) = "miu128_ce010";

char mission_street_miu128_ms001_label_2[13] __attribute__((aligned(4))) = "miu128_ms001";

char mission_street_miu128_ms002_label_2[13] __attribute__((aligned(4))) = "miu128_ms002";

char mission_street_miu128_ms003_label_2[13] __attribute__((aligned(4))) = "miu128_ms003";

char mission_street_miu128_ms004_label_2[13] __attribute__((aligned(4))) = "miu128_ms004";

char mission_street_miu128_ms005_label_2[13] __attribute__((aligned(4))) = "miu128_ms005";

char TextureNameMiu128Ms2pA[14] __attribute__((aligned(4))) = "miu128_ms2p_a";

char TextureNameMiu128Ms2pB[14] __attribute__((aligned(4))) = "miu128_ms2p_b";

char mission_street_miu128_rh003_label_3[13] __attribute__((aligned(4))) = "miu128_rh003";

char TextureNameMiu128Rh004[13] __attribute__((aligned(4))) = "miu128_rh004";

char TextureNameMiu128Rh005[13] __attribute__((aligned(4))) = "miu128_rh005";

char TextureNameMiu128Rh008[13] __attribute__((aligned(4))) = "miu128_rh008";

char TextureNameMiu128Rh009[13] __attribute__((aligned(4))) = "miu128_rh009";

char mission_street_miu128_rh010_label_2[13] __attribute__((aligned(4))) = "miu128_rh010";

char mission_street_miu128_rh011_label_2[13] __attribute__((aligned(4))) = "miu128_rh011";

char mission_street_miu128_rh012_label_2[13] __attribute__((aligned(4))) = "miu128_rh012";

char mission_street_miu256_ce001_label_2[13] __attribute__((aligned(4))) = "miu256_ce001";

char TextureNameMiu256Ms001[13] __attribute__((aligned(4))) = "miu256_ms001";

char mission_street_miu32_ce001_label_2[12] __attribute__((aligned(4))) = "miu32_ce001";

char mission_street_miu32_ce002_label_2[12] __attribute__((aligned(4))) = "miu32_ce002";

char mission_street_miu32_ce003_label_2[12] __attribute__((aligned(4))) = "miu32_ce003";

char mission_street_miu32_ce008_label_2[12] __attribute__((aligned(4))) = "miu32_ce008";

char mission_street_miu32_ce010_label_2[12] __attribute__((aligned(4))) = "miu32_ce010";

char mission_street_miu32_ce011_label_2[12] __attribute__((aligned(4))) = "miu32_ce011";

char mission_street_miu32_ce012_label_2[12] __attribute__((aligned(4))) = "miu32_ce012";

char mission_street_miu32_ce013_label_2[12] __attribute__((aligned(4))) = "miu32_ce013";

char mission_street_miu32_ce014_label_2[12] __attribute__((aligned(4))) = "miu32_ce014";

char TextureNameMiu32Ce015[12] __attribute__((aligned(4))) = "miu32_ce015";

char mission_street_miu32_ms001_label_2[12] __attribute__((aligned(4))) = "miu32_ms001";

char mission_street_miu32_rh001_label_2[12] __attribute__((aligned(4))) = "miu32_rh001";

char TextureNameMiu32Rh003[12] __attribute__((aligned(4))) = "miu32_rh003";

char mission_street_miu32_rh005_label_2[12] __attribute__((aligned(4))) = "miu32_rh005";

char TextureNameMiu64Ce002[12] __attribute__((aligned(4))) = "miu64_ce002";

char mission_street_miu64_ce010_label_2[12] __attribute__((aligned(4))) = "miu64_ce010";

char mission_street_miu64_ce011_label_2[12] __attribute__((aligned(4))) = "miu64_ce011";

char mission_street_miu64_ce012_label_2[12] __attribute__((aligned(4))) = "miu64_ce012";

char mission_street_miu64_ce013_label_2[12] __attribute__((aligned(4))) = "miu64_ce013";

char mission_street_miu64_ce014_label_2[12] __attribute__((aligned(4))) = "miu64_ce014";

char mission_street_miu64_ce017_label_2[12] __attribute__((aligned(4))) = "miu64_ce017";

char mission_street_miu64_ce018_label_2[12] __attribute__((aligned(4))) = "miu64_ce018";

char mission_street_miu64_ce019_label_2[12] __attribute__((aligned(4))) = "miu64_ce019";

char mission_street_miu64_ce020_label_2[12] __attribute__((aligned(4))) = "miu64_ce020";

char mission_street_miu64_ce021_label_2[12] __attribute__((aligned(4))) = "miu64_ce021";

char mission_street_miu64_ce022_label_2[12] __attribute__((aligned(4))) = "miu64_ce022";

char mission_street_miu64_ce023_label_2[12] __attribute__((aligned(4))) = "miu64_ce023";

char mission_street_miu64_ce024_label_2[12] __attribute__((aligned(4))) = "miu64_ce024";

char mission_street_miu64_ce025_label_2[12] __attribute__((aligned(4))) = "miu64_ce025";

char mission_street_miu64_ce026_label_2[12] __attribute__((aligned(4))) = "miu64_ce026";

char mission_street_miu64_ce027_label_2[12] __attribute__((aligned(4))) = "miu64_ce027";

char mission_street_miu64_ce028_label_2[12] __attribute__((aligned(4))) = "miu64_ce028";

char mission_street_miu64_ce029_label_2[12] __attribute__((aligned(4))) = "miu64_ce029";

char mission_street_miu64_ce030_label_2[12] __attribute__((aligned(4))) = "miu64_ce030";

char mission_street_miu64_ce031_label_2[12] __attribute__((aligned(4))) = "miu64_ce031";

char mission_street_miu64_ce032_label_2[12] __attribute__((aligned(4))) = "miu64_ce032";

char mission_street_miu64_ce033_label_2[12] __attribute__((aligned(4))) = "miu64_ce033";

char mission_street_miu64_ce034_label_2[12] __attribute__((aligned(4))) = "miu64_ce034";

char mission_street_miu64_ce035_label_2[12] __attribute__((aligned(4))) = "miu64_ce035";

char TextureNameMiu64Ce038[12] __attribute__((aligned(4))) = "miu64_ce038";

char TextureNameMiu64Ce039[12] __attribute__((aligned(4))) = "miu64_ce039";

char TextureNameMiu64Ce040[12] __attribute__((aligned(4))) = "miu64_ce040";

char mission_street_miu64_ce041_label_2[12] __attribute__((aligned(4))) = "miu64_ce041";

char TextureNameMiu64Ce042[12] __attribute__((aligned(4))) = "miu64_ce042";

char TextureNameMiu64Ce043[12] __attribute__((aligned(4))) = "miu64_ce043";

char TextureNameMiu64Ce046[12] __attribute__((aligned(4))) = "miu64_ce046";

char TextureNameMiu64Ce050[12] __attribute__((aligned(4))) = "miu64_ce050";

char mission_street_miu64_ms001_label_2[12] __attribute__((aligned(4))) = "miu64_ms001";

char mission_street_miu64_ms002_label_2[12] __attribute__((aligned(4))) = "miu64_ms002";

char TextureNameMiu64Ms003[12] __attribute__((aligned(4))) = "miu64_ms003";

char TextureNameMiu64Ms004[12] __attribute__((aligned(4))) = "miu64_ms004";

char mission_street_miu64_ms005_label_2[12] __attribute__((aligned(4))) = "miu64_ms005";

char mission_street_miu64_ms006_label_2[12] __attribute__((aligned(4))) = "miu64_ms006";

char mission_street_miu64_ms007_label_2[12] __attribute__((aligned(4))) = "miu64_ms007";

char mission_street_miu64_ms008_label_2[12] __attribute__((aligned(4))) = "miu64_ms008";

char mission_street_miu64_ms009_label_2[12] __attribute__((aligned(4))) = "miu64_ms009";

char TextureNameMiu64Ms010[12] __attribute__((aligned(4))) = "miu64_ms010";

char TextureNameMiu64Ms011[12] __attribute__((aligned(4))) = "miu64_ms011";

char mission_street_miu64_rh001_label_2[12] __attribute__((aligned(4))) = "miu64_rh001";

char mission_street_miu64_rh007_label_2[12] __attribute__((aligned(4))) = "miu64_rh007";

char TextureNameMiu64Rh010[12] __attribute__((aligned(4))) = "miu64_rh010";

char TextureNameMiu64Rh011[12] __attribute__((aligned(4))) = "miu64_rh011";

char mission_street_miu64_rh012_label_2[12] __attribute__((aligned(4))) = "miu64_rh012";

char mission_street_miu64_rh013_label_2[12] __attribute__((aligned(4))) = "miu64_rh013";

char TextureNameMiu64Rh018[12] __attribute__((aligned(4))) = "miu64_rh018";

char TextureNameMiu64Rh019[12] __attribute__((aligned(4))) = "miu64_rh019";

char TextureNameMiu64Rh020[12] __attribute__((aligned(4))) = "miu64_rh020";

char TextureNameMiu64Rh021[12] __attribute__((aligned(4))) = "miu64_rh021";

char mission_street_pr128_37_label_2[9] __attribute__((aligned(4))) = "pr128_37";

char TextureNameScityKage32[13] __attribute__((aligned(4))) = "scity_kage32";

NJS_TEXNAME mission_street_object_meshes_texture_list_3_names[95] = {
#include "assets/stg17D/mission_street_object_meshes_texture_list_3_names.inc"
    {mission_street_object_meshes_texture_list_3_names_fields_0(TextureNameMiu128Ce001)},
    {mission_street_object_meshes_texture_list_3_names_fields_1(
        mission_street_miu128_ce002_label_3)},
    {mission_street_object_meshes_texture_list_3_names_fields_2(
        mission_street_miu128_ce003_label_2)},
    {mission_street_object_meshes_texture_list_3_names_fields_3(
        mission_street_miu128_ce004_label_2)},
    {mission_street_object_meshes_texture_list_3_names_fields_4(TextureNameMiu128Ce007)},
    {mission_street_object_meshes_texture_list_3_names_fields_5(
        mission_street_miu128_ce008_label_2)},
    {mission_street_object_meshes_texture_list_3_names_fields_6(
        mission_street_miu128_ce009_label_3)},
    {mission_street_object_meshes_texture_list_3_names_fields_7(
        mission_street_miu128_ce010_label_2)},
    {mission_street_object_meshes_texture_list_3_names_fields_8(
        mission_street_miu128_ms001_label_2)},
    {mission_street_object_meshes_texture_list_3_names_fields_9(
        mission_street_miu128_ms002_label_2)},
    {mission_street_object_meshes_texture_list_3_names_fields_10(
        mission_street_miu128_ms003_label_2)},
    {mission_street_object_meshes_texture_list_3_names_fields_11(
        mission_street_miu128_ms004_label_2)},
    {mission_street_object_meshes_texture_list_3_names_fields_12(
        mission_street_miu128_ms005_label_2)},
    {mission_street_object_meshes_texture_list_3_names_fields_13(TextureNameMiu128Ms2pA)},
    {mission_street_object_meshes_texture_list_3_names_fields_14(TextureNameMiu128Ms2pB)},
    {mission_street_object_meshes_texture_list_3_names_fields_15(
        mission_street_miu128_rh003_label_3)},
    {mission_street_object_meshes_texture_list_3_names_fields_16(TextureNameMiu128Rh004)},
    {mission_street_object_meshes_texture_list_3_names_fields_17(TextureNameMiu128Rh005)},
    {mission_street_object_meshes_texture_list_3_names_fields_18(TextureNameMiu128Rh008)},
    {mission_street_object_meshes_texture_list_3_names_fields_19(TextureNameMiu128Rh009)},
    {mission_street_object_meshes_texture_list_3_names_fields_20(
        mission_street_miu128_rh010_label_2)},
    {mission_street_object_meshes_texture_list_3_names_fields_21(
        mission_street_miu128_rh011_label_2)},
    {mission_street_object_meshes_texture_list_3_names_fields_22(
        mission_street_miu128_rh012_label_2)},
    {mission_street_object_meshes_texture_list_3_names_fields_23(
        mission_street_miu256_ce001_label_2)},
    {mission_street_object_meshes_texture_list_3_names_fields_24(TextureNameMiu256Ms001)},
    {mission_street_object_meshes_texture_list_3_names_fields_25(
        mission_street_miu32_ce001_label_2)},
    {mission_street_object_meshes_texture_list_3_names_fields_26(
        mission_street_miu32_ce002_label_2)},
    {mission_street_object_meshes_texture_list_3_names_fields_27(
        mission_street_miu32_ce003_label_2)},
    {mission_street_object_meshes_texture_list_3_names_fields_28(
        mission_street_miu32_ce008_label_2)},
    {mission_street_object_meshes_texture_list_3_names_fields_29(
        mission_street_miu32_ce010_label_2)},
    {mission_street_object_meshes_texture_list_3_names_fields_30(
        mission_street_miu32_ce011_label_2)},
    {mission_street_object_meshes_texture_list_3_names_fields_31(
        mission_street_miu32_ce012_label_2)},
    {mission_street_object_meshes_texture_list_3_names_fields_32(
        mission_street_miu32_ce013_label_2)},
    {mission_street_object_meshes_texture_list_3_names_fields_33(
        mission_street_miu32_ce014_label_2)},
    {mission_street_object_meshes_texture_list_3_names_fields_34(TextureNameMiu32Ce015)},
    {mission_street_object_meshes_texture_list_3_names_fields_35(
        mission_street_miu32_ms001_label_2)},
    {mission_street_object_meshes_texture_list_3_names_fields_36(
        mission_street_miu32_rh001_label_2)},
    {mission_street_object_meshes_texture_list_3_names_fields_37(TextureNameMiu32Rh003)},
    {mission_street_object_meshes_texture_list_3_names_fields_38(
        mission_street_miu32_rh005_label_2)},
    {mission_street_object_meshes_texture_list_3_names_fields_39(TextureNameMiu64Ce002)},
    {mission_street_object_meshes_texture_list_3_names_fields_40(
        mission_street_miu64_ce010_label_2)},
    {mission_street_object_meshes_texture_list_3_names_fields_41(
        mission_street_miu64_ce011_label_2)},
    {mission_street_object_meshes_texture_list_3_names_fields_42(
        mission_street_miu64_ce012_label_2)},
    {mission_street_object_meshes_texture_list_3_names_fields_43(
        mission_street_miu64_ce013_label_2)},
    {mission_street_object_meshes_texture_list_3_names_fields_44(
        mission_street_miu64_ce014_label_2)},
    {mission_street_object_meshes_texture_list_3_names_fields_45(
        mission_street_miu64_ce017_label_2)},
    {mission_street_object_meshes_texture_list_3_names_fields_46(
        mission_street_miu64_ce018_label_2)},
    {mission_street_object_meshes_texture_list_3_names_fields_47(
        mission_street_miu64_ce019_label_2)},
    {mission_street_object_meshes_texture_list_3_names_fields_48(
        mission_street_miu64_ce020_label_2)},
    {mission_street_object_meshes_texture_list_3_names_fields_49(
        mission_street_miu64_ce021_label_2)},
    {mission_street_object_meshes_texture_list_3_names_fields_50(
        mission_street_miu64_ce022_label_2)},
    {mission_street_object_meshes_texture_list_3_names_fields_51(
        mission_street_miu64_ce023_label_2)},
    {mission_street_object_meshes_texture_list_3_names_fields_52(
        mission_street_miu64_ce024_label_2)},
    {mission_street_object_meshes_texture_list_3_names_fields_53(
        mission_street_miu64_ce025_label_2)},
    {mission_street_object_meshes_texture_list_3_names_fields_54(
        mission_street_miu64_ce026_label_2)},
    {mission_street_object_meshes_texture_list_3_names_fields_55(
        mission_street_miu64_ce027_label_2)},
    {mission_street_object_meshes_texture_list_3_names_fields_56(
        mission_street_miu64_ce028_label_2)},
    {mission_street_object_meshes_texture_list_3_names_fields_57(
        mission_street_miu64_ce029_label_2)},
    {mission_street_object_meshes_texture_list_3_names_fields_58(
        mission_street_miu64_ce030_label_2)},
    {mission_street_object_meshes_texture_list_3_names_fields_59(
        mission_street_miu64_ce031_label_2)},
    {mission_street_object_meshes_texture_list_3_names_fields_60(
        mission_street_miu64_ce032_label_2)},
    {mission_street_object_meshes_texture_list_3_names_fields_61(
        mission_street_miu64_ce033_label_2)},
    {mission_street_object_meshes_texture_list_3_names_fields_62(
        mission_street_miu64_ce034_label_2)},
    {mission_street_object_meshes_texture_list_3_names_fields_63(
        mission_street_miu64_ce035_label_2)},
    {mission_street_object_meshes_texture_list_3_names_fields_64(TextureNameMiu64Ce038)},
    {mission_street_object_meshes_texture_list_3_names_fields_65(TextureNameMiu64Ce039)},
    {mission_street_object_meshes_texture_list_3_names_fields_66(TextureNameMiu64Ce040)},
    {mission_street_object_meshes_texture_list_3_names_fields_67(
        mission_street_miu64_ce041_label_2)},
    {mission_street_object_meshes_texture_list_3_names_fields_68(TextureNameMiu64Ce042)},
    {mission_street_object_meshes_texture_list_3_names_fields_69(TextureNameMiu64Ce043)},
    {mission_street_object_meshes_texture_list_3_names_fields_70(TextureNameMiu64Ce046)},
    {mission_street_object_meshes_texture_list_3_names_fields_71(TextureNameMiu64Ce050)},
    {mission_street_object_meshes_texture_list_3_names_fields_72(
        mission_street_miu64_ms001_label_2)},
    {mission_street_object_meshes_texture_list_3_names_fields_73(
        mission_street_miu64_ms002_label_2)},
    {mission_street_object_meshes_texture_list_3_names_fields_74(TextureNameMiu64Ms003)},
    {mission_street_object_meshes_texture_list_3_names_fields_75(TextureNameMiu64Ms004)},
    {mission_street_object_meshes_texture_list_3_names_fields_76(
        mission_street_miu64_ms005_label_2)},
    {mission_street_object_meshes_texture_list_3_names_fields_77(
        mission_street_miu64_ms006_label_2)},
    {mission_street_object_meshes_texture_list_3_names_fields_78(
        mission_street_miu64_ms007_label_2)},
    {mission_street_object_meshes_texture_list_3_names_fields_79(
        mission_street_miu64_ms008_label_2)},
    {mission_street_object_meshes_texture_list_3_names_fields_80(
        mission_street_miu64_ms009_label_2)},
    {mission_street_object_meshes_texture_list_3_names_fields_81(TextureNameMiu64Ms010)},
    {mission_street_object_meshes_texture_list_3_names_fields_82(TextureNameMiu64Ms011)},
    {mission_street_object_meshes_texture_list_3_names_fields_83(
        mission_street_miu64_rh001_label_2)},
    {mission_street_object_meshes_texture_list_3_names_fields_84(
        mission_street_miu64_rh007_label_2)},
    {mission_street_object_meshes_texture_list_3_names_fields_85(TextureNameMiu64Rh010)},
    {mission_street_object_meshes_texture_list_3_names_fields_86(TextureNameMiu64Rh011)},
    {mission_street_object_meshes_texture_list_3_names_fields_87(
        mission_street_miu64_rh012_label_2)},
    {mission_street_object_meshes_texture_list_3_names_fields_88(
        mission_street_miu64_rh013_label_2)},
    {mission_street_object_meshes_texture_list_3_names_fields_89(TextureNameMiu64Rh018)},
    {mission_street_object_meshes_texture_list_3_names_fields_90(TextureNameMiu64Rh019)},
    {mission_street_object_meshes_texture_list_3_names_fields_91(TextureNameMiu64Rh020)},
    {mission_street_object_meshes_texture_list_3_names_fields_92(TextureNameMiu64Rh021)},
    {mission_street_object_meshes_texture_list_3_names_fields_93(mission_street_pr128_37_label_2)},
    {mission_street_object_meshes_texture_list_3_names_fields_94(TextureNameScityKage32)},
};

NJS_TEXLIST mission_street_object_meshes_texture_list_3 = {
#include "assets/stg17D/mission_street_object_meshes_texture_list_3.inc"
    mission_street_object_meshes_texture_list_3_fields_0(
        mission_street_object_meshes_texture_list_3_names)};

#undef CNK_COLOR32

#include "OBJECT/stg12_catalog_paths.h"

size_assert(ResourceTable, 8);
extern NJS_TEXLIST *mission_street_set_resource_registry_texture_list_table_1[16];
extern NJS_TEXLIST **mission_street_set_resource_registry_texture_list_table_2[42];
extern char mission_street_objtex_stg17_texture_name[13];
extern char mission_street_efftex_common_texture_name[14];
extern char mission_street_objtex_common_texture_name[14];
#include <OBJECT/ring_textures.h>
#include <STAGE/stg17_mission_street/contact_runtime_private.h>
extern NJS_TEXLIST spring_TexList;
extern NJS_TEXLIST *mission_street_render_objects_texture_lists[];
extern NJS_TEXLIST *mission_street_ginja_scene_assets_texture_list_table_1[];
extern NJS_TEXLIST *mission_street_miu_route_ginja_models_texture_lists[];
extern NJS_TEXLIST *mission_street_o_hammer_texture_lists[];
extern NJS_TEXLIST *mission_street_rh011_model_texture_lists[];
extern NJS_TEXLIST *mission_street_camera_flare_trail_texture_lists[];
extern NJS_TEXLIST *mission_street_rh007_model_texture_lists[];
extern NJS_TEXLIST *mission_street_ginja_geometry_texture_lists[];
extern NJS_TEXLIST *mission_street_platform_motion_settings_texture_lists[];
extern NJS_TEXLIST *mission_street_miu_chunk_and_ginja_models_texture_lists[];
extern NJS_TEXLIST *mission_street_miu_city_ginja_models_texture_lists[];
extern NJS_TEXLIST mission_street_object_meshes_texture_list_1;
extern NJS_TEXLIST mission_street_object_meshes_texture_list_2;
extern NJS_TEXLIST mission_street_object_meshes_texture_list_3;
extern NJS_TEXLIST gLensTextureList;
extern NJS_TEXLIST RingGroupTextures;
extern NJS_TEXLIST mission_street_spinning_particle_and_activation_trail_texture_list;
extern NJS_TEXLIST *mission_street_ginja_sikake_01_15_models_texture_lists[];
extern NJS_TEXLIST dash_pad_base_texture_list;
extern NJS_TEXLIST dash_pad_animated_texture_list;
extern NJS_TEXLIST ModelAnimationAnimatedTextures;
extern NJS_TEXLIST ModelAnimationStaticTextures;
extern NJS_TEXLIST *mission_street_bunchin_models_texture_lists[];
extern NJS_TEXLIST *aquatic_mine_chao_key_runtime_controls_texture_list_table[];
extern NJS_TEXLIST *aquatic_mine_chao_pipe_runtime_data_texture_lists[];
extern NJS_TEXLIST *mission_street_sikake_38_39_models_texture_lists[];
extern NJS_TEXLIST *mission_street_stage_texture_list_table[];
extern NJS_TEXLIST *mission_street_wood_fragment_and_ring_bindings_texture_lists[];
extern NJS_TEXLIST *pumpkin_hill_placement_target_models_texture_lists[];
extern NJS_TEXLIST *mission_street_particle_emitter_texture_lists[];
extern NJS_TEXLIST *mission_street_emerald_models_texture_list_table[];
extern NJS_TEXLIST *mission_street_scene_resources_texture_lists[];
extern NJS_TEXLIST *mission_street_hint_box_runtime_resources_texture_lists[];
extern NJS_TEXLIST *mission_street_rotating_platform_render_entries_texture_lists[];
extern NJS_TEXLIST mission_street_city_scenery_texture_list;
extern NJS_TEXLIST *mission_street_ground_monitor_runtime_assets_texture_lists[];
extern NJS_TEXLIST *mission_street_item_monitor_runtime_data_texture_lists[];
extern NJS_TEXLIST FloatingRewardTextures;
extern NJS_TEXLIST *weapons_bed_kdasiba_models_texture_lists[];
extern NJS_TEXLIST *mission_street_solid_motion_model_texture_list_table_1[];
extern NJS_TEXLIST *mission_street_solid_motion_model_texture_list_table_2[];
extern NJS_TEXLIST *mission_street_solid_motion_model_texture_list_table_3[];
extern NJS_TEXLIST *mission_street_interaction_messages_texture_lists[];
extern NJS_TEXLIST *mission_street_normal_chunk_bank_texture_lists[];
extern NJS_TEXLIST *mission_street_omochao_models_texture_lists[];
extern NJS_TEXLIST *mission_street_fragment_collapse_texture_lists[];
extern NJS_TEXLIST *mission_street_ginja_scene_assets_texture_list_table_2[];
extern NJS_TEXLIST *mission_street_switch_launcher_runtime_records_texture_lists[];
extern NJS_TEXLIST savepoint_body_texture_list;
extern NJS_TEXLIST *mission_street_rotating_pickup_models_texture_lists[];
extern NJS_TEXLIST *mission_street_chunk_display_models_texture_list_table_1[];
extern NJS_TEXLIST *mission_street_chunk_display_models_texture_list_table_2[];
extern NJS_TEXLIST mission_street_bouncing_switch_models_texture_list;
extern NJS_TEXLIST *mission_street_spring_platform_runtime_records_texture_lists[];
#include <MAIN/hud_textures_api.h>
#include <MAIN/particle_textures_api.h>
extern void ObjectChaoPipe(struct task *);
extern void ObjectSpring(struct task *);
extern void ObjectSpringB(struct task *);
extern void Ring(struct task *);
extern void SandBlockInit(struct task *);
extern void InitializeFogZone(struct task *);
extern void ObjectCollisionSphere(struct task *);
extern void ObjectCollisionCylinder(struct task *);
extern void ObjectCollisionRectangle(struct task *);
extern void ObjectCollisionWall(struct task *);
extern void ObjectCollisionWallCircle(struct task *);
extern void ObjectStopLSD(struct task *);
extern void ObjectStopLockOn(struct task *);
extern void Object3Spring(struct task *);
extern void ObjectKasoku(struct task *);
extern void ObjectBigjump(struct task *);
extern void BunchinInitialize(struct task *);
extern void ObjectChaoContainer(struct task *);
extern void ContainerIron(struct task *);
extern void ContainerWood(struct task *);
extern void RingPlacementWaveInit(struct task *);
extern void RingPlacementCircleInit(struct task *);
extern void StageGCResourceTaskInit(struct task *);
extern void PlacementTargetInit(struct task *);
extern void RangeTaskInitialize(struct task *);
extern void ObjectEmerald(struct task *);
extern void GoalRingGCInitialize(struct task *);
extern void HintBoxInitialize(struct task *);
extern void RotatingPlatformInitialize(struct task *);
extern void GroundMonitorUpdate(struct task *);
extern void ItemMonitorUpdate(struct task *);
extern void FloatingRewardUpdate(struct task *);
extern void ObjectKDasiba(struct task *);
extern void InitializeSolidMotion(struct task *);
extern void ObjectKditembox(struct task *);
extern void RingTriggerWaveInit(struct task *);
extern void RingTriggerCircleInit(struct task *);
extern void ConditionalSpringCreate(struct task *);
extern void ConditionalSpringBCreate(struct task *);
extern void ActivationGCInitialize(struct task *);
extern void InteractionGCCreate(struct task *);
extern void ObjectCarkaz(struct task *);
extern void ObjectLevelUpItem(struct task *);
extern void ObjectLightSwitch(struct task *);
extern void ObjectLinkLink(struct task *);
extern void ObjectMessenger(struct task *);
extern void ObjectOri(struct task *);
extern void StageObjectRangeExec(struct task *);
extern void ObjectRocketLauncher(struct task *);
extern void ObjectRocketMissile(struct task *);
extern void ObjectSavePoint(struct task *);
extern void HintMonitorInitialize(struct task *);
extern void ObjectPSkull(struct task *);
extern void ObjectSkull(struct task *);
extern void ObjectSoapSw(struct task *);
extern void ObjectSolidbox(struct task *);
extern void ObjectSwitch(struct task *);
extern void ObjectSSS(struct task *);
extern void ObjectUDReel(struct task *);
extern void ObjectWSMMLS(struct task *);
extern void ChunkPropInitialize(struct task *);
extern void PathEnemyUpdate(struct task *);
extern void EnemyGold(struct task *);
extern void PatrolShooterExecute(struct task *);
extern void CompositeEnemyExecuteParent(struct task *);
extern void ObjectEShouko(struct task *);
extern void EnemyShoukoTriggerInit(struct task *);
extern void ObjectFun(struct task *);
extern void ObjectHammer(struct task *);
extern void ObjectHammer3(struct task *);
extern void ObjectPanel(struct task *);
extern void ObjectGlight(struct task *);
extern void ObjectGlight2(struct task *);
extern void ObjectRlight(struct task *);
extern void ObjectRobj(struct task *);
extern void ObjectPoleobj(struct task *);
extern void ObjectSeKaze(struct task *);
extern void ObjectSeToppu(struct task *);
extern void ObjectScol(struct task *);
extern void ObjectSlane(struct task *);
extern void ObjectSlane2(struct task *);
extern void ObjectSbS(struct task *);
extern void ObjectSbL(struct task *);
extern void ObjectTreest(struct task *);
extern void Minimal_Init(struct task *);
extern char mission_street_ring_text[];
extern char mission_street_ring_linear_text[];
extern char mission_street_ring_circle_text[];
extern char mission_street_spra_text[];
extern char mission_street_sprb_text[];
extern char mission_street_3_spring_label[];
extern char mission_street_bigjump_text[];
extern char mission_street_kasoku_text[];
extern char mission_street_savepoint_text[];
extern char mission_street_switch_text[];
extern char mission_street_itembox_text[];
extern char mission_street_itemboxair_text[];
extern char mission_street_itemboxballoon_text[];
extern char mission_street_levupdai_text[];
extern char mission_street_goalring_text[];
extern char mission_street_emerald_text[];
extern char mission_street_udreel_text[];
extern char mission_street_ori_text[];
extern char mission_street_dynamite_text[];
extern char mission_street_contwood_text[];
extern char mission_street_contiron_text[];
extern char mission_street_rocket_text[];
extern char mission_street_rocketmisssile_text[];
extern char mission_street_schbox_text[];
extern char mission_street_hintbox_text[];
extern char mission_street_msger_text[];
extern char mission_street_sss_text[];
extern char mission_street_solidbox_text[];
extern char mission_street_dmyobj_text[];
extern char mission_street_soap_sw_text[];
extern char mission_street_skull_text[];
extern char mission_street_pskull_text[];
extern char mission_street_chaopipe_text[];
extern char mission_street_minimal_text[];
extern char mission_street_wsmmls_text[];
extern char mission_street_contchao_text[];
extern char mission_street_stoplsd_text[];
extern char mission_street_knudai_text[];
extern char mission_street_kdasiba_text[];
extern char mission_street_kdwarphole_text[];
extern char mission_street_kddoor_text[];
extern char mission_street_kditembox_text[];
extern char mission_street_kddrngl_text[];
extern char mission_street_kddrngc_text[];
extern char mission_street_kdspring_text[];
extern char mission_street_kdspringb_text[];
extern char mission_street_sphere_text[];
extern char mission_street_ccyl_text[];
extern char mission_street_ccube_text[];
extern char mission_street_cwall_text[];
extern char mission_street_ccircle_text[];
extern char mission_street_modmod_text[];
extern char mission_street_effobj0_label[];
extern char mission_street_eflensf0_label[];
extern char mission_street_bunchin_text[];
extern char mission_street_ironball2_label[];
extern char mission_street_e_gold_text[];
extern char mission_street_e_ai_text[];
extern char mission_street_hammer_text[];
extern char mission_street_hammer3_label[];
extern char mission_street_e_shouko_text[];
extern char mission_street_e_sw_shouko_text[];
extern char mission_street_e_path_text[];
extern char mission_street_e_namie_text[];
extern char mission_street_carkaz_text[];
extern char mission_street_scol_text[];
extern char mission_street_slane_text[];
extern char mission_street_buffer_text[];
extern char mission_street_robj_text[];
extern char mission_street_rlight_text[];
extern char mission_street_fun_text[];
extern char mission_street_glight_text[];
extern char mission_street_panel_text[];
extern char mission_street_sb_s_text[];
extern char mission_street_sb_l_text[];
extern char mission_street_big_the_cat_text[];
extern char mission_street_poleobj_text[];
extern char mission_street_linklink_text[];
extern char mission_street_treest_text[];
extern char mission_street_light_sw_text[];
extern char mission_street_glight2_label[];
extern char mission_street_stoplockon_text[];
extern char mission_street_slane2_label[];
extern char mission_street_se_kaze_text[];
extern char mission_street_se_toppu_text[];

NJS_TEXLIST *mission_street_set_resource_registry_texture_list_table_1[16] __attribute__((
    aligned(4))) = {
#include "assets/stg17D/mission_street_set_resource_registry_texture_list_table_1.inc"
    mission_street_set_resource_registry_texture_list_table_1_fields_0(
        &spring_TexList, &RingChunkTextureList, &mission_street_bouncing_switch_models_texture_list,
        &dash_pad_base_texture_list, &dash_pad_animated_texture_list,
        &savepoint_body_texture_list, &ModelAnimationAnimatedTextures,
        &ModelAnimationStaticTextures,
        &mission_street_spinning_particle_and_activation_trail_texture_list, &RingGinjaTextureList,
        &hudEffectTextureList, &FloatingRewardTextures, &RingGroupTextures,
        &al_fast_animated_particle_textures, &gLensTextureList),
};

NJS_TEXLIST **mission_street_set_resource_registry_texture_list_table_2[42]
    __attribute__((aligned(4))) = {mission_street_set_resource_registry_texture_list_table_1,
                                   mission_street_scene_resources_texture_lists,
                                   mission_street_emerald_models_texture_list_table,
                                   mission_street_ground_monitor_runtime_assets_texture_lists,
                                   mission_street_item_monitor_runtime_data_texture_lists,
                                   mission_street_bunchin_models_texture_lists,
                                   mission_street_rotating_platform_render_entries_texture_lists,
                                   mission_street_ginja_sikake_01_15_models_texture_lists,
                                   pumpkin_hill_placement_target_models_texture_lists,
                                   mission_street_spring_platform_runtime_records_texture_lists,
                                   aquatic_mine_chao_pipe_runtime_data_texture_lists,
                                   mission_street_fragment_collapse_texture_lists,
                                   mission_street_wood_fragment_and_ring_bindings_texture_lists,
                                   mission_street_stage_texture_list_table,
                                   mission_street_normal_chunk_bank_texture_lists,
                                   mission_street_switch_launcher_runtime_records_texture_lists,
                                   mission_street_chunk_display_models_texture_list_table_1,
                                   mission_street_ginja_scene_assets_texture_list_table_2,
                                   mission_street_rotating_pickup_models_texture_lists,
                                   mission_street_hint_box_runtime_resources_texture_lists,
                                   mission_street_interaction_messages_texture_lists,
                                   weapons_bed_kdasiba_models_texture_lists,
                                   mission_street_solid_motion_model_texture_list_table_3,
                                   mission_street_solid_motion_model_texture_list_table_1,
                                   mission_street_sikake_38_39_models_texture_lists,
                                   aquatic_mine_chao_key_runtime_controls_texture_list_table,
                                   mission_street_particle_emitter_texture_lists,
                                   mission_street_omochao_models_texture_lists,
                                   mission_street_solid_motion_model_texture_list_table_2,
                                   mission_street_o_hammer_texture_lists,
                                   mission_street_ginja_scene_assets_texture_list_table_1,
                                   mission_street_platform_motion_settings_texture_lists,
                                   mission_street_chunk_display_models_texture_list_table_2,
                                   mission_street_render_objects_texture_lists,
                                   mission_street_rh007_model_texture_lists,
                                   mission_street_miu_route_ginja_models_texture_lists,
                                   mission_street_camera_flare_trail_texture_lists,
                                   mission_street_ginja_geometry_texture_lists,
                                   mission_street_rh011_model_texture_lists,
                                   mission_street_miu_chunk_and_ginja_models_texture_lists,
                                   mission_street_miu_city_ginja_models_texture_lists,
                                   0};

char mission_street_objtex_stg17_texture_name[13] __attribute__((aligned(4))) = "objtex_stg17";

char mission_street_efftex_common_texture_name[14] __attribute__((aligned(4))) = "efftex_common";

char mission_street_objtex_common_texture_name[14] __attribute__((aligned(4))) = "objtex_common";

TEX_PVMTABLE mission_street_set_resource_registry_texture_archive_table[5]
    __attribute__((aligned(4))) = {
        {mission_street_objtex_stg17_texture_name, &mission_street_object_meshes_texture_list_3},
        {mission_street_efftex_common_texture_name, &mission_street_object_meshes_texture_list_2},
        {mission_street_objtex_common_texture_name, &mission_street_object_meshes_texture_list_1},
        {0, &mission_street_city_scenery_texture_list},
        {0, 0}};

/* SET object catalog names. Each char array includes exactly its NUL terminator. */
char mission_street_ring_text[8] __attribute__((aligned(4))) = "RING   ";
char mission_street_ring_linear_text[12] __attribute__((aligned(4))) = "RING_LINEAR";
char mission_street_ring_circle_text[12] __attribute__((aligned(4))) = "RING_CIRCLE";
char mission_street_spra_text[8] __attribute__((aligned(4))) = "SPRA   ";
char mission_street_sprb_text[8] __attribute__((aligned(4))) = "SPRB   ";
char mission_street_3_spring_label[8] __attribute__((aligned(4))) = "3SPRING";
char mission_street_bigjump_text[11] __attribute__((aligned(4))) = "BIGJUMP   ";
char mission_street_kasoku_text[8] __attribute__((aligned(4))) = "KASOKU ";
char mission_street_savepoint_text[10] __attribute__((aligned(4))) = "SAVEPOINT";
char mission_street_switch_text[10] __attribute__((aligned(4))) = "SWITCH   ";
char mission_street_itembox_text[11] __attribute__((aligned(4))) = "ITEMBOX   ";
char mission_street_itemboxair_text[14] __attribute__((aligned(4))) = "ITEMBOXAIR   ";
char mission_street_itemboxballoon_text[15] __attribute__((aligned(4))) = "ITEMBOXBALLOON";
char mission_street_levupdai_text[9] __attribute__((aligned(4))) = "LEVUPDAI";
char mission_street_goalring_text[9] __attribute__((aligned(4))) = "GOALRING";
char mission_street_emerald_text[8] __attribute__((aligned(4))) = "EMERALD";
char mission_street_udreel_text[7] __attribute__((aligned(4))) = "UDREEL";
char mission_street_ori_text[4] __attribute__((aligned(4))) = "ORI";
char mission_street_dynamite_text[9] __attribute__((aligned(4))) = "DYNAMITE";
char mission_street_contwood_text[9] __attribute__((aligned(4))) = "CONTWOOD";
char mission_street_contiron_text[9] __attribute__((aligned(4))) = "CONTIRON";
char mission_street_rocket_text[10] __attribute__((aligned(4))) = "ROCKET   ";
char mission_street_rocketmisssile_text[15] __attribute__((aligned(4))) = "ROCKETMISSSILE";
char mission_street_schbox_text[7] __attribute__((aligned(4))) = "SCHBOX";
char mission_street_hintbox_text[8] __attribute__((aligned(4))) = "HINTBOX";
char mission_street_msger_text[6] __attribute__((aligned(4))) = "MSGER";
char mission_street_sss_text[4] __attribute__((aligned(4))) = "SSS";
char mission_street_solidbox_text[9] __attribute__((aligned(4))) = "SOLIDBOX";
char mission_street_dmyobj_text[7] __attribute__((aligned(4))) = "DMYOBJ";
char mission_street_soap_sw_text[8] __attribute__((aligned(4))) = "SOAP SW";
char mission_street_skull_text[6] __attribute__((aligned(4))) = "SKULL";
char mission_street_pskull_text[7] __attribute__((aligned(4))) = "PSKULL";
char mission_street_chaopipe_text[9] __attribute__((aligned(4))) = "CHAOPIPE";
char mission_street_minimal_text[8] __attribute__((aligned(4))) = "MINIMAL";
char mission_street_wsmmls_text[7] __attribute__((aligned(4))) = "WSMMLS";
char mission_street_contchao_text[9] __attribute__((aligned(4))) = "CONTCHAO";
char mission_street_stoplsd_text[8] __attribute__((aligned(4))) = "STOPLSD";
char mission_street_knudai_text[7] __attribute__((aligned(4))) = "KNUDAI";
char mission_street_kdasiba_text[8] __attribute__((aligned(4))) = "KDASIBA";
char mission_street_kdwarphole_text[11] __attribute__((aligned(4))) = "KDWARPHOLE";
char mission_street_kddoor_text[7] __attribute__((aligned(4))) = "KDDOOR";
char mission_street_kditembox_text[10] __attribute__((aligned(4))) = "KDITEMBOX";
char mission_street_kddrngl_text[8] __attribute__((aligned(4))) = "KDDRNGL";
char mission_street_kddrngc_text[8] __attribute__((aligned(4))) = "KDDRNGC";
char mission_street_kdspring_text[9] __attribute__((aligned(4))) = "KDSPRING";
char mission_street_kdspringb_text[10] __attribute__((aligned(4))) = "KDSPRINGB";
char mission_street_sphere_text[7] __attribute__((aligned(4))) = "SPHERE";
char mission_street_ccyl_text[5] __attribute__((aligned(4))) = "CCYL";
char mission_street_ccube_text[6] __attribute__((aligned(4))) = "CCUBE";
char mission_street_cwall_text[6] __attribute__((aligned(4))) = "CWALL";
char mission_street_ccircle_text[8] __attribute__((aligned(4))) = "CCIRCLE";
char mission_street_modmod_text[8] __attribute__((aligned(4))) = "MODMOD ";
char mission_street_effobj0_label[8] __attribute__((aligned(4))) = "EFFOBJ0";
char mission_street_eflensf0_label[9] __attribute__((aligned(4))) = "EFLENSF0";
char mission_street_bunchin_text[8] __attribute__((aligned(4))) = "BUNCHIN";
char mission_street_ironball2_label[10] __attribute__((aligned(4))) = "IRONBALL2";
char mission_street_e_gold_text[7] __attribute__((aligned(4))) = "E GOLD";
char mission_street_e_ai_text[5] __attribute__((aligned(4))) = "E AI";
char mission_street_hammer_text[7] __attribute__((aligned(4))) = "HAMMER";
char mission_street_hammer3_label[8] __attribute__((aligned(4))) = "HAMMER3";
char mission_street_e_shouko_text[9] __attribute__((aligned(4))) = "E SHOUKO";
char mission_street_e_sw_shouko_text[12] __attribute__((aligned(4))) = "E SW SHOUKO";
char mission_street_e_path_text[7] __attribute__((aligned(4))) = "E PATH";
char mission_street_e_namie_text[8] __attribute__((aligned(4))) = "E NAMIE";
char mission_street_carkaz_text[7] __attribute__((aligned(4))) = "CARKAZ";
char mission_street_scol_text[5] __attribute__((aligned(4))) = "SCOL";
char mission_street_slane_text[6] __attribute__((aligned(4))) = "SLANE";
char mission_street_buffer_text[7] __attribute__((aligned(4))) = "BUFFER";
char mission_street_robj_text[5] __attribute__((aligned(4))) = "ROBJ";
char mission_street_rlight_text[7] __attribute__((aligned(4))) = "RLIGHT";
char mission_street_fun_text[4] __attribute__((aligned(4))) = "FUN";
char mission_street_glight_text[7] __attribute__((aligned(4))) = "GLIGHT";
char mission_street_panel_text[6] __attribute__((aligned(4))) = "PANEL";
char mission_street_sb_s_text[5] __attribute__((aligned(4))) = "SB_S";
char mission_street_sb_l_text[5] __attribute__((aligned(4))) = "SB_L";
char mission_street_big_the_cat_text[12] __attribute__((aligned(4))) = "BIG THE CAT";
char mission_street_poleobj_text[8] __attribute__((aligned(4))) = "POLEOBJ";
char mission_street_linklink_text[9] __attribute__((aligned(4))) = "LINKLINK";
char mission_street_treest_text[7] __attribute__((aligned(4))) = "TREEST";
char mission_street_light_sw_text[9] __attribute__((aligned(4))) = "LIGHT SW";
char mission_street_glight2_label[8] __attribute__((aligned(4))) = "GLIGHT2";
char mission_street_stoplockon_text[11] __attribute__((aligned(4))) = "STOPLOCKON";
char mission_street_slane2_label[7] __attribute__((aligned(4))) = "SLANE2";
char mission_street_se_kaze_text[8] __attribute__((aligned(4))) = "SE_KAZE";
char mission_street_se_toppu_text[9] __attribute__((aligned(4))) = "SE_TOPPU";

OBJ_ITEMENTRY mission_street_set_resource_registry_set_objects[85] = {
    {2, 2, 16, 0.0f, Ring, mission_street_ring_text},
    {2, 2, 32, 0.0f, RingPlacementWaveInit, mission_street_ring_linear_text},
    {2, 2, 32, 0.0f, RingPlacementCircleInit, mission_street_ring_circle_text},
    {2, 2, 0, 0.0f, ObjectSpring, mission_street_spra_text},
    {2, 2, 0, 0.0f, ObjectSpringB, mission_street_sprb_text},
    {2, 2, 0, 0.0f, Object3Spring, mission_street_3_spring_label},
    {6, 2, 0, 0.0f, ObjectBigjump, mission_street_bigjump_text},
    {2, 2, 0, 0.0f, ObjectKasoku, mission_street_kasoku_text},
    {14, 2, 0, 0.0f, ObjectSavePoint, mission_street_savepoint_text},
    {2, 2, 0, 0.0f, ObjectSwitch, mission_street_switch_text},
    {2, 2, 48, 0.0f, GroundMonitorUpdate, mission_street_itembox_text},
    {2, 2, 48, 0.0f, ItemMonitorUpdate, mission_street_itemboxair_text},
    {2, 2, 48, 0.0f, FloatingRewardUpdate, mission_street_itemboxballoon_text},
    {2, 2, 0, 0.0f, ObjectLevelUpItem, mission_street_levupdai_text},
    {2, 2, 1, 1210000.0f, GoalRingGCInitialize, mission_street_goalring_text},
    {2, 2, 4, 0.0f, ObjectEmerald, mission_street_emerald_text},
    {2, 2, 0, 0.0f, ObjectUDReel, mission_street_udreel_text},
    {2, 2, 1, 1210000.0f, ObjectOri, mission_street_ori_text},
    {2, 2, 4, 0.0f, PlacementTargetInit, mission_street_dynamite_text},
    {2, 2, 0, 0.0f, ContainerWood, mission_street_contwood_text},
    {2, 2, 0, 0.0f, ContainerIron, mission_street_contiron_text},
    {6, 2, 0, 0.0f, ObjectRocketLauncher, mission_street_rocket_text},
    {6, 2, 0, 0.0f, ObjectRocketMissile, mission_street_rocketmisssile_text},
    {2, 2, 0, 0.0f, HintMonitorInitialize, mission_street_schbox_text},
    {2, 2, 0, 0.0f, HintBoxInitialize, mission_street_hintbox_text},
    {3, 2, 0, 0.0f, ObjectMessenger, mission_street_msger_text},
    {3, 2, 0, 0.0f, ObjectSSS, mission_street_sss_text},
    {2, 2, 0, 0.0f, ObjectSolidbox, mission_street_solidbox_text},
    {2, 2, 0, 0.0f, StageGCResourceTaskInit, mission_street_dmyobj_text},
    {2, 2, 0, 0.0f, ObjectSoapSw, mission_street_soap_sw_text},
    {2, 2, 0, 0.0f, ObjectSkull, mission_street_skull_text},
    {3, 2, 0, 0.0f, ObjectPSkull, mission_street_pskull_text},
    {2, 2, 0, 0.0f, ObjectChaoPipe, mission_street_chaopipe_text},
    {2, 2, 0, 0.0f, Minimal_Init, mission_street_minimal_text},
    {2, 2, 0, 0.0f, ObjectWSMMLS, mission_street_wsmmls_text},
    {2, 2, 0, 0.0f, ObjectChaoContainer, mission_street_contchao_text},
    {2, 2, 0, 0.0f, ObjectStopLSD, mission_street_stoplsd_text},
    {6, 2, 1, 1000000.0f, InteractionGCCreate, mission_street_knudai_text},
    {6, 2, 0, 0.0f, ObjectKDasiba, mission_street_kdasiba_text},
    {2, 2, 4, 0.0f, ActivationGCInitialize, mission_street_kdwarphole_text},
    {6, 2, 0, 0.0f, InitializeSolidMotion, mission_street_kddoor_text},
    {2, 2, 48, 0.0f, ObjectKditembox, mission_street_kditembox_text},
    {2, 2, 32, 0.0f, RingTriggerWaveInit, mission_street_kddrngl_text},
    {2, 2, 32, 0.0f, RingTriggerCircleInit, mission_street_kddrngc_text},
    {2, 2, 0, 0.0f, ConditionalSpringCreate, mission_street_kdspring_text},
    {2, 2, 0, 0.0f, ConditionalSpringBCreate, mission_street_kdspringb_text},
    {2, 2, 0, 0.0f, ObjectCollisionSphere, mission_street_sphere_text},
    {2, 2, 0, 0.0f, ObjectCollisionCylinder, mission_street_ccyl_text},
    {2, 2, 0, 0.0f, ObjectCollisionRectangle, mission_street_ccube_text},
    {2, 2, 0, 0.0f, ObjectCollisionWall, mission_street_cwall_text},
    {2, 2, 0, 0.0f, ObjectCollisionWallCircle, mission_street_ccircle_text},
    {2, 2, 0, 0.0f, ChunkPropInitialize, mission_street_modmod_text},
    {2, 2, 0, 0.0f, RangeTaskInitialize, mission_street_effobj0_label},
    {2, 2, 2, 0.0f, InitializeFogZone, mission_street_eflensf0_label},
    {6, 2, 0, 0.0f, BunchinInitialize, mission_street_bunchin_text},
    {2, 2, 0, 0.0f, RotatingPlatformInitialize, mission_street_ironball2_label},
    {2, 2, 4, 0.0f, EnemyGold, mission_street_e_gold_text},
    {2, 2, 4, 0.0f, PatrolShooterExecute, mission_street_e_ai_text},
    {14, 2, 1, 1000000.0f, ObjectHammer, mission_street_hammer_text},
    {15, 2, 1, 1000000.0f, ObjectHammer3, mission_street_hammer3_label},
    {2, 2, 5, 4000000.0f, ObjectEShouko, mission_street_e_shouko_text},
    {2, 2, 0, 0.0f, EnemyShoukoTriggerInit, mission_street_e_sw_shouko_text},
    {2, 2, 4, 0.0f, PathEnemyUpdate, mission_street_e_path_text},
    {2, 2, 4, 0.0f, CompositeEnemyExecuteParent, mission_street_e_namie_text},
    {2, 2, 1, 1000000.0f, ObjectCarkaz, mission_street_carkaz_text},
    {2, 2, 2, 0.0f, ObjectScol, mission_street_scol_text},
    {6, 2, 1, 1000000.0f, ObjectSlane, mission_street_slane_text},
    {2, 2, 1, 640000.0f, SandBlockInit, mission_street_buffer_text},
    {2, 2, 1, 640000.0f, ObjectRobj, mission_street_robj_text},
    {2, 2, 1, 640000.0f, ObjectRlight, mission_street_rlight_text},
    {2, 2, 1, 640000.0f, ObjectFun, mission_street_fun_text},
    {2, 2, 1, 640000.0f, ObjectGlight, mission_street_glight_text},
    {2, 2, 1, 640000.0f, ObjectPanel, mission_street_panel_text},
    {2, 2, 1, 640000.0f, ObjectSbS, mission_street_sb_s_text},
    {2, 2, 1, 640000.0f, ObjectSbL, mission_street_sb_l_text},
    {2, 2, 4, 0.0f, StageObjectRangeExec, mission_street_big_the_cat_text},
    {2, 2, 1, 810000.0f, ObjectPoleobj, mission_street_poleobj_text},
    {2, 2, 0, 0.0f, ObjectLinkLink, mission_street_linklink_text},
    {2, 2, 1, 810000.0f, ObjectTreest, mission_street_treest_text},
    {2, 2, 0, 0.0f, ObjectLightSwitch, mission_street_light_sw_text},
    {2, 2, 1, 810000.0f, ObjectGlight2, mission_street_glight2_label},
    {2, 2, 1, 640000.0f, ObjectStopLockOn, mission_street_stoplockon_text},
    {6, 2, 1, 1000000.0f, ObjectSlane2, mission_street_slane2_label},
    {2, 2, 0, 0.0f, ObjectSeKaze, mission_street_se_kaze_text},
    {2, 2, 0, 0.0f, ObjectSeToppu, mission_street_se_toppu_text},
};

ResourceTable mission_street_set_resource_registry_resource_table_records = {
#include "assets/stg17D/mission_street_set_resource_registry_resource_table_records.inc"
    mission_street_set_resource_registry_resource_table_records_fields_0(
        mission_street_set_resource_registry_set_objects)};
