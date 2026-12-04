#include "assets/stg54D/stage_main.inc"

#include <OBJECT/stg54_player_motion_gc.h>

void PyramidCaveInstallPlayerMotions(void)
{
    playermot *entry = PyramidCave2p54PrologEpilogPlayermotValues;
    for (;; entry++) {
        if (entry->idx == -1) break;
        if (entry->idx >= 0 && entry->idx < 300 && !playerMotionCatalog[entry->idx].mot) {
            NJS_MOTION *data = entry->mot;
            playerMotionCatalog[entry->idx].num = entry->num;
            playerMotionCatalog[entry->idx].mot = data;
        }
    }
}

#pragma push
#pragma dont_inline off
#pragma inline_depth(1)
static inline void reset_player(int index)
{
    playerwk *player = playerpwp[index];
    if (player) {
        RestorePlayerActionPlayback(&player->m);
        playerpwp[player->player]->m.flag |= 4;
        player_stand(playertwp[index], playermwp[index], player);
    }
}

static inline void unregister_entries(playermot *cursor)
{
    for (;; cursor++) {
        if (cursor->idx == -1) break;
        if (cursor->idx >= 0 && cursor->idx < 300 &&
            playerMotionCatalog[cursor->idx].mot == cursor->mot) {
            playerMotionCatalog[cursor->idx].mot = 0;
            playerMotionCatalog[cursor->idx].num = 0;
        }
    }
}

void PlayerMotionShutdown(void)
{
    playermot *entry = PyramidCave2p54PrologEpilogPlayermotValues;
    reset_player(0);
    reset_player(1);
    unregister_entries(entry);
}
#pragma pop

#include <types.h>
#include <stddef.h>
#include <samt/core.h>
#include <samt/sonic/task.h>
#include <samt/sonic/c_colli.h>
#include <samt/sonic/player.h>

typedef char task_size_check[sizeof(task) == 0x50 ? 1 : -1];
typedef char task_exec_offset_check[offsetof(task, exec) == 0x10 ? 1 : -1];
typedef char task_disp_offset_check[offsetof(task, disp) == 0x14 ? 1 : -1];
typedef char task_twp_offset_check[offsetof(task, twp) == 0x34 ? 1 : -1];
typedef char taskwk_size_check[sizeof(taskwk) == 0x30 ? 1 : -1];
typedef char taskwk_wtimer_offset_check[offsetof(taskwk, wtimer) == 0x6 ? 1 : -1];
typedef char taskwk_ang_offset_check[offsetof(taskwk, ang) == 0x8 ? 1 : -1];
typedef char taskwk_scl_offset_check[offsetof(taskwk, scl) == 0x20 ? 1 : -1];
typedef char taskwk_cwp_offset_check[offsetof(taskwk, cwp) == 0x2C ? 1 : -1];
typedef char CCL_HIT_INFO_size_check[sizeof(CCL_HIT_INFO) == 0x8 ? 1 : -1];
typedef char CCL_HIT_INFO_hit_num_offset_check[offsetof(CCL_HIT_INFO, hit_num) == 0x1 ? 1 : -1];
typedef char CCL_HIT_INFO_hit_tp_offset_check[offsetof(CCL_HIT_INFO, hit_tp) == 0x4 ? 1 : -1];
typedef char colliwk_id_offset_check[offsetof(colliwk, id) == 0x0 ? 1 : -1];
typedef char colliwk_info_offset_check[offsetof(colliwk, info) == 0xC ? 1 : -1];
typedef char colliwk_hit_info_offset_check[offsetof(colliwk, hit_info) == 0x10 ? 1 : -1];
typedef char CCL_INFO_size_check[sizeof(CCL_INFO) == 0x30 ? 1 : -1];
typedef char CCL_INFO_a_offset_check[offsetof(CCL_INFO, a) == 0x14 ? 1 : -1];
typedef char CCL_INFO_b_offset_check[offsetof(CCL_INFO, b) == 0x18 ? 1 : -1];
typedef char CCL_INFO_c_offset_check[offsetof(CCL_INFO, c) == 0x1C ? 1 : -1];
typedef char CCL_INFO_angz_offset_check[offsetof(CCL_INFO, angz) == 0x2C ? 1 : -1];

extern task *resource_54_prolog_epilog_task_pointer;
extern char stg54_object_global_light_manager_name[];
extern CCL_INFO PyramidCave2p54PrologEpilogCollisionShapes[];
extern s32 PyramidCave2pGlobalLightPlayerHits[2];
extern s32 PyramidCave2pGlobalLightPreviousHits[2];
extern s8 currentStageLightIndex;
extern s32 CheckRangeOut(task *);
extern void CCL_CalcRangeFromWork(colliwk *);
extern void SetPlayerLightIndex(s32, s32);

void GlobalLightVolumeInit(task *tp);
void GlobalLightVolumeDisp(task *tp);
int IsGlobalLightPlayerHit(colliwk *collision, int player);
void UpdateGlobalLightContacts(task *tp);
void ObjectGlobalLightManager(task *tp);
void UpdateGlobalLight(task *tp);

void GlobalLightVolumeInit(task *tp)
{
    taskwk *work = tp->twp;
    if (!CheckRangeOut(tp)) {
        if (!resource_54_prolog_epilog_task_pointer) {
            task *manager = CreateElementalTask(2, 1, ObjectGlobalLightManager, stg54_object_global_light_manager_name);
            if (!manager)
                return;
            resource_54_prolog_epilog_task_pointer = manager;
        }
        work->wtimer = work->ang.z & 3;
        work->ang.x = 0;
        work->ang.z &= ~255;
        CCL_Init(tp, &PyramidCave2p54PrologEpilogCollisionShapes[work->wtimer], 1, 4);
        work->cwp->info->a = work->scl.x;
        work->cwp->info->b = work->scl.y;
        work->cwp->info->c = work->scl.z;
        if (work->wtimer == 0)
            work->cwp->info->angz = work->ang.z;
        CCL_CalcRangeFromWork(work->cwp);
        tp->exec = UpdateGlobalLightContacts;
        tp->disp = GlobalLightVolumeDisp;
    }
}

void GlobalLightVolumeDisp(task *tp)
{
}

int IsGlobalLightPlayerHit(colliwk *cwp, int player)
{
    CCL_HIT_INFO *hit = cwp->hit_info;
    CCL_HIT_INFO *end = cwp->hit_info + 16;

    for (; hit < end; ++hit) {
        if (hit->hit_num == -1)
            break;
        if (hit->hit_tp->twp->cwp->id == 0 && hit->hit_num == 0 &&
            player == IsThisTaskPlayer(hit->hit_tp))
            return 1;
    }
    return 0;
}

void UpdateGlobalLightContacts(task *tp)
{
    colliwk *collision = tp->twp->cwp;
    int i;
    if (!CheckRangeOut(tp)) {
        for (i = 0; i < 2; i++) {
            if (IsGlobalLightPlayerHit(collision, i))
                PyramidCave2pGlobalLightPlayerHits[i] = 1;
        }
        CCL_Entry(tp);
    }
}

void ObjectGlobalLightManager(task *tp)
{
     tp ->exec = UpdateGlobalLight;
}


/** Sends the enter and exit changes for each player's stage light region. */
void UpdateGlobalLight(task *tp)
{
    int i;
    for (i = 0; i < 2; i++) {
        if (PyramidCave2pGlobalLightPlayerHits[i]) {
            if (!PyramidCave2pGlobalLightPreviousHits[i])
                SetPlayerLightIndex(5, i);
        } else if (PyramidCave2pGlobalLightPreviousHits[i])
            SetPlayerLightIndex(currentStageLightIndex, i);
        PyramidCave2pGlobalLightPreviousHits[i] = PyramidCave2pGlobalLightPlayerHits[i];
        PyramidCave2pGlobalLightPlayerHits[i] = 0;
    }
}

#include <sa2b_types.h>
#include <samt/sonic/file_ctl.h>

extern SUBPRG_HEADER pyramid_cave_2p_basic_models_21_subprg_header;

void _prolog(void)
{
    SetActiveSubprogram(&pyramid_cave_2p_basic_models_21_subprg_header);
}

void _epilog(void)
{
}

extern NJS_MOTION pyramid_cave_2p_motion_sequences_8_motion_07;
extern NJS_MOTION pyramid_cave_2p_motion_sequences_8_motion_06;
extern NJS_MOTION pyramid_cave_2p_motion_sequences_8_motion_02;
extern NJS_MOTION pyramid_cave_2p_motion_sequences_8_motion_03;
extern NJS_MOTION pyramid_cave_2p_motion_sequences_8_motion_04;
extern NJS_MOTION pyramid_cave_2p_motion_sequences_8_motion_05;
extern NJS_MOTION pyramid_cave_2p_motion_sequences_8_motion_08;
extern NJS_MOTION pyramid_cave_2p_motion_sequences_8_motion_01;

playermot PyramidCave2p54PrologEpilogPlayermotValues[9] = {
#include "assets/stg54D/PyramidCave2p54PrologEpilogPlayermotValues.inc"
    { PyramidCave2p54PrologEpilogPlayermotValues_fields_0(&pyramid_cave_2p_motion_sequences_8_motion_07) },
    { PyramidCave2p54PrologEpilogPlayermotValues_fields_1(&pyramid_cave_2p_motion_sequences_8_motion_06) },
    { PyramidCave2p54PrologEpilogPlayermotValues_fields_2(&pyramid_cave_2p_motion_sequences_8_motion_02) },
    { PyramidCave2p54PrologEpilogPlayermotValues_fields_3(&pyramid_cave_2p_motion_sequences_8_motion_03) },
    { PyramidCave2p54PrologEpilogPlayermotValues_fields_4(&pyramid_cave_2p_motion_sequences_8_motion_04) },
    { PyramidCave2p54PrologEpilogPlayermotValues_fields_5(&pyramid_cave_2p_motion_sequences_8_motion_05) },
    { PyramidCave2p54PrologEpilogPlayermotValues_fields_6(&pyramid_cave_2p_motion_sequences_8_motion_08) },
    { PyramidCave2p54PrologEpilogPlayermotValues_fields_7(&pyramid_cave_2p_motion_sequences_8_motion_01) },
    { PyramidCave2p54PrologEpilogPlayermotValues_fields_8(NULL) },
};

s32 PyramidCave2pGlobalLightPlayerHits[2] = {
ASSET_PyramidCave2pGlobalLightPlayerHits
};
s32 PyramidCave2pGlobalLightPreviousHits[2] = {
ASSET_PyramidCave2pGlobalLightPreviousHits
};

CCL_INFO PyramidCave2p54PrologEpilogCollisionShapes[4] = {
ASSET_PyramidCave2p54PrologEpilogCollisionShapes
};

char stg54_object_global_light_manager_name[25] __attribute__((aligned(4))) = "ObjectGlobalLightManager";

#include <samt/core.h>
#include <types.h>
#include <samt/sonic/task.h>
#include <samt/sonic/player.h>
#include <samt/sonic/camera.h>
#include <samt/sonic/land.h>
#include <samt/sonic/njctrl.h>
#include <samt/sonic/c_colli.h>
#include <samt/ninja/njmatrix.h>
#include <samt/ninja/njchunk.h>
#include <MAIN/camera_system_local.h>
#include <MAIN/game_state.h>
#include <MAIN/player_object_callbacks.h>
#include <MAIN/stage_effect_callback_types.h>
#include <MAIN/stage_setup_api.h>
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

extern OBJ_LANDTABLE pyramid_cave_2p_scene_geometry_land_table;
extern OBJ_EDITTABLE *stage_main_word_state_04;
extern OBJ_ITEMTABLE pyramid_cave_2p_model_placement_catalog;
extern PL_KILLCOLLI pyramid_cave_2p_basic_models_21_pl_killcolli_values[];
extern LIGHT pyramid_cave_2p_basic_models_21_lighting_values[];
extern PATH_TAG *pyramid_cave_2p_model_path_pointers[];
extern NJS_TEXLIST **pyramid_cave_2p_model_texture_list_table_02[];
extern NJS_TEXLIST **pyramid_cave_2p_kd_pc_back_models_texture_list_table_02[];
extern TEX_PVMTABLE pyramid_cave_2p_model_texture_archives[];
extern TEX_PVMTABLE pyramid_cave_2p_kd_pc_back_models_texture_archives[];
extern CCL_INFO pyramid_cave_2p_wall_collision_pair_collision_shapes_01;
extern CCL_INFO pyramid_cave_2p_wall_collision_pair_collision_shapes_02;
const SE_TBL PyramidCave2pStageMainSeTblValues[] __attribute__((aligned(8))) = {
ASSET_PyramidCave2pStageMainSeTblValues
};
const SE_ENTRY PyramidCave2pStageMainSeEntry = {
#include "assets/stg54D/PyramidCave2pStageMainSeEntry.inc"
    PyramidCave2pStageMainSeEntry_fields_0((SE_TBL *)PyramidCave2pStageMainSeTblValues)
};

extern NJS_TEXLIST pyramid_cave_2p_model_texture_list_07;
extern NJS_CNK_MODEL pyramid_cave_2p_model_model;
extern NJS_CNK_OBJECT pyramid_cave_2p_kd_pc_back_models_object_151;
extern NJS_CNK_OBJECT pyramid_cave_2p_kd_pc_back_models_object_170;
extern NJS_CNK_OBJECT pyramid_cave_2p_kd_pc_back_models_object_196;
extern const char pyramid_cave_2p_stage_startup_names_bgclip_name[];
extern const char stg54_bgm_start_name[];
extern const char stg54_stg54_light_bin_name[];
extern const char pyramid_cave_2p_stage_startup_names_bgexec_name[];
extern const char stg54_coli_exec_name[];
extern const char stg54_mh0054_name[];
extern const char stg54_se_ac_pc_mlt_name[];
extern const char stg54_btl_pc_adx_name[];
void LandSetTableWithFarClip(const OBJ_LANDTABLE *, f32);
void gjSuspendFog(void);
void gjResumeFog(void);
void DamegeRingScatter(s32);
void HUDItemIconAdd(s32, s32);
void PyramidCaveInstallPlayerMotions(void);
void PlayerMotionShutdown(void);
void InitRegionQueries(void);
void ExitRegionQueries(void);
void FreeStageDialogBanks(void);
void DestroyTaskLightController(void);
task *CreateTaskLightController(void);
s32 LoadStageLightFile(const char *);
s32 LoadStageDialogBanks(const char *);
AL_TRAIL_BUFFER *AL_TrailReservePoints(void *, s32);
void DrawStageTrailRibbon(void *, AL_TRAIL_BUFFER *, NJS_VECTOR *);
void AL_TrailFree(void *, AL_TRAIL_BUFFER *);
void BgClip(task *);
void BgExec(task *);
void ColiExec(task *);
void BgmStart(task *);
void ColiExec_Destroy(task *);
void BgExec_DisplayDelayed(task *);
void BgExec_Display(task *);
void PyramidCave2PBackgroundExec(task *);
void CreateChimneyBackgroundTasks(NJS_CNK_OBJECT *);
void DrawChimneyBackgroundModels(NJS_CNK_OBJECT *);
void DrawChimneyBackgroundFlames(NJS_CNK_OBJECT *);
s32 njCnkDrawDirectModel(NJS_CNK_MODEL *);
void RegisterCameraCollisionBox(task *tp)
{
    Stg37CameraCollisionSpec spec;
    taskwk *work = tp->twp;
    spec.type = 3;
    spec.position = work->pos;
    spec.angle.x = 0;
    spec.angle.y = 0;
    spec.angle.z = 0;
    spec.scale.x = work->cwp->info->a;
    spec.scale.y = work->cwp->info->b;
    spec.scale.z = work->cwp->info->c;

    tp->fwp = CreateCameraCollisionVolume(&spec);
}
#define CREATE_CAMERA_COLLISION(px, py, pz, shape)                                                 \
    do {                                                                                           \
        task *collision = CreateElementalTask(IM_TWK, LEV_1, ColiExec, stg54_coli_exec_name);        \
        if (collision != NULL) {                                                                   \
            taskwk *work;                                                                          \
            collision->dest = ColiExec_Destroy;                                                          \
            work = collision->twp;                                                                 \
            work->pos.x = (px);                                                                    \
            work->pos.y = (py);                                                                    \
            work->pos.z = (pz);                                                                    \
            work->ang.z = 0;                                                                       \
            work->ang.y = 0;                                                                       \
            work->ang.x = 0;                                                                       \
            CCL_Init(collision, (shape), 1, 4U);                                                   \
            RegisterCameraCollisionBox(collision);                                                                 \
        }                                                                                          \
    } while (0)

void PyramidCave2PInitialize(void)
{
    task *background;
    CreateElementalTask(IM_TWK, LEV_0, BgClip, pyramid_cave_2p_stage_startup_names_bgclip_name);
    CreateElementalTask(IM_TWK, LEV_0, BgmStart, stg54_bgm_start_name);
    LandSetTableWithFarClip(&pyramid_cave_2p_scene_geometry_land_table, 10000.0f);
    LoadTextureResourceGroups(pyramid_cave_2p_model_texture_archives, pyramid_cave_2p_model_texture_list_table_02);
    CheckTextureResourceGroupsLoaded(pyramid_cave_2p_model_texture_archives, pyramid_cave_2p_model_texture_list_table_02);
    LoadTextureResourceGroups(pyramid_cave_2p_kd_pc_back_models_texture_archives, pyramid_cave_2p_kd_pc_back_models_texture_list_table_02);
    CheckTextureResourceGroupsLoaded(pyramid_cave_2p_kd_pc_back_models_texture_archives, pyramid_cave_2p_kd_pc_back_models_texture_list_table_02);
    stage_main_word_state_04 = set_read_stage(0, 0x800);
    set_start(&pyramid_cave_2p_model_placement_catalog, stage_main_word_state_04);
    LoadStageCameraArchive();
    CreateParticleCoreTask();
    SetCameraCollisionSecondPoint(0.0f, 1.0f, 0.0f);
    {
        NJS_POINT2 range;
        range.x = 1.0f;
        range.y = 0.2f;
        njCnkSetDirectLightIntensity(range.x, range.y);
    }
    njCnkSetDirectLightColor(1.0f, 1.0f, 1.0f);
    SetLightRecord(0, &pyramid_cave_2p_basic_models_21_lighting_values[0]);
    SetLightRecord(1, &pyramid_cave_2p_basic_models_21_lighting_values[1]);
    SetLightRecord(2, &pyramid_cave_2p_basic_models_21_lighting_values[0]);
    SetLightRecord(3, &pyramid_cave_2p_basic_models_21_lighting_values[0]);
    SetPlayerLightIndex(0, 0);
    SetPlayerLightIndex(0, 1);
    SetDefaultPlayerLightIndex(0);
    SetDefaultObjectLightIndex(2);
    LoadStageLightFile(stg54_stg54_light_bin_name);
    path_create_manager(pyramid_cave_2p_model_path_pointers);
    background = CreateElementalTask(IM_TWK, LEV_1, BgExec, pyramid_cave_2p_stage_startup_names_bgexec_name);
    if (background != NULL) {
        background->disp = BgExec_Display;
        background->disp_dely = BgExec_DisplayDelayed;
    }
    CREATE_CAMERA_COLLISION(9845.0f, -29000.0f, 13080.0f, &pyramid_cave_2p_wall_collision_pair_collision_shapes_01);
    CREATE_CAMERA_COLLISION(9845.0f, -29000.0f, 9560.0f, &pyramid_cave_2p_wall_collision_pair_collision_shapes_01);
    CREATE_CAMERA_COLLISION(9845.0f, -23500.0f, 11320.0f, &pyramid_cave_2p_wall_collision_pair_collision_shapes_02);
    CREATE_CAMERA_COLLISION(9845.0f, -33070.0f, 11320.0f, &pyramid_cave_2p_wall_collision_pair_collision_shapes_02);
    CreatePlayerFallDeathTask(pyramid_cave_2p_basic_models_21_pl_killcolli_values);
    PyramidCaveInstallPlayerMotions();
    if (stagePlayerEffectCallbacks.callback00 == NULL) {
        stagePlayerEffectCallbacks.callback00 = &DamegeRingScatter;
    }
    if (stagePlayerEffectCallbacks.callback00 == NULL) {
        stagePlayerEffectCallbacks.callback00 = &DamegeRingScatter;
    }
    if (stagePlayerEffectCallbacks.callback08 == NULL) {
        stagePlayerEffectCallbacks.callback08 = HUDItemIconAdd;
    }
    gjSuspendFog();
    CreateTaskLightController();
    LoadStageDialogBanks(stg54_mh0054_name);
    chaos_drive_provider.message_widgets = &CreateMessageWindowTask;
    chaos_drive_provider.allocate_trail = &AL_TrailReservePoints;

    chaos_drive_provider.draw_trail = &DrawStageTrailRibbon;
    chaos_drive_provider.dispose_trail = &AL_TrailFree;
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
    SoundLoadMenuBank(stg54_se_ac_pc_mlt_name, &PyramidCave2pStageMainSeEntry);
    InitRegionQueries();
}
// Shut down placed objects, particles and land management, and release the stage textures.
void PyramidCave2PExit(void)
{
    ExitRegionQueries();
    FreeStageDialogBanks();
    DestroyTaskLightController();
    gjResumeFog();
    if (stagePlayerEffectCallbacks.callback00 == DamegeRingScatter)
        stagePlayerEffectCallbacks.callback00 = 0;
    if (stagePlayerEffectCallbacks.callback08 == HUDItemIconAdd)
        stagePlayerEffectCallbacks.callback08 = 0;
    DeleteParticleCoreTask();
    ReleaseTextureResourceGroups(pyramid_cave_2p_model_texture_archives, pyramid_cave_2p_model_texture_list_table_02);
    ReleaseTextureResourceGroups(pyramid_cave_2p_kd_pc_back_models_texture_archives, pyramid_cave_2p_kd_pc_back_models_texture_list_table_02);
    set_end();
    if (stage_main_word_state_04) {
        FreeResourceBuffer(stage_main_word_state_04);
        stage_main_word_state_04 = 0;
    }
    DestroyLandManagerTask();
    PlayerMotionShutdown();
}

void BgmStart(task *tp)
{
    if (GetStageSubprogramStep() == MD_GAME_MAIN && playertwp[0]->mode == 54 && playertwp[1]->mode == 54) {
        if (versusIntroMusicPhase == (1)) {
            if (versusIntroMusicFrame == (57)) {
                BGM_SetVolume(0);
                StgPlayMusic(stg54_btl_pc_adx_name);
            } else if (versusIntroMusicFrame < (57)) {
                BGM_Stop();
            }
        } else if ((BGM_MUTE_OTHER_PHASES) == BGM_MUTE_OTHER_PHASES || versusIntroMusicPhase < (1)) {
            BGM_Stop();
        }
    }
    if (GetStageSubprogramStep() == MD_GAME_FADEIN) {
        BGM_Stop();
    }
}
void PyramidCave2PBackgroundInitialize(task *tp)
{
    CreateChimneyBackgroundTasks(&pyramid_cave_2p_kd_pc_back_models_object_170);
    tp->exec = PyramidCave2PBackgroundExec;
}

void PyramidCave2PBackgroundExec(task *tp) { }

void ColiExec_Destroy(task *tp)
{
    if (tp->fwp) {
        DisableCameraCollisionVolume(tp->fwp);
        tp->fwp = NULL;
    }
}

void ColiExec(task *tp)
{
    CCL_Entry( tp );
}


void BgExec(task *tp) { }

void PyramidCave2PBackgroundDisplay(void)
{
    NJS_POINT3 translated;
    NJS_POINT3 camera;
    NJS_CNK_OBJECT *node = pyramid_cave_2p_kd_pc_back_models_object_151.child;
    camera = pCameraLocations[CurrentCameraNumber]->pos;
    njSetTexture(&pyramid_cave_2p_model_texture_list_07);
    njDisableFog();
    gjSetFog();
    {
        s32 nodeIndex;
        for (nodeIndex = 0; node; node = node->sibling, nodeIndex++) {
            if (SQ(camera.z - node->pos.z) +
                    (SQ(camera.x - node->pos.x) + SQ(camera.y - node->pos.y)) <
                1000000.0f) {
                pyramid_cave_2p_model_model.plist[7] = (pyramid_cave_2p_model_model.plist[7] & 0xC000) |
                                              ((sa2GameState.stageFrameCount + nodeIndex * 11) & 15);
                njPushMatrixEx();
                njTranslate(NULL, node->pos.x, node->pos.y, node->pos.z);
                njGetTranslation(NULL, &translated);
                if (translated.z < 0.0f) {
                    njPushMatrixEx();
                    njUnitMatrix(NULL);
                    njTranslateEx(&translated);
                    njCnkDrawDirectModel(&pyramid_cave_2p_model_model);
                    njPopMatrixEx();
                }
                njPopMatrixEx();
            }
        }
    }
    njEnableFog();
    gjSetFog();
}

void BgExec_DisplayDelayed(task *tp)
{
    /* These display callbacks run for viewport zero or one. */
    s32 flags;
    s8 viewMode = sa2GameState.hiddenViewportMask;
    if ((viewMode == 1 && CurrentCameraNumber == 0) ||
        (viewMode == 2 && CurrentCameraNumber == 1) || viewMode == 3)
        return;

    if (CurrentCameraNumber == 0)
        flags = sa2GameState.playerStatus.playerFlags[0];
    else if (CurrentCameraNumber == 1)
        flags = sa2GameState.playerStatus.playerFlags[1];
    PyramidCave2PBackgroundDisplay();
    if (flags & 0x100) {
        DrawChimneyBackgroundFlames(&pyramid_cave_2p_kd_pc_back_models_object_170);
        DrawChimneyBackgroundFlames(&pyramid_cave_2p_kd_pc_back_models_object_196);
    }
}

void BgExec_Display(task *tp)
{
    /* These display callbacks run for viewport zero or one. */
    s32 flags;
    s8 viewMode = sa2GameState.hiddenViewportMask;
    if ((viewMode == 1 && CurrentCameraNumber == 0) ||
        (viewMode == 2 && CurrentCameraNumber == 1) || viewMode == 3)
        return;

    if (CurrentCameraNumber == 0)
        flags = sa2GameState.playerStatus.playerFlags[0];
    else if (CurrentCameraNumber == 1)
        flags = sa2GameState.playerStatus.playerFlags[1];
    if (flags & 0x100) {
        DrawChimneyBackgroundModels(&pyramid_cave_2p_kd_pc_back_models_object_170);
        DrawChimneyBackgroundModels(&pyramid_cave_2p_kd_pc_back_models_object_196);
    }
}

void BgClip(task *tp)
{
    s32 index;
    for (index = 0; index < 2; index++) {
        u32 *flags = index == 0 ? &sa2GameState.playerStatus.playerFlags[0]
                                : &sa2GameState.playerStatus.playerFlags[1];
        NJS_POINT3 point = pCameraLocations[index]->pos;
        if (point.x < -1250.0f)
            *flags = 0x200;
        else if (point.z < 4900.0f)
            *flags = 2;
        else if (point.x < 1560.0f)
            *flags = 4;
        else if (point.z < 7500.0f)
            *flags = 8;
        else if (point.x < 6700.0f) {
            if (point.z < 9300.0f)
                *flags = 0x10;
            else
                *flags = 0x20;
        } else if (point.x < 7500.0f)
            *flags = 0x40;
        else if (point.x < 9840.0f)
            *flags = 0x80;
        else
            *flags = 0x100;
    }
}
