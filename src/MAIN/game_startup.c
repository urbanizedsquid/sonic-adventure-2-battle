/** GameCube boot, frame dispatch, and reset. */
/** Decodes PRS resources into caller-owned memory. */
/* PRS control bits run least-significant bit first. Back-references copy
 * forward one byte at a time so that a run can overlap its own output. */
#include <types.h>

u32 DecompressPrs(const u8 *input, u8 *output);

static inline u32 ReadPrsBit(const u8 **source, u32 *bits, u32 *remaining)
{
    u32 bit;

    if (--*remaining == 0) {
        *bits = *(*source)++;
        *remaining = 8;
    }
    bit = *bits & 1;
    *bits >>= 1;
    return bit;
}

/** Expands a PRS stream into caller-owned memory and returns its byte count at the end marker. */
u32 DecompressPrs(const u8 *input, u8 *output)
{
    uintptr_t copyAddress;
    const u8 *source = input + 1;
    u8 *destination = output;
    u32 bits = *input;
    u32 remaining = 9;
    u32 bit;
    u32 length;
    u32 token;

    for (;;) {
        do {
            bit = ReadPrsBit(&source, &bits, &remaining);
            if (bit == 1) {
                *destination++ = *source++;
            }
        } while (bit == 1);

        bit = ReadPrsBit(&source, &bits, &remaining);
        if (bit == 1) {
            u32 high = source[1];

            length = source[0];
            source += 2;
            token = length;
            token |= high << 8;
            if (token == 0) {
                return destination - output;
            }
            copyAddress = (s32)((token >> 3) | 0xFFFFE000);
            length &= 7;
            if (length == 0) {
                length = *source++ + 1;
            } else {
                length += 2;
            }
            copyAddress += (uintptr_t)destination;
        } else {
            u32 shortLength = 0;

            for (bit = 0; bit < 2; ++bit) {
                u32 flag = ReadPrsBit(&source, &bits, &remaining);
                shortLength = (shortLength << 1) | flag;
            }
            length = shortLength;
            copyAddress = (s32)(*source++ | 0xFFFFFF00) + (uintptr_t)destination;
            length += 2;
        }

        for (; length != 0; --length) {
            *destination++ = *(const u8 *)copyAddress;
            ++copyAddress;
        }
    }
}

#include "assets/main/game_startup.inc"

#include <MAIN/game_startup_local.h>

size_assert(RuntimeVideo, 0x258);
RuntimeVideo gameRenderVideoState;

const char game_startup_gcndefault_str_text[] = {
ASSET_game_startup_gcndefault_str_text
};
static const char advertiseName[] = {
ASSET_advertiseName
};
static const char emblemGetName[] = {
ASSET_emblemGetName
};
static const char otherPrintName[] = {
ASSET_otherPrintName
};

typedef struct StartupArenaRange {
    void *low;
    void *high;
} StartupArenaRange;
size_assert(StartupArenaRange, 8);

void RequestGameResetMode(s32 value) {
    requestedSystemResetMode = value;
}

/** Brings up the console services and allocates the graphics, audio, and resource work used by the runtime. */
void InitGameHardware(void) {
    Sa2GameState *game = &sa2GameState;
    DVDFileInfo stringTableFile;
    DisplayMemoryConfig display;
    GXColor clearColor;
    u8 *heapStart;
    s32 framebufferAddress;
    s32 secondFramebufferAddress;
    s32 tvFormat;
    s32 fifoAddress;
    s32 language;
    u32 stringTableBytes;
    u32 framebufferBytes;
    u8 *remainingMemory;
    u8 systemLanguage;
    StartupArenaRange arena;
    void *stringTable;
    void *heapMemory;

    OSInit();
    DVDInit();
    VIInit();
    PADInit();
    PADSetSamplingRate(0U);
    InitializeAudioHardware();
    arena.low = OSGetArenaLo();
    if ((u32)OSGetArenaHi() > 0x81800000U) {
        OSSetArenaHi((u8 *)OSGetArenaHi() - 0x1800000);
    }
    startup_high_arena_buffer = OSAllocFromArenaHi(0x800000U, 0x20U);
    if (DVDOpen(game_startup_gcndefault_str_text, &stringTableFile) != 0) {
        stringTableBytes = (stringTableFile.length + 0x1F) & 0xFFFFFFE0;
        stringTable = OSAllocFromArenaHi(stringTableBytes, 0x20U);
        if (ReadDvdWithThreadedCallbacks(&stringTableFile, stringTable, (s32)stringTableBytes, 0) > 0) {
            OSSetStringTable(stringTable);
        }
        DVDClose(&stringTableFile);
    }
    arena.high = OSGetArenaHi();
    gjInitNinja();
    /* Original leaves retraceInterval unspecified; preserve that observed input. */
    display.renderMode = 0;
    framebufferBytes = gjGetFrameBufferSize(NULL);
    framebufferAddress = (s32)((u8 *)arena.low + 0x1F) & 0xFFFFFFE0;
    display.framebufferA = (void *)framebufferAddress;
    secondFramebufferAddress = framebufferAddress + framebufferBytes;
    fifoAddress = secondFramebufferAddress + framebufferBytes;
    display.framebufferB = (void *)secondFramebufferAddress;
    heapStart = (u8 *)fifoAddress + 0x40000;
    display.fifoMemory = (void *)fifoAddress;
    display.fifoSize = 0x40000;
    heapMemory = OSInitAlloc(heapStart, arena.high, 2);
    display.heapMemory = heapMemory;
    remainingMemory = (u8 *)heapMemory + 0x500000;
    display.heapSize = 0x500000;
    InitSystemHeap(remainingMemory, (u8 *)arena.high - remainingMemory);
    gjInitDisplay(&display);
    OSSetArenaLo(arena.high);
    if ((s32)game->controllerAndMenuBytes[0xA] == 2) {
        systemLanguage = OSGetLanguage();
        switch ((s32)systemLanguage) {
        case 0:
            language = 1;
            break;
        case 1:
            language = 4;
            break;
        case 2:
            language = 2;
            break;
        case 3:
            language = 3;
            break;
        case 4:
        case 5:
        default:
            language = 1;
            break;
        }
        game->language = (s8)language;
        game->languageAndSystemBytes[2] = 1;
        tvFormat = VIGetTvFormat();
        switch (tvFormat) {
        case 0:
            game->mode = 1;
            break;
        case 1:
            game->mode = 2;
            break;
        case 2:
            game->mode = 1;
            break;
        }
    }
    gjInitPreTextureState(0);
    gameTextureManagePool = MAlloc(0x7800U);
    gameTextureSystemPool = MAlloc(0xC800U);
    njInitTextureEx(gameTextureManagePool, 0x500, gameTextureSystemPool, 0x500);
    InitializeGinjaRenderState(0, 0);
    gameChunkShapeVertexBuffer = MAlloc(0x6000U);
    SetChunkShapeVertexBuffer(gameChunkShapeVertexBuffer);
    gameChunkVertexAndTextureReadBuffer = MAlloc(0x40000U);
    njSetChunkVertexBuffer(gameChunkVertexAndTextureReadBuffer, 0x1000);
    njSetTextureReadBuffer(gameChunkVertexAndTextureReadBuffer, 0x4000);
    gameMatrixStackStorage = MAlloc(0x600U);
    gjInitMatrixStack(gameMatrixStackStorage, 0x20);
    njUnitMatrix(NULL);
    InitializePeripheralInput(0, 0, 0);
    gameGdfsWorkspace = MAlloc(0x9ACU);
    GdfsInitializeWorkspace(4, gameGdfsWorkspace, 0, 0);
    ConfigureRetraceWait(1, 1);
    InitSavedStatePointer();
    StartSoundRuntime();
    AllocateLocalizedTextureArchives();
    AllocateLineBatches();
    ResetStageHudValues();
    gameDebugTextQueueStorage = MAlloc(0x2400U);
    njInitDebugTextQueue(gameDebugTextQueueStorage, 0x200, 0x400);
    njSetDebugTextColor(-1);
    njSetDebugTextSize(0x10);
    InitGameRenderState();
    playerPeripheralPorts[0] = GetPeripheralForPort(0U);
    playerPeripheralPorts[1] = GetPeripheralForPort(6U);
    playerPeripheralPorts[2] = GetPeripheralForPort(0xCU);
    playerPeripheralPorts[3] = GetPeripheralForPort(0x12U);
    InitKeyframeWeights();
    clearColor = gameInitialClearColor;
    GXSetCopyClear(clearColor, 0xFFFFFFU);
    GXSetCullMode(GX_CULL_NONE);
    gjSetAmbient(game_startup_float_half, game_startup_float_half, startupAmbientLightBlue);
    gjSetLightSwitch(0, 1);
    gjSetLightVector(0, game_startup_float_zero, startupLightDirectionY, game_startup_float_zero);
    gjSetLightColor(0, game_startup_float_one, game_startup_float_one, game_startup_float_one);
    gjLoadLight(0);
    ClearMiniEventReplay();
}

/** Restores full-screen render defaults and reinitializes the texture system when switching major modes. */
void InitGameRenderState(void) {
    f32 lightValues[4];

    gameRenderVideoState.screen.w = startupScreenWidth;
    gameRenderVideoState.screen.h = startupScreenHeight;
    gameRenderVideoState.screen.cx = game_startup_float_half * gameRenderVideoState.screen.w;
    gameRenderVideoState.screen.cy = game_startup_float_half * gameRenderVideoState.screen.h;
    njSetScreen(&gameRenderVideoState.screen);
    njSetPerspective(0x31C7);
    njInitCamera(&gameRenderVideoState.camera);
    njSetCamera((NJS_CAMERA *)((u8 *)&gameRenderVideoState + offsetof(RuntimeVideo, camera)));
    njInitTextureEx(gameTextureManagePool, 0x500, gameTextureSystemPool, 0x500);
    gjSetClearColorRGB(0U, 0U, 0U);
    gjTextureFilterMode(0x2000U);
    gjInitTextureAddressingHook(0);
    gjSetTextureClampMode(0);
    gjSetTextureFlipMode(0);
    SetGinjaRenderControl(0x36C);
    gjSetRenderControlMask(-1, 0);
    lightValues[3] = game_startup_float_zero;
    lightValues[2] = game_startup_float_zero;
    lightValues[1] = game_startup_float_zero;
    lightValues[0] = game_startup_float_zero;
    gjSetMaterialColor(lightValues);
    SetGinjaProjectionDepthRange(startupProjectionNearClip, startupProjectionFarClip);
    njClipZ(startupNinjaNearClip, startupNinjaFarClip);
    gjSetLegacyTextureParameter(0x50);
    SetCameraCollisionSecondPoint(game_startup_float_zero, game_startup_float_zero, game_startup_float_one);
    njCnkSetDirectLightIntensity(game_startup_float_one, game_startup_float_zero);
    njCnkSetDirectLightColor(game_startup_float_one, game_startup_float_one, game_startup_float_one);
    SetCameraCollisionFirstPoint(startupCameraCollisionPointX, startupCameraCollisionPointY, game_startup_float_one);
    njSetAuxLightIntensity(game_startup_float_one, game_startup_float_zero);
    njSetAuxLightColor(game_startup_float_one, game_startup_float_one, game_startup_float_one);
    njSetFogColor(0xFFFFFFU);
    njGenerateFogTable3(gameRenderVideoState.fog, startupFogTableStart, startupFogTableEnd);
    njSetFogTable(gameRenderVideoState.fog);
    njEnableFog();
    gjSetFog();
    gjApplyStartupFogFlags(0x08000000U);
    gjApplyStartupFogScalar(startupFogScalar);
    srand(0xDEAD0CABU);
    njSetDebugTextSize(0x10);
}

Sa2GameState sa2GameState = {
    0, {0}, 0,
                               {0, 1, 1, 1, 1}, 0,
                               {0, 1, 1}, /* Language and subtitle language. */
                               0, 0, 0, 0, 0,
                               {0, 1, 0, 0, 0, 1, 1, 0, 0, 0, 1},
                               0, {0}, 0, 0, 0, {1}, 0,
                               {1, 1, 1, 0, 0, 0, 0, 7, 0, 1, 1, 0, 1, 0, 0xff},
                               0, 0, 0,
                               {1, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 1, 1, 0, 0, 1},
                               {0}, {0}, 0, 0, 0, 0, {0}, 0, 0, 0,
                               {
        {0},
        {(u32)-1, (u32)-1},
        {0},
        0x3f800000
    }
};

/** Advances the top-level state machine for boot, menus, stage modules, story, and reset handling. */
s32 ExecGameStartup(void) {
    Sa2GameState *game = &sa2GameState;
    u32 *mode = &game->startupModes.mode;
    s32 discPresent;
    s32 stageNumber;
    s32 moduleResult;
    s32 block;
    s32 startupResult;
    unsigned int *word;

    startupResult = 0;
    switch (*mode) {
    case 0:
        ResetStageRandomSeed();
        if (VIGetDTVStatus() != 0) {
            game->cardState = 0xA;
            *mode = 0x17U;
        } else {
        case 25:
            if (CheckMemoryCardSaveCapacity() != 1) {
                *mode = 0x13U;
            } else {
            case 1:
                if ((s8)game->transition != 0) {
                    *mode = 0xDU;
                    game->resetFlag = 0;
                } else {
                    *mode = 2U;
                }
                startupResult = 0;
            }
        }
        break;
    case 2:
        *mode = 0xDU;
        break;
    case 4:
        retraceWaitState = 1;
        LoadRegisteredTextureGroup(0);
        game->versusRoundWins[0] = 0;
        game->versusRoundWins[1] = 0;
        ((s8 *)game->controllerAndMenuBytes)[0xE] = -1;
        game->controllerAndMenuBytes[0xF] = 0;
        PrepareStageSession();
        *mode = 5U;
        startupResult = 0;
        break;
    case 5:
        retraceWaitState = 0;
        startupResult = ExecStageSubprogram();
        if (startupResult == -2) {
            ReleaseStageCommonResources();
            *mode = 2U;
            ClearResetRequestsAndArmCallback();
            ReleaseRegisteredTextureLists();
            njExitTexture();
            InitGameRenderState();
            if (DVDCheckDisk() != 0) {
                startupResult = 0;
            }
            game->titleByte46 = 1;
            game->resetFlag = 0;
            advertiseMenuResumeState.nextMenu = 0;
        } else if (startupResult == -3) {
            ReleaseStageCommonResources();
            *mode = 4U;
            ReleaseRegisteredTextureLists();
            njExitTexture();
            InitGameRenderState();
            startupResult = 0;
        } else if (startupResult == -1) {
            ReleaseStageCommonResources();
            *mode = 2U;
            ReleaseRegisteredTextureLists();
            njExitTexture();
            InitGameRenderState();
            startupResult = 0;
            {
                u8 *title = &game->titleByte46;
                if ((s32)*title != 2) {
                    *title = 1;
                }
            }
            if ((s32)game->titleMode == 6) {
                if ((s8)(u8)game->TWO_PLAYER != 0) {
                    game->startupModes.returnMode = 0xDU;
                    *mode = 0x15U;
                    STARTUP_TRANSITION(game) = 2;
                    game->resetFlag = 0;
                }
            } else if (((u8)save_sequence_gc.bytes[0x20] != 0xF) && ((s32)workingSavePayload.header.emblemCount != (s16)STARTUP_STAGE(game))) {
                game->startupModes.returnMode = (u32)*mode;
                *mode = 0x11U;
            }
            game->resetFlag = 0;
        } else if (startupResult == 1) {
            ReleaseStageCommonResources();
            if ((s8)game->controllerAndMenuBytes[0xF] != 0) {
                *mode = 6U;
                stageNumber = GetStageNum();
                switch (stageNumber) {
                case 36:
                    SetStagePlayerCharacter(0, 6);
                    break;
                case 35:
                    SetStagePlayerCharacter(0, 7);
                    break;
                case 37:
                    SetStagePlayerCharacter(0, 5);
                    break;
                case 38:
                    SetStagePlayerCharacter(0, 4);
                    break;
                case 34:
                    SetStagePlayerCharacter(0, 0);
                    break;
                }
            } else if ((s8)game->controllerAndMenuBytes[6] != 0) {
                *mode = 6U;
            } else if ((s8)(u8)game->TWO_PLAYER != 0) {
                *mode = 6U;
            } else if ((u8)save_sequence_gc.bytes[0x20] != 0) {
                *mode = 0xCU;
            } else {
                *mode = 2U;
                game->resetFlag = 0;
            }
            ReleaseRegisteredTextureLists();
            njExitTexture();
            InitGameRenderState();
            startupResult = 0;
            if ((s32)game->titleMode == 6) {
                if ((s8)(u8)game->TWO_PLAYER != 0) {
                    game->startupModes.returnMode = 0xDU;
                    *mode = 0x15U;
                    STARTUP_TRANSITION(game) = 2;
                    game->resetFlag = 0;
                }
            } else if (((u8)save_sequence_gc.bytes[0x20] != 0xF) && ((s32)workingSavePayload.header.emblemCount != (s16)STARTUP_STAGE(game))) {
                game->startupModes.returnMode = (u32)*mode;
                *mode = 0x11U;
            }
        }
        break;
    case 6:
        retraceWaitState = 1;
        LoadRegisteredTextureGroup(0);
        PrepareStageSession();
        *mode = 5U;
        startupResult = 0;
        break;
    case 7:
        retraceWaitState = 1;
        LoadRelSubprogram(game_startup_event_text, 1);
        CallActiveSubprogramProlog();
        *mode = 8U;
        startupResult = 0;
        break;
    case 8:
        retraceWaitState = 0;
        moduleResult = UpdateActiveSubprogram();
        switch (moduleResult) {
        case -2:
            UnloadRelSubprogram();
            ReleaseRegisteredTextureLists();
            njExitTexture();
            InitGameRenderState();
            *mode = 2U;
            if (DVDCheckDisk() == 0) {
                startupResult = -2;
            } else if ((s32)(u8)game->demoMode == 1) {
                startupResult = -2;
            } else {
                game->titleByte46 = 1;
                startupResult = 0;
                game->resetFlag = 0;
                advertiseMenuResumeState.nextMenu = 0;
            }
            break;
        case 0:
            startupResult = 0;
            break;
        case -1:
        case 1:
            UnloadRelSubprogram();
            ReleaseRegisteredTextureLists();
            njExitTexture();
            InitGameRenderState();
            startupResult = 0;
            *mode = (u32)game->startupModes.savedMode;
            if (((s8)game->titleMode != 6) && ((u8)save_sequence_gc.bytes[0x20] == 3)) {
                if ((s8)game->titleMode == 6) {
                    if ((s8)(u8)game->TWO_PLAYER != 0) {
                        game->startupModes.returnMode = 0xDU;
                        *mode = 0x15U;
                        STARTUP_TRANSITION(game) = 2;
                        game->resetFlag = 0;
                    }
                } else if (((u8)save_sequence_gc.bytes[0x20] != 0xF) && ((s32)workingSavePayload.header.emblemCount != (s16)STARTUP_STAGE(game))) {
                    game->startupModes.returnMode = (u32)*mode;
                    *mode = 0x11U;
                }
            }
            game->resetFlag = 0;
            break;
        }
        break;
    case 13: {
        s8 *demoReady;
        s32 *demoCycle;
        if ((s32)gameStartupFirstRun != 0) {
            gameStartupFirstRun = 0;
            word = workingSavePayload.words;
            for (block = 0; block < sizeof(workingSavePayload.words) / (8 * sizeof(*word)); ++block) {
                word[0] = 0;
                word[1] = 0;
                word[2] = 0;
                word[3] = 0;
                word[4] = 0;
                word[5] = 0;
                word[6] = 0;
                word[7] = 0;
                word += 8;
            }
            game->stageEntryMode = -1;
        }
        demoReady = &sa2GameState.resetFlag;
        if (*demoReady != 0 && advertiseMenuResumeState.nextMenu == 0) {
            demoCycle = &sa2GameState.playerStatus.resultMessages.demoCycle;
            if ((*demoCycle % 3) == 0) {
                *demoReady = 1;
                *mode = 0x15U;
                game->startupModes.savedMode = 0xDU;
                game->startupModes.returnMode = 0xDU;
                STARTUP_TRANSITION(game) = 1;
            } else {
                InitStageSequence(0);
                retraceWaitState = 1;
                LoadRelSubprogram(advertiseName, 0);
                CallActiveSubprogramProlog();
                *mode = 0xEU;
                *demoReady = 1;
            }
            startupResult = 0;
            ++*demoCycle;
        } else {
            InitStageSequence(0);
            retraceWaitState = 1;
            LoadRelSubprogram(advertiseName, 0);
            CallActiveSubprogramProlog();
            *mode = 0xEU;
            startupResult = 0;
            *demoReady = 1;
        }
        game->titleByte46 = 0;
        break;
    }
    case 14:
        retraceWaitState = 0;
        moduleResult = UpdateActiveSubprogram();
        switch (moduleResult) {
        case -2:
            UnloadRelSubprogram();
            ClearResetRequestsAndArmCallback();
            ReleaseRegisteredTextureLists();
            njExitTexture();
            InitGameRenderState();
            *mode = 2U;
            if (DVDCheckDisk() == 0) {
                startupResult = -2;
            } else {
                startupResult = 0;
            }
            game->titleByte46 = 1;
            advertiseMenuResumeState.nextMenu = 0;
            break;
        case 0:
            startupResult = 0;
            break;
        case -1:
            UnloadRelSubprogram();
            ClearResetRequestsAndArmCallback();
            ReleaseRegisteredTextureLists();
            njExitTexture();
            InitGameRenderState();
            requestedSystemResetMode = 1;
            game->stageTransitionBytes[7] = 1;
            break;
        case 1:
            UnloadRelSubprogram();
            ReleaseRegisteredTextureLists();
            njExitTexture();
            InitGameRenderState();
            {
                s8 *transition = &sa2GameState.transition;
                if (*transition != 0) {
                    *transition = 0;
                    *mode = 0xDU;
                } else {
                    *mode = (u32)game->startupModes.savedMode;
                }
            }
            startupResult = 0;
            break;
        }
        break;
    case 15:
        retraceWaitState = 1;
        LoadRelSubprogram(game_startup_ending_text, 0);
        CallActiveSubprogramProlog();
        *mode = 0x10U;
        startupResult = 0;
        break;
    case 16:
        retraceWaitState = 0;
        moduleResult = UpdateActiveSubprogram();
        switch (moduleResult) {
        case -2:
            UnloadRelSubprogram();
            ClearResetRequestsAndArmCallback();
            ReleaseRegisteredTextureLists();
            njExitTexture();
            InitGameRenderState();
            *mode = 2U;
            if (DVDCheckDisk() == 0) {
                startupResult = -2;
            } else {
                startupResult = 0;
            }
            game->titleByte46 = 1;
            game->resetFlag = 0;
            advertiseMenuResumeState.nextMenu = 0;
            break;
        case 0:
            startupResult = 0;
            break;
        case -1:
        case 1:
            UnloadRelSubprogram();
            ReleaseRegisteredTextureLists();
            njExitTexture();
            InitGameRenderState();
            startupResult = 0;
            *mode = (u32)game->startupModes.savedMode;
            if ((s32)game->titleMode == 6) {
                if ((s8)(u8)game->TWO_PLAYER != 0) {
                    game->startupModes.returnMode = 0xDU;
                    *mode = 0x15U;
                    STARTUP_TRANSITION(game) = 2;
                    game->resetFlag = 0;
                }
            } else if (((u8)save_sequence_gc.bytes[0x20] != 0xF) && ((s32)workingSavePayload.header.emblemCount != (s16)STARTUP_STAGE(game))) {
                game->startupModes.returnMode = (u32)*mode;
                *mode = 0x11U;
            }
            game->resetFlag = 1;
            advertiseMenuResumeState.nextMenu = 0;
            STARTUP_DEMO_CYCLE(game) = 0;
            break;
        }
        break;
    case 17:
        retraceWaitState = 1;
        LoadRelSubprogram(emblemGetName, 0);
        CallActiveSubprogramProlog();
        *mode = 0x12U;
        startupResult = 0;
        break;
    case 18:
        retraceWaitState = 0;
        moduleResult = UpdateActiveSubprogram();
        switch (moduleResult) {
        case -2:
            ClearResetRequestsAndArmCallback();
            UnloadRelSubprogram();
            ReleaseRegisteredTextureLists();
            njExitTexture();
            InitGameRenderState();
            if (DVDCheckDisk() != 0) {
                *mode = 2U;
            }
            game->titleByte46 = 1;
            game->resetFlag = 0;
            startupResult = 0;
            advertiseMenuResumeState.nextMenu = 0;
            break;
        case 0:
            startupResult = 0;
            break;
        case -1:
        case 1:
            UnloadRelSubprogram();
            ReleaseRegisteredTextureLists();
            njExitTexture();
            InitGameRenderState();
            startupResult = 0;
            *mode = (u32)game->startupModes.returnMode;
            break;
        }
        break;
    case 9:
        retraceWaitState = 1;
        LoadRegisteredTextureGroup(0);
        game->versusRoundWins[0] = 0;
        game->versusRoundWins[1] = 0;
        ((s8 *)game->controllerAndMenuBytes)[0xE] = -1;
        game->missionAndAttackBytes[4] = 0;
        PrepareStageSession();
        *mode = 0xAU;
        startupResult = 0;
        break;
    case 10:
        retraceWaitState = 0;
        startupResult = ExecStageSubprogram();
        if (startupResult == -2) {
            ReleaseStageCommonResources();
            *mode = 2U;
            ClearResetRequestsAndArmCallback();
            ReleaseRegisteredTextureLists();
            njExitTexture();
            InitGameRenderState();
            if (DVDCheckDisk() == 0) {
                startupResult = -2;
            } else {
                startupResult = -2;
            }
        } else if (startupResult != 0) {
            ReleaseStageCommonResources();
            *mode = 2U;
            ReleaseRegisteredTextureLists();
            njExitTexture();
            InitGameRenderState();
            game->demoMode = 0;
            startupResult = 0;
            game->titleByte46 = 0;
        }
        break;
    case 12:
        RunCurrentStageSequenceStep();
        startupResult = 0;
        break;
    case 19:
        retraceWaitState = 1;
        LoadRelSubprogram(game_startup_mcwarn_text, 0);
        CallActiveSubprogramProlog();
        *mode = 0x14U;
        startupResult = 0;
        break;
    case 20:
        retraceWaitState = 0;
        moduleResult = UpdateActiveSubprogram();
        switch (moduleResult) {
        case -2:
            UnloadRelSubprogram();
            ClearResetRequestsAndArmCallback();
            ReleaseRegisteredTextureLists();
            njExitTexture();
            InitGameRenderState();
            game->cardState = 0;
            if (DVDCheckDisk() == 0) {
                startupResult = -2;
            } else {
                startupResult = -2;
            }
            break;
        case 0:
            startupResult = 0;
            break;
        case -1:
        case 1:
            UnloadRelSubprogram();
            ReleaseRegisteredTextureLists();
            njExitTexture();
            InitGameRenderState();
            *mode = 1U;
            startupResult = 0;
            game->cardState = 0;
            break;
        }
        break;
    case 21:
        retraceWaitState = 1;
        LoadRelSubprogram(otherPrintName, 0);
        CallActiveSubprogramProlog();
        *mode = 0x16U;
        startupResult = 0;
        break;
    case 22:
        retraceWaitState = 0;
        moduleResult = UpdateActiveSubprogram();
        switch (moduleResult) {
        case -3:
        case -2:
            UnloadRelSubprogram();
            ClearResetRequestsAndArmCallback();
            ReleaseRegisteredTextureLists();
            njExitTexture();
            InitGameRenderState();
            *mode = 2U;
            startupResult = -2;
            break;
        case 0:
            startupResult = 0;
            break;
        case -1:
        case 1:
            UnloadRelSubprogram();
            ClearResetRequestsAndArmCallback();
            ReleaseRegisteredTextureLists();
            njExitTexture();
            InitGameRenderState();
            startupResult = 0;
            *mode = (u32)game->startupModes.returnMode;
            break;
        }
        break;
    case 23:
        retraceWaitState = 1;
        LoadRelSubprogram(game_startup_mcwarn_text, 0);
        CallActiveSubprogramProlog();
        *mode = 0x18U;
        startupResult = 0;
        break;
    case 24:
        retraceWaitState = 0;
        startupResult = UpdateActiveSubprogram();
        switch (startupResult) {
        case -2:
            UnloadRelSubprogram();
            ClearResetRequestsAndArmCallback();
            ReleaseRegisteredTextureLists();
            njExitTexture();
            InitGameRenderState();
            game->cardState = 0;
            if (DVDCheckDisk() == 0) {
                startupResult = -2;
            } else {
                startupResult = -2;
            }
            break;
        case 0:
            startupResult = 0;
            break;
        case -1:
        case 1:
            UnloadRelSubprogram();
            ReleaseRegisteredTextureLists();
            njExitTexture();
            InitGameRenderState();
            *mode = 0x19U;
            startupResult = 0;
            game->cardState = 0;
            break;
        }
        break;
    default:
        startupResult = 0;
        break;
    }
    if (startupResult == -2) {
        discPresent = DVDCheckDisk();
        if (discPresent == 0) {
            requestedSystemResetMode = 3;
            return discPresent;
        }
        return 1;
    }
    return 0;
}

/** Runs the frame loop at video retrace pace, then releases runtime services and performs the requested reset. */
void main(void)
{
    Sa2GameState *game = &sa2GameState;
    InitGameHardware();
    InitDiscErrorCallbacks();
    WaitAndResetRetraceCountdown();
    WaitAndResetRetraceCountdown();
    game->startupModes.mode = 0;
    game->languageAndSystemBytes[3] = 0;
    GdfsSetErrorCallback(RememberResourceDvdError, 0);
    LoadMessageFontResources();
    GbaLinkInit();
    gjInvalidateGraphicsCaches();
    while (!requestedSystemResetMode) {
        int delta;
        ResetAndSampleFrameTimer();
        ResetRenderViewport();
        if (ExecGameStartup() == 1 && !requestedSystemResetMode)
            requestedSystemResetMode = 1;
        SampleFrameTimerTicks();
        (*(s32 *)(game->menuAndFrameBytes + 6)) += (delta = targetRetraceCount);
        stageSavedState->ticks += delta;
        StoreFrameTimerSamples();
        njDrawDebugTextQueue();
        PollDiscErrorState();
        gjWaitRetraceInterval();
        gameFrameRetraceCallback();
    }
    /* Original reads this byte once, then spins on the saved value. */
    while ((s8)game->languageAndSystemBytes[4] == 1) { }
    GbaLinkCancelTransferAlarm();
    FreeMessageFontBuffers();
    CloseDiscServiceFile();
    ReleaseRegisteredTextureLists();
    njExitTexture();
    ReleaseSoundState();
    ShutdownAudioHardware();
    FreeLocalizedTextureArchives();
    line_batches_free();
    GXDrawDone();
    VISetBlack(1);
    VIFlush();
    VIWaitForRetrace();
    if (requestedSystemResetMode == 1) OSResetSystem(0, 0, 0);
    else if (requestedSystemResetMode == 3) OSResetSystem(1, 0, 0);
    else OSResetSystem(1, 0, 1);
    for (;;) { }
}

void *startup_high_arena_buffer;
s32 requestedSystemResetMode;
s32 *gameChunkShapeVertexBuffer;
FileWorkspace *gameGdfsWorkspace;
FontTextRecord *gameDebugTextQueueStorage;
Matrix *gameMatrixStackStorage;
void *gameChunkVertexAndTextureReadBuffer;
NJS_TEXSYSTEM *gameTextureSystemPool;
NJS_TEXMANAGE *gameTextureManagePool;

const GXColor gameInitialClearColor = {0, 0, 0, 0};
const f32 game_startup_float_half =
ASSET_game_startup_float_half
;
const f32 startupAmbientLightBlue =
ASSET_startupAmbientLightBlue
;
const f32 game_startup_float_zero =
ASSET_game_startup_float_zero
;
const f32 startupLightDirectionY =
ASSET_init_game_hardware_float_minus_one
;
const f32 game_startup_float_one =
ASSET_game_startup_float_one
;
const f32 startupScreenWidth =
ASSET_startupScreenWidth
;
const f32 startupScreenHeight =
ASSET_startupScreenHeight
;
const f32 startupProjectionNearClip =
ASSET_startupProjectionNearClip
;
const f32 startupProjectionFarClip =
ASSET_startupProjectionFarClip
;
const f32 startupNinjaNearClip =
ASSET_startupNinjaNearClip
;
const f32 startupNinjaFarClip =
ASSET_startupNinjaFarClip
;
const f32 startupCameraCollisionPointX =
ASSET_startupCameraCollisionPointX
;
const f32 startupCameraCollisionPointY =
ASSET_startupCameraCollisionPointY
;
const f32 startupFogTableStart =
ASSET_startupFogTableStart
;
const f32 startupFogTableEnd =
ASSET_startupFogTableEnd
;
const f32 startupFogScalar =
ASSET_startupFogScalar
;
const char game_startup_event_text[6] ATTRIBUTE_ALIGN(4) = "EVENT";
const char game_startup_ending_text[7] ATTRIBUTE_ALIGN(4) = "ENDING";
const char game_startup_mcwarn_text[7] ATTRIBUTE_ALIGN(4) = "MCWARN";

void (*gameFrameRetraceCallback)(void) = WaitAndResetRetraceCountdown;
s32 gameStartupFirstRun =
ASSET_gameStartupFirstRun
;
