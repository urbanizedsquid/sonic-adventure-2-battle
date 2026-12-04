#include <MAIN/stage_number_api.h>
#ifndef MAIN_GAME_STARTUP_LOCAL_H
#define MAIN_GAME_STARTUP_LOCAL_H
#include <samt/core.h>
#include <samt/sonic/input.h>
#include <include/MAIN/save_data.h>
#include <samt/sonic/player.h>
#include <samt/ninja/njcamera.h>
#include <samt/ninja/njmatrix.h>
#include <samt/ninja/njdraw.h>
#include <samt/ninja/njsystem.h>
#include <Dolphin/os.h>
#include <Dolphin/dvd.h>
#include <Dolphin/vi.h>
#include <Dolphin/pad.h>
#include <Dolphin/gx.h>
#include <stdlib.h>
#include <samt/ninja/njtexture.h>
#include <stddef.h>

typedef struct FontTextRecord FontTextRecord;
typedef struct FileWorkspace FileWorkspace;
typedef f32 Matrix[3][4];
#include <MAIN/display_memory_config.h>
#include <MAIN/runtime_video.h>
extern NJS_TEXMANAGE *gameTextureManagePool;
extern NJS_TEXSYSTEM *gameTextureSystemPool;
extern void *gameChunkVertexAndTextureReadBuffer;
extern Matrix *gameMatrixStackStorage;
extern FontTextRecord *gameDebugTextQueueStorage;
extern FileWorkspace *gameGdfsWorkspace;
extern s32 *gameChunkShapeVertexBuffer;
extern void *startup_high_arena_buffer;
extern PDS_PERIPHERAL *playerPeripheralPorts[8];
extern const char game_startup_gcndefault_str_text[];
void *OSAllocFromArenaHi(u32 size,u32 align);
void OSSetStringTable(const void*);
void *MAlloc(u32 bytes);
void InitGameRenderState(void);
s32 ExecStageSubprogram(void);
s32 CheckMemoryCardSaveCapacity(void);
void LoadRelSubprogram(const char*,s32);
void PrepareStageSession(void);
void RunCurrentStageSequenceStep(void);
void InitKeyframeWeights(void);
void SetCameraCollisionFirstPoint(f32,f32,f32);
void SetCameraCollisionSecondPoint(f32,f32,f32);
void njSetDebugTextSize(s32);
void njSetDebugTextColor(s32);
void gjApplyStartupFogFlags(u32);
void gjApplyStartupFogScalar(f32);
PDS_PERIPHERAL *GetPeripheralForPort(s32);
void njSetAuxLightColor(f32,f32,f32);
void njSetAuxLightIntensity(f32,f32);
void njSetChunkVertexBuffer(void*,s32);
void njCnkSetDirectLightColor(f32,f32,f32);
void njCnkSetDirectLightIntensity(f32,f32);
void gjSetLightVector(s32,f32,f32,f32);
void InitializeGinjaRenderState(s32 first, s32 second);
void SetGinjaRenderControl(s32);
void gjSetRenderControlMask(s32,s32);
void gjSetMaterialColor(const f32*);
void SetGinjaProjectionDepthRange(f32,f32);
s32 ReadDvdWithThreadedCallbacks(DVDFileInfo*,void*,s32,s32);

void AllocateLineBatches(void);
void UnloadRelSubprogram(void);
void CallActiveSubprogramProlog(void);
s32 UpdateActiveSubprogram(void);

void SetStagePlayerCharacter(s32 player, s32 mission);
s32 ReleaseStageCommonResources(void);
void ResetStageRandomSeed(void);
void InitSavedStatePointer(void);
void ClearResetRequestsAndArmCallback(void);
void ConfigureRetraceWait(s32 interval, s32 mode);
void ClearMiniEventReplay(void);
void ResetStageHudValues(void);
void InitStageSequence(int sequenceType);
void StartSoundRuntime(void);
void InitializeAudioHardware(void);
void AllocateLocalizedTextureArchives(void);
void ReleaseRegisteredTextureLists(void);
void LoadRegisteredTextureGroup(int group);
void njSetScreen(const NJS_SCREEN *screen);
void njInitDebugTextQueue(FontTextRecord *records, s32 recordCount, s32 textCapacity);
void njInitTextureEx(NJS_TEXMANAGE *manageTable, Int manageCount, NJS_TEXSYSTEM *systemTable, Int systemCount);
void njExitTexture(void);
void gjSetClearColorRGB(u8 red, u8 green, u8 blue);
/* Original callers pass these arguments to GameCube no-op platform hooks. */
void gjInitPreTextureState(s32 mode);
void gjTextureFilterMode(unsigned long flags);
void gjInitTextureAddressingHook(s32 mode);
void gjSetTextureClampMode(Int mode);
void gjSetTextureFlipMode(Int mode);
void gjSetLegacyTextureParameter(s32 mode);
void gjInitDisplay(DisplayMemoryConfig *config);
void gjInitNinja(void);
u32 gjGetFrameBufferSize(GXRenderModeObj *mode);
void njSetTextureReadBuffer(void *buffer, s32 size);
void InitSystemHeap(u8 *memory, u32 bytes);
void InitializePeripheralInput(s32 first, s32 second, s32 third);
void gjInitMatrixStack(Matrix *buffer,int count);
void GdfsInitializeWorkspace(s32 fileCount, FileWorkspace *workspace, s32 third, s32 fourth);
void njEnableFog(void);
void njSetFogColor(u32 rgba);
void gjSetFog(void);
void gjSetAmbient(float r,float g,float b);
void gjSetLightSwitch(s32 light,s32 enable);
void gjSetLightColor(s32 light,float r,float g,float b);
void gjLoadLight(s32 light);
void SetChunkShapeVertexBuffer(Sint32 *vertices);
/* Existing Original.data extent0x4800; only the first word is used here. */
#include <include/menu/advertise/menu_resume_state.h>


extern s32 gameStartupFirstRun;
extern s32 retraceWaitState;
extern s32 requestedSystemResetMode;
extern const GXColor gameInitialClearColor;
extern const f32 game_startup_float_half;
extern const f32 startupAmbientLightBlue;
extern const f32 game_startup_float_zero;
extern const f32 startupLightDirectionY;
extern const f32 game_startup_float_one;
extern const f32 startupScreenWidth;
extern const f32 startupScreenHeight;
extern const f32 startupProjectionNearClip;
extern const f32 startupProjectionFarClip;
extern const f32 startupNinjaNearClip;
extern const f32 startupNinjaFarClip;
extern const f32 startupCameraCollisionPointX;
extern const f32 startupCameraCollisionPointY;
extern const f32 startupFogTableStart;
extern const f32 startupFogTableEnd;
extern const f32 startupFogScalar;
extern const char game_startup_event_text[6];
extern const char game_startup_ending_text[7];
extern const char game_startup_mcwarn_text[7];

typedef char CheckVideoScreen[offsetof(RuntimeVideo,screen)==0x200?1:-1];
typedef char CheckVideoCamera[offsetof(RuntimeVideo,camera)==0x230?1:-1];

/* Views into canonical game-state opaque regions, not independent storage. */
#define STARTUP_MODES (sa2GameState.startupModes)
#define STARTUP_STAGE(game) (*(s16 *)(game)->menuAndFrameBytes)
#define STARTUP_TRANSITION(game) ((game)->playerStatus.resultMessages.splashProgramMode)
#define STARTUP_DEMO_CYCLE(game) ((game)->playerStatus.resultMessages.demoCycle)
#include <MAIN/saved_state.h>
extern s32 targetRetraceCount;
extern void (*gameFrameRetraceCallback)(void);
void RememberResourceDvdError(s32 command, s32 error);
void GdfsSetErrorCallback(void (*callback)(s32 command, s32 error), s32 mode);
void InitGameHardware(void);
void InitDiscErrorCallbacks(void);
void WaitAndResetRetraceCountdown(void);
s32 ExecGameStartup(void);
void LoadMessageFontResources(void);
void GbaLinkInit(void);
void gjInvalidateGraphicsCaches(void);
void ResetAndSampleFrameTimer(void);
void ResetRenderViewport(void);
void SampleFrameTimerTicks(void);
void StoreFrameTimerSamples(void);
void njDrawDebugTextQueue(void);
void PollDiscErrorState(void);
void gjWaitRetraceInterval(void);
void GbaLinkCancelTransferAlarm(void);
void FreeMessageFontBuffers(void);
void CloseDiscServiceFile(void);
void ReleaseSoundState(void);
void ShutdownAudioHardware(void);
void FreeLocalizedTextureArchives(void);
void line_batches_free(void);
typedef char StartupVideoSize[sizeof(RuntimeVideo)==0x258?1:-1];
typedef char StartupMatrixSize[sizeof(Matrix)==0x30?1:-1];
typedef char StartupGameSize[sizeof(Sa2GameState)==0xF0?1:-1];
typedef char StartupGameMode[offsetof(Sa2GameState,startupModeBytes)==0x80?1:-1];
typedef char StartupGameStage[offsetof(Sa2GameState,menuAndFrameBytes)==0x72?1:-1];
typedef char StartupGameTail[offsetof(Sa2GameState,playerStatusBytes)==0x9C?1:-1];
typedef char StartupModesSize[sizeof(StartupModes)==0x10?1:-1];
typedef char StartupSavedSize[sizeof(SavedState)==0x38?1:-1];
typedef char StartupSavedTicks[offsetof(SavedState,ticks)==0x14?1:-1];

#endif
