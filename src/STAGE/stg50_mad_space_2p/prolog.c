/** Mad Space 2P stage setup and frame updates, including its route platform and separate gravity for each player. */
#include <include/STAGE/stg50_mad_space_2p/stage_private.h>
void _prolog(void) {
    SetActiveSubprogram(&mad_space_2p_sky_stage_initialization_subprg_header);
}

void _epilog(void)
{
}

void MadSpace2PInit(void) {
    task *tp;
    LandInstallGinjaTable(&mad_space_2p_land_table_land_table);
    late_CreateEffectDrawTask(0x80, 0);
    LoadTextureResourceGroups(mad_space_2p_stage_texture_archive_and_object_names_texture_archives, mad_space_2p_stage_texture_archive_and_object_names_texture_list_table_02);
    CheckTextureResourceGroupsLoaded(mad_space_2p_stage_texture_archive_and_object_names_texture_archives, mad_space_2p_stage_texture_archive_and_object_names_texture_list_table_02);
    LoadTextureResourceGroups(mad_space_2p_scenery_texture_archives, mad_space_2p_scenery_texture_list_table_02);
    CheckTextureResourceGroupsLoaded(mad_space_2p_scenery_texture_archives, mad_space_2p_scenery_texture_list_table_02);
    mad_space_2p_stage_startup_storage_placement_catalog_pointer = set_read_stage(0, 0x800);
    set_start(&mad_space_2p_set_resource_registry_resource_table, mad_space_2p_stage_startup_storage_placement_catalog_pointer);
    LoadStageCameraArchive();
    CreateParticleCoreTask();
    SetCameraCollisionSecondPoint(0.0f, 1.0f, 0.0f);
    njCnkSetDirectLightIntensity(1.0f, 0.2f);
    njCnkSetDirectLightColor(1.0f, 1.0f, 1.0f);
    SetLightRecord(0, &mad_space_2p_sky_stage_initialization_lighting_values[0]);
    SetLightRecord(1, &mad_space_2p_sky_stage_initialization_lighting_values[1]);
    SetLightRecord(2, &mad_space_2p_sky_stage_initialization_lighting_values[0]);
    SetLightRecord(3, &mad_space_2p_sky_stage_initialization_lighting_values[0]);
    SetPlayerLightIndex(0, 0);
    SetPlayerLightIndex(0, 1);
    SetDefaultPlayerLightIndex(0);
    SetDefaultObjectLightIndex(2);
    LoadStageLightFile(mad_space_2p_sky_stage_initialization_stg50_light_bin_name);
    BGM_SetVolume(0);
    StgPlayMusic(mad_space_2p_sky_stage_initialization_m_space_adx_name);
    path_create_manager(mad_space_2p_stage_path_tables_path_pointers_02);
    tp = CreateElementalTask(2U, LEV_1, BgExec, mad_space_2p_sky_stage_initialization_bgexec_name);
    if (tp != NULL) {
        mad_space_2p_stage_startup_storage_task_pointer_01 = tp;
        tp->disp = BgExecDisp;
        tp->dest = BgExec_Destroy;
    }
    CreatePlayerFallDeathTask(mad_space_2p_sky_stage_initialization_pl_killcolli_values);
    if (stagePlayerEffectCallbacks.callback00 == NULL) {
        stagePlayerEffectCallbacks.callback00 = &DamegeRingScatter;
    }
    if (stagePlayerEffectCallbacks.callback08 == NULL) {
        stagePlayerEffectCallbacks.callback08 = &HUDItemIconAdd;
    }
    if (stagePlayerEffectCallbacks.callback04 == NULL) {
        stagePlayerEffectCallbacks.callback04 = &SpinningParticleCreate;
    }
    if (stagePlayerEffectCallbacks.callback0C == NULL) {
        stagePlayerEffectCallbacks.callback0C = &CreateEmeraldAtPosition;
    }
    if (stagePlayerEffectCallbacks.callback10 == NULL) {
        stagePlayerEffectCallbacks.callback10 = &CreateEmeraldGetSign;
    }
    if (stagePlayerEffectCallbacks.callback14 == NULL) {
        stagePlayerEffectCallbacks.callback14 = &ItemGrowthCreateDefault;
    }
    if (stagePlayerEffectCallbacks.flash_with_count == NULL) {
        stagePlayerEffectCallbacks.flash_with_count = &FlashTaskCreateWithCount;
    }
    hunt_set_hints(mad_space_2p_stage_path_tables_treasure_hint_entry_values);
    stg50_stage_startup_storage_word_storage = hunt_load_hint_file(mad_space_2p_sky_stage_initialization_eh0050_name);
    EmeraldSetPaths(mad_space_2p_stage_path_tables_path_pointers_01, 8);
    njEnableFog();
    gjSetFog();
    LoadStageDialogBanks(mad_space_2p_sky_stage_initialization_mh0050_name);
    LoadCachedStageMessageFile(mad_space_2p_sky_stage_initialization_bh0050_name);
    chaos_drive_provider.message_widgets = &CreateMessageWindowTask;
    chaos_drive_provider.allocate_trail = &AL_TrailReservePoints;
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
    FogGCDataInit(&mad_space_2p_stage_startup_storage_gc_fog_data_01);
    FogGCDataInit(&mad_space_2p_stage_startup_storage_gc_fog_data_03);
    FogGCDataInit(&mad_space_2p_stage_startup_storage_gc_fog_data_02);
    FogGCDataLoad(mad_space_2p_sky_stage_initialization_stg50_foga_bin_name, &mad_space_2p_stage_startup_storage_gc_fog_data_03);
    FogGCDataLoad(mad_space_2p_sky_stage_initialization_stg50_fogb_bin_name, &mad_space_2p_stage_startup_storage_gc_fog_data_02);
    SoundLoadMenuBank(mad_space_2p_sky_stage_initialization_se_ac_mp_mlt_name, &MadSpace2pPulsingMobileLandSoundBank);
    StageSceneInitHook();
    LoadEnemyBombTextures();
    debrisFragmentDrag = 0.99f;
    debrisFragmentGravity = 0.03f;
    debrisFragmentBaseLifetime = 0x3C;
    debrisFragmentLifetimeVariation = 30.0f;
}
// Shut down placed objects, particles and land management, and release the stage textures.
void MadSpace2PShutdown(void) {
    BigSplashDestroy();
    FogGCManagerFree();
    njDisableFog();
    gjSetFog();
    EmeraldClearPaths();
    syFree(stg50_stage_startup_storage_word_storage);
    stg50_stage_startup_storage_word_storage = 0;
    if (stagePlayerEffectCallbacks.flash_with_count == FlashTaskCreateWithCount) stagePlayerEffectCallbacks.flash_with_count = NULL;
    if (stagePlayerEffectCallbacks.callback14 == ItemGrowthCreateDefault) stagePlayerEffectCallbacks.callback14 = NULL;
    if (stagePlayerEffectCallbacks.callback00 == DamegeRingScatter) stagePlayerEffectCallbacks.callback00 = NULL;
    if (stagePlayerEffectCallbacks.callback04 == SpinningParticleCreate) stagePlayerEffectCallbacks.callback04 = NULL;
    if (stagePlayerEffectCallbacks.callback08 == HUDItemIconAdd) stagePlayerEffectCallbacks.callback08 = NULL;
    if (stagePlayerEffectCallbacks.callback0C == CreateEmeraldAtPosition) stagePlayerEffectCallbacks.callback0C = NULL;
    if (stagePlayerEffectCallbacks.callback10 == CreateEmeraldGetSign) stagePlayerEffectCallbacks.callback10 = NULL;
    FreeCachedStageMessageFile();
    FreeStageDialogBanks();
    DeleteParticleCoreTask();
    ReleaseTextureResourceGroups(mad_space_2p_stage_texture_archive_and_object_names_texture_archives, mad_space_2p_stage_texture_archive_and_object_names_texture_list_table_02);
    ReleaseTextureResourceGroups(mad_space_2p_scenery_texture_archives, mad_space_2p_scenery_texture_list_table_02);
    set_end();
    if (mad_space_2p_stage_startup_storage_placement_catalog_pointer) {
        FreeResourceBuffer(mad_space_2p_stage_startup_storage_placement_catalog_pointer);
        mad_space_2p_stage_startup_storage_placement_catalog_pointer = 0;
    }
    DestroyLandManagerTask();
}

void ObjSetManExec(task *t) {
    task *child;
    if (!t->ctp) {
        child = CreateChildTask(6, CreateRoutePlatform, t);
        if (child) {
            child->work.ptr = &mad_space_2p_stage_path_tables_path_01;
            child->twp->btimer = 3;
            CreateRoutePlatform(child);
        }
    }
}

void ObjSetManDestroy(task *tp) {
    if (tp == mad_space_2p_stage_startup_storage_task_pointer_02) mad_space_2p_stage_startup_storage_task_pointer_02 = NULL;
}

/** Updates gravity independently for each racer and rumbles when their down direction changes sharply. */
void MadSpace2PExec(task *tp) {
    const NJS_POINT3 *camera;
    NJS_POINT3 position;
    StageHitRegionResult result;
    NJS_VECTOR oldGravity;
    s32 i;
    NJS_VECTOR *gravity;
    taskwk *playerWork;
    if (mad_space_2p_stage_startup_storage_task_pointer_02 == NULL) {
        mad_space_2p_stage_startup_storage_task_pointer_02 = CreateElementalTask(2, LEV_2, ObjSetManExec, mad_space_2p_sky_stage_initialization_objsetmanexec_name);
        if (mad_space_2p_stage_startup_storage_task_pointer_02) {
            mad_space_2p_stage_startup_storage_task_pointer_02->dest = ObjSetManDestroy;
            ObjSetManExec(mad_space_2p_stage_startup_storage_task_pointer_02);
        }
    }
    if (playertwp[0]->pos.y < 500.0f) {
        camera = &pCameraLocations[0]->pos;
        position.x = camera->x;
        position.y = 160.0f;
        position.z = camera->z;
        SE_CallV2_Timer(12, tp, 1, 127, 30, &position);
    }
    for (i = 0; i < 2; i++) {
        if (i == 0) {
            oldGravity = activeLandGravityVector;
            gravity = &activeLandGravityVector;
        } else {
            oldGravity = playerOneGravityVector;
            gravity = &playerOneGravityVector;
        }
        playerWork = playertwp[i];
        if (playerWork != NULL) {
            QueryStageHitRegion(&playerWork->pos, &result);
            if (result.flags & 1) *gravity = result.normal;
            else {
                gravity->x = 0.0f;
                gravity->y = -1.0f;
                gravity->z = 0.0f;
            }
            if (njInnerProduct(&oldGravity, gravity) < 0.7f) SetPlayerRumble(i, 1, 40, 1);
            if (i == 0) {
                activeGravityPitch = (s32)(10430.38043493439 * asinf(-gravity->z));
                activeGravityYaw = (Angle)(0U - (u32)(s32)(10430.38043493439 * atan2f(-gravity->x, -gravity->y)));
            } else {
                gravityPitchAngleZ = (s32)(10430.38043493439 * asinf(-gravity->z));
                gravityRollAngleXY = (Angle)(0U - (u32)(s32)(10430.38043493439 * atan2f(-gravity->x, -gravity->y)));
            }
        }
    }
}

void BgExec(task *tp)
{
    f32 pitch;
    u32 i;
    s32 color;
    s32 phase;
    StageTextureAnimation *material;
    s32 player;
    task *child;
    anywk *playerWork;

    pitch = njSin(pCameraLocations[CurrentCameraNumber]->ang.x);
    if (pitch > (0.0f)) {
        FogSelectState(&mad_space_2p_stage_startup_storage_gc_fog_data_01, &mad_space_2p_stage_startup_storage_gc_fog_data_03, pitch);
    } else {
        FogSelectState(&mad_space_2p_stage_startup_storage_gc_fog_data_01, &mad_space_2p_stage_startup_storage_gc_fog_data_02, -pitch);
    }
    phase = (u16)(sa2GameState.stageFrameCount * mad_space_2p_sky_uv_phase_step);
    material = &mad_space_2p_sky_stage_initialization_stage_texture_animation;
    color = InterpolatePackedColors(mad_space_2p_sky_tint_first_color, mad_space_2p_sky_tint_second_color,
                                    (0.5f) + ((0.5f) * njSin(sa2GameState.stageFrameCount * mad_space_2p_sky_tint_phase_step)));
    for (i = 0; i < 1; ++i, ++material) {
        if (material->animation != NULL) {
            OffsetChunkUVKeys(material->object->model, material->animation,
                              ((u32)material->uRate * phase) & 0x1FF, ((u32)material->vRate * phase) & 0x1FF);
        } else {
            SetChunkVertexColors((u32 *)material->object->model->vlist, color);
        }
    }
    if (playerMissedTaskParent && playerMissedTaskParent->ctp) {
        for (player = 0; player < 2 && playertwp[player] != NULL; ++player) {
            child = playerMissedTaskParent->ctp;
            playerWork = child->awp;
            if ((playerWork->work.sb[0] == player) || (child->next->awp->work.sb[0] == player)) {
                CreateAnimatedEnemyParticle(&playertwp[player]->pos, &playermwp[player]->spd,
                    mad_space_2p_player_miss_particle_base_size +
                                (mad_space_2p_player_miss_particle_size_range * ((3.05175781e-05f) * (f32)rand())));
            }
        }
    }
}

void BgExec_Destroy(task *tp) {
    if (mad_space_2p_stage_startup_storage_task_pointer_01 == tp) mad_space_2p_stage_startup_storage_task_pointer_01 = NULL;
}

void BgExecDisp(task *tp) {
    if ((sa2GameState.hiddenViewportMask == 1 && CurrentCameraNumber == 0) || (sa2GameState.hiddenViewportMask == 2 && CurrentCameraNumber == 1) ||
    sa2GameState.hiddenViewportMask == 3) return;
    njDisableFog();
    gjSetFog();
    njPushMatrixEx();
    njTranslate(NULL, 0.0f, mad_space_2p_stage_startup_storage_float_value, 0.0f);
    njSetTexture(&mad_space_2p_scenery_texture_list_04);
    njPushMatrixEx();
    njTranslate(NULL, 0.0f, mad_space_2p_background_object_03_y_offset, 0.0f);
    njScale(NULL, mad_space_2p_background_object_03_horizontal_scale, 1.0f, mad_space_2p_background_object_03_horizontal_scale);
    if ((s32)mad_space_2p_draw_cached_background_models != 0) {
        njTranslateEx(&mad_space_2p_scenery_object_03.pos);
        ds_DrawModelClip(mad_space_2p_sky_stage_initialization_render_info_values[0].cachedModel);
    } else {
        njCnkDrawDirectObject(&mad_space_2p_scenery_object_03);
    }
    njPopMatrixEx();
    njSetTexture(&mad_space_2p_scenery_texture_list_05);
    njPushMatrixEx();
    njTranslate(NULL, 0.0f, mad_space_2p_background_object_04_y_offset, 0.0f);
    njScale(NULL, mad_space_2p_background_object_04_horizontal_scale, 1.0f, mad_space_2p_background_object_04_horizontal_scale);
    if ((s32)mad_space_2p_draw_cached_background_models != 0) {
        njTranslateEx(&mad_space_2p_scenery_object_04.pos);
        ds_DrawModelClip(mad_space_2p_sky_stage_initialization_render_info_values[1].cachedModel);
    } else {
        njCnkDrawDirectObject(&mad_space_2p_scenery_object_04);
    }
    njPopMatrixEx();
    njPushMatrixEx();
    njSetTexture(&mad_space_2p_scenery_texture_list_03);
    njTranslateEx(&mad_space_2p_scenery_object_02.pos);
    njTranslate(NULL, mad_space_2p_scenery_object_02.model->center.x, mad_space_2p_scenery_object_02.model->center.y, mad_space_2p_scenery_object_02.model->center.z);
    njRotateX(NULL, (mad_space_2p_background_object_02_pitch_per_frame * sa2GameState.stageFrameCount) + 0x3000);
    njRotateY(NULL, mad_space_2p_background_object_02_yaw_per_frame * sa2GameState.stageFrameCount);
    njScale(NULL, mad_space_2p_background_objects_01_02_uniform_scale, mad_space_2p_background_objects_01_02_uniform_scale, mad_space_2p_background_objects_01_02_uniform_scale);
    njTranslate(NULL, -mad_space_2p_scenery_object_02.model->center.x, -mad_space_2p_scenery_object_02.model->center.y, -mad_space_2p_scenery_object_02.model->center.z);
    if ((s32)mad_space_2p_draw_cached_background_models != 0) {
        ds_DrawModelClip(mad_space_2p_sky_stage_initialization_render_info_values[2].cachedModel);
    } else {
        njCnkDrawDirectModel(mad_space_2p_scenery_object_02.model);
    }
    njPopMatrixEx();
    njPushMatrixEx();
    njSetTexture(&mad_space_2p_scenery_texture_list_02);
    njTranslateEx(&mad_space_2p_scenery_object_01.pos);
    njTranslate(NULL, mad_space_2p_scenery_object_01.model->center.x, mad_space_2p_scenery_object_01.model->center.y, mad_space_2p_scenery_object_01.model->center.z);
    njRotateX(NULL, (mad_space_2p_background_object_01_pitch_per_frame * sa2GameState.stageFrameCount) + 0x3000);
    njRotateY(NULL, mad_space_2p_background_object_01_yaw_per_frame * sa2GameState.stageFrameCount);
    njScale(NULL, mad_space_2p_background_objects_01_02_uniform_scale, mad_space_2p_background_objects_01_02_uniform_scale, mad_space_2p_background_objects_01_02_uniform_scale);
    njTranslate(NULL, -mad_space_2p_scenery_object_01.model->center.x, -mad_space_2p_scenery_object_01.model->center.y, -mad_space_2p_scenery_object_01.model->center.z);
    if ((s32)mad_space_2p_draw_cached_background_models != 0) {
        ds_DrawModelClip(mad_space_2p_sky_stage_initialization_render_info_values[3].cachedModel);
    } else {
        njCnkDrawDirectModel(mad_space_2p_scenery_object_01.model);
    }
    njPopMatrixEx();
    njPushMatrixEx();
    njSetTexture(&mad_space_2p_scenery_texture_list_06);
    njTranslateEx(&mad_space_2p_scenery_object_05.pos);
    njTranslate(NULL, mad_space_2p_scenery_object_05.model->center.x, mad_space_2p_scenery_object_05.model->center.y, mad_space_2p_scenery_object_05.model->center.z);
    njRotateX(NULL, mad_space_2p_background_object_05_pitch_per_frame * sa2GameState.stageFrameCount);
    njRotateY(NULL, mad_space_2p_background_object_05_yaw_per_frame * sa2GameState.stageFrameCount);
    njScale(NULL, mad_space_2p_background_object_05_uniform_scale, mad_space_2p_background_object_05_uniform_scale, mad_space_2p_background_object_05_uniform_scale);
    njTranslate(NULL, -mad_space_2p_scenery_object_05.model->center.x, -mad_space_2p_scenery_object_05.model->center.y, -mad_space_2p_scenery_object_05.model->center.z);
    if ((s32)mad_space_2p_draw_cached_background_models != 0) {
        ds_DrawModelClip(mad_space_2p_sky_stage_initialization_render_info_values[4].cachedModel);
    } else {
        njCnkDrawDirectModel(mad_space_2p_scenery_object_05.model);
    }
    njPopMatrixEx();
    njPushMatrixEx();
    njPopMatrix(2U);
    njEnableFog();
    gjSetFog();
}

#include "samt/core.h"
#include "samt/ninja/ninja.h"
#include "samt/ninja/gjmodel.h"
#include "samt/sonic/land.h"

extern NJS_TEXLIST mad_space_2p_ginja_scene_texture_list_01;
extern GJS_OBJECT mad_space_2p_ginja_scene_object_01;
extern GJS_OBJECT mad_space_2p_ginja_scene_object_02;
extern GJS_OBJECT mad_space_2p_ginja_scene_object_03;
extern GJS_OBJECT mad_space_2p_ginja_scene_object_04;
extern GJS_OBJECT mad_space_2p_ginja_scene_object_05;
extern GJS_OBJECT mad_space_2p_ginja_scene_object_06;
extern NJS_OBJECT mad_space_2p_ginja_scene_object_07;
extern NJS_OBJECT mad_space_2p_ginja_scene_object_08;
extern NJS_OBJECT mad_space_2p_ginja_scene_object_09;
extern NJS_OBJECT mad_space_2p_ginja_scene_object_10;
extern GJS_OBJECT mad_space_2p_ginja_scene_object_11;
extern GJS_OBJECT mad_space_2p_ginja_scene_object_12;
extern GJS_OBJECT mad_space_2p_ginja_scene_object_13;
extern NJS_OBJECT mad_space_2p_ginja_scene_object_14;
extern NJS_OBJECT mad_space_2p_ginja_scene_object_15;
extern NJS_OBJECT mad_space_2p_ginja_scene_object_16;
extern NJS_OBJECT mad_space_2p_ginja_scene_object_17;
extern NJS_OBJECT mad_space_2p_ginja_scene_object_18;
extern NJS_OBJECT mad_space_2p_ginja_scene_object_19;
extern OBJ_LANDENTRY mad_space_2p_land_table_land_entries[19];
extern char mad_space_2p_land_table_landtx50_name[9];

OBJ_LANDENTRY mad_space_2p_land_table_land_entries[19] __attribute__((aligned(8))) = {
#include "assets/stg50D/mad_space_2p_land_table_land_entries.inc"
    { mad_space_2p_land_table_land_entries_fields_0((ANY_OBJECT*)&mad_space_2p_ginja_scene_object_13, NULL) },
    { mad_space_2p_land_table_land_entries_fields_1((ANY_OBJECT*)&mad_space_2p_ginja_scene_object_12, NULL) },
    { mad_space_2p_land_table_land_entries_fields_2((ANY_OBJECT*)&mad_space_2p_ginja_scene_object_11, NULL) },
    { mad_space_2p_land_table_land_entries_fields_3((ANY_OBJECT*)&mad_space_2p_ginja_scene_object_06, NULL) },
    { mad_space_2p_land_table_land_entries_fields_4((ANY_OBJECT*)&mad_space_2p_ginja_scene_object_05, NULL) },
    { mad_space_2p_land_table_land_entries_fields_5((ANY_OBJECT*)&mad_space_2p_ginja_scene_object_04, NULL) },
    { mad_space_2p_land_table_land_entries_fields_6((ANY_OBJECT*)&mad_space_2p_ginja_scene_object_03, NULL) },
    { mad_space_2p_land_table_land_entries_fields_7((ANY_OBJECT*)&mad_space_2p_ginja_scene_object_02, NULL) },
    { mad_space_2p_land_table_land_entries_fields_8((ANY_OBJECT*)&mad_space_2p_ginja_scene_object_01, NULL) },
    { mad_space_2p_land_table_land_entries_fields_9((ANY_OBJECT*)&mad_space_2p_ginja_scene_object_14, NULL) },
    { mad_space_2p_land_table_land_entries_fields_10((ANY_OBJECT*)&mad_space_2p_ginja_scene_object_15, NULL) },
    { mad_space_2p_land_table_land_entries_fields_11((ANY_OBJECT*)&mad_space_2p_ginja_scene_object_07, NULL) },
    { mad_space_2p_land_table_land_entries_fields_12((ANY_OBJECT*)&mad_space_2p_ginja_scene_object_16, NULL) },
    { mad_space_2p_land_table_land_entries_fields_13((ANY_OBJECT*)&mad_space_2p_ginja_scene_object_08, NULL) },
    { mad_space_2p_land_table_land_entries_fields_14((ANY_OBJECT*)&mad_space_2p_ginja_scene_object_09, NULL) },
    { mad_space_2p_land_table_land_entries_fields_15((ANY_OBJECT*)&mad_space_2p_ginja_scene_object_10, NULL) },
    { mad_space_2p_land_table_land_entries_fields_16((ANY_OBJECT*)&mad_space_2p_ginja_scene_object_17, NULL) },
    { mad_space_2p_land_table_land_entries_fields_17((ANY_OBJECT*)&mad_space_2p_ginja_scene_object_18, NULL) },
    { mad_space_2p_land_table_land_entries_fields_18((ANY_OBJECT*)&mad_space_2p_ginja_scene_object_19, NULL) },
};

char mad_space_2p_land_table_landtx50_name[9] __attribute__((aligned(4))) = "landtx50";

OBJ_LANDTABLE mad_space_2p_land_table_land_table = {
#include "assets/stg50D/mad_space_2p_land_table_land_table.inc"
    mad_space_2p_land_table_land_table_fields_0(mad_space_2p_land_table_land_entries, NULL, mad_space_2p_land_table_landtx50_name, &mad_space_2p_ginja_scene_texture_list_01)
};

#include <samt/core.h>
#include <samt/sonic/task.h>
#include <OBJECT/fog_data_gc.h>

GC_FOG_DATA mad_space_2p_stage_startup_storage_gc_fog_data_03;
GC_FOG_DATA mad_space_2p_stage_startup_storage_gc_fog_data_02;
GC_FOG_DATA mad_space_2p_stage_startup_storage_gc_fog_data_01;
f32 mad_space_2p_stage_startup_storage_float_value;
s32 mad_space_2p_background_object_05_pitch_per_frame;
s32 mad_space_2p_draw_cached_background_models;
task *mad_space_2p_stage_startup_storage_task_pointer_02;
task *mad_space_2p_stage_startup_storage_task_pointer_01;
OBJ_EDITTABLE *mad_space_2p_stage_startup_storage_placement_catalog_pointer;
void *stg50_stage_startup_storage_word_storage;
