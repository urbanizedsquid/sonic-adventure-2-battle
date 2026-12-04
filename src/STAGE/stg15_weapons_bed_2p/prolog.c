/** Weapons Bed two-player stage startup, music, and water backdrop. */
#include <samt/core.h>
#include <samt/sonic/file_ctl.h>
extern SUBPRG_HEADER weapons_bed_2p_stage_subprogram_header_subprogram_entries;
extern void OSReport(const char *, ...);

void _prolog(void);
void report_module(void);
void _prolog(void)
{
    SetActiveSubprogram(&weapons_bed_2p_stage_subprogram_header_subprogram_entries);
}

void _epilog(void)
{
}

#include <common/trail_buffer_api.h>
#include <MAIN/message_widget_create_api.h>
#include <MAIN/stage_effect_callback_types.h>
#include <common/smoke_particle.h>
#include <OBJECT/fog_data_gc.h>
#include <OBJECT/sound_bank_nominal_gc.h>
#include <samt/sonic/player.h>
#include <OBJECT/stg15_land_gc.h>
#include <MAIN/player_object_callbacks.h>
#include <MAIN/scene_draw_api.h>
#include <MAIN/stage_setup_api.h>
#include <common/blended_radius_chunk.h>
extern TEX_PVMTABLE weapons_bed_2p_stage_texture_catalogue_texture_archive_table[];
extern TEX_PVMTABLE weapons_bed_2p_ninja_meshes_texture_archive_table[];
extern NJS_TEXLIST **weapons_bed_2p_stage_texture_catalogue_texture_lists_2[];
extern NJS_TEXLIST **weapons_bed_2p_ninja_meshes_texture_lists_2[];
void FreeCachedStageMessageFile(void);
void FreeStageDialogBanks(void);
void BigSplashReleaseTextures(void);
void FogGCManagerFree(void);
void BigSplashCreate(const NJS_POINT3 *, const Angle3 *, f32, f32);
void DamegeRingScatter(s32);
void HUDItemIconAdd(s32, s32);

GC_FOG_DATA weapons_bed_2p_stage_setup_state_fog_data;
OBJ_EDITTABLE *weapons_bed_2p_stage_setup_state_word_state;
extern const SoundBank weapons_bed_2p_stage_sound_bank_sound_entry;
extern PL_KILLCOLLI weapons_bed_2p_stage_subprogram_header_kill_collision_regions[2];
extern OBJ_ITEMTABLE weapons_bed_2p_stage_texture_catalogue_set_object_table;

OBJ_EDITTABLE *set_read(const char *, const char *, s32);
void BgmStart(task *tp);
void BgExec(task *tp);
void BgExec_Display(task *tp);
void BgExec_DisplaySorted(task *tp);
void BgExec_Destroy(task *tp);
void BigSplashLoadTextures(void);
void LoadStageLightFile(void *);
void CreateFogManager(const char *, GC_FOG_DATA *);
void LoadStageDialogBanks(void *);
s32 LoadCachedStageMessageFile(const char *);

extern char weapons_bed_2p_bgm_start_text[];
extern char weapons_bed_2p_set0015_s_bin_filename[];
extern char weapons_bed_2p_set0015_u_bin_filename[];
extern char weapons_bed_2p_stg15_light_bin_filename[];
extern char weapons_bed_2p_bg_exec_text[];
extern char weapons_bed_2p_stg15_fog_bin_filename[];
extern char weapons_bed_2p_mh0015_label[];
extern char weapons_bed_2p_bh0015_label[];
extern char weapons_bed_2p_se_ac_wb_mlt_text[];
// Set up land rendering, placed objects, stage textures, cameras and particle effects.
void WeaponsBed2PInit(void)
{
    task *tp;
    u32 pad[2];
    // stack padding
    CreateElementalTask(IM_TWK, LEV_0, BgmStart, weapons_bed_2p_bgm_start_text);
    late_InitLandDraw(128, &weapons_bed_2p_stage_land_table_stg15_land_table_records);
    LoadTextureResourceGroups(weapons_bed_2p_stage_texture_catalogue_texture_archive_table,
                              weapons_bed_2p_stage_texture_catalogue_texture_lists_2);
    CheckTextureResourceGroupsLoaded(weapons_bed_2p_stage_texture_catalogue_texture_archive_table,
                                     weapons_bed_2p_stage_texture_catalogue_texture_lists_2);
    LoadTextureResourceGroups(weapons_bed_2p_ninja_meshes_texture_archive_table,
                              weapons_bed_2p_ninja_meshes_texture_lists_2);
    CheckTextureResourceGroupsLoaded(weapons_bed_2p_ninja_meshes_texture_archive_table,
                                     weapons_bed_2p_ninja_meshes_texture_lists_2);
    weapons_bed_2p_stage_setup_state_word_state = set_read(
        weapons_bed_2p_set0015_s_bin_filename, weapons_bed_2p_set0015_u_bin_filename, 2048);
    set_start(&weapons_bed_2p_stage_texture_catalogue_set_object_table,
              weapons_bed_2p_stage_setup_state_word_state);
    LoadStageCameraArchive();
    CreateParticleCoreTask();
    SetPlayerLightIndex(0, 0);
    SetPlayerLightIndex(0, 1);
    SetDefaultPlayerLightIndex(0);
    SetDefaultObjectLightIndex(2);
    LoadStageLightFile(weapons_bed_2p_stg15_light_bin_filename);
    tp = CreateElementalTask(IM_TWK, LEV_1, BgExec, weapons_bed_2p_bg_exec_text);
    if (tp) {
        tp->disp = BgExec_Display;
        tp->disp_sort = BgExec_DisplaySorted;
        tp->dest = BgExec_Destroy;
    }
    CreatePlayerFallDeathTask(weapons_bed_2p_stage_subprogram_header_kill_collision_regions);
    if (!stagePlayerEffectCallbacks.callback00)
        stagePlayerEffectCallbacks.callback00 = DamegeRingScatter;
    if (!stagePlayerEffectCallbacks.callback08)
        stagePlayerEffectCallbacks.callback08 = HUDItemIconAdd;
    if (!stagePlayerEffectCallbacks.callback24)
        stagePlayerEffectCallbacks.callback24 = BigSplashCreate;
    BigSplashLoadTextures();
    if (!stagePlayerEffectCallbacks.callback28)
        stagePlayerEffectCallbacks.callback28 = BlendedRadiusChunkDraw;
    CreateFogManager(weapons_bed_2p_stg15_fog_bin_filename,
                     &weapons_bed_2p_stage_setup_state_fog_data);
    njDisableFog();
    gjSetFog();
    LoadStageDialogBanks(weapons_bed_2p_mh0015_label);
    LoadCachedStageMessageFile(weapons_bed_2p_bh0015_label);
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
    CreateBrokenDownSmoke(0, 0);
    if (playertp[1])
        CreateBrokenDownSmoke(1, 0);
    /* The legacy bank loader stores this read-only bank for lookup. */
    SoundLoadMenuBank(weapons_bed_2p_se_ac_wb_mlt_text,
                      (const SE_ENTRY *)&weapons_bed_2p_stage_sound_bank_sound_entry);
}
// Shut down placed objects, particles and land management, and release the stage textures.
void WeaponsBed2PExit(void)
{
    FreeCachedStageMessageFile();
    FreeStageDialogBanks();
    FogGCManagerFree();
    njDisableFog();
    gjSetFog();
    if (stagePlayerEffectCallbacks.callback28 == BlendedRadiusChunkDraw)
        stagePlayerEffectCallbacks.callback28 = NULL;
    if (stagePlayerEffectCallbacks.callback24 == BigSplashCreate)
        stagePlayerEffectCallbacks.callback24 = NULL;
    BigSplashReleaseTextures();
    if (stagePlayerEffectCallbacks.callback00 == DamegeRingScatter)
        stagePlayerEffectCallbacks.callback00 = NULL;
    if (stagePlayerEffectCallbacks.callback08 == HUDItemIconAdd)
        stagePlayerEffectCallbacks.callback08 = NULL;
    DeleteParticleCoreTask();
    ReleaseTextureResourceGroups(weapons_bed_2p_stage_texture_catalogue_texture_archive_table,
                                 weapons_bed_2p_stage_texture_catalogue_texture_lists_2);
    ReleaseTextureResourceGroups(weapons_bed_2p_ninja_meshes_texture_archive_table,
                                 weapons_bed_2p_ninja_meshes_texture_lists_2);
    set_end();
    if (weapons_bed_2p_stage_setup_state_word_state) {
        FreeResourceBuffer(weapons_bed_2p_stage_setup_state_word_state);
        weapons_bed_2p_stage_setup_state_word_state = NULL;
    }
    DestroyLandManagerTask();
}

#include <sa2b_types.h>
#include <samt/sonic/task.h>

extern s32 versusIntroMusicPhase;
extern s32 versusIntroMusicFrame;
extern char weapons_bed_2p_btl_wb_adx_filename[];

s32 GetStageSubprogramStep(void);
void BGM_SetVolume(s32 volume);
void StgPlayMusic(const char *name);
void BGM_Stop(void);

void BgmStart(task *tp)
{
    if (GetStageSubprogramStep() == 16 && playertwp[0]->mode == 54 && playertwp[1]->mode == 54) {
        if (versusIntroMusicPhase == 1) {
            if (versusIntroMusicFrame == 29) {
                BGM_SetVolume(0);
                StgPlayMusic(weapons_bed_2p_btl_wb_adx_filename);
            } else if (versusIntroMusicFrame < 29) {
                BGM_Stop();
            }
        } else {
            BGM_Stop();
        }
    }
    if (GetStageSubprogramStep() == 7)
        BGM_Stop();
}

void WeaponsBed2PStageMain(task *tp)
{
}

#include <MAIN/game_state.h>
#include <samt/ninja/njmatrix.h>
#include <samt/ninja/njtexture.h>
#include <samt/sonic/camera_position_work.h>

extern s32 CurrentCameraNumber;
extern const camposwk *pCameraLocations[];
extern NJS_TEXLIST weapons_bed_2p_ninja_meshes_texture_list_2;
extern NJS_TEXLIST weapons_bed_2p_ninja_meshes_texture_list_1;
extern NJS_CNK_OBJECT weapons_bed_2p_ninja_meshes_chunk_object_1;
extern NJS_CNK_OBJECT weapons_bed_2p_ninja_meshes_chunk_object_2;
void UpdateGridWaves(f32 dx, f32 dy);
void DrawGridWaveMesh(void);

void BgExec(task *tp)
{
    UpdateGridWaves(0.0f, 0.0f);
}


void BgExec_Destroy(task *tp)
{
}

void BgExec_DisplaySorted(task *tp)
{
    /* Inferred unused words retain the original32-byte frame and vector offset12. */
    int unused_after;
    NJS_POINT3 position;
    if ((sa2GameState.hiddenViewportMask == 1 && CurrentCameraNumber == 0) ||
        (sa2GameState.hiddenViewportMask == 2 && CurrentCameraNumber == 1) ||
        sa2GameState.hiddenViewportMask == 3)
        return;
    position.x = pCameraLocations[CurrentCameraNumber]->pos.x;
    position.y = 0.0f;
    position.z = pCameraLocations[CurrentCameraNumber]->pos.z;
    njDisableFog();
    gjSetFog();
    njPushMatrixEx();
    njTranslateV(0, &position);
    njSetTexture(&weapons_bed_2p_ninja_meshes_texture_list_2);
    njTranslateV(0, &weapons_bed_2p_ninja_meshes_chunk_object_2.pos);
    DrawGridWaveMesh();
    njPopMatrix(1);
    njEnableFog();
    gjSetFog();
}

void BgExec_Display(task *tp)
{
    /* Inferred unused words retain the original32-byte frame and vector offset12. */
    int unused_after;
    NJS_POINT3 position;
    if ((sa2GameState.hiddenViewportMask == 1 && CurrentCameraNumber == 0) ||
        (sa2GameState.hiddenViewportMask == 2 && CurrentCameraNumber == 1) ||
        sa2GameState.hiddenViewportMask == 3)
        return;
    position.x = pCameraLocations[CurrentCameraNumber]->pos.x;
    position.y = 0.0f;
    position.z = pCameraLocations[CurrentCameraNumber]->pos.z;
    njDisableFog();
    gjSetFog();
    njPushMatrixEx();
    njTranslateV(0, &position);
    njSetTexture(&weapons_bed_2p_ninja_meshes_texture_list_1);
    njCnkDrawCachedObject(&weapons_bed_2p_ninja_meshes_chunk_object_1);
    njPopMatrix(1);
    njEnableFog();
    gjSetFog();
}

const float stg15D_1_scalar_tail = 0.0f;

#include <OBJECT/stg15_boss_grid_wave_gc.h>
extern float weapons_bed_2p_wave_travel_time_scale;
extern const float weapons_bed_2p_grid_wave_duration_base;
/* Update and compact the existing24-byte grid-wave records; the caller uses two float arguments. */
void UpdateGridWaves(float dx, float dy)
{
    int count;
    int lifetime;
    float duration;
    BOSS_GRID_WAVE *source = weapons_bed_2p_boss_grid_wave_state_boss_grid_wave_records,
                   *destination = weapons_bed_2p_boss_grid_wave_state_boss_grid_wave_records;
    duration =
        weapons_bed_2p_grid_wave_duration_base * weapons_bed_2p_wave_travel_time_scale;
    lifetime = (int)duration;
    count = weapons_bed_2p_boss_grid_wave_state_signed_words;
    for (; count > 0; count--) {
        if (source != destination)
            *destination = *source;
        ++destination->age;
        if (lifetime < destination->age - destination->lifetime) {
            --destination;
            --weapons_bed_2p_boss_grid_wave_state_signed_words;
        } else {
            destination->x += dx;
            destination->z += dy;
        }
        ++source;
        ++destination;
    }
}

/* STG15 land bank: 58 display records followed by 16 collision records. */
#include <OBJECT/stg15_land_gc.h>

/* All referenced objects and their models/meshes are owned externally. */
extern Stg15LandObject weapons_bed_2p_scenery_geometry_object_58;
extern Stg15LandObject weapons_bed_2p_scenery_geometry_object_42;
extern Stg15LandObject weapons_bed_2p_scenery_geometry_object_41;
extern Stg15LandObject weapons_bed_2p_scenery_geometry_object_40;
extern Stg15LandObject weapons_bed_2p_scenery_geometry_object_39;
extern Stg15LandObject weapons_bed_2p_scenery_geometry_object_57;
extern Stg15LandObject weapons_bed_2p_scenery_geometry_object_38;
extern Stg15LandObject weapons_bed_2p_scenery_geometry_object_37;
extern Stg15LandObject weapons_bed_2p_scenery_geometry_object_36;
extern Stg15LandObject weapons_bed_2p_scenery_geometry_object_35;
extern Stg15LandObject weapons_bed_2p_scenery_geometry_object_56;
extern Stg15LandObject weapons_bed_2p_scenery_geometry_object_55;
extern Stg15LandObject weapons_bed_2p_scenery_geometry_object_54;
extern Stg15LandObject weapons_bed_2p_scenery_geometry_object_34;
extern Stg15LandObject weapons_bed_2p_scenery_geometry_object_33;
extern Stg15LandObject weapons_bed_2p_scenery_geometry_object_53;
extern Stg15LandObject weapons_bed_2p_scenery_geometry_object_32;
extern Stg15LandObject weapons_bed_2p_scenery_geometry_object_31;
extern Stg15LandObject weapons_bed_2p_scenery_geometry_object_30;
extern Stg15LandObject weapons_bed_2p_scenery_geometry_object_52;
extern Stg15LandObject weapons_bed_2p_scenery_geometry_object_51;
extern Stg15LandObject weapons_bed_2p_scenery_geometry_object_50;
extern Stg15LandObject weapons_bed_2p_scenery_geometry_object_29;
extern Stg15LandObject weapons_bed_2p_scenery_geometry_object_28;
extern Stg15LandObject weapons_bed_2p_scenery_geometry_object_27;
extern Stg15LandObject weapons_bed_2p_scenery_geometry_object_26;
extern Stg15LandObject weapons_bed_2p_scenery_geometry_object_25;
extern Stg15LandObject weapons_bed_2p_scenery_geometry_object_24;
extern Stg15LandObject weapons_bed_2p_scenery_geometry_object_23;
extern Stg15LandObject weapons_bed_2p_scenery_geometry_object_22;
extern Stg15LandObject weapons_bed_2p_scenery_geometry_object_49;
extern Stg15LandObject weapons_bed_2p_scenery_geometry_object_21;
extern Stg15LandObject weapons_bed_2p_scenery_geometry_object_20;
extern Stg15LandObject weapons_bed_2p_scenery_geometry_object_19;
extern Stg15LandObject weapons_bed_2p_scenery_geometry_object_18;
extern Stg15LandObject weapons_bed_2p_scenery_geometry_object_17;
extern Stg15LandObject weapons_bed_2p_scenery_geometry_object_16;
extern Stg15LandObject weapons_bed_2p_scenery_geometry_object_15;
extern Stg15LandObject weapons_bed_2p_scenery_geometry_object_14;
extern Stg15LandObject weapons_bed_2p_scenery_geometry_object_13;
extern Stg15LandObject weapons_bed_2p_scenery_geometry_object_12;
extern Stg15LandObject weapons_bed_2p_scenery_geometry_object_11;
extern Stg15LandObject weapons_bed_2p_scenery_geometry_object_10;
extern Stg15LandObject weapons_bed_2p_scenery_geometry_object_9;
extern Stg15LandObject weapons_bed_2p_scenery_geometry_object_8;
extern Stg15LandObject weapons_bed_2p_scenery_geometry_object_48;
extern Stg15LandObject weapons_bed_2p_scenery_geometry_object_47;
extern Stg15LandObject weapons_bed_2p_scenery_geometry_object_7;
extern Stg15LandObject weapons_bed_2p_scenery_geometry_object_6;
extern Stg15LandObject weapons_bed_2p_scenery_geometry_object_46;
extern Stg15LandObject weapons_bed_2p_scenery_geometry_object_5;
extern Stg15LandObject weapons_bed_2p_scenery_geometry_object_4;
extern Stg15LandObject weapons_bed_2p_scenery_geometry_object_3;
extern Stg15LandObject weapons_bed_2p_scenery_geometry_object_45;
extern Stg15LandObject weapons_bed_2p_scenery_geometry_object_2;
extern Stg15LandObject weapons_bed_2p_scenery_geometry_object_44;
extern Stg15LandObject weapons_bed_2p_scenery_geometry_object_43;
extern Stg15LandObject weapons_bed_2p_scenery_geometry_object_1;
extern Stg15LandObject weapons_bed_2p_scenery_object_1;
extern Stg15LandObject weapons_bed_2p_scenery_object_14;
extern Stg15LandObject weapons_bed_2p_scenery_object_2;
extern Stg15LandObject weapons_bed_2p_scenery_object_3;
extern Stg15LandObject weapons_bed_2p_scenery_object_4;
extern Stg15LandObject weapons_bed_2p_scenery_object_5;
extern Stg15LandObject weapons_bed_2p_scenery_object_15;
extern Stg15LandObject weapons_bed_2p_scenery_object_6;
extern Stg15LandObject weapons_bed_2p_scenery_object_7;
extern Stg15LandObject weapons_bed_2p_scenery_object_16;
extern Stg15LandObject weapons_bed_2p_scenery_object_8;
extern Stg15LandObject weapons_bed_2p_scenery_object_9;
extern Stg15LandObject weapons_bed_2p_scenery_object_10;
extern Stg15LandObject weapons_bed_2p_scenery_object_11;
extern Stg15LandObject weapons_bed_2p_scenery_object_12;
extern Stg15LandObject weapons_bed_2p_scenery_object_13;
extern Stg15LandTextureList weapons_bed_2p_scenery_texture_list;

Stg15LandEntry weapons_bed_2p_stage_land_table_stg15_land_entry_records[74] = {
#include "assets/stg15D/weapons_bed_2p_stage_land_table_stg15_land_entry_records.inc"
    weapons_bed_2p_stage_land_table_stg15_land_entry_records_fields_0(
        &weapons_bed_2p_scenery_geometry_object_58, &weapons_bed_2p_scenery_geometry_object_42,
        &weapons_bed_2p_scenery_geometry_object_41, &weapons_bed_2p_scenery_geometry_object_40,
        &weapons_bed_2p_scenery_geometry_object_39, &weapons_bed_2p_scenery_geometry_object_57,
        &weapons_bed_2p_scenery_geometry_object_38, &weapons_bed_2p_scenery_geometry_object_37,
        &weapons_bed_2p_scenery_geometry_object_36, &weapons_bed_2p_scenery_geometry_object_35,
        &weapons_bed_2p_scenery_geometry_object_56, &weapons_bed_2p_scenery_geometry_object_55,
        &weapons_bed_2p_scenery_geometry_object_54, &weapons_bed_2p_scenery_geometry_object_34,
        &weapons_bed_2p_scenery_geometry_object_33, &weapons_bed_2p_scenery_geometry_object_53,
        &weapons_bed_2p_scenery_geometry_object_32, &weapons_bed_2p_scenery_geometry_object_31,
        &weapons_bed_2p_scenery_geometry_object_30, &weapons_bed_2p_scenery_geometry_object_52,
        &weapons_bed_2p_scenery_geometry_object_51, &weapons_bed_2p_scenery_geometry_object_50,
        &weapons_bed_2p_scenery_geometry_object_29, &weapons_bed_2p_scenery_geometry_object_28,
        &weapons_bed_2p_scenery_geometry_object_27, &weapons_bed_2p_scenery_geometry_object_26,
        &weapons_bed_2p_scenery_geometry_object_25, &weapons_bed_2p_scenery_geometry_object_24,
        &weapons_bed_2p_scenery_geometry_object_23, &weapons_bed_2p_scenery_geometry_object_22,
        &weapons_bed_2p_scenery_geometry_object_49, &weapons_bed_2p_scenery_geometry_object_21,
        &weapons_bed_2p_scenery_geometry_object_20, &weapons_bed_2p_scenery_geometry_object_19,
        &weapons_bed_2p_scenery_geometry_object_18, &weapons_bed_2p_scenery_geometry_object_17,
        &weapons_bed_2p_scenery_geometry_object_16, &weapons_bed_2p_scenery_geometry_object_15,
        &weapons_bed_2p_scenery_geometry_object_14, &weapons_bed_2p_scenery_geometry_object_13,
        &weapons_bed_2p_scenery_geometry_object_12, &weapons_bed_2p_scenery_geometry_object_11,
        &weapons_bed_2p_scenery_geometry_object_10, &weapons_bed_2p_scenery_geometry_object_9,
        &weapons_bed_2p_scenery_geometry_object_8, &weapons_bed_2p_scenery_geometry_object_48,
        &weapons_bed_2p_scenery_geometry_object_47, &weapons_bed_2p_scenery_geometry_object_7,
        &weapons_bed_2p_scenery_geometry_object_6, &weapons_bed_2p_scenery_geometry_object_46,
        &weapons_bed_2p_scenery_geometry_object_5, &weapons_bed_2p_scenery_geometry_object_4,
        &weapons_bed_2p_scenery_geometry_object_3, &weapons_bed_2p_scenery_geometry_object_45,
        &weapons_bed_2p_scenery_geometry_object_2, &weapons_bed_2p_scenery_geometry_object_44,
        &weapons_bed_2p_scenery_geometry_object_43, &weapons_bed_2p_scenery_geometry_object_1,
        &weapons_bed_2p_scenery_object_1, &weapons_bed_2p_scenery_object_14,
        &weapons_bed_2p_scenery_object_2, &weapons_bed_2p_scenery_object_3,
        &weapons_bed_2p_scenery_object_4, &weapons_bed_2p_scenery_object_5)
        weapons_bed_2p_stage_land_table_stg15_land_entry_records_fields_0_part1(
            &weapons_bed_2p_scenery_object_15, &weapons_bed_2p_scenery_object_6,
            &weapons_bed_2p_scenery_object_7, &weapons_bed_2p_scenery_object_16,
            &weapons_bed_2p_scenery_object_8, &weapons_bed_2p_scenery_object_9,
            &weapons_bed_2p_scenery_object_10, &weapons_bed_2p_scenery_object_11,
            &weapons_bed_2p_scenery_object_12, &weapons_bed_2p_scenery_object_13)};

Stg15LandTable weapons_bed_2p_stage_land_table_stg15_land_table_records = {
#include "assets/stg15D/weapons_bed_2p_stage_land_table_stg15_land_table_records.inc"
    weapons_bed_2p_stage_land_table_stg15_land_table_records_fields_0(
        weapons_bed_2p_stage_land_table_stg15_land_entry_records, 0, 0,
        &weapons_bed_2p_scenery_texture_list)};

#include "assets/stg15D/scene_texture_lists.inc"

#include "samt/core.h"
#include "samt/ninja/njtexture.h"

char weapons_bed_2p_bombfire_text_1[9] = {ASSET_weapons_bed_2p_bombfire_text_1};

char weapons_bed_2p_itemp_10ring_label_1[13] = {ASSET_weapons_bed_2p_itemp_10ring_label_1};

char weapons_bed_2p_itemp_1up_label[10] = {ASSET_weapons_bed_2p_itemp_1up_label};

char weapons_bed_2p_itemp_1up2_label[11] = {ASSET_weapons_bed_2p_itemp_1up2_label};

char weapons_bed_2p_itemp_1up3_label[11] = {ASSET_weapons_bed_2p_itemp_1up3_label};

char weapons_bed_2p_itemp_1up4_label[11] = {ASSET_weapons_bed_2p_itemp_1up4_label};

char weapons_bed_2p_itemp_1up5_label[11] = {ASSET_weapons_bed_2p_itemp_1up5_label};

char weapons_bed_2p_itemp_1up6_label[11] = {ASSET_weapons_bed_2p_itemp_1up6_label};

char weapons_bed_2p_itemp_20ring_label[13] = {ASSET_weapons_bed_2p_itemp_20ring_label};

char weapons_bed_2p_itemp_5ring_label[12] = {ASSET_weapons_bed_2p_itemp_5ring_label};

char weapons_bed_2p_itemp_barrier_text[14] = {ASSET_weapons_bed_2p_itemp_barrier_text};

char weapons_bed_2p_itemp_bomb_text[11] = {ASSET_weapons_bed_2p_itemp_bomb_text};

char weapons_bed_2p_itemp_life_text[11] = {ASSET_weapons_bed_2p_itemp_life_text};

char weapons_bed_2p_itemp_magnet_text[13] = {ASSET_weapons_bed_2p_itemp_magnet_text};

char weapons_bed_2p_itemp_randomring_text[17] = {ASSET_weapons_bed_2p_itemp_randomring_text};

char weapons_bed_2p_itemp_speed_text[12] = {ASSET_weapons_bed_2p_itemp_speed_text};

char weapons_bed_2p_itemp_super_text[12] = {ASSET_weapons_bed_2p_itemp_super_text};

char weapons_bed_2p_kyotu32_marukage_label[17] = {ASSET_weapons_bed_2p_kyotu32_marukage_label};

char weapons_bed_2p_kyotu64_marukage_label[17] = {ASSET_weapons_bed_2p_kyotu64_marukage_label};

char weapons_bed_2p_sikake_01_128_label_1[14] = {ASSET_weapons_bed_2p_sikake_01_128_label_1};

char weapons_bed_2p_sikake_02_128_label_1[14] = {ASSET_weapons_bed_2p_sikake_02_128_label_1};

char weapons_bed_2p_sikake_03_64_label_1[13] = {ASSET_weapons_bed_2p_sikake_03_64_label_1};

char weapons_bed_2p_sikake_04_64_label_1[13] = {ASSET_weapons_bed_2p_sikake_04_64_label_1};

char weapons_bed_2p_sikake_05_64_label_1[13] = {ASSET_weapons_bed_2p_sikake_05_64_label_1};

char weapons_bed_2p_sikake_06_64_label_1[13] = {ASSET_weapons_bed_2p_sikake_06_64_label_1};

char weapons_bed_2p_sikake_07_64_label[13] = {ASSET_weapons_bed_2p_sikake_07_64_label};

char weapons_bed_2p_sikake_08_64_label_1[13] = {ASSET_weapons_bed_2p_sikake_08_64_label_1};

char weapons_bed_2p_sikake_09_32_label_1[13] = {ASSET_weapons_bed_2p_sikake_09_32_label_1};

char weapons_bed_2p_sikake_10_128_label_1[14] = {ASSET_weapons_bed_2p_sikake_10_128_label_1};

char weapons_bed_2p_sikake_11_64_label_1[13] = {ASSET_weapons_bed_2p_sikake_11_64_label_1};

char weapons_bed_2p_sikake_12_64_label_1[13] = {ASSET_weapons_bed_2p_sikake_12_64_label_1};

char weapons_bed_2p_sikake_13_64_label_1[13] = {ASSET_weapons_bed_2p_sikake_13_64_label_1};

char weapons_bed_2p_sikake_14_32_label_1[13] = {ASSET_weapons_bed_2p_sikake_14_32_label_1};

char weapons_bed_2p_sikake_15_64_label[13] = {ASSET_weapons_bed_2p_sikake_15_64_label};

char weapons_bed_2p_sikake_16_64_label_1[13] = {ASSET_weapons_bed_2p_sikake_16_64_label_1};

char weapons_bed_2p_sikake_17_64_label_1[13] = {ASSET_weapons_bed_2p_sikake_17_64_label_1};

char weapons_bed_2p_sikake_18_128_label[14] = {ASSET_weapons_bed_2p_sikake_18_128_label};

char weapons_bed_2p_sikake_19_128_label[14] = {ASSET_weapons_bed_2p_sikake_19_128_label};

char weapons_bed_2p_sikake_20_128_label[14] = {ASSET_weapons_bed_2p_sikake_20_128_label};

char weapons_bed_2p_sikake_21_128_label_1[14] = {ASSET_weapons_bed_2p_sikake_21_128_label_1};

char weapons_bed_2p_sikake_22_64_label_1[13] = {ASSET_weapons_bed_2p_sikake_22_64_label_1};

char weapons_bed_2p_sikake_23_64_label_1[13] = {ASSET_weapons_bed_2p_sikake_23_64_label_1};

char weapons_bed_2p_sikake_24_64_label_1[13] = {ASSET_weapons_bed_2p_sikake_24_64_label_1};

char weapons_bed_2p_sikake_25_64_label_1[13] = {ASSET_weapons_bed_2p_sikake_25_64_label_1};

char weapons_bed_2p_sikake_26_64_label_1[13] = {ASSET_weapons_bed_2p_sikake_26_64_label_1};

char weapons_bed_2p_sikake_27_64_label_1[13] = {ASSET_weapons_bed_2p_sikake_27_64_label_1};

char weapons_bed_2p_sikake_28_64_label_1[13] = {ASSET_weapons_bed_2p_sikake_28_64_label_1};

char weapons_bed_2p_sikake_29_64_label[13] = {ASSET_weapons_bed_2p_sikake_29_64_label};

char weapons_bed_2p_sikake_30_64_label[13] = {ASSET_weapons_bed_2p_sikake_30_64_label};

char weapons_bed_2p_sikake_31_128_label_1[14] = {ASSET_weapons_bed_2p_sikake_31_128_label_1};

char weapons_bed_2p_sikake_32_64_label_1[13] = {ASSET_weapons_bed_2p_sikake_32_64_label_1};

char weapons_bed_2p_sikake_33_128_label_1[14] = {ASSET_weapons_bed_2p_sikake_33_128_label_1};

char weapons_bed_2p_sikake_34_64_label_1[13] = {ASSET_weapons_bed_2p_sikake_34_64_label_1};

char weapons_bed_2p_sikake_35_32_label_1[13] = {ASSET_weapons_bed_2p_sikake_35_32_label_1};

char weapons_bed_2p_sikake_36_32_label[13] = {ASSET_weapons_bed_2p_sikake_36_32_label};

char weapons_bed_2p_sikake_37_32_label[13] = {ASSET_weapons_bed_2p_sikake_37_32_label};

char weapons_bed_2p_sikake_38_128_label[14] = {ASSET_weapons_bed_2p_sikake_38_128_label};

char weapons_bed_2p_sikake_39_128_label[14] = {ASSET_weapons_bed_2p_sikake_39_128_label};

char weapons_bed_2p_sikake_40_64_label[13] = {ASSET_weapons_bed_2p_sikake_40_64_label};

char weapons_bed_2p_sikake_41_32_label_1[13] = {ASSET_weapons_bed_2p_sikake_41_32_label_1};

char weapons_bed_2p_sikake_42_32_label[13] = {ASSET_weapons_bed_2p_sikake_42_32_label};

char weapons_bed_2p_sikake_43_32_label_1[13] = {ASSET_weapons_bed_2p_sikake_43_32_label_1};

char weapons_bed_2p_sikake_44_32_label_1[13] = {ASSET_weapons_bed_2p_sikake_44_32_label_1};

char weapons_bed_2p_sikake_45_64_label_1[13] = {ASSET_weapons_bed_2p_sikake_45_64_label_1};

char weapons_bed_2p_sikake_46_128_label_1[14] = {ASSET_weapons_bed_2p_sikake_46_128_label_1};

char weapons_bed_2p_sikake_47_128_label_1[14] = {ASSET_weapons_bed_2p_sikake_47_128_label_1};

char weapons_bed_2p_sikake_48_64_label_1[13] = {ASSET_weapons_bed_2p_sikake_48_64_label_1};

char weapons_bed_2p_sikake_49_64_label_1[13] = {ASSET_weapons_bed_2p_sikake_49_64_label_1};

char weapons_bed_2p_sikake_50_64_label[13] = {ASSET_weapons_bed_2p_sikake_50_64_label};

char weapons_bed_2p_sikake_51_64_label[13] = {ASSET_weapons_bed_2p_sikake_51_64_label};

char weapons_bed_2p_sikake_52_32_label[13] = {ASSET_weapons_bed_2p_sikake_52_32_label};

char weapons_bed_2p_thhikari01_label_1[11] = {ASSET_weapons_bed_2p_thhikari01_label_1};

char weapons_bed_2p_thhikari02_label_1[11] = {ASSET_weapons_bed_2p_thhikari02_label_1};

char weapons_bed_2p_thhikari03_label_1[11] = {ASSET_weapons_bed_2p_thhikari03_label_1};

char weapons_bed_2p_thhikari04_label_1[11] = {ASSET_weapons_bed_2p_thhikari04_label_1};

char weapons_bed_2p_thhikari05_label_1[11] = {ASSET_weapons_bed_2p_thhikari05_label_1};

char weapons_bed_2p_thhikari06_label_1[11] = {ASSET_weapons_bed_2p_thhikari06_label_1};

char weapons_bed_2p_thhikari07_label_1[11] = {ASSET_weapons_bed_2p_thhikari07_label_1};

char weapons_bed_2p_thhikari08_label_1[11] = {ASSET_weapons_bed_2p_thhikari08_label_1};

char weapons_bed_2p_thtsubu01_label_1[10] = {ASSET_weapons_bed_2p_thtsubu01_label_1};

char weapons_bed_2p_thtsubu02_label_1[10] = {ASSET_weapons_bed_2p_thtsubu02_label_1};

char weapons_bed_2p_thtsubu03_label_1[10] = {ASSET_weapons_bed_2p_thtsubu03_label_1};

char weapons_bed_2p_thtsubu04_label_1[10] = {ASSET_weapons_bed_2p_thtsubu04_label_1};

char weapons_bed_2p_thtsubu05_label_1[10] = {ASSET_weapons_bed_2p_thtsubu05_label_1};

char weapons_bed_2p_thtsubu06_label_1[10] = {ASSET_weapons_bed_2p_thtsubu06_label_1};

char weapons_bed_2p_thtsubu07_label_1[10] = {ASSET_weapons_bed_2p_thtsubu07_label_1};

char weapons_bed_2p_thtsubu08_label_1[10] = {ASSET_weapons_bed_2p_thtsubu08_label_1};

NJS_TEXNAME weapons_bed_2p_scene_texture_lists_texture_list_1_names[87] = {
#include "assets/stg15D/weapons_bed_2p_scene_texture_lists_texture_list_1_names.inc"
    {weapons_bed_2p_scene_texture_lists_texture_list_1_names_fields_0(
        weapons_bed_2p_bombfire_text_1)},
    {weapons_bed_2p_scene_texture_lists_texture_list_1_names_fields_1(
        weapons_bed_2p_itemp_10ring_label_1)},
    {weapons_bed_2p_scene_texture_lists_texture_list_1_names_fields_2(
        weapons_bed_2p_itemp_1up_label)},
    {weapons_bed_2p_scene_texture_lists_texture_list_1_names_fields_3(
        weapons_bed_2p_itemp_1up2_label)},
    {weapons_bed_2p_scene_texture_lists_texture_list_1_names_fields_4(
        weapons_bed_2p_itemp_1up3_label)},
    {weapons_bed_2p_scene_texture_lists_texture_list_1_names_fields_5(
        weapons_bed_2p_itemp_1up4_label)},
    {weapons_bed_2p_scene_texture_lists_texture_list_1_names_fields_6(
        weapons_bed_2p_itemp_1up5_label)},
    {weapons_bed_2p_scene_texture_lists_texture_list_1_names_fields_7(
        weapons_bed_2p_itemp_1up6_label)},
    {weapons_bed_2p_scene_texture_lists_texture_list_1_names_fields_8(
        weapons_bed_2p_itemp_20ring_label)},
    {weapons_bed_2p_scene_texture_lists_texture_list_1_names_fields_9(
        weapons_bed_2p_itemp_5ring_label)},
    {weapons_bed_2p_scene_texture_lists_texture_list_1_names_fields_10(
        weapons_bed_2p_itemp_barrier_text)},
    {weapons_bed_2p_scene_texture_lists_texture_list_1_names_fields_11(
        weapons_bed_2p_itemp_bomb_text)},
    {weapons_bed_2p_scene_texture_lists_texture_list_1_names_fields_12(
        weapons_bed_2p_itemp_life_text)},
    {weapons_bed_2p_scene_texture_lists_texture_list_1_names_fields_13(
        weapons_bed_2p_itemp_magnet_text)},
    {weapons_bed_2p_scene_texture_lists_texture_list_1_names_fields_14(
        weapons_bed_2p_itemp_randomring_text)},
    {weapons_bed_2p_scene_texture_lists_texture_list_1_names_fields_15(
        weapons_bed_2p_itemp_speed_text)},
    {weapons_bed_2p_scene_texture_lists_texture_list_1_names_fields_16(
        weapons_bed_2p_itemp_super_text)},
    {weapons_bed_2p_scene_texture_lists_texture_list_1_names_fields_17(
        weapons_bed_2p_kyotu32_marukage_label)},
    {weapons_bed_2p_scene_texture_lists_texture_list_1_names_fields_18(
        weapons_bed_2p_kyotu64_marukage_label)},
    {weapons_bed_2p_scene_texture_lists_texture_list_1_names_fields_19(
        weapons_bed_2p_sikake_01_128_label_1)},
    {weapons_bed_2p_scene_texture_lists_texture_list_1_names_fields_20(
        weapons_bed_2p_sikake_02_128_label_1)},
    {weapons_bed_2p_scene_texture_lists_texture_list_1_names_fields_21(
        weapons_bed_2p_sikake_03_64_label_1)},
    {weapons_bed_2p_scene_texture_lists_texture_list_1_names_fields_22(
        weapons_bed_2p_sikake_04_64_label_1)},
    {weapons_bed_2p_scene_texture_lists_texture_list_1_names_fields_23(
        weapons_bed_2p_sikake_05_64_label_1)},
    {weapons_bed_2p_scene_texture_lists_texture_list_1_names_fields_24(
        weapons_bed_2p_sikake_06_64_label_1)},
    {weapons_bed_2p_scene_texture_lists_texture_list_1_names_fields_25(
        weapons_bed_2p_sikake_07_64_label)},
    {weapons_bed_2p_scene_texture_lists_texture_list_1_names_fields_26(
        weapons_bed_2p_sikake_08_64_label_1)},
    {weapons_bed_2p_scene_texture_lists_texture_list_1_names_fields_27(
        weapons_bed_2p_sikake_09_32_label_1)},
    {weapons_bed_2p_scene_texture_lists_texture_list_1_names_fields_28(
        weapons_bed_2p_sikake_10_128_label_1)},
    {weapons_bed_2p_scene_texture_lists_texture_list_1_names_fields_29(
        weapons_bed_2p_sikake_11_64_label_1)},
    {weapons_bed_2p_scene_texture_lists_texture_list_1_names_fields_30(
        weapons_bed_2p_sikake_12_64_label_1)},
    {weapons_bed_2p_scene_texture_lists_texture_list_1_names_fields_31(
        weapons_bed_2p_sikake_13_64_label_1)},
    {weapons_bed_2p_scene_texture_lists_texture_list_1_names_fields_32(
        weapons_bed_2p_sikake_14_32_label_1)},
    {weapons_bed_2p_scene_texture_lists_texture_list_1_names_fields_33(
        weapons_bed_2p_sikake_15_64_label)},
    {weapons_bed_2p_scene_texture_lists_texture_list_1_names_fields_34(
        weapons_bed_2p_sikake_16_64_label_1)},
    {weapons_bed_2p_scene_texture_lists_texture_list_1_names_fields_35(
        weapons_bed_2p_sikake_17_64_label_1)},
    {weapons_bed_2p_scene_texture_lists_texture_list_1_names_fields_36(
        weapons_bed_2p_sikake_18_128_label)},
    {weapons_bed_2p_scene_texture_lists_texture_list_1_names_fields_37(
        weapons_bed_2p_sikake_19_128_label)},
    {weapons_bed_2p_scene_texture_lists_texture_list_1_names_fields_38(
        weapons_bed_2p_sikake_20_128_label)},
    {weapons_bed_2p_scene_texture_lists_texture_list_1_names_fields_39(
        weapons_bed_2p_sikake_21_128_label_1)},
    {weapons_bed_2p_scene_texture_lists_texture_list_1_names_fields_40(
        weapons_bed_2p_sikake_22_64_label_1)},
    {weapons_bed_2p_scene_texture_lists_texture_list_1_names_fields_41(
        weapons_bed_2p_sikake_23_64_label_1)},
    {weapons_bed_2p_scene_texture_lists_texture_list_1_names_fields_42(
        weapons_bed_2p_sikake_24_64_label_1)},
    {weapons_bed_2p_scene_texture_lists_texture_list_1_names_fields_43(
        weapons_bed_2p_sikake_25_64_label_1)},
    {weapons_bed_2p_scene_texture_lists_texture_list_1_names_fields_44(
        weapons_bed_2p_sikake_26_64_label_1)},
    {weapons_bed_2p_scene_texture_lists_texture_list_1_names_fields_45(
        weapons_bed_2p_sikake_27_64_label_1)},
    {weapons_bed_2p_scene_texture_lists_texture_list_1_names_fields_46(
        weapons_bed_2p_sikake_28_64_label_1)},
    {weapons_bed_2p_scene_texture_lists_texture_list_1_names_fields_47(
        weapons_bed_2p_sikake_29_64_label)},
    {weapons_bed_2p_scene_texture_lists_texture_list_1_names_fields_48(
        weapons_bed_2p_sikake_30_64_label)},
    {weapons_bed_2p_scene_texture_lists_texture_list_1_names_fields_49(
        weapons_bed_2p_sikake_31_128_label_1)},
    {weapons_bed_2p_scene_texture_lists_texture_list_1_names_fields_50(
        weapons_bed_2p_sikake_32_64_label_1)},
    {weapons_bed_2p_scene_texture_lists_texture_list_1_names_fields_51(
        weapons_bed_2p_sikake_33_128_label_1)},
    {weapons_bed_2p_scene_texture_lists_texture_list_1_names_fields_52(
        weapons_bed_2p_sikake_34_64_label_1)},
    {weapons_bed_2p_scene_texture_lists_texture_list_1_names_fields_53(
        weapons_bed_2p_sikake_35_32_label_1)},
    {weapons_bed_2p_scene_texture_lists_texture_list_1_names_fields_54(
        weapons_bed_2p_sikake_36_32_label)},
    {weapons_bed_2p_scene_texture_lists_texture_list_1_names_fields_55(
        weapons_bed_2p_sikake_37_32_label)},
    {weapons_bed_2p_scene_texture_lists_texture_list_1_names_fields_56(
        weapons_bed_2p_sikake_38_128_label)},
    {weapons_bed_2p_scene_texture_lists_texture_list_1_names_fields_57(
        weapons_bed_2p_sikake_39_128_label)},
    {weapons_bed_2p_scene_texture_lists_texture_list_1_names_fields_58(
        weapons_bed_2p_sikake_40_64_label)},
    {weapons_bed_2p_scene_texture_lists_texture_list_1_names_fields_59(
        weapons_bed_2p_sikake_41_32_label_1)},
    {weapons_bed_2p_scene_texture_lists_texture_list_1_names_fields_60(
        weapons_bed_2p_sikake_42_32_label)},
    {weapons_bed_2p_scene_texture_lists_texture_list_1_names_fields_61(
        weapons_bed_2p_sikake_43_32_label_1)},
    {weapons_bed_2p_scene_texture_lists_texture_list_1_names_fields_62(
        weapons_bed_2p_sikake_44_32_label_1)},
    {weapons_bed_2p_scene_texture_lists_texture_list_1_names_fields_63(
        weapons_bed_2p_sikake_45_64_label_1)},
    {weapons_bed_2p_scene_texture_lists_texture_list_1_names_fields_64(
        weapons_bed_2p_sikake_46_128_label_1)},
    {weapons_bed_2p_scene_texture_lists_texture_list_1_names_fields_65(
        weapons_bed_2p_sikake_47_128_label_1)},
    {weapons_bed_2p_scene_texture_lists_texture_list_1_names_fields_66(
        weapons_bed_2p_sikake_48_64_label_1)},
    {weapons_bed_2p_scene_texture_lists_texture_list_1_names_fields_67(
        weapons_bed_2p_sikake_49_64_label_1)},
    {weapons_bed_2p_scene_texture_lists_texture_list_1_names_fields_68(
        weapons_bed_2p_sikake_50_64_label)},
    {weapons_bed_2p_scene_texture_lists_texture_list_1_names_fields_69(
        weapons_bed_2p_sikake_51_64_label)},
    {weapons_bed_2p_scene_texture_lists_texture_list_1_names_fields_70(
        weapons_bed_2p_sikake_52_32_label)},
    {weapons_bed_2p_scene_texture_lists_texture_list_1_names_fields_71(
        weapons_bed_2p_thhikari01_label_1)},
    {weapons_bed_2p_scene_texture_lists_texture_list_1_names_fields_72(
        weapons_bed_2p_thhikari02_label_1)},
    {weapons_bed_2p_scene_texture_lists_texture_list_1_names_fields_73(
        weapons_bed_2p_thhikari03_label_1)},
    {weapons_bed_2p_scene_texture_lists_texture_list_1_names_fields_74(
        weapons_bed_2p_thhikari04_label_1)},
    {weapons_bed_2p_scene_texture_lists_texture_list_1_names_fields_75(
        weapons_bed_2p_thhikari05_label_1)},
    {weapons_bed_2p_scene_texture_lists_texture_list_1_names_fields_76(
        weapons_bed_2p_thhikari06_label_1)},
    {weapons_bed_2p_scene_texture_lists_texture_list_1_names_fields_77(
        weapons_bed_2p_thhikari07_label_1)},
    {weapons_bed_2p_scene_texture_lists_texture_list_1_names_fields_78(
        weapons_bed_2p_thhikari08_label_1)},
    {weapons_bed_2p_scene_texture_lists_texture_list_1_names_fields_79(
        weapons_bed_2p_thtsubu01_label_1)},
    {weapons_bed_2p_scene_texture_lists_texture_list_1_names_fields_80(
        weapons_bed_2p_thtsubu02_label_1)},
    {weapons_bed_2p_scene_texture_lists_texture_list_1_names_fields_81(
        weapons_bed_2p_thtsubu03_label_1)},
    {weapons_bed_2p_scene_texture_lists_texture_list_1_names_fields_82(
        weapons_bed_2p_thtsubu04_label_1)},
    {weapons_bed_2p_scene_texture_lists_texture_list_1_names_fields_83(
        weapons_bed_2p_thtsubu05_label_1)},
    {weapons_bed_2p_scene_texture_lists_texture_list_1_names_fields_84(
        weapons_bed_2p_thtsubu06_label_1)},
    {weapons_bed_2p_scene_texture_lists_texture_list_1_names_fields_85(
        weapons_bed_2p_thtsubu07_label_1)},
    {weapons_bed_2p_scene_texture_lists_texture_list_1_names_fields_86(
        weapons_bed_2p_thtsubu08_label_1)},
};

NJS_TEXLIST weapons_bed_2p_scene_texture_lists_texture_list_1 = {
#include "assets/stg15D/weapons_bed_2p_scene_texture_lists_texture_list_1.inc"
    weapons_bed_2p_scene_texture_lists_texture_list_1_fields_0(
        weapons_bed_2p_scene_texture_lists_texture_list_1_names)};

char weapons_bed_2p_barria_n01_label[11] = {ASSET_weapons_bed_2p_barria_n01_label};

char weapons_bed_2p_barria_n02_label[11] = {ASSET_weapons_bed_2p_barria_n02_label};

char weapons_bed_2p_barria_n03_label[11] = {ASSET_weapons_bed_2p_barria_n03_label};

char weapons_bed_2p_barria_n04_label[11] = {ASSET_weapons_bed_2p_barria_n04_label};

char weapons_bed_2p_barria_n05_label[11] = {ASSET_weapons_bed_2p_barria_n05_label};

char weapons_bed_2p_barria_n06_label[11] = {ASSET_weapons_bed_2p_barria_n06_label};

char weapons_bed_2p_barria_n07_label[11] = {ASSET_weapons_bed_2p_barria_n07_label};

char weapons_bed_2p_barria_n08_label[11] = {ASSET_weapons_bed_2p_barria_n08_label};

char weapons_bed_2p_barria_t01_label[11] = {ASSET_weapons_bed_2p_barria_t01_label};

char weapons_bed_2p_barria_t02_label[11] = {ASSET_weapons_bed_2p_barria_t02_label};

char weapons_bed_2p_barria_t03_label[11] = {ASSET_weapons_bed_2p_barria_t03_label};

char weapons_bed_2p_barria_t04_label[11] = {ASSET_weapons_bed_2p_barria_t04_label};

char weapons_bed_2p_barria_t05_label[11] = {ASSET_weapons_bed_2p_barria_t05_label};

char weapons_bed_2p_barria_t06_label[11] = {ASSET_weapons_bed_2p_barria_t06_label};

char weapons_bed_2p_barria_t07_label[11] = {ASSET_weapons_bed_2p_barria_t07_label};

char weapons_bed_2p_barria_t08_label[11] = {ASSET_weapons_bed_2p_barria_t08_label};

char weapons_bed_2p_barria_t09_label[11] = {ASSET_weapons_bed_2p_barria_t09_label};

char weapons_bed_2p_barria_t10_label[11] = {ASSET_weapons_bed_2p_barria_t10_label};

char weapons_bed_2p_barria_t11_label[11] = {ASSET_weapons_bed_2p_barria_t11_label};

char weapons_bed_2p_bomb01_label[7] = {ASSET_weapons_bed_2p_bomb01_label};

char weapons_bed_2p_bomb02_label[7] = {ASSET_weapons_bed_2p_bomb02_label};

char weapons_bed_2p_bomb03_label[7] = {ASSET_weapons_bed_2p_bomb03_label};

char weapons_bed_2p_bomb04_label[7] = {ASSET_weapons_bed_2p_bomb04_label};

char weapons_bed_2p_bomb05_label[7] = {ASSET_weapons_bed_2p_bomb05_label};

char weapons_bed_2p_bomb06_label[7] = {ASSET_weapons_bed_2p_bomb06_label};

char weapons_bed_2p_bomb07_label[7] = {ASSET_weapons_bed_2p_bomb07_label};

char weapons_bed_2p_bomb08_label[7] = {ASSET_weapons_bed_2p_bomb08_label};

char weapons_bed_2p_bomb09_label[7] = {ASSET_weapons_bed_2p_bomb09_label};

char weapons_bed_2p_bomb10_label[7] = {ASSET_weapons_bed_2p_bomb10_label};

char weapons_bed_2p_bomb11_label[7] = {ASSET_weapons_bed_2p_bomb11_label};

char weapons_bed_2p_bomb12_label[7] = {ASSET_weapons_bed_2p_bomb12_label};

char weapons_bed_2p_bomb13_label[7] = {ASSET_weapons_bed_2p_bomb13_label};

char weapons_bed_2p_bomb14_label[7] = {ASSET_weapons_bed_2p_bomb14_label};

char weapons_bed_2p_bomb15_label[7] = {ASSET_weapons_bed_2p_bomb15_label};

char weapons_bed_2p_bomb16_label[7] = {ASSET_weapons_bed_2p_bomb16_label};

char weapons_bed_2p_bubble_text[7] = {ASSET_weapons_bed_2p_bubble_text};

char weapons_bed_2p_dust01_label_1[7] = {ASSET_weapons_bed_2p_dust01_label_1};

char weapons_bed_2p_dust02_label_1[7] = {ASSET_weapons_bed_2p_dust02_label_1};

char weapons_bed_2p_dust03_label_1[7] = {ASSET_weapons_bed_2p_dust03_label_1};

char weapons_bed_2p_dust04_label_1[7] = {ASSET_weapons_bed_2p_dust04_label_1};

char weapons_bed_2p_dust05_label_1[7] = {ASSET_weapons_bed_2p_dust05_label_1};

char weapons_bed_2p_dust06_label_1[7] = {ASSET_weapons_bed_2p_dust06_label_1};

char weapons_bed_2p_dust07_label_1[7] = {ASSET_weapons_bed_2p_dust07_label_1};

char weapons_bed_2p_dust08_label_1[7] = {ASSET_weapons_bed_2p_dust08_label_1};

char weapons_bed_2p_exp01_label_1[6] = {ASSET_weapons_bed_2p_exp01_label_1};

char weapons_bed_2p_exp02_label_1[6] = {ASSET_weapons_bed_2p_exp02_label_1};

char weapons_bed_2p_exp03_label_1[6] = {ASSET_weapons_bed_2p_exp03_label_1};

char weapons_bed_2p_exp04_label_1[6] = {ASSET_weapons_bed_2p_exp04_label_1};

char weapons_bed_2p_exp05_label_1[6] = {ASSET_weapons_bed_2p_exp05_label_1};

char weapons_bed_2p_exp06_label_1[6] = {ASSET_weapons_bed_2p_exp06_label_1};

char weapons_bed_2p_exp07_label_1[6] = {ASSET_weapons_bed_2p_exp07_label_1};

char weapons_bed_2p_exp08_label_1[6] = {ASSET_weapons_bed_2p_exp08_label_1};

char weapons_bed_2p_flame01_label_1[8] = {ASSET_weapons_bed_2p_flame01_label_1};

char weapons_bed_2p_flame02_label_1[8] = {ASSET_weapons_bed_2p_flame02_label_1};

char weapons_bed_2p_flame03_label_1[8] = {ASSET_weapons_bed_2p_flame03_label_1};

char weapons_bed_2p_flame04_label_1[8] = {ASSET_weapons_bed_2p_flame04_label_1};

char weapons_bed_2p_flame05_label_1[8] = {ASSET_weapons_bed_2p_flame05_label_1};

char weapons_bed_2p_flame06_label_1[8] = {ASSET_weapons_bed_2p_flame06_label_1};

char weapons_bed_2p_flame07_label_1[8] = {ASSET_weapons_bed_2p_flame07_label_1};

char weapons_bed_2p_flame08_label_1[8] = {ASSET_weapons_bed_2p_flame08_label_1};

char weapons_bed_2p_flame09_label_1[8] = {ASSET_weapons_bed_2p_flame09_label_1};

char weapons_bed_2p_flame10_label_1[8] = {ASSET_weapons_bed_2p_flame10_label_1};

char weapons_bed_2p_kiran01_label[8] = {ASSET_weapons_bed_2p_kiran01_label};

char weapons_bed_2p_kiran02_label[8] = {ASSET_weapons_bed_2p_kiran02_label};

char weapons_bed_2p_kiran03_label[8] = {ASSET_weapons_bed_2p_kiran03_label};

char weapons_bed_2p_kiran04_label[8] = {ASSET_weapons_bed_2p_kiran04_label};

char weapons_bed_2p_lens01_label[7] = {ASSET_weapons_bed_2p_lens01_label};

char weapons_bed_2p_lens02_label[7] = {ASSET_weapons_bed_2p_lens02_label};

char weapons_bed_2p_lens03_label[7] = {ASSET_weapons_bed_2p_lens03_label};

char weapons_bed_2p_lens04_label[7] = {ASSET_weapons_bed_2p_lens04_label};

char weapons_bed_2p_lens05_label[7] = {ASSET_weapons_bed_2p_lens05_label};

char weapons_bed_2p_lens06_label[7] = {ASSET_weapons_bed_2p_lens06_label};

char weapons_bed_2p_lens07_label[7] = {ASSET_weapons_bed_2p_lens07_label};

char weapons_bed_2p_muteki01_label[9] = {ASSET_weapons_bed_2p_muteki01_label};

char weapons_bed_2p_muteki02_label[9] = {ASSET_weapons_bed_2p_muteki02_label};

char weapons_bed_2p_muteki03_label[9] = {ASSET_weapons_bed_2p_muteki03_label};

char weapons_bed_2p_muteki04_label[9] = {ASSET_weapons_bed_2p_muteki04_label};

char weapons_bed_2p_muteki05_label[9] = {ASSET_weapons_bed_2p_muteki05_label};

char weapons_bed_2p_muteki06_label[9] = {ASSET_weapons_bed_2p_muteki06_label};

char weapons_bed_2p_muteki07_label[9] = {ASSET_weapons_bed_2p_muteki07_label};

char weapons_bed_2p_muteki08_label[9] = {ASSET_weapons_bed_2p_muteki08_label};

char weapons_bed_2p_mutekiball_text[11] = {ASSET_weapons_bed_2p_mutekiball_text};

char weapons_bed_2p_p_exp_text[6] = {ASSET_weapons_bed_2p_p_exp_text};

char weapons_bed_2p_pan_jetb01_label[11] = {ASSET_weapons_bed_2p_pan_jetb01_label};

char weapons_bed_2p_pan_jetb02_label[11] = {ASSET_weapons_bed_2p_pan_jetb02_label};

char weapons_bed_2p_pan_jetb03_label[11] = {ASSET_weapons_bed_2p_pan_jetb03_label};

char weapons_bed_2p_panlight_text[9] = {ASSET_weapons_bed_2p_panlight_text};

char weapons_bed_2p_ring01_label_1[7] = {ASSET_weapons_bed_2p_ring01_label_1};

char weapons_bed_2p_ring02_label_1[7] = {ASSET_weapons_bed_2p_ring02_label_1};

char weapons_bed_2p_ring03_label_1[7] = {ASSET_weapons_bed_2p_ring03_label_1};

char weapons_bed_2p_ring04_label_1[7] = {ASSET_weapons_bed_2p_ring04_label_1};

char weapons_bed_2p_ring05_label_1[7] = {ASSET_weapons_bed_2p_ring05_label_1};

char weapons_bed_2p_ring06_label_1[7] = {ASSET_weapons_bed_2p_ring06_label_1};

char weapons_bed_2p_ring07_label_1[7] = {ASSET_weapons_bed_2p_ring07_label_1};

char weapons_bed_2p_ring08_label_1[7] = {ASSET_weapons_bed_2p_ring08_label_1};

char weapons_bed_2p_roketthrust01_label_1[14] = {ASSET_weapons_bed_2p_roketthrust01_label_1};

char weapons_bed_2p_roketthrust02_label_1[14] = {ASSET_weapons_bed_2p_roketthrust02_label_1};

char weapons_bed_2p_roketthrust03_label_1[14] = {ASSET_weapons_bed_2p_roketthrust03_label_1};

char weapons_bed_2p_roketthrust04_label_1[14] = {ASSET_weapons_bed_2p_roketthrust04_label_1};

char weapons_bed_2p_roketthrust05_label_1[14] = {ASSET_weapons_bed_2p_roketthrust05_label_1};

char weapons_bed_2p_roketthrust06_label_1[14] = {ASSET_weapons_bed_2p_roketthrust06_label_1};

char weapons_bed_2p_roketthrust07_label_1[14] = {ASSET_weapons_bed_2p_roketthrust07_label_1};

char weapons_bed_2p_roketthrust08_label_1[14] = {ASSET_weapons_bed_2p_roketthrust08_label_1};

char weapons_bed_2p_snowp01_label_1[8] = {ASSET_weapons_bed_2p_snowp01_label_1};

char weapons_bed_2p_snowp02_label_1[8] = {ASSET_weapons_bed_2p_snowp02_label_1};

char weapons_bed_2p_snowp03_label_1[8] = {ASSET_weapons_bed_2p_snowp03_label_1};

char weapons_bed_2p_snowp04_label_1[8] = {ASSET_weapons_bed_2p_snowp04_label_1};

char weapons_bed_2p_snowp05_label_1[8] = {ASSET_weapons_bed_2p_snowp05_label_1};

char weapons_bed_2p_snowp06_label_1[8] = {ASSET_weapons_bed_2p_snowp06_label_1};

char weapons_bed_2p_snowp07_label_1[8] = {ASSET_weapons_bed_2p_snowp07_label_1};

char weapons_bed_2p_snowp08_label_1[8] = {ASSET_weapons_bed_2p_snowp08_label_1};

char weapons_bed_2p_splash_a01_label_1[11] = {ASSET_weapons_bed_2p_splash_a01_label_1};

char weapons_bed_2p_splash_a02_label_1[11] = {ASSET_weapons_bed_2p_splash_a02_label_1};

char weapons_bed_2p_splash_a03_label_1[11] = {ASSET_weapons_bed_2p_splash_a03_label_1};

char weapons_bed_2p_splash_a04_label_1[11] = {ASSET_weapons_bed_2p_splash_a04_label_1};

char weapons_bed_2p_splash_a05_label_1[11] = {ASSET_weapons_bed_2p_splash_a05_label_1};

char weapons_bed_2p_splash_a06_label_1[11] = {ASSET_weapons_bed_2p_splash_a06_label_1};

char weapons_bed_2p_splash_a07_label_1[11] = {ASSET_weapons_bed_2p_splash_a07_label_1};

char weapons_bed_2p_splash_a08_label_1[11] = {ASSET_weapons_bed_2p_splash_a08_label_1};

char weapons_bed_2p_tsuchi_yama_text[12] = {ASSET_weapons_bed_2p_tsuchi_yama_text};

char weapons_bed_2p_watercolumn01_label[14] = {ASSET_weapons_bed_2p_watercolumn01_label};

NJS_TEXNAME weapons_bed_2p_scene_texture_lists_texture_list_2_names[121] = {
#include "assets/stg15D/weapons_bed_2p_scene_texture_lists_texture_list_2_names.inc"
    {weapons_bed_2p_scene_texture_lists_texture_list_2_names_fields_0(
        weapons_bed_2p_barria_n01_label)},
    {weapons_bed_2p_scene_texture_lists_texture_list_2_names_fields_1(
        weapons_bed_2p_barria_n02_label)},
    {weapons_bed_2p_scene_texture_lists_texture_list_2_names_fields_2(
        weapons_bed_2p_barria_n03_label)},
    {weapons_bed_2p_scene_texture_lists_texture_list_2_names_fields_3(
        weapons_bed_2p_barria_n04_label)},
    {weapons_bed_2p_scene_texture_lists_texture_list_2_names_fields_4(
        weapons_bed_2p_barria_n05_label)},
    {weapons_bed_2p_scene_texture_lists_texture_list_2_names_fields_5(
        weapons_bed_2p_barria_n06_label)},
    {weapons_bed_2p_scene_texture_lists_texture_list_2_names_fields_6(
        weapons_bed_2p_barria_n07_label)},
    {weapons_bed_2p_scene_texture_lists_texture_list_2_names_fields_7(
        weapons_bed_2p_barria_n08_label)},
    {weapons_bed_2p_scene_texture_lists_texture_list_2_names_fields_8(
        weapons_bed_2p_barria_t01_label)},
    {weapons_bed_2p_scene_texture_lists_texture_list_2_names_fields_9(
        weapons_bed_2p_barria_t02_label)},
    {weapons_bed_2p_scene_texture_lists_texture_list_2_names_fields_10(
        weapons_bed_2p_barria_t03_label)},
    {weapons_bed_2p_scene_texture_lists_texture_list_2_names_fields_11(
        weapons_bed_2p_barria_t04_label)},
    {weapons_bed_2p_scene_texture_lists_texture_list_2_names_fields_12(
        weapons_bed_2p_barria_t05_label)},
    {weapons_bed_2p_scene_texture_lists_texture_list_2_names_fields_13(
        weapons_bed_2p_barria_t06_label)},
    {weapons_bed_2p_scene_texture_lists_texture_list_2_names_fields_14(
        weapons_bed_2p_barria_t07_label)},
    {weapons_bed_2p_scene_texture_lists_texture_list_2_names_fields_15(
        weapons_bed_2p_barria_t08_label)},
    {weapons_bed_2p_scene_texture_lists_texture_list_2_names_fields_16(
        weapons_bed_2p_barria_t09_label)},
    {weapons_bed_2p_scene_texture_lists_texture_list_2_names_fields_17(
        weapons_bed_2p_barria_t10_label)},
    {weapons_bed_2p_scene_texture_lists_texture_list_2_names_fields_18(
        weapons_bed_2p_barria_t11_label)},
    {weapons_bed_2p_scene_texture_lists_texture_list_2_names_fields_19(
        weapons_bed_2p_bomb01_label)},
    {weapons_bed_2p_scene_texture_lists_texture_list_2_names_fields_20(
        weapons_bed_2p_bomb02_label)},
    {weapons_bed_2p_scene_texture_lists_texture_list_2_names_fields_21(
        weapons_bed_2p_bomb03_label)},
    {weapons_bed_2p_scene_texture_lists_texture_list_2_names_fields_22(
        weapons_bed_2p_bomb04_label)},
    {weapons_bed_2p_scene_texture_lists_texture_list_2_names_fields_23(
        weapons_bed_2p_bomb05_label)},
    {weapons_bed_2p_scene_texture_lists_texture_list_2_names_fields_24(
        weapons_bed_2p_bomb06_label)},
    {weapons_bed_2p_scene_texture_lists_texture_list_2_names_fields_25(
        weapons_bed_2p_bomb07_label)},
    {weapons_bed_2p_scene_texture_lists_texture_list_2_names_fields_26(
        weapons_bed_2p_bomb08_label)},
    {weapons_bed_2p_scene_texture_lists_texture_list_2_names_fields_27(
        weapons_bed_2p_bomb09_label)},
    {weapons_bed_2p_scene_texture_lists_texture_list_2_names_fields_28(
        weapons_bed_2p_bomb10_label)},
    {weapons_bed_2p_scene_texture_lists_texture_list_2_names_fields_29(
        weapons_bed_2p_bomb11_label)},
    {weapons_bed_2p_scene_texture_lists_texture_list_2_names_fields_30(
        weapons_bed_2p_bomb12_label)},
    {weapons_bed_2p_scene_texture_lists_texture_list_2_names_fields_31(
        weapons_bed_2p_bomb13_label)},
    {weapons_bed_2p_scene_texture_lists_texture_list_2_names_fields_32(
        weapons_bed_2p_bomb14_label)},
    {weapons_bed_2p_scene_texture_lists_texture_list_2_names_fields_33(
        weapons_bed_2p_bomb15_label)},
    {weapons_bed_2p_scene_texture_lists_texture_list_2_names_fields_34(
        weapons_bed_2p_bomb16_label)},
    {weapons_bed_2p_scene_texture_lists_texture_list_2_names_fields_35(weapons_bed_2p_bubble_text)},
    {weapons_bed_2p_scene_texture_lists_texture_list_2_names_fields_36(
        weapons_bed_2p_dust01_label_1)},
    {weapons_bed_2p_scene_texture_lists_texture_list_2_names_fields_37(
        weapons_bed_2p_dust02_label_1)},
    {weapons_bed_2p_scene_texture_lists_texture_list_2_names_fields_38(
        weapons_bed_2p_dust03_label_1)},
    {weapons_bed_2p_scene_texture_lists_texture_list_2_names_fields_39(
        weapons_bed_2p_dust04_label_1)},
    {weapons_bed_2p_scene_texture_lists_texture_list_2_names_fields_40(
        weapons_bed_2p_dust05_label_1)},
    {weapons_bed_2p_scene_texture_lists_texture_list_2_names_fields_41(
        weapons_bed_2p_dust06_label_1)},
    {weapons_bed_2p_scene_texture_lists_texture_list_2_names_fields_42(
        weapons_bed_2p_dust07_label_1)},
    {weapons_bed_2p_scene_texture_lists_texture_list_2_names_fields_43(
        weapons_bed_2p_dust08_label_1)},
    {weapons_bed_2p_scene_texture_lists_texture_list_2_names_fields_44(
        weapons_bed_2p_exp01_label_1)},
    {weapons_bed_2p_scene_texture_lists_texture_list_2_names_fields_45(
        weapons_bed_2p_exp02_label_1)},
    {weapons_bed_2p_scene_texture_lists_texture_list_2_names_fields_46(
        weapons_bed_2p_exp03_label_1)},
    {weapons_bed_2p_scene_texture_lists_texture_list_2_names_fields_47(
        weapons_bed_2p_exp04_label_1)},
    {weapons_bed_2p_scene_texture_lists_texture_list_2_names_fields_48(
        weapons_bed_2p_exp05_label_1)},
    {weapons_bed_2p_scene_texture_lists_texture_list_2_names_fields_49(
        weapons_bed_2p_exp06_label_1)},
    {weapons_bed_2p_scene_texture_lists_texture_list_2_names_fields_50(
        weapons_bed_2p_exp07_label_1)},
    {weapons_bed_2p_scene_texture_lists_texture_list_2_names_fields_51(
        weapons_bed_2p_exp08_label_1)},
    {weapons_bed_2p_scene_texture_lists_texture_list_2_names_fields_52(
        weapons_bed_2p_flame01_label_1)},
    {weapons_bed_2p_scene_texture_lists_texture_list_2_names_fields_53(
        weapons_bed_2p_flame02_label_1)},
    {weapons_bed_2p_scene_texture_lists_texture_list_2_names_fields_54(
        weapons_bed_2p_flame03_label_1)},
    {weapons_bed_2p_scene_texture_lists_texture_list_2_names_fields_55(
        weapons_bed_2p_flame04_label_1)},
    {weapons_bed_2p_scene_texture_lists_texture_list_2_names_fields_56(
        weapons_bed_2p_flame05_label_1)},
    {weapons_bed_2p_scene_texture_lists_texture_list_2_names_fields_57(
        weapons_bed_2p_flame06_label_1)},
    {weapons_bed_2p_scene_texture_lists_texture_list_2_names_fields_58(
        weapons_bed_2p_flame07_label_1)},
    {weapons_bed_2p_scene_texture_lists_texture_list_2_names_fields_59(
        weapons_bed_2p_flame08_label_1)},
    {weapons_bed_2p_scene_texture_lists_texture_list_2_names_fields_60(
        weapons_bed_2p_flame09_label_1)},
    {weapons_bed_2p_scene_texture_lists_texture_list_2_names_fields_61(
        weapons_bed_2p_flame10_label_1)},
    {weapons_bed_2p_scene_texture_lists_texture_list_2_names_fields_62(
        weapons_bed_2p_kiran01_label)},
    {weapons_bed_2p_scene_texture_lists_texture_list_2_names_fields_63(
        weapons_bed_2p_kiran02_label)},
    {weapons_bed_2p_scene_texture_lists_texture_list_2_names_fields_64(
        weapons_bed_2p_kiran03_label)},
    {weapons_bed_2p_scene_texture_lists_texture_list_2_names_fields_65(
        weapons_bed_2p_kiran04_label)},
    {weapons_bed_2p_scene_texture_lists_texture_list_2_names_fields_66(
        weapons_bed_2p_lens01_label)},
    {weapons_bed_2p_scene_texture_lists_texture_list_2_names_fields_67(
        weapons_bed_2p_lens02_label)},
    {weapons_bed_2p_scene_texture_lists_texture_list_2_names_fields_68(
        weapons_bed_2p_lens03_label)},
    {weapons_bed_2p_scene_texture_lists_texture_list_2_names_fields_69(
        weapons_bed_2p_lens04_label)},
    {weapons_bed_2p_scene_texture_lists_texture_list_2_names_fields_70(
        weapons_bed_2p_lens05_label)},
    {weapons_bed_2p_scene_texture_lists_texture_list_2_names_fields_71(
        weapons_bed_2p_lens06_label)},
    {weapons_bed_2p_scene_texture_lists_texture_list_2_names_fields_72(
        weapons_bed_2p_lens07_label)},
    {weapons_bed_2p_scene_texture_lists_texture_list_2_names_fields_73(
        weapons_bed_2p_muteki01_label)},
    {weapons_bed_2p_scene_texture_lists_texture_list_2_names_fields_74(
        weapons_bed_2p_muteki02_label)},
    {weapons_bed_2p_scene_texture_lists_texture_list_2_names_fields_75(
        weapons_bed_2p_muteki03_label)},
    {weapons_bed_2p_scene_texture_lists_texture_list_2_names_fields_76(
        weapons_bed_2p_muteki04_label)},
    {weapons_bed_2p_scene_texture_lists_texture_list_2_names_fields_77(
        weapons_bed_2p_muteki05_label)},
    {weapons_bed_2p_scene_texture_lists_texture_list_2_names_fields_78(
        weapons_bed_2p_muteki06_label)},
    {weapons_bed_2p_scene_texture_lists_texture_list_2_names_fields_79(
        weapons_bed_2p_muteki07_label)},
    {weapons_bed_2p_scene_texture_lists_texture_list_2_names_fields_80(
        weapons_bed_2p_muteki08_label)},
    {weapons_bed_2p_scene_texture_lists_texture_list_2_names_fields_81(
        weapons_bed_2p_mutekiball_text)},
    {weapons_bed_2p_scene_texture_lists_texture_list_2_names_fields_82(weapons_bed_2p_p_exp_text)},
    {weapons_bed_2p_scene_texture_lists_texture_list_2_names_fields_83(
        weapons_bed_2p_pan_jetb01_label)},
    {weapons_bed_2p_scene_texture_lists_texture_list_2_names_fields_84(
        weapons_bed_2p_pan_jetb02_label)},
    {weapons_bed_2p_scene_texture_lists_texture_list_2_names_fields_85(
        weapons_bed_2p_pan_jetb03_label)},
    {weapons_bed_2p_scene_texture_lists_texture_list_2_names_fields_86(
        weapons_bed_2p_panlight_text)},
    {weapons_bed_2p_scene_texture_lists_texture_list_2_names_fields_87(
        weapons_bed_2p_ring01_label_1)},
    {weapons_bed_2p_scene_texture_lists_texture_list_2_names_fields_88(
        weapons_bed_2p_ring02_label_1)},
    {weapons_bed_2p_scene_texture_lists_texture_list_2_names_fields_89(
        weapons_bed_2p_ring03_label_1)},
    {weapons_bed_2p_scene_texture_lists_texture_list_2_names_fields_90(
        weapons_bed_2p_ring04_label_1)},
    {weapons_bed_2p_scene_texture_lists_texture_list_2_names_fields_91(
        weapons_bed_2p_ring05_label_1)},
    {weapons_bed_2p_scene_texture_lists_texture_list_2_names_fields_92(
        weapons_bed_2p_ring06_label_1)},
    {weapons_bed_2p_scene_texture_lists_texture_list_2_names_fields_93(
        weapons_bed_2p_ring07_label_1)},
    {weapons_bed_2p_scene_texture_lists_texture_list_2_names_fields_94(
        weapons_bed_2p_ring08_label_1)},
    {weapons_bed_2p_scene_texture_lists_texture_list_2_names_fields_95(
        weapons_bed_2p_roketthrust01_label_1)},
    {weapons_bed_2p_scene_texture_lists_texture_list_2_names_fields_96(
        weapons_bed_2p_roketthrust02_label_1)},
    {weapons_bed_2p_scene_texture_lists_texture_list_2_names_fields_97(
        weapons_bed_2p_roketthrust03_label_1)},
    {weapons_bed_2p_scene_texture_lists_texture_list_2_names_fields_98(
        weapons_bed_2p_roketthrust04_label_1)},
    {weapons_bed_2p_scene_texture_lists_texture_list_2_names_fields_99(
        weapons_bed_2p_roketthrust05_label_1)},
    {weapons_bed_2p_scene_texture_lists_texture_list_2_names_fields_100(
        weapons_bed_2p_roketthrust06_label_1)},
    {weapons_bed_2p_scene_texture_lists_texture_list_2_names_fields_101(
        weapons_bed_2p_roketthrust07_label_1)},
    {weapons_bed_2p_scene_texture_lists_texture_list_2_names_fields_102(
        weapons_bed_2p_roketthrust08_label_1)},
    {weapons_bed_2p_scene_texture_lists_texture_list_2_names_fields_103(
        weapons_bed_2p_snowp01_label_1)},
    {weapons_bed_2p_scene_texture_lists_texture_list_2_names_fields_104(
        weapons_bed_2p_snowp02_label_1)},
    {weapons_bed_2p_scene_texture_lists_texture_list_2_names_fields_105(
        weapons_bed_2p_snowp03_label_1)},
    {weapons_bed_2p_scene_texture_lists_texture_list_2_names_fields_106(
        weapons_bed_2p_snowp04_label_1)},
    {weapons_bed_2p_scene_texture_lists_texture_list_2_names_fields_107(
        weapons_bed_2p_snowp05_label_1)},
    {weapons_bed_2p_scene_texture_lists_texture_list_2_names_fields_108(
        weapons_bed_2p_snowp06_label_1)},
    {weapons_bed_2p_scene_texture_lists_texture_list_2_names_fields_109(
        weapons_bed_2p_snowp07_label_1)},
    {weapons_bed_2p_scene_texture_lists_texture_list_2_names_fields_110(
        weapons_bed_2p_snowp08_label_1)},
    {weapons_bed_2p_scene_texture_lists_texture_list_2_names_fields_111(
        weapons_bed_2p_splash_a01_label_1)},
    {weapons_bed_2p_scene_texture_lists_texture_list_2_names_fields_112(
        weapons_bed_2p_splash_a02_label_1)},
    {weapons_bed_2p_scene_texture_lists_texture_list_2_names_fields_113(
        weapons_bed_2p_splash_a03_label_1)},
    {weapons_bed_2p_scene_texture_lists_texture_list_2_names_fields_114(
        weapons_bed_2p_splash_a04_label_1)},
    {weapons_bed_2p_scene_texture_lists_texture_list_2_names_fields_115(
        weapons_bed_2p_splash_a05_label_1)},
    {weapons_bed_2p_scene_texture_lists_texture_list_2_names_fields_116(
        weapons_bed_2p_splash_a06_label_1)},
    {weapons_bed_2p_scene_texture_lists_texture_list_2_names_fields_117(
        weapons_bed_2p_splash_a07_label_1)},
    {weapons_bed_2p_scene_texture_lists_texture_list_2_names_fields_118(
        weapons_bed_2p_splash_a08_label_1)},
    {weapons_bed_2p_scene_texture_lists_texture_list_2_names_fields_119(
        weapons_bed_2p_tsuchi_yama_text)},
    {weapons_bed_2p_scene_texture_lists_texture_list_2_names_fields_120(
        weapons_bed_2p_watercolumn01_label)},
};

NJS_TEXLIST weapons_bed_2p_scene_texture_lists_texture_list_2 = {
#include "assets/stg15D/weapons_bed_2p_scene_texture_lists_texture_list_2.inc"
    weapons_bed_2p_scene_texture_lists_texture_list_2_fields_0(
        weapons_bed_2p_scene_texture_lists_texture_list_2_names)};

char weapons_bed_2p_airforce_text_1[9] = {ASSET_weapons_bed_2p_airforce_text_1};

char weapons_bed_2p_enemy2_label_1[7] = {ASSET_weapons_bed_2p_enemy2_label_1};

char weapons_bed_2p_enemy_01_label_1[9] = {ASSET_weapons_bed_2p_enemy_01_label_1};

char weapons_bed_2p_gun01_label_1[6] = {ASSET_weapons_bed_2p_gun01_label_1};

char weapons_bed_2p_gun_logo001_label_1[12] = {ASSET_weapons_bed_2p_gun_logo001_label_1};

char weapons_bed_2p_gun_num02_label_1[10] = {ASSET_weapons_bed_2p_gun_num02_label_1};

char weapons_bed_2p_logo_text_1[5] = {ASSET_weapons_bed_2p_logo_text_1};

char weapons_bed_2p_miu128_mh001_label_1[13] = {ASSET_weapons_bed_2p_miu128_mh001_label_1};

char weapons_bed_2p_miu128_wb001_label[13] = {ASSET_weapons_bed_2p_miu128_wb001_label};

char weapons_bed_2p_miu128_wb002_label_1[13] = {ASSET_weapons_bed_2p_miu128_wb002_label_1};

char weapons_bed_2p_miu128_wb003_label_1[13] = {ASSET_weapons_bed_2p_miu128_wb003_label_1};

char weapons_bed_2p_miu128_wb004_label_1[13] = {ASSET_weapons_bed_2p_miu128_wb004_label_1};

char weapons_bed_2p_miu128_wb005_label_1[13] = {ASSET_weapons_bed_2p_miu128_wb005_label_1};

char weapons_bed_2p_miu128_wb006_label_1[13] = {ASSET_weapons_bed_2p_miu128_wb006_label_1};

char weapons_bed_2p_miu32_mh006_label_1[12] = {ASSET_weapons_bed_2p_miu32_mh006_label_1};

char weapons_bed_2p_miu32_wb001_label[12] = {ASSET_weapons_bed_2p_miu32_wb001_label};

char weapons_bed_2p_miu32_wb002_label_1[12] = {ASSET_weapons_bed_2p_miu32_wb002_label_1};

char weapons_bed_2p_miu32_wb003_label_1[12] = {ASSET_weapons_bed_2p_miu32_wb003_label_1};

char weapons_bed_2p_miu32_wb004_label_1[12] = {ASSET_weapons_bed_2p_miu32_wb004_label_1};

char weapons_bed_2p_miu64_ig017_label_1[12] = {ASSET_weapons_bed_2p_miu64_ig017_label_1};

char weapons_bed_2p_miu64_ig018_label_1[12] = {ASSET_weapons_bed_2p_miu64_ig018_label_1};

char weapons_bed_2p_miu64_mh001_label_1[12] = {ASSET_weapons_bed_2p_miu64_mh001_label_1};

char weapons_bed_2p_miu64_mh004_label_1[12] = {ASSET_weapons_bed_2p_miu64_mh004_label_1};

char weapons_bed_2p_miu64_mh005_label_1[12] = {ASSET_weapons_bed_2p_miu64_mh005_label_1};

char weapons_bed_2p_miu64_mh008_label_1[12] = {ASSET_weapons_bed_2p_miu64_mh008_label_1};

char weapons_bed_2p_miu64_wb001_label[12] = {ASSET_weapons_bed_2p_miu64_wb001_label};

char weapons_bed_2p_miu64_wb002_label_1[12] = {ASSET_weapons_bed_2p_miu64_wb002_label_1};

char weapons_bed_2p_miu64_wb003_label_1[12] = {ASSET_weapons_bed_2p_miu64_wb003_label_1};

char weapons_bed_2p_miu64_wb004_label_1[12] = {ASSET_weapons_bed_2p_miu64_wb004_label_1};

char weapons_bed_2p_miu64_wb005_label_1[12] = {ASSET_weapons_bed_2p_miu64_wb005_label_1};

char weapons_bed_2p_miu64_wb006_label_1[12] = {ASSET_weapons_bed_2p_miu64_wb006_label_1};

char weapons_bed_2p_miu64_wb007_label_1[12] = {ASSET_weapons_bed_2p_miu64_wb007_label_1};

char weapons_bed_2p_miu64_wb008_label_1[12] = {ASSET_weapons_bed_2p_miu64_wb008_label_1};

char weapons_bed_2p_miu64_wb009_label_1[12] = {ASSET_weapons_bed_2p_miu64_wb009_label_1};

char weapons_bed_2p_miu64_wb010_label[12] = {ASSET_weapons_bed_2p_miu64_wb010_label};

char weapons_bed_2p_miu64_wb011_label_1[12] = {ASSET_weapons_bed_2p_miu64_wb011_label_1};

char weapons_bed_2p_pr128_12_label_2[9] = {ASSET_weapons_bed_2p_pr128_12_label_2};

char weapons_bed_2p_pr128_14_label_2[9] = {ASSET_weapons_bed_2p_pr128_14_label_2};

char weapons_bed_2p_pr128_15_label_2[9] = {ASSET_weapons_bed_2p_pr128_15_label_2};

char weapons_bed_2p_pr128_16_label_2[9] = {ASSET_weapons_bed_2p_pr128_16_label_2};

char weapons_bed_2p_pr128_17_label_2[9] = {ASSET_weapons_bed_2p_pr128_17_label_2};

char weapons_bed_2p_pr128_20_label_2[9] = {ASSET_weapons_bed_2p_pr128_20_label_2};

char weapons_bed_2p_pr128_21_label_2[9] = {ASSET_weapons_bed_2p_pr128_21_label_2};

char weapons_bed_2p_pr128_22_label_2[9] = {ASSET_weapons_bed_2p_pr128_22_label_2};

char weapons_bed_2p_pr128_24_label_2[9] = {ASSET_weapons_bed_2p_pr128_24_label_2};

char weapons_bed_2p_pr128_25_label_2[9] = {ASSET_weapons_bed_2p_pr128_25_label_2};

char weapons_bed_2p_pr128_26_label_2[9] = {ASSET_weapons_bed_2p_pr128_26_label_2};

char weapons_bed_2p_pr128_27_label_2[9] = {ASSET_weapons_bed_2p_pr128_27_label_2};

char weapons_bed_2p_pr128_28_label_2[9] = {ASSET_weapons_bed_2p_pr128_28_label_2};

char weapons_bed_2p_pr128_29_label_2[9] = {ASSET_weapons_bed_2p_pr128_29_label_2};

char weapons_bed_2p_pr128_32_label_2[9] = {ASSET_weapons_bed_2p_pr128_32_label_2};

char weapons_bed_2p_pr128_33_label_2[9] = {ASSET_weapons_bed_2p_pr128_33_label_2};

char weapons_bed_2p_pr128_34_label_2[9] = {ASSET_weapons_bed_2p_pr128_34_label_2};

char weapons_bed_2p_pr128_35_label_2[9] = {ASSET_weapons_bed_2p_pr128_35_label_2};

char weapons_bed_2p_pr128_5_label_1[8] = {ASSET_weapons_bed_2p_pr128_5_label_1};

char weapons_bed_2p_pr128_6_label_2[8] = {ASSET_weapons_bed_2p_pr128_6_label_2};

char weapons_bed_2p_pr128_7_label_2[8] = {ASSET_weapons_bed_2p_pr128_7_label_2};

char weapons_bed_2p_pr128_8_label[8] = {ASSET_weapons_bed_2p_pr128_8_label};

char weapons_bed_2p_pr256_2_label_2[8] = {ASSET_weapons_bed_2p_pr256_2_label_2};

char weapons_bed_2p_pr256_7_label_2[8] = {ASSET_weapons_bed_2p_pr256_7_label_2};

char weapons_bed_2p_pr32_1_label_2[7] = {ASSET_weapons_bed_2p_pr32_1_label_2};

char weapons_bed_2p_pr32_2_label_2[7] = {ASSET_weapons_bed_2p_pr32_2_label_2};

char weapons_bed_2p_pr32_4_label_2[7] = {ASSET_weapons_bed_2p_pr32_4_label_2};

char weapons_bed_2p_pr64_1_label_2[7] = {ASSET_weapons_bed_2p_pr64_1_label_2};

char weapons_bed_2p_pr64_11_label_2[8] = {ASSET_weapons_bed_2p_pr64_11_label_2};

char weapons_bed_2p_pr64_12_label_2[8] = {ASSET_weapons_bed_2p_pr64_12_label_2};

char weapons_bed_2p_pr64_15_label_1[8] = {ASSET_weapons_bed_2p_pr64_15_label_1};

char weapons_bed_2p_pr64_17_label_1[8] = {ASSET_weapons_bed_2p_pr64_17_label_1};

char weapons_bed_2p_pr64_18_label_2[8] = {ASSET_weapons_bed_2p_pr64_18_label_2};

char weapons_bed_2p_pr64_19_label_2[8] = {ASSET_weapons_bed_2p_pr64_19_label_2};

char weapons_bed_2p_pr64_20_label_2[8] = {ASSET_weapons_bed_2p_pr64_20_label_2};

char weapons_bed_2p_pr64_21_label_2[8] = {ASSET_weapons_bed_2p_pr64_21_label_2};

char weapons_bed_2p_pr64_23_label_1[8] = {ASSET_weapons_bed_2p_pr64_23_label_1};

char weapons_bed_2p_pr64_3_label_2[7] = {ASSET_weapons_bed_2p_pr64_3_label_2};

char weapons_bed_2p_pr_2kage32_label_2[11] = {ASSET_weapons_bed_2p_pr_2kage32_label_2};

char weapons_bed_2p_pr_3kage32_label_2[11] = {ASSET_weapons_bed_2p_pr_3kage32_label_2};

char weapons_bed_2p_pr_kage32_label_2[10] = {ASSET_weapons_bed_2p_pr_kage32_label_2};

NJS_TEXNAME weapons_bed_2p_scene_texture_lists_texture_list_3_names[77] = {
#include "assets/stg15D/weapons_bed_2p_scene_texture_lists_texture_list_3_names.inc"
    {weapons_bed_2p_scene_texture_lists_texture_list_3_names_fields_0(
        weapons_bed_2p_airforce_text_1)},
    {weapons_bed_2p_scene_texture_lists_texture_list_3_names_fields_1(
        weapons_bed_2p_enemy2_label_1)},
    {weapons_bed_2p_scene_texture_lists_texture_list_3_names_fields_2(
        weapons_bed_2p_enemy_01_label_1)},
    {weapons_bed_2p_scene_texture_lists_texture_list_3_names_fields_3(
        weapons_bed_2p_gun01_label_1)},
    {weapons_bed_2p_scene_texture_lists_texture_list_3_names_fields_4(
        weapons_bed_2p_gun_logo001_label_1)},
    {weapons_bed_2p_scene_texture_lists_texture_list_3_names_fields_5(
        weapons_bed_2p_gun_num02_label_1)},
    {weapons_bed_2p_scene_texture_lists_texture_list_3_names_fields_6(weapons_bed_2p_logo_text_1)},
    {weapons_bed_2p_scene_texture_lists_texture_list_3_names_fields_7(
        weapons_bed_2p_miu128_mh001_label_1)},
    {weapons_bed_2p_scene_texture_lists_texture_list_3_names_fields_8(
        weapons_bed_2p_miu128_wb001_label)},
    {weapons_bed_2p_scene_texture_lists_texture_list_3_names_fields_9(
        weapons_bed_2p_miu128_wb002_label_1)},
    {weapons_bed_2p_scene_texture_lists_texture_list_3_names_fields_10(
        weapons_bed_2p_miu128_wb003_label_1)},
    {weapons_bed_2p_scene_texture_lists_texture_list_3_names_fields_11(
        weapons_bed_2p_miu128_wb004_label_1)},
    {weapons_bed_2p_scene_texture_lists_texture_list_3_names_fields_12(
        weapons_bed_2p_miu128_wb005_label_1)},
    {weapons_bed_2p_scene_texture_lists_texture_list_3_names_fields_13(
        weapons_bed_2p_miu128_wb006_label_1)},
    {weapons_bed_2p_scene_texture_lists_texture_list_3_names_fields_14(
        weapons_bed_2p_miu32_mh006_label_1)},
    {weapons_bed_2p_scene_texture_lists_texture_list_3_names_fields_15(
        weapons_bed_2p_miu32_wb001_label)},
    {weapons_bed_2p_scene_texture_lists_texture_list_3_names_fields_16(
        weapons_bed_2p_miu32_wb002_label_1)},
    {weapons_bed_2p_scene_texture_lists_texture_list_3_names_fields_17(
        weapons_bed_2p_miu32_wb003_label_1)},
    {weapons_bed_2p_scene_texture_lists_texture_list_3_names_fields_18(
        weapons_bed_2p_miu32_wb004_label_1)},
    {weapons_bed_2p_scene_texture_lists_texture_list_3_names_fields_19(
        weapons_bed_2p_miu64_ig017_label_1)},
    {weapons_bed_2p_scene_texture_lists_texture_list_3_names_fields_20(
        weapons_bed_2p_miu64_ig018_label_1)},
    {weapons_bed_2p_scene_texture_lists_texture_list_3_names_fields_21(
        weapons_bed_2p_miu64_mh001_label_1)},
    {weapons_bed_2p_scene_texture_lists_texture_list_3_names_fields_22(
        weapons_bed_2p_miu64_mh004_label_1)},
    {weapons_bed_2p_scene_texture_lists_texture_list_3_names_fields_23(
        weapons_bed_2p_miu64_mh005_label_1)},
    {weapons_bed_2p_scene_texture_lists_texture_list_3_names_fields_24(
        weapons_bed_2p_miu64_mh008_label_1)},
    {weapons_bed_2p_scene_texture_lists_texture_list_3_names_fields_25(
        weapons_bed_2p_miu64_wb001_label)},
    {weapons_bed_2p_scene_texture_lists_texture_list_3_names_fields_26(
        weapons_bed_2p_miu64_wb002_label_1)},
    {weapons_bed_2p_scene_texture_lists_texture_list_3_names_fields_27(
        weapons_bed_2p_miu64_wb003_label_1)},
    {weapons_bed_2p_scene_texture_lists_texture_list_3_names_fields_28(
        weapons_bed_2p_miu64_wb004_label_1)},
    {weapons_bed_2p_scene_texture_lists_texture_list_3_names_fields_29(
        weapons_bed_2p_miu64_wb005_label_1)},
    {weapons_bed_2p_scene_texture_lists_texture_list_3_names_fields_30(
        weapons_bed_2p_miu64_wb006_label_1)},
    {weapons_bed_2p_scene_texture_lists_texture_list_3_names_fields_31(
        weapons_bed_2p_miu64_wb007_label_1)},
    {weapons_bed_2p_scene_texture_lists_texture_list_3_names_fields_32(
        weapons_bed_2p_miu64_wb008_label_1)},
    {weapons_bed_2p_scene_texture_lists_texture_list_3_names_fields_33(
        weapons_bed_2p_miu64_wb009_label_1)},
    {weapons_bed_2p_scene_texture_lists_texture_list_3_names_fields_34(
        weapons_bed_2p_miu64_wb010_label)},
    {weapons_bed_2p_scene_texture_lists_texture_list_3_names_fields_35(
        weapons_bed_2p_miu64_wb011_label_1)},
    {weapons_bed_2p_scene_texture_lists_texture_list_3_names_fields_36(
        weapons_bed_2p_pr128_12_label_2)},
    {weapons_bed_2p_scene_texture_lists_texture_list_3_names_fields_37(
        weapons_bed_2p_pr128_14_label_2)},
    {weapons_bed_2p_scene_texture_lists_texture_list_3_names_fields_38(
        weapons_bed_2p_pr128_15_label_2)},
    {weapons_bed_2p_scene_texture_lists_texture_list_3_names_fields_39(
        weapons_bed_2p_pr128_16_label_2)},
    {weapons_bed_2p_scene_texture_lists_texture_list_3_names_fields_40(
        weapons_bed_2p_pr128_17_label_2)},
    {weapons_bed_2p_scene_texture_lists_texture_list_3_names_fields_41(
        weapons_bed_2p_pr128_20_label_2)},
    {weapons_bed_2p_scene_texture_lists_texture_list_3_names_fields_42(
        weapons_bed_2p_pr128_21_label_2)},
    {weapons_bed_2p_scene_texture_lists_texture_list_3_names_fields_43(
        weapons_bed_2p_pr128_22_label_2)},
    {weapons_bed_2p_scene_texture_lists_texture_list_3_names_fields_44(
        weapons_bed_2p_pr128_24_label_2)},
    {weapons_bed_2p_scene_texture_lists_texture_list_3_names_fields_45(
        weapons_bed_2p_pr128_25_label_2)},
    {weapons_bed_2p_scene_texture_lists_texture_list_3_names_fields_46(
        weapons_bed_2p_pr128_26_label_2)},
    {weapons_bed_2p_scene_texture_lists_texture_list_3_names_fields_47(
        weapons_bed_2p_pr128_27_label_2)},
    {weapons_bed_2p_scene_texture_lists_texture_list_3_names_fields_48(
        weapons_bed_2p_pr128_28_label_2)},
    {weapons_bed_2p_scene_texture_lists_texture_list_3_names_fields_49(
        weapons_bed_2p_pr128_29_label_2)},
    {weapons_bed_2p_scene_texture_lists_texture_list_3_names_fields_50(
        weapons_bed_2p_pr128_32_label_2)},
    {weapons_bed_2p_scene_texture_lists_texture_list_3_names_fields_51(
        weapons_bed_2p_pr128_33_label_2)},
    {weapons_bed_2p_scene_texture_lists_texture_list_3_names_fields_52(
        weapons_bed_2p_pr128_34_label_2)},
    {weapons_bed_2p_scene_texture_lists_texture_list_3_names_fields_53(
        weapons_bed_2p_pr128_35_label_2)},
    {weapons_bed_2p_scene_texture_lists_texture_list_3_names_fields_54(
        weapons_bed_2p_pr128_5_label_1)},
    {weapons_bed_2p_scene_texture_lists_texture_list_3_names_fields_55(
        weapons_bed_2p_pr128_6_label_2)},
    {weapons_bed_2p_scene_texture_lists_texture_list_3_names_fields_56(
        weapons_bed_2p_pr128_7_label_2)},
    {weapons_bed_2p_scene_texture_lists_texture_list_3_names_fields_57(
        weapons_bed_2p_pr128_8_label)},
    {weapons_bed_2p_scene_texture_lists_texture_list_3_names_fields_58(
        weapons_bed_2p_pr256_2_label_2)},
    {weapons_bed_2p_scene_texture_lists_texture_list_3_names_fields_59(
        weapons_bed_2p_pr256_7_label_2)},
    {weapons_bed_2p_scene_texture_lists_texture_list_3_names_fields_60(
        weapons_bed_2p_pr32_1_label_2)},
    {weapons_bed_2p_scene_texture_lists_texture_list_3_names_fields_61(
        weapons_bed_2p_pr32_2_label_2)},
    {weapons_bed_2p_scene_texture_lists_texture_list_3_names_fields_62(
        weapons_bed_2p_pr32_4_label_2)},
    {weapons_bed_2p_scene_texture_lists_texture_list_3_names_fields_63(
        weapons_bed_2p_pr64_1_label_2)},
    {weapons_bed_2p_scene_texture_lists_texture_list_3_names_fields_64(
        weapons_bed_2p_pr64_11_label_2)},
    {weapons_bed_2p_scene_texture_lists_texture_list_3_names_fields_65(
        weapons_bed_2p_pr64_12_label_2)},
    {weapons_bed_2p_scene_texture_lists_texture_list_3_names_fields_66(
        weapons_bed_2p_pr64_15_label_1)},
    {weapons_bed_2p_scene_texture_lists_texture_list_3_names_fields_67(
        weapons_bed_2p_pr64_17_label_1)},
    {weapons_bed_2p_scene_texture_lists_texture_list_3_names_fields_68(
        weapons_bed_2p_pr64_18_label_2)},
    {weapons_bed_2p_scene_texture_lists_texture_list_3_names_fields_69(
        weapons_bed_2p_pr64_19_label_2)},
    {weapons_bed_2p_scene_texture_lists_texture_list_3_names_fields_70(
        weapons_bed_2p_pr64_20_label_2)},
    {weapons_bed_2p_scene_texture_lists_texture_list_3_names_fields_71(
        weapons_bed_2p_pr64_21_label_2)},
    {weapons_bed_2p_scene_texture_lists_texture_list_3_names_fields_72(
        weapons_bed_2p_pr64_23_label_1)},
    {weapons_bed_2p_scene_texture_lists_texture_list_3_names_fields_73(
        weapons_bed_2p_pr64_3_label_2)},
    {weapons_bed_2p_scene_texture_lists_texture_list_3_names_fields_74(
        weapons_bed_2p_pr_2kage32_label_2)},
    {weapons_bed_2p_scene_texture_lists_texture_list_3_names_fields_75(
        weapons_bed_2p_pr_3kage32_label_2)},
    {weapons_bed_2p_scene_texture_lists_texture_list_3_names_fields_76(
        weapons_bed_2p_pr_kage32_label_2)},
};

NJS_TEXLIST weapons_bed_2p_scene_texture_lists_texture_list_3 = {
#include "assets/stg15D/weapons_bed_2p_scene_texture_lists_texture_list_3.inc"
    weapons_bed_2p_scene_texture_lists_texture_list_3_fields_0(
        weapons_bed_2p_scene_texture_lists_texture_list_3_names)};
#include "sa2b_types.h"

#ifndef __cdecl
#define __cdecl
#endif
#include "samt/sonic/set.h"
#include "samt/sonic/texture.h"

size_assert(NJS_TEXLIST, 8);
size_assert(TEX_PVMTABLE, 8);
size_assert(OBJ_ITEMENTRY, 16);
extern NJS_TEXLIST spring_TexList;
#include <OBJECT/ring_textures.h>
extern NJS_TEXLIST weapons_bed_2p_sikake_pressure_switch_models_texture_lists;
extern NJS_TEXLIST weapons_bed_2p_sikake_02_06_models_texture_list_1;
extern NJS_TEXLIST weapons_bed_2p_sikake_02_06_models_texture_list_2;
extern NJS_TEXLIST savepoint_body_texture_list;
extern NJS_TEXLIST ModelAnimationAnimatedTextures;
extern NJS_TEXLIST ModelAnimationStaticTextures;
extern NJS_TEXLIST SpinningParticleTextureList;

#include <MAIN/hud_textures_api.h>
extern NJS_TEXLIST FloatingRewardTextures;
extern NJS_TEXLIST RingGroupTextures;
#include <MAIN/particle_textures_api.h>
extern NJS_TEXLIST gLensTextureList;
extern NJS_TEXLIST weapons_bed_2p_scenery_texture_list;
extern NJS_TEXLIST weapons_bed_2p_scene_texture_lists_texture_list_2;
extern NJS_TEXLIST weapons_bed_2p_scene_texture_lists_texture_list_1;
extern NJS_TEXLIST weapons_bed_2p_scene_texture_lists_texture_list_3;
extern NJS_TEXLIST *weapons_bed_2p_sdk_scene_assets_texture_lists[];
extern NJS_TEXLIST *weapons_bed_2p_collectible_models_texture_lists[];
extern NJS_TEXLIST *shared_ground_monitor_runtime_assets_texture_lists[];
extern NJS_TEXLIST *shared_item_monitor_resources_texture_lists[];
extern NJS_TEXLIST *weapons_bed_2p_bunchin_models_texture_lists[];
extern NJS_TEXLIST *weapons_bed_2p_rotating_platform_models_texture_lists[];
extern NJS_TEXLIST *weapons_bed_2p_triple_spring_models_texture_lists[];
extern NJS_TEXLIST *weapons_bed_2p_ring_target_models_texture_lists[];
extern NJS_TEXLIST *weapons_bed_2p_spring_platform_runtime_records_texture_list_table[];
extern NJS_TEXLIST *weapons_bed_2p_chao_pipe_texture_and_origin_texture_lists[];
extern NJS_TEXLIST *weapons_bed_2p_fragment_collapse_settings_texture_list_table[];
extern NJS_TEXLIST *shared_wood_container_models_texture_lists[];
extern NJS_TEXLIST *weapons_bed_2p_iron_container_fragment_settings_texture_list_table[];
extern NJS_TEXLIST *weapons_bed_2p_upgrades_texture_lists[];
extern NJS_TEXLIST *weapons_bed_2p_switch_launcher_runtime_records_texture_lists[];
extern NJS_TEXLIST *weapons_bed_2p_chunk_display_resources_texture_lists_1[];
extern NJS_TEXLIST *iron_gate_2p_stage_texture_and_set_catalog_texture_list_values_pointer_05[];
extern NJS_TEXLIST *weapons_bed_2p_sikake_12_13_16_models_texture_lists[];
extern NJS_TEXLIST *weapons_bed_2p_goal_ring_and_hint_box_texture_list_table[];
extern NJS_TEXLIST *shared_interaction_messages_texture_lists[];
extern NJS_TEXLIST *weapons_bed_2p_sikake_solid_and_effect_settings_texture_lists_1[];
extern NJS_TEXLIST *weapons_bed_2p_sikake_solid_and_effect_settings_texture_lists_4[];
extern NJS_TEXLIST *weapons_bed_2p_sikake_solid_and_effect_settings_texture_lists_2[];
extern NJS_TEXLIST *weapons_bed_2p_chao_key_box_display_resources_texture_lists[];
extern NJS_TEXLIST *aquatic_mine_chao_key_runtime_controls_texture_list_table[];
extern NJS_TEXLIST *weapons_bed_2p_particle_emitter_texture_lists[];
extern NJS_TEXLIST *weapons_bed_2p_omochao_models_texture_lists[];
extern NJS_TEXLIST *weapons_bed_2p_sikake_solid_and_effect_settings_texture_lists_3[];
extern NJS_TEXLIST *weapons_bed_2p_weapons_bed_breakable_catalog_texture_lists[];
extern NJS_TEXLIST *weapons_bed_2p_weapons_bed_breakable_column_assets_texture_lists[];
extern NJS_TEXLIST *weapons_bed_2p_weapons_bed_rotating_prop_assets_texture_lists[];
extern NJS_TEXLIST *weapons_bed_2p_weapons_bed_panel_assets_texture_lists[];
extern NJS_TEXLIST *weapons_bed_2p_weapons_bed_scenery_assets_texture_lists[];
extern NJS_TEXLIST *weapons_bed_2p_weapons_bed_breakable_pillar_assets_texture_lists[];
extern NJS_TEXLIST *weapons_bed_2p_weapons_bed_axis_platform_assets_texture_lists[];
extern NJS_TEXLIST *weapons_bed_2p_weapons_bed_platform_collision_assets_texture_lists[];
extern NJS_TEXLIST *weapons_bed_2p_miu_and_platform_models_texture_lists[];
extern NJS_TEXLIST *weapons_bed_2p_ginja_geometry_texture_lists[];
extern NJS_TEXLIST *weapons_bed_2p_axis_scene_model_texture_lists[];
extern NJS_TEXLIST *weapons_bed_2p_miu_prop_model_assets_texture_lists_1[];
extern NJS_TEXLIST *weapons_bed_2p_miu_prop_model_assets_texture_lists_2[];
extern NJS_TEXLIST *weapons_bed_2p_miu_prop_model_assets_texture_lists_3[];
extern NJS_TEXLIST *weapons_bed_2p_miu_prop_model_assets_texture_lists_4[];
extern NJS_TEXLIST *weapons_bed_2p_chunk_display_resources_texture_lists_2[];
extern void Ring(struct task *);
extern void RingPlacementWaveInit(struct task *);
extern void RingPlacementCircleInit(struct task *);
extern void ObjectSpring(struct task *);
extern void ObjectSpringB(struct task *);
extern void TripleSpring(struct task *);
extern void ObjectBigjump(struct task *);
extern void ObjectKasoku(struct task *);
extern void ObjectSavePoint(struct task *);
extern void ObjectSwitch(struct task *);
extern void GroundMonitorUpdate(struct task *);
extern void ItemMonitorUpdate(struct task *);
extern void FloatingRewardUpdate(struct task *);
extern void ObjectLevelUpItem(struct task *);
extern void GoalRingGCInitialize(struct task *);
extern void ObjectEmerald(struct task *);
extern void ObjectUDReel(struct task *);
extern void ObjectOri(struct task *);
extern void PlacementTargetInit(struct task *);
extern void ContainerWood(struct task *);
extern void ContainerIron(struct task *);
extern void ObjectRocketLauncher(struct task *);
extern void ObjectRocketMissile(struct task *);
extern void HintMonitorInitialize(struct task *);
extern void HintBoxInitialize(struct task *);
extern void ObjectMessenger(struct task *);
extern void ObjectSSS(struct task *);
extern void ObjectSolidbox(struct task *);
extern void StageGCResourceTaskInit(struct task *);
extern void ObjectSoapSw(struct task *);
extern void ObjectSkull(struct task *);
extern void ObjectPSkull(struct task *);
extern void ObjectChaoPipe(struct task *);
extern void Minimal_Init(struct task *);
extern void ObjectWSMMLS(struct task *);
extern void ObjectChaoContainer(struct task *);
extern void StageVolumeCreate(struct task *);
extern void InteractionGCCreate(struct task *);
extern void ObjectKDasiba(struct task *);
extern void ObjectKdwarphole(struct task *);
extern void ObjectKddoor(struct task *);
extern void ObjectKditembox(struct task *);
extern void RingTriggerWaveInit(struct task *);
extern void RingTriggerCircleInit(struct task *);
extern void ConditionalSpringCreate(struct task *);
extern void ConditionalSpringBCreate(struct task *);
extern void ObjectCollisionSphere(struct task *);
extern void ObjectCollisionCylinder(struct task *);
extern void ObjectCollisionRectangle(struct task *);
extern void ObjectCollisionWall(struct task *);
extern void ObjectCollisionWallCircle(struct task *);
extern void ChunkPropInitialize(struct task *);
extern void RangeTaskInitialize(struct task *);
extern void InitializeFogZone(struct task *);
extern void BunchinInitialize(struct task *);
extern void RotatingPlatformInitialize(struct task *);
extern void EnemyKumi(struct task *);
extern void ObjectEEmi(struct task *);
extern void PatrolShooterExecute(struct task *);
extern void HoverShooterExecute(struct task *);
extern void ObjectEShouko(struct task *);
extern void EnemyShoukoTriggerInit(struct task *);
extern void ObjectLightSwitch(struct task *);
extern void ObjectFigAi(struct task *);
extern void ObjectFigEne(struct task *);
extern void ObjectShut(struct task *);
extern void StageModelCreate(struct task *);
extern void ObjectSignal(struct task *);
extern void RotatingPropInitialize(struct task *);
extern void ObjectShuts(struct task *);
extern void ObjectConta(struct task *);
extern void ObjectContb(struct task *);
extern void ObjectContc(struct task *);
extern void ObjectTruck(struct task *);
extern void ObjectWall(struct task *);
extern void ObjectLight(struct task *);
extern void RadiusCulledChildInitialize(struct task *);
extern void ObjectRaders(struct task *);
extern void AnimatedFixtureInit(struct task *);
extern void ObjectLightw(struct task *);
extern void StageObjectRangeExec(struct task *);
extern void ObjectItemBoxBalloonGenerator(struct task *);

NJS_TEXLIST *weapons_bed_2p_stage_texture_catalogue_texture_lists_1[17] = {
#include "assets/stg15D/weapons_bed_2p_stage_texture_catalogue_texture_lists_1.inc"
    weapons_bed_2p_stage_texture_catalogue_texture_lists_1_fields_0(
        &spring_TexList, &RingChunkTextureList,
        &weapons_bed_2p_sikake_pressure_switch_models_texture_lists,
        &weapons_bed_2p_sikake_02_06_models_texture_list_1,
        &weapons_bed_2p_sikake_02_06_models_texture_list_2,
        &savepoint_body_texture_list, &ModelAnimationAnimatedTextures,
        &ModelAnimationStaticTextures, &SpinningParticleTextureList, &RingGinjaTextureList,
        &hudEffectTextureList, &FloatingRewardTextures, &RingGroupTextures,
        &al_fast_animated_particle_textures, &gLensTextureList,
        &weapons_bed_2p_scenery_texture_list),
};

NJS_TEXLIST **weapons_bed_2p_stage_texture_catalogue_texture_lists_2[46] = {
    weapons_bed_2p_stage_texture_catalogue_texture_lists_1,
    weapons_bed_2p_sdk_scene_assets_texture_lists,
    weapons_bed_2p_collectible_models_texture_lists,
    shared_ground_monitor_runtime_assets_texture_lists,
    shared_item_monitor_resources_texture_lists,
    weapons_bed_2p_bunchin_models_texture_lists,
    weapons_bed_2p_rotating_platform_models_texture_lists,
    weapons_bed_2p_triple_spring_models_texture_lists,
    weapons_bed_2p_ring_target_models_texture_lists,
    weapons_bed_2p_spring_platform_runtime_records_texture_list_table,
    weapons_bed_2p_chao_pipe_texture_and_origin_texture_lists,
    weapons_bed_2p_fragment_collapse_settings_texture_list_table,
    shared_wood_container_models_texture_lists,
    weapons_bed_2p_iron_container_fragment_settings_texture_list_table,
    weapons_bed_2p_upgrades_texture_lists,
    weapons_bed_2p_switch_launcher_runtime_records_texture_lists,
    weapons_bed_2p_chunk_display_resources_texture_lists_1,
    iron_gate_2p_stage_texture_and_set_catalog_texture_list_values_pointer_05,
    weapons_bed_2p_sikake_12_13_16_models_texture_lists,
    weapons_bed_2p_goal_ring_and_hint_box_texture_list_table,
    shared_interaction_messages_texture_lists,
    weapons_bed_2p_sikake_solid_and_effect_settings_texture_lists_1,
    weapons_bed_2p_sikake_solid_and_effect_settings_texture_lists_4,
    weapons_bed_2p_sikake_solid_and_effect_settings_texture_lists_2,
    weapons_bed_2p_chao_key_box_display_resources_texture_lists,
    aquatic_mine_chao_key_runtime_controls_texture_list_table,
    weapons_bed_2p_particle_emitter_texture_lists,
    weapons_bed_2p_omochao_models_texture_lists,
    weapons_bed_2p_sikake_solid_and_effect_settings_texture_lists_3,
    weapons_bed_2p_weapons_bed_breakable_catalog_texture_lists,
    weapons_bed_2p_weapons_bed_breakable_column_assets_texture_lists,
    weapons_bed_2p_weapons_bed_rotating_prop_assets_texture_lists,
    weapons_bed_2p_weapons_bed_panel_assets_texture_lists,
    weapons_bed_2p_weapons_bed_scenery_assets_texture_lists,
    weapons_bed_2p_weapons_bed_breakable_pillar_assets_texture_lists,
    weapons_bed_2p_weapons_bed_axis_platform_assets_texture_lists,
    weapons_bed_2p_weapons_bed_platform_collision_assets_texture_lists,
    weapons_bed_2p_miu_and_platform_models_texture_lists,
    weapons_bed_2p_ginja_geometry_texture_lists,
    weapons_bed_2p_axis_scene_model_texture_lists,
    weapons_bed_2p_miu_prop_model_assets_texture_lists_1,
    weapons_bed_2p_miu_prop_model_assets_texture_lists_2,
    weapons_bed_2p_miu_prop_model_assets_texture_lists_3,
    weapons_bed_2p_miu_prop_model_assets_texture_lists_4,
    weapons_bed_2p_chunk_display_resources_texture_lists_2,
    0,
};

char weapons_bed_2p_efftex_common_texture_name[14] __attribute__((aligned(4))) = "efftex_common";
char weapons_bed_2p_objtex_common_texture_name[14] __attribute__((aligned(4))) = "objtex_common";
char weapons_bed_2p_objtex_stg15p_texture_name[14] __attribute__((aligned(4))) = "objtex_stg15p";

TEX_PVMTABLE weapons_bed_2p_stage_texture_catalogue_texture_archive_table[4] = {
    {weapons_bed_2p_efftex_common_texture_name, &weapons_bed_2p_scene_texture_lists_texture_list_2},
    {weapons_bed_2p_objtex_common_texture_name, &weapons_bed_2p_scene_texture_lists_texture_list_1},
    {weapons_bed_2p_objtex_stg15p_texture_name, &weapons_bed_2p_scene_texture_lists_texture_list_3},
    {0, 0}};

char weapons_bed_2p_ring_text[8] __attribute__((aligned(4))) = "RING   ";
char weapons_bed_2p_ring_linear_text[12] __attribute__((aligned(4))) = "RING_LINEAR";
char weapons_bed_2p_ring_circle_text[12] __attribute__((aligned(4))) = "RING_CIRCLE";
char weapons_bed_2p_spra_text[8] __attribute__((aligned(4))) = "SPRA   ";
char weapons_bed_2p_sprb_text[8] __attribute__((aligned(4))) = "SPRB   ";
char weapons_bed_2p_3_spring_label[8] __attribute__((aligned(4))) = "3SPRING";
char weapons_bed_2p_bigjump_text[11] __attribute__((aligned(4))) = "BIGJUMP   ";
char weapons_bed_2p_kasoku_text[8] __attribute__((aligned(4))) = "KASOKU ";
char weapons_bed_2p_savepoint_text[10] __attribute__((aligned(4))) = "SAVEPOINT";
char weapons_bed_2p_switch_text[10] __attribute__((aligned(4))) = "SWITCH   ";
char weapons_bed_2p_itembox_text[11] __attribute__((aligned(4))) = "ITEMBOX   ";
char weapons_bed_2p_itemboxair_text[14] __attribute__((aligned(4))) = "ITEMBOXAIR   ";
char weapons_bed_2p_itemboxballoon_text[15] __attribute__((aligned(4))) = "ITEMBOXBALLOON";
char weapons_bed_2p_levupdai_text[9] __attribute__((aligned(4))) = "LEVUPDAI";
char weapons_bed_2p_goalring_text[9] __attribute__((aligned(4))) = "GOALRING";
char weapons_bed_2p_emerald_text[8] __attribute__((aligned(4))) = "EMERALD";
char weapons_bed_2p_udreel_text[7] __attribute__((aligned(4))) = "UDREEL";
char weapons_bed_2p_ori_text[4] __attribute__((aligned(4))) = "ORI";
char weapons_bed_2p_dynamite_text[9] __attribute__((aligned(4))) = "DYNAMITE";
char weapons_bed_2p_contwood_text[9] __attribute__((aligned(4))) = "CONTWOOD";
char weapons_bed_2p_contiron_text[9] __attribute__((aligned(4))) = "CONTIRON";
char weapons_bed_2p_rocket_text[10] __attribute__((aligned(4))) = "ROCKET   ";
char weapons_bed_2p_rocketmisssile_text[15] __attribute__((aligned(4))) = "ROCKETMISSSILE";
char weapons_bed_2p_schbox_text[7] __attribute__((aligned(4))) = "SCHBOX";
char weapons_bed_2p_hintbox_text[8] __attribute__((aligned(4))) = "HINTBOX";
char weapons_bed_2p_msger_text[6] __attribute__((aligned(4))) = "MSGER";
char weapons_bed_2p_sss_text[4] __attribute__((aligned(4))) = "SSS";
char weapons_bed_2p_solidbox_text[9] __attribute__((aligned(4))) = "SOLIDBOX";
char weapons_bed_2p_dmyobj_text[7] __attribute__((aligned(4))) = "DMYOBJ";
char weapons_bed_2p_soap_sw_text[8] __attribute__((aligned(4))) = "SOAP SW";
char weapons_bed_2p_skull_text[6] __attribute__((aligned(4))) = "SKULL";
char weapons_bed_2p_pskull_text[7] __attribute__((aligned(4))) = "PSKULL";
char weapons_bed_2p_chaopipe_text[9] __attribute__((aligned(4))) = "CHAOPIPE";
char weapons_bed_2p_minimal_text[8] __attribute__((aligned(4))) = "MINIMAL";
char weapons_bed_2p_wsmmls_text[7] __attribute__((aligned(4))) = "WSMMLS";
char weapons_bed_2p_contchao_text[9] __attribute__((aligned(4))) = "CONTCHAO";
char weapons_bed_2p_stoplsd_text[8] __attribute__((aligned(4))) = "STOPLSD";
char weapons_bed_2p_knudai_text[7] __attribute__((aligned(4))) = "KNUDAI";
char weapons_bed_2p_kdasiba_text[8] __attribute__((aligned(4))) = "KDASIBA";
char weapons_bed_2p_kdwarphole_text[11] __attribute__((aligned(4))) = "KDWARPHOLE";
char weapons_bed_2p_kddoor_text[7] __attribute__((aligned(4))) = "KDDOOR";
char weapons_bed_2p_kditembox_text[10] __attribute__((aligned(4))) = "KDITEMBOX";
char weapons_bed_2p_kddrngl_text[8] __attribute__((aligned(4))) = "KDDRNGL";
char weapons_bed_2p_kddrngc_text[8] __attribute__((aligned(4))) = "KDDRNGC";
char weapons_bed_2p_kdspring_text[9] __attribute__((aligned(4))) = "KDSPRING";
char weapons_bed_2p_kdspringb_text[10] __attribute__((aligned(4))) = "KDSPRINGB";
char weapons_bed_2p_sphere_text[7] __attribute__((aligned(4))) = "SPHERE";
char weapons_bed_2p_ccyl_text[5] __attribute__((aligned(4))) = "CCYL";
char weapons_bed_2p_ccube_text[6] __attribute__((aligned(4))) = "CCUBE";
char weapons_bed_2p_cwall_text[6] __attribute__((aligned(4))) = "CWALL";
char weapons_bed_2p_ccircle_text[8] __attribute__((aligned(4))) = "CCIRCLE";
char weapons_bed_2p_modmod_text[8] __attribute__((aligned(4))) = "MODMOD ";
char weapons_bed_2p_effobj0_label[8] __attribute__((aligned(4))) = "EFFOBJ0";
char weapons_bed_2p_eflensf0_label[9] __attribute__((aligned(4))) = "EFLENSF0";
char weapons_bed_2p_bunchin_text[8] __attribute__((aligned(4))) = "BUNCHIN";
char weapons_bed_2p_ironball2_label[10] __attribute__((aligned(4))) = "IRONBALL2";
char weapons_bed_2p_e_kumi_text[7] __attribute__((aligned(4))) = "E KUMI";
char weapons_bed_2p_e_emi_text[6] __attribute__((aligned(4))) = "E EMI";
char weapons_bed_2p_e_ai_text[5] __attribute__((aligned(4))) = "E AI";
char weapons_bed_2p_e_kyoko_text[8] __attribute__((aligned(4))) = "E KYOKO";
char weapons_bed_2p_e_shouko_text[9] __attribute__((aligned(4))) = "E SHOUKO";
char weapons_bed_2p_e_sw_shoukoc_text[13] __attribute__((aligned(4))) = "E SW SHOUKOC";
char weapons_bed_2p_light_sw_text[9] __attribute__((aligned(4))) = "LIGHT SW";
char weapons_bed_2p_fig_ai_text[7] __attribute__((aligned(4))) = "FIG_AI";
char weapons_bed_2p_fig_ene_text[8] __attribute__((aligned(4))) = "FIG_ENE";
char weapons_bed_2p_shut_text[5] __attribute__((aligned(4))) = "SHUT";
char weapons_bed_2p_stopper_text[8] __attribute__((aligned(4))) = "STOPPER";
char weapons_bed_2p_signal_text[7] __attribute__((aligned(4))) = "SIGNAL";
char weapons_bed_2p_rader_text[6] __attribute__((aligned(4))) = "RADER";
char weapons_bed_2p_shuts_text[6] __attribute__((aligned(4))) = "SHUTS";
char weapons_bed_2p_conta_text[6] __attribute__((aligned(4))) = "CONTA";
char weapons_bed_2p_contb_text[6] __attribute__((aligned(4))) = "CONTB";
char weapons_bed_2p_contc_text[6] __attribute__((aligned(4))) = "CONTC";
char weapons_bed_2p_truck_text[6] __attribute__((aligned(4))) = "TRUCK";
char weapons_bed_2p_wall_text[5] __attribute__((aligned(4))) = "WALL";
char weapons_bed_2p_light_text[6] __attribute__((aligned(4))) = "LIGHT";
char weapons_bed_2p_dummy_text[6] __attribute__((aligned(4))) = "DUMMY";
char weapons_bed_2p_sign_text[5] __attribute__((aligned(4))) = "SIGN";
char weapons_bed_2p_raders_text[7] __attribute__((aligned(4))) = "RADERS";
char weapons_bed_2p_signl_text[6] __attribute__((aligned(4))) = "SIGNL";
char weapons_bed_2p_lightw_text[7] __attribute__((aligned(4))) = "LIGHTW";
char weapons_bed_2p_big_the_cat_text[12] __attribute__((aligned(4))) = "BIG THE CAT";
char weapons_bed_2p_itemboxbal_gen_text[15] __attribute__((aligned(4))) = "ITEMBOXBAL GEN";

OBJ_ITEMENTRY weapons_bed_2p_stage_texture_catalogue_set_objects[83] = {
    {2, 2, 0, 0.0f, Ring, weapons_bed_2p_ring_text}, /* 0: RING    */
    {2, 2, 0, 0.0f, RingPlacementWaveInit, weapons_bed_2p_ring_linear_text}, /* 1: RING_LINEAR */
    {2, 2, 0, 0.0f, RingPlacementCircleInit, weapons_bed_2p_ring_circle_text}, /* 2: RING_CIRCLE */
    {2, 2, 0, 0.0f, ObjectSpring, weapons_bed_2p_spra_text}, /* 3: SPRA    */
    {2, 2, 0, 0.0f, ObjectSpringB, weapons_bed_2p_sprb_text}, /* 4: SPRB    */
    {2, 2, 0, 0.0f, TripleSpring, weapons_bed_2p_3_spring_label}, /* 5: 3SPRING */
    {6, 2, 0, 0.0f, ObjectBigjump, weapons_bed_2p_bigjump_text}, /* 6: BIGJUMP    */
    {2, 2, 0, 0.0f, ObjectKasoku, weapons_bed_2p_kasoku_text}, /* 7: KASOKU  */
    {14, 2, 0, 0.0f, ObjectSavePoint, weapons_bed_2p_savepoint_text}, /* 8: SAVEPOINT */
    {2, 2, 0, 0.0f, ObjectSwitch, weapons_bed_2p_switch_text}, /* 9: SWITCH    */
    {2, 2, 0, 0.0f, GroundMonitorUpdate, weapons_bed_2p_itembox_text}, /* 10: ITEMBOX    */
    {2, 2, 0, 0.0f, ItemMonitorUpdate, weapons_bed_2p_itemboxair_text}, /* 11: ITEMBOXAIR    */
    {2, 2, 0, 0.0f, FloatingRewardUpdate,
     weapons_bed_2p_itemboxballoon_text}, /* 12: ITEMBOXBALLOON */
    {2, 2, 0, 0.0f, ObjectLevelUpItem, weapons_bed_2p_levupdai_text}, /* 13: LEVUPDAI */
    {2, 2, 0, 0.0f, GoalRingGCInitialize, weapons_bed_2p_goalring_text}, /* 14: GOALRING */
    {2, 2, 4, 0.0f, ObjectEmerald, weapons_bed_2p_emerald_text}, /* 15: EMERALD */
    {2, 2, 0, 0.0f, ObjectUDReel, weapons_bed_2p_udreel_text}, /* 16: UDREEL */
    {2, 2, 0, 0.0f, ObjectOri, weapons_bed_2p_ori_text}, /* 17: ORI */
    {2, 2, 0, 0.0f, PlacementTargetInit, weapons_bed_2p_dynamite_text}, /* 18: DYNAMITE */
    {2, 2, 0, 0.0f, ContainerWood, weapons_bed_2p_contwood_text}, /* 19: CONTWOOD */
    {2, 2, 0, 0.0f, ContainerIron, weapons_bed_2p_contiron_text}, /* 20: CONTIRON */
    {6, 2, 0, 0.0f, ObjectRocketLauncher, weapons_bed_2p_rocket_text}, /* 21: ROCKET    */
    {6, 2, 0, 0.0f, ObjectRocketMissile,
     weapons_bed_2p_rocketmisssile_text}, /* 22: ROCKETMISSSILE */
    {2, 2, 0, 0.0f, HintMonitorInitialize, weapons_bed_2p_schbox_text}, /* 23: SCHBOX */
    {2, 2, 0, 0.0f, HintBoxInitialize, weapons_bed_2p_hintbox_text}, /* 24: HINTBOX */
    {3, 2, 0, 0.0f, ObjectMessenger, weapons_bed_2p_msger_text}, /* 25: MSGER */
    {3, 2, 0, 0.0f, ObjectSSS, weapons_bed_2p_sss_text}, /* 26: SSS */
    {2, 2, 0, 0.0f, ObjectSolidbox, weapons_bed_2p_solidbox_text}, /* 27: SOLIDBOX */
    {2, 2, 0, 0.0f, StageGCResourceTaskInit, weapons_bed_2p_dmyobj_text}, /* 28: DMYOBJ */
    {2, 2, 0, 0.0f, ObjectSoapSw, weapons_bed_2p_soap_sw_text}, /* 29: SOAP SW */
    {2, 2, 0, 0.0f, ObjectSkull, weapons_bed_2p_skull_text}, /* 30: SKULL */
    {3, 2, 0, 0.0f, ObjectPSkull, weapons_bed_2p_pskull_text}, /* 31: PSKULL */
    {2, 2, 0, 0.0f, ObjectChaoPipe, weapons_bed_2p_chaopipe_text}, /* 32: CHAOPIPE */
    {2, 2, 0, 0.0f, Minimal_Init, weapons_bed_2p_minimal_text}, /* 33: MINIMAL */
    {2, 2, 0, 0.0f, ObjectWSMMLS, weapons_bed_2p_wsmmls_text}, /* 34: WSMMLS */
    {2, 2, 0, 0.0f, ObjectChaoContainer, weapons_bed_2p_contchao_text}, /* 35: CONTCHAO */
    {2, 2, 0, 0.0f, StageVolumeCreate, weapons_bed_2p_stoplsd_text}, /* 36: STOPLSD */
    {6, 2, 1, 1440000.0f, InteractionGCCreate, weapons_bed_2p_knudai_text}, /* 37: KNUDAI */
    {6, 2, 0, 0.0f, ObjectKDasiba, weapons_bed_2p_kdasiba_text}, /* 38: KDASIBA */
    {2, 2, 4, 0.0f, ObjectKdwarphole, weapons_bed_2p_kdwarphole_text}, /* 39: KDWARPHOLE */
    {6, 2, 0, 0.0f, ObjectKddoor, weapons_bed_2p_kddoor_text}, /* 40: KDDOOR */
    {2, 2, 0, 0.0f, ObjectKditembox, weapons_bed_2p_kditembox_text}, /* 41: KDITEMBOX */
    {2, 2, 0, 0.0f, RingTriggerWaveInit, weapons_bed_2p_kddrngl_text}, /* 42: KDDRNGL */
    {2, 2, 0, 0.0f, RingTriggerCircleInit, weapons_bed_2p_kddrngc_text}, /* 43: KDDRNGC */
    {2, 2, 0, 0.0f, ConditionalSpringCreate, weapons_bed_2p_kdspring_text}, /* 44: KDSPRING */
    {2, 2, 0, 0.0f, ConditionalSpringBCreate, weapons_bed_2p_kdspringb_text}, /* 45: KDSPRINGB */
    {2, 2, 0, 0.0f, ObjectCollisionSphere, weapons_bed_2p_sphere_text}, /* 46: SPHERE */
    {2, 2, 0, 0.0f, ObjectCollisionCylinder, weapons_bed_2p_ccyl_text}, /* 47: CCYL */
    {2, 2, 0, 0.0f, ObjectCollisionRectangle, weapons_bed_2p_ccube_text}, /* 48: CCUBE */
    {2, 2, 0, 0.0f, ObjectCollisionWall, weapons_bed_2p_cwall_text}, /* 49: CWALL */
    {2, 2, 0, 0.0f, ObjectCollisionWallCircle, weapons_bed_2p_ccircle_text}, /* 50: CCIRCLE */
    {2, 2, 0, 0.0f, ChunkPropInitialize, weapons_bed_2p_modmod_text}, /* 51: MODMOD  */
    {2, 2, 0, 0.0f, RangeTaskInitialize, weapons_bed_2p_effobj0_label}, /* 52: EFFOBJ0 */
    {2, 2, 2, 0.0f, InitializeFogZone, weapons_bed_2p_eflensf0_label}, /* 53: EFLENSF0 */
    {6, 2, 0, 0.0f, BunchinInitialize, weapons_bed_2p_bunchin_text}, /* 54: BUNCHIN */
    {2, 2, 0, 0.0f, RotatingPlatformInitialize, weapons_bed_2p_ironball2_label}, /* 55: IRONBALL2 */
    {2, 2, 4, 0.0f, EnemyKumi, weapons_bed_2p_e_kumi_text}, /* 56: E KUMI */
    {2, 2, 4, 0.0f, ObjectEEmi, weapons_bed_2p_e_emi_text}, /* 57: E EMI */
    {2, 2, 4, 0.0f, PatrolShooterExecute, weapons_bed_2p_e_ai_text}, /* 58: E AI */
    {2, 2, 4, 0.0f, HoverShooterExecute, weapons_bed_2p_e_kyoko_text}, /* 59: E KYOKO */
    {2, 2, 5, 4000000.0f, ObjectEShouko, weapons_bed_2p_e_shouko_text}, /* 60: E SHOUKO */
    {2, 2, 0, 0.0f, EnemyShoukoTriggerInit,
     weapons_bed_2p_e_sw_shoukoc_text}, /* 61: E SW SHOUKOC */
    {2, 2, 0, 0.0f, ObjectLightSwitch, weapons_bed_2p_light_sw_text}, /* 62: LIGHT SW */
    {2, 2, 1, 250000.0f, ObjectFigAi, weapons_bed_2p_fig_ai_text}, /* 63: FIG_AI */
    {2, 2, 1, 2250000.0f, ObjectFigEne, weapons_bed_2p_fig_ene_text}, /* 64: FIG_ENE */
    {2, 2, 1, 1000000.0f, ObjectShut, weapons_bed_2p_shut_text}, /* 65: SHUT */
    {6, 2, 1, 640000.0f, StageModelCreate, weapons_bed_2p_stopper_text}, /* 66: STOPPER */
    {2, 2, 1, 640000.0f, ObjectSignal, weapons_bed_2p_signal_text}, /* 67: SIGNAL */
    {2, 2, 1, 4000000.0f, RotatingPropInitialize, weapons_bed_2p_rader_text}, /* 68: RADER */
    {2, 2, 1, 1000000.0f, ObjectShuts, weapons_bed_2p_shuts_text}, /* 69: SHUTS */
    {6, 2, 1, 640000.0f, ObjectConta, weapons_bed_2p_conta_text}, /* 70: CONTA */
    {6, 2, 1, 640000.0f, ObjectContb, weapons_bed_2p_contb_text}, /* 71: CONTB */
    {6, 2, 1, 640000.0f, ObjectContc, weapons_bed_2p_contc_text}, /* 72: CONTC */
    {6, 2, 1, 640000.0f, ObjectTruck, weapons_bed_2p_truck_text}, /* 73: TRUCK */
    {2, 2, 1, 2560000.0f, ObjectWall, weapons_bed_2p_wall_text}, /* 74: WALL */
    {2, 2, 0, 0.0f, ObjectLight, weapons_bed_2p_light_text}, /* 75: LIGHT */
    {2, 2, 1, 9000000.0f, RadiusCulledChildInitialize, weapons_bed_2p_dummy_text}, /* 76: DUMMY */
    {2, 2, 0, 0.0f, RadiusCulledChildInitialize, weapons_bed_2p_sign_text}, /* 77: SIGN */
    {2, 2, 1, 1000000.0f, ObjectRaders, weapons_bed_2p_raders_text}, /* 78: RADERS */
    {2, 2, 1, 640000.0f, AnimatedFixtureInit, weapons_bed_2p_signl_text}, /* 79: SIGNL */
    {2, 2, 0, 0.0f, ObjectLightw, weapons_bed_2p_lightw_text}, /* 80: LIGHTW */
    {2, 2, 4, 0.0f, StageObjectRangeExec, weapons_bed_2p_big_the_cat_text}, /* 81: BIG THE CAT */
    {2, 2, 0, 0.0f, ObjectItemBoxBalloonGenerator,
     weapons_bed_2p_itemboxbal_gen_text}, /* 82: ITEMBOXBAL GEN */
};

OBJ_ITEMTABLE weapons_bed_2p_stage_texture_catalogue_set_object_table = {
#include "assets/stg15D/weapons_bed_2p_stage_texture_catalogue_set_object_table.inc"
    weapons_bed_2p_stage_texture_catalogue_set_object_table_fields_0(
        weapons_bed_2p_stage_texture_catalogue_set_objects)};
