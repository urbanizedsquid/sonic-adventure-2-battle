/** Wild Canyon startup, background tasks, and teardown. */
#include "assets/stg16D/stage_main.inc"

#include <MAIN/ginja_land_api.h>
#include <MAIN/player_object_callbacks.h>
#include <MAIN/stage_setup_api.h>
#include <OBJECT/o_ring.h>
#include <common/particle_emitter.h>
#include <common/item_growth.h>
#include <common/flash_effect.h>
#include <samt/shinobi/sg_maloc.h>
extern TEX_PVMTABLE wild_canyon_wild_canyon_resources_texture_archive_table[];
extern TEX_PVMTABLE wild_canyon_background_textures_and_treasure_hints_texture_archive_table[];
extern NJS_TEXLIST **wild_canyon_wild_canyon_resources_texture_lists_2[];
extern NJS_TEXLIST **wild_canyon_background_textures_and_treasure_hints_texture_lists_2[];

/* Stage background and region lighting state. */
f32 wild_canyon_player_light_previous_height;
s32 wild_canyon_region_lighting_signed_words[2];
NJS_POINT3 wild_canyon_region_lighting_points[2];
s32 wild_canyon_ambient_scenery_signed_words_2;
s32 wild_canyon_ambient_scenery_signed_words_1;
OBJ_EDITTABLE *wild_canyon_stage_main_word_state;
void *wild_canyon_stage_main_runtime_pointer;

void FreeCachedStageMessageFile(void);
void FreeStageDialogBanks(void);
void EmeraldClearPaths(void);
void hunt_clear_hints(void);
void DestroyTaskLightController(void);
void FogGCManagerFree(void);
void njDisableFog(void);
void gjSetFog(void);
void PlayerMotionShutdown(void);
void HUDItemIconAdd(s32 player, s32 texture);
task *CreateObjectEmerald(NJS_POINT3 *position, s8 kind, s8 variant);
task *CreateEmeraldGetSign(s32 player, s32 index);
GrowthNode *ItemGrowthCreateDefault(NJS_POINT3 *);
struct Task *CreateObjectSkullObj(struct Vector *, f32);

#include <MAIN/stage_effect_callback_types.h>
#include <MAIN/game_state.h>
#include <OBJECT/fog_data_gc.h>
#include <common/emerald_types.h>
#include <common/trail_buffer_api.h>
#include <samt/sonic/land.h>
#include <samt/sonic/player.h>
typedef struct TreasureHintEntry {
    s8 kind;
    s8 identity;
    s16 message[3];
} TreasureHintEntry;

void hunt_set_hints(TreasureHintEntry *);
void *hunt_load_hint_file(const char *);
task *CreateMessageWindowTask(s32, const char *, s32, s32);
void gjSetClearColorRGB(s32, s32, s32);
f32 sqrtf(f32);
extern OBJ_LANDTABLE wild_canyon_stage_land_table;
extern OBJ_ITEMTABLE wild_canyon_wild_canyon_resources_set_object_table;
extern TreasureHintEntry wild_canyon_background_textures_and_treasure_hints_treasure_hint_entry_records[];
extern PATH_TAG *wild_canyon_background_textures_and_treasure_hints_route_table[];
extern EmeraldPathDefinition *wild_canyon_emerald_path_registry_emerald_route[];
extern PL_KILLCOLLI wild_canyon_emerald_path_registry_kill_collision_regions[2];
extern LIGHT wild_canyon_emerald_path_registry_lights[2];
extern char wild_canyon_bg_clip_text[];
extern char wild_canyon_calc_light_for_player_text[];
extern char wild_canyon_stg16_light_bin_filename[];
extern char wild_canyon_w_canyon_adx_filename[];
extern char wild_canyon_t9_knuck_adx_filename[];
extern char wild_canyon_bg_exec_text[];
extern char wild_canyon_eh0016_label[];
extern char wild_canyon_mh0016_label[];
extern char wild_canyon_bh0016_label[];
extern char wild_canyon_se_ac_wc_mlt_text[];
const SE_TBL wild_canyon_stage_main_sound_table[11] = {
ASSET_wild_canyon_stage_main_sound_table
};

const SE_ENTRY wild_canyon_stage_main_sound_entry = {
#include "assets/stg16D/wild_canyon_stage_main_sound_entry.inc"
    wild_canyon_stage_main_sound_entry_fields_0((SE_TBL *)wild_canyon_stage_main_sound_table)
};
s32 LoadLightFile(const char *);
s32 LoadStageDialogBanks(const char *);
s32 LoadCachedStageMessageFile(const char *);
void EmeraldSetPaths(EmeraldPathDefinition **, s32);
void PlayerMotionRegister(void);
void CreateTaskLightController(void);
task *CreateSmokeTracker(s32, task *);
void BgExec(task *);
void BgExec_Display(task *);
void BgExec_DisplayDelayed(task *);
void BgClip(task *);
void CalcLightForPlayer(task *);
AL_TRAIL_BUFFER *AL_TrailReservePoints(void *, s32);
void DrawStageTrailRibbon(void *, AL_TRAIL_BUFFER *, NJS_VECTOR *);
void AL_TrailFree(void *, AL_TRAIL_BUFFER *);

void WildCanyonInit(void) {
    task *background;

    gjSetClearColorRGB(0x32, 0x32, 0xAA);
    CreateElementalTask(2U, LEV_0, BgClip, wild_canyon_bg_clip_text);
    LandInstallGinjaTable(&wild_canyon_stage_land_table);
    LoadTextureResourceGroups(wild_canyon_wild_canyon_resources_texture_archive_table, wild_canyon_wild_canyon_resources_texture_lists_2);
    CheckTextureResourceGroupsLoaded(wild_canyon_wild_canyon_resources_texture_archive_table, wild_canyon_wild_canyon_resources_texture_lists_2);
    LoadTextureResourceGroups(wild_canyon_background_textures_and_treasure_hints_texture_archive_table, wild_canyon_background_textures_and_treasure_hints_texture_lists_2);
    CheckTextureResourceGroupsLoaded(wild_canyon_background_textures_and_treasure_hints_texture_archive_table, wild_canyon_background_textures_and_treasure_hints_texture_lists_2);
    wild_canyon_stage_main_word_state = set_read_stage(0, 0x800);
    set_start(&wild_canyon_wild_canyon_resources_set_object_table, wild_canyon_stage_main_word_state);
    LoadStageCameraArchive();
    CreateParticleCoreTask();
    SetCameraCollisionSecondPoint(0.0f, 1.0f, 0.0f);
    njCnkSetDirectLightIntensity(1.0f, 0.2f);
    njCnkSetDirectLightColor(1.0f, 1.0f, 1.0f);
    SetLightRecord(0, &wild_canyon_emerald_path_registry_lights[0]);
    SetLightRecord(1, &wild_canyon_emerald_path_registry_lights[1]);
    SetLightRecord(2, &wild_canyon_emerald_path_registry_lights[0]);
    SetLightRecord(3, &wild_canyon_emerald_path_registry_lights[0]);
    SetPlayerLightIndex(0, 0);
    SetPlayerLightIndex(0, 1);
    SetDefaultPlayerLightIndex(0);
    SetDefaultObjectLightIndex(2);
    CreateElementalTask(2U, LEV_1, CalcLightForPlayer, wild_canyon_calc_light_for_player_text);
    LoadLightFile(wild_canyon_stg16_light_bin_filename);
    BGM_SetVolume(0);
    if (sa2GameState.demoMode == 0) {
        StgPlayMusic(wild_canyon_w_canyon_adx_filename);
    } else {
        StgPlayMusic(wild_canyon_t9_knuck_adx_filename);
    }
    path_create_manager(wild_canyon_background_textures_and_treasure_hints_route_table);
    background = CreateElementalTask(2U, LEV_1, BgExec, wild_canyon_bg_exec_text);
    if (background != NULL) {
        background->disp_dely = BgExec_DisplayDelayed;
        background->disp = BgExec_Display;
    }
    CreatePlayerFallDeathTask(wild_canyon_emerald_path_registry_kill_collision_regions);
    PlayerMotionRegister();
    if (stagePlayerEffectCallbacks.callback00 == NULL) {
        stagePlayerEffectCallbacks.callback00 = &DamegeRingScatter;
    }
    if (stagePlayerEffectCallbacks.spinning_particle == NULL) {
        stagePlayerEffectCallbacks.spinning_particle = &SpinningParticleCreate;
    }
    if (stagePlayerEffectCallbacks.callback08 == NULL) {
        stagePlayerEffectCallbacks.callback08 = &HUDItemIconAdd;
    }
    if (stagePlayerEffectCallbacks.callback0C == NULL) {
        stagePlayerEffectCallbacks.callback0C = &CreateObjectEmerald;
    }
    if (stagePlayerEffectCallbacks.callback10 == NULL) {
        stagePlayerEffectCallbacks.callback10 = &CreateEmeraldGetSign;
    }
    if (stagePlayerEffectCallbacks.create_growth == NULL) {
        stagePlayerEffectCallbacks.create_growth = &ItemGrowthCreateDefault;
    }
    if (stagePlayerEffectCallbacks.callback18 == NULL) {
        stagePlayerEffectCallbacks.callback18 = &CreateObjectSkullObj;
    }
    if (stagePlayerEffectCallbacks.flash_with_count == NULL) {
        stagePlayerEffectCallbacks.flash_with_count = &FlashTaskCreateWithCount;
    }
    njDisableFog();
    gjSetFog();
    CreateTaskLightController();
    hunt_set_hints(wild_canyon_background_textures_and_treasure_hints_treasure_hint_entry_records);
    wild_canyon_stage_main_runtime_pointer = hunt_load_hint_file(wild_canyon_eh0016_label);
    EmeraldSetPaths(wild_canyon_emerald_path_registry_emerald_route, 0xC);
    LoadStageDialogBanks(wild_canyon_mh0016_label);
    LoadCachedStageMessageFile(wild_canyon_bh0016_label);
    CreateSmokeTracker(0, 0);
    if (sa2GameState.TWO_PLAYER != 0) {
        CreateSmokeTracker(1, 0);
    }
    chaos_drive_provider.message_widgets = &CreateMessageWindowTask;
    chaos_drive_provider.allocate_trail = &AL_TrailReservePoints;
    chaos_drive_provider.draw_trail = DrawStageTrailRibbon;
    chaos_drive_provider.dispose_trail = AL_TrailFree;
    chaos_drive_provider.get_hud_texture = NULL;
    chaos_drive_provider.get_number_icon = NULL;
    chaos_drive_provider.get_hud_mode = NULL;
    chaos_drive_provider.saveGarden = NULL;
    chaos_drive_provider.selectMode = NULL;
    chaos_drive_provider.waitTasks = NULL;
    chaos_drive_provider.pause = NULL;
    chaos_drive_provider.query = NULL;
    chaos_drive_provider.moviePauseWord = 0;
    chaos_drive_provider.reset = NULL;
    SoundLoadMenuBank(wild_canyon_se_ac_wc_mlt_text, &wild_canyon_stage_main_sound_entry);
    sa2GameState.stageControlBytes[1] = 1;
}
// Shut down placed objects, particles and land management, and release the stage textures.
void WildCanyonExit(void)
{
    FreeCachedStageMessageFile();
    FreeStageDialogBanks();
    EmeraldClearPaths();
    syFree(wild_canyon_stage_main_runtime_pointer);
    wild_canyon_stage_main_runtime_pointer = NULL;
    hunt_clear_hints();
    DestroyTaskLightController();
    FogGCManagerFree();
    njDisableFog();
    gjSetFog();
    if (stagePlayerEffectCallbacks.callback00 == DamegeRingScatter) {
        stagePlayerEffectCallbacks.callback00 = NULL;
    }
    if (stagePlayerEffectCallbacks.spinning_particle == SpinningParticleCreate) {
        stagePlayerEffectCallbacks.spinning_particle = NULL;
    }
    if (stagePlayerEffectCallbacks.callback08 == HUDItemIconAdd) {
        stagePlayerEffectCallbacks.callback08 = NULL;
    }
    if (stagePlayerEffectCallbacks.callback0C == CreateObjectEmerald) {
        stagePlayerEffectCallbacks.callback0C = NULL;
    }
    if (stagePlayerEffectCallbacks.callback10 == CreateEmeraldGetSign) {
        stagePlayerEffectCallbacks.callback10 = NULL;
    }
    if (stagePlayerEffectCallbacks.create_growth == ItemGrowthCreateDefault) {
        stagePlayerEffectCallbacks.create_growth = NULL;
    }
    if (stagePlayerEffectCallbacks.callback18 == CreateObjectSkullObj) {
        stagePlayerEffectCallbacks.callback18 = NULL;
    }
    if (stagePlayerEffectCallbacks.flash_with_count == FlashTaskCreateWithCount) {
        stagePlayerEffectCallbacks.flash_with_count = NULL;
    }
    DeleteParticleCoreTask();
    ReleaseTextureResourceGroups(wild_canyon_wild_canyon_resources_texture_archive_table, wild_canyon_wild_canyon_resources_texture_lists_2);
    ReleaseTextureResourceGroups(wild_canyon_background_textures_and_treasure_hints_texture_archive_table, wild_canyon_background_textures_and_treasure_hints_texture_lists_2);
    set_end();
    if (wild_canyon_stage_main_word_state) {
        FreeResourceBuffer(wild_canyon_stage_main_word_state);
        wild_canyon_stage_main_word_state = NULL;
    }
    DestroyLandManagerTask();
    PlayerMotionShutdown();
}


extern char wild_canyon_bg2_exec_label[];

void StageMainUpdate(task *);
void Bg2Exec(task *);
void Bg2Exec_DisplaySorted(task *);

void WildCanyonStageMain(task *tp)
{
    task *child = CreateElementalTask(IM_TWK, LEV_2, Bg2Exec, wild_canyon_bg2_exec_label);

    if (child != NULL) {
        child->disp_sort = Bg2Exec_DisplaySorted;
        child->twp->pos.x = 220.0f;
        child->twp->pos.y = 320.0f;
        child->twp->pos.z = -30.0f;
    }
    tp->exec = StageMainUpdate;
}

void StageMainUpdate(task *tp)
{
}

char wild_canyon_stg16_light_bin_filename[16] = {
ASSET_wild_canyon_stg16_light_bin_filename
};
char wild_canyon_w_canyon_adx_filename[13] __attribute__((aligned(4))) = "w_canyon.adx";
char wild_canyon_t9_knuck_adx_filename[13] __attribute__((aligned(4))) = "t9_knuck.adx";
char wild_canyon_bg_exec_text[7] __attribute__((aligned(4))) = "BgExec";
char wild_canyon_eh0016_label[7] __attribute__((aligned(4))) = "eh0016";
char wild_canyon_mh0016_label[7] __attribute__((aligned(4))) = "mh0016";
char wild_canyon_bh0016_label[7] __attribute__((aligned(4))) = "bh0016";
char wild_canyon_se_ac_wc_mlt_text[13] __attribute__((aligned(4))) = "se_ac_wc.mlt";

char wild_canyon_bg2_exec_label[8] __attribute__((aligned(4))) = "Bg2Exec";

/** Wild Canyon backdrop and foreground scenery, with their camera-relative display callbacks. */
#include "assets/stg16D/ambient_scenery.inc"

#include <samt/core.h>
#include <samt/ninja/njchunk.h>
#include <samt/ninja/njcollision.h>
#include <samt/ninja/njmatrix.h>
#include <samt/ninja/njtexture.h>
#include <samt/sonic/camera.h>
#include <samt/sonic/njctrl.h>
#include <samt/sonic/sound.h>
#include <samt/sonic/task.h>
#include <MAIN/scene_draw_api.h>
#include <MAIN/sound_voice_api.h>
#include <include/MAIN/chunk_texture_animation.h>
#include "sa2b_types.h"




#include <MAIN/camera_position_api.h>

extern const camposwk *pCameraLocations[4];

extern s32 wild_canyon_ambient_scenery_signed_words_3;

extern s32 wild_canyon_ambient_scenery_signed_words_4;

extern s32 wild_canyon_ambient_scenery_signed_words_5;

extern s32 wild_canyon_ambient_scenery_signed_words_6;

extern f32 wild_canyon_ambient_sound_far_fade_distance;

extern f32 wild_canyon_ambient_sound_near_fade_distance;

extern s32 wild_canyon_ambient_scenery_signed_words_7;

extern s32 wild_canyon_ambient_scenery_signed_words_8;

extern s32 wild_canyon_ambient_scenery_signed_words_9;

extern s32 wild_canyon_ambient_scenery_signed_words_10;



extern NJS_TEXLIST wild_canyon_wild_canyon_resources_texture_list_2;

extern NJS_TEXLIST wild_canyon_hikari_texture_names_texture_list_3;

extern NJS_CNK_MODEL wild_canyon_ninja_meshes_chunk_object_model;

extern NJS_CNK_MODEL wild_canyon_vertex_models_chunk_object_model;

extern NJS_CNK_MODEL wild_canyon_hikari_texture_names_chunk_model_2;

extern NJS_CNK_OBJECT wild_canyon_ninja_meshes_chunk_object;

extern NJS_CNK_OBJECT wild_canyon_vertex_models_chunk_object;

extern ChunkMaterialAnimationGC wild_canyon_land_surface_uv_program;

extern ChunkMaterialAnimationGC wild_canyon_land_surface_uv_variant_uv_program;

extern NJS_MOTION wild_canyon_chunk_scene_assets_motion_1;

extern NJS_MOTION wild_canyon_chunk_scene_assets_motion_2;

extern NJS_MOTION wild_canyon_ninja_vertex_assets_motion_1;

extern NJS_MOTION wild_canyon_ninja_vertex_assets_motion_2;

s8 SE_CallTimed(s32 tone, const void *owner, s32 priority, s32 volume, s16 timer);

void SaveControl3D(void);
void SaveConstantAttr(void);
void LoadConstantAttr(void);
void LoadControl3D(void);

void gjSetRenderControlMask(u32 mask, u32 control);

void gjSetChunkBlendFlags(s32 flags);

void njCnkDrawCachedShapeMotion(NJS_CNK_OBJECT *, NJS_MOTION *, NJS_MOTION *, f32);

#include <MAIN/particle_rectangle_api.h>

s32 wild_canyon_ambient_scenery_signed_words_3 =
ASSET_wild_canyon_ambient_scenery_signed_words_3
;

s32 wild_canyon_ambient_scenery_signed_words_4 =
ASSET_wild_canyon_ambient_scenery_signed_words_4
;

s32 wild_canyon_ambient_scenery_signed_words_5 =
ASSET_wild_canyon_ambient_scenery_signed_words_5
;

s32 wild_canyon_ambient_scenery_signed_words_6 =
ASSET_wild_canyon_ambient_scenery_signed_words_6
;

f32 wild_canyon_ambient_sound_far_fade_distance =
ASSET_lbl_16_data_8D118
;

f32 wild_canyon_ambient_sound_near_fade_distance =
ASSET_lbl_16_data_8D11C
;

s32 wild_canyon_ambient_scenery_signed_words_7 =
ASSET_wild_canyon_ambient_scenery_signed_words_7
;

s32 wild_canyon_ambient_scenery_signed_words_8 =
ASSET_wild_canyon_ambient_scenery_signed_words_8
;

s32 wild_canyon_ambient_scenery_signed_words_9 =
ASSET_wild_canyon_ambient_scenery_signed_words_9
;

s32 wild_canyon_ambient_scenery_signed_words_10 =
ASSET_wild_canyon_ambient_scenery_signed_words_10
;

/** Chooses different ambient sounds for the upper and lower canyon. */
void BgExec(task *tp)
{
    f32 playerHeight;
    NJS_POINT3 position;
    f32 upperDistance;
    f32 lowerDistance;
    const void *upperAuxVoice;
    const void *lowerVoice;
    const void *lowerAuxVoice;
    s32 lowerVolume;
    s32 upperVolume;

    // The sound system identifies separate voices by their owner addresses.
    position.x = 200.0f;
    position.z = 0.0f;
    playerHeight = playertwp[0]->pos.y;
    position.y = playerHeight;
    SE_CallV2_Timer(0, (u8 *)tp + 5, 1, (s16)wild_canyon_ambient_scenery_signed_words_8, 0xA, &position);
    if (playertwp[0]->pos.y > 600.0f) {
        position.y = 675.0f;
        upperDistance = njDistanceP2P(&pCameraLocations[CurrentCameraNumber]->pos, &position);
        if (upperDistance <= wild_canyon_ambient_sound_near_fade_distance) {
            upperVolume = wild_canyon_ambient_scenery_signed_words_5;
        } else if (upperDistance >= wild_canyon_ambient_sound_far_fade_distance) {
            upperVolume = wild_canyon_ambient_scenery_signed_words_1;
        } else {
            upperVolume = (s32)((f32)wild_canyon_ambient_scenery_signed_words_1 + ((f32)(wild_canyon_ambient_scenery_signed_words_5 - wild_canyon_ambient_scenery_signed_words_1) * ((wild_canyon_ambient_sound_far_fade_distance - upperDistance) / (wild_canyon_ambient_sound_far_fade_distance - wild_canyon_ambient_sound_near_fade_distance))));
        }
        SE_CallTimed(4, tp, 1, 0, 0xA);
        SE_SetVoiceVolume(tp, -1, (s8)upperVolume);
        position.y = 650.0f;
        SE_CallV2_Timer(1, (u8 *)tp + 1, 1, (s16)wild_canyon_ambient_scenery_signed_words_3, 0xA, &position);
        SE_CallTimed(9, upperAuxVoice = (u8 *)tp + 6, 1, 0, 0xA);
        SE_SetVoiceVolume(upperAuxVoice, -1, (s8)wild_canyon_ambient_scenery_signed_words_9);
        return;
    }
    position.y = 75.0f;
    lowerDistance = njDistanceP2P(&pCameraLocations[CurrentCameraNumber]->pos, &position);
    if (lowerDistance <= wild_canyon_ambient_sound_near_fade_distance) {
        lowerVolume = wild_canyon_ambient_scenery_signed_words_6;
    } else if (lowerDistance >= wild_canyon_ambient_sound_far_fade_distance) {
        lowerVolume = wild_canyon_ambient_scenery_signed_words_2;
    } else {
        lowerVolume = (s32)((f32)wild_canyon_ambient_scenery_signed_words_2 + ((f32)(wild_canyon_ambient_scenery_signed_words_6 - wild_canyon_ambient_scenery_signed_words_2) * ((wild_canyon_ambient_sound_far_fade_distance - lowerDistance) / (wild_canyon_ambient_sound_far_fade_distance - wild_canyon_ambient_sound_near_fade_distance))));
    }
    SE_CallTimed(4, lowerVoice = (u8 *)tp + 2, 1, 0, 0xA);
    SE_SetVoiceVolume(lowerVoice, -1, (s8)lowerVolume);
    position.y = 50.0f;
    SE_CallV2_Timer(2, (u8 *)tp + 3, 1, (s16)wild_canyon_ambient_scenery_signed_words_4, 0xA, &position);
    position.y = 0.0f;
    SE_CallV2_Timer(3, (u8 *)tp + 4, 1, (s16)wild_canyon_ambient_scenery_signed_words_7, 0xA, &position);
    SE_CallTimed(0xA, lowerAuxVoice = (u8 *)tp + 6, 1, 0, 0xA);
    SE_SetVoiceVolume(lowerAuxVoice, -1, (s8)wild_canyon_ambient_scenery_signed_words_10);
}

void BgExec_Display(task *tp)
{
    njSetTexture(&wild_canyon_hikari_texture_names_texture_list_3);
    njPushMatrixEx();
    njCnkDrawDirectModel(&wild_canyon_hikari_texture_names_chunk_model_2);
    njPopMatrixEx();
}

void BgExec_DisplayDelayed(task *tp)
{
    Sint16 *material;
    NJS_CNK_MODEL *upperModel;

    SaveControl3D();
    SaveConstantAttr();
    OffControl3D(0x220);
    OnControl3D(0x810);
    gjSetRenderControlMask(0xFF, 0x8300);

    material = &wild_canyon_ninja_meshes_chunk_object_model.plist[7];
    *material = (*material & 0xC000) | (sa2GameState.stageFrameCount & 15);
    njSetTexture(&wild_canyon_wild_canyon_resources_texture_list_2);
    upperModel = &wild_canyon_ninja_meshes_chunk_object_model;
    njPushMatrixEx();
    njTranslate(NULL, 200.0f, 250.0f, -4.0f);
    njRotateY(NULL, sa2GameState.stageFrameCount * 0x180);
    AnimateChunkMaterial(upperModel, &wild_canyon_land_surface_uv_program, sa2GameState.stageFrameCount * -4);
    njCnkDrawCachedShapeMotion(&wild_canyon_ninja_meshes_chunk_object, &wild_canyon_chunk_scene_assets_motion_1, &wild_canyon_chunk_scene_assets_motion_2,
                               (f32)(sa2GameState.stageFrameCount % wild_canyon_chunk_scene_assets_motion_2.nbFrame));
    njPopMatrixEx();

    material = &wild_canyon_vertex_models_chunk_object_model.plist[7];
    *material = (*material & 0xC000) | (sa2GameState.stageFrameCount & 15);
    njSetTexture(&wild_canyon_wild_canyon_resources_texture_list_2);
    njPushMatrixEx();
    njTranslate(NULL, 200.0f, 902.02002f, -4.0f);
    njRotateY(NULL, sa2GameState.stageFrameCount * 0x180);
    AnimateChunkMaterial(&wild_canyon_vertex_models_chunk_object_model, &wild_canyon_land_surface_uv_variant_uv_program, sa2GameState.stageFrameCount * 4);
    njCnkDrawCachedShapeMotion(&wild_canyon_vertex_models_chunk_object, &wild_canyon_ninja_vertex_assets_motion_1, &wild_canyon_ninja_vertex_assets_motion_2,
                               (f32)(sa2GameState.stageFrameCount % wild_canyon_ninja_vertex_assets_motion_2.nbFrame));
    njPopMatrixEx();

    gjSetChunkBlendFlags(0x2500);
    __njColorBlendingMode(0, 8);
    __njColorBlendingMode(1, 6);
    LoadConstantAttr();
    LoadControl3D();
}

/** Wild Canyon's secondary backdrop and the lighting transition between upper and lower areas. */

extern NJS_TEXLIST wild_canyon_hikari_texture_names_texture_list_2;
extern NJS_CNK_MODEL wild_canyon_hikari_texture_names_chunk_model_1;

s32 njCnkDrawDirectModel(NJS_CNK_MODEL *);

void Bg2Exec(task *tp)
{
}

void Bg2Exec_DisplaySorted(task *tp)
{
    taskwk *work = tp->twp;

    njPushMatrixEx();
    njTranslateEx(&work->pos);
    njSetTexture(&wild_canyon_hikari_texture_names_texture_list_2);
    njCnkDrawDirectModel(&wild_canyon_hikari_texture_names_chunk_model_1);
    njPopMatrixEx();
}

#include <samt/ninja/njmath.h>


f32 sqrtf(f32);

#include <OBJECT/wphole.h>
extern f32 wild_canyon_layer_transition_upper_y;
extern f32 wild_canyon_layer_transition_lower_y;
extern f32 wild_canyon_outside_camera_height_limit;
extern f32 wild_canyon_outside_camera_radius;
extern f32 wild_canyon_player_light_near_red;
extern f32 wild_canyon_player_light_near_green;
extern f32 wild_canyon_calc_light_for_player_float_one_1;
extern f32 wild_canyon_player_light_near_ambient;
extern f32 wild_canyon_calc_light_for_player_float_one_2;
extern f32 wild_canyon_player_light_far_red;
extern f32 wild_canyon_player_light_far_green;
extern f32 wild_canyon_calc_light_for_player_float_half;
extern f32 wild_canyon_player_light_far_ambient;
extern f32 wild_canyon_calc_light_for_player_float_one_3;
extern f32 wild_canyon_player_light_blend_radius;
extern LIGHT wild_canyon_region_lighting_settings_lights;


#define SQUARE(value) ((value) * (value))

void BgClip(task *tp)
{
    NJS_POINT2 centerXZ;
    s32 outside[2];
    s32 player;

    sa2GameState.playerStatus.playerFlags[0] = 0;
    sa2GameState.playerStatus.playerFlags[1] = 0;

    for (player = 0; player < 2; ++player) {
        taskwk *work = playertwp[player];

        if (work) {
            u32 *flags;
            const camposwk *camera;
            f32 y;

            if (player == 0) {
                flags = &sa2GameState.playerStatus.playerFlags[0];
            } else {
                flags = &sa2GameState.playerStatus.playerFlags[1];
            }

            y = work->pos.y;
            if (y <= wild_canyon_layer_transition_lower_y) {
                wild_canyon_region_lighting_signed_words[player] = 1;
            } else if (y >= wild_canyon_layer_transition_upper_y) {
                wild_canyon_region_lighting_signed_words[player] = 0;
            } else if (wild_canyon_region_lighting_points[player].y <
                       wild_canyon_layer_transition_lower_y) {
                wild_canyon_region_lighting_signed_words[player] = 0;
            } else if (wild_canyon_region_lighting_points[player].y >
                       wild_canyon_layer_transition_upper_y) {
                wild_canyon_region_lighting_signed_words[player] = 1;
            }

            outside[player] = 0;
            camera = pCameraLocations[player];
            if (camera->pos.y < wild_canyon_outside_camera_height_limit) {
                f32 cameraX;
                f32 cameraZ;
                f32 playerX;
                f32 cameraDistanceSq;
                f32 playerDistanceSq;
                f32 dx;
                NJS_POINT3 cameraPosition;
                NJS_POINT3 playerPosition;

                cameraPosition = camera->pos;
                playerPosition = work->pos;
                centerXZ.x = 200.0f;
                centerXZ.y = 0.0f;

                cameraX = cameraPosition.x;
                dx = centerXZ.x - cameraX;
                cameraZ = cameraPosition.z;
                cameraDistanceSq = SQUARE(dx) + SQUARE(centerXZ.y - cameraZ);
                playerX = playerPosition.x;
                playerDistanceSq =
                    SQUARE(centerXZ.x - playerX) + SQUARE(centerXZ.y - playerPosition.z);

                if (playerDistanceSq < SQUARE(25.0f + wild_canyon_outside_camera_radius) &&
                    cameraDistanceSq > SQUARE(wild_canyon_outside_camera_radius)) {
                    outside[player] = 1;
                }
            }

            if (wild_canyon_region_lighting_signed_words[player] || outside[player]) {
                if (work->pos.x < 580.0f) {
                    *flags = 0x1E;
                } else {
                    *flags = 0x100000;
                }
            } else {
                f32 x = work->pos.x;

                if (x < -275.0f) {
                    *flags = 0xC00;
                } else if (x < 900.0f) {
                    *flags = 0x1400;
                } else {
                    *flags = 0x1C00;
                }
            }
            wild_canyon_region_lighting_points[player] = work->pos;
        }
    }
}

/** Blends the player's light near the boundary between the canyon's height regions. */
void CalcLightForPlayer(task *tp)
{
    NJS_VECTOR direction;
    f32 dx;
    f32 dz;
    f32 radius;
    f32 blend;

    if (playertwp[0]->pos.y < 600.0f) {
        dx = 200.0f - playertwp[0]->pos.x;
        dz = -playertwp[0]->pos.z;
        radius = wild_canyon_player_light_blend_radius;
        blend = (radius - sqrtf(dx * dx + dz * dz)) / radius;
        if (blend < 0.0f) {
            blend = 0.0f;
        }

        SetLightRecord(10, &wild_canyon_region_lighting_settings_lights);
        direction.x = playertwp[0]->pos.x - 200.0f;
        direction.y = playertwp[0]->pos.y - 600.0f;
        direction.z = playertwp[0]->pos.z;
        njUnitVector(&direction);
        wild_canyon_region_lighting_settings_lights.x = direction.x;
        wild_canyon_region_lighting_settings_lights.y = direction.y;
        wild_canyon_region_lighting_settings_lights.z = direction.z;
        wild_canyon_region_lighting_settings_lights.r =
            wild_canyon_player_light_near_red * blend +
            wild_canyon_player_light_far_red *
                (1.0f - blend);
        wild_canyon_region_lighting_settings_lights.g =
            wild_canyon_player_light_near_green * blend +
            wild_canyon_player_light_far_green *
                (1.0f - blend);
        wild_canyon_region_lighting_settings_lights.b =
            wild_canyon_calc_light_for_player_float_one_1 * blend +
            wild_canyon_calc_light_for_player_float_half *
                (1.0f - blend);
        wild_canyon_region_lighting_settings_lights.ambient =
            wild_canyon_player_light_near_ambient * blend +
            wild_canyon_player_light_far_ambient *
                (1.0f - blend);
        wild_canyon_region_lighting_settings_lights.inten =
            wild_canyon_calc_light_for_player_float_one_2 * blend +
            wild_canyon_calc_light_for_player_float_one_3 *
                (1.0f - blend);
        SetPlayerLightIndex(10, 0);
    } else if (wild_canyon_player_light_previous_height <
               600.0f) {
        SetPlayerLightIndex(0, 0);
    }
    wild_canyon_player_light_previous_height = playertwp[0]->pos.y;
}
