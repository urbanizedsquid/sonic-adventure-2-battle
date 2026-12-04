#include "assets/stg43D/background.inc"

#include <MAIN/scene_draw_api.h>
/* Cosmic Wall background and rail-platform manager. */
#include <include/STAGE/stg43_cosmic_wall/platform_path.h>
#include <MAIN/stage_setup_api.h>
#include <MAIN/land_palette.h>
#include <MAIN/player_object_callbacks.h>
#include <MAIN/stage_effect_callbacks.h>
#include <MAIN/player_scene_api.h>
#include <MAIN/particle_emitters_local.h>
#include <common/trail_buffer_api.h>
#include <common/smoke_particle.h>
#include <common/bunchin.h>
#include <OBJECT/fog_data_gc.h>
#include <include/MAIN/chunk_texture_animation.h>
#include <samt/sonic/camera.h>
#include <samt/sonic/land.h>
#include <samt/ninja/gjdraw.h>
#include <samt/ninja/njmatrix.h>
#include <samt/ninja/njmath.h>

typedef struct {
    s32 kind;
    NJS_CNK_OBJECT *object;
    ChunkMaterialAnimationGC *animation;
    s32 vRate;
    s32 uRate;
} BackgroundMaterial;
size_assert(BackgroundMaterial, 20);
size_assert(BunchinModelBinding, 16);
void late_InitLandDraw(int, OBJ_LANDTABLE *);
void DamegeRingScatter(s32);
void HUDItemIconAdd(s32, s32);
void BlendedRadiusChunkDraw(f32, f32);
s32 FogGCDataLoad(const char *, GC_FOG_DATA *);
void FogGCManagerFree(void);
void RegisterStagePlayerMotions(void);
void PlayerMotionShutdown(void);
void CreateFogManager(void);
int LoadStageLightFile(const char *);
int LoadStageDialogBanks(const char *);
int LoadCachedStageMessageFile(const char *);
void FreeCachedStageMessageFile(void);
void FreeStageDialogBanks(void);
void LoadExpandingProjectileTextures(void);
void InitRoutePlatform(task *);
void BgExec_Destroy(task *);
void BgExec(task *);
void BgExecDisp(task *);
void BgExec_DisplaySorted(task *);
s32 SetChunkVertexColors(u32 *, u32);
void gjDrawObject(const GJS_OBJECT *);
extern const camposwk *pCameraLocations[4];
#include <MAIN/camera_position_api.h>
extern OBJ_LANDTABLE cosmic_wall_land_chunk_scene_land_table;
extern LandPaletteRow cosmic_wall_basic_model_bank_land_palette_row_values[14];
extern NJS_POINT3 cosmic_wall_basic_model_bank_positions_01;
extern NJS_POINT3 cosmic_wall_basic_model_bank_positions_02;
extern NJS_TEXLIST **cosmic_wall_space_scene_models_texture_list_table_02[];
extern NJS_TEXLIST **cosmic_wall_barrier_texture_lists_texture_list_table_02[];
extern TEX_PVMTABLE CosmicWallBackgroundTextureArchivesTextureArchives[];
extern TEX_PVMTABLE cosmic_wall_scene_texture_archives[];
extern OBJ_ITEMTABLE cosmic_wall_scene_placement_catalog;
extern PATH_TAG *cosmic_wall_scene_path_pointers[];
extern PL_KILLCOLLI cosmic_wall_basic_model_bank_pl_killcolli_values[];
extern LIGHT cosmic_wall_basic_model_bank_lighting_values[2];
extern char cosmic_wall_basic_model_bank_cosmicwall_bmp_name[];
extern char cosmic_wall_basic_model_bank_stg43_light_bin_name[];
extern char cosmic_wall_basic_model_bank_c_wall_adx_name[];
extern char cosmic_wall_basic_model_bank_bgexec_name[];
extern char cosmic_wall_basic_model_bank_mh0043_name[];
extern char cosmic_wall_basic_model_bank_bh0043_name[];
extern char cosmic_wall_basic_model_bank_stg43_foga_bin_name[];
extern char cosmic_wall_basic_model_bank_se_ac_cw_mlt_name[];
extern char cosmic_wall_basic_model_bank_objsetmanexec_name[];
const SE_TBL CosmicWallBackgroundSeTblValues[19] = {
ASSET_CosmicWallBackgroundSeTblValues
};
const SE_ENTRY CosmicWallBackgroundSeEntry = {
#include "assets/stg43D/CosmicWallBackgroundSeEntry.inc"
    CosmicWallBackgroundSeEntry_fields_0((SE_TBL *)CosmicWallBackgroundSeTblValues)
};
extern OBJ_EDITTABLE *stg43_background_state_word_storage;
extern task *cosmic_wall_background_state_task_pointer_01;
extern task *cosmic_wall_background_state_task_pointer_02;
extern s32 cosmicwall_route_task_and_switch_state_word_values;
extern s32 cosmicwall_route_task_and_switch_state_word_values_2;
extern f32 cosmicwall_route_task_and_switch_state_float_value;
extern f32 cosmicwall_route_task_and_switch_state_float_value_2;
extern GC_FOG_DATA cosmic_wall_background_state_gc_fog_data;
extern BackgroundMaterial cosmic_wall_basic_model_bank_background_material_values[8];
extern u32 cosmic_wall_bg_exec_blend_start_color;
extern u32 cosmic_wall_bg_exec_blend_end_color;
extern s32 cosmicwall_background_word_values;
extern s32 cosmicwall_background_word_values_2;
extern s32 cosmicwall_background_word_values_3;
extern s32 cosmicwall_background_word_values_4;
extern s32 cosmicwall_background_word_values_5;
extern s32 cosmicwall_background_word_values_6;
extern f32 cosmicwall_background_float_value;
extern f32 cosmicwall_background_float_value_2;
extern f32 cosmicwall_background_float_value_3;
extern f32 cosmicwall_background_float_value_4;
extern f32 cosmicwall_background_float_value_5;
extern f32 cosmic_wall_draw_background_scale_xyz;
extern f32 debrisFragmentDrag;
extern f32 debrisFragmentGravity;
extern f32 debrisFragmentLifetimeVariation;
extern s32 debrisFragmentBaseLifetime;
extern NJS_CNK_OBJECT cosmic_wall_space_scene_models_object_02;
extern NJS_CNK_OBJECT cosmic_wall_space_scene_models_object_01;
extern GJS_OBJECT cosmic_wall_space_scene_models_object_04;
extern GJS_OBJECT cosmic_wall_space_scene_models_object_03;
extern GJS_OBJECT cosmic_wall_space_scene_models_object_05;
extern GJS_OBJECT cosmic_wall_space_scene_models_object_06;
extern NJS_TEXLIST cosmic_wall_space_scene_models_texture_list_03;
extern NJS_TEXLIST cosmic_wall_space_scene_models_texture_list_02;
extern NJS_TEXLIST cosmic_wall_space_scene_models_texture_list_04;
extern NJS_TEXLIST cosmic_wall_space_scene_models_texture_list_05;
extern BunchinModelBinding cosmic_wall_space_scene_models_bunchin_model_binding_values[4];
// Set up land rendering, placed objects, stage textures, cameras and particle effects.
void CosmicWallInit(void)
{
    task *background;

    late_InitLandDraw(0x80, &cosmic_wall_land_chunk_scene_land_table);
    LoadLandMaskBitmap(cosmic_wall_basic_model_bank_cosmicwall_bmp_name, cosmic_wall_basic_model_bank_land_palette_row_values, &cosmic_wall_basic_model_bank_positions_01, &cosmic_wall_basic_model_bank_positions_02);
    LoadTextureResourceGroups(CosmicWallBackgroundTextureArchivesTextureArchives, cosmic_wall_space_scene_models_texture_list_table_02);
    CheckTextureResourceGroupsLoaded(CosmicWallBackgroundTextureArchivesTextureArchives, cosmic_wall_space_scene_models_texture_list_table_02);
    LoadTextureResourceGroups(cosmic_wall_scene_texture_archives, cosmic_wall_barrier_texture_lists_texture_list_table_02);
    CheckTextureResourceGroupsLoaded(cosmic_wall_scene_texture_archives, cosmic_wall_barrier_texture_lists_texture_list_table_02);
    stg43_background_state_word_storage = set_read_stage(NULL, 0x800);
    set_start(&cosmic_wall_scene_placement_catalog, stg43_background_state_word_storage);
    LoadStageCameraArchive();
    CreateParticleCoreTask();
    SetCameraCollisionSecondPoint(0.0f, 1.0f, 0.0f);
    njCnkSetDirectLightIntensity(1.0f, 0.2f);
    njCnkSetDirectLightColor(1.0f, 1.0f, 1.0f);
    SetLightRecord(0, &cosmic_wall_basic_model_bank_lighting_values[0]);
    SetLightRecord(1, &cosmic_wall_basic_model_bank_lighting_values[1]);
    SetLightRecord(2, &cosmic_wall_basic_model_bank_lighting_values[0]);
    SetLightRecord(3, &cosmic_wall_basic_model_bank_lighting_values[0]);
    SetPlayerLightIndex(0, 0);
    SetPlayerLightIndex(0, 1);
    SetDefaultPlayerLightIndex(0);
    SetDefaultObjectLightIndex(2);
    LoadStageLightFile(cosmic_wall_basic_model_bank_stg43_light_bin_name);
    BGM_SetVolume(0);
    StgPlayMusic(cosmic_wall_basic_model_bank_c_wall_adx_name);
    path_create_manager(cosmic_wall_scene_path_pointers);
    background = CreateElementalTask(IM_TWK, LEV_1, BgExec, cosmic_wall_basic_model_bank_bgexec_name);
    if (background != NULL) {
        cosmic_wall_background_state_task_pointer_01 = background;
        background->disp = BgExecDisp;
        background->disp_sort = BgExec_DisplaySorted;
        background->dest = BgExec_Destroy;
    }
    CreatePlayerFallDeathTask(cosmic_wall_basic_model_bank_pl_killcolli_values);
    RegisterStagePlayerMotions();
    if (stagePlayerEffectCallbacks.callback00 == NULL) {
        stagePlayerEffectCallbacks.callback00 = &DamegeRingScatter;
    }
    if (!stagePlayerEffectCallbacks.callback08)
        stagePlayerEffectCallbacks.callback08 = HUDItemIconAdd;
    if (!stagePlayerEffectCallbacks.callback28)
        stagePlayerEffectCallbacks.callback28 = BlendedRadiusChunkDraw;
    njEnableFog();
    gjSetFog();
    LoadStageDialogBanks(cosmic_wall_basic_model_bank_mh0043_name);
    LoadCachedStageMessageFile(cosmic_wall_basic_model_bank_bh0043_name);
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
    CreateFogManager();
    FogGCDataLoad(cosmic_wall_basic_model_bank_stg43_foga_bin_name, &cosmic_wall_background_state_gc_fog_data);
    SoundLoadMenuBank(cosmic_wall_basic_model_bank_se_ac_cw_mlt_name, &CosmicWallBackgroundSeEntry);
    CreateBrokenDownSmoke(0, NULL);
    LoadExpandingProjectileTextures();
    debrisFragmentDrag = 0.99f;
    debrisFragmentGravity = 0.03f;
    debrisFragmentBaseLifetime = 0x5A;
    debrisFragmentLifetimeVariation = 30.0f;
}
// Shut down placed objects, particles and land management, and release the stage textures.
void CosmicWallExit(void)
{
    motion_spawn_callback = NULL;
    FogGCManagerFree();
    njDisableFog();
    gjSetFog();
    FreeCachedStageMessageFile();
    FreeStageDialogBanks();
    if (stagePlayerEffectCallbacks.callback28 == BlendedRadiusChunkDraw)
        stagePlayerEffectCallbacks.callback28 = NULL;
    if (stagePlayerEffectCallbacks.callback00 == DamegeRingScatter)
        stagePlayerEffectCallbacks.callback00 = NULL;
    if (stagePlayerEffectCallbacks.callback08 == HUDItemIconAdd)
        stagePlayerEffectCallbacks.callback08 = NULL;
    DeleteParticleCoreTask();
    ReleaseTextureResourceGroups(cosmic_wall_scene_texture_archives, cosmic_wall_barrier_texture_lists_texture_list_table_02);
    ReleaseTextureResourceGroups(CosmicWallBackgroundTextureArchivesTextureArchives, cosmic_wall_space_scene_models_texture_list_table_02);
    set_end();
    if (stg43_background_state_word_storage) {
        FreeResourceBuffer(stg43_background_state_word_storage);
        stg43_background_state_word_storage = NULL;
    }
    DestroyLandManagerTask();
    PlayerMotionShutdown();
}

/** Creates the two rail platforms and clears them when the stage requests a reset. */
void ObjSetManExec(task *tp)
{
    task *child;
    if (cosmicwall_route_task_and_switch_state_word_values_2) {
        FreeTaskC(tp);
        cosmicwall_route_task_and_switch_state_word_values_2 = 0;
    } else if (!tp->ctp) {
        child = CreateChildTask(IM_TWK | IM_FWK, InitRoutePlatform, tp);
        if (child) {
            child->twp->smode = 0;
            child->work.ptr = &cosmic_wall_scene_stage_path_header_gc_01;
        }
        child = CreateChildTask(IM_TWK | IM_FWK, InitRoutePlatform, tp);
        if (child) {
            child->work.ptr = &cosmic_wall_scene_stage_path_header_gc_02;
            child->twp->smode = 1;
        }
    }
}

void StageObjectSetManagerDest(task *tp)
{
    if (tp == cosmic_wall_background_state_task_pointer_02) {
        cosmic_wall_background_state_task_pointer_02 = NULL;
    }
}

void CosmicWallExec(task *tp)
{
    const task *manager = cosmic_wall_background_state_task_pointer_02;
    const s32 needsManager = !manager;

    (void)tp;

    if (needsManager) {
        task *createdManager;
        s32 creationSucceeded;

        cosmic_wall_background_state_task_pointer_02 = CreateElementalTask(IM_TWK, LEV_2, ObjSetManExec, cosmic_wall_basic_model_bank_objsetmanexec_name);
        createdManager = cosmic_wall_background_state_task_pointer_02;
        creationSucceeded = createdManager != NULL;
        if (creationSucceeded)
            createdManager->dest = StageObjectSetManagerDest;
    }
}

void BgExec(task *tp)
{
    u32 phase;
    u32 index;
    BackgroundMaterial *entry;
    u32 color;
    Angle colorPhase;
    f32 colorWeight;

    phase = (u16)(sa2GameState.stageFrameCount * cosmicwall_background_word_values_2);
    entry = cosmic_wall_basic_model_bank_background_material_values;
    colorPhase = sa2GameState.stageFrameCount * cosmicwall_background_word_values;
    colorWeight = 0.5f + 0.5f * njSin(colorPhase);
    for (color = InterpolatePackedColors(cosmic_wall_bg_exec_blend_start_color, cosmic_wall_bg_exec_blend_end_color, colorWeight),
        index = 0;
         index < 8;
         ++index, ++entry) {
        if (entry->kind == 0)
            OffsetChunkUVKeys(entry->object->model, entry->animation,
                              (s16)((entry->uRate * phase) & 0x1FF),
                              (s16)((entry->vRate * phase) & 0x1FF));
        else
            SetChunkVertexColors((u32 *)entry->object->model->vlist, color);
    }
    if (playertwp[0] && playerMissedTaskParent && playerMissedTaskParent->ctp)
        CreateAnimatedEnemyParticle(&playertwp[0]->pos, &playermwp[0]->spd,
                                    cosmicwall_background_float_value + cosmicwall_background_float_value_2 * ((1.0f / 32768.0f) * (f32)rand()));
}

void BgExec_Destroy(task *tp)
{
    if (cosmic_wall_background_state_task_pointer_01 == tp)
        cosmic_wall_background_state_task_pointer_01 = NULL;
}

void DrawBackground(task *tp)
{
    NJS_CNK_OBJECT *object;
    NJS_CNK_MODEL **model;
    njDisableFog();
    gjSetFog();
    njPushMatrixEx();
    njTranslateEx(&pCameraLocations[CurrentCameraNumber]->pos);
    njTranslate(NULL, 0.0f, cosmicwall_route_task_and_switch_state_float_value_2, 0.0f);
    njPushMatrixEx();
    njSetTexture(&cosmic_wall_space_scene_models_texture_list_03);
    object = &cosmic_wall_space_scene_models_object_02;
    njTranslateEx(&object->pos);
    model = &object->model;
    njTranslate(NULL, (*model)->center.x, (*model)->center.y, (*model)->center.z);
    njRotateX(NULL, cosmicwall_background_word_values_3 * sa2GameState.stageFrameCount + 0x3000);
    njRotateY(NULL, cosmicwall_background_word_values_4 * sa2GameState.stageFrameCount);
    njTranslate(NULL, -(*model)->center.x, -(*model)->center.y, -(*model)->center.z);
    njScale(NULL, cosmic_wall_draw_background_scale_xyz, cosmic_wall_draw_background_scale_xyz, cosmic_wall_draw_background_scale_xyz);
    if (cosmicwall_route_task_and_switch_state_word_values)
        ds_DrawModelClip(cosmic_wall_space_scene_models_bunchin_model_binding_values[2].compiledModel);
    else
        gjDrawModel(cosmic_wall_space_scene_models_object_04.model);
    njPopMatrixEx();
    njPushMatrixEx();
    njSetTexture(&cosmic_wall_space_scene_models_texture_list_02);
    object = &cosmic_wall_space_scene_models_object_01;
    njTranslateEx(&object->pos);
    model = &object->model;
    njTranslate(NULL, (*model)->center.x, (*model)->center.y, (*model)->center.z);
    njRotateX(NULL, cosmicwall_background_word_values_5 * sa2GameState.stageFrameCount + 0x3000);
    njRotateY(NULL, cosmicwall_background_word_values_6 * sa2GameState.stageFrameCount);
    njScale(NULL, cosmic_wall_draw_background_scale_xyz, cosmic_wall_draw_background_scale_xyz, cosmic_wall_draw_background_scale_xyz);
    njTranslate(NULL, -(*model)->center.x, -(*model)->center.y, -(*model)->center.z);
    if (cosmicwall_route_task_and_switch_state_word_values)
        ds_DrawModelClip(cosmic_wall_space_scene_models_bunchin_model_binding_values[3].compiledModel);
    else
        gjDrawModel(cosmic_wall_space_scene_models_object_03.model);
    njPopMatrixEx();
    njPushMatrixEx();
    njSetTexture(&cosmic_wall_space_scene_models_texture_list_04);
    njPushMatrixEx();
    njTranslate(NULL, 0.0f, cosmicwall_background_float_value_3, 0.0f);
    njScale(NULL, cosmicwall_background_float_value_4, 1.0f, cosmicwall_background_float_value_4);
    if (cosmicwall_route_task_and_switch_state_word_values)
        ds_DrawModelClip(cosmic_wall_space_scene_models_bunchin_model_binding_values[0].compiledModel);
    else
        gjDrawObject(&cosmic_wall_space_scene_models_object_05);
    njPopMatrixEx();
    njSetTexture(&cosmic_wall_space_scene_models_texture_list_05);
    njPushMatrixEx();
    njTranslate(NULL, 0.0f, cosmicwall_route_task_and_switch_state_float_value, 0.0f);
    njScale(NULL, cosmicwall_background_float_value_5, 1.0f, cosmicwall_background_float_value_5);
    if (cosmicwall_route_task_and_switch_state_word_values)
        ds_DrawModelClip(cosmic_wall_space_scene_models_bunchin_model_binding_values[1].compiledModel);
    else
        gjDrawObject(&cosmic_wall_space_scene_models_object_06);
    njPopMatrixEx();
    njPopMatrix(2);
    njEnableFog();
    gjSetFog();
}


#include "MAIN/game_state.h"
#include "MAIN/scene_draw_api.h"
#include <samt/sonic/land.h>

#include <MAIN/camera_position_api.h>

#include <samt/sonic/task.h>

extern void DrawBackground(task *tp);
extern OBJ_LANDTABLE cosmic_wall_land_tables_land_table;
extern void gjSetModelDrawPass(s32 mode);
void DrawChunkLandTable(OBJ_LANDTABLE *table);

void BgExecDisp(task *tp)
{
    gjSetModelDrawPass(1);
    DrawBackground(tp);
    gjSetModelDrawPass(3);
    DrawChunkLandTable(&cosmic_wall_land_tables_land_table);
}

void BgExec_DisplaySorted(task *tp)
{
    DrawBackground(tp);
}

void DrawChunkLandTable(OBJ_LANDTABLE *table)
{
    NJS_POINT3 view;
    s32 count;
    OBJ_LANDENTRY *entry;
    s32 blockMask;
    s32 visibility;
    s32 flags;
    NJS_CNK_OBJECT *object;

    if (CurrentCameraNumber == 0) {
        blockMask = sa2GameState.playerStatus.landDrawMask[0];
    } else {
        blockMask = sa2GameState.playerStatus.landDrawMask[1];
    }
    count = table->ssCount;
    entry = table->pLandEntry;
    njPushMatrixEx();
    njSetTexture(table->pTexList);
    for (; count--; entry++) {
        visibility = entry->blockbit;
        if (visibility && !(visibility & blockMask)) {
            continue;
        }
        njCalcPoint(NULL, (const NJS_POINT3 *)&entry->xCenter, &view);
        view.z = -view.z;
        flags = entry->slAttribute;
        if (!(flags & LANDDRAW_MAXCLIP)) {
            f32 farClip = table->fFarClipping;
            if (!(view.z < farClip)) {
                continue;
            }
        }
        {
            f32 nearClip = -entry->radius;
            if (view.z > nearClip) {
                object = entry->pObject;
                njTranslateEx(&object->pos);
                njRotateEx(&object->ang, 0);
                njCnkDrawDirectModel(object->model);
                njPopMatrixEx();
                njPushMatrixEx();
            }
        }
    }
    njPopMatrixEx();
}

#include "src/STAGE/stg43_cosmic_wall/assets/cosmic_wall_scene_stage_path.inc"
