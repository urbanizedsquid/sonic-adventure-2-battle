/** Green Forest stage setup, backdrop rendering, and teardown. */
#include "assets/stg03D/stage_main.inc"

/* Actual fog records;default-only legacy samples remain zero credit. */
#include <OBJECT/fog_data_gc.h>
GC_FOG_DATA green_forest_stage_fog_data;

#include <samt/core.h>
#include <samt/sonic/task.h>
#include <samt/sonic/player.h>
#include <samt/sonic/camera.h>
#include <samt/sonic/land.h>
#include <samt/sonic/njctrl.h>
#include <samt/ninja/njmatrix.h>
#include <samt/ninja/njchunk.h>
#include <samt/ninja/njtexture.h>
#include <MAIN/game_state.h>
#include <MAIN/player_object_callbacks.h>
#include <MAIN/stage_effect_callback_types.h>
#include <MAIN/stage_setup_api.h>
#include <MAIN/bgm_control_api.h>
#include <OBJECT/fog_data_gc.h>
#include <samt/ninja/njcollision.h>
#include <samt/ninja/njmath.h>
#include <common/model_render_info.h>
#include <MAIN/clipped_model_api.h>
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


#include <MAIN/land_palette.h>

extern LandPaletteRow green_forest_ninja_meshes_land_palette_row_records[13];
extern OBJ_LANDTABLE green_forest_land_entries_land_table;
extern OBJ_EDITTABLE *green_forest_stage_camera_and_task_state_word_state;
extern OBJ_ITEMTABLE green_forest_stage_object_catalog_set_object_table;
extern PL_KILLCOLLI green_forest_ninja_meshes_kill_collision_regions[];
extern PATH_TAG *green_forest_stage_paths_route_table[];
extern NJS_TEXLIST **green_forest_barrier_textures_texture_lists_2[];
extern NJS_TEXLIST **green_forest_ninja_meshes_texture_lists_2[];
extern TEX_PVMTABLE green_forest_barrier_textures_texture_archive_table[];
extern TEX_PVMTABLE green_forest_ninja_meshes_texture_archive_table[];
extern NJS_POINT3 green_forest_ninja_meshes_points_1;
extern NJS_POINT3 green_forest_ninja_meshes_points_2;
extern char green_forest_bgm_start_text[];
extern char green_forest_greenforest_bmp_text[];
extern char green_forest_stg03_light_bin_filename[];
extern char green_forest_g_fores_adx_filename[];
extern char green_forest_bg_exec_text[];
extern char green_forest_mh0003_label[];
extern char green_forest_se_ac_gf_mlt_text[];
extern char green_forest_stg03_fog_bin_filename[];
extern task *green_forest_stage_camera_and_task_state_task_1;
extern task *green_forest_stage_camera_and_task_state_task_2;
extern GC_FOG_DATA green_forest_stage_fog_data;
extern s32 CurrentCameraNumber;
extern s32 green_forest_stage_camera_and_task_state_signed_words;
extern const camposwk *pCameraLocations[4];
extern NJS_TEXLIST green_forest_ninja_meshes_texture_list_2;
extern NJS_TEXLIST green_forest_jungle_textures_texture_list_2;
extern NJS_CNK_MODEL green_forest_ninja_meshes_chunk_model_1;
extern NJS_CNK_MODEL green_forest_ninja_meshes_chunk_model_2;
extern NJS_CNK_OBJECT green_forest_ninja_meshes_chunk_object_3;
extern ModelRenderInfo green_forest_ninja_meshes_model_render_info;
extern const SE_ENTRY green_forest_stage_main_sound_entry;
void late_InitLandDraw(s32, OBJ_LANDTABLE *);
s32 LoadLandMaskBitmap(const char *, const struct LandPaletteRow *, const NJS_POINT3 *,
                       const NJS_POINT3 *);
void BgmStart(task *);
void BgExec(task *);
void BgExec_Display(task *);
void BgExec_DisplaySorted(task *);
s32 LoadStageLightFile(const char *);
s32 LoadStageDialogBanks(const char *);
void JungleRegisterPlayerMotions(void);
void PlayerMotionShutdown(void);
void BigSplashLoadTextures(void);
void BigSplashReleaseTextures(void);
void FreeStageDialogBanks(void);
void FogGCManagerFree(void);
void CreateFogManager(const char *, GC_FOG_DATA *);
void DamegeRingScatter(s32);
void BigSplashCreate(const NJS_POINT3 *, const Angle3 *, f32, f32);
AL_TRAIL_BUFFER *AL_TrailReservePoints(void *, s32);
void DrawStageTrailRibbon(void *, AL_TRAIL_BUFFER *, NJS_VECTOR *);
void AL_TrailFree(void *, AL_TRAIL_BUFFER *);
task *CreatePlayerSplashTask(s32, task *);
task *CreateHosiTask(s32, s32, task **);
f32 njDistanceP2L(const NJS_POINT3 *, const NJS_LINE *, NJS_POINT3 *);
s32 njCnkCacheDrawModel(NJS_CNK_MODEL *);
void GreenForestInit(void)
{
    task *background;

    if (sa2GameState.TWO_PLAYER != 0) {
        CreateElementalTask(IM_TWK, LEV_0, BgmStart, green_forest_bgm_start_text);
    }
    late_InitLandDraw(0xFF, &green_forest_land_entries_land_table);
    LoadLandMaskBitmap(green_forest_greenforest_bmp_text, green_forest_ninja_meshes_land_palette_row_records, &green_forest_ninja_meshes_points_1, &green_forest_ninja_meshes_points_2);
    LoadTextureResourceGroups(green_forest_ninja_meshes_texture_archive_table, green_forest_ninja_meshes_texture_lists_2);
    CheckTextureResourceGroupsLoaded(green_forest_ninja_meshes_texture_archive_table, green_forest_ninja_meshes_texture_lists_2);
    LoadTextureResourceGroups(green_forest_barrier_textures_texture_archive_table, green_forest_barrier_textures_texture_lists_2);
    CheckTextureResourceGroupsLoaded(green_forest_barrier_textures_texture_archive_table, green_forest_barrier_textures_texture_lists_2);
    green_forest_stage_camera_and_task_state_word_state = set_read_stage(0, 0x800);
    set_start(&green_forest_stage_object_catalog_set_object_table, green_forest_stage_camera_and_task_state_word_state);
    LoadStageCameraArchive();
    CreateParticleCoreTask();
    LoadStageLightFile(green_forest_stg03_light_bin_filename);
    if (sa2GameState.TWO_PLAYER == 0) {
        BGM_SetVolume(0);
        StgPlayMusic(green_forest_g_fores_adx_filename);
    }
    {
        NJS_POINT2 clip;
        clip.x = -3.0f;
        clip.y = -28000.0f;
        njClipZ(clip.x, clip.y);
    }
    path_create_manager(green_forest_stage_paths_route_table);
    background = CreateElementalTask(IM_TWK, LEV_1, BgExec, green_forest_bg_exec_text);
    if (background != NULL) {
        background->disp = BgExec_Display;
        background->disp_sort = BgExec_DisplaySorted;
    }
    CreatePlayerFallDeathTask(green_forest_ninja_meshes_kill_collision_regions);
    JungleRegisterPlayerMotions();
    if (stagePlayerEffectCallbacks.callback00 == NULL) {
        stagePlayerEffectCallbacks.callback00 = &DamegeRingScatter;
    }
    if (stagePlayerEffectCallbacks.callback24 == NULL) {
        stagePlayerEffectCallbacks.callback24 = &BigSplashCreate;
    }
    BigSplashLoadTextures();
    LoadStageDialogBanks(green_forest_mh0003_label);
    chaos_drive_provider.message_widgets = &CreateMessageWindowTask;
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
    CreatePlayerSplashTask(0, 0);
    if (sa2GameState.TWO_PLAYER != 0) {
        CreatePlayerSplashTask(1, 0);
    }
    if ((green_forest_stage_camera_and_task_state_task_1 == NULL) && (green_forest_stage_camera_and_task_state_task_2 == NULL)) {
        if (sa2GameState.TWO_PLAYER != 0) {
            if (playertwp[0] != NULL) {
                CreateHosiTask(0, 0x3E8, &green_forest_stage_camera_and_task_state_task_1);
            }
            if (playertwp[1] != NULL) {
                CreateHosiTask(1, 0x3E8, &green_forest_stage_camera_and_task_state_task_2);
            }
        } else {
            if (playertwp[0] != NULL) {
                CreateHosiTask(0, 0x708, &green_forest_stage_camera_and_task_state_task_1);
            }
            if (playertwp[1] != NULL) {
                CreateHosiTask(1, 0x708, &green_forest_stage_camera_and_task_state_task_2);
            }
        }
    }
    SoundLoadMenuBank(green_forest_se_ac_gf_mlt_text, &green_forest_stage_main_sound_entry);
    CreateFogManager(green_forest_stg03_fog_bin_filename, &green_forest_stage_fog_data);
}
// Shut down placed objects, particles and land management, and release the stage textures.
void GreenForestExit(void)
{
    FogGCManagerFree();
    njDisableFog();
    gjSetFog();
    if (green_forest_stage_camera_and_task_state_task_1) {
        DestroyTask(green_forest_stage_camera_and_task_state_task_1);
        green_forest_stage_camera_and_task_state_task_1 = 0;
    }
    if (green_forest_stage_camera_and_task_state_task_2) {
        DestroyTask(green_forest_stage_camera_and_task_state_task_2);
        green_forest_stage_camera_and_task_state_task_2 = 0;
    }
    FreeStageDialogBanks();
    if (stagePlayerEffectCallbacks.callback00 == DamegeRingScatter)
        stagePlayerEffectCallbacks.callback00 = NULL;
    if (stagePlayerEffectCallbacks.callback24 == BigSplashCreate)
        stagePlayerEffectCallbacks.callback24 = NULL;
    BigSplashReleaseTextures();
    DeleteParticleCoreTask();
    ReleaseTextureResourceGroups(green_forest_barrier_textures_texture_archive_table, green_forest_barrier_textures_texture_lists_2);
    ReleaseTextureResourceGroups(green_forest_ninja_meshes_texture_archive_table, green_forest_ninja_meshes_texture_lists_2);
    set_end();
    if (green_forest_stage_camera_and_task_state_word_state) {
        FreeResourceBuffer(green_forest_stage_camera_and_task_state_word_state);
        green_forest_stage_camera_and_task_state_word_state = 0;
    }
    DestroyLandManagerTask();
    PlayerMotionShutdown();
}

void BgmStart(task *tp)
{
    if (GetStageSubprogramStep() == MD_GAME_MAIN && playertwp[0]->mode == 54 && playertwp[1]->mode == 54) {
        if (versusIntroMusicPhase == (1)) {
            if (versusIntroMusicFrame == (118)) {
                BGM_SetVolume(0);
                StgPlayMusic(green_forest_g_fores_adx_filename);
            } else if (versusIntroMusicFrame < (118)) {
                BGM_Stop();
            }
        } else if ((BGM_MUTE_EARLIER_PHASES) == BGM_MUTE_OTHER_PHASES || versusIntroMusicPhase < (1)) {
            BGM_Stop();
        }
    }
    if (GetStageSubprogramStep() == MD_GAME_FADEIN) {
        BGM_Stop();
    }
}
void GreenForestStageMain(task *tp) { }

/** Sets each viewport's backdrop draw flags and advances the scenery animation. */
void BgExec(task *tp)
{
    taskwk *work = tp->twp;
    Sint16 *textureWord;
    s32 i;
    for (i = 0; i < 2; i++) {
        const camposwk *camera = pCameraLocations[i];
        if (camera) {
            NJS_POINT3 position;
            s32 drawMask;
            const NJS_POINT3 *cameraPosition;
            f32 cameraX;
            if (i == 0)
                drawMask = sa2GameState.playerStatus.landDrawMask[0];
            else
                drawMask = sa2GameState.playerStatus.landDrawMask[1];
            cameraPosition = &camera->pos;
            position = *cameraPosition;
            cameraX = position.x;
            if ((cameraX > (4420.39404f) && position.z > (4940.24902f)) ||
                ((drawMask & 0x400) && position.z > (4940.24902f)))
                work->mode |= 1 << i;
            else
                work->mode &= ~(1 << i);
            {
                NJS_POINT3 lineStart = {-37.0f, -781.0f, 1840.0f},
                           lineEnd = {-37.0f, -1097.0f, 2184.0f},
                           sphereCenter = {1009.0f, -990.0f, 2963.0f};
                NJS_LINE line;
                NJS_POINT3 closest;
                /* The second visibility bit follows the line segment and the nearby sphere. */
                line.px = lineStart.x;
                line.py = lineStart.y;
                line.pz = lineStart.z;
                line.vx = lineStart.x - lineEnd.x;
                line.vy = lineStart.y - lineEnd.y;
                line.vz = lineStart.z - lineEnd.z;
                if (njDistanceP2L(&position, &line, &closest) < (50.0f) ||
                    (njDistanceP2P(&sphereCenter, &position) < (50.0f) && position.y < (-950.0f) &&
                     position.x < (1017.0f)))
                    work->mode |= 4 << i;
                else
                    work->mode &= ~(4 << i);
            }
        }
    }
    if ((s8)sa2GameState.timeStopMask == 0) {
        work->wtimer++;
        if (work->wtimer >= 14)
            work->wtimer = 0;
    }
    textureWord = &green_forest_ninja_meshes_chunk_model_2.plist[5];
    *textureWord = (*textureWord & 0xc000) | work->wtimer;
    {
        NJS_CNK_OBJECT *node = green_forest_ninja_meshes_chunk_object_3.child;
        while (node) {
            textureWord = &node->model->plist[5];
            *textureWord = (*textureWord & 0xC000) | work->wtimer;
            node = node->sibling;
        }
    }
}

void BgExec_Display(task *tp)
{
    taskwk *twp = tp->twp;
    NJS_POINT3 point;
    if ((sa2GameState.hiddenViewportMask == 1 && CurrentCameraNumber == 0) ||
        (sa2GameState.hiddenViewportMask == 2 && CurrentCameraNumber == 1) || sa2GameState.hiddenViewportMask == 3)
        return;
    njDisableFog();
    gjSetFog();
    njSetTexture(&green_forest_ninja_meshes_texture_list_2);
    njPushMatrixEx();
    point.x = pCameraLocations[CurrentCameraNumber]->pos.x;
    point.y = 0.0f;
    point.z = pCameraLocations[CurrentCameraNumber]->pos.z;
    njTranslateV(0, &point);
    if (twp->mode & (1 << CurrentCameraNumber))
        njTranslate(0, 0.0f, -1356.91f, 0.0f);
    else
        njTranslate(0, 0.0f, -15.0f, 0.0f);
    if (green_forest_stage_camera_and_task_state_signed_words)
        ds_DrawModelClip(green_forest_ninja_meshes_model_render_info.cachedModel);
    else
        njCnkCacheDrawModel(&green_forest_ninja_meshes_chunk_model_1);
    njPopMatrixEx();
    njEnableFog();
    gjSetFog();
}

void BgExec_DisplaySorted(task *tp)
{
    taskwk *twp = tp->twp;
    NJS_POINT3 point;
    NJS_CNK_OBJECT *object;
    if ((sa2GameState.hiddenViewportMask == 1 && CurrentCameraNumber == 0) ||
        (sa2GameState.hiddenViewportMask == 2 && CurrentCameraNumber == 1) || sa2GameState.hiddenViewportMask == 3)
        return;
    njDisableFog();
    gjSetFog();
    njSetTexture(&green_forest_ninja_meshes_texture_list_2);
    njPushMatrixEx();
    point.x = pCameraLocations[CurrentCameraNumber]->pos.x;
    point.y = 0.0f;
    point.z = pCameraLocations[CurrentCameraNumber]->pos.z;
    if (twp->mode & (1 << CurrentCameraNumber))
        point.y += -1356.91f;
    else
        point.y += -15.0f;
    njTranslateV(0, &point);
    if (!(twp->mode & (4 << CurrentCameraNumber)) &&
        pCameraLocations[CurrentCameraNumber]->pos.y > point.y + green_forest_ninja_meshes_chunk_model_2.center.y) {
        njSetTexture(&green_forest_jungle_textures_texture_list_2);
        njCnkCacheDrawModel(&green_forest_ninja_meshes_chunk_model_2);
    }
    njPopMatrixEx();
    njPushMatrixEx();
    njTranslateEx(&green_forest_ninja_meshes_chunk_object_3.pos);
    njPushMatrixEx();
    object = green_forest_ninja_meshes_chunk_object_3.child;
    njSetTexture(&green_forest_jungle_textures_texture_list_2);
    while (object) {
        njCalcPoint(0, &object->pos, &point);
        if (-point.z < 1000.0f && -point.z > -300.0f) {
            njTranslateEx(&object->pos);
            njRotateEx(&object->ang, 0);
            njCnkCacheDrawModel(object->model);
            njPopMatrixEx();
            njPushMatrixEx();
        }
        object = object->sibling;
    }
    njPopMatrix(2);
    njEnableFog();
    gjSetFog();
}

const SE_TBL green_forest_stage_main_constant_storage[] __attribute__((aligned(8))) = {
ASSET_green_forest_stage_main_constant_storage
};
const SE_ENTRY green_forest_stage_main_sound_entry = {
#include "assets/stg03D/green_forest_stage_main_sound_entry.inc"
    green_forest_stage_main_sound_entry_fields_0((SE_TBL *)green_forest_stage_main_constant_storage)
};

char green_forest_emerald_text[8] __attribute__((aligned(4))) = "EMERALD";

char green_forest_bunchin_text[8] __attribute__((aligned(4))) = "BUNCHIN";

char green_forest_ring_linear_text[12] __attribute__((aligned(4))) = "RING_LINEAR";

char green_forest_ring_circle_text[12] __attribute__((aligned(4))) = "RING_CIRCLE";

char green_forest_3_spring_label[8] __attribute__((aligned(4))) = "3SPRING";

char green_forest_dynamite_text[9] __attribute__((aligned(4))) = "DYNAMITE";

char green_forest_udreel_text[7] __attribute__((aligned(4))) = "UDREEL";

char green_forest_chaopipe_text[9] __attribute__((aligned(4))) = "CHAOPIPE";

char green_forest_ori_text[4] __attribute__((aligned(4))) = "ORI";

char green_forest_contwood_text[9] __attribute__((aligned(4))) = "CONTWOOD";

char green_forest_contiron_text[9] __attribute__((aligned(4))) = "CONTIRON";

char green_forest_levupdai_text[9] __attribute__((aligned(4))) = "LEVUPDAI";

char green_forest_rocketmisssile_text[15] __attribute__((aligned(4))) = "ROCKETMISSSILE";

char green_forest_skull_text[6] __attribute__((aligned(4))) = "SKULL";

#include "OBJECT/chunk_geometry.h"

#ifndef __cdecl
#define __cdecl
#endif
#include "samt/sonic/set.h"

size_assert(OBJ_ITEMENTRY, 16);

extern void ObjectChaoPipe(task *);
extern void ObjectSpring(task *);
extern void ObjectSpringB(task *);
extern void Ring(task *);
extern void ChunkPropInitialize(task *);
extern void ObjectToboku(task *);
extern void ObjectCollisionSphere(task *);
extern void ObjectCollisionCylinder(task *);
extern void ObjectCollisionRectangle(task *);
extern void ObjectCollisionWall(task *);
extern void ObjectCollisionWallCircle(task *);
extern void StageVolumeCreate(task *);
extern void ObjectTobokuFar(task *);
extern void Object3Spring(task *);
extern void ObjectKasoku(task *);
extern void MobileLandActorUpdate(task *);
extern void BunchinInitialize(task *);
extern void ObjectContchao(task *);
extern void ContainerIron(task *);
extern void ObjectShoukou(task *);
extern void ObjectShoukouk(task *);
extern void ContainerWood(task *);
extern void ObjectBoxshoukou(task *);
extern void RingPlacementWaveInit(task *);
extern void RingPlacementCircleInit(task *);
extern void StageGCResourceTaskInit(task *);
extern void PlacementTargetInit(task *);
extern void ObjectEffobj0(task *);
extern void ObjectEmerald(task *);
extern void GoalRingGCInitialize(task *);
extern void ObjectJo(task *);
extern void HintBoxInitialize(task *);
extern void RotatingPlatformInitialize(task *);
extern void GroundMonitorUpdate(task *);
extern void ItemMonitorUpdate(task *);
extern void FloatingRewardUpdate(task *);
extern void ObjectJoFar(task *);
extern void ObjectKDasiba(task *);
extern void ObjectKddoor(task *);
extern void ObjectKDItemBox(task *);
extern void RingTriggerWaveInit(task *);
extern void RingTriggerCircleInit(task *);
extern void ConditionalSpringCreate(task *);
extern void ConditionalSpringBCreate(task *);
extern void ActivationGCInitialize(task *);
extern void ObjectDfly(task *);
extern void InteractionGCCreate(task *);
extern void ObjectLevelUpItem(task *);
extern void LightVolumeInit(task *);
extern void StageSequenceTriggerInit(task *);
extern void ObjectMessenger(task *);
extern void ObjectOri(task *);
extern void ObjectKazani(task *);
extern void ObjectRocketLauncher(task *);
extern void ObjectRocketMissile(task *);
extern void ObjectSavePoint(task *);
extern void HintMonitorInitialize(task *);
extern void ObjectPskull(task *);
extern void ObjectSkull(task *);
extern void ObjectSoapSw(task *);
extern void ObjectSolidbox(task *);
extern void RingGroupWaveInit(task *);
extern void RingGroupCircleInit(task *);
extern void ObjectSwitch(task *);
extern void ObjectUDReel(task *);
extern void ObjectWsmmls(task *);
extern void PathEnemyUpdate(task *);
extern void EnemyGold(task *);
extern void EnemyKumi(task *);
extern void ObjectEEmi(task *);
extern void ObjectWind(task *);
extern void ObjectWind2(task *);
extern void PatrolShooterExecute(task *);
extern void ObjectTestwood(task *);
extern void ObjectGake(task *);
extern void ObjectPic(task *);
extern void ObjectSaku(task *);
extern void RoltutaExecute(task *);
extern void ObjectRoltutat(task *);
extern void ObjectJp(task *);
extern void ObjectBangietuta(task *);
extern void ObjectJpFar(task *);
extern void ObjectKarami(task *);
extern void ObjectYaji(task *);
extern void ObjectYaji2(task *);
extern void ObjectTest(task *);
extern void ObjectGLightSw(task *);
extern void Minimal_Init(task *);

extern char shared_item_catalog_labels_ring_text[];
extern char shared_item_catalog_labels_spra_text[];
extern char shared_item_catalog_labels_sprb_text[];
extern char green_forest_kasoku_text[];
extern char green_forest_savepoint_text[];
extern char green_forest_switch_text[];
extern char green_forest_itembox_text[];
extern char green_forest_itemboxair_text[];
extern char green_forest_ironball2_label[];
extern char green_forest_roltuta_text[];
extern char green_forest_bigjump_text[];
extern char green_forest_rocket_text[];
extern char green_forest_e_kumi_text[];
extern char green_forest_roltutat_text[];
extern char green_forest_modmod_text[];
extern char green_forest_shoukou_text[];
extern char green_forest_gake_text[];
extern char green_forest_karami_text[];
extern char green_forest_toboku_text[];
extern char green_forest_bangietuta_text[];
extern char green_forest_jp_text[];
extern char green_forest_jp_far_text[];
extern char green_forest_jo_text[];
extern char green_forest_jo_far_text[];
extern char green_forest_testwood_text[];
extern char green_forest_light_sw_text[];
extern char green_forest_toboku_far_text[];
extern char green_forest_shoukouk_text[];
extern char green_forest_e_emi_text[];
extern char green_forest_e_ai_text[];
extern char green_forest_itemboxballoon_text[];
extern char green_forest_goalring_text[];
extern char green_forest_emerald_text[];
extern char green_forest_bunchin_text[];
extern char green_forest_ring_linear_text[];
extern char green_forest_ring_circle_text[];
extern char green_forest_3_spring_label[];
extern char green_forest_dynamite_text[];
extern char green_forest_udreel_text[];
extern char green_forest_chaopipe_text[];
extern char green_forest_ori_text[];
extern char green_forest_contwood_text[];
extern char green_forest_contiron_text[];
extern char green_forest_levupdai_text[];
extern char green_forest_rocketmisssile_text[];
extern char green_forest_skull_text[];

char green_forest_minimal_text[8] __attribute__((aligned(4))) = "MINIMAL";

char green_forest_wsmmls_text[7] __attribute__((aligned(4))) = "WSMMLS";

char green_forest_pskull_text[7] __attribute__((aligned(4))) = "PSKULL";

char green_forest_schbox_text[7] __attribute__((aligned(4))) = "SCHBOX";

char green_forest_hintbox_text[8] __attribute__((aligned(4))) = "HINTBOX";

char green_forest_knudai_text[7] __attribute__((aligned(4))) = "KNUDAI";

char green_forest_kdasiba_text[8] __attribute__((aligned(4))) = "KDASIBA";

char green_forest_kdwarphole_text[11] __attribute__((aligned(4))) = "KDWARPHOLE";

char green_forest_kddoor_text[7] __attribute__((aligned(4))) = "KDDOOR";

char green_forest_kditembox_text[10] __attribute__((aligned(4))) = "KDITEMBOX";

char green_forest_solidbox_text[9] __attribute__((aligned(4))) = "SOLIDBOX";

char green_forest_dmyobj_text[7] __attribute__((aligned(4))) = "DMYOBJ";

char green_forest_contchao_text[9] __attribute__((aligned(4))) = "CONTCHAO";

char green_forest_soap_sw_text[8] __attribute__((aligned(4))) = "SOAP SW";

char green_forest_stoplsd_text[8] __attribute__((aligned(4))) = "STOPLSD";

char green_forest_kddrngl_text[8] __attribute__((aligned(4))) = "KDDRNGL";

char green_forest_kddrngc_text[8] __attribute__((aligned(4))) = "KDDRNGC";

char green_forest_kdspring_text[9] __attribute__((aligned(4))) = "KDSPRING";

char green_forest_kdspringb_text[10] __attribute__((aligned(4))) = "KDSPRINGB";

char green_forest_effobj0_label[8] __attribute__((aligned(4))) = "EFFOBJ0";

char green_forest_sphere_text[7] __attribute__((aligned(4))) = "SPHERE";

char green_forest_ccyl_text[5] __attribute__((aligned(4))) = "CCYL";

char green_forest_ccube_text[6] __attribute__((aligned(4))) = "CCUBE";

char green_forest_cwall_text[6] __attribute__((aligned(4))) = "CWALL";

char green_forest_ccircle_text[8] __attribute__((aligned(4))) = "CCIRCLE";

char green_forest_msger_text[6] __attribute__((aligned(4))) = "MSGER";

char green_forest_big_the_cat_text[12] __attribute__((aligned(4))) = "BIG THE CAT";

char green_forest_linklink_text[9] __attribute__((aligned(4))) = "LINKLINK";

char green_forest_e_path_text[7] __attribute__((aligned(4))) = "E PATH";

char green_forest_e_gold_text[7] __attribute__((aligned(4))) = "E GOLD";

char green_forest_saku_text[5] __attribute__((aligned(4))) = "SAKU";

char green_forest_dfly_text[5] __attribute__((aligned(4))) = "DFLY";

char green_forest_pic_text[4] __attribute__((aligned(4))) = "PIC";

char green_forest_kazani_text[7] __attribute__((aligned(4))) = "KAZANI";

char green_forest_boxshoukou_text[11] __attribute__((aligned(4))) = "BOXSHOUKOU";

char green_forest_yaji_text[5] __attribute__((aligned(4))) = "YAJI";

char green_forest_yaji2_label[6] __attribute__((aligned(4))) = "YAJI2";

char green_forest_wind_text[5] __attribute__((aligned(4))) = "WIND";

char green_forest_wind2_label[6] __attribute__((aligned(4))) = "WIND2";

char green_forest_swdrngl_text[8] __attribute__((aligned(4))) = "SWDRNGL";

char green_forest_swdrngc_text[8] __attribute__((aligned(4))) = "SWDRNGC";

char green_forest_g_light_sw_text[11] __attribute__((aligned(4))) = "G LIGHT SW";

char green_forest_test_text[5] __attribute__((aligned(4))) = "TEST";

OBJ_ITEMENTRY green_forest_stage_object_catalog_set_objects[89] = {
    { 2u, 2u, 16, 0.0f, (EDIT_FUNC)Ring, shared_item_catalog_labels_ring_text },
    { 2u, 2u, 1, 360000.0f, (EDIT_FUNC)ObjectSpring, shared_item_catalog_labels_spra_text },
    { 2u, 2u, 1, 360000.0f, (EDIT_FUNC)ObjectSpringB, shared_item_catalog_labels_sprb_text },
    { 2u, 2u, 1, 360000.0f, (EDIT_FUNC)ObjectKasoku, green_forest_kasoku_text },
    { 10u, 2u, 1, 360000.0f, (EDIT_FUNC)ObjectSavePoint, green_forest_savepoint_text },
    { 2u, 2u, 1, 360000.0f, (EDIT_FUNC)ObjectSwitch, green_forest_switch_text },
    { 2u, 2u, 49, 360000.0f, (EDIT_FUNC)GroundMonitorUpdate, green_forest_itembox_text },
    { 2u, 2u, 49, 360000.0f, (EDIT_FUNC)ItemMonitorUpdate, green_forest_itemboxair_text },
    { 2u, 2u, 1, 4000000.0f, (EDIT_FUNC)RotatingPlatformInitialize, green_forest_ironball2_label },
    { 2u, 2u, 2, 0.0f, (EDIT_FUNC)RoltutaExecute, green_forest_roltuta_text },
    { 6u, 2u, 1, 360000.0f, (EDIT_FUNC)MobileLandActorUpdate, green_forest_bigjump_text },
    { 6u, 2u, 0, 0.0f, (EDIT_FUNC)ObjectRocketLauncher, green_forest_rocket_text },
    { 2u, 2u, 4, 0.0f, (EDIT_FUNC)EnemyKumi, green_forest_e_kumi_text },
    { 2u, 2u, 2, 0.0f, (EDIT_FUNC)ObjectRoltutat, green_forest_roltutat_text },
    { 2u, 2u, 0, 0.0f, (EDIT_FUNC)ChunkPropInitialize, green_forest_modmod_text },
    { 6u, 2u, 1, 640000.0f, (EDIT_FUNC)ObjectShoukou, green_forest_shoukou_text },
    { 6u, 2u, 1, 25000000.0f, (EDIT_FUNC)ObjectGake, green_forest_gake_text },
    { 6u, 2u, 2, 0.0f, (EDIT_FUNC)ObjectKarami, green_forest_karami_text },
    { 6u, 2u, 0, 0.0f, (EDIT_FUNC)ObjectToboku, green_forest_toboku_text },
    { 2u, 2u, 2, 0.0f, (EDIT_FUNC)ObjectBangietuta, green_forest_bangietuta_text },
    { 2u, 2u, 0, 0.0f, (EDIT_FUNC)ObjectJp, green_forest_jp_text },
    { 2u, 2u, 1, 1960000.0f, (EDIT_FUNC)ObjectJpFar, green_forest_jp_far_text },
    { 6u, 2u, 0, 0.0f, (EDIT_FUNC)ObjectJo, green_forest_jo_text },
    { 6u, 2u, 1, 1960000.0f, (EDIT_FUNC)ObjectJoFar, green_forest_jo_far_text },
    { 2u, 2u, 1, 4000000.0f, (EDIT_FUNC)ObjectTestwood, green_forest_testwood_text },
    { 2u, 2u, 0, 0.0f, (EDIT_FUNC)LightVolumeInit, green_forest_light_sw_text },
    { 6u, 2u, 1, 640000.0f, (EDIT_FUNC)ObjectTobokuFar, green_forest_toboku_far_text },
    { 6u, 2u, 1, 640000.0f, (EDIT_FUNC)ObjectShoukouk, green_forest_shoukouk_text },
    { 2u, 2u, 4, 0.0f, (EDIT_FUNC)ObjectEEmi, green_forest_e_emi_text },
    { 2u, 2u, 4, 0.0f, (EDIT_FUNC)PatrolShooterExecute, green_forest_e_ai_text },
    { 2u, 2u, 48, 0.0f, (EDIT_FUNC)FloatingRewardUpdate, green_forest_itemboxballoon_text },
    { 2u, 2u, 1, 360000.0f, (EDIT_FUNC)GoalRingGCInitialize, green_forest_goalring_text },
    { 2u, 2u, 0, 0.0f, (EDIT_FUNC)ObjectEmerald, green_forest_emerald_text },
    { 6u, 2u, 0, 0.0f, (EDIT_FUNC)BunchinInitialize, green_forest_bunchin_text },
    { 2u, 2u, 32, 0.0f, (EDIT_FUNC)RingPlacementWaveInit, green_forest_ring_linear_text },
    { 2u, 2u, 32, 0.0f, (EDIT_FUNC)RingPlacementCircleInit, green_forest_ring_circle_text },
    { 2u, 2u, 1, 360000.0f, (EDIT_FUNC)Object3Spring, green_forest_3_spring_label },
    { 2u, 2u, 0, 0.0f, (EDIT_FUNC)PlacementTargetInit, green_forest_dynamite_text },
    { 2u, 2u, 0, 0.0f, (EDIT_FUNC)ObjectUDReel, green_forest_udreel_text },
    { 2u, 2u, 0, 0.0f, (EDIT_FUNC)ObjectChaoPipe, green_forest_chaopipe_text },
    { 2u, 2u, 0, 0.0f, (EDIT_FUNC)ObjectOri, green_forest_ori_text },
    { 2u, 2u, 1, 360000.0f, (EDIT_FUNC)ContainerWood, green_forest_contwood_text },
    { 2u, 2u, 1, 360000.0f, (EDIT_FUNC)ContainerIron, green_forest_contiron_text },
    { 2u, 2u, 1, 360000.0f, (EDIT_FUNC)ObjectLevelUpItem, green_forest_levupdai_text },
    { 6u, 2u, 0, 0.0f, (EDIT_FUNC)ObjectRocketMissile, green_forest_rocketmisssile_text },
    { 2u, 2u, 0, 0.0f, (EDIT_FUNC)ObjectSkull, green_forest_skull_text },
    { 2u, 2u, 0, 0.0f, (EDIT_FUNC)Minimal_Init, green_forest_minimal_text },
    { 2u, 2u, 0, 0.0f, (EDIT_FUNC)ObjectWsmmls, green_forest_wsmmls_text },
    { 3u, 2u, 0, 0.0f, (EDIT_FUNC)ObjectPskull, green_forest_pskull_text },
    { 2u, 2u, 0, 0.0f, (EDIT_FUNC)HintMonitorInitialize, green_forest_schbox_text },
    { 2u, 2u, 0, 0.0f, (EDIT_FUNC)HintBoxInitialize, green_forest_hintbox_text },
    { 6u, 2u, 1, 1000000.0f, (EDIT_FUNC)InteractionGCCreate, green_forest_knudai_text },
    { 6u, 2u, 0, 0.0f, (EDIT_FUNC)ObjectKDasiba, green_forest_kdasiba_text },
    { 2u, 2u, 4, 0.0f, (EDIT_FUNC)ActivationGCInitialize, green_forest_kdwarphole_text },
    { 6u, 2u, 0, 0.0f, (EDIT_FUNC)ObjectKddoor, green_forest_kddoor_text },
    { 2u, 2u, 48, 0.0f, (EDIT_FUNC)ObjectKDItemBox, green_forest_kditembox_text },
    { 2u, 2u, 0, 0.0f, (EDIT_FUNC)ObjectSolidbox, green_forest_solidbox_text },
    { 2u, 2u, 0, 0.0f, (EDIT_FUNC)StageGCResourceTaskInit, green_forest_dmyobj_text },
    { 2u, 2u, 0, 0.0f, (EDIT_FUNC)ObjectContchao, green_forest_contchao_text },
    { 2u, 2u, 0, 0.0f, (EDIT_FUNC)ObjectSoapSw, green_forest_soap_sw_text },
    { 2u, 2u, 0, 0.0f, (EDIT_FUNC)StageVolumeCreate, green_forest_stoplsd_text },
    { 2u, 2u, 32, 0.0f, (EDIT_FUNC)RingTriggerWaveInit, green_forest_kddrngl_text },
    { 2u, 2u, 32, 0.0f, (EDIT_FUNC)RingTriggerCircleInit, green_forest_kddrngc_text },
    { 2u, 2u, 0, 0.0f, (EDIT_FUNC)ConditionalSpringCreate, green_forest_kdspring_text },
    { 2u, 2u, 0, 0.0f, (EDIT_FUNC)ConditionalSpringBCreate, green_forest_kdspringb_text },
    { 2u, 2u, 0, 0.0f, (EDIT_FUNC)ObjectEffobj0, green_forest_effobj0_label },
    { 2u, 2u, 0, 0.0f, (EDIT_FUNC)ObjectCollisionSphere, green_forest_sphere_text },
    { 2u, 2u, 0, 0.0f, (EDIT_FUNC)ObjectCollisionCylinder, green_forest_ccyl_text },
    { 2u, 2u, 0, 0.0f, (EDIT_FUNC)ObjectCollisionRectangle, green_forest_ccube_text },
    { 2u, 2u, 0, 0.0f, (EDIT_FUNC)ObjectCollisionWall, green_forest_cwall_text },
    { 2u, 2u, 0, 0.0f, (EDIT_FUNC)ObjectCollisionWallCircle, green_forest_ccircle_text },
    { 3u, 2u, 0, 0.0f, (EDIT_FUNC)ObjectMessenger, green_forest_msger_text },
    { 2u, 2u, 4, 0.0f, (EDIT_FUNC)Ring, green_forest_big_the_cat_text },
    { 2u, 2u, 0, 0.0f, (EDIT_FUNC)StageSequenceTriggerInit, green_forest_linklink_text },
    { 2u, 2u, 5, 1000000.0f, (EDIT_FUNC)PathEnemyUpdate, green_forest_e_path_text },
    { 2u, 2u, 4, 0.0f, (EDIT_FUNC)EnemyGold, green_forest_e_gold_text },
    { 2u, 2u, 0, 0.0f, (EDIT_FUNC)ObjectSaku, green_forest_saku_text },
    { 2u, 2u, 1, 640000.0f, (EDIT_FUNC)ObjectDfly, green_forest_dfly_text },
    { 3u, 2u, 1, 160000.0f, (EDIT_FUNC)ObjectPic, green_forest_pic_text },
    { 2u, 2u, 1, 2250000.0f, (EDIT_FUNC)ObjectKazani, green_forest_kazani_text },
    { 6u, 2u, 1, 4000000.0f, (EDIT_FUNC)ObjectBoxshoukou, green_forest_boxshoukou_text },
    { 2u, 2u, 0, 0.0f, (EDIT_FUNC)ObjectYaji, green_forest_yaji_text },
    { 2u, 2u, 0, 0.0f, (EDIT_FUNC)ObjectYaji2, green_forest_yaji2_label },
    { 2u, 2u, 1, 1000000.0f, (EDIT_FUNC)ObjectWind, green_forest_wind_text },
    { 2u, 2u, 1, 1000000.0f, (EDIT_FUNC)ObjectWind2, green_forest_wind2_label },
    { 2u, 2u, 0, 0.0f, (EDIT_FUNC)RingGroupWaveInit, green_forest_swdrngl_text },
    { 2u, 2u, 0, 0.0f, (EDIT_FUNC)RingGroupCircleInit, green_forest_swdrngc_text },
    { 2u, 2u, 1, 1000000.0f, (EDIT_FUNC)ObjectGLightSw, green_forest_g_light_sw_text },
    { 2u, 2u, 1, 1000000.0f, (EDIT_FUNC)ObjectTest, green_forest_test_text },
};

size_assert(OBJ_ITEMTABLE, 8);
OBJ_ITEMTABLE green_forest_stage_object_catalog_set_object_table = { 89, green_forest_stage_object_catalog_set_objects };
