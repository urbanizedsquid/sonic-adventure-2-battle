#include <MAIN/ginja_land_api.h>
#include <samt/core.h>
#include <samt/sonic/task.h>
#include <samt/sonic/player.h>
#include <samt/sonic/land.h>
#include <samt/sonic/njctrl.h>
#include <samt/sonic/uvcng.h>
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


extern const char short_pyramid_2p_stage_background_setup_btl_hb_adx_name[];

void DamegeRingScatter(s32);

void HUDItemIconAdd(s32, s32);
void BlendedRadiusChunkDraw(f32, f32);
AL_TRAIL_BUFFER *AL_TrailReservePoints(void *, s32);
void DrawStageTrailRibbon(void *, AL_TRAIL_BUFFER *, NJS_VECTOR *);
void AL_TrailFree(void *, AL_TRAIL_BUFFER *);
extern OBJ_LANDTABLE short_pyramid_2p_land_table_land_table;
extern OBJ_ITEMTABLE short_pyramid_2p_set_object_names_placement_catalog;
extern PATH_TAG *short_pyramid_2p_set_object_names_path_pointers[];
GC_FOG_DATA ShortPyramid2pStageMainGcFogData;
OBJ_EDITTABLE *ShortPyramid2pStageMainPlacementCatalogPointer;
extern TEX_PVMTABLE short_pyramid_2p_stage_texture_distribution_texture_archives[];
extern TEX_PVMTABLE short_pyramid_2p_stage_background_setup_texture_archives[];
extern NJS_TEXLIST **short_pyramid_2p_stage_texture_distribution_texture_list_table_02[];
extern NJS_TEXLIST **short_pyramid_2p_stage_background_setup_texture_list_table_02[];
extern LIGHT short_pyramid_2p_stage_background_setup_lighting_values[2];
extern const SE_ENTRY hidden_base_2p_hidden_base_sound_bank_se_entry;
extern char short_pyramid_2p_stage_background_setup_bgmstart_name[];
extern char short_pyramid_2p_stage_background_setup_stg47_light_bin_name[];
extern char short_pyramid_2p_stage_background_setup_bgexec_name[];
extern char short_pyramid_2p_stage_background_setup_stg23_fog_bin_name[];
extern char short_pyramid_2p_stage_background_setup_se_ac_hb_mlt_name[];
extern NJS_TEXLIST short_pyramid_2p_backdrop_chunk_geometry_texture_list_01;
extern NJS_TEXLIST short_pyramid_2p_barrier_textures_texture_list_05;
extern NJS_TEXLIST short_pyramid_2p_backdrop_chunk_geometry_texture_list_02;
extern NJS_CNK_MODEL short_pyramid_2p_backdrop_chunk_geometry_model_01;
extern NJS_CNK_MODEL short_pyramid_2p_backdrop_chunk_geometry_model_02;
extern NJS_CNK_MODEL short_pyramid_2p_backdrop_chunk_model_model;
extern UVCHANGEINFO short_pyramid_2p_backdrop_chunk_geometry_uv_change_info;
extern UVCHANGEINFO short_pyramid_2p_backdrop_uv_program_uv_change_info;
extern s32 CurrentCameraNumber;
void BgmStart(task *);
void BgExec(task *);
void BgExec_Destroy(task *);
void BgExec_Display(task *);
s32 LoadStageLightFile(const char *);
void RegisterStagePlayerMotions(void);
task *CreatePlayerDustTask(s32, task *);
void CreateFogManager(const char *, GC_FOG_DATA *);
task *CreateBrokenDownSmoke(s32, task *);
void PlacementTargetPrepareModels(void);
void LoadTimedBurstTexture(void);
void FogGCManagerFree(void);
void PlayerMotionShutdown(void);
s32 njCnkDrawDirectModel(NJS_CNK_MODEL *);
void AnimateChunkMaterial(NJS_CNK_MODEL *, UVCHANGEINFO *, u32);
void ShortPyramid2PInit(void)
{
    task *tp;
    gjSetBackColor(0x96A4A4, 0x96A4A4, 0x96A4A4);
    CreateElementalTask(IM_TWK, LEV_0, BgmStart, short_pyramid_2p_stage_background_setup_bgmstart_name);
    LandInstallGinjaTable(&short_pyramid_2p_land_table_land_table);
    LoadTextureResourceGroups(short_pyramid_2p_stage_texture_distribution_texture_archives, short_pyramid_2p_stage_texture_distribution_texture_list_table_02);
    CheckTextureResourceGroupsLoaded(short_pyramid_2p_stage_texture_distribution_texture_archives, short_pyramid_2p_stage_texture_distribution_texture_list_table_02);
    LoadTextureResourceGroups(short_pyramid_2p_stage_background_setup_texture_archives, short_pyramid_2p_stage_background_setup_texture_list_table_02);
    CheckTextureResourceGroupsLoaded(short_pyramid_2p_stage_background_setup_texture_archives, short_pyramid_2p_stage_background_setup_texture_list_table_02);
    ShortPyramid2pStageMainPlacementCatalogPointer = set_read_stage(NULL, 0x800);
    set_start(&short_pyramid_2p_set_object_names_placement_catalog, ShortPyramid2pStageMainPlacementCatalogPointer);
    LoadStageCameraArchive();
    CreateParticleCoreTask();
    SetCameraCollisionSecondPoint(0.0f, 1.0f, 0.0f);
    {
        NJS_POINT2 parameters;
        parameters.x = 1.0f;
        parameters.y = 0.2f;
        njCnkSetDirectLightIntensity(parameters.x, parameters.y);
    }
    njCnkSetDirectLightColor(1.0f, 1.0f, 1.0f);
    SetLightRecord(0, &short_pyramid_2p_stage_background_setup_lighting_values[0]);
    SetLightRecord(1, &short_pyramid_2p_stage_background_setup_lighting_values[1]);
    SetLightRecord(2, &short_pyramid_2p_stage_background_setup_lighting_values[0]);
    SetLightRecord(3, &short_pyramid_2p_stage_background_setup_lighting_values[0]);
    SetPlayerLightIndex(0, 0);
    SetPlayerLightIndex(0, 1);
    SetDefaultPlayerLightIndex(0);
    SetDefaultObjectLightIndex(2);
    LoadStageLightFile(short_pyramid_2p_stage_background_setup_stg47_light_bin_name);
    path_create_manager(short_pyramid_2p_set_object_names_path_pointers);
    tp = CreateElementalTask(IM_TWK, LEV_1, BgExec, short_pyramid_2p_stage_background_setup_bgexec_name);
    if (tp) {
        tp->disp = BgExec_Display;
        tp->dest = BgExec_Destroy;
    }
    RegisterStagePlayerMotions();
    if (!stagePlayerEffectCallbacks.callback00)
        stagePlayerEffectCallbacks.callback00 = DamegeRingScatter;
    if (!stagePlayerEffectCallbacks.callback08)
        stagePlayerEffectCallbacks.callback08 = HUDItemIconAdd;
    if (!stagePlayerEffectCallbacks.callback28)
        stagePlayerEffectCallbacks.callback28 = BlendedRadiusChunkDraw;
    CreatePlayerDustTask(0, NULL);
    CreateFogManager(short_pyramid_2p_stage_background_setup_stg23_fog_bin_name, &ShortPyramid2pStageMainGcFogData);
    njDisableFog();
    gjSetFog();
    CreateBrokenDownSmoke(0, NULL);

    /* Install the message and trail callbacks for this stage. */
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
    njClipZ(-3.0f, -50000.0f);
    SoundLoadMenuBank(short_pyramid_2p_stage_background_setup_se_ac_hb_mlt_name, &hidden_base_2p_hidden_base_sound_bank_se_entry);
    PlacementTargetPrepareModels();
    LoadTimedBurstTexture();
}

void ShortPyramid2PShutdown(void)
{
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
    ReleaseTextureResourceGroups(short_pyramid_2p_stage_texture_distribution_texture_archives, short_pyramid_2p_stage_texture_distribution_texture_list_table_02);
    ReleaseTextureResourceGroups(short_pyramid_2p_stage_background_setup_texture_archives, short_pyramid_2p_stage_background_setup_texture_list_table_02);
    set_end();
    if (ShortPyramid2pStageMainPlacementCatalogPointer) {
        FreeResourceBuffer(ShortPyramid2pStageMainPlacementCatalogPointer);
        ShortPyramid2pStageMainPlacementCatalogPointer = NULL;
    }
    DestroyLandManagerTask();
    PlayerMotionShutdown();
}

void BgmStart(task *tp)
{
    if (GetStageSubprogramStep() == MD_GAME_MAIN && playertwp[0]->mode == 54 && playertwp[1]->mode == 54) {
        if (versusIntroMusicPhase == (0)) {
            if (versusIntroMusicFrame == (12)) {
                BGM_SetVolume(0);
                StgPlayMusic(short_pyramid_2p_stage_background_setup_btl_hb_adx_name);
            } else if (versusIntroMusicFrame < (12)) {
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

void ShortPyramid2PUpdate(task *tp) { }

void BgExec(task *tp) { }



void BgExec_Destroy(task *tp)
{
}


void BgExec_Display(task *tp)
{
    Sint16 *textureWord;
    NJS_CNK_MODEL *model;
    if ((sa2GameState.hiddenViewportMask == 1 && CurrentCameraNumber == 0) ||
        (sa2GameState.hiddenViewportMask == 2 && CurrentCameraNumber == 1) || sa2GameState.hiddenViewportMask == 3)
        return;
    njDisableFog();
    gjSetFog();
    njPushMatrixEx();
    njSetTexture(&short_pyramid_2p_backdrop_chunk_geometry_texture_list_01);
    njCnkDrawDirectModel(&short_pyramid_2p_backdrop_chunk_geometry_model_01);
    njPopMatrixEx();
    njEnableFog();
    gjSetFog();
    model = &short_pyramid_2p_backdrop_chunk_geometry_model_02;
    textureWord = &model->plist[7];
    *textureWord = (*textureWord & 0xC000) | ((sa2GameState.stageFrameCount >> 1) & 31);
    njPushMatrixEx();
    njSetTexture(&short_pyramid_2p_barrier_textures_texture_list_05);
    AnimateChunkMaterial(&short_pyramid_2p_backdrop_chunk_geometry_model_02, &short_pyramid_2p_backdrop_chunk_geometry_uv_change_info, sa2GameState.stageFrameCount >> 1);
    njCnkDrawDirectModel(&short_pyramid_2p_backdrop_chunk_geometry_model_02);
    njPopMatrixEx();
    njPushMatrixEx();
    njSetTexture(&short_pyramid_2p_backdrop_chunk_geometry_texture_list_02);
    AnimateChunkMaterial(&short_pyramid_2p_backdrop_chunk_model_model, &short_pyramid_2p_backdrop_uv_program_uv_change_info, sa2GameState.stageFrameCount << 1);
    njCnkDrawDirectModel(&short_pyramid_2p_backdrop_chunk_model_model);
    njPopMatrixEx();
}

#include "sa2b_types.h"
#include "samt/sonic/land.h"

size_assert(OBJ_LANDENTRY, 32);
size_assert(OBJ_LANDTABLE, 32);

extern GJS_OBJECT short_pyramid_2p_hb_scene_models_object_01;
extern GJS_OBJECT short_pyramid_2p_hb_scene_models_object_02;
extern GJS_OBJECT short_pyramid_2p_hb_scene_models_object_03;
extern GJS_OBJECT short_pyramid_2p_hb_scene_models_object_04;
extern GJS_OBJECT short_pyramid_2p_hb_scene_models_object_05;
extern GJS_OBJECT short_pyramid_2p_hb_scene_models_object_06;
extern GJS_OBJECT short_pyramid_2p_hb_scene_models_object_07;
extern GJS_OBJECT short_pyramid_2p_hb_scene_models_object_08;
extern GJS_OBJECT short_pyramid_2p_hb_scene_models_object_09;
extern GJS_OBJECT short_pyramid_2p_hb_scene_models_object_10;
extern GJS_OBJECT short_pyramid_2p_hb_scene_models_object_11;
extern GJS_OBJECT short_pyramid_2p_hb_scene_models_object_12;
extern GJS_OBJECT short_pyramid_2p_hb_scene_models_object_13;
extern GJS_OBJECT short_pyramid_2p_hb_scene_models_object_14;
extern GJS_OBJECT short_pyramid_2p_hb_scene_models_object_15;
extern GJS_OBJECT short_pyramid_2p_hb_scene_models_object_16;
extern GJS_OBJECT short_pyramid_2p_hb_scene_models_object_17;
extern GJS_OBJECT short_pyramid_2p_hb_scene_models_object_18;
extern GJS_OBJECT short_pyramid_2p_hb_scene_models_object_19;
extern GJS_OBJECT short_pyramid_2p_hb_scene_models_object_20;
extern GJS_OBJECT short_pyramid_2p_hb_scene_models_object_21;
extern GJS_OBJECT short_pyramid_2p_hb_scene_models_object_22;
extern GJS_OBJECT short_pyramid_2p_hb_scene_models_object_23;
extern GJS_OBJECT short_pyramid_2p_hb_scene_models_object_24;
extern GJS_OBJECT short_pyramid_2p_hb_scene_models_object_25;
extern GJS_OBJECT short_pyramid_2p_hb_scene_models_object_26;
extern GJS_OBJECT short_pyramid_2p_hb_scene_models_object_27;
extern GJS_OBJECT short_pyramid_2p_hb_scene_models_object_28;
extern GJS_OBJECT short_pyramid_2p_hb_scene_models_object_29;
extern GJS_OBJECT short_pyramid_2p_hb_scene_models_object_30;
extern GJS_OBJECT short_pyramid_2p_hb_scene_models_object_31;
extern GJS_OBJECT short_pyramid_2p_hb_scene_models_object_32;
extern GJS_OBJECT short_pyramid_2p_hb_scene_models_object_33;
extern GJS_OBJECT short_pyramid_2p_hb_scene_models_object_34;
extern GJS_OBJECT short_pyramid_2p_hb_scene_models_object_35;
extern GJS_OBJECT short_pyramid_2p_hb_scene_models_object_36;
extern GJS_OBJECT short_pyramid_2p_hb_scene_models_object_37;
extern GJS_OBJECT short_pyramid_2p_hb_scene_models_object_38;
extern GJS_OBJECT short_pyramid_2p_hb_scene_models_object_39;
extern GJS_OBJECT short_pyramid_2p_hb_scene_models_object_40;
extern GJS_OBJECT short_pyramid_2p_hb_scene_models_object_41;
extern GJS_OBJECT short_pyramid_2p_hb_scene_models_object_42;
extern GJS_OBJECT short_pyramid_2p_hb_scene_models_object_43;
extern GJS_OBJECT short_pyramid_2p_hb_scene_models_object_44;
extern GJS_OBJECT short_pyramid_2p_hb_scene_models_object_45;
extern GJS_OBJECT short_pyramid_2p_hb_scene_models_object_46;
extern GJS_OBJECT short_pyramid_2p_hb_scene_models_object_47;
extern NJS_OBJECT short_pyramid_2p_hb_scene_models_object_48;
extern NJS_OBJECT short_pyramid_2p_hb_scene_models_object_49;
extern NJS_OBJECT short_pyramid_2p_hb_scene_models_object_50;
extern NJS_OBJECT short_pyramid_2p_hb_scene_models_object_51;
extern NJS_OBJECT short_pyramid_2p_hb_scene_models_object_52;
extern NJS_OBJECT short_pyramid_2p_hb_scene_models_object_53;
extern NJS_OBJECT short_pyramid_2p_hb_scene_models_object_54;
extern NJS_OBJECT short_pyramid_2p_hb_scene_models_object_55;
extern NJS_OBJECT short_pyramid_2p_hb_scene_models_object_56;
extern NJS_OBJECT short_pyramid_2p_hb_scene_models_object_57;
extern NJS_OBJECT short_pyramid_2p_hb_scene_models_object_58;
extern NJS_OBJECT short_pyramid_2p_hb_scene_models_object_59;
extern NJS_OBJECT short_pyramid_2p_hb_scene_models_object_60;
extern GJS_OBJECT short_pyramid_2p_hb_scene_models_object_61;
extern GJS_OBJECT short_pyramid_2p_hb_scene_models_object_62;
extern GJS_OBJECT short_pyramid_2p_hb_scene_models_object_63;
extern GJS_OBJECT short_pyramid_2p_hb_scene_models_object_64;
extern GJS_OBJECT short_pyramid_2p_hb_scene_models_object_65;
extern GJS_OBJECT short_pyramid_2p_hb_scene_models_object_66;
extern GJS_OBJECT short_pyramid_2p_hb_scene_models_object_67;
extern GJS_OBJECT short_pyramid_2p_hb_scene_models_object_68;
extern GJS_OBJECT short_pyramid_2p_hb_scene_models_object_69;
extern GJS_OBJECT short_pyramid_2p_hb_scene_models_object_70;
extern GJS_OBJECT short_pyramid_2p_hb_scene_models_object_71;
extern GJS_OBJECT short_pyramid_2p_hb_scene_models_object_72;
extern GJS_OBJECT short_pyramid_2p_hb_scene_models_object_73;
extern GJS_OBJECT short_pyramid_2p_hb_scene_models_object_74;
extern GJS_OBJECT short_pyramid_2p_hb_scene_models_object_75;
extern GJS_OBJECT short_pyramid_2p_hb_scene_models_object_76;
extern GJS_OBJECT short_pyramid_2p_hb_scene_models_object_77;
extern GJS_OBJECT short_pyramid_2p_hb_scene_models_object_78;
extern GJS_OBJECT short_pyramid_2p_hb_scene_models_object_79;
extern GJS_OBJECT short_pyramid_2p_hb_scene_models_object_80;
extern GJS_OBJECT short_pyramid_2p_hb_scene_models_object_81;
extern GJS_OBJECT short_pyramid_2p_hb_scene_models_object_82;
extern GJS_OBJECT short_pyramid_2p_hb_scene_models_object_83;
extern GJS_OBJECT short_pyramid_2p_hb_scene_models_object_84;
extern GJS_OBJECT short_pyramid_2p_hb_scene_models_object_85;
extern GJS_OBJECT short_pyramid_2p_hb_scene_models_object_86;
extern GJS_OBJECT short_pyramid_2p_hb_scene_models_object_87;
extern GJS_OBJECT short_pyramid_2p_hb_scene_models_object_88;
extern GJS_OBJECT short_pyramid_2p_hb_scene_models_object_89;
extern GJS_OBJECT short_pyramid_2p_hb_scene_models_object_90;
extern GJS_OBJECT short_pyramid_2p_hb_scene_models_object_91;
extern GJS_OBJECT short_pyramid_2p_hb_scene_models_object_92;
extern GJS_OBJECT short_pyramid_2p_hb_scene_models_object_93;
extern GJS_OBJECT short_pyramid_2p_hb_scene_models_object_94;
extern GJS_OBJECT short_pyramid_2p_hb_scene_models_object_95;
extern GJS_OBJECT short_pyramid_2p_hb_scene_models_object_96;
extern GJS_OBJECT short_pyramid_2p_hb_scene_models_object_97;
extern GJS_OBJECT short_pyramid_2p_hb_scene_models_object_98;
extern GJS_OBJECT short_pyramid_2p_hb_scene_models_object_99;
extern GJS_OBJECT short_pyramid_2p_hb_scene_models_object_100;
extern GJS_OBJECT short_pyramid_2p_hb_scene_models_object_101;
extern GJS_OBJECT short_pyramid_2p_hb_scene_models_object_102;
extern GJS_OBJECT short_pyramid_2p_hb_scene_models_object_103;
extern GJS_OBJECT short_pyramid_2p_hb_scene_models_object_104;
extern GJS_OBJECT short_pyramid_2p_hb_scene_models_object_105;
extern GJS_OBJECT short_pyramid_2p_hb_scene_models_object_106;
extern GJS_OBJECT short_pyramid_2p_hb_scene_models_object_107;
extern GJS_OBJECT short_pyramid_2p_hb_scene_models_object_108;
extern GJS_OBJECT short_pyramid_2p_hb_scene_models_object_109;
extern GJS_OBJECT short_pyramid_2p_hb_scene_models_object_110;
extern GJS_OBJECT short_pyramid_2p_hb_scene_models_object_111;
extern GJS_OBJECT short_pyramid_2p_hb_scene_models_object_112;
extern GJS_OBJECT short_pyramid_2p_hb_scene_models_object_113;
extern GJS_OBJECT short_pyramid_2p_hb_scene_models_object_114;
extern GJS_OBJECT short_pyramid_2p_hb_scene_models_object_115;
extern GJS_OBJECT short_pyramid_2p_hb_scene_models_object_116;
extern GJS_OBJECT short_pyramid_2p_hb_scene_models_object_117;
extern GJS_OBJECT short_pyramid_2p_hb_scene_models_object_118;
extern GJS_OBJECT short_pyramid_2p_hb_scene_models_object_119;
extern GJS_OBJECT short_pyramid_2p_hb_scene_models_object_120;
extern GJS_OBJECT short_pyramid_2p_hb_scene_models_object_121;
extern GJS_OBJECT short_pyramid_2p_hb_scene_models_object_122;
extern GJS_OBJECT short_pyramid_2p_hb_scene_models_object_123;
extern GJS_OBJECT short_pyramid_2p_hb_scene_models_object_124;
extern GJS_OBJECT short_pyramid_2p_hb_scene_models_object_125;
extern GJS_OBJECT short_pyramid_2p_hb_scene_models_object_126;
extern GJS_OBJECT short_pyramid_2p_hb_scene_models_object_127;
extern GJS_OBJECT short_pyramid_2p_hb_scene_models_object_128;
extern GJS_OBJECT short_pyramid_2p_hb_scene_models_object_129;
extern GJS_OBJECT short_pyramid_2p_hb_scene_models_object_130;
extern GJS_OBJECT short_pyramid_2p_hb_scene_models_object_131;
extern GJS_OBJECT short_pyramid_2p_hb_scene_models_object_132;
extern GJS_OBJECT short_pyramid_2p_hb_scene_models_object_133;
extern GJS_OBJECT short_pyramid_2p_hb_scene_models_object_134;
extern GJS_OBJECT short_pyramid_2p_hb_scene_models_object_135;
extern GJS_OBJECT short_pyramid_2p_hb_scene_models_object_136;
extern GJS_OBJECT short_pyramid_2p_hb_scene_models_object_137;
extern GJS_OBJECT short_pyramid_2p_hb_scene_models_object_138;
extern GJS_OBJECT short_pyramid_2p_hb_scene_models_object_139;
extern GJS_OBJECT short_pyramid_2p_hb_scene_models_object_140;
extern GJS_OBJECT short_pyramid_2p_hb_scene_models_object_141;
extern GJS_OBJECT short_pyramid_2p_hb_scene_models_object_142;
extern GJS_OBJECT short_pyramid_2p_hb_scene_models_object_143;
extern GJS_OBJECT short_pyramid_2p_hb_scene_models_object_144;
extern GJS_OBJECT short_pyramid_2p_hb_scene_models_object_145;
extern GJS_OBJECT short_pyramid_2p_hb_scene_models_object_146;
extern GJS_OBJECT short_pyramid_2p_hb_scene_models_object_147;
extern GJS_OBJECT short_pyramid_2p_hb_scene_models_object_148;
extern GJS_OBJECT short_pyramid_2p_hb_scene_models_object_149;
extern GJS_OBJECT short_pyramid_2p_hb_scene_models_object_150;
extern GJS_OBJECT short_pyramid_2p_hb_scene_models_object_151;
extern GJS_OBJECT short_pyramid_2p_hb_scene_models_object_152;
extern GJS_OBJECT short_pyramid_2p_hb_scene_models_object_153;
extern GJS_OBJECT short_pyramid_2p_hb_scene_models_object_154;
extern GJS_OBJECT short_pyramid_2p_hb_scene_models_object_155;
extern GJS_OBJECT short_pyramid_2p_hb_scene_models_object_156;
extern GJS_OBJECT short_pyramid_2p_hb_scene_models_object_157;
extern GJS_OBJECT short_pyramid_2p_hb_scene_models_object_158;
extern GJS_OBJECT short_pyramid_2p_hb_scene_models_object_159;
extern GJS_OBJECT short_pyramid_2p_hb_scene_models_object_160;
extern GJS_OBJECT short_pyramid_2p_hb_scene_models_object_161;
extern GJS_OBJECT short_pyramid_2p_hb_scene_models_object_162;
extern GJS_OBJECT short_pyramid_2p_hb_scene_models_object_163;
extern GJS_OBJECT short_pyramid_2p_hb_scene_models_object_164;
extern GJS_OBJECT short_pyramid_2p_hb_scene_models_object_165;
extern GJS_OBJECT short_pyramid_2p_hb_scene_models_object_166;
extern GJS_OBJECT short_pyramid_2p_hb_scene_models_object_167;
extern GJS_OBJECT short_pyramid_2p_hb_scene_models_object_168;
extern GJS_OBJECT short_pyramid_2p_hb_scene_models_object_169;
extern GJS_OBJECT short_pyramid_2p_hb_scene_models_object_170;
extern GJS_OBJECT short_pyramid_2p_hb_scene_models_object_171;
extern GJS_OBJECT short_pyramid_2p_hb_scene_models_object_172;
extern GJS_OBJECT short_pyramid_2p_hb_scene_models_object_173;
extern GJS_OBJECT short_pyramid_2p_hb_scene_models_object_174;
extern GJS_OBJECT short_pyramid_2p_hb_scene_models_object_175;
extern GJS_OBJECT short_pyramid_2p_hb_scene_models_object_176;
extern GJS_OBJECT short_pyramid_2p_hb_scene_models_object_177;
extern GJS_OBJECT short_pyramid_2p_hb_scene_models_object_178;
extern GJS_OBJECT short_pyramid_2p_hb_scene_models_object_179;
extern GJS_OBJECT short_pyramid_2p_hb_scene_models_object_180;
extern GJS_OBJECT short_pyramid_2p_hb_scene_models_object_181;
extern GJS_OBJECT short_pyramid_2p_hb_scene_models_object_182;
extern GJS_OBJECT short_pyramid_2p_hb_scene_models_object_183;
extern GJS_OBJECT short_pyramid_2p_hb_scene_models_object_184;
extern GJS_OBJECT short_pyramid_2p_hb_scene_models_object_185;
extern GJS_OBJECT short_pyramid_2p_hb_scene_models_object_186;
extern GJS_OBJECT short_pyramid_2p_hb_scene_models_object_187;
extern GJS_OBJECT short_pyramid_2p_hb_scene_models_object_188;
extern GJS_OBJECT short_pyramid_2p_hb_scene_models_object_189;
extern GJS_OBJECT short_pyramid_2p_hb_scene_models_object_190;
extern GJS_OBJECT short_pyramid_2p_hb_scene_models_object_191;
extern GJS_OBJECT short_pyramid_2p_hb_scene_models_object_192;
extern GJS_OBJECT short_pyramid_2p_hb_scene_models_object_193;
extern GJS_OBJECT short_pyramid_2p_hb_scene_models_object_194;
extern GJS_OBJECT short_pyramid_2p_hb_scene_models_object_195;
extern GJS_OBJECT short_pyramid_2p_hb_scene_models_object_196;
extern GJS_OBJECT short_pyramid_2p_hb_scene_models_object_197;
extern GJS_OBJECT short_pyramid_2p_hb_scene_models_object_198;
extern GJS_OBJECT short_pyramid_2p_hb_scene_models_object_199;
extern GJS_OBJECT short_pyramid_2p_hb_scene_models_object_200;
extern GJS_OBJECT short_pyramid_2p_hb_scene_models_object_201;
extern GJS_OBJECT short_pyramid_2p_hb_scene_models_object_202;
extern GJS_OBJECT short_pyramid_2p_hb_scene_models_object_203;
extern GJS_OBJECT short_pyramid_2p_hb_scene_models_object_204;
extern GJS_OBJECT short_pyramid_2p_hb_scene_models_object_205;
extern GJS_OBJECT short_pyramid_2p_hb_scene_models_object_206;
extern GJS_OBJECT short_pyramid_2p_hb_scene_models_object_207;
extern GJS_OBJECT short_pyramid_2p_hb_scene_models_object_208;
extern GJS_OBJECT short_pyramid_2p_hb_scene_models_object_209;
extern GJS_OBJECT short_pyramid_2p_hb_scene_models_object_210;
extern GJS_OBJECT short_pyramid_2p_hb_scene_models_object_211;
extern GJS_OBJECT short_pyramid_2p_hb_scene_models_object_212;
extern GJS_OBJECT short_pyramid_2p_hb_scene_models_object_213;
extern GJS_OBJECT short_pyramid_2p_hb_scene_models_object_214;
extern GJS_OBJECT short_pyramid_2p_hb_scene_models_object_215;
extern GJS_OBJECT short_pyramid_2p_hb_scene_models_object_216;
extern GJS_OBJECT short_pyramid_2p_hb_scene_models_object_217;
extern GJS_OBJECT short_pyramid_2p_hb_scene_models_object_218;
extern GJS_OBJECT short_pyramid_2p_hb_scene_models_object_219;
extern GJS_OBJECT short_pyramid_2p_hb_scene_models_object_220;
extern GJS_OBJECT short_pyramid_2p_hb_scene_models_object_221;
extern GJS_OBJECT short_pyramid_2p_hb_scene_models_object_222;
extern GJS_OBJECT short_pyramid_2p_hb_scene_models_object_223;
extern GJS_OBJECT short_pyramid_2p_hb_scene_models_object_224;
extern GJS_OBJECT short_pyramid_2p_hb_scene_models_object_225;
extern GJS_OBJECT short_pyramid_2p_hb_scene_models_object_226;
extern NJS_OBJECT short_pyramid_2p_hb_scene_models_object_227;
extern NJS_OBJECT short_pyramid_2p_hb_scene_models_object_228;
extern NJS_OBJECT short_pyramid_2p_hb_scene_models_object_229;
extern NJS_OBJECT short_pyramid_2p_hb_scene_models_object_230;
extern NJS_OBJECT short_pyramid_2p_hb_scene_models_object_231;
extern NJS_OBJECT short_pyramid_2p_hb_scene_models_object_232;
extern NJS_OBJECT short_pyramid_2p_hb_scene_models_object_233;
extern NJS_OBJECT short_pyramid_2p_hb_scene_models_object_234;
extern NJS_OBJECT short_pyramid_2p_hb_scene_models_object_235;
extern NJS_OBJECT short_pyramid_2p_hb_scene_models_object_236;
extern NJS_OBJECT short_pyramid_2p_hb_scene_models_object_237;
extern NJS_OBJECT short_pyramid_2p_hb_scene_models_object_238;
extern NJS_OBJECT short_pyramid_2p_hb_scene_models_object_239;
extern NJS_OBJECT short_pyramid_2p_hb_scene_models_object_240;
extern NJS_OBJECT short_pyramid_2p_hb_scene_models_object_241;
extern NJS_OBJECT short_pyramid_2p_hb_scene_models_object_242;
extern NJS_OBJECT short_pyramid_2p_hb_scene_models_object_243;
extern NJS_OBJECT short_pyramid_2p_hb_scene_models_object_244;
extern NJS_OBJECT short_pyramid_2p_hb_scene_models_object_245;
extern NJS_OBJECT short_pyramid_2p_hb_scene_models_object_246;
extern NJS_OBJECT short_pyramid_2p_hb_scene_models_object_247;
extern NJS_OBJECT short_pyramid_2p_hb_scene_models_object_248;
extern NJS_TEXLIST short_pyramid_2p_hb_scene_models_texture_list;

OBJ_LANDENTRY short_pyramid_2p_land_table_land_entries[248] __attribute__((aligned(8))) = {
#include "assets/stg47D/short_pyramid_2p_land_table_land_entries.inc"
    { short_pyramid_2p_land_table_land_entries_fields_0((ANY_OBJECT*)&short_pyramid_2p_hb_scene_models_object_47, NULL) },
    { short_pyramid_2p_land_table_land_entries_fields_1((ANY_OBJECT*)&short_pyramid_2p_hb_scene_models_object_226, NULL) },
    { short_pyramid_2p_land_table_land_entries_fields_2((ANY_OBJECT*)&short_pyramid_2p_hb_scene_models_object_225, NULL) },
    { short_pyramid_2p_land_table_land_entries_fields_3((ANY_OBJECT*)&short_pyramid_2p_hb_scene_models_object_224, NULL) },
    { short_pyramid_2p_land_table_land_entries_fields_4((ANY_OBJECT*)&short_pyramid_2p_hb_scene_models_object_223, NULL) },
    { short_pyramid_2p_land_table_land_entries_fields_5((ANY_OBJECT*)&short_pyramid_2p_hb_scene_models_object_46, NULL) },
    { short_pyramid_2p_land_table_land_entries_fields_6((ANY_OBJECT*)&short_pyramid_2p_hb_scene_models_object_222, NULL) },
    { short_pyramid_2p_land_table_land_entries_fields_7((ANY_OBJECT*)&short_pyramid_2p_hb_scene_models_object_221, NULL) },
    { short_pyramid_2p_land_table_land_entries_fields_8((ANY_OBJECT*)&short_pyramid_2p_hb_scene_models_object_220, NULL) },
    { short_pyramid_2p_land_table_land_entries_fields_9((ANY_OBJECT*)&short_pyramid_2p_hb_scene_models_object_219, NULL) },
    { short_pyramid_2p_land_table_land_entries_fields_10((ANY_OBJECT*)&short_pyramid_2p_hb_scene_models_object_45, NULL) },
    { short_pyramid_2p_land_table_land_entries_fields_11((ANY_OBJECT*)&short_pyramid_2p_hb_scene_models_object_218, NULL) },
    { short_pyramid_2p_land_table_land_entries_fields_12((ANY_OBJECT*)&short_pyramid_2p_hb_scene_models_object_217, NULL) },
    { short_pyramid_2p_land_table_land_entries_fields_13((ANY_OBJECT*)&short_pyramid_2p_hb_scene_models_object_216, NULL) },
    { short_pyramid_2p_land_table_land_entries_fields_14((ANY_OBJECT*)&short_pyramid_2p_hb_scene_models_object_215, NULL) },
    { short_pyramid_2p_land_table_land_entries_fields_15((ANY_OBJECT*)&short_pyramid_2p_hb_scene_models_object_214, NULL) },
    { short_pyramid_2p_land_table_land_entries_fields_16((ANY_OBJECT*)&short_pyramid_2p_hb_scene_models_object_213, NULL) },
    { short_pyramid_2p_land_table_land_entries_fields_17((ANY_OBJECT*)&short_pyramid_2p_hb_scene_models_object_44, NULL) },
    { short_pyramid_2p_land_table_land_entries_fields_18((ANY_OBJECT*)&short_pyramid_2p_hb_scene_models_object_212, NULL) },
    { short_pyramid_2p_land_table_land_entries_fields_19((ANY_OBJECT*)&short_pyramid_2p_hb_scene_models_object_211, NULL) },
    { short_pyramid_2p_land_table_land_entries_fields_20((ANY_OBJECT*)&short_pyramid_2p_hb_scene_models_object_210, NULL) },
    { short_pyramid_2p_land_table_land_entries_fields_21((ANY_OBJECT*)&short_pyramid_2p_hb_scene_models_object_209, NULL) },
    { short_pyramid_2p_land_table_land_entries_fields_22((ANY_OBJECT*)&short_pyramid_2p_hb_scene_models_object_208, NULL) },
    { short_pyramid_2p_land_table_land_entries_fields_23((ANY_OBJECT*)&short_pyramid_2p_hb_scene_models_object_207, NULL) },
    { short_pyramid_2p_land_table_land_entries_fields_24((ANY_OBJECT*)&short_pyramid_2p_hb_scene_models_object_206, NULL) },
    { short_pyramid_2p_land_table_land_entries_fields_25((ANY_OBJECT*)&short_pyramid_2p_hb_scene_models_object_205, NULL) },
    { short_pyramid_2p_land_table_land_entries_fields_26((ANY_OBJECT*)&short_pyramid_2p_hb_scene_models_object_204, NULL) },
    { short_pyramid_2p_land_table_land_entries_fields_27((ANY_OBJECT*)&short_pyramid_2p_hb_scene_models_object_203, NULL) },
    { short_pyramid_2p_land_table_land_entries_fields_28((ANY_OBJECT*)&short_pyramid_2p_hb_scene_models_object_202, NULL) },
    { short_pyramid_2p_land_table_land_entries_fields_29((ANY_OBJECT*)&short_pyramid_2p_hb_scene_models_object_201, NULL) },
    { short_pyramid_2p_land_table_land_entries_fields_30((ANY_OBJECT*)&short_pyramid_2p_hb_scene_models_object_200, NULL) },
    { short_pyramid_2p_land_table_land_entries_fields_31((ANY_OBJECT*)&short_pyramid_2p_hb_scene_models_object_199, NULL) },
    { short_pyramid_2p_land_table_land_entries_fields_32((ANY_OBJECT*)&short_pyramid_2p_hb_scene_models_object_198, NULL) },
    { short_pyramid_2p_land_table_land_entries_fields_33((ANY_OBJECT*)&short_pyramid_2p_hb_scene_models_object_197, NULL) },
    { short_pyramid_2p_land_table_land_entries_fields_34((ANY_OBJECT*)&short_pyramid_2p_hb_scene_models_object_196, NULL) },
    { short_pyramid_2p_land_table_land_entries_fields_35((ANY_OBJECT*)&short_pyramid_2p_hb_scene_models_object_195, NULL) },
    { short_pyramid_2p_land_table_land_entries_fields_36((ANY_OBJECT*)&short_pyramid_2p_hb_scene_models_object_194, NULL) },
    { short_pyramid_2p_land_table_land_entries_fields_37((ANY_OBJECT*)&short_pyramid_2p_hb_scene_models_object_43, NULL) },
    { short_pyramid_2p_land_table_land_entries_fields_38((ANY_OBJECT*)&short_pyramid_2p_hb_scene_models_object_193, NULL) },
    { short_pyramid_2p_land_table_land_entries_fields_39((ANY_OBJECT*)&short_pyramid_2p_hb_scene_models_object_192, NULL) },
    { short_pyramid_2p_land_table_land_entries_fields_40((ANY_OBJECT*)&short_pyramid_2p_hb_scene_models_object_191, NULL) },
    { short_pyramid_2p_land_table_land_entries_fields_41((ANY_OBJECT*)&short_pyramid_2p_hb_scene_models_object_190, NULL) },
    { short_pyramid_2p_land_table_land_entries_fields_42((ANY_OBJECT*)&short_pyramid_2p_hb_scene_models_object_189, NULL) },
    { short_pyramid_2p_land_table_land_entries_fields_43((ANY_OBJECT*)&short_pyramid_2p_hb_scene_models_object_188, NULL) },
    { short_pyramid_2p_land_table_land_entries_fields_44((ANY_OBJECT*)&short_pyramid_2p_hb_scene_models_object_187, NULL) },
    { short_pyramid_2p_land_table_land_entries_fields_45((ANY_OBJECT*)&short_pyramid_2p_hb_scene_models_object_186, NULL) },
    { short_pyramid_2p_land_table_land_entries_fields_46((ANY_OBJECT*)&short_pyramid_2p_hb_scene_models_object_185, NULL) },
    { short_pyramid_2p_land_table_land_entries_fields_47((ANY_OBJECT*)&short_pyramid_2p_hb_scene_models_object_184, NULL) },
    { short_pyramid_2p_land_table_land_entries_fields_48((ANY_OBJECT*)&short_pyramid_2p_hb_scene_models_object_183, NULL) },
    { short_pyramid_2p_land_table_land_entries_fields_49((ANY_OBJECT*)&short_pyramid_2p_hb_scene_models_object_182, NULL) },
    { short_pyramid_2p_land_table_land_entries_fields_50((ANY_OBJECT*)&short_pyramid_2p_hb_scene_models_object_181, NULL) },
    { short_pyramid_2p_land_table_land_entries_fields_51((ANY_OBJECT*)&short_pyramid_2p_hb_scene_models_object_180, NULL) },
    { short_pyramid_2p_land_table_land_entries_fields_52((ANY_OBJECT*)&short_pyramid_2p_hb_scene_models_object_179, NULL) },
    { short_pyramid_2p_land_table_land_entries_fields_53((ANY_OBJECT*)&short_pyramid_2p_hb_scene_models_object_178, NULL) },
    { short_pyramid_2p_land_table_land_entries_fields_54((ANY_OBJECT*)&short_pyramid_2p_hb_scene_models_object_177, NULL) },
    { short_pyramid_2p_land_table_land_entries_fields_55((ANY_OBJECT*)&short_pyramid_2p_hb_scene_models_object_176, NULL) },
    { short_pyramid_2p_land_table_land_entries_fields_56((ANY_OBJECT*)&short_pyramid_2p_hb_scene_models_object_175, NULL) },
    { short_pyramid_2p_land_table_land_entries_fields_57((ANY_OBJECT*)&short_pyramid_2p_hb_scene_models_object_42, NULL) },
    { short_pyramid_2p_land_table_land_entries_fields_58((ANY_OBJECT*)&short_pyramid_2p_hb_scene_models_object_174, NULL) },
    { short_pyramid_2p_land_table_land_entries_fields_59((ANY_OBJECT*)&short_pyramid_2p_hb_scene_models_object_173, NULL) },
    { short_pyramid_2p_land_table_land_entries_fields_60((ANY_OBJECT*)&short_pyramid_2p_hb_scene_models_object_172, NULL) },
    { short_pyramid_2p_land_table_land_entries_fields_61((ANY_OBJECT*)&short_pyramid_2p_hb_scene_models_object_171, NULL) },
    { short_pyramid_2p_land_table_land_entries_fields_62((ANY_OBJECT*)&short_pyramid_2p_hb_scene_models_object_170, NULL) },
    { short_pyramid_2p_land_table_land_entries_fields_63((ANY_OBJECT*)&short_pyramid_2p_hb_scene_models_object_169, NULL) },
    { short_pyramid_2p_land_table_land_entries_fields_64((ANY_OBJECT*)&short_pyramid_2p_hb_scene_models_object_168, NULL) },
    { short_pyramid_2p_land_table_land_entries_fields_65((ANY_OBJECT*)&short_pyramid_2p_hb_scene_models_object_167, NULL) },
    { short_pyramid_2p_land_table_land_entries_fields_66((ANY_OBJECT*)&short_pyramid_2p_hb_scene_models_object_166, NULL) },
    { short_pyramid_2p_land_table_land_entries_fields_67((ANY_OBJECT*)&short_pyramid_2p_hb_scene_models_object_165, NULL) },
    { short_pyramid_2p_land_table_land_entries_fields_68((ANY_OBJECT*)&short_pyramid_2p_hb_scene_models_object_164, NULL) },
    { short_pyramid_2p_land_table_land_entries_fields_69((ANY_OBJECT*)&short_pyramid_2p_hb_scene_models_object_163, NULL) },
    { short_pyramid_2p_land_table_land_entries_fields_70((ANY_OBJECT*)&short_pyramid_2p_hb_scene_models_object_162, NULL) },
    { short_pyramid_2p_land_table_land_entries_fields_71((ANY_OBJECT*)&short_pyramid_2p_hb_scene_models_object_161, NULL) },
    { short_pyramid_2p_land_table_land_entries_fields_72((ANY_OBJECT*)&short_pyramid_2p_hb_scene_models_object_160, NULL) },
    { short_pyramid_2p_land_table_land_entries_fields_73((ANY_OBJECT*)&short_pyramid_2p_hb_scene_models_object_159, NULL) },
    { short_pyramid_2p_land_table_land_entries_fields_74((ANY_OBJECT*)&short_pyramid_2p_hb_scene_models_object_158, NULL) },
    { short_pyramid_2p_land_table_land_entries_fields_75((ANY_OBJECT*)&short_pyramid_2p_hb_scene_models_object_157, NULL) },
    { short_pyramid_2p_land_table_land_entries_fields_76((ANY_OBJECT*)&short_pyramid_2p_hb_scene_models_object_156, NULL) },
    { short_pyramid_2p_land_table_land_entries_fields_77((ANY_OBJECT*)&short_pyramid_2p_hb_scene_models_object_41, NULL) },
    { short_pyramid_2p_land_table_land_entries_fields_78((ANY_OBJECT*)&short_pyramid_2p_hb_scene_models_object_155, NULL) },
    { short_pyramid_2p_land_table_land_entries_fields_79((ANY_OBJECT*)&short_pyramid_2p_hb_scene_models_object_154, NULL) },
    { short_pyramid_2p_land_table_land_entries_fields_80((ANY_OBJECT*)&short_pyramid_2p_hb_scene_models_object_153, NULL) },
    { short_pyramid_2p_land_table_land_entries_fields_81((ANY_OBJECT*)&short_pyramid_2p_hb_scene_models_object_152, NULL) },
    { short_pyramid_2p_land_table_land_entries_fields_82((ANY_OBJECT*)&short_pyramid_2p_hb_scene_models_object_151, NULL) },
    { short_pyramid_2p_land_table_land_entries_fields_83((ANY_OBJECT*)&short_pyramid_2p_hb_scene_models_object_150, NULL) },
    { short_pyramid_2p_land_table_land_entries_fields_84((ANY_OBJECT*)&short_pyramid_2p_hb_scene_models_object_149, NULL) },
    { short_pyramid_2p_land_table_land_entries_fields_85((ANY_OBJECT*)&short_pyramid_2p_hb_scene_models_object_40, NULL) },
    { short_pyramid_2p_land_table_land_entries_fields_86((ANY_OBJECT*)&short_pyramid_2p_hb_scene_models_object_148, NULL) },
    { short_pyramid_2p_land_table_land_entries_fields_87((ANY_OBJECT*)&short_pyramid_2p_hb_scene_models_object_147, NULL) },
    { short_pyramid_2p_land_table_land_entries_fields_88((ANY_OBJECT*)&short_pyramid_2p_hb_scene_models_object_146, NULL) },
    { short_pyramid_2p_land_table_land_entries_fields_89((ANY_OBJECT*)&short_pyramid_2p_hb_scene_models_object_145, NULL) },
    { short_pyramid_2p_land_table_land_entries_fields_90((ANY_OBJECT*)&short_pyramid_2p_hb_scene_models_object_144, NULL) },
    { short_pyramid_2p_land_table_land_entries_fields_91((ANY_OBJECT*)&short_pyramid_2p_hb_scene_models_object_143, NULL) },
    { short_pyramid_2p_land_table_land_entries_fields_92((ANY_OBJECT*)&short_pyramid_2p_hb_scene_models_object_142, NULL) },
    { short_pyramid_2p_land_table_land_entries_fields_93((ANY_OBJECT*)&short_pyramid_2p_hb_scene_models_object_141, NULL) },
    { short_pyramid_2p_land_table_land_entries_fields_94((ANY_OBJECT*)&short_pyramid_2p_hb_scene_models_object_140, NULL) },
    { short_pyramid_2p_land_table_land_entries_fields_95((ANY_OBJECT*)&short_pyramid_2p_hb_scene_models_object_139, NULL) },
    { short_pyramid_2p_land_table_land_entries_fields_96((ANY_OBJECT*)&short_pyramid_2p_hb_scene_models_object_138, NULL) },
    { short_pyramid_2p_land_table_land_entries_fields_97((ANY_OBJECT*)&short_pyramid_2p_hb_scene_models_object_137, NULL) },
    { short_pyramid_2p_land_table_land_entries_fields_98((ANY_OBJECT*)&short_pyramid_2p_hb_scene_models_object_136, NULL) },
    { short_pyramid_2p_land_table_land_entries_fields_99((ANY_OBJECT*)&short_pyramid_2p_hb_scene_models_object_135, NULL) },
    { short_pyramid_2p_land_table_land_entries_fields_100((ANY_OBJECT*)&short_pyramid_2p_hb_scene_models_object_134, NULL) },
    { short_pyramid_2p_land_table_land_entries_fields_101((ANY_OBJECT*)&short_pyramid_2p_hb_scene_models_object_133, NULL) },
    { short_pyramid_2p_land_table_land_entries_fields_102((ANY_OBJECT*)&short_pyramid_2p_hb_scene_models_object_132, NULL) },
    { short_pyramid_2p_land_table_land_entries_fields_103((ANY_OBJECT*)&short_pyramid_2p_hb_scene_models_object_39, NULL) },
    { short_pyramid_2p_land_table_land_entries_fields_104((ANY_OBJECT*)&short_pyramid_2p_hb_scene_models_object_131, NULL) },
    { short_pyramid_2p_land_table_land_entries_fields_105((ANY_OBJECT*)&short_pyramid_2p_hb_scene_models_object_130, NULL) },
    { short_pyramid_2p_land_table_land_entries_fields_106((ANY_OBJECT*)&short_pyramid_2p_hb_scene_models_object_129, NULL) },
    { short_pyramid_2p_land_table_land_entries_fields_107((ANY_OBJECT*)&short_pyramid_2p_hb_scene_models_object_38, NULL) },
    { short_pyramid_2p_land_table_land_entries_fields_108((ANY_OBJECT*)&short_pyramid_2p_hb_scene_models_object_37, NULL) },
    { short_pyramid_2p_land_table_land_entries_fields_109((ANY_OBJECT*)&short_pyramid_2p_hb_scene_models_object_36, NULL) },
    { short_pyramid_2p_land_table_land_entries_fields_110((ANY_OBJECT*)&short_pyramid_2p_hb_scene_models_object_35, NULL) },
    { short_pyramid_2p_land_table_land_entries_fields_111((ANY_OBJECT*)&short_pyramid_2p_hb_scene_models_object_34, NULL) },
    { short_pyramid_2p_land_table_land_entries_fields_112((ANY_OBJECT*)&short_pyramid_2p_hb_scene_models_object_128, NULL) },
    { short_pyramid_2p_land_table_land_entries_fields_113((ANY_OBJECT*)&short_pyramid_2p_hb_scene_models_object_127, NULL) },
    { short_pyramid_2p_land_table_land_entries_fields_114((ANY_OBJECT*)&short_pyramid_2p_hb_scene_models_object_126, NULL) },
    { short_pyramid_2p_land_table_land_entries_fields_115((ANY_OBJECT*)&short_pyramid_2p_hb_scene_models_object_125, NULL) },
    { short_pyramid_2p_land_table_land_entries_fields_116((ANY_OBJECT*)&short_pyramid_2p_hb_scene_models_object_124, NULL) },
    { short_pyramid_2p_land_table_land_entries_fields_117((ANY_OBJECT*)&short_pyramid_2p_hb_scene_models_object_123, NULL) },
    { short_pyramid_2p_land_table_land_entries_fields_118((ANY_OBJECT*)&short_pyramid_2p_hb_scene_models_object_122, NULL) },
    { short_pyramid_2p_land_table_land_entries_fields_119((ANY_OBJECT*)&short_pyramid_2p_hb_scene_models_object_121, NULL) },
    { short_pyramid_2p_land_table_land_entries_fields_120((ANY_OBJECT*)&short_pyramid_2p_hb_scene_models_object_120, NULL) },
    { short_pyramid_2p_land_table_land_entries_fields_121((ANY_OBJECT*)&short_pyramid_2p_hb_scene_models_object_33, NULL) },
    { short_pyramid_2p_land_table_land_entries_fields_122((ANY_OBJECT*)&short_pyramid_2p_hb_scene_models_object_119, NULL) },
    { short_pyramid_2p_land_table_land_entries_fields_123((ANY_OBJECT*)&short_pyramid_2p_hb_scene_models_object_118, NULL) },
    { short_pyramid_2p_land_table_land_entries_fields_124((ANY_OBJECT*)&short_pyramid_2p_hb_scene_models_object_117, NULL) },
    { short_pyramid_2p_land_table_land_entries_fields_125((ANY_OBJECT*)&short_pyramid_2p_hb_scene_models_object_116, NULL) },
    { short_pyramid_2p_land_table_land_entries_fields_126((ANY_OBJECT*)&short_pyramid_2p_hb_scene_models_object_115, NULL) },
    { short_pyramid_2p_land_table_land_entries_fields_127((ANY_OBJECT*)&short_pyramid_2p_hb_scene_models_object_114, NULL) },
    { short_pyramid_2p_land_table_land_entries_fields_128((ANY_OBJECT*)&short_pyramid_2p_hb_scene_models_object_113, NULL) },
    { short_pyramid_2p_land_table_land_entries_fields_129((ANY_OBJECT*)&short_pyramid_2p_hb_scene_models_object_112, NULL) },
    { short_pyramid_2p_land_table_land_entries_fields_130((ANY_OBJECT*)&short_pyramid_2p_hb_scene_models_object_111, NULL) },
    { short_pyramid_2p_land_table_land_entries_fields_131((ANY_OBJECT*)&short_pyramid_2p_hb_scene_models_object_32, NULL) },
    { short_pyramid_2p_land_table_land_entries_fields_132((ANY_OBJECT*)&short_pyramid_2p_hb_scene_models_object_110, NULL) },
    { short_pyramid_2p_land_table_land_entries_fields_133((ANY_OBJECT*)&short_pyramid_2p_hb_scene_models_object_109, NULL) },
    { short_pyramid_2p_land_table_land_entries_fields_134((ANY_OBJECT*)&short_pyramid_2p_hb_scene_models_object_108, NULL) },
    { short_pyramid_2p_land_table_land_entries_fields_135((ANY_OBJECT*)&short_pyramid_2p_hb_scene_models_object_107, NULL) },
    { short_pyramid_2p_land_table_land_entries_fields_136((ANY_OBJECT*)&short_pyramid_2p_hb_scene_models_object_106, NULL) },
    { short_pyramid_2p_land_table_land_entries_fields_137((ANY_OBJECT*)&short_pyramid_2p_hb_scene_models_object_105, NULL) },
    { short_pyramid_2p_land_table_land_entries_fields_138((ANY_OBJECT*)&short_pyramid_2p_hb_scene_models_object_104, NULL) },
    { short_pyramid_2p_land_table_land_entries_fields_139((ANY_OBJECT*)&short_pyramid_2p_hb_scene_models_object_103, NULL) },
    { short_pyramid_2p_land_table_land_entries_fields_140((ANY_OBJECT*)&short_pyramid_2p_hb_scene_models_object_102, NULL) },
    { short_pyramid_2p_land_table_land_entries_fields_141((ANY_OBJECT*)&short_pyramid_2p_hb_scene_models_object_31, NULL) },
    { short_pyramid_2p_land_table_land_entries_fields_142((ANY_OBJECT*)&short_pyramid_2p_hb_scene_models_object_101, NULL) },
    { short_pyramid_2p_land_table_land_entries_fields_143((ANY_OBJECT*)&short_pyramid_2p_hb_scene_models_object_100, NULL) },
    { short_pyramid_2p_land_table_land_entries_fields_144((ANY_OBJECT*)&short_pyramid_2p_hb_scene_models_object_99, NULL) },
    { short_pyramid_2p_land_table_land_entries_fields_145((ANY_OBJECT*)&short_pyramid_2p_hb_scene_models_object_98, NULL) },
    { short_pyramid_2p_land_table_land_entries_fields_146((ANY_OBJECT*)&short_pyramid_2p_hb_scene_models_object_97, NULL) },
    { short_pyramid_2p_land_table_land_entries_fields_147((ANY_OBJECT*)&short_pyramid_2p_hb_scene_models_object_96, NULL) },
    { short_pyramid_2p_land_table_land_entries_fields_148((ANY_OBJECT*)&short_pyramid_2p_hb_scene_models_object_95, NULL) },
    { short_pyramid_2p_land_table_land_entries_fields_149((ANY_OBJECT*)&short_pyramid_2p_hb_scene_models_object_30, NULL) },
    { short_pyramid_2p_land_table_land_entries_fields_150((ANY_OBJECT*)&short_pyramid_2p_hb_scene_models_object_94, NULL) },
    { short_pyramid_2p_land_table_land_entries_fields_151((ANY_OBJECT*)&short_pyramid_2p_hb_scene_models_object_93, NULL) },
    { short_pyramid_2p_land_table_land_entries_fields_152((ANY_OBJECT*)&short_pyramid_2p_hb_scene_models_object_92, NULL) },
    { short_pyramid_2p_land_table_land_entries_fields_153((ANY_OBJECT*)&short_pyramid_2p_hb_scene_models_object_91, NULL) },
    { short_pyramid_2p_land_table_land_entries_fields_154((ANY_OBJECT*)&short_pyramid_2p_hb_scene_models_object_90, NULL) },
    { short_pyramid_2p_land_table_land_entries_fields_155((ANY_OBJECT*)&short_pyramid_2p_hb_scene_models_object_89, NULL) },
    { short_pyramid_2p_land_table_land_entries_fields_156((ANY_OBJECT*)&short_pyramid_2p_hb_scene_models_object_88, NULL) },
    { short_pyramid_2p_land_table_land_entries_fields_157((ANY_OBJECT*)&short_pyramid_2p_hb_scene_models_object_29, NULL) },
    { short_pyramid_2p_land_table_land_entries_fields_158((ANY_OBJECT*)&short_pyramid_2p_hb_scene_models_object_87, NULL) },
    { short_pyramid_2p_land_table_land_entries_fields_159((ANY_OBJECT*)&short_pyramid_2p_hb_scene_models_object_28, NULL) },
    { short_pyramid_2p_land_table_land_entries_fields_160((ANY_OBJECT*)&short_pyramid_2p_hb_scene_models_object_27, NULL) },
    { short_pyramid_2p_land_table_land_entries_fields_161((ANY_OBJECT*)&short_pyramid_2p_hb_scene_models_object_86, NULL) },
    { short_pyramid_2p_land_table_land_entries_fields_162((ANY_OBJECT*)&short_pyramid_2p_hb_scene_models_object_26, NULL) },
    { short_pyramid_2p_land_table_land_entries_fields_163((ANY_OBJECT*)&short_pyramid_2p_hb_scene_models_object_85, NULL) },
    { short_pyramid_2p_land_table_land_entries_fields_164((ANY_OBJECT*)&short_pyramid_2p_hb_scene_models_object_25, NULL) },
    { short_pyramid_2p_land_table_land_entries_fields_165((ANY_OBJECT*)&short_pyramid_2p_hb_scene_models_object_24, NULL) },
    { short_pyramid_2p_land_table_land_entries_fields_166((ANY_OBJECT*)&short_pyramid_2p_hb_scene_models_object_23, NULL) },
    { short_pyramid_2p_land_table_land_entries_fields_167((ANY_OBJECT*)&short_pyramid_2p_hb_scene_models_object_22, NULL) },
    { short_pyramid_2p_land_table_land_entries_fields_168((ANY_OBJECT*)&short_pyramid_2p_hb_scene_models_object_84, NULL) },
    { short_pyramid_2p_land_table_land_entries_fields_169((ANY_OBJECT*)&short_pyramid_2p_hb_scene_models_object_21, NULL) },
    { short_pyramid_2p_land_table_land_entries_fields_170((ANY_OBJECT*)&short_pyramid_2p_hb_scene_models_object_83, NULL) },
    { short_pyramid_2p_land_table_land_entries_fields_171((ANY_OBJECT*)&short_pyramid_2p_hb_scene_models_object_20, NULL) },
    { short_pyramid_2p_land_table_land_entries_fields_172((ANY_OBJECT*)&short_pyramid_2p_hb_scene_models_object_19, NULL) },
    { short_pyramid_2p_land_table_land_entries_fields_173((ANY_OBJECT*)&short_pyramid_2p_hb_scene_models_object_18, NULL) },
    { short_pyramid_2p_land_table_land_entries_fields_174((ANY_OBJECT*)&short_pyramid_2p_hb_scene_models_object_82, NULL) },
    { short_pyramid_2p_land_table_land_entries_fields_175((ANY_OBJECT*)&short_pyramid_2p_hb_scene_models_object_17, NULL) },
    { short_pyramid_2p_land_table_land_entries_fields_176((ANY_OBJECT*)&short_pyramid_2p_hb_scene_models_object_81, NULL) },
    { short_pyramid_2p_land_table_land_entries_fields_177((ANY_OBJECT*)&short_pyramid_2p_hb_scene_models_object_16, NULL) },
    { short_pyramid_2p_land_table_land_entries_fields_178((ANY_OBJECT*)&short_pyramid_2p_hb_scene_models_object_15, NULL) },
    { short_pyramid_2p_land_table_land_entries_fields_179((ANY_OBJECT*)&short_pyramid_2p_hb_scene_models_object_80, NULL) },
    { short_pyramid_2p_land_table_land_entries_fields_180((ANY_OBJECT*)&short_pyramid_2p_hb_scene_models_object_14, NULL) },
    { short_pyramid_2p_land_table_land_entries_fields_181((ANY_OBJECT*)&short_pyramid_2p_hb_scene_models_object_79, NULL) },
    { short_pyramid_2p_land_table_land_entries_fields_182((ANY_OBJECT*)&short_pyramid_2p_hb_scene_models_object_13, NULL) },
    { short_pyramid_2p_land_table_land_entries_fields_183((ANY_OBJECT*)&short_pyramid_2p_hb_scene_models_object_12, NULL) },
    { short_pyramid_2p_land_table_land_entries_fields_184((ANY_OBJECT*)&short_pyramid_2p_hb_scene_models_object_11, NULL) },
    { short_pyramid_2p_land_table_land_entries_fields_185((ANY_OBJECT*)&short_pyramid_2p_hb_scene_models_object_78, NULL) },
    { short_pyramid_2p_land_table_land_entries_fields_186((ANY_OBJECT*)&short_pyramid_2p_hb_scene_models_object_77, NULL) },
    { short_pyramid_2p_land_table_land_entries_fields_187((ANY_OBJECT*)&short_pyramid_2p_hb_scene_models_object_76, NULL) },
    { short_pyramid_2p_land_table_land_entries_fields_188((ANY_OBJECT*)&short_pyramid_2p_hb_scene_models_object_75, NULL) },
    { short_pyramid_2p_land_table_land_entries_fields_189((ANY_OBJECT*)&short_pyramid_2p_hb_scene_models_object_74, NULL) },
    { short_pyramid_2p_land_table_land_entries_fields_190((ANY_OBJECT*)&short_pyramid_2p_hb_scene_models_object_73, NULL) },
    { short_pyramid_2p_land_table_land_entries_fields_191((ANY_OBJECT*)&short_pyramid_2p_hb_scene_models_object_72, NULL) },
    { short_pyramid_2p_land_table_land_entries_fields_192((ANY_OBJECT*)&short_pyramid_2p_hb_scene_models_object_71, NULL) },
    { short_pyramid_2p_land_table_land_entries_fields_193((ANY_OBJECT*)&short_pyramid_2p_hb_scene_models_object_70, NULL) },
    { short_pyramid_2p_land_table_land_entries_fields_194((ANY_OBJECT*)&short_pyramid_2p_hb_scene_models_object_69, NULL) },
    { short_pyramid_2p_land_table_land_entries_fields_195((ANY_OBJECT*)&short_pyramid_2p_hb_scene_models_object_68, NULL) },
    { short_pyramid_2p_land_table_land_entries_fields_196((ANY_OBJECT*)&short_pyramid_2p_hb_scene_models_object_67, NULL) },
    { short_pyramid_2p_land_table_land_entries_fields_197((ANY_OBJECT*)&short_pyramid_2p_hb_scene_models_object_66, NULL) },
    { short_pyramid_2p_land_table_land_entries_fields_198((ANY_OBJECT*)&short_pyramid_2p_hb_scene_models_object_65, NULL) },
    { short_pyramid_2p_land_table_land_entries_fields_199((ANY_OBJECT*)&short_pyramid_2p_hb_scene_models_object_64, NULL) },
    { short_pyramid_2p_land_table_land_entries_fields_200((ANY_OBJECT*)&short_pyramid_2p_hb_scene_models_object_63, NULL) },
    { short_pyramid_2p_land_table_land_entries_fields_201((ANY_OBJECT*)&short_pyramid_2p_hb_scene_models_object_62, NULL) },
    { short_pyramid_2p_land_table_land_entries_fields_202((ANY_OBJECT*)&short_pyramid_2p_hb_scene_models_object_61, NULL) },
    { short_pyramid_2p_land_table_land_entries_fields_203((ANY_OBJECT*)&short_pyramid_2p_hb_scene_models_object_10, NULL) },
    { short_pyramid_2p_land_table_land_entries_fields_204((ANY_OBJECT*)&short_pyramid_2p_hb_scene_models_object_09, NULL) },
    { short_pyramid_2p_land_table_land_entries_fields_205((ANY_OBJECT*)&short_pyramid_2p_hb_scene_models_object_08, NULL) },
    { short_pyramid_2p_land_table_land_entries_fields_206((ANY_OBJECT*)&short_pyramid_2p_hb_scene_models_object_07, NULL) },
    { short_pyramid_2p_land_table_land_entries_fields_207((ANY_OBJECT*)&short_pyramid_2p_hb_scene_models_object_06, NULL) },
    { short_pyramid_2p_land_table_land_entries_fields_208((ANY_OBJECT*)&short_pyramid_2p_hb_scene_models_object_05, NULL) },
    { short_pyramid_2p_land_table_land_entries_fields_209((ANY_OBJECT*)&short_pyramid_2p_hb_scene_models_object_04, NULL) },
    { short_pyramid_2p_land_table_land_entries_fields_210((ANY_OBJECT*)&short_pyramid_2p_hb_scene_models_object_03, NULL) },
    { short_pyramid_2p_land_table_land_entries_fields_211((ANY_OBJECT*)&short_pyramid_2p_hb_scene_models_object_02, NULL) },
    { short_pyramid_2p_land_table_land_entries_fields_212((ANY_OBJECT*)&short_pyramid_2p_hb_scene_models_object_01, NULL) },
    { short_pyramid_2p_land_table_land_entries_fields_213((ANY_OBJECT*)&short_pyramid_2p_hb_scene_models_object_48, NULL) },
    { short_pyramid_2p_land_table_land_entries_fields_214((ANY_OBJECT*)&short_pyramid_2p_hb_scene_models_object_49, NULL) },
    { short_pyramid_2p_land_table_land_entries_fields_215((ANY_OBJECT*)&short_pyramid_2p_hb_scene_models_object_50, NULL) },
    { short_pyramid_2p_land_table_land_entries_fields_216((ANY_OBJECT*)&short_pyramid_2p_hb_scene_models_object_51, NULL) },
    { short_pyramid_2p_land_table_land_entries_fields_217((ANY_OBJECT*)&short_pyramid_2p_hb_scene_models_object_52, NULL) },
    { short_pyramid_2p_land_table_land_entries_fields_218((ANY_OBJECT*)&short_pyramid_2p_hb_scene_models_object_53, NULL) },
    { short_pyramid_2p_land_table_land_entries_fields_219((ANY_OBJECT*)&short_pyramid_2p_hb_scene_models_object_54, NULL) },
    { short_pyramid_2p_land_table_land_entries_fields_220((ANY_OBJECT*)&short_pyramid_2p_hb_scene_models_object_55, NULL) },
    { short_pyramid_2p_land_table_land_entries_fields_221((ANY_OBJECT*)&short_pyramid_2p_hb_scene_models_object_56, NULL) },
    { short_pyramid_2p_land_table_land_entries_fields_222((ANY_OBJECT*)&short_pyramid_2p_hb_scene_models_object_227, NULL) },
    { short_pyramid_2p_land_table_land_entries_fields_223((ANY_OBJECT*)&short_pyramid_2p_hb_scene_models_object_228, NULL) },
    { short_pyramid_2p_land_table_land_entries_fields_224((ANY_OBJECT*)&short_pyramid_2p_hb_scene_models_object_229, NULL) },
    { short_pyramid_2p_land_table_land_entries_fields_225((ANY_OBJECT*)&short_pyramid_2p_hb_scene_models_object_230, NULL) },
    { short_pyramid_2p_land_table_land_entries_fields_226((ANY_OBJECT*)&short_pyramid_2p_hb_scene_models_object_231, NULL) },
    { short_pyramid_2p_land_table_land_entries_fields_227((ANY_OBJECT*)&short_pyramid_2p_hb_scene_models_object_232, NULL) },
    { short_pyramid_2p_land_table_land_entries_fields_228((ANY_OBJECT*)&short_pyramid_2p_hb_scene_models_object_233, NULL) },
    { short_pyramid_2p_land_table_land_entries_fields_229((ANY_OBJECT*)&short_pyramid_2p_hb_scene_models_object_234, NULL) },
    { short_pyramid_2p_land_table_land_entries_fields_230((ANY_OBJECT*)&short_pyramid_2p_hb_scene_models_object_235, NULL) },
    { short_pyramid_2p_land_table_land_entries_fields_231((ANY_OBJECT*)&short_pyramid_2p_hb_scene_models_object_236, NULL) },
    { short_pyramid_2p_land_table_land_entries_fields_232((ANY_OBJECT*)&short_pyramid_2p_hb_scene_models_object_237, NULL) },
    { short_pyramid_2p_land_table_land_entries_fields_233((ANY_OBJECT*)&short_pyramid_2p_hb_scene_models_object_57, NULL) },
    { short_pyramid_2p_land_table_land_entries_fields_234((ANY_OBJECT*)&short_pyramid_2p_hb_scene_models_object_238, NULL) },
    { short_pyramid_2p_land_table_land_entries_fields_235((ANY_OBJECT*)&short_pyramid_2p_hb_scene_models_object_239, NULL) },
    { short_pyramid_2p_land_table_land_entries_fields_236((ANY_OBJECT*)&short_pyramid_2p_hb_scene_models_object_240, NULL) },
    { short_pyramid_2p_land_table_land_entries_fields_237((ANY_OBJECT*)&short_pyramid_2p_hb_scene_models_object_241, NULL) },
    { short_pyramid_2p_land_table_land_entries_fields_238((ANY_OBJECT*)&short_pyramid_2p_hb_scene_models_object_58, NULL) },
    { short_pyramid_2p_land_table_land_entries_fields_239((ANY_OBJECT*)&short_pyramid_2p_hb_scene_models_object_242, NULL) },
    { short_pyramid_2p_land_table_land_entries_fields_240((ANY_OBJECT*)&short_pyramid_2p_hb_scene_models_object_243, NULL) },
    { short_pyramid_2p_land_table_land_entries_fields_241((ANY_OBJECT*)&short_pyramid_2p_hb_scene_models_object_244, NULL) },
    { short_pyramid_2p_land_table_land_entries_fields_242((ANY_OBJECT*)&short_pyramid_2p_hb_scene_models_object_245, NULL) },
    { short_pyramid_2p_land_table_land_entries_fields_243((ANY_OBJECT*)&short_pyramid_2p_hb_scene_models_object_246, NULL) },
    { short_pyramid_2p_land_table_land_entries_fields_244((ANY_OBJECT*)&short_pyramid_2p_hb_scene_models_object_247, NULL) },
    { short_pyramid_2p_land_table_land_entries_fields_245((ANY_OBJECT*)&short_pyramid_2p_hb_scene_models_object_248, NULL) },
    { short_pyramid_2p_land_table_land_entries_fields_246((ANY_OBJECT*)&short_pyramid_2p_hb_scene_models_object_59, NULL) },
    { short_pyramid_2p_land_table_land_entries_fields_247((ANY_OBJECT*)&short_pyramid_2p_hb_scene_models_object_60, NULL) },
};

char short_pyramid_2p_land_table_landtx47_name[9] __attribute__((aligned(4))) = "landtx47";
OBJ_LANDTABLE short_pyramid_2p_land_table_land_table = {
#include "assets/stg47D/short_pyramid_2p_land_table_land_table.inc"
    short_pyramid_2p_land_table_land_table_fields_0(short_pyramid_2p_land_table_land_entries, NULL, short_pyramid_2p_land_table_landtx47_name, &short_pyramid_2p_hb_scene_models_texture_list)
};
