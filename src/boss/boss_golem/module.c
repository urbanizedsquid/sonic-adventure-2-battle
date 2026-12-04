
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

extern SUBPRG_HEADER egg_golem_arena_background_textures_subprogram_entries;

void _prolog(void)
{
    SetActiveSubprogram(&egg_golem_arena_background_textures_subprogram_entries);
}

void _epilog(void)
{
}

#include "assets/Boss_GolemD/module_lifecycle.inc"

#include <MAIN/ginja_land_api.h>
#include <MAIN/stage_effect_callback_types.h>
#include <MAIN/texture_list_load_api.h>
#include <common/trail_buffer_api.h>
#include <samt/sonic/land.h>
#include <MAIN/player_object_callbacks.h>
#include <MAIN/stage_setup_api.h>
#include <sa2b_types.h>
#include <MAIN/game_state.h>
#include <include/MAIN/chunk_texture_animation.h>
#include <samt/ninja/njmath.h>
#include <samt/ninja/njtexture.h>
#include <samt/sonic/njctrl.h>
#include <samt/sonic/task.h>
#include <samt/sonic/player.h>
extern NJS_POINT3 egg_golem_arena_background_textures_points_2;
extern NJS_TEXLIST egg_golem_pillar_textures_texture_list;
extern NJS_TEXLIST egg_golem_chunk_vertex_model_texture_list_1;
extern NJS_CNK_MODEL egg_golem_chunk_vertex_model_chunk_model_1;
extern ChunkMaterialAnimationGC egg_golem_chunk_vertex_model_uv_program;
extern NJS_CNK_OBJECT egg_golem_chunk_vertex_model_chunk_object;
extern f32 golemArenaLiftPlacementRadius;
extern f32 golemArenaLiftPlacementHeight;
extern f32 golemArenaLiftUpperTravel;
extern Angle egg_golem_set_object_catalog_angles;
extern Angle egg_golem_arena_control_angles_1;
extern Angle egg_golem_arena_control_angles_2;
extern f32 egg_golem_create_golem_udreels_float_one_2;
extern char egg_golem_object_golem_udreel_text[];
extern f32 golemPlayerBoundaryRadius;
extern task *egg_golem_arena_control_task[6];
task *CreateBossGolem(const NJS_POINT3 *, Angle, const NJS_VECTOR *);
void CreateAshibaPlatforms(void);
void DisableStartingPlatforms(void);
void InitializeGolemLift(task *);
void DrawChunkModelColorMultiply(NJS_CNK_MODEL *, u32);
s32 njCnkDrawDirectModel(NJS_CNK_MODEL *);
void GolemPolarPosition(Angle, f32, f32 *, f32 *);
void GolemArenaBoundaryExec(task *);
void CreateGolemUdreels(void);

extern TEX_PVMTABLE egg_golem_arena_texture_registries_texture_archive_table[];
extern TEX_PVMTABLE egg_golem_arena_background_textures_texture_archive_table[];
extern NJS_TEXLIST **egg_golem_arena_texture_registries_texture_lists_2[];
extern NJS_TEXLIST **egg_golem_arena_background_textures_texture_lists[];
extern NJS_TEXLIST egg_golem_ninja_meshes_texture_list_2;
extern OBJ_EDITTABLE *egg_golem_arena_control_word_state;
void DamegeRingScatter(s32);
s32 njReleaseTextureList(NJS_TEXLIST *);
void PlayerMotionShutdown(void);
void FreeStageDialogBanks(void);

extern OBJ_LANDTABLE egg_golem_arena_landtable_land_table;
extern OBJ_ITEMTABLE egg_golem_set_object_catalog_set_object_table;
extern PL_KILLCOLLI egg_golem_arena_background_textures_kill_collision_regions[];
extern LIGHT egg_golem_arena_background_textures_lights[2];
extern char egg_golem_set_b_golem_s_bin_filename[];
extern char egg_golem_set_b_golem_u_bin_filename[];
extern char egg_golem_titletex_golem_texture_name[];
extern char egg_golem_boss_02b_adx_filename[];
extern char egg_golem_mh0054_label[];
extern char egg_golem_bg_exec_text[];
extern char egg_golem_se_ac_sgl_mlt_text[];


void PlayerMotionRegister(void);
void BgExec(task *);
void BgExec_Display(task *);
int LoadStageDialogBanks(const char *);
task *CreatePlayerDustTask(s32, task *);
void EnemyClearGroupCounts(void);
void LoadTimedBurstTexture(void);

const SE_TBL egg_golem_arena_control_sound_table[16] = {
ASSET_egg_golem_arena_control_sound_table
};

const SE_ENTRY egg_golem_arena_control_sound_entry = {
#include "assets/Boss_GolemD/egg_golem_arena_control_sound_entry.inc"
    egg_golem_arena_control_sound_entry_fields_0((SE_TBL *)egg_golem_arena_control_sound_table)
};

void GolemStageInit(void)
{
    task *effect;

    LandInstallGinjaTable(&egg_golem_arena_landtable_land_table);
    LoadTextureResourceGroups(egg_golem_arena_texture_registries_texture_archive_table, egg_golem_arena_texture_registries_texture_lists_2);
    CheckTextureResourceGroupsLoaded(egg_golem_arena_texture_registries_texture_archive_table, egg_golem_arena_texture_registries_texture_lists_2);
    LoadTextureResourceGroups(egg_golem_arena_background_textures_texture_archive_table, egg_golem_arena_background_textures_texture_lists);
    CheckTextureResourceGroupsLoaded(egg_golem_arena_background_textures_texture_archive_table, egg_golem_arena_background_textures_texture_lists);
    egg_golem_arena_control_word_state = set_read(egg_golem_set_b_golem_s_bin_filename, egg_golem_set_b_golem_u_bin_filename, 512);
    set_start(&egg_golem_set_object_catalog_set_object_table, egg_golem_arena_control_word_state);
    CreateParticleCoreTask();

    SetLightRecord(0, &egg_golem_arena_background_textures_lights[0]);
    SetLightRecord(1, &egg_golem_arena_background_textures_lights[1]);
    SetLightRecord(2, &egg_golem_arena_background_textures_lights[1]);
    SetLightRecord(3, &egg_golem_arena_background_textures_lights[0]);
    SetPlayerLightIndex(0, 0);
    SetPlayerLightIndex(0, 1);
    SetDefaultPlayerLightIndex(2);
    SetDefaultObjectLightIndex(2);

    CreatePlayerFallDeathTask(egg_golem_arena_background_textures_kill_collision_regions);
    PlayerMotionRegister();
    if (!stagePlayerEffectCallbacks.callback00)
        stagePlayerEffectCallbacks.callback00 = DamegeRingScatter;
    LoadNamedTextureList(egg_golem_titletex_golem_texture_name, &egg_golem_ninja_meshes_texture_list_2);
    CreatePlayerDustTask(0, NULL);
    BGM_SetVolume(0);
    StgPlayMusic(egg_golem_boss_02b_adx_filename);
    LoadStageDialogBanks(egg_golem_mh0054_label);

    effect = CreateElementalTask(2, 1, BgExec, egg_golem_bg_exec_text);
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
    SoundLoadMenuBank(egg_golem_se_ac_sgl_mlt_text, &egg_golem_arena_control_sound_entry);
    LoadStageCameraArchive();
}
// Shut down placed objects, particles and land management, and release the stage textures.
void GolemStageExit(void)
{
    if (stagePlayerEffectCallbacks.callback00 == DamegeRingScatter)
        stagePlayerEffectCallbacks.callback00 = NULL;
    DeleteParticleCoreTask();
    ReleaseTextureResourceGroups(egg_golem_arena_texture_registries_texture_archive_table, egg_golem_arena_texture_registries_texture_lists_2);
    ReleaseTextureResourceGroups(egg_golem_arena_background_textures_texture_archive_table, egg_golem_arena_background_textures_texture_lists);
    njReleaseTextureList(&egg_golem_ninja_meshes_texture_list_2);
    set_end();
    if (egg_golem_arena_control_word_state) {
        FreeResourceBuffer(egg_golem_arena_control_word_state);
        egg_golem_arena_control_word_state = NULL;
    }
    DestroyLandManagerTask();
    PlayerMotionShutdown();
    FreeStageDialogBanks();
}

void GolemStageCreateBoss(task *tp)
{
    f32 radius;
    NJS_POINT3 origin = {0.0f, 0.0f, 0.0f};
    CreateBossGolem(&origin, 0, &egg_golem_arena_background_textures_points_2);
    CreateGolemUdreels();
    CreateAshibaPlatforms();
    DisableStartingPlatforms();
    radius = 233.33301f;
    golemPlayerBoundaryRadius = radius;
    tp->exec = GolemArenaBoundaryExec;
}

void GolemClampPlayerToArena(void)
{
    NJS_VECTOR horizontal;
    f32 distance;
    horizontal.x = playertwp[0]->pos.x;
    horizontal.y = 0.0f;
    horizontal.z = playertwp[0]->pos.z;
    distance = njScalor(&horizontal);
    if (golemPlayerBoundaryRadius == 233.33301f) {
        if (playertwp[0]->pos.y < 120.0f) {
            golemPlayerBoundaryRadius = 300.0f;
        }
    } else if (playertwp[0]->pos.y >= 120.0f && distance < 233.33301f) {
        golemPlayerBoundaryRadius = 233.33301f;
    }
    if (distance > golemPlayerBoundaryRadius) {
        playertwp[0]->pos.x = golemPlayerBoundaryRadius * (horizontal.x / distance);
        playertwp[0]->pos.z = golemPlayerBoundaryRadius * (horizontal.z / distance);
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
    int phase = sa2GameState.stageFrameCount % 60;
    u32 color;
    if (phase < 5) {
        color = ((u32)(int)(255.0f * (phase / 4.0f)) << 24) | 0xFFFFFF;
    } else {
        color = ((u32)(int)(255.0f * ((59 - phase) / 54.0f)) << 24) | 0xFFFFFF;
    }
    njSetTexture(&egg_golem_pillar_textures_texture_list);
    DrawChunkModelColorMultiply(&egg_golem_chunk_vertex_model_chunk_model_1, color);
    njSetTexture(&egg_golem_chunk_vertex_model_texture_list_1);
    AnimateChunkMaterial(egg_golem_chunk_vertex_model_chunk_object.model, &egg_golem_chunk_vertex_model_uv_program, (-sa2GameState.stageFrameCount) >> 1);
    OnControl3D(NJD_CONTROL_3D_SHADOW | NJD_CONTROL_3D_TRANS_MODIFIER);
    njCnkDrawDirectModel(egg_golem_chunk_vertex_model_chunk_object.model);
    OffControl3D(NJD_CONTROL_3D_SHADOW | NJD_CONTROL_3D_TRANS_MODIFIER);
}

void CreateGolemUdreels(void)
{
    task *child;
    taskwk *work;
    int i;
    for (i = 0; i < 6; i++) {
        child = egg_golem_arena_control_task[i] = CreateElementalTask(2, 2, InitializeGolemLift, egg_golem_object_golem_udreel_text);
        if (child != NULL) {
            work = child->twp;
            work->ang.x = egg_golem_set_object_catalog_angles;
            work->ang.y = (Angle)(5461.3335f + 10922.667f * i);
            work->ang.z = egg_golem_arena_control_angles_2;
            work->scl.x = 0.0f;
            work->scl.y = golemArenaLiftUpperTravel / 20.0f - 1.0f;
            work->scl.z = egg_golem_create_golem_udreels_float_one_2;
            GolemPolarPosition(work->ang.y, golemArenaLiftPlacementRadius, &work->pos.x, &work->pos.z);
            work->ang.y += egg_golem_arena_control_angles_1;
            work->pos.y = golemArenaLiftPlacementHeight;
        }
    }
}

Angle egg_golem_arena_control_angles_1 =
ASSET_egg_golem_arena_control_angles_1
;
Angle egg_golem_arena_control_angles_2 =
ASSET_egg_golem_arena_control_angles_2
;
f32 egg_golem_create_golem_udreels_float_one_2 =
ASSET_egg_golem_create_golem_udreels_float_one_2
;
char egg_golem_object_golem_udreel_text[] = {
ASSET_egg_golem_object_golem_udreel_text
};

task *egg_golem_arena_control_task[6];
f32 golemPlayerBoundaryRadius;
OBJ_EDITTABLE *egg_golem_arena_control_word_state;
