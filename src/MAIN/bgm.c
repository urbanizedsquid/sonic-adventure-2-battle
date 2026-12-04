#include "assets/main/bgm.inc"

#include "include/MAIN/bgm.h"
#include <MAIN/save_payload_gc.h>

s32 bgmVolumeAttenuation =
ASSET_bgmVolumeAttenuation
;
s8 currentVoiceArchiveLanguage =
ASSET_currentVoiceArchiveLanguage
;
u8 *bgmPlayedTrackBits = save_sequence_gc.cardTransfer.flags.flags;
u8 *bgmTrackUnlockReadBits = save_sequence_gc.cardTransfer.flags.flags;
u8 *bgmTrackUnlockWriteBits = save_sequence_gc.cardTransfer.flags.flags;


/* event_adx.afs and event_adx_e.afs each contain 2727 files. */
struct BgmEventArchive {
    ReadArchive header;
    u16 firstSector;
    u16 fileBlocks[2727];
};
typedef char BgmEventArchive_size[(sizeof(struct BgmEventArchive) == 0x1664) ? 1 : -1];

/* Match Original fn_80010DB8 branch/instruction optimizations. */
s32 MusicNamesMatchFolded(const char *left, const char *right) {
    char *left_cursor = (char *)left;
    char *right_cursor = (char *)right;
    u8 left_byte;
    u8 right_byte;
    u8 right_folded;
    u8 left_folded;

    while ((s8)(left_byte = (u8)*left_cursor) != 0) {
        if ((s8)left_byte >= 0x61) {
            left_folded = left_byte - 0x20;
        }
        else {
            left_folded = left_byte;
        }
        if ((s8)(right_byte = (u8)*right_cursor) >= 0x61) {
            right_folded = right_byte - 0x20;
        }
        else {
            right_folded = right_byte;
        }
        if ((s8)left_folded != (s8)right_folded) {
            return 0;
        }
        left_cursor += 1;
        right_cursor += 1;
    }
    if ((s8)(u8)*right_cursor == 0) {
        return 1;
    }
    return 0;
}

/* Match Original fn_80010E38 branch/instruction optimizations. */
void BGM_ClearRequest(void) {

    if ((MUSIC_WORK *)bgmPlaybackWork != NULL) {
        if (bgmPlaybackWork->requested != NULL) {
            syFree(bgmPlaybackWork->requested);
            bgmPlaybackWork->requested = NULL;
        }
    }
}

/* Match Original fn_80010E7C branch/instruction optimizations. */
void UnlockMusicTrackByIndex(s32 index) {
    s32 byteIndex;

    byteIndex = index / 8;
    bgmTrackUnlockWriteBits[byteIndex] |= 1 << (index % 8);
}

/* Match Original fn_80010EB0 branch/instruction optimizations. */
s32 IsMusicTrackUnlocked(const char *name) {
    s32 index;

    if (name == NULL) {
        return 0;
    }
    index = 0;
loop_3:
    if (strcmp(name, bgmFileNames[index]) == 0) {
        return (1 << (index % 8)) & bgmTrackUnlockReadBits[index / 8];
    }
    index += 1;
    if (index >= 0x9C) {
        return 0;
    }
    goto loop_3;
}

/* Match Original fn_80010F60 branch/instruction optimizations. */

#pragma push
#pragma opt_propagation off
void UnlockMusicTrackByName(const char *name) {
    char **entry;
    const char *candidate;
    s32 index;

    if (name == NULL) {
        const char *requested = bgmPlaybackWork->requested;
        if (requested == NULL) {
            return;
        }
        candidate = requested;
    } else {
        candidate = name;
    }
    index = 0;
    entry = &bgmFileNames[index];
    do {
        if (MusicNamesMatchFolded(candidate, *entry) == 1) {
            bgmPlayedTrackBits[index / 8] |= 1 << (index % 8);
            return;
        }
        ++index;
        ++entry;
    } while (index < 156);
}
#pragma pop

/* Match Original BGM_Replay branch/instruction optimizations. */
void BGM_Replay(void) {
    BGM_Play(savedStageMusicName);
    BGM_ApplyRequestedTrack();
}

void StgPlayMusic(const char *name) {
    if (HasPendingStageSequenceEvent() != 0) {
        strcpy(savedStageMusicName, name);
        return;
    }
    BGM_Play(name);
    BGM_ApplyRequestedTrack();
}

static inline void QueuePendingMusic(const char *name)
{
    char *pendingCopy;

    switch (bgmPlaybackWork->status) {
    case -1:
    case 0:
    case 5:
        break;
    default:
        if (bgmPlaybackWork != NULL && bgmPlaybackWork->handle != NULL) {
            if (AdxPlaybackGetState(bgmPlaybackWork->handle) != 0) {
                ADXT_Stop(bgmPlaybackWork->handle);
            }
            bgmPlaybackWork->mode = 1;
        }
        break;
    }
    pendingCopy = MAlloc(strlen(name));
    if (pendingCopy != NULL) {
        if (bgmPlaybackWork->pending != NULL) {
            syFree(bgmPlaybackWork->pending);
        }
        strcpy(pendingCopy, name);
        bgmPlaybackWork->pending = pendingCopy;
    }
    bgmPlaybackWork->mode = 0;
    bgmPlaybackWork->timer = 5;
}

/* Match Original Jingle_Play branch/instruction optimizations. */
// DEV: Retail tests the enable byte again after task creation and filename allocation.
#pragma push
#pragma opt_propagation off
void Jingle_Play(const char *name) {
    char *filename;
    s32 index;
    char **entry;
    const char *candidate;
    const u8 *musicEnabled;
    task *tp;

    if (name == NULL) {
        candidate = bgmPlaybackWork->requested;
        if (candidate == NULL) {
            goto start_jingle;
        }
    } else {
        candidate = name;
    }
    index = 0;
    entry = &bgmFileNames[index];
    do {
        if (MusicNamesMatchFolded(candidate, *entry) == 1) {
            bgmPlayedTrackBits[index / 8] |= 1 << (index % 8);
            break;
        }
        ++index;
        ++entry;
    } while (index < 156);

start_jingle:
    musicEnabled = &sa2GameState.musicEnabled;
    if ((s8)*musicEnabled != 0 && adxTask != NULL &&
        (tp = CreateElementalTask(0, 2, JingleTask, jingleTaskName)) != NULL) {
        filename = MAlloc(strlen(name));
        if (filename != NULL) {
            tp->awp = (anywk *)filename;
            strcpy(filename, name);
            tp->dest = JingleTask_Destroy;
            if ((s8)*musicEnabled != 0 && bgmPlaybackWork != NULL) {
                if (bgmPlaybackWork->handle != NULL) {
                    QueuePendingMusic(name);
                }
            }
        } else {
            FreeTask(tp);
        }
    }
}
#pragma pop

void JingleTask(task *tp) {
    switch (bgmPlaybackWork->status) {
    case -1:
    case 0:
    case 5:
        if (bgmPlaybackWork->pending == NULL || strcmp(bgmPlaybackWork->pending, (char *)tp->awp) != 0) {
            FreeTask(tp);
        }
        break;
    default:
        if (bgmPlaybackWork->mode == 1 && (bgmPlaybackWork->current == NULL || strcmp(bgmPlaybackWork->current, (char *)tp->awp) != 0)) {
            FreeTask(tp);
        }
        break;
    }
}

void JingleTask_Destroy(task *tp) {
    s32 status;
    s32 unusedStatus;
    void *filename;

    filename = tp->awp;
    if ((bgmPlaybackWork->current != NULL) && (strcmp(bgmPlaybackWork->current, (char *)filename) == 0)) {
        UnlockMusicTrackByName(NULL);
        if ((s8)sa2GameState.musicEnabled != 0) {
            status = bgmPlaybackWork->status;
            if ((status != 5) && ((status >= 5) || (status >= 1) || (status < -1)) && ((MUSIC_WORK *)bgmPlaybackWork != NULL)) {
                if (bgmPlaybackWork->handle != NULL) {
                    if (AdxPlaybackGetState(bgmPlaybackWork->handle) != 0) {
                        ADXT_Stop(bgmPlaybackWork->handle);
                    }
                    bgmPlaybackWork->mode = 1;
                }
            }
            if ((char *)bgmPlaybackWork->requested != NULL) {
                bgmPlaybackWork->mode = 0;
                bgmPlaybackWork->timer = 5;
            }
        }
    }
    else {
        if ((bgmPlaybackWork->pending != NULL) && (strcmp(bgmPlaybackWork->pending, (char *)filename) == 0)) {
            syFree(bgmPlaybackWork->pending);
            bgmPlaybackWork->pending = NULL;
            UnlockMusicTrackByName(NULL);
            if ((s8)sa2GameState.musicEnabled != 0) {
                unusedStatus = bgmPlaybackWork->status;
                if ((unusedStatus != 5) && ((unusedStatus >= 5) || (unusedStatus >= 1) || (unusedStatus < -1)) && ((MUSIC_WORK *)bgmPlaybackWork != NULL)) {
                    if (bgmPlaybackWork->handle != NULL) {
                        if (AdxPlaybackGetState(bgmPlaybackWork->handle) != 0) {
                            ADXT_Stop(bgmPlaybackWork->handle);
                        }
                        bgmPlaybackWork->mode = 1;
                    }
                }
                if ((char *)bgmPlaybackWork->requested != NULL) {
                    bgmPlaybackWork->mode = 0;
                    bgmPlaybackWork->timer = 5;
                }
            }
        }
    }
}

void BGM_ClearCurrentTrack(void) {
    s32 status;
    char *unusedName;
    void *unusedHandle;

    if ((MUSIC_WORK *)bgmPlaybackWork != NULL) {
        if (bgmPlaybackWork->current != NULL) {
            syFree(bgmPlaybackWork->current);
            bgmPlaybackWork->current = NULL;
        }
        UnlockMusicTrackByName(NULL);
        if ((s8)sa2GameState.musicEnabled != 0) {
            status = bgmPlaybackWork->status;
            if ((status != 5) && ((status >= 5) || (status >= 1) || (status < -1)) && ((MUSIC_WORK *)bgmPlaybackWork != NULL)) {
                if (bgmPlaybackWork->handle != NULL) {
                    if (AdxPlaybackGetState(bgmPlaybackWork->handle) != 0) {
                        ADXT_Stop(bgmPlaybackWork->handle);
                    }
                    bgmPlaybackWork->mode = 1;
                }
            }
            if ((char *)bgmPlaybackWork->requested != NULL) {
                bgmPlaybackWork->mode = 0;
                bgmPlaybackWork->timer = 5;
            }
        }
    }
}

s32 GetVoiceStreamStatus(s32 channel) {
    s32 status;

    if ((MUSIC_WORK *)bgmPlaybackWork == NULL) {
        return -1;
    }
    status = bgmPlaybackWork->channel[channel].status;
    if (status == -1) {
        return 0;
    }
    return status;
}

static inline void StopActiveMusicChannel(s32 channel)
{
    void *stream = bgmPlaybackWork->channel[channel].handle;

    if (stream != NULL && AdxPlaybackGetState(stream) != 0) {
        ADXT_Stop(bgmPlaybackWork->channel[channel].handle);
    }
}

void Serif_StopNum(s32 channel)
{
    if (bgmPlaybackWork != NULL && bgmPlaybackWork->channel[channel].handle != NULL) {
        StopActiveMusicChannel(channel);
    }
}

static inline void StopMusicChannels(void)
{
    s32 channel = 0;
    void *stream;

    do {
        stream = bgmPlaybackWork->channel[channel].handle;
        if (stream != NULL && AdxPlaybackGetState(stream) != 0) {
            ADXT_Stop(bgmPlaybackWork->channel[channel].handle);
        }
        ++channel;
    } while (channel < 2);
}

void Serif_Stop(void) {
    s32 channel;

    if (bgmPlaybackWork != NULL) {
        channel = 0;
        do {
            StopActiveMusicChannel(channel);
            ++channel;
        } while (channel < 2);
    }
}


#pragma push
#pragma defer_codegen on
#pragma auto_inline on
s32 voice_play(s32 index, s32 priority)
{
    s32 attempt;

    if ((s8)sa2GameState.voiceEnabled == 0) {
        return -1;
    }
    for (attempt = 0; attempt < 2; ++attempt) {
        ++nextVoiceChannelIndex;
        if (nextVoiceChannelIndex >= 2) {
            nextVoiceChannelIndex = 0;
        }
        if (CanUseVoiceChannel(priority, nextVoiceChannelIndex)) {
            bgmPlaybackWork->channel[nextVoiceChannelIndex].index = index;
            bgmPlaybackWork->channel[nextVoiceChannelIndex].mode = 1;
            bgmPlaybackWork->channel[nextVoiceChannelIndex].priority = priority;
            return nextVoiceChannelIndex;
        }
    }
    return -1;
}
#pragma pop

void voice_play_priority_2(s32 index)
{
    voice_play(index, 2);
}

/* Match Original fn_800118E0 branch/instruction optimizations. */
s32 CanUseVoiceChannel(s32 requestedPriority, s32 channelIndex) {
    if (channelIndex >= 2) {
        return 0;
    }
    if (bgmPlaybackWork == NULL) {
        return 0;
    }
    switch (bgmPlaybackWork->channel[channelIndex].status) {
    case -1:
    case 0:
    case 5:
        return 1;
    }
    switch (bgmPlaybackWork->channel[channelIndex].priority) {
    case 0:
        return 0;
    case 1:
        if (requestedPriority == 0) {
            return 1;
        }
        return 0;
    case 2:
        switch (requestedPriority) {
        case 0:
        case 1:
        case 2:
            return 1;
        default:
            return 0;
        }
    case 3:
        switch (requestedPriority) {
        case 0:
        case 1:
        case 3:
            return 1;
        default:
            return 0;
        }
    case 4:
        break;
    }
    return 1;
}

/* Match Original fn_800119EC branch/instruction optimizations. */
void BGM_FadeOut(void) {
    if ((MUSIC_WORK *)bgmPlaybackWork != NULL) {
        bgmPlaybackWork->command = 3;
    }
}

void BGM_SetVolume(s32 volume) {
    s32 requested;
    s32 adjusted;

    requested = volume;
    if (requested == 0) {
        requested = 0;
    }
    if ((MUSIC_WORK *)bgmPlaybackWork != NULL) {

        if (bgmPlaybackWork->handle != NULL) {
            ADXT_SetOutVol(bgmPlaybackWork->handle, -0x3E7);
        }
        adjusted = requested;
        bgmPlaybackWork->command = 2;
        if ((MUSIC_WORK *)bgmPlaybackWork != NULL) {
            if (requested > 0) {
                adjusted = 0;
            }
            if ((s32)sa2GameState.gameMode == 1) {
                adjusted -= bgmVolumeAttenuation;
            }
            bgmPlaybackWork->volume = adjusted;
            switch ((s8)bgmPlaybackWork->mode) {
            case 0:
            case 1:
                if (bgmPlaybackWork->handle != NULL)
                    ADXT_SetOutVol(bgmPlaybackWork->handle, adjusted);
                break;
            }
        }
    }
}

void BGM_Volume(s32 volume) {
    s32 adjusted;

    adjusted = volume;
    if ((MUSIC_WORK *)bgmPlaybackWork != NULL) {
        if (adjusted > 0) {
            adjusted = 0;
        }
        if ((s32)sa2GameState.gameMode == 1) {
            adjusted -= bgmVolumeAttenuation;
        }
        bgmPlaybackWork->volume = adjusted;
        switch ((s8)bgmPlaybackWork->mode) {
        case 0:
        case 1:
            if (bgmPlaybackWork->handle != NULL)
                ADXT_SetOutVol(bgmPlaybackWork->handle, adjusted);
            break;
        }
    }
}

void BGM_Resume(void) {

    if ((MUSIC_WORK *)bgmPlaybackWork != NULL) {

        if (bgmPlaybackWork->handle != NULL) {
            ADXT_Pause(bgmPlaybackWork->handle, 0);
            bgmPlaybackWork->mode = 1;
        }
    }
}

void BGM_Pause(void) {
    if (((MUSIC_WORK *)bgmPlaybackWork != NULL) && ((void *)bgmPlaybackWork->handle != NULL)) {
        switch ((u8)bgmPlaybackWork->mode) {
        case 0:
            bgmPlaybackWork->timer = 0;
            UpdatePendingBgmTrack(bgmPlaybackWork);
            break;
        }
        if ((s32)(u8)bgmPlaybackWork->mode == 1) {
            ADXT_Pause(bgmPlaybackWork->handle, 1);
            bgmPlaybackWork->mode = 4;
        }
    }
}

s32 BGM_RestartCurrent(void) {
    s32 status;
    char *copy;
    char *name;
    if (bgmPlaybackWork != NULL) {
        if ((name = bgmPlaybackWork->current) != NULL) {
            if ((s8)sa2GameState.musicEnabled != 0 && bgmPlaybackWork != NULL) {
                if (bgmPlaybackWork->handle != NULL) {
                    status = bgmPlaybackWork->status;
                    if (status != 5 && (status >= 5 || status >= 1 || status < -1) && bgmPlaybackWork != NULL && bgmPlaybackWork->handle != NULL) {
                        if (AdxPlaybackGetState(bgmPlaybackWork->handle) != 0)
                            ADXT_Stop(bgmPlaybackWork->handle);
                        bgmPlaybackWork->mode = 1;
                    }
                    copy = MAlloc(strlen(name));
                    if (copy != NULL) {
                        if (bgmPlaybackWork->pending != NULL)
                            syFree(bgmPlaybackWork->pending);
                        strcpy(copy, name);
                        bgmPlaybackWork->pending = copy;
                    }
                    bgmPlaybackWork->mode = 0;
                    bgmPlaybackWork->timer = 5;
                }
            }
            return 1;
        }
        if (bgmPlaybackWork->requested != NULL) {
            UnlockMusicTrackByName(NULL);
            if ((s8)sa2GameState.musicEnabled != 0) {
                status = bgmPlaybackWork->status;
                if (status != 5 && (status >= 5 || status >= 1 || status < -1) && bgmPlaybackWork != NULL) {
                    if (bgmPlaybackWork->handle != NULL) {
                        if (AdxPlaybackGetState(bgmPlaybackWork->handle) != 0)
                            ADXT_Stop(bgmPlaybackWork->handle);
                        bgmPlaybackWork->mode = 1;
                    }
                }
                if (bgmPlaybackWork->requested != NULL) {
                    bgmPlaybackWork->mode = 0;
                    bgmPlaybackWork->timer = 5;
                }
            }
            return 1;
        }
        return 0;
    }
    /* The original null-context path leaves the result unspecified. */
}

s32 GetBgmStreamStatus(void) {
    return bgmPlaybackWork->status;
}

void BGM_Stop(void) {

    if ((MUSIC_WORK *)bgmPlaybackWork != NULL) {

        if (bgmPlaybackWork->handle != NULL) {
            if (AdxPlaybackGetState(bgmPlaybackWork->handle) != 0) {
                ADXT_Stop(bgmPlaybackWork->handle);
            }
            bgmPlaybackWork->mode = 1;
        }
    }
}

/* Match Original fn_80011E4C branch/instruction optimizations. */
void BGM_QueueTrack(const char *name) {

    if ((s8)sa2GameState.musicEnabled != 0) {
        if (bgmPlaybackWork == NULL || bgmPlaybackWork->handle == NULL) {
            return;
        }
        QueuePendingMusic(name);
    }
}

void BGM_PlayIfChanged(const char *name) {
    if (bgmPlaybackWork == NULL || bgmPlaybackWork->requested == NULL || strcmp(bgmPlaybackWork->requested, name) != 0) {
        BGM_Play(name);
        BGM_ApplyRequestedTrack();
    }
}

void BGM_ReplaceAndRestart(const char *name) {
    s32 status;
    char *copy;

    if ((MUSIC_WORK *)bgmPlaybackWork != NULL) {

        if (bgmPlaybackWork->requested != NULL) {
            syFree(bgmPlaybackWork->requested);
            bgmPlaybackWork->requested = NULL;
        }
        if (name != NULL) {
            copy = MAlloc(strlen(name));
            if (copy != NULL) {
                strcpy(copy, name);
                bgmPlaybackWork->requested = copy;
            }
        }
    }
    UnlockMusicTrackByName(NULL);
    if ((s8)sa2GameState.musicEnabled != 0) {
        status = bgmPlaybackWork->status;
        if ((status != 5) && ((status >= 5) || (status >= 1) || (status < -1)) && ((MUSIC_WORK *)bgmPlaybackWork != NULL)) {

            if (bgmPlaybackWork->handle != NULL) {
                if (AdxPlaybackGetState(bgmPlaybackWork->handle) != 0) {
                    ADXT_Stop(bgmPlaybackWork->handle);
                }
                bgmPlaybackWork->mode = 1;
            }
        }
        if ((char *)bgmPlaybackWork->requested != NULL) {
            bgmPlaybackWork->mode = 0;
            bgmPlaybackWork->timer = 5;
        }
    }
}


#pragma push
#pragma opt_propagation off
void BGM_ApplyRequestedTrack(void) {
    s32 index;
    char **entry;
    char *requested;

    requested = bgmPlaybackWork->requested;
    if (requested != NULL) {
        index = 0;
        entry = &bgmFileNames[index];
        do {
            if (MusicNamesMatchFolded(requested, *entry) == 1) {
                bgmPlayedTrackBits[index / 8] |= 1 << (index % 8);
                break;
            }
            ++index;
            ++entry;
        } while (index < 156);
    }
    if ((s8)sa2GameState.musicEnabled != 0) {
        switch (bgmPlaybackWork->status) {
        case -1:
        case 0:
        case 5:
            break;
        default:
            if (bgmPlaybackWork != NULL && bgmPlaybackWork->handle != NULL) {
                if (AdxPlaybackGetState(bgmPlaybackWork->handle) != 0) {
                    ADXT_Stop(bgmPlaybackWork->handle);
                }
                bgmPlaybackWork->mode = 1;
            }
            break;
        }
        if (bgmPlaybackWork->requested != NULL) {
            bgmPlaybackWork->mode = 0;
            bgmPlaybackWork->timer = 5;
        }
    }
}
#pragma pop

void BGM_Play(const char *name) {
    char *copy;

    if ((MUSIC_WORK *)bgmPlaybackWork != NULL) {

        if (bgmPlaybackWork->requested != NULL) {
            syFree(bgmPlaybackWork->requested);
            bgmPlaybackWork->requested = NULL;
        }
        if (name != NULL) {
            copy = MAlloc(strlen(name));
            if (copy != NULL) {
                strcpy(copy, name);
                bgmPlaybackWork->requested = copy;
            }
        }
    }
}

static inline void SetMusicChannelsPaused(s32 paused, s8 mode)
{
    s32 channel = 0;

    do {
        if (bgmPlaybackWork != NULL && bgmPlaybackWork->channel[channel].handle != NULL) {
            ADXT_Pause(bgmPlaybackWork->channel[channel].handle, paused);
            bgmPlaybackWork->channel[channel].mode = mode;
        }
        ++channel;
    } while (channel < 2);
}

static inline void ResumeMusicPlayback(void)
{
    if (bgmPlaybackWork != NULL) {
        if (bgmPlaybackWork->handle != NULL) {
            ADXT_Pause(bgmPlaybackWork->handle, 0);
            bgmPlaybackWork->mode = 1;
        }
    }
    SetMusicChannelsPaused(0, 1);
}

void ResumeStageMusic(void)
{
    ResumeMusicPlayback();
}

void ResumeStagePauseMusic(void)
{
    ResumeMusicPlayback();
}

static inline void FlushPendingMusic(void)
{
    switch ((u8)bgmPlaybackWork->mode) {
    case 0:
        bgmPlaybackWork->timer = 0;
        UpdatePendingBgmTrack(bgmPlaybackWork);
        break;
    }
}

void PauseMusicPlayback(void)
{
    if (bgmPlaybackWork != NULL && bgmPlaybackWork->handle != NULL) {
        FlushPendingMusic();
        ADXT_Pause(bgmPlaybackWork->handle, 1);
        bgmPlaybackWork->mode = 4;
    }
    SetMusicChannelsPaused(1, 4);
}

void PauseActiveMusicPlayback(void)
{
    if (bgmPlaybackWork != NULL && bgmPlaybackWork->handle != NULL) {
        FlushPendingMusic();
        if ((s32)(u8)bgmPlaybackWork->mode == 1) {
            ADXT_Pause(bgmPlaybackWork->handle, 1);
            bgmPlaybackWork->mode = 4;
        }
    }
    SetMusicChannelsPaused(1, 4);
}

void ADX_Close(void) {
    if ((task *)adxTask != NULL) {
        DestroyTask(adxTask);
    }
}

/* Match Original loop branches and call ordering in this function. */
void ADX_TaskLoop(task *tp) {
    MUSIC_WORK *work = (MUSIC_WORK *)tp->awp;
    s8 mode;
    s32 volume;
    s32 target;
    s32 status;
    s32 index;
    s32 i;
    if (work->handle != NULL) {
        if (work->command != 0) {
            mode = work->mode;
            if (mode != 0 && mode != 4) {
                work->mode = (s8)work->command;
                work->command = 0;
            }
        }
        mode = work->mode;
        switch (mode) {
        case 0:
            UpdatePendingBgmTrack(work);
            break;
        case 2:
            volume = AdxPlaybackGetGain(work->handle) + 8;
            target = work->volume;
            if (volume < target)
                ADXT_SetOutVol(work->handle, volume);
            else {
                ADXT_SetOutVol(work->handle, target);
                work->mode = 1;
            }
            break;
        case 3:
            volume = AdxPlaybackGetGain(work->handle);
            if (volume + 8 > -999)
                ADXT_SetOutVol(work->handle, volume - 8);
            else {
                ADXT_SetOutVol(work->handle, -999);
                if (bgmPlaybackWork != NULL) {
                    if (bgmPlaybackWork->handle != NULL) {
                        if (AdxPlaybackGetState(bgmPlaybackWork->handle) != 0)
                            ADXT_Stop(bgmPlaybackWork->handle);
                        bgmPlaybackWork->mode = 1;
                    }
                }
            }
            break;
        }
        status = AdxPlaybackGetState(work->handle);
        if (status != 0 || work->status != -1)
            work->status = status;
    }
    i = 0;
    do {
        if (work->channel[i].handle != NULL && (s32)(u8)work->channel[i].mode == 1) {
            index = work->channel[i].index;
            if (index >= 0)
                ADXT_StartAfs(work->channel[i].handle, 0, index);
            work->channel[i].index = -1;
            status = AdxPlaybackGetState(work->channel[i].handle);
            if (status != 0 || work->channel[i].status != -1)
                work->channel[i].status = status;
            ADXT_SetOutVol(work->channel[i].handle, bgm_volume);
        }
        ++i;
    } while (i < 2);
    if (adxDecoderOddResult != 0)
        adxDecoderOddResult = 0;
}

void UpdatePendingBgmTrack(MUSIC_WORK *work) {
    s32 timer;
    s32 requestedTimer;

    if ((char *)work->pending != NULL) {
        timer = work->timer;
        if (timer <= 0) {
            work->mode = 1;
            work->timer = 0;
            ADXT_StartFname(work->handle, work->pending);
            if (work->current != NULL) {
                syFree(work->current);
            }
            work->current = work->pending;
            work->pending = NULL;
            return;
        }
        work->timer = timer - 1;
        return;
    }
    if ((char *)work->requested != NULL) {
        requestedTimer = work->timer;
        if (requestedTimer <= 0) {
            work->mode = 1;
            work->timer = 0;
            ADXT_StartFname(work->handle, work->requested);
            if (work->current != NULL) {
                syFree(work->current);
                work->current = NULL;
            }
        }
        else {
            work->timer = requestedTimer - 1;
        }
    }
}

/* Match Original loop branches and call ordering in this function. */
void ADX_TaskLoop_Destroy(task *tp) {
    MUSIC_WORK *work = (MUSIC_WORK *)tp->awp;
    void *handle;
    s32 i;
    if (bgmPlaybackWork != NULL) {
        if ((handle = bgmPlaybackWork->handle) != NULL) {
            if (AdxPlaybackGetState(handle) != 0)
                ADXT_Stop(bgmPlaybackWork->handle);
            bgmPlaybackWork->mode = 1;
        }
    }
    if (work != NULL) {
        if (work->requested != NULL) {
            syFree(work->requested);
            work->requested = NULL;
        }
        if (work->pending != NULL) {
            syFree(work->pending);
            work->pending = NULL;
        }
        if (work->current != NULL) {
            syFree(work->current);
            work->current = NULL;
        }
        if (work->buffer != NULL) {
            handle = work->handle;
            if (handle != NULL)
                ADXT_Destroy(handle);
            work->handle = NULL;
            syFree(work->buffer);
            work->buffer = NULL;
        }
        if (bgmPlaybackWork != NULL) {
            StopMusicChannels();
        }
        i = 0;
        do {
            if (work->channel[i].buffer != NULL) {
                if (work->channel[i].handle != NULL) {
                    ADXT_CallDestroyCallback(work->channel[i].handle);
                    ADXT_Destroy(work->channel[i].handle);
                }
                work->channel[i].handle = NULL;
                syFree(work->channel[i].buffer);
                work->channel[i].buffer = NULL;
                if (work->channel[i].decoder != NULL) {
                    syFree(work->channel[i].decoder);
                    work->channel[i].decoder = NULL;
                }
            }
            ++i;
        } while (i < 2);
    }
    adxTask = NULL;
    bgmPlaybackWork = NULL;
}

/* Match Original fn_80012A7C branch/instruction optimizations. */
void ADX_TaskLoop_Init(task *tp) {
    MUSIC_WORK *work = (MUSIC_WORK *)tp->awp;
    s32 channel;
    s32 status;
    s32 i;
    s32 j;
    void *handle;
    if (adxTask == NULL) {
        adxTask = tp;
        ADXT_EntryErrFunc(BgmAdxErrorCallback, NULL);
        if (currentVoiceArchiveLanguage != (s8)sa2GameState.voiceLanguage) {
            if ((s8)sa2GameState.voiceLanguage == 0)
                ADXF_LoadPartitionNw(0, eventVoiceArchiveFile, 0, &bgmEventArchive.header);
            else
                ADXF_LoadPartitionNw(0, englishEventVoiceArchiveFile, 0, &bgmEventArchive.header);
            for (;;) {
                status = ADXF_GetPtStat(0);
                if (status == 3) {
                    currentVoiceArchiveLanguage = (s8)sa2GameState.voiceLanguage;
                    break;
                }
                if (status == 4) {
                    currentVoiceArchiveLanguage = -1;
                    break;
                }
                PollDiscErrorState();
            }
        }
        i = 0;
        do {
            work->channel[i].handle = ADXT_Create(1, work->channel[i].buffer, 0x10924);
            if ((handle = work->channel[i].handle) != NULL) {
                ADXT_AttachAHX(handle, work->channel[i].decoder, 0x2C00);
            }
            ++i;
        } while (i < 2);
        work->handle = ADXT_Create(2, work->buffer, 0x391E4);
        work->status = -1;
        if (work->handle != NULL) {
            s32 gameMode;
            work->volume = 0;
            gameMode = sa2GameState.gameMode;
            if (gameMode == 1)
                work->volume = -bgmVolumeAttenuation;
            AdxPlaybackSetSignedMode(work->handle, 2);
            ADXT_SetOutVol(work->handle, work->volume);
            AdxPlaybackSetFrameRate(work->handle, 30);
        }
        j = 0;
        do {
            if (work->channel[j].handle != NULL) {
                work->channel[j].volume = bgm_volume;
                AdxPlaybackSetSignedMode(work->channel[j].handle, 1);
                ADXT_SetOutVol(work->channel[j].handle, work->channel[j].volume);
                AdxPlaybackSetFrameRate(work->channel[j].handle, 30);
            }
            ++j;
        } while (j < 2);
        work->mode = 0;
        for (channel = 0; channel < 2; ++channel) {
            work->channel[channel].mode = 1;
            work->channel[channel].index = -1;
            work->channel[channel].status = -1;
        }
    }
    else
        DestroyTask(tp);
}

/* Original stream allocator uses stmw/lmw and optimized loop branches. */
s32 InitAdxMusicTask(const char *name) {
    task *tp;
    MUSIC_WORK *work;

    void *buffer;
    s32 i;
    s32 j;
    if (adxTask == NULL) {
        tp = CreateElementalTask(0, 0, ADX_TaskLoop, adxTaskLoopName);
        if (tp == NULL)
            return 0;
        work = syCalloc(1, 92);
        if (work == NULL) {
            DestroyTask(tp);
            return 0;
        }
        tp->dest = ADX_TaskLoop_Destroy;
        bgmPlaybackWork = work;
        tp->awp = (anywk *)work;
        buffer = MAlloc(0x391E4);
        work->buffer = buffer;
        if (buffer == NULL) {
            DestroyTask(tp);
            return 0;
        }
        i = 0;
        do {
            buffer = MAlloc(0x10924);
            work->channel[i].buffer = buffer;
            if (buffer == NULL) {
                DestroyTask(tp);
                return 0;
            }
            ++i;
        } while (i < 2);
        j = 0;
        do {
            buffer = MAlloc(0x2C00);
            work->channel[j].decoder = buffer;
            if (buffer == NULL) {
                DestroyTask(tp);
                return 0;
            }
            ++j;
        } while (j < 2);
        ADX_TaskLoop_Init(tp);
    }
    if (name != NULL) {
        BGM_Play(name);
        BGM_ApplyRequestedTrack();
    }
    return 1;
}

void ShutdownBgm(void) {
    if ((task *)adxTask != NULL) {
        DestroyTask(adxTask);
    }
    currentVoiceArchiveLanguage = -1;
    ADXT_Finish();
    ADXM_ShutdownThrd();
}

/* Match Original fn_80012E58 branch/instruction optimizations. */
s32 InitializeBgmSubsystem(void) {
    adxgc_mount_dvd(0);
    ADXM_SetupThrd(0);
    ADXT_Init();
    adxTask = NULL;
    bgmPlaybackWork = NULL;
    currentVoiceArchiveLanguage = -1;
    return 1;
}

void BgmAdxErrorCallback(void *context, const char *message) {

}

struct BgmEventArchive bgmEventArchive;
char savedStageMusicName[32];

s32 nextVoiceChannelIndex;
MUSIC_WORK *bgmPlaybackWork;
task *adxTask;
s32 bgm_volume;

const char jingleTaskName[11] ATTRIBUTE_ALIGN(8) = "JingleTask";
const char eventVoiceArchiveFile[14] ATTRIBUTE_ALIGN(4) = "event_adx.afs";
const char englishEventVoiceArchiveFile[16] ATTRIBUTE_ALIGN(4) = "event_adx_e.afs";
const char adxTaskLoopName[13] ATTRIBUTE_ALIGN(4) = "ADX_TaskLoop";
