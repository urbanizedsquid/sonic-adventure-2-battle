/** Green Hill bonus stage setup, guided routes and background resources. */
#include "assets/stg31D/stage_environment.inc"

#include <sa2b_types.h>
#include <samt/sonic/task.h>
#include <samt/sonic/camera.h>
#include <samt/ninja/njmatrix.h>
#include <MAIN/game_state.h>
#include <MAIN/stage_setup_api.h>
#include <MAIN/player_object_callbacks.h>
#include <MAIN/stage_effect_callback_types.h>
#include <MAIN/late_model_draw_local.h>
#include <common/trail_buffer_api.h>

extern OBJ_LANDTABLE green_hill_hill_land_table_land_table;
extern OBJ_LANDTABLE green_hill_hill_chunk_land_table_stg31_chunk_landtable;
extern OBJ_LANDTABLE green_hill_hill_chunk_land_table_land_table;
extern TEX_PVMTABLE ObjectTextureArchives[];
extern TEX_PVMTABLE BackgroundTextureArchives[];
extern NJS_TEXLIST **ObjectTextureGroups[];
extern NJS_TEXLIST **BackgroundTextureGroups[];
extern OBJ_ITEMTABLE GreenHillStageResourceTablesPlacementCatalog;
extern PATH_TAG *green_hill_terrain_texture_names_path_pointers[];
extern PL_KILLCOLLI green_hill_stage_basic_model_cluster_pl_killcolli_values[];
extern LIGHT green_hill_stage_basic_model_cluster_lighting_values[2];
extern char green_hill_stage_basic_model_cluster_stg31_light_bin_name[];
extern char green_hill_stage_basic_model_cluster_g_hill_adx_name[];
extern char BgExecTaskName[];
extern char green_hill_stage_basic_model_cluster_mh0031_name[];
extern char green_hill_stage_basic_model_cluster_bh0031_name[];
extern char green_hill_stage_basic_model_cluster_se_ac_gh_mlt_name[];
extern char ObjSetManExecTaskName[];
extern task *model_resources_task_pointer;
extern task *GreenHillFn0027e8TaskPointer;
extern OBJ_EDITTABLE *stg31_word_state;
#include <OBJECT/wphole.h>
#include <MAIN/camera_position_api.h>
const SE_TBL GreenHillFn0027e8SeTblValues[2] = {
    {5, 0, 0, 0, 0, 0},
    {5, 1, 0, 0, 0, 0},
};

const SE_ENTRY GreenHillFn0027e8SeEntry = {2, (SE_TBL *)GreenHillFn0027e8SeTblValues};
extern const f32 GreenHillFn0027e8FloatConstant_01;
extern const f32 GreenHillFn0027e8FloatConstant_02;
extern const f32 GreenHillFn0027e8FloatConstant_03;
void ObjSetManExec(task *);
void ObjSetManDest(task *);
void StageBackgroundTaskExec(task *);
void BgExec_Destroy(task *);
void BgExec_Display(task *);
void late_InitLandDraw(s32, OBJ_LANDTABLE *);
void DamegeRingScatter(s32);
void HUDItemIconAdd(s32, s32);
s32 LoadStageLightFile(const char *);
s32 LoadCachedStageMessageFile(const char *);
void BigSplashLoadTextures(void);
void LoadStageDialogBanks(const char *);
void StageSceneInitHook(void);
void BigSplashCreate(const NJS_POINT3 *, const Angle3 *, f32, f32);
void StageSceneExitHook(void);
void ResetStageFog(void);
void FreeCachedStageMessageFile(void);
void FreeStageDialogBanks(void);
void BigSplashReleaseTextures(void);
void njDisableFog(void);
void njEnableFog(void);
void gjSetFog(void);
void DrawChunkLandTable(OBJ_LANDTABLE *);
struct PointPath;
extern struct PointPath green_hill_hill_paths_point_path_01;
extern struct PointPath green_hill_hill_paths_point_path_02;
extern struct PointPath green_hill_hill_paths_point_path_03;
task *CreateRouteControllerChild(struct PointPath *, task *);
size_assert(OBJ_LANDTABLE, 0x20);
static_assert(offsetof(OBJ_LANDTABLE, pTexList) == 0x1C);
void LoadStageEnvironment(void)
{
    task *tp;
    late_InitLandDraw(128, &green_hill_hill_land_table_land_table);
    LoadTextureResourceGroups(ObjectTextureArchives, ObjectTextureGroups);
    CheckTextureResourceGroupsLoaded(ObjectTextureArchives, ObjectTextureGroups);
    LoadTextureResourceGroups(BackgroundTextureArchives, BackgroundTextureGroups);
    CheckTextureResourceGroupsLoaded(BackgroundTextureArchives, BackgroundTextureGroups);
    stg31_word_state = set_read_stage(NULL, 2048);
    set_start(&GreenHillStageResourceTablesPlacementCatalog, stg31_word_state);
    LoadStageCameraArchive();
    CreateParticleCoreTask();
    SetCameraCollisionSecondPoint(GreenHillFn0027e8FloatConstant_01, GreenHillFn0027e8FloatConstant_02, GreenHillFn0027e8FloatConstant_01);
    njCnkSetDirectLightIntensity(GreenHillFn0027e8FloatConstant_02, GreenHillFn0027e8FloatConstant_03);
    njCnkSetDirectLightColor(GreenHillFn0027e8FloatConstant_02, GreenHillFn0027e8FloatConstant_02, GreenHillFn0027e8FloatConstant_02);
    SetLightRecord(0, &green_hill_stage_basic_model_cluster_lighting_values[0]);
    SetLightRecord(1, &green_hill_stage_basic_model_cluster_lighting_values[1]);
    SetLightRecord(2, &green_hill_stage_basic_model_cluster_lighting_values[0]);
    SetLightRecord(3, &green_hill_stage_basic_model_cluster_lighting_values[0]);
    SetPlayerLightIndex(0, 0);
    SetPlayerLightIndex(0, 1);
    SetDefaultPlayerLightIndex(0);
    SetDefaultObjectLightIndex(2);
    LoadStageLightFile(green_hill_stage_basic_model_cluster_stg31_light_bin_name);
    BGM_SetVolume(0);
    StgPlayMusic(green_hill_stage_basic_model_cluster_g_hill_adx_name);
    path_create_manager(green_hill_terrain_texture_names_path_pointers);
    tp = CreateElementalTask(IM_TWK, LEV_1, StageBackgroundTaskExec, BgExecTaskName);
    if (tp) {
        model_resources_task_pointer = tp;
        tp->disp = BgExec_Display;
        tp->dest = BgExec_Destroy;
    }
    CreatePlayerFallDeathTask(green_hill_stage_basic_model_cluster_pl_killcolli_values);
    if (!stagePlayerEffectCallbacks.callback00)
        stagePlayerEffectCallbacks.callback00 = DamegeRingScatter;
    if (!stagePlayerEffectCallbacks.callback00)
        stagePlayerEffectCallbacks.callback00 = DamegeRingScatter;
    if (!stagePlayerEffectCallbacks.callback08)
        stagePlayerEffectCallbacks.callback08 = HUDItemIconAdd;
    if (!stagePlayerEffectCallbacks.callback24)
        stagePlayerEffectCallbacks.callback24 = BigSplashCreate;
    BigSplashLoadTextures();
    njEnableFog();
    gjSetFog();
    LoadStageDialogBanks(green_hill_stage_basic_model_cluster_mh0031_name);
    LoadCachedStageMessageFile(green_hill_stage_basic_model_cluster_bh0031_name);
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
    StageSceneInitHook();
    SoundLoadMenuBank(green_hill_stage_basic_model_cluster_se_ac_gh_mlt_name, &GreenHillFn0027e8SeEntry);
}

void CloseGreenHillEnvironment(void)
{
    StageSceneExitHook();
    ResetStageFog();
    njDisableFog();
    gjSetFog();
    FreeCachedStageMessageFile();
    FreeStageDialogBanks();
    if (stagePlayerEffectCallbacks.callback24 == BigSplashCreate)
        stagePlayerEffectCallbacks.callback24 = NULL;
    BigSplashReleaseTextures();
    if (stagePlayerEffectCallbacks.callback00 == DamegeRingScatter)
        stagePlayerEffectCallbacks.callback00 = NULL;
    if (stagePlayerEffectCallbacks.callback08 == HUDItemIconAdd)
        stagePlayerEffectCallbacks.callback08 = NULL;
    DeleteParticleCoreTask();
    ReleaseTextureResourceGroups(ObjectTextureArchives, ObjectTextureGroups);
    ReleaseTextureResourceGroups(BackgroundTextureArchives, BackgroundTextureGroups);
    set_end();
    if (stg31_word_state) {
        FreeResourceBuffer(stg31_word_state);
        stg31_word_state = NULL;
    }
    DestroyLandManagerTask();
}

/** Creates the three route controllers once the stage is running. */
void ObjSetManExec(task *tp)
{
    if (!tp->ctp) {
        CreateRouteControllerChild(&green_hill_hill_paths_point_path_01, tp);
        CreateRouteControllerChild(&green_hill_hill_paths_point_path_02, tp);
        CreateRouteControllerChild(&green_hill_hill_paths_point_path_03, tp);
    }
}

void ObjSetManDest(task *object)
{
    if (object == GreenHillFn0027e8TaskPointer)
        GreenHillFn0027e8TaskPointer = NULL;
}

void CreateObjSetMan(task *tp)
{
    const task *manager = GreenHillFn0027e8TaskPointer;
    const s32 needsManager = !manager;

    if (needsManager) {
        GreenHillFn0027e8TaskPointer = CreateElementalTask(IM_TWK, LEV_2, ObjSetManExec, ObjSetManExecTaskName);
        if (GreenHillFn0027e8TaskPointer) {
            GreenHillFn0027e8TaskPointer->dest = ObjSetManDest;
            ObjSetManExec(GreenHillFn0027e8TaskPointer);
        }
    }
}

const f32 GreenHillFn0027e8FloatConstant_01 =
ASSET_GreenHillFn0027e8FloatConstant_01
;

const f32 GreenHillFn0027e8FloatConstant_02 =
ASSET_GreenHillFn0027e8FloatConstant_02
;
const f32 GreenHillFn0027e8FloatConstant_03 =
ASSET_GreenHillFn0027e8FloatConstant_03
;

int GreenHillFn0027e8SignedWordStorage_02;
int GreenHillFn0027e8SignedWordStorage_01;
task *GreenHillFn0027e8TaskPointer;
task *model_resources_task_pointer;
OBJ_EDITTABLE *stg31_word_state;


#include "samt/core.h"
#include "sa2b_types.h"
#include "samt/ninja/njchunk.h"
#include "samt/ninja/njmotion.h"
#include "samt/ninja/gjmodel.h"
#include "samt/ninja/njbasic.h"
#include "samt/sonic/c_colli/ccl_info.h"
#include <OBJECT/particle_gc_phase_initial.h>
#include "samt/sonic/uvcng.h"
#include "samt/sonic/land.h"

#ifndef __cdecl
#define __cdecl
#endif
#include "samt/sonic/set.h"
#include "samt/sonic/texture.h"
#include "samt/sonic/light.h"
#include "samt/sonic/path.h"

extern char kart_objtex_common_bombfire_texture_name[9];
extern char kart_objtex_common_sikake_01_128_texture_name[14];
extern char kart_objtex_common_sikake_02_128_texture_name[14];
extern char kart_objtex_common_sikake_03_64_texture_name[13];
extern NJS_TEXLIST EfftexCommonTextures;
extern char kart_objtex_common_sikake_04_64_texture_name[13];
extern char kart_objtex_common_sikake_05_64_texture_name[13];
extern char kart_objtex_common_sikake_06_64_texture_name[13];
extern char kart_objtex_common_sikake_07_64_texture_name[13];
extern char kart_objtex_common_sikake_08_64_texture_name[13];
extern char kart_objtex_common_sikake_09_32_texture_name[13];
extern char kart_objtex_common_sikake_10_128_texture_name[14];
extern char kart_objtex_common_sikake_11_64_texture_name[13];
extern char kart_objtex_common_sikake_12_64_texture_name[13];
extern char kart_objtex_common_itemp_1up_texture_name[10];
extern char kart_objtex_common_sikake_13_64_texture_name[13];
extern char kart_objtex_common_sikake_14_32_texture_name[13];
extern char kart_objtex_common_sikake_15_64_texture_name[13];
extern char kart_objtex_common_sikake_16_64_texture_name[13];
extern char kart_objtex_common_sikake_17_64_texture_name[13];
extern char kart_objtex_common_sikake_18_128_texture_name[14];
extern char kart_objtex_common_sikake_19_128_texture_name[14];
extern char kart_objtex_common_sikake_20_128_texture_name[14];
extern char kart_objtex_common_sikake_21_128_texture_name[14];
extern char kart_objtex_common_sikake_22_64_texture_name[13];
extern char kart_objtex_common_sikake_23_64_texture_name[13];
extern char kart_objtex_common_sikake_24_64_texture_name[13];
extern char kart_objtex_common_itemp_1up2_texture_name[11];
extern char kart_objtex_common_sikake_25_64_texture_name[13];
extern char kart_objtex_common_sikake_26_64_texture_name[13];
extern char kart_objtex_common_sikake_27_64_texture_name[13];
extern char kart_objtex_common_sikake_28_64_texture_name[13];
extern char kart_objtex_common_sikake_29_64_texture_name[13];
extern char kart_objtex_common_sikake_30_64_texture_name[13];
extern char kart_objtex_common_sikake_31_128_texture_name[14];
extern char kart_objtex_common_sikake_32_64_texture_name[13];
extern char kart_objtex_common_sikake_33_128_texture_name[14];
extern char kart_objtex_common_sikake_34_64_texture_name[13];
extern char kart_objtex_common_sikake_35_32_texture_name[13];
extern char kart_objtex_common_sikake_36_32_texture_name[13];
extern char kart_objtex_common_itemp_1up3_texture_name[11];
extern char kart_objtex_common_sikake_37_32_texture_name[13];
extern char kart_objtex_common_sikake_38_128_texture_name[14];
extern char kart_objtex_common_sikake_39_128_texture_name[14];
extern char kart_objtex_common_sikake_40_64_texture_name[13];
extern char kart_objtex_common_sikake_41_32_texture_name[13];
extern char kart_objtex_common_sikake_42_32_texture_name[13];
extern char kart_objtex_common_sikake_43_32_texture_name[13];
extern char kart_objtex_common_sikake_44_32_texture_name[13];
extern char kart_objtex_common_sikake_45_64_texture_name[13];
extern char kart_objtex_common_sikake_46_128_texture_name[14];
extern char kart_objtex_common_sikake_47_128_texture_name[14];
extern char kart_objtex_common_sikake_48_64_texture_name[13];
extern char kart_objtex_common_itemp_1up4_texture_name[11];
extern char kart_objtex_common_sikake_49_64_texture_name[13];
extern char kart_objtex_common_sikake_50_64_texture_name[13];
extern char kart_objtex_common_sikake_51_64_texture_name[13];
extern char kart_objtex_common_sikake_52_32_texture_name[13];
extern char kart_objtex_common_thhikari01_texture_name[11];
extern char kart_objtex_common_thhikari02_texture_name[11];
extern char kart_objtex_common_thhikari03_texture_name[11];
extern char kart_objtex_common_thhikari04_texture_name[11];
extern char kart_objtex_common_thhikari05_texture_name[11];
extern char kart_objtex_common_thhikari06_texture_name[11];
extern char kart_objtex_common_thhikari07_texture_name[11];
extern char kart_objtex_common_thhikari08_texture_name[11];
extern char kart_objtex_common_thtsubu01_texture_name[10];
extern char kart_objtex_common_thtsubu02_texture_name[10];
extern char kart_objtex_common_itemp_1up5_texture_name[11];
extern char kart_objtex_common_thtsubu03_texture_name[10];
extern char kart_objtex_common_thtsubu04_texture_name[10];
extern char kart_objtex_common_thtsubu05_texture_name[10];
extern char kart_objtex_common_thtsubu06_texture_name[10];
extern char kart_objtex_common_thtsubu07_texture_name[10];
extern char kart_objtex_common_thtsubu08_texture_name[10];
extern NJS_TEXNAME ObjtexCommonTextureNames[87];
extern char kart_objtex_common_itemp_1up6_texture_name[11];
extern char kart_objtex_common_itemp_20ring_texture_name[13];
extern char kart_objtex_common_itemp_5ring_texture_name[12];
extern char kart_objtex_common_itemp_barrier_texture_name[14];
extern char kart_objtex_common_itemp_bomb_texture_name[11];
extern NJS_TEXLIST ObjtexCommonTextures;
extern char kart_efftex_common_barria_n01_texture_name[11];
extern char kart_efftex_common_barria_n02_texture_name[11];
extern char kart_efftex_common_barria_n03_texture_name[11];
extern char kart_efftex_common_barria_n04_texture_name[11];
extern char kart_efftex_common_barria_n05_texture_name[11];
extern char kart_efftex_common_barria_n06_texture_name[11];
extern char kart_efftex_common_barria_n07_texture_name[11];
extern char kart_efftex_common_barria_n08_texture_name[11];
extern char kart_efftex_common_barria_t01_texture_name[11];
extern char kart_efftex_common_barria_t02_texture_name[11];
extern char kart_efftex_common_barria_t03_texture_name[11];
extern char kart_efftex_common_barria_t04_texture_name[11];
extern char kart_efftex_common_barria_t05_texture_name[11];
extern char kart_objtex_common_itemp_life_texture_name[11];
extern char kart_efftex_common_barria_t06_texture_name[11];
extern char kart_efftex_common_barria_t07_texture_name[11];
extern char kart_efftex_common_barria_t08_texture_name[11];
extern char kart_efftex_common_barria_t09_texture_name[11];
extern char kart_efftex_common_barria_t10_texture_name[11];
extern char kart_efftex_common_barria_t11_texture_name[11];
extern char kart_efftex_common_bomb01_texture_name[7];
extern char kart_efftex_common_bomb02_texture_name[7];
extern char kart_efftex_common_bomb03_texture_name[7];
extern char kart_efftex_common_bomb04_texture_name[7];
extern char kart_efftex_common_bomb05_texture_name[7];
extern char kart_efftex_common_bomb06_texture_name[7];
extern char kart_efftex_common_bomb07_texture_name[7];
extern char kart_efftex_common_bomb08_texture_name[7];
extern char kart_efftex_common_bomb09_texture_name[7];
extern char kart_efftex_common_bomb10_texture_name[7];
extern char kart_efftex_common_bomb11_texture_name[7];
extern char kart_efftex_common_bomb12_texture_name[7];
extern char kart_efftex_common_bomb13_texture_name[7];
extern char kart_efftex_common_bomb14_texture_name[7];
extern char kart_efftex_common_bomb15_texture_name[7];
extern char kart_objtex_common_itemp_magnet_texture_name[13];
extern char kart_efftex_common_bomb16_texture_name[7];
extern char kart_efftex_common_bubble_texture_name[7];
extern char kart_efftex_common_dust01_texture_name[7];
extern char kart_efftex_common_dust02_texture_name[7];
extern char kart_efftex_common_dust03_texture_name[7];
extern char kart_efftex_common_dust04_texture_name[7];
extern char kart_efftex_common_dust05_texture_name[7];
extern char kart_efftex_common_dust06_texture_name[7];
extern char kart_efftex_common_dust07_texture_name[7];
extern char kart_efftex_common_dust08_texture_name[7];
extern char kart_efftex_common_exp01_texture_name[6];
extern char kart_efftex_common_exp02_texture_name[6];
extern char kart_efftex_common_exp03_texture_name[6];
extern char kart_efftex_common_exp04_texture_name[6];
extern char kart_efftex_common_exp05_texture_name[6];
extern char kart_efftex_common_exp06_texture_name[6];
extern char kart_efftex_common_exp07_texture_name[6];
extern char kart_efftex_common_exp08_texture_name[6];
extern char kart_efftex_common_flame01_texture_name[8];
extern char kart_efftex_common_flame02_texture_name[8];
extern char kart_efftex_common_flame03_texture_name[8];
extern char kart_efftex_common_flame04_texture_name[8];
extern char kart_efftex_common_flame05_texture_name[8];
extern char kart_efftex_common_flame06_texture_name[8];
extern char kart_efftex_common_flame07_texture_name[8];
extern char kart_efftex_common_flame08_texture_name[8];
extern char kart_efftex_common_flame09_texture_name[8];
extern char kart_efftex_common_flame10_texture_name[8];
extern char kart_efftex_common_kiran01_texture_name[8];
extern char kart_efftex_common_kiran02_texture_name[8];
extern char kart_efftex_common_kiran03_texture_name[8];
extern char kart_efftex_common_kiran04_texture_name[8];
extern char kart_objtex_common_itemp_randomring_texture_name[17];
extern char kart_efftex_common_lens01_texture_name[7];
extern char kart_efftex_common_lens02_texture_name[7];
extern char kart_efftex_common_lens03_texture_name[7];
extern char kart_efftex_common_lens04_texture_name[7];
extern char kart_efftex_common_lens05_texture_name[7];
extern char kart_efftex_common_lens06_texture_name[7];
extern char kart_efftex_common_lens07_texture_name[7];
extern char kart_efftex_common_muteki01_texture_name[9];
extern char kart_efftex_common_muteki02_texture_name[9];
extern char kart_efftex_common_muteki03_texture_name[9];
extern char kart_efftex_common_muteki04_texture_name[9];
extern char kart_efftex_common_muteki05_texture_name[9];
extern char kart_efftex_common_muteki06_texture_name[9];
extern char kart_objtex_common_itemp_10ring_texture_name[13];
extern char kart_efftex_common_muteki07_texture_name[9];
extern char kart_efftex_common_muteki08_texture_name[9];
extern char kart_efftex_common_mutekiball_texture_name[11];
extern char kart_efftex_common_p_exp_texture_name[6];
extern char kart_efftex_common_pan_jetb01_texture_name[11];
extern char kart_efftex_common_pan_jetb02_texture_name[11];
extern char kart_efftex_common_pan_jetb03_texture_name[11];
extern char kart_efftex_common_panlight_texture_name[9];
extern char kart_efftex_common_ring01_texture_name[7];
extern char kart_efftex_common_ring02_texture_name[7];
extern char kart_efftex_common_ring03_texture_name[7];
extern char kart_efftex_common_ring04_texture_name[7];
extern char kart_efftex_common_ring05_texture_name[7];
extern char kart_efftex_common_ring06_texture_name[7];
extern char kart_efftex_common_ring07_texture_name[7];
extern char kart_efftex_common_ring08_texture_name[7];
extern char kart_efftex_common_roketthrust01_texture_name[14];
extern char kart_efftex_common_roketthrust02_texture_name[14];
extern char kart_objtex_common_itemp_speed_texture_name[12];
extern char kart_efftex_common_roketthrust03_texture_name[14];
extern char kart_efftex_common_roketthrust04_texture_name[14];
extern char kart_efftex_common_roketthrust05_texture_name[14];
extern char kart_efftex_common_roketthrust06_texture_name[14];
extern char kart_efftex_common_roketthrust07_texture_name[14];
extern char kart_efftex_common_roketthrust08_texture_name[14];
extern char kart_efftex_common_snowp01_texture_name[8];
extern char kart_efftex_common_snowp02_texture_name[8];
extern char kart_efftex_common_snowp03_texture_name[8];
extern char kart_efftex_common_snowp04_texture_name[8];
extern char kart_efftex_common_snowp05_texture_name[8];
extern char kart_efftex_common_snowp06_texture_name[8];
extern char kart_efftex_common_snowp07_texture_name[8];
extern char kart_efftex_common_snowp08_texture_name[8];
extern char kart_efftex_common_splash_a01_texture_name[11];
extern char kart_efftex_common_splash_a02_texture_name[11];
extern char kart_efftex_common_splash_a03_texture_name[11];
extern char kart_objtex_common_itemp_super_texture_name[12];
extern char kart_efftex_common_splash_a04_texture_name[11];
extern char kart_efftex_common_splash_a05_texture_name[11];
extern char kart_efftex_common_splash_a06_texture_name[11];
extern char kart_efftex_common_splash_a07_texture_name[11];
extern char kart_efftex_common_splash_a08_texture_name[11];
extern char kart_efftex_common_tsuchi_yama_texture_name[12];
extern char kart_efftex_common_watercolumn01_texture_name[14];
extern NJS_TEXNAME EfftexCommonTextureNames[121];
extern char kart_objtex_common_kyotu32_marukage_texture_name[17];
extern char kart_objtex_common_kyotu64_marukage_texture_name[17];

char kart_objtex_common_bombfire_texture_name[9] __attribute__((aligned(4))) = "bombfire";

char kart_objtex_common_itemp_10ring_texture_name[13] __attribute__((aligned(4))) = "itemp_10ring";

char kart_objtex_common_itemp_1up_texture_name[10] __attribute__((aligned(4))) = "itemp_1up";

char kart_objtex_common_itemp_1up2_texture_name[11] __attribute__((aligned(4))) = "itemp_1up2";

char kart_objtex_common_itemp_1up3_texture_name[11] __attribute__((aligned(4))) = "itemp_1up3";

char kart_objtex_common_itemp_1up4_texture_name[11] __attribute__((aligned(4))) = "itemp_1up4";

char kart_objtex_common_itemp_1up5_texture_name[11] __attribute__((aligned(4))) = "itemp_1up5";

char kart_objtex_common_itemp_1up6_texture_name[11] __attribute__((aligned(4))) = "itemp_1up6";

char kart_objtex_common_itemp_20ring_texture_name[13] __attribute__((aligned(4))) = "itemp_20ring";

char kart_objtex_common_itemp_5ring_texture_name[12] __attribute__((aligned(4))) = "itemp_5ring";

char kart_objtex_common_itemp_barrier_texture_name[14] __attribute__((aligned(4))) = "itemp_barrier";

char kart_objtex_common_itemp_bomb_texture_name[11] __attribute__((aligned(4))) = "itemp_bomb";

char kart_objtex_common_itemp_life_texture_name[11] __attribute__((aligned(4))) = "itemp_life";

char kart_objtex_common_itemp_magnet_texture_name[13] __attribute__((aligned(4))) = "itemp_magnet";

char kart_objtex_common_itemp_randomring_texture_name[17] __attribute__((aligned(4))) = "itemp_randomring";

char kart_objtex_common_itemp_speed_texture_name[12] __attribute__((aligned(4))) = "itemp_speed";

char kart_objtex_common_itemp_super_texture_name[12] __attribute__((aligned(4))) = "itemp_super";

char kart_objtex_common_kyotu32_marukage_texture_name[17] __attribute__((aligned(4))) = "kyotu32_marukage";

char kart_objtex_common_kyotu64_marukage_texture_name[17] __attribute__((aligned(4))) = "kyotu64_marukage";

char kart_objtex_common_sikake_01_128_texture_name[14] __attribute__((aligned(4))) = "sikake_01_128";

char kart_objtex_common_sikake_02_128_texture_name[14] __attribute__((aligned(4))) = "sikake_02_128";

char kart_objtex_common_sikake_03_64_texture_name[13] __attribute__((aligned(4))) = "sikake_03_64";

char kart_objtex_common_sikake_04_64_texture_name[13] __attribute__((aligned(4))) = "sikake_04_64";

char kart_objtex_common_sikake_05_64_texture_name[13] __attribute__((aligned(4))) = "sikake_05_64";

char kart_objtex_common_sikake_06_64_texture_name[13] __attribute__((aligned(4))) = "sikake_06_64";

char kart_objtex_common_sikake_07_64_texture_name[13] __attribute__((aligned(4))) = "sikake_07_64";

char kart_objtex_common_sikake_08_64_texture_name[13] __attribute__((aligned(4))) = "sikake_08_64";

char kart_objtex_common_sikake_09_32_texture_name[13] __attribute__((aligned(4))) = "sikake_09_32";

char kart_objtex_common_sikake_10_128_texture_name[14] __attribute__((aligned(4))) = "sikake_10_128";

char kart_objtex_common_sikake_11_64_texture_name[13] __attribute__((aligned(4))) = "sikake_11_64";

char kart_objtex_common_sikake_12_64_texture_name[13] __attribute__((aligned(4))) = "sikake_12_64";

char kart_objtex_common_sikake_13_64_texture_name[13] __attribute__((aligned(4))) = "sikake_13_64";

char kart_objtex_common_sikake_14_32_texture_name[13] __attribute__((aligned(4))) = "sikake_14_32";

char kart_objtex_common_sikake_15_64_texture_name[13] __attribute__((aligned(4))) = "sikake_15_64";

char kart_objtex_common_sikake_16_64_texture_name[13] __attribute__((aligned(4))) = "sikake_16_64";

char kart_objtex_common_sikake_17_64_texture_name[13] __attribute__((aligned(4))) = "sikake_17_64";

char kart_objtex_common_sikake_18_128_texture_name[14] __attribute__((aligned(4))) = "sikake_18_128";

char kart_objtex_common_sikake_19_128_texture_name[14] __attribute__((aligned(4))) = "sikake_19_128";

char kart_objtex_common_sikake_20_128_texture_name[14] __attribute__((aligned(4))) = "sikake_20_128";

char kart_objtex_common_sikake_21_128_texture_name[14] __attribute__((aligned(4))) = "sikake_21_128";

char kart_objtex_common_sikake_22_64_texture_name[13] __attribute__((aligned(4))) = "sikake_22_64";

char kart_objtex_common_sikake_23_64_texture_name[13] __attribute__((aligned(4))) = "sikake_23_64";

char kart_objtex_common_sikake_24_64_texture_name[13] __attribute__((aligned(4))) = "sikake_24_64";

char kart_objtex_common_sikake_25_64_texture_name[13] __attribute__((aligned(4))) = "sikake_25_64";

char kart_objtex_common_sikake_26_64_texture_name[13] __attribute__((aligned(4))) = "sikake_26_64";

char kart_objtex_common_sikake_27_64_texture_name[13] __attribute__((aligned(4))) = "sikake_27_64";

char kart_objtex_common_sikake_28_64_texture_name[13] __attribute__((aligned(4))) = "sikake_28_64";

char kart_objtex_common_sikake_29_64_texture_name[13] __attribute__((aligned(4))) = "sikake_29_64";

char kart_objtex_common_sikake_30_64_texture_name[13] __attribute__((aligned(4))) = "sikake_30_64";

char kart_objtex_common_sikake_31_128_texture_name[14] __attribute__((aligned(4))) = "sikake_31_128";

char kart_objtex_common_sikake_32_64_texture_name[13] __attribute__((aligned(4))) = "sikake_32_64";

char kart_objtex_common_sikake_33_128_texture_name[14] __attribute__((aligned(4))) = "sikake_33_128";

char kart_objtex_common_sikake_34_64_texture_name[13] __attribute__((aligned(4))) = "sikake_34_64";

char kart_objtex_common_sikake_35_32_texture_name[13] __attribute__((aligned(4))) = "sikake_35_32";

char kart_objtex_common_sikake_36_32_texture_name[13] __attribute__((aligned(4))) = "sikake_36_32";

char kart_objtex_common_sikake_37_32_texture_name[13] __attribute__((aligned(4))) = "sikake_37_32";

char kart_objtex_common_sikake_38_128_texture_name[14] __attribute__((aligned(4))) = "sikake_38_128";

char kart_objtex_common_sikake_39_128_texture_name[14] __attribute__((aligned(4))) = "sikake_39_128";

char kart_objtex_common_sikake_40_64_texture_name[13] __attribute__((aligned(4))) = "sikake_40_64";

char kart_objtex_common_sikake_41_32_texture_name[13] __attribute__((aligned(4))) = "sikake_41_32";

char kart_objtex_common_sikake_42_32_texture_name[13] __attribute__((aligned(4))) = "sikake_42_32";

char kart_objtex_common_sikake_43_32_texture_name[13] __attribute__((aligned(4))) = "sikake_43_32";

char kart_objtex_common_sikake_44_32_texture_name[13] __attribute__((aligned(4))) = "sikake_44_32";

char kart_objtex_common_sikake_45_64_texture_name[13] __attribute__((aligned(4))) = "sikake_45_64";

char kart_objtex_common_sikake_46_128_texture_name[14] __attribute__((aligned(4))) = "sikake_46_128";

char kart_objtex_common_sikake_47_128_texture_name[14] __attribute__((aligned(4))) = "sikake_47_128";

char kart_objtex_common_sikake_48_64_texture_name[13] __attribute__((aligned(4))) = "sikake_48_64";

char kart_objtex_common_sikake_49_64_texture_name[13] __attribute__((aligned(4))) = "sikake_49_64";

char kart_objtex_common_sikake_50_64_texture_name[13] __attribute__((aligned(4))) = "sikake_50_64";

char kart_objtex_common_sikake_51_64_texture_name[13] __attribute__((aligned(4))) = "sikake_51_64";

char kart_objtex_common_sikake_52_32_texture_name[13] __attribute__((aligned(4))) = "sikake_52_32";

char kart_objtex_common_thhikari01_texture_name[11] __attribute__((aligned(4))) = "thhikari01";

char kart_objtex_common_thhikari02_texture_name[11] __attribute__((aligned(4))) = "thhikari02";

char kart_objtex_common_thhikari03_texture_name[11] __attribute__((aligned(4))) = "thhikari03";

char kart_objtex_common_thhikari04_texture_name[11] __attribute__((aligned(4))) = "thhikari04";

char kart_objtex_common_thhikari05_texture_name[11] __attribute__((aligned(4))) = "thhikari05";

char kart_objtex_common_thhikari06_texture_name[11] __attribute__((aligned(4))) = "thhikari06";

char kart_objtex_common_thhikari07_texture_name[11] __attribute__((aligned(4))) = "thhikari07";

char kart_objtex_common_thhikari08_texture_name[11] __attribute__((aligned(4))) = "thhikari08";

char kart_objtex_common_thtsubu01_texture_name[10] __attribute__((aligned(4))) = "thtsubu01";

char kart_objtex_common_thtsubu02_texture_name[10] __attribute__((aligned(4))) = "thtsubu02";

char kart_objtex_common_thtsubu03_texture_name[10] __attribute__((aligned(4))) = "thtsubu03";

char kart_objtex_common_thtsubu04_texture_name[10] __attribute__((aligned(4))) = "thtsubu04";

char kart_objtex_common_thtsubu05_texture_name[10] __attribute__((aligned(4))) = "thtsubu05";

char kart_objtex_common_thtsubu06_texture_name[10] __attribute__((aligned(4))) = "thtsubu06";

char kart_objtex_common_thtsubu07_texture_name[10] __attribute__((aligned(4))) = "thtsubu07";

char kart_objtex_common_thtsubu08_texture_name[10] __attribute__((aligned(4))) = "thtsubu08";

NJS_TEXNAME ObjtexCommonTextureNames[87] = {
#include "assets/boss_bigbogyD/ObjtexCommonTextureNames.inc"
    { ObjtexCommonTextureNames_fields_0(kart_objtex_common_bombfire_texture_name) },
    { ObjtexCommonTextureNames_fields_1(kart_objtex_common_itemp_10ring_texture_name) },
    { ObjtexCommonTextureNames_fields_2(kart_objtex_common_itemp_1up_texture_name) },
    { ObjtexCommonTextureNames_fields_3(kart_objtex_common_itemp_1up2_texture_name) },
    { ObjtexCommonTextureNames_fields_4(kart_objtex_common_itemp_1up3_texture_name) },
    { ObjtexCommonTextureNames_fields_5(kart_objtex_common_itemp_1up4_texture_name) },
    { ObjtexCommonTextureNames_fields_6(kart_objtex_common_itemp_1up5_texture_name) },
    { ObjtexCommonTextureNames_fields_7(kart_objtex_common_itemp_1up6_texture_name) },
    { ObjtexCommonTextureNames_fields_8(kart_objtex_common_itemp_20ring_texture_name) },
    { ObjtexCommonTextureNames_fields_9(kart_objtex_common_itemp_5ring_texture_name) },
    { ObjtexCommonTextureNames_fields_10(kart_objtex_common_itemp_barrier_texture_name) },
    { ObjtexCommonTextureNames_fields_11(kart_objtex_common_itemp_bomb_texture_name) },
    { ObjtexCommonTextureNames_fields_12(kart_objtex_common_itemp_life_texture_name) },
    { ObjtexCommonTextureNames_fields_13(kart_objtex_common_itemp_magnet_texture_name) },
    { ObjtexCommonTextureNames_fields_14(kart_objtex_common_itemp_randomring_texture_name) },
    { ObjtexCommonTextureNames_fields_15(kart_objtex_common_itemp_speed_texture_name) },
    { ObjtexCommonTextureNames_fields_16(kart_objtex_common_itemp_super_texture_name) },
    { ObjtexCommonTextureNames_fields_17(kart_objtex_common_kyotu32_marukage_texture_name) },
    { ObjtexCommonTextureNames_fields_18(kart_objtex_common_kyotu64_marukage_texture_name) },
    { ObjtexCommonTextureNames_fields_19(kart_objtex_common_sikake_01_128_texture_name) },
    { ObjtexCommonTextureNames_fields_20(kart_objtex_common_sikake_02_128_texture_name) },
    { ObjtexCommonTextureNames_fields_21(kart_objtex_common_sikake_03_64_texture_name) },
    { ObjtexCommonTextureNames_fields_22(kart_objtex_common_sikake_04_64_texture_name) },
    { ObjtexCommonTextureNames_fields_23(kart_objtex_common_sikake_05_64_texture_name) },
    { ObjtexCommonTextureNames_fields_24(kart_objtex_common_sikake_06_64_texture_name) },
    { ObjtexCommonTextureNames_fields_25(kart_objtex_common_sikake_07_64_texture_name) },
    { ObjtexCommonTextureNames_fields_26(kart_objtex_common_sikake_08_64_texture_name) },
    { ObjtexCommonTextureNames_fields_27(kart_objtex_common_sikake_09_32_texture_name) },
    { ObjtexCommonTextureNames_fields_28(kart_objtex_common_sikake_10_128_texture_name) },
    { ObjtexCommonTextureNames_fields_29(kart_objtex_common_sikake_11_64_texture_name) },
    { ObjtexCommonTextureNames_fields_30(kart_objtex_common_sikake_12_64_texture_name) },
    { ObjtexCommonTextureNames_fields_31(kart_objtex_common_sikake_13_64_texture_name) },
    { ObjtexCommonTextureNames_fields_32(kart_objtex_common_sikake_14_32_texture_name) },
    { ObjtexCommonTextureNames_fields_33(kart_objtex_common_sikake_15_64_texture_name) },
    { ObjtexCommonTextureNames_fields_34(kart_objtex_common_sikake_16_64_texture_name) },
    { ObjtexCommonTextureNames_fields_35(kart_objtex_common_sikake_17_64_texture_name) },
    { ObjtexCommonTextureNames_fields_36(kart_objtex_common_sikake_18_128_texture_name) },
    { ObjtexCommonTextureNames_fields_37(kart_objtex_common_sikake_19_128_texture_name) },
    { ObjtexCommonTextureNames_fields_38(kart_objtex_common_sikake_20_128_texture_name) },
    { ObjtexCommonTextureNames_fields_39(kart_objtex_common_sikake_21_128_texture_name) },
    { ObjtexCommonTextureNames_fields_40(kart_objtex_common_sikake_22_64_texture_name) },
    { ObjtexCommonTextureNames_fields_41(kart_objtex_common_sikake_23_64_texture_name) },
    { ObjtexCommonTextureNames_fields_42(kart_objtex_common_sikake_24_64_texture_name) },
    { ObjtexCommonTextureNames_fields_43(kart_objtex_common_sikake_25_64_texture_name) },
    { ObjtexCommonTextureNames_fields_44(kart_objtex_common_sikake_26_64_texture_name) },
    { ObjtexCommonTextureNames_fields_45(kart_objtex_common_sikake_27_64_texture_name) },
    { ObjtexCommonTextureNames_fields_46(kart_objtex_common_sikake_28_64_texture_name) },
    { ObjtexCommonTextureNames_fields_47(kart_objtex_common_sikake_29_64_texture_name) },
    { ObjtexCommonTextureNames_fields_48(kart_objtex_common_sikake_30_64_texture_name) },
    { ObjtexCommonTextureNames_fields_49(kart_objtex_common_sikake_31_128_texture_name) },
    { ObjtexCommonTextureNames_fields_50(kart_objtex_common_sikake_32_64_texture_name) },
    { ObjtexCommonTextureNames_fields_51(kart_objtex_common_sikake_33_128_texture_name) },
    { ObjtexCommonTextureNames_fields_52(kart_objtex_common_sikake_34_64_texture_name) },
    { ObjtexCommonTextureNames_fields_53(kart_objtex_common_sikake_35_32_texture_name) },
    { ObjtexCommonTextureNames_fields_54(kart_objtex_common_sikake_36_32_texture_name) },
    { ObjtexCommonTextureNames_fields_55(kart_objtex_common_sikake_37_32_texture_name) },
    { ObjtexCommonTextureNames_fields_56(kart_objtex_common_sikake_38_128_texture_name) },
    { ObjtexCommonTextureNames_fields_57(kart_objtex_common_sikake_39_128_texture_name) },
    { ObjtexCommonTextureNames_fields_58(kart_objtex_common_sikake_40_64_texture_name) },
    { ObjtexCommonTextureNames_fields_59(kart_objtex_common_sikake_41_32_texture_name) },
    { ObjtexCommonTextureNames_fields_60(kart_objtex_common_sikake_42_32_texture_name) },
    { ObjtexCommonTextureNames_fields_61(kart_objtex_common_sikake_43_32_texture_name) },
    { ObjtexCommonTextureNames_fields_62(kart_objtex_common_sikake_44_32_texture_name) },
    { ObjtexCommonTextureNames_fields_63(kart_objtex_common_sikake_45_64_texture_name) },
    { ObjtexCommonTextureNames_fields_64(kart_objtex_common_sikake_46_128_texture_name) },
    { ObjtexCommonTextureNames_fields_65(kart_objtex_common_sikake_47_128_texture_name) },
    { ObjtexCommonTextureNames_fields_66(kart_objtex_common_sikake_48_64_texture_name) },
    { ObjtexCommonTextureNames_fields_67(kart_objtex_common_sikake_49_64_texture_name) },
    { ObjtexCommonTextureNames_fields_68(kart_objtex_common_sikake_50_64_texture_name) },
    { ObjtexCommonTextureNames_fields_69(kart_objtex_common_sikake_51_64_texture_name) },
    { ObjtexCommonTextureNames_fields_70(kart_objtex_common_sikake_52_32_texture_name) },
    { ObjtexCommonTextureNames_fields_71(kart_objtex_common_thhikari01_texture_name) },
    { ObjtexCommonTextureNames_fields_72(kart_objtex_common_thhikari02_texture_name) },
    { ObjtexCommonTextureNames_fields_73(kart_objtex_common_thhikari03_texture_name) },
    { ObjtexCommonTextureNames_fields_74(kart_objtex_common_thhikari04_texture_name) },
    { ObjtexCommonTextureNames_fields_75(kart_objtex_common_thhikari05_texture_name) },
    { ObjtexCommonTextureNames_fields_76(kart_objtex_common_thhikari06_texture_name) },
    { ObjtexCommonTextureNames_fields_77(kart_objtex_common_thhikari07_texture_name) },
    { ObjtexCommonTextureNames_fields_78(kart_objtex_common_thhikari08_texture_name) },
    { ObjtexCommonTextureNames_fields_79(kart_objtex_common_thtsubu01_texture_name) },
    { ObjtexCommonTextureNames_fields_80(kart_objtex_common_thtsubu02_texture_name) },
    { ObjtexCommonTextureNames_fields_81(kart_objtex_common_thtsubu03_texture_name) },
    { ObjtexCommonTextureNames_fields_82(kart_objtex_common_thtsubu04_texture_name) },
    { ObjtexCommonTextureNames_fields_83(kart_objtex_common_thtsubu05_texture_name) },
    { ObjtexCommonTextureNames_fields_84(kart_objtex_common_thtsubu06_texture_name) },
    { ObjtexCommonTextureNames_fields_85(kart_objtex_common_thtsubu07_texture_name) },
    { ObjtexCommonTextureNames_fields_86(kart_objtex_common_thtsubu08_texture_name) },
};

NJS_TEXLIST ObjtexCommonTextures = {
#include "assets/boss_bigbogyD/ObjtexCommonTextures.inc"
    ObjtexCommonTextures_fields_0(ObjtexCommonTextureNames)
};

char kart_efftex_common_barria_n01_texture_name[11] __attribute__((aligned(4))) = "barria_n01";

char kart_efftex_common_barria_n02_texture_name[11] __attribute__((aligned(4))) = "barria_n02";

char kart_efftex_common_barria_n03_texture_name[11] __attribute__((aligned(4))) = "barria_n03";

char kart_efftex_common_barria_n04_texture_name[11] __attribute__((aligned(4))) = "barria_n04";

char kart_efftex_common_barria_n05_texture_name[11] __attribute__((aligned(4))) = "barria_n05";

char kart_efftex_common_barria_n06_texture_name[11] __attribute__((aligned(4))) = "barria_n06";

char kart_efftex_common_barria_n07_texture_name[11] __attribute__((aligned(4))) = "barria_n07";

char kart_efftex_common_barria_n08_texture_name[11] __attribute__((aligned(4))) = "barria_n08";

char kart_efftex_common_barria_t01_texture_name[11] __attribute__((aligned(4))) = "barria_t01";

char kart_efftex_common_barria_t02_texture_name[11] __attribute__((aligned(4))) = "barria_t02";

char kart_efftex_common_barria_t03_texture_name[11] __attribute__((aligned(4))) = "barria_t03";

char kart_efftex_common_barria_t04_texture_name[11] __attribute__((aligned(4))) = "barria_t04";

char kart_efftex_common_barria_t05_texture_name[11] __attribute__((aligned(4))) = "barria_t05";

char kart_efftex_common_barria_t06_texture_name[11] __attribute__((aligned(4))) = "barria_t06";

char kart_efftex_common_barria_t07_texture_name[11] __attribute__((aligned(4))) = "barria_t07";

char kart_efftex_common_barria_t08_texture_name[11] __attribute__((aligned(4))) = "barria_t08";

char kart_efftex_common_barria_t09_texture_name[11] __attribute__((aligned(4))) = "barria_t09";

char kart_efftex_common_barria_t10_texture_name[11] __attribute__((aligned(4))) = "barria_t10";

char kart_efftex_common_barria_t11_texture_name[11] __attribute__((aligned(4))) = "barria_t11";

char kart_efftex_common_bomb01_texture_name[7] __attribute__((aligned(4))) = "bomb01";

char kart_efftex_common_bomb02_texture_name[7] __attribute__((aligned(4))) = "bomb02";

char kart_efftex_common_bomb03_texture_name[7] __attribute__((aligned(4))) = "bomb03";

char kart_efftex_common_bomb04_texture_name[7] __attribute__((aligned(4))) = "bomb04";

char kart_efftex_common_bomb05_texture_name[7] __attribute__((aligned(4))) = "bomb05";

char kart_efftex_common_bomb06_texture_name[7] __attribute__((aligned(4))) = "bomb06";

char kart_efftex_common_bomb07_texture_name[7] __attribute__((aligned(4))) = "bomb07";

char kart_efftex_common_bomb08_texture_name[7] __attribute__((aligned(4))) = "bomb08";

char kart_efftex_common_bomb09_texture_name[7] __attribute__((aligned(4))) = "bomb09";

char kart_efftex_common_bomb10_texture_name[7] __attribute__((aligned(4))) = "bomb10";

char kart_efftex_common_bomb11_texture_name[7] __attribute__((aligned(4))) = "bomb11";

char kart_efftex_common_bomb12_texture_name[7] __attribute__((aligned(4))) = "bomb12";

char kart_efftex_common_bomb13_texture_name[7] __attribute__((aligned(4))) = "bomb13";

char kart_efftex_common_bomb14_texture_name[7] __attribute__((aligned(4))) = "bomb14";

char kart_efftex_common_bomb15_texture_name[7] __attribute__((aligned(4))) = "bomb15";

char kart_efftex_common_bomb16_texture_name[7] __attribute__((aligned(4))) = "bomb16";

char kart_efftex_common_bubble_texture_name[7] __attribute__((aligned(4))) = "bubble";

char kart_efftex_common_dust01_texture_name[7] __attribute__((aligned(4))) = "dust01";

char kart_efftex_common_dust02_texture_name[7] __attribute__((aligned(4))) = "dust02";

char kart_efftex_common_dust03_texture_name[7] __attribute__((aligned(4))) = "dust03";

char kart_efftex_common_dust04_texture_name[7] __attribute__((aligned(4))) = "dust04";

char kart_efftex_common_dust05_texture_name[7] __attribute__((aligned(4))) = "dust05";

char kart_efftex_common_dust06_texture_name[7] __attribute__((aligned(4))) = "dust06";

char kart_efftex_common_dust07_texture_name[7] __attribute__((aligned(4))) = "dust07";

char kart_efftex_common_dust08_texture_name[7] __attribute__((aligned(4))) = "dust08";

char kart_efftex_common_exp01_texture_name[6] __attribute__((aligned(4))) = "exp01";

char kart_efftex_common_exp02_texture_name[6] __attribute__((aligned(4))) = "exp02";

char kart_efftex_common_exp03_texture_name[6] __attribute__((aligned(4))) = "exp03";

char kart_efftex_common_exp04_texture_name[6] __attribute__((aligned(4))) = "exp04";

char kart_efftex_common_exp05_texture_name[6] __attribute__((aligned(4))) = "exp05";

char kart_efftex_common_exp06_texture_name[6] __attribute__((aligned(4))) = "exp06";

char kart_efftex_common_exp07_texture_name[6] __attribute__((aligned(4))) = "exp07";

char kart_efftex_common_exp08_texture_name[6] __attribute__((aligned(4))) = "exp08";

char kart_efftex_common_flame01_texture_name[8] __attribute__((aligned(4))) = "flame01";

char kart_efftex_common_flame02_texture_name[8] __attribute__((aligned(4))) = "flame02";

char kart_efftex_common_flame03_texture_name[8] __attribute__((aligned(4))) = "flame03";

char kart_efftex_common_flame04_texture_name[8] __attribute__((aligned(4))) = "flame04";

char kart_efftex_common_flame05_texture_name[8] __attribute__((aligned(4))) = "flame05";

char kart_efftex_common_flame06_texture_name[8] __attribute__((aligned(4))) = "flame06";

char kart_efftex_common_flame07_texture_name[8] __attribute__((aligned(4))) = "flame07";

char kart_efftex_common_flame08_texture_name[8] __attribute__((aligned(4))) = "flame08";

char kart_efftex_common_flame09_texture_name[8] __attribute__((aligned(4))) = "flame09";

char kart_efftex_common_flame10_texture_name[8] __attribute__((aligned(4))) = "flame10";

char kart_efftex_common_kiran01_texture_name[8] __attribute__((aligned(4))) = "kiran01";

char kart_efftex_common_kiran02_texture_name[8] __attribute__((aligned(4))) = "kiran02";

char kart_efftex_common_kiran03_texture_name[8] __attribute__((aligned(4))) = "kiran03";

char kart_efftex_common_kiran04_texture_name[8] __attribute__((aligned(4))) = "kiran04";

char kart_efftex_common_lens01_texture_name[7] __attribute__((aligned(4))) = "lens01";

char kart_efftex_common_lens02_texture_name[7] __attribute__((aligned(4))) = "lens02";

char kart_efftex_common_lens03_texture_name[7] __attribute__((aligned(4))) = "lens03";

char kart_efftex_common_lens04_texture_name[7] __attribute__((aligned(4))) = "lens04";

char kart_efftex_common_lens05_texture_name[7] __attribute__((aligned(4))) = "lens05";

char kart_efftex_common_lens06_texture_name[7] __attribute__((aligned(4))) = "lens06";

char kart_efftex_common_lens07_texture_name[7] __attribute__((aligned(4))) = "lens07";

char kart_efftex_common_muteki01_texture_name[9] __attribute__((aligned(4))) = "muteki01";

char kart_efftex_common_muteki02_texture_name[9] __attribute__((aligned(4))) = "muteki02";

char kart_efftex_common_muteki03_texture_name[9] __attribute__((aligned(4))) = "muteki03";

char kart_efftex_common_muteki04_texture_name[9] __attribute__((aligned(4))) = "muteki04";

char kart_efftex_common_muteki05_texture_name[9] __attribute__((aligned(4))) = "muteki05";

char kart_efftex_common_muteki06_texture_name[9] __attribute__((aligned(4))) = "muteki06";

char kart_efftex_common_muteki07_texture_name[9] __attribute__((aligned(4))) = "muteki07";

char kart_efftex_common_muteki08_texture_name[9] __attribute__((aligned(4))) = "muteki08";

char kart_efftex_common_mutekiball_texture_name[11] __attribute__((aligned(4))) = "mutekiball";

char kart_efftex_common_p_exp_texture_name[6] __attribute__((aligned(4))) = "p_exp";

char kart_efftex_common_pan_jetb01_texture_name[11] __attribute__((aligned(4))) = "pan_jetb01";

char kart_efftex_common_pan_jetb02_texture_name[11] __attribute__((aligned(4))) = "pan_jetb02";

char kart_efftex_common_pan_jetb03_texture_name[11] __attribute__((aligned(4))) = "pan_jetb03";

char kart_efftex_common_panlight_texture_name[9] __attribute__((aligned(4))) = "panlight";

char kart_efftex_common_ring01_texture_name[7] __attribute__((aligned(4))) = "ring01";

char kart_efftex_common_ring02_texture_name[7] __attribute__((aligned(4))) = "ring02";

char kart_efftex_common_ring03_texture_name[7] __attribute__((aligned(4))) = "ring03";

char kart_efftex_common_ring04_texture_name[7] __attribute__((aligned(4))) = "ring04";

char kart_efftex_common_ring05_texture_name[7] __attribute__((aligned(4))) = "ring05";

char kart_efftex_common_ring06_texture_name[7] __attribute__((aligned(4))) = "ring06";

char kart_efftex_common_ring07_texture_name[7] __attribute__((aligned(4))) = "ring07";

char kart_efftex_common_ring08_texture_name[7] __attribute__((aligned(4))) = "ring08";

char kart_efftex_common_roketthrust01_texture_name[14] __attribute__((aligned(4))) = "roketthrust01";

char kart_efftex_common_roketthrust02_texture_name[14] __attribute__((aligned(4))) = "roketthrust02";

char kart_efftex_common_roketthrust03_texture_name[14] __attribute__((aligned(4))) = "roketthrust03";

char kart_efftex_common_roketthrust04_texture_name[14] __attribute__((aligned(4))) = "roketthrust04";

char kart_efftex_common_roketthrust05_texture_name[14] __attribute__((aligned(4))) = "roketthrust05";

char kart_efftex_common_roketthrust06_texture_name[14] __attribute__((aligned(4))) = "roketthrust06";

char kart_efftex_common_roketthrust07_texture_name[14] __attribute__((aligned(4))) = "roketthrust07";

char kart_efftex_common_roketthrust08_texture_name[14] __attribute__((aligned(4))) = "roketthrust08";

char kart_efftex_common_snowp01_texture_name[8] __attribute__((aligned(4))) = "snowp01";

char kart_efftex_common_snowp02_texture_name[8] __attribute__((aligned(4))) = "snowp02";

char kart_efftex_common_snowp03_texture_name[8] __attribute__((aligned(4))) = "snowp03";

char kart_efftex_common_snowp04_texture_name[8] __attribute__((aligned(4))) = "snowp04";

char kart_efftex_common_snowp05_texture_name[8] __attribute__((aligned(4))) = "snowp05";

char kart_efftex_common_snowp06_texture_name[8] __attribute__((aligned(4))) = "snowp06";

char kart_efftex_common_snowp07_texture_name[8] __attribute__((aligned(4))) = "snowp07";

char kart_efftex_common_snowp08_texture_name[8] __attribute__((aligned(4))) = "snowp08";

char kart_efftex_common_splash_a01_texture_name[11] __attribute__((aligned(4))) = "splash_a01";

char kart_efftex_common_splash_a02_texture_name[11] __attribute__((aligned(4))) = "splash_a02";

char kart_efftex_common_splash_a03_texture_name[11] __attribute__((aligned(4))) = "splash_a03";

char kart_efftex_common_splash_a04_texture_name[11] __attribute__((aligned(4))) = "splash_a04";

char kart_efftex_common_splash_a05_texture_name[11] __attribute__((aligned(4))) = "splash_a05";

char kart_efftex_common_splash_a06_texture_name[11] __attribute__((aligned(4))) = "splash_a06";

char kart_efftex_common_splash_a07_texture_name[11] __attribute__((aligned(4))) = "splash_a07";

char kart_efftex_common_splash_a08_texture_name[11] __attribute__((aligned(4))) = "splash_a08";

char kart_efftex_common_tsuchi_yama_texture_name[12] __attribute__((aligned(4))) = "tsuchi_yama";

char kart_efftex_common_watercolumn01_texture_name[14] __attribute__((aligned(4))) = "watercolumn01";

NJS_TEXNAME EfftexCommonTextureNames[121] = {
#include "assets/boss_bigbogyD/EfftexCommonTextureNames.inc"
    { EfftexCommonTextureNames_fields_0(kart_efftex_common_barria_n01_texture_name) },
    { EfftexCommonTextureNames_fields_1(kart_efftex_common_barria_n02_texture_name) },
    { EfftexCommonTextureNames_fields_2(kart_efftex_common_barria_n03_texture_name) },
    { EfftexCommonTextureNames_fields_3(kart_efftex_common_barria_n04_texture_name) },
    { EfftexCommonTextureNames_fields_4(kart_efftex_common_barria_n05_texture_name) },
    { EfftexCommonTextureNames_fields_5(kart_efftex_common_barria_n06_texture_name) },
    { EfftexCommonTextureNames_fields_6(kart_efftex_common_barria_n07_texture_name) },
    { EfftexCommonTextureNames_fields_7(kart_efftex_common_barria_n08_texture_name) },
    { EfftexCommonTextureNames_fields_8(kart_efftex_common_barria_t01_texture_name) },
    { EfftexCommonTextureNames_fields_9(kart_efftex_common_barria_t02_texture_name) },
    { EfftexCommonTextureNames_fields_10(kart_efftex_common_barria_t03_texture_name) },
    { EfftexCommonTextureNames_fields_11(kart_efftex_common_barria_t04_texture_name) },
    { EfftexCommonTextureNames_fields_12(kart_efftex_common_barria_t05_texture_name) },
    { EfftexCommonTextureNames_fields_13(kart_efftex_common_barria_t06_texture_name) },
    { EfftexCommonTextureNames_fields_14(kart_efftex_common_barria_t07_texture_name) },
    { EfftexCommonTextureNames_fields_15(kart_efftex_common_barria_t08_texture_name) },
    { EfftexCommonTextureNames_fields_16(kart_efftex_common_barria_t09_texture_name) },
    { EfftexCommonTextureNames_fields_17(kart_efftex_common_barria_t10_texture_name) },
    { EfftexCommonTextureNames_fields_18(kart_efftex_common_barria_t11_texture_name) },
    { EfftexCommonTextureNames_fields_19(kart_efftex_common_bomb01_texture_name) },
    { EfftexCommonTextureNames_fields_20(kart_efftex_common_bomb02_texture_name) },
    { EfftexCommonTextureNames_fields_21(kart_efftex_common_bomb03_texture_name) },
    { EfftexCommonTextureNames_fields_22(kart_efftex_common_bomb04_texture_name) },
    { EfftexCommonTextureNames_fields_23(kart_efftex_common_bomb05_texture_name) },
    { EfftexCommonTextureNames_fields_24(kart_efftex_common_bomb06_texture_name) },
    { EfftexCommonTextureNames_fields_25(kart_efftex_common_bomb07_texture_name) },
    { EfftexCommonTextureNames_fields_26(kart_efftex_common_bomb08_texture_name) },
    { EfftexCommonTextureNames_fields_27(kart_efftex_common_bomb09_texture_name) },
    { EfftexCommonTextureNames_fields_28(kart_efftex_common_bomb10_texture_name) },
    { EfftexCommonTextureNames_fields_29(kart_efftex_common_bomb11_texture_name) },
    { EfftexCommonTextureNames_fields_30(kart_efftex_common_bomb12_texture_name) },
    { EfftexCommonTextureNames_fields_31(kart_efftex_common_bomb13_texture_name) },
    { EfftexCommonTextureNames_fields_32(kart_efftex_common_bomb14_texture_name) },
    { EfftexCommonTextureNames_fields_33(kart_efftex_common_bomb15_texture_name) },
    { EfftexCommonTextureNames_fields_34(kart_efftex_common_bomb16_texture_name) },
    { EfftexCommonTextureNames_fields_35(kart_efftex_common_bubble_texture_name) },
    { EfftexCommonTextureNames_fields_36(kart_efftex_common_dust01_texture_name) },
    { EfftexCommonTextureNames_fields_37(kart_efftex_common_dust02_texture_name) },
    { EfftexCommonTextureNames_fields_38(kart_efftex_common_dust03_texture_name) },
    { EfftexCommonTextureNames_fields_39(kart_efftex_common_dust04_texture_name) },
    { EfftexCommonTextureNames_fields_40(kart_efftex_common_dust05_texture_name) },
    { EfftexCommonTextureNames_fields_41(kart_efftex_common_dust06_texture_name) },
    { EfftexCommonTextureNames_fields_42(kart_efftex_common_dust07_texture_name) },
    { EfftexCommonTextureNames_fields_43(kart_efftex_common_dust08_texture_name) },
    { EfftexCommonTextureNames_fields_44(kart_efftex_common_exp01_texture_name) },
    { EfftexCommonTextureNames_fields_45(kart_efftex_common_exp02_texture_name) },
    { EfftexCommonTextureNames_fields_46(kart_efftex_common_exp03_texture_name) },
    { EfftexCommonTextureNames_fields_47(kart_efftex_common_exp04_texture_name) },
    { EfftexCommonTextureNames_fields_48(kart_efftex_common_exp05_texture_name) },
    { EfftexCommonTextureNames_fields_49(kart_efftex_common_exp06_texture_name) },
    { EfftexCommonTextureNames_fields_50(kart_efftex_common_exp07_texture_name) },
    { EfftexCommonTextureNames_fields_51(kart_efftex_common_exp08_texture_name) },
    { EfftexCommonTextureNames_fields_52(kart_efftex_common_flame01_texture_name) },
    { EfftexCommonTextureNames_fields_53(kart_efftex_common_flame02_texture_name) },
    { EfftexCommonTextureNames_fields_54(kart_efftex_common_flame03_texture_name) },
    { EfftexCommonTextureNames_fields_55(kart_efftex_common_flame04_texture_name) },
    { EfftexCommonTextureNames_fields_56(kart_efftex_common_flame05_texture_name) },
    { EfftexCommonTextureNames_fields_57(kart_efftex_common_flame06_texture_name) },
    { EfftexCommonTextureNames_fields_58(kart_efftex_common_flame07_texture_name) },
    { EfftexCommonTextureNames_fields_59(kart_efftex_common_flame08_texture_name) },
    { EfftexCommonTextureNames_fields_60(kart_efftex_common_flame09_texture_name) },
    { EfftexCommonTextureNames_fields_61(kart_efftex_common_flame10_texture_name) },
    { EfftexCommonTextureNames_fields_62(kart_efftex_common_kiran01_texture_name) },
    { EfftexCommonTextureNames_fields_63(kart_efftex_common_kiran02_texture_name) },
    { EfftexCommonTextureNames_fields_64(kart_efftex_common_kiran03_texture_name) },
    { EfftexCommonTextureNames_fields_65(kart_efftex_common_kiran04_texture_name) },
    { EfftexCommonTextureNames_fields_66(kart_efftex_common_lens01_texture_name) },
    { EfftexCommonTextureNames_fields_67(kart_efftex_common_lens02_texture_name) },
    { EfftexCommonTextureNames_fields_68(kart_efftex_common_lens03_texture_name) },
    { EfftexCommonTextureNames_fields_69(kart_efftex_common_lens04_texture_name) },
    { EfftexCommonTextureNames_fields_70(kart_efftex_common_lens05_texture_name) },
    { EfftexCommonTextureNames_fields_71(kart_efftex_common_lens06_texture_name) },
    { EfftexCommonTextureNames_fields_72(kart_efftex_common_lens07_texture_name) },
    { EfftexCommonTextureNames_fields_73(kart_efftex_common_muteki01_texture_name) },
    { EfftexCommonTextureNames_fields_74(kart_efftex_common_muteki02_texture_name) },
    { EfftexCommonTextureNames_fields_75(kart_efftex_common_muteki03_texture_name) },
    { EfftexCommonTextureNames_fields_76(kart_efftex_common_muteki04_texture_name) },
    { EfftexCommonTextureNames_fields_77(kart_efftex_common_muteki05_texture_name) },
    { EfftexCommonTextureNames_fields_78(kart_efftex_common_muteki06_texture_name) },
    { EfftexCommonTextureNames_fields_79(kart_efftex_common_muteki07_texture_name) },
    { EfftexCommonTextureNames_fields_80(kart_efftex_common_muteki08_texture_name) },
    { EfftexCommonTextureNames_fields_81(kart_efftex_common_mutekiball_texture_name) },
    { EfftexCommonTextureNames_fields_82(kart_efftex_common_p_exp_texture_name) },
    { EfftexCommonTextureNames_fields_83(kart_efftex_common_pan_jetb01_texture_name) },
    { EfftexCommonTextureNames_fields_84(kart_efftex_common_pan_jetb02_texture_name) },
    { EfftexCommonTextureNames_fields_85(kart_efftex_common_pan_jetb03_texture_name) },
    { EfftexCommonTextureNames_fields_86(kart_efftex_common_panlight_texture_name) },
    { EfftexCommonTextureNames_fields_87(kart_efftex_common_ring01_texture_name) },
    { EfftexCommonTextureNames_fields_88(kart_efftex_common_ring02_texture_name) },
    { EfftexCommonTextureNames_fields_89(kart_efftex_common_ring03_texture_name) },
    { EfftexCommonTextureNames_fields_90(kart_efftex_common_ring04_texture_name) },
    { EfftexCommonTextureNames_fields_91(kart_efftex_common_ring05_texture_name) },
    { EfftexCommonTextureNames_fields_92(kart_efftex_common_ring06_texture_name) },
    { EfftexCommonTextureNames_fields_93(kart_efftex_common_ring07_texture_name) },
    { EfftexCommonTextureNames_fields_94(kart_efftex_common_ring08_texture_name) },
    { EfftexCommonTextureNames_fields_95(kart_efftex_common_roketthrust01_texture_name) },
    { EfftexCommonTextureNames_fields_96(kart_efftex_common_roketthrust02_texture_name) },
    { EfftexCommonTextureNames_fields_97(kart_efftex_common_roketthrust03_texture_name) },
    { EfftexCommonTextureNames_fields_98(kart_efftex_common_roketthrust04_texture_name) },
    { EfftexCommonTextureNames_fields_99(kart_efftex_common_roketthrust05_texture_name) },
    { EfftexCommonTextureNames_fields_100(kart_efftex_common_roketthrust06_texture_name) },
    { EfftexCommonTextureNames_fields_101(kart_efftex_common_roketthrust07_texture_name) },
    { EfftexCommonTextureNames_fields_102(kart_efftex_common_roketthrust08_texture_name) },
    { EfftexCommonTextureNames_fields_103(kart_efftex_common_snowp01_texture_name) },
    { EfftexCommonTextureNames_fields_104(kart_efftex_common_snowp02_texture_name) },
    { EfftexCommonTextureNames_fields_105(kart_efftex_common_snowp03_texture_name) },
    { EfftexCommonTextureNames_fields_106(kart_efftex_common_snowp04_texture_name) },
    { EfftexCommonTextureNames_fields_107(kart_efftex_common_snowp05_texture_name) },
    { EfftexCommonTextureNames_fields_108(kart_efftex_common_snowp06_texture_name) },
    { EfftexCommonTextureNames_fields_109(kart_efftex_common_snowp07_texture_name) },
    { EfftexCommonTextureNames_fields_110(kart_efftex_common_snowp08_texture_name) },
    { EfftexCommonTextureNames_fields_111(kart_efftex_common_splash_a01_texture_name) },
    { EfftexCommonTextureNames_fields_112(kart_efftex_common_splash_a02_texture_name) },
    { EfftexCommonTextureNames_fields_113(kart_efftex_common_splash_a03_texture_name) },
    { EfftexCommonTextureNames_fields_114(kart_efftex_common_splash_a04_texture_name) },
    { EfftexCommonTextureNames_fields_115(kart_efftex_common_splash_a05_texture_name) },
    { EfftexCommonTextureNames_fields_116(kart_efftex_common_splash_a06_texture_name) },
    { EfftexCommonTextureNames_fields_117(kart_efftex_common_splash_a07_texture_name) },
    { EfftexCommonTextureNames_fields_118(kart_efftex_common_splash_a08_texture_name) },
    { EfftexCommonTextureNames_fields_119(kart_efftex_common_tsuchi_yama_texture_name) },
    { EfftexCommonTextureNames_fields_120(kart_efftex_common_watercolumn01_texture_name) },
};

NJS_TEXLIST EfftexCommonTextures = {
#include "assets/boss_bigbogyD/EfftexCommonTextures.inc"
    EfftexCommonTextures_fields_0(EfftexCommonTextureNames)
};

#include "samt/core.h"
#include "samt/ninja/njtexture.h"

char green_hill_hill_prop_texture_catalog_hill_obj_texture_name[9] __attribute__((aligned(4))) = "hill_obj";
char green_hill_hill_prop_texture_catalog_hill_obj2_texture_name[10] __attribute__((aligned(4))) = "hill_obj2";
char green_hill_hill_prop_texture_catalog_rock_texture_name[5] __attribute__((aligned(4))) = "rock";
char green_hill_hill_prop_texture_catalog_totem_texture_name[6] __attribute__((aligned(4))) = "totem";
char green_hill_hill_prop_texture_catalog_yasikage_texture_name[9] __attribute__((aligned(4))) = "yasikage";

NJS_TEXNAME ObjtexStg31TextureNames[5] = {
#include "assets/stg31D/ObjtexStg31TextureNames.inc"
    { ObjtexStg31TextureNames_fields_0(green_hill_hill_prop_texture_catalog_hill_obj_texture_name) },
    { ObjtexStg31TextureNames_fields_1(green_hill_hill_prop_texture_catalog_hill_obj2_texture_name) },
    { ObjtexStg31TextureNames_fields_2(green_hill_hill_prop_texture_catalog_rock_texture_name) },
    { ObjtexStg31TextureNames_fields_3(green_hill_hill_prop_texture_catalog_totem_texture_name) },
    { ObjtexStg31TextureNames_fields_4(green_hill_hill_prop_texture_catalog_yasikage_texture_name) },
};

NJS_TEXLIST ObjtexStg31Textures = {
#include "assets/stg31D/ObjtexStg31Textures.inc"
    ObjtexStg31Textures_fields_0(ObjtexStg31TextureNames)
};

#include "samt/core.h"
#include "sa2b_types.h"

#ifndef __cdecl
#define __cdecl
#endif
#include "samt/sonic/set.h"
#include "samt/sonic/texture.h"

size_assert(OBJ_ITEMENTRY, 16);
size_assert(TEX_PVMTABLE, 8);

void ActivationGCInitialize(task *);
void BunchinInitialize(task *);
void ChunkPropInitialize(task *);
void ConditionalSpringBCreate(task *);
void ConditionalSpringCreate(task *);
void EnemyUpdate(task *);
void ObjectMessenger(task *);
void ObjectLevelUpItem(task *);
void ObjectRocketLauncher(task *);
void ObjectRocketMissile(task *);
void ObjectEmerald(task *);
void ObjectUDReel(task *);
void CompositeEnemyExecuteParent(task *);
void ContainerWood(task *);
void RotatingPlatformInitialize(task *);
void HintMonitorInitialize(task *);
void ContainerIron(task *);
void ObjectOri(task *);
void ObjectEAkahige(task *);
void FloatingRewardUpdate(task *);
void GoalRingGCInitialize(task *);
void GroundMonitorUpdate(task *);
void HintBoxInitialize(task *);
void InitializeFogZone(task *);
void InitializeSolidMotion(task *);
void InteractionGCCreate(task *);
void ItemMonitorUpdate(task *);
void ObjectChaoPipe(task *);
void ObjectCollisionCylinder(task *);
void ObjectCollisionRectangle(task *);
void ObjectCollisionSphere(task *);
void ObjectCollisionWall(task *);
void ObjectCollisionWallCircle(task *);
void ObjectKDasiba(task *);
void ObjectSavePoint(task *);
void ObjectSpring(task *);
void ObjectSpringB(task *);
void PlacementTargetInit(task *);
void RangeTaskInitialize(task *);
void Ring(task *);
void RingPlacementCircleInit(task *);
void RingPlacementWaveInit(task *);
void RingTriggerCircleInit(task *);
void RingTriggerWaveInit(task *);
void StageGCResourceTaskInit(task *);
void ObjectKDItemBox(task *);
void ObjectWSMMLS(task *);
void ObjectAshiba(task *);
void ObjectYasi(task *);
void ObjectHana(task *);
void TripleSpring(task *);
void DashPadUpdate(task *);
void MobileLandActorUpdate(task *);
void ObjectHana2(task *);
void ObjectChaoContainer(task *);
void ObjectKusa(task *);
void StagePanelInit(task *);
void ObjectKage(task *);
void ObjectTp1(task *);
void ObjectTp2(task *);
void ObjectToge(task *);
void ObjectLightSw(task *);
void ObjectLinkLink(task *);
void FallingPlacementInitialize(task *);
void ObjectSwitch(task *);
void ObjectSSS(task *);
void EnemyBatabata(task *);
void EnemySaru(task *);
void ObjectFallashiba(task *);
void StageVolumeCreate(task *);
void ObjectStopLockOn(task *);
void ObjectSoapSw(task *);
void StageObjectRangeExec(task *);
void ObjectPSkull(task *);
void ObjectSkull(task *);
void Minimal_Init(task *);

extern NJS_TEXLIST spring_TexList;
#include <OBJECT/ring_textures.h>

extern NJS_TEXLIST wild_canyon_sikake_01_texture_names_texture_list;
extern NJS_TEXLIST green_hill_sikake_02_texture_names_texture_list_01;
extern NJS_TEXLIST green_hill_sikake_02_texture_names_texture_list_02;
extern NJS_TEXLIST savepoint_body_texture_list;
extern NJS_TEXLIST ModelAnimationAnimatedTextures;
extern NJS_TEXLIST ModelAnimationStaticTextures;
extern NJS_TEXLIST GreenHillTsuchiYamaTextureNamesTextureList;
#include <MAIN/hud_textures_api.h>
extern NJS_TEXLIST FloatingRewardTextures;
extern NJS_TEXLIST RingGroupTextures;
#include <MAIN/particle_textures_api.h>
extern NJS_TEXLIST gLensTextureList;
extern NJS_TEXLIST ObjtexStg31Textures;
extern NJS_TEXLIST EfftexCommonTextures;
extern NJS_TEXLIST ObjtexCommonTextures;
extern NJS_TEXLIST green_hill_ginja_scene_texture_list;

extern NJS_TEXLIST *green_hill_ninja_texture_list_table[];
extern NJS_TEXLIST *green_hill_emerald_models_texture_list_table[];
extern NJS_TEXLIST *GreenHillGroundMonitorRuntimeTextureListPointers[];
extern NJS_TEXLIST *GreenHillItemMonitorRuntimeTextureListPointers[];
extern NJS_TEXLIST *green_hill_bunchin_models_texture_list_table[];
extern NJS_TEXLIST *green_hill_rotating_platform_texture_list_table[];
extern NJS_TEXLIST *GreenHillStageResourceTablesTextureListValuesPointer_01[];
extern NJS_TEXLIST *green_hill_placement_target_models_texture_list_table[];
extern NJS_TEXLIST *green_hill_spring_platform_settings_texture_list_table[];
extern NJS_TEXLIST *GreenHillPipeSprayOriginTextureListPointers[];
extern NJS_TEXLIST *green_hill_fragment_collapse_texture_list_table[];
extern NJS_TEXLIST *weapons_bed_wood_container_runtime_resources_texture_lists[];
extern NJS_TEXLIST *weapons_bed_iron_container_runtime_resources_texture_lists[];
extern NJS_TEXLIST *green_hill_normal_chunk_bank_texture_list_table[];
extern NJS_TEXLIST *GreenHillStageResourceTablesTextureListValuesPointer_05[];
extern NJS_TEXLIST *green_hill_chunk_display_prefix_texture_list_table[];
extern NJS_TEXLIST *green_hill_trajectory_launcher_settings_texture_list_table[];
extern NJS_TEXLIST *green_hill_sikake_12_13_16_models_texture_list_table[];
extern NJS_TEXLIST *green_hill_hint_box_textures_texture_list_table[];
extern NJS_TEXLIST *green_hill_interaction_texture_registry_texture_list_table[];
extern NJS_TEXLIST *green_hill_kdasiba_bob_settings_texture_list_table[];
extern NJS_TEXLIST *stg31_object_texture_groups_pointer_table_03[];
extern NJS_TEXLIST *GreenHillSolidMotionModelTextureListPointers[];
extern NJS_TEXLIST *stg31_object_texture_groups_pointer_table_01[];
extern NJS_TEXLIST *wild_canyon_chao_key_prefix_texture_lists[];
extern NJS_TEXLIST *GreenHillParticleEmitterTextureListPointers[];
extern NJS_TEXLIST *GreenHillSikake24TextureNamesTextureListPointers[];
extern NJS_TEXLIST *stg31_object_texture_groups_pointer_table_02[];
extern NJS_TEXLIST *green_hill_chunk_display_textures_texture_list_table[];
extern NJS_TEXLIST *green_hill_rock_model_texture_list_table[];
extern NJS_TEXLIST *green_hill_hill_texture_subset_texture_list_table[];
extern NJS_TEXLIST *green_hill_hill_texture_bank_binding_texture_list_table[];
extern NJS_TEXLIST *green_hill_hill_object_pair_models_texture_list_table[];

NJS_TEXLIST *GreenHillStageResourceTablesTextureListPointers[] = {
#include "assets/stg31D/GreenHillStageResourceTablesTextureListPointers.inc"
    GreenHillStageResourceTablesTextureListPointers_fields_0(&spring_TexList, &RingChunkTextureList, &wild_canyon_sikake_01_texture_names_texture_list, &green_hill_sikake_02_texture_names_texture_list_01, &green_hill_sikake_02_texture_names_texture_list_02, &savepoint_body_texture_list, &ModelAnimationAnimatedTextures, &ModelAnimationStaticTextures, &GreenHillTsuchiYamaTextureNamesTextureList, &RingGinjaTextureList, &hudEffectTextureList, &FloatingRewardTextures, &RingGroupTextures, &al_fast_animated_particle_textures, &gLensTextureList),
};

NJS_TEXLIST **ObjectTextureGroups[] = {
    GreenHillStageResourceTablesTextureListPointers,
    green_hill_ninja_texture_list_table,
    green_hill_emerald_models_texture_list_table,
    GreenHillGroundMonitorRuntimeTextureListPointers,
    GreenHillItemMonitorRuntimeTextureListPointers,
    green_hill_bunchin_models_texture_list_table,
    green_hill_rotating_platform_texture_list_table,
    GreenHillStageResourceTablesTextureListValuesPointer_01,
    green_hill_placement_target_models_texture_list_table,
    green_hill_spring_platform_settings_texture_list_table,
    GreenHillPipeSprayOriginTextureListPointers,
    green_hill_fragment_collapse_texture_list_table,
    weapons_bed_wood_container_runtime_resources_texture_lists,
    weapons_bed_iron_container_runtime_resources_texture_lists,
    green_hill_normal_chunk_bank_texture_list_table,
    GreenHillStageResourceTablesTextureListValuesPointer_05,
    green_hill_chunk_display_prefix_texture_list_table,
    green_hill_trajectory_launcher_settings_texture_list_table,
    green_hill_sikake_12_13_16_models_texture_list_table,
    green_hill_hint_box_textures_texture_list_table,
    green_hill_interaction_texture_registry_texture_list_table,
    green_hill_kdasiba_bob_settings_texture_list_table,
    stg31_object_texture_groups_pointer_table_03,
    GreenHillSolidMotionModelTextureListPointers,
    stg31_object_texture_groups_pointer_table_01,
    wild_canyon_chao_key_prefix_texture_lists,
    GreenHillParticleEmitterTextureListPointers,
    GreenHillSikake24TextureNamesTextureListPointers,
    stg31_object_texture_groups_pointer_table_02,
    green_hill_chunk_display_textures_texture_list_table,
    green_hill_rock_model_texture_list_table,
    green_hill_hill_texture_subset_texture_list_table,
    green_hill_hill_texture_bank_binding_texture_list_table,
    green_hill_hill_object_pair_models_texture_list_table,
    NULL,
};

char ObjtexStg31ArchiveName[] __attribute__((aligned(4))) = "objtex_stg31";
char EfftexCommonArchiveName[] __attribute__((aligned(4))) = "efftex_common";
char ObjtexCommonArchiveName[] __attribute__((aligned(4))) = "objtex_common";

TEX_PVMTABLE ObjectTextureArchives[] = {
    { ObjtexStg31ArchiveName, &ObjtexStg31Textures },
    { EfftexCommonArchiveName, &EfftexCommonTextures },
    { ObjtexCommonArchiveName, &ObjtexCommonTextures },
    { NULL, &green_hill_ginja_scene_texture_list },
    { NULL, NULL },
};

/* SET object identifiers retain their original spacing and terminators. */
char setname_ring[] __attribute__((aligned(4))) = "RING   ";
char setname_ring_linear[] __attribute__((aligned(4))) = "RING_LINEAR";
char setname_ring_circle[] __attribute__((aligned(4))) = "RING_CIRCLE";
char setname_spra[] __attribute__((aligned(4))) = "SPRA   ";
char setname_sprb[] __attribute__((aligned(4))) = "SPRB   ";
char setname_3spring[] __attribute__((aligned(4))) = "3SPRING";
char setname_bigjump[] __attribute__((aligned(4))) = "BIGJUMP   ";
char setname_kasoku[] __attribute__((aligned(4))) = "KASOKU ";
char setname_savepoint[] __attribute__((aligned(4))) = "SAVEPOINT";
char setname_switch[] __attribute__((aligned(4))) = "SWITCH   ";
char setname_itembox[] __attribute__((aligned(4))) = "ITEMBOX   ";
char setname_itemboxair[] __attribute__((aligned(4))) = "ITEMBOXAIR   ";
char setname_itemboxballoon[] __attribute__((aligned(4))) = "ITEMBOXBALLOON";
char setname_levupdai[] __attribute__((aligned(4))) = "LEVUPDAI";
char setname_goalring[] __attribute__((aligned(4))) = "GOALRING";
char setname_emerald[] __attribute__((aligned(4))) = "EMERALD";
char setname_udreel[] __attribute__((aligned(4))) = "UDREEL";
char setname_ori[] __attribute__((aligned(4))) = "ORI";
char setname_dynamite[] __attribute__((aligned(4))) = "DYNAMITE";
char setname_contwood[] __attribute__((aligned(4))) = "CONTWOOD";
char setname_contiron[] __attribute__((aligned(4))) = "CONTIRON";
char setname_rocket[] __attribute__((aligned(4))) = "ROCKET   ";
char setname_rocketmisssile[] __attribute__((aligned(4))) = "ROCKETMISSSILE";
char setname_schbox[] __attribute__((aligned(4))) = "SCHBOX";
char setname_hintbox[] __attribute__((aligned(4))) = "HINTBOX";
char setname_msger[] __attribute__((aligned(4))) = "MSGER";
char setname_sss[] __attribute__((aligned(4))) = "SSS";
char setname_solidbox[] __attribute__((aligned(4))) = "SOLIDBOX";
char setname_dmyobj[] __attribute__((aligned(4))) = "DMYOBJ";
char setname_soap_sw[] __attribute__((aligned(4))) = "SOAP SW";
char setname_skull[] __attribute__((aligned(4))) = "SKULL";
char setname_pskull[] __attribute__((aligned(4))) = "PSKULL";
char setname_chaopipe[] __attribute__((aligned(4))) = "CHAOPIPE";
char stg31_minimal_name[] __attribute__((aligned(4))) = "MINIMAL";
char setname_wsmmls[] __attribute__((aligned(4))) = "WSMMLS";
char setname_contchao[] __attribute__((aligned(4))) = "CONTCHAO";
char setname_stoplsd[] __attribute__((aligned(4))) = "STOPLSD";
char setname_knudai[] __attribute__((aligned(4))) = "KNUDAI";
char setname_kdasiba[] __attribute__((aligned(4))) = "KDASIBA";
char setname_kdwarphole[] __attribute__((aligned(4))) = "KDWARPHOLE";
char setname_kddoor[] __attribute__((aligned(4))) = "KDDOOR";
char setname_kditembox[] __attribute__((aligned(4))) = "KDITEMBOX";
char setname_kddrngl[] __attribute__((aligned(4))) = "KDDRNGL";
char setname_kddrngc[] __attribute__((aligned(4))) = "KDDRNGC";
char setname_kdspring[] __attribute__((aligned(4))) = "KDSPRING";
char setname_kdspringb[] __attribute__((aligned(4))) = "KDSPRINGB";
char setname_sphere[] __attribute__((aligned(4))) = "SPHERE";
char setname_ccyl[] __attribute__((aligned(4))) = "CCYL";
char setname_ccube[] __attribute__((aligned(4))) = "CCUBE";
char setname_cwall[] __attribute__((aligned(4))) = "CWALL";
char setname_ccircle[] __attribute__((aligned(4))) = "CCIRCLE";
char setname_modmod[] __attribute__((aligned(4))) = "MODMOD ";
char setname_effobj0[] __attribute__((aligned(4))) = "EFFOBJ0";
char setname_eflensf0[] __attribute__((aligned(4))) = "EFLENSF0";
char setname_bunchin[] __attribute__((aligned(4))) = "BUNCHIN";
char setname_ironball2[] __attribute__((aligned(4))) = "IRONBALL2";
char setname_e_beeton[] __attribute__((aligned(4))) = "E BEETON";
char setname_e_batabata[] __attribute__((aligned(4))) = "E BATABATA";
char setname_e_akahige[] __attribute__((aligned(4))) = "E AKAHIGE";
char setname_e_saru[] __attribute__((aligned(4))) = "E SARU";
char setname_e_namie[] __attribute__((aligned(4))) = "E NAMIE";
char setname_linklink[] __attribute__((aligned(4))) = "LINKLINK";
char setname_light_sw[] __attribute__((aligned(4))) = "LIGHT SW";
char setname_stoplockon[] __attribute__((aligned(4))) = "STOPLOCKON";
char setname_big_the_cat[] __attribute__((aligned(4))) = "BIG THE CAT";
char setname_yasi[] __attribute__((aligned(4))) = "YASI";
char setname_hana[] __attribute__((aligned(4))) = "HANA";
char setname_hana2[] __attribute__((aligned(4))) = "HANA2";
char setname_toge[] __attribute__((aligned(4))) = "TOGE";
char setname_kusa[] __attribute__((aligned(4))) = "KUSA";
char setname_rock[] __attribute__((aligned(4))) = "ROCK";
char setname_kage[] __attribute__((aligned(4))) = "KAGE";
char setname_tp1[] __attribute__((aligned(4))) = "TP1";
char setname_tp2[] __attribute__((aligned(4))) = "TP2";
char setname_ashiba[] __attribute__((aligned(4))) = "ASHIBA";
char setname_fallashiba[] __attribute__((aligned(4))) = "FALLASHIBA";

OBJ_ITEMENTRY GreenHillStageResourceTablesPlacementEntries[] = {
    { 2, 2, 16, 0.0f, Ring, setname_ring },
    { 2, 2, 32, 0.0f, RingPlacementWaveInit, setname_ring_linear },
    { 2, 2, 32, 0.0f, RingPlacementCircleInit, setname_ring_circle },
    { 2, 2, 0, 0.0f, ObjectSpring, setname_spra },
    { 2, 2, 0, 0.0f, ObjectSpringB, setname_sprb },
    { 2, 2, 0, 0.0f, TripleSpring, setname_3spring },
    { 6, 2, 0, 0.0f, MobileLandActorUpdate, setname_bigjump },
    { 2, 2, 0, 0.0f, DashPadUpdate, setname_kasoku },
    { 14, 2, 0, 0.0f, ObjectSavePoint, setname_savepoint },
    { 2, 2, 0, 0.0f, ObjectSwitch, setname_switch },
    { 2, 2, 48, 0.0f, GroundMonitorUpdate, setname_itembox },
    { 2, 2, 48, 0.0f, ItemMonitorUpdate, setname_itemboxair },
    { 2, 2, 48, 0.0f, FloatingRewardUpdate, setname_itemboxballoon },
    { 2, 2, 0, 0.0f, ObjectLevelUpItem, setname_levupdai },
    { 2, 2, 1, 1210000.0f, GoalRingGCInitialize, setname_goalring },
    { 2, 2, 4, 0.0f, ObjectEmerald, setname_emerald },
    { 2, 2, 0, 0.0f, ObjectUDReel, setname_udreel },
    { 2, 2, 0, 0.0f, ObjectOri, setname_ori },
    { 2, 2, 1, 1210000.0f, PlacementTargetInit, setname_dynamite },
    { 2, 2, 0, 0.0f, ContainerWood, setname_contwood },
    { 2, 2, 0, 0.0f, ContainerIron, setname_contiron },
    { 6, 2, 0, 0.0f, ObjectRocketLauncher, setname_rocket },
    { 6, 2, 0, 0.0f, ObjectRocketMissile, setname_rocketmisssile },
    { 2, 2, 0, 0.0f, HintMonitorInitialize, setname_schbox },
    { 2, 2, 0, 0.0f, HintBoxInitialize, setname_hintbox },
    { 3, 2, 0, 0.0f, ObjectMessenger, setname_msger },
    { 3, 2, 0, 0.0f, ObjectSSS, setname_sss },
    { 2, 2, 0, 0.0f, FallingPlacementInitialize, setname_solidbox },
    { 2, 2, 0, 0.0f, StageGCResourceTaskInit, setname_dmyobj },
    { 2, 2, 0, 0.0f, ObjectSoapSw, setname_soap_sw },
    { 2, 2, 0, 0.0f, ObjectSkull, setname_skull },
    { 3, 2, 0, 0.0f, ObjectPSkull, setname_pskull },
    { 2, 2, 0, 0.0f, ObjectChaoPipe, setname_chaopipe },
    { 2, 2, 0, 0.0f, Minimal_Init, stg31_minimal_name },
    { 2, 2, 0, 0.0f, ObjectWSMMLS, setname_wsmmls },
    { 2, 2, 0, 0.0f, ObjectChaoContainer, setname_contchao },
    { 2, 2, 0, 0.0f, StageVolumeCreate, setname_stoplsd },
    { 6, 2, 1, 1000000.0f, InteractionGCCreate, setname_knudai },
    { 6, 2, 0, 0.0f, ObjectKDasiba, setname_kdasiba },
    { 2, 2, 4, 0.0f, ActivationGCInitialize, setname_kdwarphole },
    { 6, 2, 0, 0.0f, InitializeSolidMotion, setname_kddoor },
    { 2, 2, 48, 0.0f, ObjectKDItemBox, setname_kditembox },
    { 2, 2, 32, 0.0f, RingTriggerWaveInit, setname_kddrngl },
    { 2, 2, 32, 0.0f, RingTriggerCircleInit, setname_kddrngc },
    { 2, 2, 0, 0.0f, ConditionalSpringCreate, setname_kdspring },
    { 2, 2, 0, 0.0f, ConditionalSpringBCreate, setname_kdspringb },
    { 2, 2, 0, 0.0f, ObjectCollisionSphere, setname_sphere },
    { 2, 2, 0, 0.0f, ObjectCollisionCylinder, setname_ccyl },
    { 2, 2, 0, 0.0f, ObjectCollisionRectangle, setname_ccube },
    { 2, 2, 0, 0.0f, ObjectCollisionWall, setname_cwall },
    { 2, 2, 0, 0.0f, ObjectCollisionWallCircle, setname_ccircle },
    { 2, 2, 0, 0.0f, ChunkPropInitialize, setname_modmod },
    { 2, 2, 0, 0.0f, RangeTaskInitialize, setname_effobj0 },
    { 2, 2, 2, 0.0f, InitializeFogZone, setname_eflensf0 },
    { 6, 2, 0, 0.0f, BunchinInitialize, setname_bunchin },
    { 2, 2, 0, 0.0f, RotatingPlatformInitialize, setname_ironball2 },
    { 2, 2, 4, 0.0f, EnemyUpdate, setname_e_beeton },
    { 2, 2, 4, 0.0f, EnemyBatabata, setname_e_batabata },
    { 2, 2, 4, 0.0f, ObjectEAkahige, setname_e_akahige },
    { 2, 2, 4, 0.0f, EnemySaru, setname_e_saru },
    { 2, 2, 4, 0.0f, CompositeEnemyExecuteParent, setname_e_namie },
    { 2, 2, 0, 0.0f, ObjectLinkLink, setname_linklink },
    { 2, 2, 0, 0.0f, ObjectLightSw, setname_light_sw },
    { 2, 2, 1, 640000.0f, ObjectStopLockOn, setname_stoplockon },
    { 2, 2, 4, 0.0f, StageObjectRangeExec, setname_big_the_cat },
    { 2, 2, 1, 1440000.0f, ObjectYasi, setname_yasi },
    { 2, 2, 1, 640000.0f, ObjectHana, setname_hana },
    { 2, 2, 1, 640000.0f, ObjectHana2, setname_hana2 },
    { 2, 2, 1, 640000.0f, ObjectToge, setname_toge },
    { 2, 2, 1, 640000.0f, ObjectKusa, setname_kusa },
    { 6, 2, 1, 640000.0f, StagePanelInit, setname_rock },
    { 2, 2, 1, 1440000.0f, ObjectKage, setname_kage },
    { 2, 2, 1, 640000.0f, ObjectTp1, setname_tp1 },
    { 2, 2, 1, 640000.0f, ObjectTp2, setname_tp2 },
    { 2, 2, 1, 640000.0f, ObjectAshiba, setname_ashiba },
    { 6, 2, 1, 640000.0f, ObjectFallashiba, setname_fallashiba },
};

size_assert(GreenHillStageResourceTablesPlacementEntries, 76 * sizeof(OBJ_ITEMENTRY));

size_assert(OBJ_ITEMTABLE, 8);
OBJ_ITEMTABLE GreenHillStageResourceTablesPlacementCatalog = {
#include "assets/stg31D/GreenHillStageResourceTablesPlacementCatalog.inc"
    GreenHillStageResourceTablesPlacementCatalog_fields_0(GreenHillStageResourceTablesPlacementEntries)
};
