#include <MAIN/ginja_land_api.h>
#include <samt/core.h>
#include <samt/sonic/task.h>
#include <samt/sonic/file_ctl.h>
#include <samt/sonic/player.h>
#include <samt/sonic/land.h>
#include <samt/sonic/njctrl.h>
#include <include/MAIN/chunk_texture_animation.h>
#include <common/smoke_particle.h>
#include <MAIN/game_state.h>
#include <MAIN/player_object_callbacks.h>
#include <MAIN/stage_effect_callback_types.h>
#include <MAIN/stage_setup_api.h>
#include <MAIN/scene_draw_api.h>
#include <OBJECT/fog_data_gc.h>
#include <samt/core.h>
#include <samt/sonic/player.h>
#include <samt/sonic/game.h>
#include <samt/sonic/adx.h>
#include <MAIN/bgm_control_api.h>

extern s32 versusIntroMusicPhase;
extern s32 versusIntroMusicFrame;
s32 GetStageSubprogramStep(void);

enum { BGM_MUTE_EARLIER_PHASES, BGM_MUTE_OTHER_PHASES };

/* The player intro publishes its phase and frame through these two counters. */


typedef struct {
    TEX_PVMTABLE *archive;
    NJS_TEXLIST ***textures;
} StageTexturePackage;
size_assert(StageTexturePackage, 8);
extern const char sand_ocean_2p_stage_resource_names_bgmstart_name[];
extern const char sand_ocean_2p_stage_resource_names_set0045_s_bin_name[];
extern const char sand_ocean_2p_stage_resource_names_set0045_u_bin_name[];
extern const char sand_ocean_2p_stage_resource_names_stg45_light_bin_name[];
extern const char sand_ocean_2p_stage_resource_names_bgexec_name[];
extern const char sand_ocean_2p_stage_resource_names_se_ac_so_mlt_name[];
extern const char sand_ocean_2p_stage_resource_names_btl_so_adx_name[];
extern OBJ_LANDTABLE sand_ocean_2p_scenery_render_bindings_land_table;
extern TEX_PVMTABLE sand_ocean_2p_stage_item_models_and_names_texture_archives[];
extern NJS_TEXLIST **sand_ocean_2p_stage_item_models_and_names_texture_list_table_02[];
extern OBJ_EDITTABLE *stage_main_word_state_03;
extern OBJ_ITEMTABLE sand_ocean_2p_stage_item_models_and_names_placement_catalog;
extern PL_KILLCOLLI sand_ocean_2p_player_region_table_stage_player_region_values[];
extern const SE_ENTRY sand_ocean_2p_stage_sound_bank_se_entry;
extern NJS_CNK_OBJECT sand_ocean_2p_vertex_object_01;
extern NJS_CNK_OBJECT sand_ocean_2p_vertex_object_02;
extern NJS_CNK_OBJECT sand_ocean_2p_vertex_object_03;
extern NJS_TEXLIST sand_ocean_2p_vertex_texture_list_05;
extern NJS_TEXLIST sand_ocean_2p_vertex_texture_list_06;
extern NJS_TEXLIST sand_ocean_2p_vertex_texture_list_07;
extern ChunkMaterialAnimationGC sand_ocean_2p_stage_item_models_and_names_uv_change_info;
extern s32 CurrentCameraNumber;
void BgmStart(task *);
void BgExec(task *);
void BgExec_Destroy(task *);
void BgExec_Display(task *);
void DamegeRingScatter(s32);
void HUDItemIconAdd(s32, s32);
void BlendedRadiusChunkDraw(f32, f32);
void CreateTaskLightController(void);
void DestroyTaskLightController(void);
void FogGCManagerFree(void);
void PlayerMotionShutdown(void);
void PlayerMotionRegister(void);
s32 LoadStageLightFile(const char *);
AL_TRAIL_BUFFER *AL_TrailReservePoints(void *, s32);
void AL_TrailDraw(void *, AL_TRAIL_BUFFER *, NJS_VECTOR *);
void AL_TrailFree(void *, AL_TRAIL_BUFFER *);
task *CreatePlayerDustTask(s32, task *);

s32 njCnkDrawDirectModel(NJS_CNK_MODEL *);
void SandOcean2PInit(void)
{
    task *tp;
    /* Both fields are actual arguments to the two-stage texture loader. */
    StageTexturePackage package;
    CreateElementalTask(IM_TWK, LEV_0, BgmStart, sand_ocean_2p_stage_resource_names_bgmstart_name);
    LandInstallGinjaTable(&sand_ocean_2p_scenery_render_bindings_land_table);
    LoadTextureResourceGroups(package.archive = sand_ocean_2p_stage_item_models_and_names_texture_archives, package.textures = sand_ocean_2p_stage_item_models_and_names_texture_list_table_02);
    CheckTextureResourceGroupsLoaded(package.archive, package.textures);
    stage_main_word_state_03 = set_read(sand_ocean_2p_stage_resource_names_set0045_s_bin_name, sand_ocean_2p_stage_resource_names_set0045_u_bin_name, 0x400);
    set_start(&sand_ocean_2p_stage_item_models_and_names_placement_catalog, stage_main_word_state_03);
    LoadStageCameraArchive();
    CreateParticleCoreTask();
    LoadStageLightFile(sand_ocean_2p_stage_resource_names_stg45_light_bin_name);
    tp = CreateElementalTask(IM_TWK, LEV_1, BgExec, sand_ocean_2p_stage_resource_names_bgexec_name);
    if (tp) {
        tp->disp = BgExec_Display;
        tp->dest = BgExec_Destroy;
    }
    CreatePlayerFallDeathTask(sand_ocean_2p_player_region_table_stage_player_region_values);
    PlayerMotionRegister();
    if (!stagePlayerEffectCallbacks.callback00)
        stagePlayerEffectCallbacks.callback00 = DamegeRingScatter;
    if (!stagePlayerEffectCallbacks.callback08)
        stagePlayerEffectCallbacks.callback08 = HUDItemIconAdd;
    if (!stagePlayerEffectCallbacks.callback28)
        stagePlayerEffectCallbacks.callback28 = BlendedRadiusChunkDraw;
    njDisableFog();
    gjSetFog();
    CreateTaskLightController();
    SoundLoadMenuBank(sand_ocean_2p_stage_resource_names_se_ac_so_mlt_name, &sand_ocean_2p_stage_sound_bank_se_entry);
    chaos_drive_provider.message_widgets = CreateMessageWindowTask;
    chaos_drive_provider.allocate_trail = AL_TrailReservePoints;
    chaos_drive_provider.draw_trail = AL_TrailDraw;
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
    CreatePlayerDustTask(0, 0);
    if (sa2GameState.TWO_PLAYER == 1)
        CreatePlayerDustTask(1, 0);
    njClipZ(-3.0f, -50000.0f);
    CreateBrokenDownSmoke(0, 0);
    if (playertp[1])
        CreateBrokenDownSmoke(1, 0);
}

void SandOcean2PExit(void)
{
    DestroyTaskLightController();
    FogGCManagerFree();
    njDisableFog();
    gjSetFog();
    if (stagePlayerEffectCallbacks.callback28 == BlendedRadiusChunkDraw)
        stagePlayerEffectCallbacks.callback28 = 0;
    if (stagePlayerEffectCallbacks.callback00 == DamegeRingScatter)
        stagePlayerEffectCallbacks.callback00 = 0;
    if (stagePlayerEffectCallbacks.callback08 == HUDItemIconAdd)
        stagePlayerEffectCallbacks.callback08 = 0;
    DeleteParticleCoreTask();
    ReleaseTextureResourceGroups(sand_ocean_2p_stage_item_models_and_names_texture_archives, sand_ocean_2p_stage_item_models_and_names_texture_list_table_02);
    set_end();
    if (stage_main_word_state_03) {
        FreeResourceBuffer(stage_main_word_state_03);
        stage_main_word_state_03 = 0;
    }
    DestroyLandManagerTask();
    PlayerMotionShutdown();
}

/** Starts the Sand Ocean battle music at the opening pose's cue. */
void BgmStart(task *tp)
{
    if (GetStageSubprogramStep() == MD_GAME_MAIN && playertwp[0]->mode == 54 && playertwp[1]->mode == 54) {
        if (versusIntroMusicPhase == (0)) {
            if (versusIntroMusicFrame == (2)) {
                BGM_SetVolume(0);
                StgPlayMusic(sand_ocean_2p_stage_resource_names_btl_so_adx_name);
            } else if (versusIntroMusicFrame < (2)) {
                BGM_Stop();
            }
        } else if ((BGM_MUTE_EARLIER_PHASES) == BGM_MUTE_OTHER_PHASES || versusIntroMusicPhase < (0)) {
            BGM_Stop();
        }
    }
    if (GetStageSubprogramStep() == MD_GAME_FADEIN) {
        BGM_Stop();
    }
}
void SandOcean2PExec(task *tp) { }

void BgExec(task *tp) { }



void BgExec_Destroy(task *tp)
{
}


/** Scrolls the animated surface at half speed and draws the distant scenery without stage fog. */
void BgExec_Display(task *tp)
{
    s16 *material;
    struct {
        NJS_CNK_OBJECT *object;
        u32 *frame;
    } render;
    NJS_POINT3 position;
    s8 mode;
    mode = sa2GameState.hiddenViewportMask;
    if ((mode == 1 && CurrentCameraNumber == 0) || (mode == 2 && CurrentCameraNumber == 1) ||
        mode == 3)
        return;
    render.object = &sand_ocean_2p_vertex_object_01;
    material = render.object->model->plist + 7;
    *material = (*material & 0xC000) | ((*(render.frame = &sa2GameState.stageFrameCount) >> 1) & 31);
    njSetTexture(&sand_ocean_2p_vertex_texture_list_05);
    njPushMatrixEx();
    njTranslate(NULL, 0.0f, 0.1f, 0.0f);
    AnimateChunkMaterial(render.object->model, &sand_ocean_2p_stage_item_models_and_names_uv_change_info, *render.frame >> 1);
    njCnkDrawDirectModel(render.object->model);
    njPopMatrixEx();
    njDisableFog();
    gjSetFog();
    render.object = &sand_ocean_2p_vertex_object_02;
    njSetTexture(&sand_ocean_2p_vertex_texture_list_06);
    njCnkDrawDirectModel(render.object->model);
    render.object = &sand_ocean_2p_vertex_object_03;
    njSetTexture(&sand_ocean_2p_vertex_texture_list_07);
    njPushMatrixEx();
    njTranslate(NULL, -3500.0f, 4500.0f, -11000.0f);
    njGetTranslation(NULL, &position);
    njPushMatrixEx();
    njUnitMatrix(NULL);
    njTranslateEx(&position);
    njRotateX(NULL, 0x8000);
    njCnkDrawDirectModel(render.object->model);
    njPopMatrixEx();
    njPopMatrixEx();
    njEnableFog();
    gjSetFog();
}

SUBPRG_HEADER StageSubprogram = {
    "STG45   ",
    0,
    {SandOcean2PInit, SandOcean2PExit, SandOcean2PExec},
};

OBJ_EDITTABLE *stage_main_word_state_03;
