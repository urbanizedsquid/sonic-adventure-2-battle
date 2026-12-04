
#include <samt/core.h>
#include <samt/sonic/player.h>
#include <MAIN/player_resource_tables_gc.h>
#include <stddef.h>

size_assert(playermot, 8);
static_assert(offsetof(playermot, idx) == 0);
static_assert(offsetof(playermot, num) == 2);
static_assert(offsetof(playermot, mot) == 4);
extern playermot PlayerMotionShutdownTable[];

#include <MAIN/player_motion_api.h>


void PlayerMotionRegister(void)
{
    playermot *entry = PlayerMotionShutdownTable;
    for (;; entry++) {
        if (entry->idx == -1)
            break;
        if (entry->idx >= 0 && entry->idx < 300 && !playerMotionCatalog[entry->idx].mot) {
            NJS_MOTION *data = entry->mot;
            playerMotionCatalog[entry->idx].num = entry->num;
            playerMotionCatalog[entry->idx].mot = data;
        }
    }
}

void PlayerMotionShutdown(void)
{
    const playermot *entry = PlayerMotionShutdownTable;
    playerwk *player;
    if ((player = playerpwp[0]) != NULL) {
        RestorePlayerActionPlayback(&player->m);
        playerpwp[player->player]->m.flag |= 4;
        player_stand(playertwp[0], playermwp[0], player);
    }
    player = playerpwp[1];
    if (player != NULL) {
        RestorePlayerActionPlayback(&player->m);
        playerpwp[player->player]->m.flag |= 4;
        player_stand(playertwp[1], playermwp[1], player);
    }
    {
        int i;
        for (i = 0;; i++) {
            if (entry[i].idx == -1)
                break;
            if (entry[i].idx >= 0 && entry[i].idx < 300 &&
                playerMotionCatalog[entry[i].idx].mot == entry[i].mot) {
                playerMotionCatalog[entry[i].idx].mot = NULL;
                playerMotionCatalog[entry[i].idx].num = 0;
            }
        }
    }
}
#include <sa2b_types.h>
#include <samt/sonic/file_ctl.h>

extern SUBPRG_HEADER egg_golem_eggman_arena_collision_and_lighting_subprogram_entries;

void _prolog(void)
{
    SetActiveSubprogram(&egg_golem_eggman_arena_collision_and_lighting_subprogram_entries);
}

void _epilog(void)
{
}

#include "assets/Boss_GolemED/module_lifecycle.inc"

#include "samt/core.h"
#include "samt/ninja/gjmodel.h"
#include "samt/sonic/land.h"

extern GJS_OBJECT egg_golem_eggman_kd_bs1_gjs_scene_objects_geometry_object_3;
extern GJS_OBJECT egg_golem_eggman_kd_bs1_gjs_scene_objects_geometry_object_14;
extern GJS_OBJECT egg_golem_eggman_kd_bs1_gjs_scene_objects_geometry_object_13;
extern GJS_OBJECT egg_golem_eggman_kd_bs1_gjs_scene_objects_geometry_object_12;
extern GJS_OBJECT egg_golem_eggman_kd_bs1_gjs_scene_objects_geometry_object_11;
extern GJS_OBJECT egg_golem_eggman_kd_bs1_gjs_scene_objects_geometry_object_10;
extern GJS_OBJECT egg_golem_eggman_kd_bs1_gjs_scene_objects_geometry_object_9;
extern GJS_OBJECT egg_golem_eggman_kd_bs1_gjs_scene_objects_geometry_object_8;
extern GJS_OBJECT egg_golem_eggman_kd_bs1_gjs_scene_objects_geometry_object_7;
extern GJS_OBJECT egg_golem_eggman_kd_bs1_gjs_scene_objects_geometry_object_6;
extern GJS_OBJECT egg_golem_eggman_kd_bs1_gjs_scene_objects_geometry_object_5;
extern GJS_OBJECT egg_golem_eggman_kd_bs1_gjs_scene_objects_geometry_object_4;
extern GJS_OBJECT egg_golem_eggman_kd_bs1_gjs_scene_objects_geometry_object_2;
extern GJS_OBJECT egg_golem_eggman_kd_bs1_gjs_scene_objects_geometry_object_1;
extern NJS_TEXLIST egg_golem_eggman_kd_bs1_gjs_scene_objects_texture_list;

OBJ_LANDENTRY egg_golem_eggman_arena_control_land_entries[14] = {
#include "assets/Boss_GolemED/egg_golem_eggman_arena_control_land_entries.inc"
    { egg_golem_eggman_arena_control_land_entries_fields_0((ANY_OBJECT *)&egg_golem_eggman_kd_bs1_gjs_scene_objects_geometry_object_3, NULL) },
    { egg_golem_eggman_arena_control_land_entries_fields_1((ANY_OBJECT *)&egg_golem_eggman_kd_bs1_gjs_scene_objects_geometry_object_14, NULL) },
    { egg_golem_eggman_arena_control_land_entries_fields_2((ANY_OBJECT *)&egg_golem_eggman_kd_bs1_gjs_scene_objects_geometry_object_13, NULL) },
    { egg_golem_eggman_arena_control_land_entries_fields_3((ANY_OBJECT *)&egg_golem_eggman_kd_bs1_gjs_scene_objects_geometry_object_12, NULL) },
    { egg_golem_eggman_arena_control_land_entries_fields_4((ANY_OBJECT *)&egg_golem_eggman_kd_bs1_gjs_scene_objects_geometry_object_11, NULL) },
    { egg_golem_eggman_arena_control_land_entries_fields_5((ANY_OBJECT *)&egg_golem_eggman_kd_bs1_gjs_scene_objects_geometry_object_10, NULL) },
    { egg_golem_eggman_arena_control_land_entries_fields_6((ANY_OBJECT *)&egg_golem_eggman_kd_bs1_gjs_scene_objects_geometry_object_9, NULL) },
    { egg_golem_eggman_arena_control_land_entries_fields_7((ANY_OBJECT *)&egg_golem_eggman_kd_bs1_gjs_scene_objects_geometry_object_8, NULL) },
    { egg_golem_eggman_arena_control_land_entries_fields_8((ANY_OBJECT *)&egg_golem_eggman_kd_bs1_gjs_scene_objects_geometry_object_7, NULL) },
    { egg_golem_eggman_arena_control_land_entries_fields_9((ANY_OBJECT *)&egg_golem_eggman_kd_bs1_gjs_scene_objects_geometry_object_6, NULL) },
    { egg_golem_eggman_arena_control_land_entries_fields_10((ANY_OBJECT *)&egg_golem_eggman_kd_bs1_gjs_scene_objects_geometry_object_5, NULL) },
    { egg_golem_eggman_arena_control_land_entries_fields_11((ANY_OBJECT *)&egg_golem_eggman_kd_bs1_gjs_scene_objects_geometry_object_4, NULL) },
    { egg_golem_eggman_arena_control_land_entries_fields_12((ANY_OBJECT *)&egg_golem_eggman_kd_bs1_gjs_scene_objects_geometry_object_2, NULL) },
    { egg_golem_eggman_arena_control_land_entries_fields_13((ANY_OBJECT *)&egg_golem_eggman_kd_bs1_gjs_scene_objects_geometry_object_1, NULL) },
};

char egg_golem_eggman_bosstx_golem_e_text[] __attribute__((aligned(4))) = "bosstx_golem_e";

OBJ_LANDTABLE egg_golem_eggman_arena_control_land_table = {
#include "assets/Boss_GolemED/egg_golem_eggman_arena_control_land_table.inc"
    egg_golem_eggman_arena_control_land_table_fields_0(egg_golem_eggman_arena_control_land_entries, NULL, egg_golem_eggman_bosstx_golem_e_text, &egg_golem_eggman_kd_bs1_gjs_scene_objects_texture_list)
};

#include <samt/core.h>
#include <samt/sonic/sound.h>

const SE_TBL egg_golem_eggman_arena_control_sound_table[16] = {
ASSET_egg_golem_eggman_arena_control_sound_table
};

size_assert(SE_TBL, 8);

#include <MAIN/ginja_land_api.h>
#include <MAIN/stage_effect_callback_types.h>
#include <MAIN/texture_list_load_api.h>
#include <common/trail_buffer_api.h>
#include <common/smoke_particle.h>
#include <samt/sonic/land.h>
#include <include/boss/boss_golem/eggman_create.h>
#include <MAIN/player_object_callbacks.h>
#include <MAIN/stage_setup_api.h>
#include <common/blended_radius_chunk.h>
#include <sa2b_types.h>
#include <samt/core.h>
#include <samt/sonic/task.h>
#include <samt/ninja/njmatrix.h>
#include <samt/ninja/njchunk.h>
#include <samt/ninja/njtexture.h>
extern taskwk *playertwp[];
extern float eggmanGolemPlayerBoundaryRadius;
extern task *egg_golem_eggman_arena_control_task[6];
extern NJS_VECTOR egg_golem_eggman_arena_collision_and_lighting_vectors;
extern unsigned char egg_golem_eggman_object_golem_udreel_text[];
extern unsigned char egg_golem_eggman_arena_scene_models_uv_program[];
extern NJS_TEXLIST egg_golem_eggman_hasira4_strip_textures_texture_list;
extern NJS_TEXLIST egg_golem_eggman_arena_scene_models_texture_list_1;
extern NJS_CNK_MODEL egg_golem_eggman_arena_scene_models_chunk_model_1;
extern NJS_CNK_OBJECT egg_golem_eggman_arena_scene_models_chunk_object;
extern int egg_golem_eggman_set_object_catalog_signed_words;
extern int egg_golem_eggman_arena_runtime_settings_signed_words_2;
extern int egg_golem_eggman_arena_runtime_settings_signed_words_1;
extern float eggmanGolemArenaLiftUpperTravel;
extern float egg_golem_eggman_create_golem_udreels_float_one_2;
extern float eggmanGolemArenaLiftPlacementRadius;
extern float eggmanGolemArenaLiftPlacementHeight;

extern void CreateAshibaPlatforms(void);
extern void DisableStartingPlatforms(void);
extern void DrawChunkModelColorMultiply(NJS_CNK_MODEL *, unsigned int);
extern void AnimateChunkMaterial(NJS_CNK_MODEL *, void *, unsigned int);
extern int njCnkDrawDirectModel(const NJS_CNK_MODEL *);
extern void InitializeGolemLift(task *);
extern void GolemPolarPosition(int, float, float *, float *);
void CreateGolemUdreels(void);
void GolemArenaBoundaryExec(task *);

extern TEX_PVMTABLE egg_golem_eggman_arena_texture_registries_texture_archive_table[];
extern TEX_PVMTABLE egg_golem_eggman_arena_background_textures_texture_archive_table[];
extern NJS_TEXLIST **egg_golem_eggman_arena_texture_registries_texture_lists_2[];
extern NJS_TEXLIST **egg_golem_eggman_arena_background_textures_texture_lists[];
extern NJS_TEXLIST egg_golem_eggman_scene_resources_texture_list_2;
extern OBJ_EDITTABLE *egg_golem_eggman_arena_control_word_state;
void DamegeRingScatter(s32);
s32 njReleaseTextureList(NJS_TEXLIST *);
void PlayerMotionShutdown(void);
void FreeStageDialogBanks(void);

extern OBJ_LANDTABLE egg_golem_eggman_arena_control_land_table;
extern OBJ_ITEMTABLE egg_golem_eggman_set_object_catalog_set_object_table;
extern PL_KILLCOLLI egg_golem_eggman_arena_collision_and_lighting_kill_collision_regions[];
extern LIGHT egg_golem_eggman_arena_collision_and_lighting_lights[2];
extern const SE_TBL egg_golem_eggman_arena_control_sound_table[16];
extern const char egg_golem_eggman_set_b_golem_e_s_bin_filename[];
extern const char egg_golem_eggman_set_b_golem_e_u_bin_filename[];
extern const char egg_golem_eggman_titletex_golem_texture_name[];
extern const char egg_golem_eggman_boss_02b_adx_filename[];
extern const char egg_golem_eggman_mh0057_label[];
extern const char egg_golem_eggman_bg_exec_text[];
extern const char egg_golem_eggman_se_ac_egl_mlt_text[];


void PlayerMotionRegister(void);
void BgExec(task *);
void BgExec_Display(task *);
int LoadStageDialogBanks(const char *);
task *CreatePlayerDustTask(s32, task *);
void EnemyClearGroupCounts(void);
void LoadTimedBurstTexture(void);

const SE_ENTRY egg_golem_eggman_arena_control_sound_entry = {
#include "assets/Boss_GolemED/egg_golem_eggman_arena_control_sound_entry.inc"
    egg_golem_eggman_arena_control_sound_entry_fields_0((SE_TBL *)egg_golem_eggman_arena_control_sound_table)
};

void GolemStageInit(void)
{
    task *effect;

    LandInstallGinjaTable(&egg_golem_eggman_arena_control_land_table);
    LoadTextureResourceGroups(egg_golem_eggman_arena_texture_registries_texture_archive_table, egg_golem_eggman_arena_texture_registries_texture_lists_2);
    CheckTextureResourceGroupsLoaded(egg_golem_eggman_arena_texture_registries_texture_archive_table, egg_golem_eggman_arena_texture_registries_texture_lists_2);
    LoadTextureResourceGroups(egg_golem_eggman_arena_background_textures_texture_archive_table, egg_golem_eggman_arena_background_textures_texture_lists);
    CheckTextureResourceGroupsLoaded(egg_golem_eggman_arena_background_textures_texture_archive_table, egg_golem_eggman_arena_background_textures_texture_lists);
    egg_golem_eggman_arena_control_word_state = set_read(egg_golem_eggman_set_b_golem_e_s_bin_filename, egg_golem_eggman_set_b_golem_e_u_bin_filename, 512);
    set_start(&egg_golem_eggman_set_object_catalog_set_object_table, egg_golem_eggman_arena_control_word_state);
    CreateParticleCoreTask();

    SetLightRecord(0, &egg_golem_eggman_arena_collision_and_lighting_lights[0]);
    SetLightRecord(1, &egg_golem_eggman_arena_collision_and_lighting_lights[1]);
    SetLightRecord(2, &egg_golem_eggman_arena_collision_and_lighting_lights[1]);
    SetLightRecord(3, &egg_golem_eggman_arena_collision_and_lighting_lights[0]);
    SetPlayerLightIndex(0, 0);
    SetPlayerLightIndex(0, 1);
    SetDefaultPlayerLightIndex(2);
    SetDefaultObjectLightIndex(2);

    CreatePlayerFallDeathTask(egg_golem_eggman_arena_collision_and_lighting_kill_collision_regions);
    PlayerMotionRegister();
    if (!stagePlayerEffectCallbacks.callback00)
        stagePlayerEffectCallbacks.callback00 = DamegeRingScatter;
    if (!stagePlayerEffectCallbacks.callback28)
        stagePlayerEffectCallbacks.callback28 = BlendedRadiusChunkDraw;
    LoadNamedTextureList(egg_golem_eggman_titletex_golem_texture_name, &egg_golem_eggman_scene_resources_texture_list_2);
    BGM_SetVolume(0);
    StgPlayMusic(egg_golem_eggman_boss_02b_adx_filename);
    LoadStageDialogBanks(egg_golem_eggman_mh0057_label);

    effect = CreateElementalTask(2, 1, BgExec, egg_golem_eggman_bg_exec_text);
    if (effect)
        effect->disp = BgExec_Display;

    EnemyClearGroupCounts();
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

    LoadTimedBurstTexture();
    CreateBrokenDownSmoke(0, 0);
    CreatePlayerDustTask(0, NULL);
    SoundLoadMenuBank(egg_golem_eggman_se_ac_egl_mlt_text, &egg_golem_eggman_arena_control_sound_entry);
    LoadStageCameraArchive();
}
// Shut down placed objects, particles and land management, and release the stage textures.
void GolemStageExit(void)
{
    if (stagePlayerEffectCallbacks.callback28 == BlendedRadiusChunkDraw)
        stagePlayerEffectCallbacks.callback28 = NULL;
    if (stagePlayerEffectCallbacks.callback00 == DamegeRingScatter)
        stagePlayerEffectCallbacks.callback00 = NULL;
    DeleteParticleCoreTask();
    ReleaseTextureResourceGroups(egg_golem_eggman_arena_texture_registries_texture_archive_table, egg_golem_eggman_arena_texture_registries_texture_lists_2);
    ReleaseTextureResourceGroups(egg_golem_eggman_arena_background_textures_texture_archive_table, egg_golem_eggman_arena_background_textures_texture_lists);
    njReleaseTextureList(&egg_golem_eggman_scene_resources_texture_list_2);
    set_end();
    if (egg_golem_eggman_arena_control_word_state) {
        FreeResourceBuffer(egg_golem_eggman_arena_control_word_state);
        egg_golem_eggman_arena_control_word_state = NULL;
    }
    DestroyLandManagerTask();
    PlayerMotionShutdown();
    FreeStageDialogBanks();
}

void GolemStageCreateBoss(task *tp)
{
    task *boss;
    NJS_VECTOR position = {0, 0, 0};

    /* The original constructor returns a task pointer, unused here. */
    boss = CreateBossGolem(&position, 0, &egg_golem_eggman_arena_collision_and_lighting_vectors);
    CreateGolemUdreels();
    CreateAshibaPlatforms();
    DisableStartingPlatforms();
    eggmanGolemPlayerBoundaryRadius = 233.33301f;
    tp->exec = GolemArenaBoundaryExec;
}

void GolemClampPlayerToArena(void)
{
    NJS_VECTOR position;
    float distance;

    position.x = playertwp[0]->pos.x;
    position.y = 0.0f;
    position.z = playertwp[0]->pos.z;
    distance = njScalor(&position);
    if (eggmanGolemPlayerBoundaryRadius == 233.33301f) {
        if (playertwp[0]->pos.y < 120.0f)
            eggmanGolemPlayerBoundaryRadius = 300.0f;
    } else if (playertwp[0]->pos.y >= 120.0f && distance < 233.33301f) {
        eggmanGolemPlayerBoundaryRadius = 233.33301f;
    }
    if (distance > eggmanGolemPlayerBoundaryRadius) {
        playertwp[0]->pos.x = eggmanGolemPlayerBoundaryRadius * (position.x / distance);
        playertwp[0]->pos.z = eggmanGolemPlayerBoundaryRadius * (position.z / distance);
    }
}

void GolemArenaBoundaryExec(task *tp)
{
    GolemClampPlayerToArena();
}

void BgExec(task *tp)
{
}

void BgExec_Display(task *tp)
{
    unsigned int color;
    int phase = ((u32)sa2GameState.stageFrameCount) % 60;

    if (phase < 5)
        color = ((unsigned int)(int)(255.0f * (phase / 4.0f)) << 24) | 0xffffff;
    else
        color = ((unsigned int)(int)(255.0f * ((59 - phase) / 54.0f)) << 24) | 0xffffff;
    njSetTexture(&egg_golem_eggman_hasira4_strip_textures_texture_list);
    DrawChunkModelColorMultiply(&egg_golem_eggman_arena_scene_models_chunk_model_1, color);
    njSetTexture(&egg_golem_eggman_arena_scene_models_texture_list_1);
    AnimateChunkMaterial(egg_golem_eggman_arena_scene_models_chunk_object.model, egg_golem_eggman_arena_scene_models_uv_program, (-((u32)sa2GameState.stageFrameCount)) >> 1);
    njCnkDrawDirectModel(egg_golem_eggman_arena_scene_models_chunk_object.model);
}

void CreateGolemUdreels(void)
{
    task *child;
    taskwk *work;
    int i;

    for (i = 0; i < 6; i++) {
        child = CreateElementalTask(2, 2, InitializeGolemLift, (const char *)egg_golem_eggman_object_golem_udreel_text);
        egg_golem_eggman_arena_control_task[i] = child;
        if (child) {
            work = child->twp;
            work->ang.x = egg_golem_eggman_set_object_catalog_signed_words;
            work->ang.y = (int)(5461.3335f + 10922.667f * i);
            work->ang.z = egg_golem_eggman_arena_runtime_settings_signed_words_2;
            work->scl.x = 0.0f;
            work->scl.y = eggmanGolemArenaLiftUpperTravel / 20.0f - 1.0f;
            work->scl.z = egg_golem_eggman_create_golem_udreels_float_one_2;
            GolemPolarPosition(work->ang.y, eggmanGolemArenaLiftPlacementRadius, &work->pos.x, &work->pos.z);
            work->ang.y += egg_golem_eggman_arena_runtime_settings_signed_words_1;
            work->pos.y = eggmanGolemArenaLiftPlacementHeight;
        }
    }
}

task *egg_golem_eggman_arena_control_task[6];
f32 eggmanGolemPlayerBoundaryRadius;
OBJ_EDITTABLE *egg_golem_eggman_arena_control_word_state;
