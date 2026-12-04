/** Death Chamber 2P scene lifecycle, chamber ambience and the fog and scenery selected for each camera. */
#include <MAIN/ginja_land_api.h>
#include <include/STAGE/stg59_death_chamber_2p/environment_private.h>
#include <common/stage/footstep_sound.h>

// TODO: Match scene setup and timed sound argument generation.
void DrawChunkModelColorMultiply(NJS_CNK_MODEL *model, u32 color);

void _prolog(void) { SetActiveSubprogram(&death_chamber_2p_background_archive_and_death_plane_subprg_header); }

void _epilog(void)
{
}

void DeathChamber2PInitialize(void)
{
    task *fog;
    task *effect;
    gjSetBackColor(0, 0, 0);
    CreateElementalTask(2, LEV_0, BgClip, death_chamber_2p_background_archive_and_death_plane_bgclip_name);
    LandInstallGinjaTable(&death_chamber_2p_scene_geometry_land_table);
    LoadTextureResourceGroups(death_chamber_2p_barrier_models_texture_archives, death_chamber_2p_barrier_models_texture_list_table_02);
    CheckTextureResourceGroupsLoaded(death_chamber_2p_barrier_models_texture_archives, death_chamber_2p_barrier_models_texture_list_table_02);
    LoadTextureResourceGroups(death_chamber_2p_background_archive_and_death_plane_texture_archives, death_chamber_2p_background_archive_and_death_plane_texture_list_table_02);
    CheckTextureResourceGroupsLoaded(death_chamber_2p_background_archive_and_death_plane_texture_archives, death_chamber_2p_background_archive_and_death_plane_texture_list_table_02);
    death_chamber_2p_stage_scene_storage_placement_catalog_pointer = set_read_stage(NULL, 0x800);
    set_start(&death_chamber_2p_set_object_catalog_placement_catalog, death_chamber_2p_stage_scene_storage_placement_catalog_pointer);
    LoadStageCameraArchive();
    CreateParticleCoreTask();
    SetCameraCollisionSecondPoint(0.0f, 1.0f, 0.0f);
    njCnkSetDirectLightIntensity(1.0f, 0.2f);
    njCnkSetDirectLightColor(1.0f, 1.0f, 1.0f);
    SetLightRecord(0, &death_chamber_2p_background_archive_and_death_plane_lighting_values[0]);
    SetLightRecord(1, &death_chamber_2p_background_archive_and_death_plane_lighting_values[1]);
    SetLightRecord(2, &death_chamber_2p_background_archive_and_death_plane_lighting_values[0]);
    SetLightRecord(3, &death_chamber_2p_background_archive_and_death_plane_lighting_values[0]);
    SetPlayerLightIndex(0, 0);
    SetPlayerLightIndex(0, 1);
    SetDefaultPlayerLightIndex(0);
    SetDefaultObjectLightIndex(2);
    LoadStageLightFile(death_chamber_2p_background_archive_and_death_plane_stg59_light_bin_name);
    BGM_SetVolume(0);
    StgPlayMusic(death_chamber_2p_background_archive_and_death_plane_d_chambr_adx_name);
    path_create_manager(death_chamber_2p_path_registry_path_pointers_01);
    fog = CreateElementalTask(2, LEV_0, FogExec, death_chamber_2p_background_archive_and_death_plane_fogexec_name);
    if (fog != NULL) fog->disp = FogExec_Display;
    effect = CreateElementalTask(2, LEV_1, BgExec, death_chamber_2p_background_archive_and_death_plane_bgexec_name);
    if (effect != NULL) {
        effect->disp = BgExecDisp;
        FootstepSoundCreate(0, 9, 9, effect);
        FootstepSoundCreate(1, 9, 9, effect);
    }
    CreatePlayerFallDeathTask(death_chamber_2p_background_archive_and_death_plane_pl_killcolli_values);
    RegisterStagePlayerMotions();
    if (stagePlayerEffectCallbacks.callback00 == 0) stagePlayerEffectCallbacks.callback00 = DamegeRingScatter;
    if (stagePlayerEffectCallbacks.spinning_particle == 0) stagePlayerEffectCallbacks.spinning_particle = SpinningParticleCreate;
    if (stagePlayerEffectCallbacks.callback08 == 0) stagePlayerEffectCallbacks.callback08 = HUDItemIconAdd;
    if (stagePlayerEffectCallbacks.callback0C == 0) stagePlayerEffectCallbacks.callback0C = CreateObjectEmerald;
    if (stagePlayerEffectCallbacks.callback10 == 0) stagePlayerEffectCallbacks.callback10 = CreateEmeraldGetSign;
    if (stagePlayerEffectCallbacks.callback14 == 0) stagePlayerEffectCallbacks.callback14 = ItemGrowthCreateDefault;
    if (stagePlayerEffectCallbacks.callback18 == 0) stagePlayerEffectCallbacks.callback18 = CreateSkullObject;
    if (stagePlayerEffectCallbacks.flash_with_count == 0) stagePlayerEffectCallbacks.flash_with_count = FlashTaskCreateWithCount;
    if (stagePlayerEffectCallbacks.callback1C == 0) stagePlayerEffectCallbacks.callback1C = ExpandingCreate;
    if (stagePlayerEffectCallbacks.callback24 == 0) stagePlayerEffectCallbacks.callback24 = BigSplashCreate;
    BigSplashLoadTextures();
    FogGCDataLoad(death_chamber_2p_background_archive_and_death_plane_stg25_fog_bin_name, &death_chamber_2p_stage_scene_storage_gc_fog_data);
    njDisableFog();
    gjSetFog();
    if (death_chamber_2p_stage_scene_storage_task_pointer == 0) MizugomiCreate(0, 0x4F6, &death_chamber_2p_stage_scene_storage_task_pointer);
    CreateTaskLightController();
    hunt_set_hints(death_chamber_2p_treasure_hint_table_treasure_hint_entry_values);
    stg59_stage_scene_storage_word_storage = hunt_load_hint_file(death_chamber_2p_background_archive_and_death_plane_eh0025_name);
    SetEmeraldPaths(death_chamber_2p_path_registry_path_pointers_02, 0x10);
    LoadStageDialogBanks(death_chamber_2p_background_archive_and_death_plane_mh0025_name);
    LoadCachedStageMessageFile(death_chamber_2p_background_archive_and_death_plane_bh0025_name);
    CreatePlayerDustTask(0, NULL);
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
    if (sa2GameState.TWO_PLAYER == 0) {
        EmeraldStyle.flags = 0;
        EmeraldStyle.verticalAmplitude = 3.0f;
        EmeraldStyle.verticalStep = 0x180;
        EmeraldStyle.models[0] = &death_chamber_emerald_primary_chunk_model;
        EmeraldStyle.models[1] = &death_chamber_emerald_primary_chunk_model;
        EmeraldStyle.models[2] = &death_chamber_emerald_primary_chunk_model;
        EmeraldStyle.secondaryModels[0] = &death_chamber_emerald_secondary_chunk_model;
        EmeraldStyle.secondaryModels[1] = &death_chamber_emerald_secondary_chunk_model;
        EmeraldStyle.secondaryModels[2] = &death_chamber_emerald_secondary_chunk_model;
        EmeraldStyle.textures[0] = &shared_barrier_texture_list;
        EmeraldStyle.textures[1] = &shared_barrier_texture_list;
        EmeraldStyle.textures[2] = &shared_barrier_texture_list;
        EmeraldStyle.yawStep = 0xC0;
    }
    SoundLoadMenuBank(death_chamber_2p_background_archive_and_death_plane_se_ac_dc_mlt_name, &death_chamber_2p_scene_sound_entry_se_entry);
    sa2GameState.stageControlBytes[1] = 1;
    CreateFloorTask();
}
// Shut down placed objects, particles and land management, and release the stage textures.
void DeathChamber2PShutdown(void)
{
    InitEmeraldStyle();
    FreeCachedStageMessageFile();
    FreeStageDialogBanks();
    ClearEmeraldPaths();
    syFree(stg59_stage_scene_storage_word_storage);
    stg59_stage_scene_storage_word_storage = 0;
    hunt_clear_hints();
    DestroyTaskLightController();
    if (death_chamber_2p_stage_scene_storage_task_pointer) DestroyTask(death_chamber_2p_stage_scene_storage_task_pointer);
    FogGCManagerFree();
    njDisableFog();
    gjSetFog();
    if (stagePlayerEffectCallbacks.callback24 == BigSplashCreate) stagePlayerEffectCallbacks.callback24 = 0;
    BigSplashReleaseTextures();
    if (stagePlayerEffectCallbacks.callback1C == ExpandingCreate) stagePlayerEffectCallbacks.callback1C = 0;
    if (stagePlayerEffectCallbacks.callback00 == DamegeRingScatter) stagePlayerEffectCallbacks.callback00 = 0;
    if (stagePlayerEffectCallbacks.spinning_particle == SpinningParticleCreate) stagePlayerEffectCallbacks.spinning_particle = 0;
    if (stagePlayerEffectCallbacks.callback08 == HUDItemIconAdd) stagePlayerEffectCallbacks.callback08 = 0;
    if (stagePlayerEffectCallbacks.callback0C == CreateObjectEmerald) stagePlayerEffectCallbacks.callback0C = 0;
    if (stagePlayerEffectCallbacks.callback10 == CreateEmeraldGetSign) stagePlayerEffectCallbacks.callback10 = 0;
    if (stagePlayerEffectCallbacks.callback14 == ItemGrowthCreateDefault) stagePlayerEffectCallbacks.callback14 = 0;
    if (stagePlayerEffectCallbacks.callback18 == CreateSkullObject) stagePlayerEffectCallbacks.callback18 = 0;
    if (stagePlayerEffectCallbacks.flash_with_count == FlashTaskCreateWithCount) stagePlayerEffectCallbacks.flash_with_count = 0;
    DeleteParticleCoreTask();
    ReleaseTextureResourceGroups(death_chamber_2p_barrier_models_texture_archives, death_chamber_2p_barrier_models_texture_list_table_02);
    ReleaseTextureResourceGroups(death_chamber_2p_background_archive_and_death_plane_texture_archives, death_chamber_2p_background_archive_and_death_plane_texture_list_table_02);
    set_end();
    if (death_chamber_2p_stage_scene_storage_placement_catalog_pointer) {
        FreeResourceBuffer(death_chamber_2p_stage_scene_storage_placement_catalog_pointer);
        death_chamber_2p_stage_scene_storage_placement_catalog_pointer = 0;
    }
    DestroyLandManagerTask();
    UnregisterStagePlayerMotions();
}

void DeathChamberStageExec(task *tp)
/** Keeps Death Chamber's fog manager active through its stage update. */
{
    taskwk *twp = tp->twp;
    CreateFogManager();
    switch ((s8)twp->mode) {
    case 0: break;
    default: break;
    }
}


/** Times nearby rumble and sound to the chamber animation and adjusts a local cue with player height. */
void BgExec(task *tp)
{
    taskwk *twp = tp->twp;
    NJS_POINT3 effectPosition;
    NJS_POINT3 soundPosition;
    NJS_POINT3 rotatedPosition;
    NJS_POINT3 playerPosition;
    u32 *playerFlags;
    /* Retail phase result is consumed by signed comparisons against20 and50. */
    s32 phase;
    s32 player;
    s32 volume;

    for (player = 0; player <= 1; ++player) {
        if (player == 0) {
            playerFlags = &sa2GameState.playerStatus.playerFlags[0];
        } else if (player == 1) {
            if (sa2GameState.TWO_PLAYER == 0)
                break;
            playerFlags = &sa2GameState.playerStatus.playerFlags[1];
        }

        if ((s32)(*playerFlags & 0x1020) != 0) {
            phase = sa2GameState.stageFrameCount % death_chamber_2p_background_models_motion.nbFrame;
            effectPosition.x = effectPosition.z = 0.0f;
            effectPosition.y = 150.0f;
            if (njDistanceP2P(&playertwp[player]->pos, &effectPosition) <
                death_chamber_2p_chamber_animation_audio_range) {
                if (phase == 20 || phase == 50) {
                    SE_CallAtPoint(6, NULL, 0, (s16)death_chamber_2p_chamber_animation_cue_volume,
                                 &effectPosition);
                    if (njDistanceP2P(&playertwp[player]->pos, &effectPosition) <
                        death_chamber_2p_chamber_animation_rumble_range) {
                        SetPlayerRumble(player, death_chamber_2p_chamber_animation_rumble_intensity,
                                    death_chamber_2p_chamber_animation_rumble_frequency, death_chamber_2p_chamber_animation_rumble_duration);
                    }
                }

                soundPosition.x = 35.5f;
                soundPosition.y = 160.0f;
                soundPosition.z = 35.5f;
                RotateStagePointXZ(soundPosition.x, soundPosition.z,
                                   death_chamber_2p_background_archive_and_death_plane_signed_word * sa2GameState.stageFrameCount,
                            &rotatedPosition);
                rotatedPosition.y = soundPosition.y;
                soundPosition = rotatedPosition;
                SE_CallV2_Timer(7, (u8 *)tp + 1, 1, (s16)death_chamber_2p_rotating_chamber_sound_volume,
                                15, &soundPosition);
                soundPosition.x = -rotatedPosition.x;
                soundPosition.z = -rotatedPosition.z;
                SE_CallV2_Timer(7, (u8 *)tp + 2, 1, (s16)death_chamber_2p_rotating_chamber_sound_volume,
                                15, &soundPosition);
                soundPosition.x = -rotatedPosition.z;
                soundPosition.z = rotatedPosition.x;
                SE_CallV2_Timer(7, (u8 *)tp + 3, 1, (s16)death_chamber_2p_rotating_chamber_sound_volume,
                                15, &soundPosition);
                soundPosition.x = rotatedPosition.z;
                soundPosition.z = -rotatedPosition.x;
                SE_CallV2_Timer(7, (u8 *)tp + 4, 1, (s16)death_chamber_2p_rotating_chamber_sound_volume,
                                15, &soundPosition);
            }
        }

        playerPosition = playertwp[player]->pos;
        if (-30.1f <= playerPosition.y &&
            playerPosition.y < -30.1f + death_chamber_2p_height_zone_ambience_vertical_range &&
            ((-590.0f < playerPosition.x && playerPosition.x < -300.0f &&
              740.0f < playerPosition.z && playerPosition.z < 1030.0f) ||
             (300.0f < playerPosition.x && playerPosition.x < 590.0f &&
              740.0f < playerPosition.z && playerPosition.z < 1030.0f) ||
             (1360.0f < playerPosition.x && playerPosition.x < 1440.0f &&
              300.0f < playerPosition.z && playerPosition.z < 680.0f) ||
             (1360.0f < playerPosition.x && playerPosition.x < 1440.0f &&
              -680.0f < playerPosition.z && playerPosition.z < -300.0f))) {
            volume = (s32)((f32)death_chamber_2p_height_zone_ambience_bottom_volume +
                           (playerPosition.y - -30.1f) *
                               ((f32)(death_chamber_2p_height_zone_ambience_top_volume - death_chamber_2p_height_zone_ambience_bottom_volume) /
                      death_chamber_2p_height_zone_ambience_vertical_range));
            SE_CallTimed(10, tp, 1, 0, 10);
            SE_SetVoiceVolume(tp, -1, (signed char)volume);
        }
    }
}

void BgExecDisp(task *tp)
{
    taskwk *work = tp->twp;
    NJS_VECTOR position;
    NJS_VECTOR rotated;
    f32 height;
    const u32 *flags;
    s32 phase;
    u32 color;

    if ((sa2GameState.hiddenViewportMask == 1 && CurrentCameraNumber == 0) ||
        (sa2GameState.hiddenViewportMask == 2 && CurrentCameraNumber == 1) ||
        sa2GameState.hiddenViewportMask == 3) {
        return;
    }
    /* Death Chamber renders with one or two viewports. */
    if (CurrentCameraNumber == 0) {
        flags = &sa2GameState.playerStatus.playerFlags[0];
    } else if (CurrentCameraNumber == 1) {
        flags = &sa2GameState.playerStatus.playerFlags[1];
    }
    phase = sa2GameState.stageFrameCount % 60;
    if (phase < 5) {
        color = ((u32)(s32)(255.0f * ((f32)phase / 4.0f)) << 24) | 0xFFFFFF;
    } else {
        color = ((u32)(s32)(255.0f * ((f32)(59 - phase) / 54.0f)) << 24) | 0xFFFFFF;
    }

    if ((s32)(*flags & 0x9020U) != 0) {
        njSetTexture(&death_chamber_2p_background_models_texture_list_01);
        njPushMatrixEx();
        njTranslate(NULL, 0.0f, 200.0f, 0.0f);
        DrawChunkModelColorMultiply(&death_chamber_2p_background_models_model_01, color);
        njPopMatrixEx();
        njPushMatrixEx();
        njTranslate(NULL, 0.0f, 80.0f, 0.0f);
        DrawChunkModelColorMultiply(&death_chamber_2p_background_models_model_02, color);
        njPopMatrixEx();
        njPushMatrixEx();
        njTranslate(NULL, 0.0f, 0.0f, 0.0f);
        njRotateY(NULL, 0x2000);
        DrawChunkModelColorMultiply(&death_chamber_2p_background_models_model_03, color);
        njPopMatrixEx();
        njPushMatrixEx();
        njSetTexture(&death_chamber_2p_background_models_texture_list_09);
        njCnkDrawDirectMotion(&death_chamber_2p_background_models_object, &death_chamber_2p_background_models_motion,
                              (f32)(sa2GameState.stageFrameCount % death_chamber_2p_background_models_motion.nbFrame));
        njPopMatrixEx();
        position.x = 35.5f;
        position.y = 160.0f;
        position.z = 35.5f;
        njPushMatrixEx();
        njRotateY(NULL, death_chamber_2p_background_archive_and_death_plane_signed_word * sa2GameState.stageFrameCount);
        njCnkDrawDirectModel(&death_chamber_2p_background_models_model_10);
        njPopMatrixEx();
        RotateStagePointXZ(position.x, position.z,
            death_chamber_2p_background_archive_and_death_plane_signed_word * sa2GameState.stageFrameCount, &rotated);
        rotated.y = position.y;
        position = rotated;
        DrawBiribiriBillboard(&position);
        position.x = -rotated.x;
        position.z = -rotated.z;
        DrawBiribiriBillboard(&position);
        position.x = -rotated.z;
        position.z = rotated.x;
        DrawBiribiriBillboard(&position);
        position.x = rotated.z;
        position.z = -rotated.x;
        DrawBiribiriBillboard(&position);
    }
    if (((s32)(*flags & 2U) != 0) || ((s32)(*flags & 0x200000U) != 0)) {
        njPushMatrixEx();
        njTranslate(NULL, -470.0f, -30.0f, 860.0f);
        njSetTexture(&death_chamber_2p_background_models_texture_list_05);
        DrawChunkModelColorMultiply(&death_chamber_2p_background_models_model_05, color);
        njPopMatrixEx();
    }
    if (((s32)(*flags & 4U) != 0) || ((s32)(*flags & 0x200000U) != 0)) {
        njPushMatrixEx();
        njTranslate(NULL, 470.0f, -30.0f, 860.0f);
        njRotateY(NULL, -0x4000);
        njSetTexture(&death_chamber_2p_background_models_texture_list_05);
        DrawChunkModelColorMultiply(&death_chamber_2p_background_models_model_05, color);
        njPopMatrixEx();
    }
    if ((s32)(*flags & 0x200000U) != 0) {
        njPushMatrixEx();
        njTranslate(NULL, 0.0f, -130.0f, 785.0f);
        njSetTexture(&death_chamber_2p_background_models_texture_list_04);
        njSetTexture(&death_chamber_2p_background_models_texture_list_05);
        DrawChunkModelColorMultiply(&death_chamber_2p_background_models_model_04, color);
        njPopMatrixEx();
    }
    if ((s32)(*flags & 0x400000U) != 0) {
        njPushMatrixEx();
        njTranslate(NULL, -160.0f, 100.0f, 1330.0f);
        njSetTexture(&death_chamber_2p_background_models_texture_list_06);
        njSetTexture(&death_chamber_2p_background_models_texture_list_05);
        DrawChunkModelColorMultiply(&death_chamber_2p_background_models_model_06, color);
        njPopMatrixEx();
    }
    if ((s32)(*flags & 0x80000000U) != 0) {
        njSetTexture(&death_chamber_2p_background_models_texture_list_05);
        njPushMatrixEx();
        njTranslate(NULL, 1400.0f, -30.0f, 0.0f);
        njRotateY(NULL, 0x4000);
        njSetTexture(&death_chamber_2p_background_models_texture_list_04);
        DrawChunkModelColorMultiply(&death_chamber_2p_background_models_model_04, color);
        njPopMatrixEx();
        njPushMatrixEx();
        njTranslate(NULL, 1400.0f, -30.0f, 480.0f);
        njSetTexture(&death_chamber_2p_background_models_texture_list_07);
        DrawChunkModelColorMultiply(&death_chamber_2p_background_models_model_07, color);
        njPopMatrixEx();
        njPushMatrixEx();
        njTranslate(NULL, 1400.0f, -30.0f, -480.0f);
        njSetTexture(&death_chamber_2p_background_models_texture_list_08);
        DrawChunkModelColorMultiply(&death_chamber_2p_background_models_model_08, color);
        njPopMatrixEx();
    }
    height = GetCameraRegionPlaneHeight();
    if (!(pCameraLocations[CurrentCameraNumber]->pos.y < height) && IsCameraPlaneVisible(height) == 0) {
        DrawDeathChamberAnimatedScenery();
    }
}

void FogExec(task *tp) { }

/** Selects the fog pass for each view from the position of its camera relative to the chamber plane. */
void FogExec_Display(task *tp)
{
    taskwk *work = tp->twp;
    u8 frameGap[8]; // stack padding
    f32 height = GetCameraRegionPlaneHeight();
    if (pCameraLocations[CurrentCameraNumber]->pos.y < height || IsCameraPlaneVisible(height) != 0) {
        gjResumeFog();
        FogGCDataApply(&death_chamber_2p_stage_scene_storage_gc_fog_data);
        if (death_chamber_2p_stage_scene_storage_task_pointer) death_chamber_2p_stage_scene_storage_task_pointer->twp->mode = 0;
    } else {
        gjSuspendFog();
        if (death_chamber_2p_stage_scene_storage_task_pointer) death_chamber_2p_stage_scene_storage_task_pointer->twp->mode = 1;
    }
}

/** Assigns a chamber region to each camera so views show the appropriate scenery independently. */
void BgClip(task *tp)
{
    taskwk *work = tp->twp;
    NJS_POINT3 position;
    u32 *flags;
    s32 player;
    for (player = 0; player <= 1; ++player) {
        if (player == 0) flags = &sa2GameState.playerStatus.playerFlags[0];
        else if (player == 1) {
            if (sa2GameState.TWO_PLAYER == 0) break;
            flags = &sa2GameState.playerStatus.playerFlags[1];
        }
        position = pCameraLocations[player]->pos;
        if (position.z >= 1100.0f) *flags = 0x400000;
        else if (position.x >= 1100.0f) *flags = 0x80000000;
        else if (position.x >= 290.0f && position.z < -290.0f) {
            if (position.z >= -600.0f) *flags = 0x8000;
            else *flags = 8;
        } else if (position.x >= -410.0f && position.x < 410.0f &&
                   position.z >= 600.0f && position.z < 870.0f) *flags = 0x200000;
        else if (position.x >= 290.0f && position.z >= 290.0f) {
            if (position.z < 600.0f) *flags = 0x4000;
            else *flags = 4;
        } else if (position.x < -250.0f && position.z >= 250.0f) {
            if (position.z < 600.0f) *flags = 0x2000;
            else *flags = 2;
        } else if (position.x >= -400.0f && position.z >= -400.0f && position.y >= -30.0f) {
            if (position.z >= 215.0f) *flags = 0x20;
            else *flags = 0x1000;
        } else {
            if (position.z < -600.0f) *flags = 0x10000;
            else *flags = 0x800;
        }
    }
}

void DrawDeathChamberAnimatedScenery(void)
{
    s16 texture;
    const u32 *flags;

    /* Death Chamber renders with one or two viewports. */
    if (CurrentCameraNumber == 0) {
        flags = &sa2GameState.playerStatus.playerFlags[0];
    } else if (CurrentCameraNumber == 1) {
        flags = &sa2GameState.playerStatus.playerFlags[1];
    }

    if ((s32)(*flags & 0x1800U) != 0) {
        texture = death_chamber_2p_background_models_model_11.plist[7];
        texture = (texture & 0xC000) | (sa2GameState.stageFrameCount % 14);
        death_chamber_2p_background_models_model_11.plist[7] = texture;
        njPushMatrixEx();
        njTranslate(NULL, -200.0f, 0.0f, -200.0f);
        njSetTexture(&death_chamber_2p_background_models_texture_list_12);
        njCnkDrawDirectModel(&death_chamber_2p_background_models_model_11);
        njPopMatrixEx();
    }
    if ((s32)(*flags & 0x10000U) != 0) {
        texture = death_chamber_2p_background_models_model_12.plist[7];
        texture = (texture & 0xC000) | (sa2GameState.stageFrameCount % 14);
        death_chamber_2p_background_models_model_12.plist[7] = texture;
        njPushMatrixEx();
        njTranslate(NULL, -770.0f, 0.0f, -770.0f);
        njSetTexture(&death_chamber_2p_background_models_texture_list_12);
        njCnkDrawDirectModel(&death_chamber_2p_background_models_model_12);
        njPopMatrixEx();
    }
    if ((s32)(*flags & 8U) != 0) {
        texture = death_chamber_2p_background_models_model_13.plist[7];
        texture = (texture & 0xC000) | (sa2GameState.stageFrameCount % 14);
        death_chamber_2p_background_models_model_13.plist[7] = texture;
        njPushMatrixEx();
        njTranslate(NULL, 800.0f, 0.0f, -800.0f);
        njSetTexture(&death_chamber_2p_background_models_texture_list_12);
        njCnkDrawDirectModel(&death_chamber_2p_background_models_model_13);
        njPopMatrixEx();
    }
}

#include "src/STAGE/stg59_death_chamber_2p/assets/set_object_catalog.inc"

#include <samt/core.h>
#include <samt/sonic/task.h>
#include <OBJECT/fog_data_gc.h>

GC_FOG_DATA death_chamber_2p_stage_scene_storage_gc_fog_data;
s32 death_chamber_2p_chamber_animation_rumble_duration;
s32 death_chamber_2p_rotating_chamber_sound_volume;
task *death_chamber_2p_stage_scene_storage_task_pointer;
OBJ_EDITTABLE *death_chamber_2p_stage_scene_storage_placement_catalog_pointer;
void *stg59_stage_scene_storage_word_storage;

#include <samt/core.h>
#include <samt/sonic/task.h>

s32 SpringTaskCount;
task **SpringTasks;
