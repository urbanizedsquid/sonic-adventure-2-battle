#ifndef MAIN_CRI_SOFDEC_AUDIO_H
#define MAIN_CRI_SOFDEC_AUDIO_H

#include "MAIN/cri_audio_stream.h"
#include "MAIN/cri_buffer.h"

typedef void (*SofdecAudioSetPair)(void *,s32,s32);
typedef s32 (*SofdecAudioGetOne)(void *,s32);
typedef void (*SofdecAudioSetOne)(void *,s32);
typedef s32 (*SofdecStatusQuery)(void *);

typedef struct SofdecAudioCallbacks {
    struct AudioBackend *backend;
    SofdecAudioSetPair setChannel;
    SofdecAudioGetOne getChannel;
    SofdecAudioSetOne setGain;
    SofdecStatusQuery getGain;
    SofdecAudioSetOne setPitch;
} SofdecAudioCallbacks;
size_assert(SofdecAudioCallbacks, 0x18);
static_assert(offsetof(SofdecAudioCallbacks, setChannel) == 4);
static_assert(offsetof(SofdecAudioCallbacks, getChannel) == 8);
static_assert(offsetof(SofdecAudioCallbacks, setGain) == 0xC);
static_assert(offsetof(SofdecAudioCallbacks, getGain) == 0x10);
static_assert(offsetof(SofdecAudioCallbacks, setPitch) == 0x14);
#define SOFDEC_AUDIO_CALLBACKS(p) ((SofdecAudioCallbacks *)((u32)(p) + 0x5640U))

typedef void (*SofdecDetectionStep)(void *, u8 *, int, int *);
typedef struct SofdecDetectionInput {
    AudioStream *stream;
    Buffer *buffer;
    int request;
} SofdecDetectionInput;

typedef struct SofdecDetectionState {
    int position;
    SofdecDetectionStep step;
    int hold;
    int consumptionStateWord;
    int consumed;
} SofdecDetectionState;
size_assert(SofdecDetectionInput, 0xC);
size_assert(SofdecDetectionState, 0x14);
static_assert(offsetof(SofdecDetectionInput, buffer) == 4);
static_assert(offsetof(SofdecDetectionInput, request) == 8);
static_assert(offsetof(SofdecDetectionState, step) == 4);
static_assert(offsetof(SofdecDetectionState, hold) == 8);
static_assert(offsetof(SofdecDetectionState, consumed) == 0x10);

#define SOFDEC_DETECTION_INPUT(p) ((SofdecDetectionInput *)((u8 *)(p) + 0x3E00))
#define SOFDEC_DETECTION(p) ((SofdecDetectionState *)((u8 *)(p) + 0x3E38))
#define SOFDEC_DETECTION_FIELDS(p) ((SofdecDetectionState *)((u8 *)(p) + 0x38))

/* The audio work stores the first 0x1C bytes of the global configuration. */
typedef struct SofdecAudioConfigRecord {
    int streamBytes;
    int blockBytes;
    void *streamBuffer;
    int outputType;
    int flags;
    int deviceBytes;
    void *deviceBuffer;
} SofdecAudioConfigRecord;
/* Native transports these existing records as aligned pairs of words. */
typedef union SofdecAudioConfig {
    SofdecAudioConfigRecord record;
    u32 words[7];
} SofdecAudioConfig;

typedef struct SofdecAudioWork {
    AudioStream *handle;
    Buffer *stream;
    SofdecAudioConfig config;
    int position;
    int fraction;
    int paused;
    int pauseRequest;
    int initialized;
    int samples;
    SofdecDetectionStep process;
    int disabled;
    int mode;
    int consumed;
} SofdecAudioWork;
typedef struct SofdecAudioInfo {
    s32 initialized;
    s32 bytes;
    s32 valid;
    s32 channels;
    s32 rate;
    s32 samples;
} SofdecAudioInfo;
typedef struct SofdecAudioSlots {
    s32 input;
    s32 output;
} SofdecAudioSlots;

size_assert(SofdecAudioConfig, 0x1C);
size_assert(SofdecAudioConfigRecord, 0x1C);
static_assert(offsetof(SofdecAudioConfig, record) == 0);
static_assert(offsetof(SofdecAudioConfig, words) == 0);
size_assert(SofdecAudioWork, 0x4C);
size_assert(SofdecAudioInfo, 0x18);
size_assert(SofdecAudioSlots, 8);
static_assert(offsetof(SofdecAudioConfig, record.streamBuffer) == 8);
static_assert(offsetof(SofdecAudioConfig, record.deviceBuffer) == 0x18);
static_assert(offsetof(SofdecAudioWork, config) == 8);
static_assert(offsetof(SofdecAudioWork, initialized) == 0x34);
static_assert(offsetof(SofdecAudioWork, process) == 0x3C);
static_assert(offsetof(SofdecAudioWork, disabled) == 0x40);
static_assert(offsetof(SofdecAudioWork, handle) == 0);
static_assert(offsetof(SofdecAudioWork, stream) == 4);
static_assert(offsetof(SofdecAudioWork, config.record.streamBytes) == 8);
static_assert(offsetof(SofdecAudioWork, samples) == 0x38);
static_assert(offsetof(SofdecAudioWork, consumed) == 0x48);

#define SOFDEC_AUDIO_WORK(p) ((SofdecAudioWork *)((u8 *)(p) + 0x3E00))
#define SOFDEC_AUDIO_SLOTS(p) ((SofdecAudioSlots *)((u8 *)(p) + 0x43D4))

extern s32 sofdecLastAudioCompletionError;
extern const f32 sofdecCentsPerNaturalLogRatio;
extern const f32 sofdecLogNormalPlaybackSpeed;
extern const f32 sofdecSemitonesPerCent;

int SofdecAdxtPrepareAuxAudio(void *owner);
int SFADXT_AddRead(void *handle, int first, int second, int third);
int SFADXT_GetRead(void *handle, int first, int second, int third);
int SFADXT_AddWrite(void *handle, int first, int second, int third);
int SFADXT_GetWrite(void *handle, int first, int second, int third);
int SofdecAdxtPausePlayback(void *owner, int pause);
int SofdecAdxtStopPlayback(void *handle, int first, int second, int third);
int SofdecAdxtStartPlayback(void *owner);
int SofdecAdxtControlNoop(void *handle, int first, int second, int third);
int SofdecDestroyAudioPlayback(void *owner);
int SofdecAdxtGetPlaybackTime(void *owner, int *position, int *scale);
int SofdecPrepareAudioConfig(void *owner, SofdecAudioWork *audio);
int SofdecCreateAudioPlayback(void *owner);
void SofdecUpdateAudioPlaybackRate(void *);
void SofdecCacheAudioInfo(void *);
void SofdecPollAudioCompletion(void *, s32);
void SofdecSetAudioPendingWhenEnded(void *);
void SofdecAdxtWriteAuxAudio(void *, u8 *, int, int *);
u8 *SofdecAdxtScanHeaderStart(void *, u8 *, int);
void SofdecAdxtSelectStart(void *, u8 *, int, int *);
void SofdecAdxtReadAudioHeader(void *, u8 *, int, int *);
void SofdecCopyAdxPacket(void *, u8 *, int, int *);
int SofdecReadAudioPacket(void *, int *);
int SofdecExecAudioPacket(void *);
void SofdecPublishAudioProgress(void *);
int SofdecFinishAudioTransport(int first, int second, int third, int fourth);
int SofdecInitAudioTransport(int first, int second, int third, int fourth);
void SofdecSetAudioCopyConfig(const void *source);
void SofdecSetAudioPitchFromSpeed(void *owner, s32 value);
s32 SofdecAdxtGetGain(void *handle);
void SofdecAdxtSetGain(void *handle, s32 value);
s32 SofdecGetAudioPan(void *handle, s32 channel);
void SofdecSetAudioPan(void *handle, s32 channel, s32 value);

#endif
