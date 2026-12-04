#ifndef RECOVERED_MAIN_BGM_H
#define RECOVERED_MAIN_BGM_H
#include "types.h"
#include <MAIN/cri_read_archive.h>
#include <MAIN/bgm_control_api.h>
#include <samt/core.h>
#include <sa2b_types.h>
#include <samt/sonic/task.h>
#include <string.h>
#include <stddef.h>
/* Observed game-state prefix; the complete global is owned elsewhere. */
typedef struct MUSIC_GAME_PREFIX {
    u8 languageControlPrefix[0x10];
    u8 gameMode;
    u8 language;
    u8 voiceLanguage;
    u8 playbackFlagsPrefix[0x11];
    u8 musicEnabled;
    u8 voiceEnabled;
} MUSIC_GAME_PREFIX;
extern MUSIC_GAME_PREFIX sa2GameState;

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
extern task *adxTask;
extern s32 bgmVolumeAttenuation;
extern s32 bgm_volume;
extern s32 nextVoiceChannelIndex;
extern s32 adxDecoderOddResult;
extern s8 currentVoiceArchiveLanguage;
extern u8 *bgmPlayedTrackBits;
extern u8 *bgmTrackUnlockReadBits;
extern u8 *bgmTrackUnlockWriteBits;
extern char *bgmFileNames[];
struct BgmEventArchive;
extern char savedStageMusicName[32];
extern struct BgmEventArchive bgmEventArchive;
extern void *MAlloc(u32);
extern void *syCalloc(u32, u32);
extern void syFree(void *);
extern s32 HasPendingStageSequenceEvent(void);
extern s32 AdxPlaybackGetState(void*);
extern s32 AdxPlaybackGetGain(void*);
extern s32 ADXF_GetPtStat(s32);
extern void ADXT_Stop(void*);
extern void ADXT_Destroy(void*);
extern void ADXT_CallDestroyCallback(void*);
extern void ADXT_Pause(void*,s32);
extern void ADXT_SetOutVol(void*,s32);
extern void AdxPlaybackSetSignedMode(void*,s32);
extern void AdxPlaybackSetFrameRate(void*,s32);
extern void ADXT_StartFname(void*,const char*);
extern void ADXT_StartAfs(void*,s32,s32);
extern void *ADXT_Create(s32,void*,u32);
extern void ADXT_AttachAHX(void*,void*,u32);
typedef void (*MUSIC_ERROR_CALLBACK)(void *context,const char *message);
extern void ADXT_EntryErrFunc(MUSIC_ERROR_CALLBACK callback,void *context);
extern void PollDiscErrorState(void);
extern void ADXT_Finish(void);
extern void ADXM_ShutdownThrd(void);
extern void ADXT_Init(void);
extern void adxgc_mount_dvd(s32);
extern void ADXM_SetupThrd(s32);
extern const char jingleTaskName[];
extern const char eventVoiceArchiveFile[];
extern const char englishEventVoiceArchiveFile[];
extern const char adxTaskLoopName[];
extern s32 MusicNamesMatchFolded(const char*,const char*);
extern void BGM_ClearRequest(void);
extern void UnlockMusicTrackByIndex(s32);
extern s32 IsMusicTrackUnlocked(const char*);
extern void UnlockMusicTrackByName(const char*);
extern void BGM_Replay(void);
extern void StgPlayMusic(const char*);
extern void Jingle_Play(const char*);
extern void JingleTask(task*);
extern void JingleTask_Destroy(task*);
extern void BGM_ClearCurrentTrack(void);
extern s32 GetVoiceStreamStatus(s32);

extern void Serif_Stop(void);
extern void voice_play_priority_2(s32);

extern s32 CanUseVoiceChannel(s32,s32);


extern void BGM_Volume(s32);
extern void BGM_Resume(void);
extern void BGM_Pause(void);
extern s32 BGM_RestartCurrent(void);
extern s32 GetBgmStreamStatus(void);

extern void BGM_QueueTrack(const char*);
extern void BGM_PlayIfChanged(const char*);

extern void BGM_ApplyRequestedTrack(void);
extern void BGM_Play(const char*);
extern void ResumeStageMusic(void);
extern void ResumeStagePauseMusic(void);
extern void PauseMusicPlayback(void);
extern void PauseActiveMusicPlayback(void);
extern void ADX_Close(void);
extern void ADX_TaskLoop(task*);
extern void UpdatePendingBgmTrack(MUSIC_WORK*);
extern void ADX_TaskLoop_Destroy(task*);
extern void ADX_TaskLoop_Init(task*);
extern s32 InitAdxMusicTask(const char*);
extern void ShutdownBgm(void);
extern s32 InitializeBgmSubsystem(void);
extern void BgmAdxErrorCallback(void *context,const char *message);


size_assert(MUSIC_WORK, 0x5C);
size_assert(MUSIC_CHANNEL, 0x1C);
static_assert(offsetof(MUSIC_WORK, channel) == 0x24);
static_assert(offsetof(MUSIC_WORK, handle) == 0x10);
static_assert(offsetof(MUSIC_WORK, requested) == 0x14);
static_assert(offsetof(MUSIC_WORK, pending) == 0x18);
static_assert(offsetof(MUSIC_WORK, current) == 0x1C);
static_assert(offsetof(MUSIC_WORK, buffer) == 0x20);
static_assert(offsetof(MUSIC_CHANNEL, handle) == 0x10);
static_assert(offsetof(MUSIC_CHANNEL, buffer) == 0x14);
static_assert(offsetof(MUSIC_CHANNEL, decoder) == 0x18);
static_assert(offsetof(MUSIC_GAME_PREFIX, gameMode) == 0x10);
static_assert(offsetof(MUSIC_GAME_PREFIX, voiceLanguage) == 0x12);
static_assert(offsetof(MUSIC_GAME_PREFIX, musicEnabled) == 0x24);
static_assert(offsetof(MUSIC_GAME_PREFIX, voiceEnabled) == 0x25);
#endif
