/** Arena setup for Big Foot, Flying Dog and Hot Shot, including lighting, placements and stage entry callbacks. */
#include <samt/core.h>
#include <samt/ninja/ninja.h>
#ifndef __cdecl
#define __cdecl
#endif
#include <samt/sonic/set.h>

size_assert(OBJ_ITEMENTRY, 16);

void ObjectSampleS(task *tp);
void ObjectSampleM(task *tp);
void ObjectSampleL(task *tp);
void ObjectSampleSW(task *tp);
void LightVolumeInit(task *tp);
void ChunkPropInitialize(task *tp);
void Ring(task *tp);
void RingPlacementWaveInit(task *tp);
void RingPlacementCircleInit(task *tp);
void ObjectSpring(task *tp);
void ObjectSpringB(task *tp);
void TripleSpring(task *tp);
void DashPadUpdate(task *tp);
void ObjectSavePoint(task *tp);
void HotShotBouncingSwitchExecutor(task *tp);
void GroundMonitorUpdate(task *tp);
void ItemMonitorUpdate(task *tp);
void FloatingRewardUpdate(task *tp);
void RotatingPlatformInitialize(task *tp);
void MobileLandActorUpdate(task *tp);
void ObjectRocketLauncher(task *tp);
void ObjectRocketMissile(task *tp);
void BunchinInitialize(task *tp);
void ObjectChaoPipe(task *tp);
void ObjectOri(task *tp);
void ContainerWood(task *tp);
void ContainerIron(task *tp);
void OpacityChunkInitialize(task *tp);
void ObjectUDReel(task *tp);
void GoalRingGCInitialize(task *tp);
void ObjectEmerald(task *tp);
void PlacementTargetInit(task *tp);
void ObjectLevelUpItem(task *tp);
void EnemyKumi(task *tp);
void ObjectEEmi(task *tp);
void PatrolShooterExecute(task *tp);
void HoverShooterExecute(task *tp);
void CompositeEnemyExecuteParent(task *tp);
void ObjectEShouko(task *tp);
void EnemyShoukoTriggerInit(task *tp);
void ObjectEGhost(task *tp);
void ObjectSoapSw(task *tp);
void StageVolumeCreate(task *tp);
void RangeTaskInitialize(task *tp);
void ObjectMessenger(task *tp);
void StageGCResourceTaskInit(task *tp);

extern char hot_shot_sample_s_text[];
extern char hot_shot_sample_m_text[];
extern char hot_shot_sample_l_text[];
extern char hot_shot_samplesw_text[];
extern char hot_shot_light_sw_text[];
extern char hot_shot_modmod_text[];
extern char hot_shot_ring_text[];
extern char hot_shot_ringline_text[];
extern char hot_shot_ringcirc_text[];
extern char hot_shot_springa_text[];
extern char hot_shot_springb_text[];
extern char hot_shot_3_spring_label[];
extern char hot_shot_kasoku_text[];
extern char hot_shot_savepoint_text[];
extern char hot_shot_switch_text[];
extern char hot_shot_itembox_text[];
extern char hot_shot_itemboxair_text[];
extern char hot_shot_balloon_text[];
extern char hot_shot_ironball2_label[];
extern char hot_shot_bigjump_text[];
extern char hot_shot_rocketk_text[];
extern char hot_shot_misssile_text[];
extern char hot_shot_bunchin_text[];
extern char hot_shot_chaopipe_text[];
extern char hot_shot_ori_text[];
extern char hot_shot_contwood_text[];
extern char hot_shot_contiron_text[];
extern char hot_shot_skull_text[];
extern char hot_shot_udreel_text[];
extern char hot_shot_goalring_text[];
extern char hot_shot_emerald_text[];
extern char hot_shot_dynamite_text[];
extern char hot_shot_levupdai_text[];
extern char hot_shot_e_kumi_text[];
extern char hot_shot_e_emi_text[];
extern char hot_shot_e_ai_text[];
extern char hot_shot_e_kyoko_text[];
extern char hot_shot_e_namie_text[];
extern char hot_shot_e_shouko_text[];

char hot_shot_e_sw_shouko_text[] __attribute__((aligned(4))) = "E SW SHOUKO";
char hot_shot_e_ghost_text[] __attribute__((aligned(4))) = "E GHOST";
char hot_shot_soap_sw_text[] __attribute__((aligned(4))) = "SOAP SW";
char hot_shot_stoplsd_text[] __attribute__((aligned(4))) = "STOPLSD";
char hot_shot_effobj0_label[] __attribute__((aligned(4))) = "EFFOBJ0";
char hot_shot_msger_text[] __attribute__((aligned(4))) = "MSGER";
char hot_shot_dmyobj_text[] __attribute__((aligned(4))) = "DMYOBJ";

OBJ_ITEMENTRY hot_shot_set_object_catalog_set_objects[46] = {
    { 3, 2, 0, 0.0f, ObjectSampleS, hot_shot_sample_s_text },
    { 3, 2, 0, 0.0f, ObjectSampleM, hot_shot_sample_m_text },
    { 3, 2, 0, 0.0f, ObjectSampleL, hot_shot_sample_l_text },
    { 3, 2, 0, 0.0f, ObjectSampleSW, hot_shot_samplesw_text },
    { 2, 2, 0, 0.0f, LightVolumeInit, hot_shot_light_sw_text },
    { 2, 2, 0, 0.0f, ChunkPropInitialize, hot_shot_modmod_text },
    { 2, 2, 0, 0.0f, Ring, hot_shot_ring_text },
    { 2, 2, 0, 0.0f, RingPlacementWaveInit, hot_shot_ringline_text },
    { 2, 2, 0, 0.0f, RingPlacementCircleInit, hot_shot_ringcirc_text },
    { 2, 2, 0, 0.0f, ObjectSpring, hot_shot_springa_text },
    { 2, 2, 0, 0.0f, ObjectSpringB, hot_shot_springb_text },
    { 2, 2, 0, 0.0f, TripleSpring, hot_shot_3_spring_label },
    { 2, 2, 0, 0.0f, DashPadUpdate, hot_shot_kasoku_text },
    { 10, 2, 0, 0.0f, ObjectSavePoint, hot_shot_savepoint_text },
    { 2, 2, 0, 0.0f, HotShotBouncingSwitchExecutor, hot_shot_switch_text },
    { 2, 2, 0, 0.0f, GroundMonitorUpdate, hot_shot_itembox_text },
    { 2, 2, 0, 0.0f, ItemMonitorUpdate, hot_shot_itemboxair_text },
    { 2, 2, 0, 0.0f, FloatingRewardUpdate, hot_shot_balloon_text },
    { 2, 2, 0, 0.0f, RotatingPlatformInitialize, hot_shot_ironball2_label },
    { 6, 2, 0, 0.0f, MobileLandActorUpdate, hot_shot_bigjump_text },
    { 6, 2, 0, 0.0f, ObjectRocketLauncher, hot_shot_rocketk_text },
    { 6, 2, 0, 0.0f, ObjectRocketMissile, hot_shot_misssile_text },
    { 6, 2, 0, 0.0f, BunchinInitialize, hot_shot_bunchin_text },
    { 2, 2, 0, 0.0f, ObjectChaoPipe, hot_shot_chaopipe_text },
    { 2, 2, 0, 0.0f, ObjectOri, hot_shot_ori_text },
    { 2, 2, 0, 0.0f, ContainerWood, hot_shot_contwood_text },
    { 2, 2, 0, 0.0f, ContainerIron, hot_shot_contiron_text },
    { 2, 2, 0, 0.0f, OpacityChunkInitialize, hot_shot_skull_text },
    { 2, 2, 0, 0.0f, ObjectUDReel, hot_shot_udreel_text },
    { 2, 2, 0, 0.0f, GoalRingGCInitialize, hot_shot_goalring_text },
    { 2, 2, 0, 0.0f, ObjectEmerald, hot_shot_emerald_text },
    { 2, 2, 0, 0.0f, PlacementTargetInit, hot_shot_dynamite_text },
    { 2, 2, 0, 0.0f, ObjectLevelUpItem, hot_shot_levupdai_text },
    { 2, 2, 4, 0.0f, EnemyKumi, hot_shot_e_kumi_text },
    { 2, 2, 4, 0.0f, ObjectEEmi, hot_shot_e_emi_text },
    { 2, 2, 4, 0.0f, PatrolShooterExecute, hot_shot_e_ai_text },
    { 2, 2, 4, 0.0f, HoverShooterExecute, hot_shot_e_kyoko_text },
    { 2, 2, 4, 0.0f, CompositeEnemyExecuteParent, hot_shot_e_namie_text },
    { 2, 2, 1, 4000000.0f, ObjectEShouko, hot_shot_e_shouko_text },
    { 2, 2, 0, 0.0f, EnemyShoukoTriggerInit, hot_shot_e_sw_shouko_text },
    { 2, 2, 4, 0.0f, ObjectEGhost, hot_shot_e_ghost_text },
    { 2, 2, 0, 0.0f, ObjectSoapSw, hot_shot_soap_sw_text },
    { 2, 2, 0, 0.0f, StageVolumeCreate, hot_shot_stoplsd_text },
    { 2, 2, 0, 0.0f, RangeTaskInitialize, hot_shot_effobj0_label },
    { 3, 2, 2, 0.0f, ObjectMessenger, hot_shot_msger_text },
    { 2, 2, 0, 0.0f, StageGCResourceTaskInit, hot_shot_dmyobj_text },
};

OBJ_ITEMTABLE hot_shot_set_object_catalog_set_object_table = { 46, hot_shot_set_object_catalog_set_objects };

#define HOT_SHOT 1
#define GROBO_KIND 1

#include <MAIN/ginja_land_api.h>
#include <sa2b_types.h>
#include <samt/sonic/task.h>
#include <samt/sonic/file_ctl.h>
#include <samt/sonic/land.h>
#include <MAIN/stage_setup_api.h>
#include <MAIN/scene_draw_api.h>
#include <MAIN/player_object_callbacks.h>
#include <MAIN/stage_effect_callback_types.h>
#include <common/trail_buffer_api.h>
#include <OBJECT/fog_data_gc.h>

extern SUBPRG_HEADER hot_shot_stage_header;
extern OBJ_LANDTABLE hot_shot_arena_land_table;
extern OBJ_ITEMTABLE hot_shot_set_object_catalog_set_object_table;
extern OBJ_EDITTABLE *hot_shot_stage_edit_table;
extern char hot_shot_set_b_hotshot_s_bin_filename[];
extern char hot_shot_set_b_hotshot_u_bin_filename[];
extern char hot_shot_mh0061_label[];
extern LIGHT hot_shot_stage_lighting_and_resources_lights[3];
extern TEX_PVMTABLE hot_shot_arena_texture_registries_texture_archive_table[];
extern NJS_TEXLIST **hot_shot_arena_texture_registries_texture_lists_2[];
extern char hot_shot_stg61_light_bin_filename[];
s32 LoadStageLightFile(const char *);
extern char hot_shot_boss_01_adx_filename[];


void DamegeRingScatter(s32);
void LoadGroboTextures(s8);
void ReleaseGroboTextures(s8);
int LoadStageDialogBanks(const char *);
void FreeStageDialogBanks(void);
void LoadTimedBurstTexture(void);
void LoadGroboBossSound(void);

void _prolog(void)
{
    SetActiveSubprogram(&hot_shot_stage_header);
}

void _epilog(void)
{
}

void HotShotStageInitialize(void)
{
    LandInstallGinjaTable(&hot_shot_arena_land_table);
    hot_shot_stage_edit_table = set_read(hot_shot_set_b_hotshot_s_bin_filename, hot_shot_set_b_hotshot_u_bin_filename, 0x200);
    set_start(&hot_shot_set_object_catalog_set_object_table, hot_shot_stage_edit_table);
    LoadStageCameraArchive();
    CreateParticleCoreTask();
    BGM_SetVolume(0);
    StgPlayMusic(hot_shot_boss_01_adx_filename);
    SetLightRecord(0, &hot_shot_stage_lighting_and_resources_lights[0]);
    SetLightRecord(1, &hot_shot_stage_lighting_and_resources_lights[1]);
    SetLightRecord(2, &hot_shot_stage_lighting_and_resources_lights[0]);
    SetLightRecord(3, &hot_shot_stage_lighting_and_resources_lights[0]);
    SetLightRecord(4, &hot_shot_stage_lighting_and_resources_lights[2]);
    SetPlayerLightIndex(0, 0);
    SetPlayerLightIndex(0, 1);
    SetDefaultPlayerLightIndex(0);
    SetDefaultObjectLightIndex(2);
    LoadStageLightFile(hot_shot_stg61_light_bin_filename);
    LoadStageDialogBanks(hot_shot_mh0061_label);
    if (!stagePlayerEffectCallbacks.callback00)
        stagePlayerEffectCallbacks.callback00 = DamegeRingScatter;
    LoadGroboTextures(GROBO_KIND);
    LoadTextureResourceGroups(hot_shot_arena_texture_registries_texture_archive_table, hot_shot_arena_texture_registries_texture_lists_2);
    LoadTimedBurstTexture();
    gjSetBackColor(0, 0, 0);
    LoadGroboBossSound();
    chaos_drive_provider.message_widgets = CreateMessageWindowTask;
    chaos_drive_provider.allocate_trail = AL_TrailReservePoints;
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
}

void HotShotStageShutdown(void)
{
    if (stagePlayerEffectCallbacks.callback00 == DamegeRingScatter)
        stagePlayerEffectCallbacks.callback00 = NULL;
    DeleteParticleCoreTask();
    ReleaseGroboTextures(GROBO_KIND);
    ReleaseTextureResourceGroups(hot_shot_arena_texture_registries_texture_archive_table, hot_shot_arena_texture_registries_texture_lists_2);
    set_end();
    if (hot_shot_stage_edit_table) {
        FreeResourceBuffer(hot_shot_stage_edit_table);
        hot_shot_stage_edit_table = NULL;
    }
    FreeStageDialogBanks();
    DestroyLandManagerTask();
}


struct _OBJ_EDITTABLE;

struct _OBJ_EDITTABLE *hot_shot_stage_edit_table;

#include "assets/boss_fdogD/grobo_arena_bound.inc"

#include <OBJECT/grobo_arena_bounds.h>

#define INSTALL_GROBO_WARNING(tp)
void InitializeArenaBounds(task *tp) {
    unsigned int reserved[2]; /* stack padding */
    NJS_POINT3 point;
    point.x = 170.0f; point.y = 0.0f; point.z = 0.0f;
    CreateHotShot(&point, -16384);
    tp->exec = UpdateArenaBoundsTask;
    INSTALL_GROBO_WARNING(tp)
}
#undef INSTALL_GROBO_WARNING
void ClampPlayerToArena(void)
{
    NJS_POINT3 *position = &playertwp[0]->pos;
    if (position->x > 200.0f)
        position->x = 200.0f;
    else if (position->x < -200.0f)
        position->x = -200.0f;
    if (position->z > 175.0f)
        position->z = 175.0f;
    else if (position->z < -175.0f)
        position->z = -175.0f;
}
void UpdateArenaBoundsTask(task *task)
{
    ClampPlayerToArena();
}
