#ifndef MAIN_DISC_ERROR_CONTROL_LOCAL_H
#define MAIN_DISC_ERROR_CONTROL_LOCAL_H
#include <samt/core.h>
#include <MAIN/message_text.h>
#include <MAIN/stage_effect_callback_types.h>
#include <samt/sonic/player.h>
#include <samt/ninja/njtexture.h>
#include <Dolphin/os.h>
#include <Dolphin/dvd.h>
#include <Dolphin/vi.h>
#include <Dolphin/gx.h>
#include <stddef.h>

/* The existing recovered/MAIN/bgm.h declares an incompatible game-state prefix.
 * Reuse its exact MUSIC_CHANNEL/MUSIC_WORK tags and members here while using
 * the canonical game-state declaration above. No music storage is introduced. */
typedef struct MUSIC_CHANNEL {
    s8 mode;
    s8 priority;
    u16 indexAlignment;
    s32 index;
    s32 volume;
    s32 status;
    void *handle;
    void *buffer;
    void *decoder;
} MUSIC_CHANNEL;

typedef struct MUSIC_WORK {
    s8 mode;
    s8 timerAlignment;
    s16 timer;
    s32 command;
    s32 volume;
    s32 status;
    void *handle;
    char *requested;
    char *pending;
    char *current;
    void *buffer;
    MUSIC_CHANNEL channel[2];
} MUSIC_WORK;
extern MUSIC_WORK *bgmPlaybackWork;

/* The message constructor allocates54hex bytes. The disc global's60hex span
 * is larger; only the actual84-byte renderer record is described here. */
typedef MENU_TEXT DiscMessage;

typedef ChaosDriveProvider DiscModeCallbacks;
extern DiscMessage discErrorTextWindow;
extern DVDFileInfo dvd_file_info;
extern u8 discErrorProbeBuffer[0x40];
extern const s32 *localizedCardWarningArchive;
extern int gDiscErrorCallbacksEnabled;
extern int gSavedPreDiscErrorState;
extern const char discDummyFilename[];

#define DISC_ASSERT(name,test) typedef char disc_##name[(test)?1:-1]
DISC_ASSERT(music,sizeof(MUSIC_WORK)==0x5C && sizeof(MUSIC_CHANNEL)==0x1C && offsetof(MUSIC_WORK,handle)==0x10 && offsetof(MUSIC_WORK,channel[0].handle)==0x34 && offsetof(MUSIC_WORK,channel[1].handle)==0x50);
DISC_ASSERT(message,sizeof(DiscMessage)==0x54 && offsetof(DiscMessage,x)==2 && offsetof(DiscMessage,y)==4 && offsetof(DiscMessage,textWidth)==0x14 && offsetof(DiscMessage,textHeight)==0x16);
DISC_ASSERT(message_data,offsetof(DiscMessage,backgroundY)==0x28 && offsetof(DiscMessage,color)==0x2C && offsetof(DiscMessage,shadowColor)==0x30 && offsetof(DiscMessage,backgroundColor)==0x34 && offsetof(DiscMessage,pixels)==0x38 && offsetof(DiscMessage,textures)==0x40);
DISC_ASSERT(callbacks,sizeof(DiscModeCallbacks)==0x48 && offsetof(DiscModeCallbacks,pause)==0x28 && offsetof(DiscModeCallbacks,query)==0x2C && offsetof(DiscModeCallbacks,reset)==0x34);
DISC_ASSERT(dvd,sizeof(DVDFileInfo)==0x3C && sizeof(discErrorProbeBuffer)==0x40);
DISC_ASSERT(settings,sizeof(Sa2GameState)==0xF0 && offsetof(Sa2GameState,languageAndSystemBytes[3])==0x13 && offsetof(Sa2GameState,languageAndSystemBytes[4])==0x14 && offsetof(Sa2GameState,controllerAndMenuBytes[9])==0x47 && offsetof(Sa2GameState,stageTransitionBytes[12])==0x5D && offsetof(Sa2GameState,startupMode)==0x80 && offsetof(Sa2GameState,discStatus.abortEventAfterDiscError)==0xEC);
#undef DISC_ASSERT

s32 IsResetRequested(s32 unused);
s32 IsGameResetRequested(s32 unused);
void UpdateMenuPads(void);
void StopAllPlayerRumble(void);
void SoundResumeAfterDiscError(void);
void SoundResumeGame(void);
void SoundPauseForDiscError(void);
s32 BGM_RestartCurrent(void);
void BGM_Stop(void);
void Serif_Stop(void);
void voice_play_priority_2(s32);
void RestoreRenderViewport(void);
void SaveRenderViewport(void);
void ResetRenderViewport(void);
void DispMessageWindowAtDepth(DiscMessage *,f32);
void ReleaseMessageTextWindowTexture(DiscMessage *);
void InitColoredMessageTextWindow(DiscMessage *, const char *, s32, s32, s16, s16);
void gjSetPerspectiveClip(s32,f32,f32,f32);
void gjInvalidateGraphicsCaches(void);
void gjCopyDisplayToFrameBuffer(void);
void gjSwapFrameBuffer(void);
void gjWaitRetraceInterval(void);
s32 ReadDvdWithThreadedCallbacks(DVDFileInfo *,void *,s32,s32);
void ADXT_ClearErrCode(void *);
int ADXT_GetErrCode(void *);
void syFree(void *);
void LoadLocalizedTextureArchives(void);
void SetDvdThreadedReadGate(int (*)(void));
void SetDvdReadErrorStatusCallback(void (*)(int));
void SetDvdReadRecoveryCallback(void (*)(int));
void SetDvdReadRetraceCallback(void (*)(void));
void SetDvdReadErrorPollCallback(void (*)(void));
int AreDiscErrorCallbacksEnabled(void);
void ResetSystemFromDiscError(void);
void UpdateMenuPadsUnlessReset(void);
int CheckAndClearDiscAudioError(void);
void ResumeAfterDiscError(int restartAudio);
void EnterDiscErrorState(int driveStatus);
void SetDiscErrorStateFromDvdStatus(int driveStatus);
void DrawDiscErrorScreen(void);
void SetupDiscErrorMessage(void);
void PollDiscErrorState(void);
void CloseDiscServiceFile(void);
void InitDiscErrorCallbacks(void);
void voice_set_play(s32 row);

#endif
