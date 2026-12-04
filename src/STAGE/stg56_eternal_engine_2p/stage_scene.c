#include <STAGE/eternal_engine_2p/player_effects.h>
#include <MAIN/scene_fog_api.h>
#include <STAGE/eternal_engine_2p/draw_api.h>
#include <STAGE/eternal_engine_2p/lighting.h>
#include <STAGE/eternal_engine_2p/fog.h>
#include <STAGE/eternal_engine_2p/lens_flare.h>
#include <STAGE/eternal_engine_2p/omochao.h>
#include <STAGE/eternal_engine_2p/scene.h>
#include <STAGE/eternal_engine_2p/model_rendering.h>
#include <STAGE/eternal_engine_2p/trail_buffers.h>
#include <STAGE/eternal_engine_2p/item_icons.h>
#include <STAGE/eternal_engine_2p/resource_loader.h>
#include <samt/sonic/file_ctl.h>

extern SUBPRG_HEADER eternal_engine_2p_stage_scene_setup_subprg_header;

void _prolog(void)
{
    SetActiveSubprogram(&eternal_engine_2p_stage_scene_setup_subprg_header);
}

void _epilog(void)
{
}
// Set up land rendering, placed objects, stage textures, cameras and particle effects.
void EternalEngine2PInitialize(void)
{
    task *tp;
    late_InitLandDraw(128, eternal_engine_2p_land_archive_land_table);
    LoadTextureResourceGroups(EternalEngine2pStageSceneTextureArchives, eternal_engine_2p_object_meshes_texture_list_table_02);
    CheckTextureResourceGroupsLoaded(EternalEngine2pStageSceneTextureArchives, eternal_engine_2p_object_meshes_texture_list_table_02);
    LoadTextureResourceGroups(eternal_engine_2p_stage_scene_setup_texture_archives, eternal_engine_2p_stage_scene_setup_texture_list_table_02);
    CheckTextureResourceGroupsLoaded(eternal_engine_2p_stage_scene_setup_texture_archives, eternal_engine_2p_stage_scene_setup_texture_list_table_02);
    stage_scene_word_state = set_read_stage(0, 0x800);
    set_start(&eternal_engine_2p_set_object_table_placement_catalog, stage_scene_word_state);
    LoadStageCameraArchive();
    CreateParticleCoreTask();
    SetCameraCollisionSecondPoint(0.0f, 1.0f, 0.0f);
    njCnkSetDirectLightIntensity(1.0f, 0.2f);
    njCnkSetDirectLightColor(1.0f, 1.0f, 1.0f);
    SetLightRecord((unsigned long)0, &eternal_engine_2p_stage_scene_setup_lighting_values[0]);
    SetLightRecord((unsigned long)1, &eternal_engine_2p_stage_scene_setup_lighting_values[1]);
    SetLightRecord((unsigned long)2, &eternal_engine_2p_stage_scene_setup_lighting_values[0]);
    SetLightRecord((unsigned long)3, &eternal_engine_2p_stage_scene_setup_lighting_values[0]);
    SetPlayerLightIndex(0, 0);
    SetPlayerLightIndex(0, 1);
    SetDefaultPlayerLightIndex(0);
    SetDefaultObjectLightIndex(2);
    LoadStageLightFile(eternal_engine_2p_stage_stg29_light_bin_name);
    BGM_SetVolume(0);
    StgPlayMusic(eternal_engine_2p_stage_boss_03_adx_name);
    gjSetBackColor(0xFF001020, 0xFF001020, 0xFF001020);
    path_create_manager(eternal_engine_2p_stage_scene_setup_characters_01);
    tp = CreateElementalTask(2, 1, BgExec, (char *)eternal_engine_2p_stage_bgexec_name);
    if (tp)
  {
        tp->disp = BgExec_Display;
        tp->dest = EternalEngine2PDest;
    }
    CreatePlayerFallDeathTask(eternal_engine_2p_stage_scene_setup_characters_02);
    if (!stagePlayerEffectCallbacks.scatter)
        stagePlayerEffectCallbacks.scatter = DamegeRingScatter;
    if (!stagePlayerEffectCallbacks.addIcon)
        stagePlayerEffectCallbacks.addIcon = HUDItemIconAdd;
    if (!stagePlayerEffectCallbacks.pulse)
        stagePlayerEffectCallbacks.pulse = BlendedRadiusChunkDraw;
    CreateFogManager(eternal_engine_2p_stage_stg29_fog_bin_name, stage_scene_block_state);
    njEnableFog();
    gjSetFog();
    CreateTaskLightController();
    LoadStageDialogBanks(eternal_engine_2p_stage_mh0029_name);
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
    SoundLoadMenuBank(eternal_engine_2p_stage_se_ac_gf_mlt_name, green_forest_stage_main_sound_entry);
    StageSceneInitHook();
}
// Shut down placed objects, particles and land management, and release the stage textures.
void EternalEngine2PExit(void)
{
    StageSceneExitHook();
    FreeStageDialogBanks();
    DestroyTaskLightController();
    FogGCManagerFree();
    njDisableFog();
    gjSetFog();
    if (stagePlayerEffectCallbacks.pulse == BlendedRadiusChunkDraw)
        stagePlayerEffectCallbacks.pulse = 0;
    if (stagePlayerEffectCallbacks.scatter == DamegeRingScatter)
        stagePlayerEffectCallbacks.scatter = 0;
    if (stagePlayerEffectCallbacks.addIcon == HUDItemIconAdd)
        stagePlayerEffectCallbacks.addIcon = 0;
    DeleteParticleCoreTask();
    ReleaseTextureResourceGroups(EternalEngine2pStageSceneTextureArchives, eternal_engine_2p_object_meshes_texture_list_table_02);
    ReleaseTextureResourceGroups(eternal_engine_2p_stage_scene_setup_texture_archives, eternal_engine_2p_stage_scene_setup_texture_list_table_02);
    set_end();
    if (stage_scene_word_state)
  {
        FreeResourceBuffer(stage_scene_word_state);
        stage_scene_word_state = 0;
    }
    DestroyLandManagerTask();
}

void EternalEngine2PManager(task *tp)
{
}

void BgExec(task *tp)
{
}



void EternalEngine2PDest(task *tp)
{
}


/** Centers the distant scenery around the current view and rotates its models as stage time advances. */
void BgExec_Display(task *tp)
{
    signed char view = sa2GameState.hiddenViewportMask;
    if ((((view == 1) && (CurrentCameraNumber == 0)) || ((view == 2) && (CurrentCameraNumber == 1))) || (view == 3))
        return;
    njPushMatrixEx();
    njTranslateEx(&pCameraLocations[CurrentCameraNumber]->pos);
    njSetTexture(eternal_engine_2p_vertex_texture_list_04);
    njPushMatrixEx();
    njTranslate(0, 0.0f, eternal_engine_2p_bg_exec_display_translation_y, 0.0f);
    njScale(0, eternal_engine_2p_bg_exec_display_scale_xz, 1.0f, eternal_engine_2p_bg_exec_display_scale_xz);
    njCnkDrawDirectObject(eternal_engine_2p_vertex_object_03);
    njPopMatrixEx();
    njPushMatrixEx();
    njSetTexture(eternal_engine_2p_vertex_texture_list_03);
    njTranslateEx(&eternal_engine_2p_vertex_object_02.pos);
    {
        NJS_CNK_MODEL **model = &eternal_engine_2p_vertex_object_02.model;
        njTranslate(0, (*model)->center.x, (*model)->center.y, (*model)->center.z);
        njRotateX(0, (eternalengine_2p_vertex_integer_value * sa2GameState.stageFrameCount) + 0x3000);
        njRotateY(0, eternalengine_2p_vertex_integer_value_2 * sa2GameState.stageFrameCount);
        njTranslate(0, -(*model)->center.x, -(*model)->center.y, -(*model)->center.z);
        njCnkDrawDirectModel(*model);
    }
    njPopMatrixEx();
    njPushMatrixEx();
    njSetTexture(eternal_engine_2p_vertex_texture_list_02);
    njTranslateEx(&eternal_engine_2p_vertex_object_01.pos);
    {
        NJS_CNK_MODEL **model = &eternal_engine_2p_vertex_object_01.model;
        njTranslate(0, (*model)->center.x, (*model)->center.y, (*model)->center.z);
        njRotateX(0, (eternalengine_2p_vertex_integer_value_3 * sa2GameState.stageFrameCount) + 0x3000);
        njRotateY(0, eternalengine_2p_vertex_integer_value_4 * sa2GameState.stageFrameCount);
        njTranslate(0, -(*model)->center.x, -(*model)->center.y, -(*model)->center.z);
        njCnkDrawDirectModel(*model);
    }
    njPopMatrix(2);
}

GC_FOG_DATA stage_scene_block_state[1];
void *stage_scene_word_state;

#include <samt/core.h>
#include <samt/sonic/texture.h>

extern char eternal_engine_2p_object_meshes_efftex_common_name[];
extern char eternal_engine_2p_object_meshes_objtex_common_name[];
extern char eternal_engine_2p_object_meshes_boss_pwguage_tex_name[];
extern char eternal_engine_2p_object_meshes_objtex_stg29_name[];
extern NJS_TEXLIST eternal_engine_2p_object_meshes_texture_list_02;
extern NJS_TEXLIST eternal_engine_2p_object_meshes_texture_list_01;
#include <common/boss_gauge.h>
extern NJS_TEXLIST eternal_engine_2p_object_meshes_texture_list_03;

TEX_PVMTABLE EternalEngine2pStageSceneTextureArchives[5] = {
    {eternal_engine_2p_object_meshes_efftex_common_name, &eternal_engine_2p_object_meshes_texture_list_02},
    {eternal_engine_2p_object_meshes_objtex_common_name, &eternal_engine_2p_object_meshes_texture_list_01},
    {eternal_engine_2p_object_meshes_boss_pwguage_tex_name, &BossGaugeGCTextureList},
    {eternal_engine_2p_object_meshes_objtex_stg29_name, &eternal_engine_2p_object_meshes_texture_list_03},
    {NULL, NULL},
};

char eternal_engine_2p_set_object_names_ring_name[] __attribute__((aligned(4))) = "RING";
char eternal_engine_2p_set_object_names_ring_linear_name[] __attribute__((aligned(4))) = "RING_LINEAR";
char eternal_engine_2p_set_object_names_ring_circle_name[] __attribute__((aligned(4))) = "RING_CIRCLE";
char eternal_engine_2p_set_object_names_spra_name[] __attribute__((aligned(4))) = "SPRA";
char eternal_engine_2p_set_object_names_sprb_name[] __attribute__((aligned(4))) = "SPRB";
char eternal_engine_2p_set_object_names_3spring_name[] __attribute__((aligned(4))) = "3SPRING";
char eternal_engine_2p_set_object_names_bigjump_name[] __attribute__((aligned(4))) = "BIGJUMP";
char eternal_engine_2p_set_object_names_kasoku_name[] __attribute__((aligned(4))) = "KASOKU";
char eternal_engine_2p_set_object_names_bunchin_name[] __attribute__((aligned(4))) = "BUNCHIN";
char eternal_engine_2p_set_object_names_ironball2_name[] __attribute__((aligned(4))) = "IRONBALL2";
char eternal_engine_2p_set_object_names_switch_name[] __attribute__((aligned(4))) = "SWITCH";
char eternal_engine_2p_set_object_names_itembox_name[] __attribute__((aligned(4))) = "ITEMBOX";
char eternal_engine_2p_set_object_names_itemboxair_name[] __attribute__((aligned(4))) = "ITEMBOXAIR";
char eternal_engine_2p_set_object_names_itemboxballoon_name[] __attribute__((aligned(4))) = "ITEMBOXBALLOON";
char stg56_itemboxbal_gen_name[] __attribute__((aligned(4))) = "ITEMBOXBAL GEN";
char eternal_engine_2p_set_object_names_udreel_name[] __attribute__((aligned(4))) = "UDREEL";
char eternal_engine_2p_set_object_names_ori_name[] __attribute__((aligned(4))) = "ORI";
char eternal_engine_2p_set_object_names_dynamite_name[] __attribute__((aligned(4))) = "DYNAMITE";
char eternal_engine_2p_set_object_names_contwood_name[] __attribute__((aligned(4))) = "CONTWOOD";
char eternal_engine_2p_set_object_names_contiron_name[] __attribute__((aligned(4))) = "CONTIRON";
char eternal_engine_2p_set_object_names_solidbox_name[] __attribute__((aligned(4))) = "SOLIDBOX";
char eternal_engine_2p_set_object_names_rocket_name[] __attribute__((aligned(4))) = "ROCKET";
char eternal_engine_2p_set_object_names_rocketmisssile_name[] __attribute__((aligned(4))) = "ROCKETMISSSILE";
char eternal_engine_2p_set_object_names_hintbox_name[] __attribute__((aligned(4))) = "HINTBOX";
char eternal_engine_2p_set_object_names_msger_name[] __attribute__((aligned(4))) = "MSGER";
char eternal_engine_2p_set_object_names_skull_name[] __attribute__((aligned(4))) = "SKULL";
char eternal_engine_2p_set_object_names_sphere_name[] __attribute__((aligned(4))) = "SPHERE";
char eternal_engine_2p_set_object_names_ccyl_name[] __attribute__((aligned(4))) = "CCYL";
char eternal_engine_2p_set_object_names_ccube_name[] __attribute__((aligned(4))) = "CCUBE";
char eternal_engine_2p_set_object_names_cwall_name[] __attribute__((aligned(4))) = "CWALL";
char eternal_engine_2p_set_object_names_ccircle_name[] __attribute__((aligned(4))) = "CCIRCLE";
char stg56_modmod_name[] __attribute__((aligned(4))) = "MODMOD ";
char eternal_engine_2p_set_object_names_dmyobj_name[] __attribute__((aligned(4))) = "DMYOBJ";
char eternal_engine_2p_set_object_names_effobj0_name[] __attribute__((aligned(4))) = "EFFOBJ0";
char eternal_engine_2p_set_object_names_eflensf0_name[] __attribute__((aligned(4))) = "EFLENSF0";
char stg56_light_sw_name[] __attribute__((aligned(4))) = "LIGHT SW";
char stg56_big_the_cat_name[] __attribute__((aligned(4))) = "BIG THE CAT";
char eternal_engine_2p_set_object_names_stoplockon_name[] __attribute__((aligned(4))) = "STOPLOCKON";
char eternal_engine_2p_set_object_names_capsulebomb_name[] __attribute__((aligned(4))) = "CAPSULEBOMB";

#include "samt/core.h"
#include "samt/sonic/task.h"

#ifndef __cdecl
#define __cdecl
#endif
#include "samt/sonic/set.h"

size_assert(OBJ_ITEMENTRY, 16);
size_assert(OBJ_ITEMTABLE, 8);

extern char eternal_engine_2p_set_object_names_ring_name[];
extern char eternal_engine_2p_set_object_names_ring_linear_name[];
extern char eternal_engine_2p_set_object_names_ring_circle_name[];
extern char eternal_engine_2p_set_object_names_spra_name[];
extern char eternal_engine_2p_set_object_names_sprb_name[];
extern char eternal_engine_2p_set_object_names_3spring_name[];
extern char eternal_engine_2p_set_object_names_bigjump_name[];
extern char eternal_engine_2p_set_object_names_kasoku_name[];
extern char eternal_engine_2p_set_object_names_bunchin_name[];
extern char eternal_engine_2p_set_object_names_ironball2_name[];
extern char eternal_engine_2p_set_object_names_switch_name[];
extern char eternal_engine_2p_set_object_names_itembox_name[];
extern char eternal_engine_2p_set_object_names_itemboxair_name[];
extern char eternal_engine_2p_set_object_names_itemboxballoon_name[];
extern char stg56_itemboxbal_gen_name[];
extern char eternal_engine_2p_set_object_names_udreel_name[];
extern char eternal_engine_2p_set_object_names_ori_name[];
extern char eternal_engine_2p_set_object_names_dynamite_name[];
extern char eternal_engine_2p_set_object_names_contwood_name[];
extern char eternal_engine_2p_set_object_names_contiron_name[];
extern char eternal_engine_2p_set_object_names_solidbox_name[];
extern char eternal_engine_2p_set_object_names_rocket_name[];
extern char eternal_engine_2p_set_object_names_rocketmisssile_name[];
extern char eternal_engine_2p_set_object_names_hintbox_name[];
extern char eternal_engine_2p_set_object_names_msger_name[];
extern char eternal_engine_2p_set_object_names_skull_name[];
extern char eternal_engine_2p_set_object_names_sphere_name[];
extern char eternal_engine_2p_set_object_names_ccyl_name[];
extern char eternal_engine_2p_set_object_names_ccube_name[];
extern char eternal_engine_2p_set_object_names_cwall_name[];
extern char eternal_engine_2p_set_object_names_ccircle_name[];
extern char stg56_modmod_name[];
extern char eternal_engine_2p_set_object_names_dmyobj_name[];
extern char eternal_engine_2p_set_object_names_effobj0_name[];
extern char eternal_engine_2p_set_object_names_eflensf0_name[];
extern char stg56_light_sw_name[];
extern char stg56_big_the_cat_name[];
extern char eternal_engine_2p_set_object_names_stoplockon_name[];
extern char eternal_engine_2p_set_object_names_capsulebomb_name[];

extern void RingPlacementWaveInit(task *);
extern void RingPlacementCircleInit(task *);
extern void ObjectSpring(task *);
extern void ObjectSpringB(task *);
extern void TripleSpring(task *);
extern void MobileLandActorUpdate(task *);
extern void DashPadUpdate(task *);
extern void ObjectBunchin(task *);
extern void RotatingPlatformInitialize(task *);
extern void ObjectSwitch(task *);
extern void ObjectItemBox(task *);
extern void ObjectItemBoxAir(task *);
extern void FloatingRewardUpdate(task *);
extern void ObjectItemBoxBalloonGenerator(task *);
extern void ObjectUDReel(task *);
extern void ObjectOri(task *);
extern void PlacementTargetInit(task *);
extern void ContainerWood(task *);
extern void ContainerIron(task *);
extern void ObjectSolidBox(task *);
extern void ObjectRocket(task *);
extern void ObjectRocketMissile(task *);
extern void HintBoxInitialize(task *);
extern void ObjectMsger(task *);
extern void ObjectSkull(task *);
extern void ObjectSphere(task *);
extern void ObjectCcyl(task *);
extern void ObjectCcube(task *);
extern void ObjectCwall(task *);
extern void ObjectCollisionWallCircle(task *);
extern void ChunkPropInitialize(task *);
extern void StageGCResourceTaskInit(task *);
extern void ObjectEffect0(task *);
extern void InitializeFogZone(task *);
extern void ObjectLightSwitch(task *);
extern void ObjectBigTheCat(task *);
extern void ObjectStopLockOn(task *);
extern void CapsuleBombInit(task *);

OBJ_ITEMENTRY eternal_engine_2p_set_object_table_placement_entries[39] = {
    { 2, 2, 0, 0.0f, Ring, eternal_engine_2p_set_object_names_ring_name },
    { 2, 2, 0, 0.0f, RingPlacementWaveInit, eternal_engine_2p_set_object_names_ring_linear_name },
    { 2, 2, 0, 0.0f, RingPlacementCircleInit, eternal_engine_2p_set_object_names_ring_circle_name },
    { 2, 2, 0, 0.0f, ObjectSpring, eternal_engine_2p_set_object_names_spra_name },
    { 2, 2, 0, 0.0f, ObjectSpringB, eternal_engine_2p_set_object_names_sprb_name },
    { 2, 2, 0, 0.0f, TripleSpring, eternal_engine_2p_set_object_names_3spring_name },
    { 6, 2, 0, 0.0f, MobileLandActorUpdate, eternal_engine_2p_set_object_names_bigjump_name },
    { 2, 2, 0, 0.0f, DashPadUpdate, eternal_engine_2p_set_object_names_kasoku_name },
    { 6, 2, 0, 0.0f, ObjectBunchin, eternal_engine_2p_set_object_names_bunchin_name },
    { 2, 2, 0, 0.0f, RotatingPlatformInitialize, eternal_engine_2p_set_object_names_ironball2_name },
    { 2, 2, 0, 0.0f, ObjectSwitch, eternal_engine_2p_set_object_names_switch_name },
    { 2, 2, 0, 0.0f, ObjectItemBox, eternal_engine_2p_set_object_names_itembox_name },
    { 2, 2, 0, 0.0f, ObjectItemBoxAir, eternal_engine_2p_set_object_names_itemboxair_name },
    { 2, 2, 0, 0.0f, FloatingRewardUpdate, eternal_engine_2p_set_object_names_itemboxballoon_name },
    { 2, 2, 0, 0.0f, ObjectItemBoxBalloonGenerator, stg56_itemboxbal_gen_name },
    { 2, 2, 0, 0.0f, ObjectUDReel, eternal_engine_2p_set_object_names_udreel_name },
    { 2, 2, 0, 0.0f, ObjectOri, eternal_engine_2p_set_object_names_ori_name },
    { 2, 2, 0, 0.0f, PlacementTargetInit, eternal_engine_2p_set_object_names_dynamite_name },
    { 2, 2, 0, 0.0f, ContainerWood, eternal_engine_2p_set_object_names_contwood_name },
    { 2, 2, 0, 0.0f, ContainerIron, eternal_engine_2p_set_object_names_contiron_name },
    { 2, 2, 0, 0.0f, ObjectSolidBox, eternal_engine_2p_set_object_names_solidbox_name },
    { 6, 2, 0, 0.0f, ObjectRocket, eternal_engine_2p_set_object_names_rocket_name },
    { 6, 2, 0, 0.0f, ObjectRocketMissile, eternal_engine_2p_set_object_names_rocketmisssile_name },
    { 2, 2, 0, 0.0f, HintBoxInitialize, eternal_engine_2p_set_object_names_hintbox_name },
    { 3, 2, 0, 0.0f, ObjectMsger, eternal_engine_2p_set_object_names_msger_name },
    { 2, 2, 0, 0.0f, ObjectSkull, eternal_engine_2p_set_object_names_skull_name },
    { 2, 2, 0, 0.0f, ObjectSphere, eternal_engine_2p_set_object_names_sphere_name },
    { 2, 2, 0, 0.0f, ObjectCcyl, eternal_engine_2p_set_object_names_ccyl_name },
    { 2, 2, 0, 0.0f, ObjectCcube, eternal_engine_2p_set_object_names_ccube_name },
    { 2, 2, 0, 0.0f, ObjectCwall, eternal_engine_2p_set_object_names_cwall_name },
    { 2, 2, 0, 0.0f, ObjectCollisionWallCircle, eternal_engine_2p_set_object_names_ccircle_name },
    { 2, 2, 0, 0.0f, ChunkPropInitialize, stg56_modmod_name },
    { 2, 2, 0, 0.0f, StageGCResourceTaskInit, eternal_engine_2p_set_object_names_dmyobj_name },
    { 2, 2, 0, 0.0f, ObjectEffect0, eternal_engine_2p_set_object_names_effobj0_name },
    { 2, 2, 2, 0.0f, InitializeFogZone, eternal_engine_2p_set_object_names_eflensf0_name },
    { 2, 2, 0, 0.0f, ObjectLightSwitch, stg56_light_sw_name },
    { 2, 2, 4, 0.0f, ObjectBigTheCat, stg56_big_the_cat_name },
    { 2, 2, 1, 640000.0f, ObjectStopLockOn, eternal_engine_2p_set_object_names_stoplockon_name },
    { 2, 2, 1, 90000.0f, CapsuleBombInit, eternal_engine_2p_set_object_names_capsulebomb_name },
};

OBJ_ITEMTABLE eternal_engine_2p_set_object_table_placement_catalog = {
#include "assets/stg56D/eternal_engine_2p_set_object_table_placement_catalog.inc"
    eternal_engine_2p_set_object_table_placement_catalog_fields_0(eternal_engine_2p_set_object_table_placement_entries)
};
