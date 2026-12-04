/** Chao World loads area modules, preserves carried objects across doors, and coordinates garden saves. */
#include <include/chao/shared/al_runtime_private.h>
/* The stage task and save state belong to this compilation unit. */
#include <sa2b_types.h>
#include <samt/sonic/task.h>

s32 ChaoStageSaveTaskCount;
task *ChaoStageSaveTasks[4];
task *ChaoPlayerControlManagerTask;
s32 alStageManagerLoadFlags[3];
#include <sa2b_types.h>
#include <samt/sonic/task.h>

/* Retained stage placement and garden-load state. */
s32 gGardenLoaded;
s32 gFlFileBroken;
void *psetaddress;
task *ChaoStageMasterTask __attribute__((aligned(8)));

s32 alStageModuleActive;
/** Register a loaded texture list by lifetime category so the area can release it as a group. */
void AL_LoadStageTextureArchive(const char *filename, NJS_TEXLIST *textures, u16 category)
{
    if (category < 4)
  {
        TextureEntry *base = ChaoStageTexturesByCategory[category];
        TextureEntry *entry = base;
        TextureEntry *end = base + 256;
        OSReport(StageTextureLoadMessage, filename);
        LoadNamedTextureList(filename, textures);
        for (; entry < end; entry++)
            if (!entry->textures)
    {
                entry->textures = textures;
                entry->filename = filename;
                break;
            }

  }
}

void AL_FreeStageTextureCategory(u16 category)
{
    TextureEntry *base = ChaoStageTexturesByCategory[category];
    TextureEntry *entry = base;
    TextureEntry *end = base + 256;
    NJS_TEXLIST *textures;
    while ((textures = entry->textures) && (entry < end))
  {
        njReleaseTextureList(textures);
        OSReport(StageTextureFreeMessage, entry->filename);
        entry->textures = 0;
        entry->filename = 0;
        entry++;
    }

}

void AL_FreeAllStageTextures(void)
{
    int i;
    for (i = 0; i < 4; i++)
        AL_FreeStageTextureCategory(i);

}

void AL_ClearStageTextureRegistry(void)
{
    int i;
    int j;
    for (i = 0; i < 4; i++)
        for (j = 0; j < 256; j++)
  {
            ChaoStageTexturesByCategory[i][j].textures = 0;
            ChaoStageTexturesByCategory[i][j].filename = 0;
        }


}

void _prolog(void)
{
    OSReport(ChaoMainPrologMessage);
    SetActiveSubprogram(&subprg_header);
    AL_LoadChaoMotionsModule();
    chSetRandomSeed(OSGetTick());
    alStageModuleActive = 1;
}

void _epilog(void)
{
    OSReport(ChaoMainEpilogMessage);
    AL_UnloadChaoMotionsModule();
}
/** Load common Chao resources and choose the entry area from the session's play mode. */
void AL_StageModuleConstructor(void)
{
    s32 character;
    OSReport(ChaoMainConstructorMessage);
    AL_ClearStageTextureRegistry();
    AL_InitModuleSlots();
    AL_LoadStageTextureArchive(texarchive_al_mini_parts_tex, &texlist_al_mini_parts_tex, 0);
    AL_LoadStageTextureArchive(texarchive_al_body, &texlist_al_body, 0);
    AL_LoadStageTextureArchive(texarchive_al_jewel, &texlist_al_jewel, 0);
    AL_LoadStageTextureArchive(ChaoIconTextureArchiveName, &texlist_al_icon, 0);
    AL_LoadStageTextureArchive(texarchive_al_eye, &texlist_al_eye, 0);
    AL_LoadStageTextureArchive(texarchive_al_mouth, &texlist_al_mouth, 0);
    AL_LoadStageTextureArchive(texarchive_al_common_tex, &texlist_al_common_tex, 0);
    AL_LoadStageTextureArchive(texarchive_al_tex_common, &texlist_al_tex_common, 0);
    AL_LoadStageTextureArchive(texarchive_al_minimal_tex, &texlist_al_minimal_tex, 0);
    AL_LoadStageTextureArchive(texarchive_al_object, &texlist_al_object, 0);
    AL_LoadStageTextureArchive(texarchive_al_toy, &texlist_al_toy, 0);
    alpalLoadTexpalette();
    CreateParticleCoreTask();
    if (stagePlayerEffectCallbacks.waterRipple == ((void *)0))
        stagePlayerEffectCallbacks.waterRipple = CreateWaterripple;
    if (stagePlayerEffectCallbacks.particle == ((void *)0))
        stagePlayerEffectCallbacks.particle = AL_CreateDustParticle;
    njSetDebugTextSize(12);
    gjSetLegacyTextureParameter(0x73);
    AL_LoadChaoSoundBanks();
    sa2GameState.hudControlBytes[2] = 0;
    sa2GameState.hudControlBytes[3] = 0;
    sa2GameState.hudControlBytes[4] = 0;
    sa2GameState.stageControlBytes[0] = 0;
    switch ((s8)sa2GameState.stageTransitionBytes[6])
  {
    case 0:
        AL_SetNextStageNumber(CHAO_STG_LOBBY);
        break;

    case 1:
        AL_SetNextStageNumber(CHAO_STG_ENTRANCE_2P);
        break;

    case 2:
        AL_SetNextStageNumber(CHAO_STG_KARATE_2P);
        break;

    default:
        AL_SetNextStageNumber(CHAO_STG_LOBBY);
        break;

  }

    LoadStageCameraArchive();
    activeCameraViewCount = 1;
    chaos_drive_provider.message_widgets = 0;
    chaos_drive_provider.trailCreate = AL_TrailReservePoints;
    chaos_drive_provider.trailSetPosition = AL_TrailDraw;
    chaos_drive_provider.trailFree = AL_TrailFree;
    chaos_drive_provider.get_hud_texture = 0;
    chaos_drive_provider.get_number_icon = 0;
    chaos_drive_provider.chao_query = AL_GetStageNumber;
    chaos_drive_provider.saveGarden = AL_SaveGardenInfoStart;
    chaos_drive_provider.selectMode = AL_ChangeStage;
    chaos_drive_provider.waitTasks = AL_RunStageSaveTasks;
    chaos_drive_provider.pause = 0;
    chaos_drive_provider.query = 0;
    chaos_drive_provider.moviePauseWord = 0;
    chaos_drive_provider.reset = 0;
    character = GetStagePlayerCharacter(0);
    workingSavePayload.progress.flgChao[CHAO_SAVE_CHARACTER_FLAGS + character] = 1;
    alStageManagerLoadFlags[0] = 0;
    AL_ClearHoldingItemInfo();
    AL_GBAManagerCreate();
    ALMC_InitCardRecords();
    AL_CreateItemIconTask();
}
/** Release Chao World resources and restore the shared stage services for regular levels. */
void AL_StageModuleDestructor(void)
{
    OSReport(ChaoMainDestructorMessage);
    AL_FreeItemIconTask();
    chaos_drive_provider.message_widgets = 0;
    chaos_drive_provider.trailCreate = 0;
    chaos_drive_provider.trailSetPosition = 0;
    chaos_drive_provider.trailFree = 0;
    chaos_drive_provider.get_hud_texture = 0;
    chaos_drive_provider.get_number_icon = 0;
    chaos_drive_provider.chao_query = 0;
    chaos_drive_provider.saveGarden = 0;
    chaos_drive_provider.selectMode = 0;
    chaos_drive_provider.waitTasks = 0;
    chaos_drive_provider.pause = 0;
    chaos_drive_provider.query = 0;
    chaos_drive_provider.moviePauseWord = 0;
    chaos_drive_provider.reset = 0;
    ALMC_ReleaseCards();
    AL_GBAManagerDestroyTask();
    AL_FreeAllStageTextures();
    AL_UnlinkModuleSlot(2);
    AL_UnlinkModuleSlot(1);
    if (stagePlayerEffectCallbacks.particle == AL_CreateDustParticle)
        stagePlayerEffectCallbacks.particle = (void *)0;
    if (stagePlayerEffectCallbacks.waterRipple == CreateWaterripple)
        stagePlayerEffectCallbacks.waterRipple = (void *)0;
    DeleteParticleCoreTask();
    SoundLoadStagePlayerBanks();
    sa2GameState.hudControlBytes[2] = 1;
    sa2GameState.hudControlBytes[3] = 1;
    sa2GameState.hudControlBytes[4] = 1;
    sa2GameState.missionAndAttackBytes[1] = 0;
    sa2GameState.missionAndAttackBytes[2] = 0;
    sa2GameState.stageControlBytes[0] = 1;
    sa2GameState.missionAndAttackBytes[11] = 0;
    AL_RemoveStageSaveTask(ChaoStageMasterTask);
    ChaoStageMasterTask = (void *)0;
    ADX_Close();
    sa2GameState.controllerAndMenuBytes[9] = 0;
    sa2GameState.languageAndSystemBytes[4] = 0;
}
/** Load the destination area, restart its audio and effects, and show the appropriate area title. */
void AL_LoadCurrentStageModule(task *tp)
{
    AL_CommitStageNumber();
    DeleteParticleCoreTask();
    SE_Stop_All();
    BGM_Stop();
    Serif_Stop();
    AL_InitGardenMapLists();
    if (ChaoCurrentStage != ChaoPreviousStage)
  {
        switch (ChaoCurrentStage)
    {
        case CHAO_STG_NEUT:
            AL_LinkCompressedModuleSlot(ChaoNeutralGardenModuleName, 1);
            break;

        case CHAO_STG_HERO:
            AL_LinkCompressedModuleSlot(ChaoHeroGardenModuleName, 1);
            break;

        case CHAO_STG_DARK:
            AL_LinkCompressedModuleSlot(ChaoDarkGardenModuleName, 1);
            break;

        case CHAO_STG_RACE:
            AL_LinkCompressedModuleSlot(ChaoRaceModuleName, 1);
            break;

        case CHAO_STG_STADIUM:
            AL_LinkCompressedModuleSlot(ChaoStadiumModuleName, 1);
            break;

        case CHAO_STG_KARATE:

        case CHAO_STG_KARATE_2P:
            AL_LinkCompressedModuleSlot(ChaoKarateModuleName, 1);
            break;

        case CHAO_STG_ODEKAKE:
            AL_LinkCompressedModuleSlot(ChaoOdekakeModuleName, 1);
            break;

        case CHAO_STG_ENTRANCE:

        case CHAO_STG_ENTRANCE_2P:
            AL_LinkCompressedModuleSlot(ChaoEntranceModuleName, 1);
            break;

        case CHAO_STG_KINDER:
            AL_LinkCompressedModuleSlot(ChaoKindergartenModuleName, 1);
            break;

        default:
            AL_LinkCompressedModuleSlot(ChaoLobbyModuleName, 1);
            break;

    }

  }
    AL_LoadGardenSoundBank();
    CreateParticleCoreTask();
    switch (ChaoCurrentStage)
  {
    case CHAO_STG_NEUT:
        ALO_CreateStageTitle(1, 0, 60);
        break;

    case CHAO_STG_HERO:
        ALO_CreateStageTitle(2, 0, 60);
        break;

    case CHAO_STG_DARK:
        ALO_CreateStageTitle(3, 0, 60);
        break;

    case CHAO_STG_ENTRANCE:

    case CHAO_STG_ENTRANCE_2P:
        if (AL_GetPreStageNumber() == CHAO_STG_STADIUM)
            ALO_CreateStageTitle(4, 0, 30);
        break;

    case CHAO_STG_KINDER:
        ALO_CreateStageTitle(5, 0, 60);
        break;

    case CHAO_STG_LOBBY:
        ALO_CreateStageTitle(0, 0, 60);
        break;

  }

}


/* Garden task dispatch and player stage placement. */
#include <include/chao/shared/al_runtime_private.h>
extern const f32 chaoGardenPlayerMaximumHeight;
extern const f32 chaoGardenPlayerLowHeightResetThreshold;
extern const f32 chaoGardenPlayerLowHeightResetY;


void AL_ClampGardenPlayerHeight(task *tp)
{
    switch (ChaoCurrentStage)
  {
    case 1:

    case 2:

    case 3:
    {
        NJS_POINT3 *position = &playertwp[0]->pos;
        f32 height;

        if ((height = position->y) > chaoGardenPlayerMaximumHeight)
            position->y = chaoGardenPlayerMaximumHeight;
        if (position->y < chaoGardenPlayerLowHeightResetThreshold)
            position->y = chaoGardenPlayerLowHeightResetY;
        break;
    }

  }

}
/** Coordinate memory-card loading, area initialization, and the save-and-exit sequence. */
void AL_StageMasterExecutor(task *tp)
{
    taskwk *work = tp->twp;

    switch ((s8)work->mode) {
    case MD_STAGE_START:
        DisableStagePauseInput();
        AL_CreatePlayerControlManager();
        SaveAndDisablePlayerTaskCallbacks(0);
        if (alStageManagerLoadFlags[2]) {
            srand((u32)OSGetTime());
            (void)njRandom();
            (void)njRandom();
            work->mode = MD_STAGE_INIT;
            work->smode = 0;
            work->wtimer = 0;
            work->btimer = 0;
        } else {
            work->mode = MD_STAGE_LOAD_FILE;
            work->smode = 0;
            work->wtimer = 0;
            work->btimer = 0;
        }
        AL_ClearStageSaveTasks();
        AL_AddStageSaveTask(tp);
        return;

    case MD_STAGE_LOAD_FILE:
        DisableStagePauseInput();
        alStageManagerLoadFlags[2] = 1;
        AL_ConfirmLoadStart();
        work->mode = MD_STAGE_LOAD_FILE_WAIT;
        work->smode = 0;
        return;

    case MD_STAGE_LOAD_FILE_WAIT:
        DisableStagePauseInput();
        if (!AL_ConfirmIsBusy()) {
            s32 maximum;
            s32 index;
            s32 occupied;

            work->mode = MD_STAGE_INIT;
            work->smode = 0;
            AL_InitRaceContext();
            AL_RestoreKinderSaveInfo();
            maximum = AL_GetMaxChao();
            occupied = 0;
            for (index = 0; index < maximum; ++index) {
                CHAO_SAVE_INFO *save = &AL_GetGardenInfo()->chao[index];
                if (save->param.type) {
                    switch (save->param.place) {
                    case CHAO_GARDEN_NEUT:
                        ++occupied;
                        break;
                    case CHAO_GARDEN_HERO:
                        if (AL_CheckGardenFlag(FLAG_GARDEN_HERO_OPEN)) ++occupied;
                        break;
                    case CHAO_GARDEN_DARK:
                        if (AL_CheckGardenFlag(FLAG_GARDEN_DARK_OPEN)) ++occupied;
                        break;
                    }
                }
                if (save->param.type > TYPE_AMY) AL_ClearChaoSaveInfo(save);
            }
            if (!occupied) {
                AL_InitChaoSaveInfo();
                return;
            }
        }
        break;

    case MD_STAGE_INIT:
        EnableStagePauseInput();
        if (ALMC_GetMountedWord(ALMC_GetSystemSlot())) {
            ALMC_UnmountCard(ALMC_GetSystemSlot());
        }
        if (Extra_GetPlayerZeroCount() > 0) AL_ClearItemSaveInfoList(2);
        RestorePlayerTaskCallbacks(0);
        ChaoStageMasterTask = tp;
        AL_LoadCurrentStageModule(tp);
        AL_CreatePlayerControlManager();
        AL_ShowItemIcons();
        work->mode = MD_STAGE_MANAGE;
        work->smode = 0;
        work->wtimer = 0;
        work->btimer = 0;
        return;

    case MD_STAGE_MANAGE:
        alStageManagerLoadFlags[1] = 1;
        AL_ClampGardenPlayerHeight(tp);
        if (GetStageSubprogramStep() == 0x1D) {
            work->mode = MD_STAGE_SAVE_START;
            work->smode = 0;
            work->wtimer = 0;
            work->btimer = 0;
            return;
        }
        break;

    case MD_STAGE_SLEEP:
        AL_ClampGardenPlayerHeight(tp);
        if (GetStageSubprogramStep() == 0x1D) {
            work->mode = MD_STAGE_SAVE_START;
            work->smode = 0;
            work->wtimer = 0;
            work->btimer = 0;
            return;
        }
        break;

    case MD_STAGE_WHITE_OUT:
        DisableStagePauseInput();
        DisablePadRead();
        if (StepStageFadeColor(255, 255, 255, 255)) {
            work->mode = MD_STAGE_EXIT;
            work->smode = 0;
            work->wtimer = 0;
            work->btimer = 0;
            return;
        }
        break;

    case MD_STAGE_SAVE_START:
        SE_Stop_All();
        BGM_Stop();
        Serif_Stop();
        DisableStagePauseInput();
        DisablePadRead();
        if (AL_ConfirmIsLoaded()) {
            AL_ConfirmSaveStart_WithoutAnother();
            work->mode = MD_STAGE_SAVE_WAIT;
            work->smode = 0;
            return;
        }
        if (save_sequence_gc.bytes[MAIN_SEQUENCE_KIND]) {
            work->mode = MD_STAGE_WHITE_OUT;
            work->smode = 0;
            return;
        }
        work->mode = MD_STAGE_EXIT;
        work->smode = 0;
        return;

    case MD_STAGE_SAVE_WAIT:
        if (!AL_ConfirmSaveIsBusy()) {
            if (save_sequence_gc.bytes[MAIN_SEQUENCE_KIND]) {
                work->mode = MD_STAGE_WHITE_OUT;
                work->smode = 0;
                return;
            } else {
                work->mode = MD_STAGE_EXIT;
                work->smode = 0;
                return;
            }
        }
        break;

    case MD_STAGE_EXIT:
        if (ALMC_GetMountedWord(ALMC_GetSystemSlot())) {
            ALMC_UnmountCard(ALMC_GetSystemSlot());
        }
        RequestStageSubprogramState(1);
        alStageManagerLoadFlags[1] = 0;
        work->mode = MD_STAGE_ZOMBIE;
        work->smode = 0;
        break;

    case MD_STAGE_ZOMBIE:
        break;
    }
}
/** Record the area being left before queueing a different destination. */
void AL_SetNextStageNumber(s32 value)
{
    s32 current = ChaoCurrentStage;
    if (current != value)
  {
        ChaoPreviousStage = current;
        ChaoNextStage = value;
    }
}

void AL_CommitStageNumber(void)
{
    ChaoCurrentStage = ChaoNextStage;
}

eCHAO_STAGE_NUMBER AL_GetStageNumber(void)
{
    return ChaoCurrentStage;
}

eCHAO_STAGE_NUMBER AL_GetPreStageNumber(void)
{
    return ChaoPreviousStage;
}

void AL_ReturnToPreviousStage(void)
{
    AL_ChangeStage(AL_GetPreStageNumber());
}
/** Capture the carried object for the destination when appropriate, then package the save and start the transition. */
void AL_ChangeStage(eCHAO_STAGE_NUMBER next)
{
    task *held = playerpwp[0]->htp;
    eCHAO_STAGE_NUMBER current = AL_GetStageNumber();
    SE_Stop_All();
    SoundResetMixChannels();
    BGM_FadeOut();
    Serif_Stop();
    if (next != 13)
  {
        AL_SetHoldingChaoInfo(0);
        if ((((next != 5) && (next != 4)) && (current != 5)) && (current != 4))
    {
            AL_SetHoldingChaoInfo(0);
            AL_SetHoldingEggInfo(0);
            AL_ClearHoldingItemInfo();
            if (held)
      {
                int category = ALW_GetCategory(held);
                switch (category)
        {
                case 1:
                    AL_SetHoldingEggInfo(held);
                    break;

                case 0:
                    AL_SetHoldingChaoInfo(held);
                    break;

                default:
                    AL_SetHoldingItemInfo(category, ALW_GetSaveInfo(held));
                    break;

        }

      }
        }
    }
    if (next == 7)
  {
        switch (current)
    {
        case 1:

        case 2:

        case 3:
            if (save_sequence_gc.bytes[MAIN_SEQUENCE_KIND])
      {
                AL_ExitChaoWorld();
                return;
            }

    }

  }
    AL_PackageGardenSaveInfo();
    AL_SetNextStageNumber(next);
    RequestStageChange();
    if (next != 4)
        SE_Call(0x1032, 0, 0, 0);
    late_ClearParticleGroups();
}
/** Stage the garden save and tell the stage controller to begin leaving Chao World. */
void AL_ExitChaoWorld(void)
{
    AL_SetNextStageNumber(13);
    AL_PackageGardenSaveInfo();
    SE_Call(0x8012, 0, 0, 0);
    if (ChaoStageMasterTask)
        ChaoStageMasterTask->twp->mode = 11;
}

int AL_IsStageChanging(void)
{
    return ChaoCurrentStage != ChaoNextStage;
}

void AL_ResetPlayerControlManager(void)
{
    if (ChaoPlayerControlManagerTask)
        ChaoPlayerControlManagerTask->twp->mode = 0;
}
/** Place the player at the correct entrance for the previous area and reserve menu inputs where needed. */
void AL_PlayerControlManager(task *tp)
{
    taskwk *work = tp->twp;
    eCHAO_STAGE_NUMBER stage = AL_GetStageNumber();
    eCHAO_STAGE_NUMBER previous = AL_GetPreStageNumber();
    switch (stage)
  {
    case CHAO_STG_LOBBY:
        playerActionButtonPressed[0] = 0;
        playerActionButtonHeld[0] = 0;
        break;

    case CHAO_STG_KINDER:
        playerActionButtonPressed[0] = 0;
        playerActionButtonHeld[0] = 0;
        playerJumpButtonPressed[0] = 0;
        playerJumpButtonHeld[0] = 0;
        break;

  }

    switch ((signed char)work->mode)
  {
    case 0:

    case 1:

    case 2:
    {
        NJS_POINT3 *position = &playertwp[0]->pos;
        Angle3 *angle = &playertwp[0]->ang;
        switch (stage)
      {
        case CHAO_STG_LOBBY:
            switch (previous)
        {
            case -1:

            case 0:
                position->x = al_player_control_manager_float_zero;
                position->y = al_player_control_manager_float_zero;
                position->z = al_player_control_manager_float_zero;
                angle->y = 0x2000;
                break;

            case 1:
                position->x = chaoLobbyFromNeutralSpawnXZ;
                position->y = al_player_control_manager_float_zero;
                position->z = chaoLobbyFromNeutralSpawnXZ;
                angle->y = 0xA000;
                break;

            case 2:
                position->x = chaoLobbyFromHeroSpawnX;
                position->y = chaoLobbyFromHeroSpawnY;
                position->z = chaoLobbyFromHeroSpawnZ;
                angle->y = 0x1000;
                break;

            case 3:
                position->x = chaoLobbyFromDarkSpawnX;
                position->y = chaoLobbyFromDarkSpawnY;
                position->z = chaoLobbyFromDarkSpawnZ;
                angle->y = 0x9780;
                break;

            case 6:
                position->x = chaoLobbyFromKindergartenSpawnXZ;
                position->y = al_player_control_manager_float_zero;
                position->z = chaoLobbyFromKindergartenSpawnXZ;
                angle->y = 0x2000;
                break;

        }

            break;

        case CHAO_STG_NEUT:
            switch (previous)
        {
            case 7:

            default:
                position->x = chaoNeutralGardenDefaultSpawnX;
                position->y = al_player_control_manager_float_zero;
                position->z = chaoNeutralGardenDefaultSpawnZ;
                angle->y = 0x5F9F;
                break;

            case 5:

            case 8:

            case 9:

            case 10:

            case 11:
                position->x = chaoNeutralGardenStadiumEntranceSpawnX;
                position->y = chaoNeutralGardenStadiumEntranceSpawnY;
                position->z = chaoNeutralGardenStadiumEntranceSpawnZ;
                angle->y = 0xAEF;
                break;

            case 12:
                position->x = chaoNeutralGardenFromOdekakeSpawnX;
                position->y = chaoNeutralGardenFromOdekakeSpawnY;
                position->z = chaoNeutralGardenFromOdekakeSpawnZ;
                angle->y = 0x2000;
                break;

        }

            break;

        case CHAO_STG_HERO:
            switch (previous)
        {
            case 7:

            default:
                position->x = chaoHeroGardenDefaultSpawnX;
                position->y = al_player_control_manager_float_zero;
                position->z = chaoHeroGardenDefaultSpawnZ;
                angle->y = 0xE700;
                break;

            case 12:
                position->x = chaoHeroGardenFromOdekakeSpawnX;
                position->y = chaoHeroGardenFromOdekakeSpawnY;
                position->z = chaoHeroGardenFromOdekakeSpawnZ;
                angle->y = 0x1E94;
                break;

        }

            break;

        case CHAO_STG_DARK:
            switch (previous)
        {
            case 7:

            default:
                position->x = chaoDarkGardenDefaultSpawnX;
                position->y = al_player_control_manager_float_zero;
                position->z = chaoDarkGardenDefaultSpawnZ;
                angle->y = 0xF000;
                break;

            case 12:
                position->x = chaoDarkGardenFromOdekakeSpawnX;
                position->y = chaoDarkGardenFromOdekakeSpawnY;
                position->z = chaoDarkGardenFromOdekakeSpawnZ;
                angle->y = 0xA000;
                break;

        }

            break;

      }

        work->mode++;
    }
      break;

  }

}

void AL_PlayerControlManagerDest(task *tp)
{
    ChaoPlayerControlManagerTask = 0;
}

void AL_CreatePlayerControlManager(void)
{
    if (ChaoPlayerControlManagerTask)
  {
        AL_ResetPlayerControlManager();
    }
  else
  {
        ChaoPlayerControlManagerTask = CreateElementalTask(2, 0, AL_PlayerControlManager, AL_PlayerControlManagerTaskName);
        ChaoPlayerControlManagerTask->dest = AL_PlayerControlManagerDest;
    }
}

void AL_ClearStageSaveTasks(void)
{
    ChaoStageSaveTaskCount = 0;
}
/** Advance registered tasks while the stage transition is waiting on its save. */
void AL_RunStageSaveTasks(void)
{
    int32_t i;
    for (i = 0; i < ChaoStageSaveTaskCount; i++)
  {
        task *tp = ChaoStageSaveTasks[i];
        if (tp && tp->exec)
            tp->exec(tp);
    }

}

void AL_AddStageSaveTask(task *tp)
{
    ChaoStageSaveTasks[ChaoStageSaveTaskCount++] = tp;
}

void AL_RemoveStageSaveTask(task *removed)
{
    s32 count = ChaoStageSaveTaskCount;
    s32 kept = 0;
    task **tasks = ChaoStageSaveTasks;
    s32 i;
    for (i = 0; i < count; ++i)
  {
        task *current = tasks[i];
        if (current != removed)
            ChaoStageSaveTasks[kept++] = current;
    }

    ChaoStageSaveTaskCount = kept;
}

/* Player placement positions and height limits. */

SUBPRG_HEADER subprg_header = {
    "ALMAIN  ", 0, {AL_StageModuleConstructor, AL_StageModuleDestructor, AL_StageMasterExecutor}
};
eCHAO_STAGE_NUMBER ChaoPreviousStage = -1;
eCHAO_STAGE_NUMBER ChaoCurrentStage = -1;
eCHAO_STAGE_NUMBER ChaoNextStage = -1;
