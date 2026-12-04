/** Sky Rail startup, music, moving backdrop, and teardown. */
#include "assets/stg06D/stage_main.inc"

#include <samt/core.h>
#include <samt/sonic/task.h>
#include <MAIN/stage_setup_api.h>
#include <OBJECT/fog_data_gc.h>

GC_FOG_DATA sky_rail_stage_main_storage_fog_data;
s32 sky_rail_stage_main_storage_signed_words_3;
s32 sky_rail_stage_main_storage_signed_words_2;
f32 sky_rail_backdrop_base_height;
OBJ_EDITTABLE *sky_rail_stage_main_storage_word_state;
s32 sky_rail_stage_main_storage_signed_words_1;

#include <MAIN/bgm_control_api.h>
#include <MAIN/camera_position_api.h>
#include <MAIN/game_state.h>
#include <MAIN/land_palette.h>
#include <MAIN/player_object_callbacks.h>
#include <MAIN/scene_draw_api.h>
#include <MAIN/stage_effect_callback_types.h>
#include <MAIN/stage_setup_api.h>
#include <OBJECT/fog_data_gc.h>
#include <common/particle_emitter.h>
#include <samt/sonic/game.h>
#include <samt/sonic/land.h>
#include <samt/sonic/player.h>
#include <samt/sonic/task.h>

extern s32 versusIntroPoseCountdown;
extern OBJ_LANDTABLE sky_rail_ginja_scene_assets_land_table;
extern char sky_rail_sky_bmp_text[];
extern LandPaletteRow sky_rail_scenery_collision_and_models_land_palette_row_records[];
extern NJS_POINT3 sky_rail_scenery_collision_and_models_points_1;
extern NJS_POINT3 sky_rail_scenery_collision_and_models_points_2;
extern TEX_PVMTABLE sky_rail_stage_texture_archive_registry_texture_archive_table[];
extern TEX_PVMTABLE sky_rail_texture_list_675_c8_texture_archive_table[];
extern NJS_TEXLIST **sky_rail_vertex_models_texture_lists_2[];
extern NJS_TEXLIST **sky_rail_texture_list_675_c8_texture_lists_2[];
extern OBJ_EDITTABLE *sky_rail_stage_main_storage_word_state;
extern OBJ_ITEMTABLE sky_rail_stage_object_catalog_set_object_table;
extern LIGHT sky_rail_scenery_collision_and_models_lights[2];
extern PATH_TAG *sky_rail_stage_path_tables_62810_route_table[];
extern PL_KILLCOLLI sky_rail_scenery_collision_and_models_kill_collision_regions[5];
extern GC_FOG_DATA sky_rail_stage_main_storage_fog_data;
extern char sky_rail_bgm_start_text[];
extern char sky_rail_stg06_light_bin_filename[];
extern char sky_rail_s_rail_adx_filename[];
extern char sky_rail_bg_exec_text[];
extern char sky_rail_stg06_fog_bin_filename[];
extern char sky_rail_mh0006_label[];
extern char sky_rail_se_ac_sr_mlt_text[];

const SE_TBL sky_rail_stage_main_sound_table[6] = {
ASSET_sky_rail_stage_main_sound_table
};
const SE_ENTRY sky_rail_stage_main_sound_entry = {
#include "assets/stg06D/sky_rail_stage_main_sound_entry.inc"
    sky_rail_stage_main_sound_entry_fields_0((SE_TBL *)sky_rail_stage_main_sound_table)
};

void late_InitLandDraw(int capacity, OBJ_LANDTABLE *table);
void RegisterStagePlayerMotions(void);
void UnregisterStagePlayerMotions(void);
void BgmStart(task *tp);
void BgExec(task *tp);
void BgExec_Display(task *tp);
void BgExec_DisplaySorted(task *tp);
void DamegeRingScatter(s32 player);
void HUDItemIconAdd(s32 player, s32 item);
task *CreateObjectEmerald(NJS_POINT3 *position, s8 kind, s8 variant);
task *CreateEmeraldGetSign(s32 player, s32 index);
void CreateFogManager(const char *name, GC_FOG_DATA *data);
task *CreateTaskLightController(void);
void DestroyTaskLightController(void);
void FogGCManagerFree(void);
void FreeStageDialogBanks(void);
s32 GetStageSubprogramStep(void);
int LoadStageDialogBanks(const char *name);
task *CreateSmokeTracker(s32 player, task *parent);
struct AL_TRAIL_BUFFER *AL_TrailReservePoints(void *style, s32 count);
void DrawStageTrailRibbon(void *style, struct AL_TRAIL_BUFFER *trail, NJS_VECTOR *position);
void AL_TrailFree(void *style, struct AL_TRAIL_BUFFER *trail);
// Set up land rendering, placed objects, stage textures, cameras and particle effects.
void SkyRailInit(void)
{
    task *background;

    if (sa2GameState.TWO_PLAYER != 0) {
        task *music = CreateElementalTask(IM_TWK, LEV_0, BgmStart, sky_rail_bgm_start_text);
    }
    late_InitLandDraw(0x80, &sky_rail_ginja_scene_assets_land_table);
    LoadLandMaskBitmap(sky_rail_sky_bmp_text, sky_rail_scenery_collision_and_models_land_palette_row_records, &sky_rail_scenery_collision_and_models_points_1, &sky_rail_scenery_collision_and_models_points_2);
    LoadTextureResourceGroups(sky_rail_stage_texture_archive_registry_texture_archive_table, sky_rail_vertex_models_texture_lists_2);
    CheckTextureResourceGroupsLoaded(sky_rail_stage_texture_archive_registry_texture_archive_table, sky_rail_vertex_models_texture_lists_2);
    LoadTextureResourceGroups(sky_rail_texture_list_675_c8_texture_archive_table, sky_rail_texture_list_675_c8_texture_lists_2);
    CheckTextureResourceGroupsLoaded(sky_rail_texture_list_675_c8_texture_archive_table, sky_rail_texture_list_675_c8_texture_lists_2);
    sky_rail_stage_main_storage_word_state = set_read_stage(NULL, 0x800);
    set_start(&sky_rail_stage_object_catalog_set_object_table, sky_rail_stage_main_storage_word_state);
    LoadStageCameraArchive();
    CreateParticleCoreTask();

    SetCameraCollisionSecondPoint(0.0f, 1.0f, 0.0f);
    njCnkSetDirectLightIntensity(1.0f, 0.2f);
    njCnkSetDirectLightColor(1.0f, 1.0f, 1.0f);
    SetLightRecord(0, &sky_rail_scenery_collision_and_models_lights[0]);
    SetLightRecord(1, &sky_rail_scenery_collision_and_models_lights[1]);
    SetLightRecord(2, &sky_rail_scenery_collision_and_models_lights[0]);
    SetLightRecord(3, &sky_rail_scenery_collision_and_models_lights[0]);
    SetPlayerLightIndex(0, 0);
    SetPlayerLightIndex(0, 1);
    SetDefaultPlayerLightIndex(0);
    SetDefaultObjectLightIndex(2);
    LoadLightFile(sky_rail_stg06_light_bin_filename);

    if (sa2GameState.TWO_PLAYER == 0) {
        BGM_SetVolume(0);
        StgPlayMusic(sky_rail_s_rail_adx_filename);
    }
    path_create_manager(sky_rail_stage_path_tables_62810_route_table);
    background = CreateElementalTask(IM_TWK, LEV_1, BgExec, sky_rail_bg_exec_text);
    if (background != NULL) {
        background->disp = BgExec_Display;
        background->disp_sort = BgExec_DisplaySorted;
    }
    CreatePlayerFallDeathTask(sky_rail_scenery_collision_and_models_kill_collision_regions);
    RegisterStagePlayerMotions();

    /* The original startup repeats the ring callback check. */
    if (!stagePlayerEffectCallbacks.callback00)
        stagePlayerEffectCallbacks.callback00 = DamegeRingScatter;
    if (!stagePlayerEffectCallbacks.callback00)
        stagePlayerEffectCallbacks.callback00 = DamegeRingScatter;
    if (!stagePlayerEffectCallbacks.spinning_particle)
        stagePlayerEffectCallbacks.spinning_particle = SpinningParticleCreate;
    if (!stagePlayerEffectCallbacks.callback08)
        stagePlayerEffectCallbacks.callback08 = HUDItemIconAdd;
    if (!stagePlayerEffectCallbacks.callback0C)
        stagePlayerEffectCallbacks.callback0C = CreateObjectEmerald;
    if (!stagePlayerEffectCallbacks.callback10)
        stagePlayerEffectCallbacks.callback10 = CreateEmeraldGetSign;

    CreateFogManager(sky_rail_stg06_fog_bin_filename, &sky_rail_stage_main_storage_fog_data);
    njDisableFog();
    gjSetFog();
    CreateTaskLightController();
    LoadStageDialogBanks(sky_rail_mh0006_label);
    CreateSmokeTracker(0, NULL);
    if (sa2GameState.TWO_PLAYER != 0)
        CreateSmokeTracker(1, NULL);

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
    SoundLoadMenuBank(sky_rail_se_ac_sr_mlt_text, &sky_rail_stage_main_sound_entry);
}

void SkyRailExit(void)
{
    FreeStageDialogBanks();
    DestroyTaskLightController();
    FogGCManagerFree();
    njDisableFog();
    gjSetFog();
    if (stagePlayerEffectCallbacks.callback00 == DamegeRingScatter)
        stagePlayerEffectCallbacks.callback00 = NULL;
    if (stagePlayerEffectCallbacks.spinning_particle == SpinningParticleCreate)
        stagePlayerEffectCallbacks.spinning_particle = NULL;
    if (stagePlayerEffectCallbacks.callback08 == HUDItemIconAdd)
        stagePlayerEffectCallbacks.callback08 = NULL;
    if (stagePlayerEffectCallbacks.callback0C == CreateObjectEmerald)
        stagePlayerEffectCallbacks.callback0C = NULL;
    if (stagePlayerEffectCallbacks.callback10 == CreateEmeraldGetSign)
        stagePlayerEffectCallbacks.callback10 = NULL;
    DeleteParticleCoreTask();
    ReleaseTextureResourceGroups(sky_rail_stage_texture_archive_registry_texture_archive_table, sky_rail_vertex_models_texture_lists_2);
    ReleaseTextureResourceGroups(sky_rail_texture_list_675_c8_texture_archive_table, sky_rail_texture_list_675_c8_texture_lists_2);
    set_end();
    if (sky_rail_stage_main_storage_word_state) {
        FreeResourceBuffer(sky_rail_stage_main_storage_word_state);
        sky_rail_stage_main_storage_word_state = NULL;
    }
    DestroyLandManagerTask();
    UnregisterStagePlayerMotions();
}

void BgmStart(task *tp)
{
    if (GetStageSubprogramStep() == MD_GAME_MAIN && (s8)playertwp[0]->mode == 54 &&
        (s8)playertwp[1]->mode == 54) {
        if (versusIntroPoseCountdown == 198) {
            BGM_SetVolume(0);
            StgPlayMusic(sky_rail_s_rail_adx_filename);
        } else if (versusIntroPoseCountdown > 198) {
            BGM_Stop();
        }
    }
    if (GetStageSubprogramStep() == MD_GAME_FADEIN) {
        BGM_Stop();
    }
}

void SkyRailStageMain(task *tp)
{
    taskwk *work = tp->twp;

    switch (work->mode) {
    case 0:
        break;
    }
}

/** Updates camera-dependent backdrop choices and the repeating texture animation. */
void BgExec(task *tp)
{
    s32 camera;
    taskwk *work = tp->twp;
    NJS_POINT3 position;

    camera = 0;
    while (camera < 2 && pCameraLocations[camera]) {
        position = pCameraLocations[camera]->pos;
        if (position.x > 6530.394f && position.y < -1827.0f) {
            work->mode |= 1 << camera;
        } else {
            work->mode &= ~(1 << camera);
        }
        ++camera;
    }
    ++work->wtimer;
    if (work->wtimer >= 14) {
        work->wtimer = 0;
    }
}

#include <samt/core.h>
#include <samt/ninja/njchunk.h>
#include <samt/ninja/njmatrix.h>
#include <samt/ninja/njtexture.h>
#include <samt/sonic/player.h>
#include <samt/sonic/task.h>
#include <MAIN/camera_position_api.h>
#include <MAIN/clipped_model_api.h>
#include <MAIN/game_state.h>
#include <MAIN/scene_draw_api.h>
#include <common/model_render_info.h>
#include <include/MAIN/chunk_texture_animation.h>

extern s32 sky_rail_stage_main_storage_signed_words_1;
extern f32 sky_rail_backdrop_base_height;
extern s32 sky_rail_stage_main_storage_signed_words_2;
extern s32 sky_rail_stage_main_storage_signed_words_3;
extern f32 sky_rail_backdrop_reference_player_height;
extern f32 sky_rail_scenery_collision_and_models_float_one;
extern s32 sky_rail_scenery_collision_and_models_signed_words_1;
extern s32 sky_rail_scenery_collision_and_models_signed_words_2;
extern NJS_TEXLIST sky_rail_scenery_chunk_models_texture_list;
extern NJS_TEXLIST sky_rail_single_texture_list_texture_lists_2;
extern NJS_TEXLIST sky_rail_scenery_model_texture_bank_texture_list;
extern NJS_TEXLIST sky_rail_single_texture_list_texture_lists_3;
extern NJS_CNK_MODEL sky_rail_scenery_chunk_models_chunk_model;
extern NJS_CNK_MODEL sky_rail_scenery_model_texture_bank_chunk_model_1;
extern NJS_CNK_MODEL sky_rail_scenery_model_texture_bank_chunk_model_2;
extern NJS_CNK_MODEL sky_rail_scenery_chunk_model_67428_chunk_model;
extern ChunkMaterialAnimationGC sky_rail_scenery_model_texture_bank_chunk_material_animation_1;
extern ChunkMaterialAnimationGC sky_rail_scenery_model_texture_bank_chunk_material_animation_2;
extern ModelRenderInfo sky_rail_texture_list_675_c8_model_render_info[2];

void BgExec_Display(task *tp)
{
    taskwk *work = tp->twp;
    NJS_POINT3 position;
    f32 heightOffset;

    if ((sa2GameState.hiddenViewportMask == 1 && CurrentCameraNumber == 0) ||
        (sa2GameState.hiddenViewportMask == 2 && CurrentCameraNumber == 1) || sa2GameState.hiddenViewportMask == 3)
        return;

    njDisableFog();
    gjSetFog();
    njPushMatrixEx();
    position.x = pCameraLocations[CurrentCameraNumber]->pos.x;
    heightOffset = playertwp[CurrentCameraNumber]->pos.y - sky_rail_backdrop_reference_player_height;
    position.y = sky_rail_backdrop_base_height + heightOffset * sky_rail_scenery_collision_and_models_float_one;
    position.z = pCameraLocations[CurrentCameraNumber]->pos.z;
    njTranslateEx(&position);
    njSetTexture(&sky_rail_scenery_chunk_models_texture_list);
    if (sky_rail_stage_main_storage_signed_words_1 != 0)
        ds_DrawModelClip(sky_rail_texture_list_675_c8_model_render_info[0].cachedModel);
    else
        njCnkDrawDirectModel(&sky_rail_scenery_chunk_models_chunk_model);
    njPopMatrixEx();
    njEnableFog();
    gjSetFog();
}

void BgExec_DisplaySorted(task *tp)
{
    taskwk *work = tp->twp;
    NJS_POINT3 position;
    f32 heightOffset;

    if ((sa2GameState.hiddenViewportMask == 1 && CurrentCameraNumber == 0) ||
        (sa2GameState.hiddenViewportMask == 2 && CurrentCameraNumber == 1) || sa2GameState.hiddenViewportMask == 3)
        return;

    njDisableFog();
    gjSetFog();
    njPushMatrixEx();
    position.x = pCameraLocations[CurrentCameraNumber]->pos.x;
    heightOffset = playertwp[CurrentCameraNumber]->pos.y - sky_rail_backdrop_reference_player_height;
    position.y = sky_rail_backdrop_base_height + heightOffset * sky_rail_scenery_collision_and_models_float_one;
    position.z = pCameraLocations[CurrentCameraNumber]->pos.z;
    njTranslateEx(&position);
    njSetTexture(&sky_rail_single_texture_list_texture_lists_2);
    OffsetChunkUVKeys(&sky_rail_scenery_model_texture_bank_chunk_model_1, &sky_rail_scenery_model_texture_bank_chunk_material_animation_1, (sky_rail_stage_main_storage_signed_words_2 * sa2GameState.stageFrameCount) & 0x1FF,
                      (sky_rail_scenery_collision_and_models_signed_words_1 * sa2GameState.stageFrameCount) & 0x1FF);
    njCnkDrawDirectModel(&sky_rail_scenery_model_texture_bank_chunk_model_1);
    njSetTexture(&sky_rail_scenery_model_texture_bank_texture_list);
    OffsetChunkUVKeys(&sky_rail_scenery_model_texture_bank_chunk_model_2, &sky_rail_scenery_model_texture_bank_chunk_material_animation_2, (sky_rail_stage_main_storage_signed_words_3 * sa2GameState.stageFrameCount) & 0x1FF,
                      (sky_rail_scenery_collision_and_models_signed_words_2 * sa2GameState.stageFrameCount) & 0x1FF);
    njCnkDrawDirectModel(&sky_rail_scenery_model_texture_bank_chunk_model_2);
    njSetTexture(&sky_rail_single_texture_list_texture_lists_3);
    if (sky_rail_stage_main_storage_signed_words_1 != 0)
        ds_DrawModelClip(sky_rail_texture_list_675_c8_model_render_info[1].cachedModel);
    else
        njCnkDrawDirectModel(&sky_rail_scenery_chunk_model_67428_chunk_model);
    njPopMatrixEx();
    njEnableFog();
    gjSetFog();
}
#include "OBJECT/chunk_geometry.h"
#include "samt/ninja/njmotion.h"

typedef struct CnkDiffuseStream16 {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[16];
    Uint32 end;
} CnkDiffuseStream16;
size_assert(CnkDiffuseStream16, 268);

Sint16 sky_rail_scenery_chunk_model_67428_chunk_model_polygon_commands[62] = {
ASSET_stage_main_mesh_01_chunk_model_polygon_list
};

CnkDiffuseStream16 sky_rail_scenery_chunk_model_67428_vertex_list = {
ASSET_stage_main_mesh_01_vertex_list
};

NJS_CNK_MODEL sky_rail_scenery_chunk_model_67428_chunk_model = {
#include "assets/stg06D/sky_rail_scenery_chunk_model_67428_chunk_model.inc"
    sky_rail_scenery_chunk_model_67428_chunk_model_fields_0((Sint32*)&sky_rail_scenery_chunk_model_67428_vertex_list, sky_rail_scenery_chunk_model_67428_chunk_model_polygon_commands)
};
