#ifndef MAIN_CRI_SOFDEC_STATE_LOCAL_H
#define MAIN_CRI_SOFDEC_STATE_LOCAL_H

#include "MAIN/cri_time_math_local.h"
#include <stl/string.h>

typedef struct SofdecContext SofdecContext;
typedef struct SofdecAuxInfo SofdecAuxInfo;
typedef struct SofdecChannel SofdecChannel;

typedef struct SofdecPacket {
    int id;
    u32 address;
    u32 size;
} SofdecPacket;
typedef struct SofdecPacketQueue {
    SofdecPacket *packets;
    int capacity;
    int count;
    int write_index;
    int read_index;
} SofdecPacketQueue;
typedef struct SofdecAddressRange {
    u32 start;
    u32 size;
} SofdecAddressRange;
typedef struct SofdecPacketLink {
    int predecessor;
    int current;
} SofdecPacketLink;
typedef struct SofdecBufferRange {
    void *data;
    s32 size;
} SofdecBufferRange;

/* The frame producer transfers all twelve words and publishes sequence/scale. */
typedef union SofdecFrameView {
    u32 words[12];
    struct {
        u32 width;
        u32 height;
        u32 macroblocks_per_row;
        u32 macroblock_rows;
        u32 picture_type;
        int sequence;
        int scale;
        u32 configuration;
        f64 *samples;
        int first_count;
        int second_count;
        int event;
    };
} SofdecFrameView;

typedef struct SofdecRunState {
    int dirty;
    int state;
    int previous_state;
    int enabled;
} SofdecRunState;
typedef struct SofdecArrays {
    int primary[16];
    int secondary[16];
    int status[5];
    int options[100];
} SofdecArrays;
typedef struct SofdecPool {
    int count;
    SofdecContext *contexts;
} SofdecPool;

typedef int (*SofdecClockQuery)(void *, int *, int *);
typedef struct SofdecClockRange {
    int values[8];
    int limit;
    int scale;
} SofdecClockRange;
typedef struct SofdecClockDelta {
    int previous;
    int smoothed;
    int maximum;
    int minimum;
} SofdecClockDelta;
typedef struct SofdecTimeFields {
    int type;
    int mode;
    int hours;
    int minutes;
    int seconds;
    int frames;
    int adjustment;
} SofdecTimeFields;
typedef struct SofdecFrameClock {
    int enabled;
    SofdecTimeFields key;
    int value;
    int scale;
} SofdecFrameClock;
typedef int (*SofdecVideoDecision)(void *, int, int, int);

typedef struct SofdecClock {
    SofdecClockQuery readers[5];
    union {
        int state;
        SofdecVideoDecision skipDecision;
    };
    /* Clock ranges also carry the complete frame timestamp record. */
    union {
        SofdecClockRange ranges[6];
        SofdecFrameClock frames[6];
    };
    int base_position;
    int base_scale;
    int clockOrigin;
    int position114;
    int concatTime;
    int concatHistoryIndex;
    int historyA[32];
    int enabledA;
    int audioSampleTotal;
    int sampleQueueWrite;
    int sampleQueueRead;
    int historyB[32];
    int position230;
    int scale234;
    int position;
    int scale;
    SofdecClockDelta delta;
    int preElapsedResetWord;
    int elapsed;
    int step;
    int bypassPlaybackThreshold;
    int preEnableResetWord;
    int enabled264;
    int comparison_count;
    f32 changed_time;
    int previous_result;
    f32 last_time;
    int accumulated;
    int changed_at;
} SofdecClock;

typedef struct SofdecAuxProgress {
    int reservedSeekRequestWord;
    int position;
    int enabled;
} SofdecAuxProgress;
size_assert(SofdecAuxProgress, 12);

typedef struct SofdecAuxLink {
    SofdecAuxInfo *info;
    union {
        SofdecAuxProgress progress;
        struct {
            int reservedSeekRequest;
            int position;
            int enabled;
        };
    };
} SofdecAuxLink;
static_assert(offsetof(SofdecAuxLink, progress) == 4);
typedef struct SofdecAuxHeader {
    int ready;
    int value;
    int scale;
    int header;
} SofdecAuxHeader;
typedef struct SofdecAuxSummary {
    int ready;
    int value;
    int scale;
} SofdecAuxSummary;
typedef struct SofdecAuxDerived {
    int converted_count;
    int count;
    int denominator;
    int numerator;
    int first;
    int second;
} SofdecAuxDerived;
typedef struct SofdecAuxConfigured {
    int count;
    int denominator;
    int numerator;
    int override;
    int base;
} SofdecAuxConfigured;

typedef struct SofdecPacketTime {
    int value;
    int scale;
} SofdecPacketTime;
typedef void (*SofdecTimeConverter)(int, const SofdecTimeFields *, int *, int *);

/* The dispatcher transports four argument words; individual public wrappers
 * retain pointer outputs and scalar payloads in their own signatures. */
typedef int (*SofdecOperation)(void *, int, int, int);

typedef union SofdecOperationBinding {
    u32 configured;
    SofdecOperation *operations;
} SofdecOperationBinding;
/* The first payload word is an AudioStream pointer for channel3. */
struct AudioStream;
typedef struct SofdecChannelHead {
    int state;
    int position;
    union {
        int clock_rate;
        struct AudioStream *audio_handle;
    };
} SofdecChannelHead;
typedef struct SofdecChannelBuffers {
    SofdecChannelHead head;
    SofdecBufferRange ranges[3];
} SofdecChannelBuffers;
typedef struct SofdecChannelTail {
    SofdecOperationBinding binding;
    int predecessor;
    int next[3];
    int current;
} SofdecChannelTail;
typedef int (*SofdecLifecycle)(int, int, int, int);
typedef struct SofdecCallbacks {
    SofdecLifecycle initialize;
    SofdecLifecycle shutdown;
} SofdecCallbacks;

typedef union SofdecBackendMethods {
    SofdecOperation operation[14];
    SofdecCallbacks lifecycle;
} SofdecBackendMethods;
size_assert(SofdecBackendMethods, 0x38);

extern const SofdecBackendMethods sfmem_backend_methods;
extern const SofdecBackendMethods sofdecMpsMethods;
extern const SofdecBackendMethods sfmpv_backend_methods;
extern const SofdecBackendMethods sfvom_backend_methods;
typedef union SofdecAudioBackendMethods {
    struct {
        SofdecCallbacks lifecycle;
        int (*service)(void *);
        int (*open)(void *);
        int (*close)(void *);
        SofdecOperation op14;
        int (*start)(void *);
        SofdecOperation op1C;
        int (*pause)(void *, int);
        SofdecOperation unsupported[4];
        int (*updateInfo)(void *);
    } audio;
    SofdecBackendMethods dispatch;
} SofdecAudioBackendMethods;
size_assert(SofdecAudioBackendMethods, 0x38);

extern const SofdecAudioBackendMethods sofdec_audio_backend_methods;
extern const SofdecBackendMethods sfaoap_backend_methods;
extern const SofdecBackendMethods sfuo_backend_methods;
typedef struct SofdecCallbackTable { const SofdecCallbacks *entry[15]; } SofdecCallbackTable;

typedef struct SofdecServiceConfig {
    const SofdecCallbackTable *backends;
    SofdecContext *players;
    int count;
    int mode;
} SofdecServiceConfig;

/* These are nonallocating views of witnessed subobjects. Contexts, channels
 * and packet-buffer records retain their Original 0x6328/0x610/0x388 strides.
 * No unknown intervening storage is represented by padding fields. */
#define SOFDEC_RUN(p) ((SofdecRunState *)((u8 *)(p) + 0x3C))
#define SOFDEC_ARRAYS(p) ((SofdecArrays *)((u8 *)(p) + 0x900))
#define SOFDEC_OPTIONS(p) ((int *)((u8 *)(p) + 0x994))
#define SOFDEC_CLOCK(p) ((SofdecClock *)((u8 *)(p) + 0xB28))
#define SOFDEC_CLOCK_READER(p, i) (*(SofdecClockQuery *)((u32)(p) + 0xB28 + (u32)(i) * sizeof(SofdecClockQuery)))
#define SOFDEC_AUX_LINK(p) ((SofdecAuxLink *)((u8 *)(p) + 0x6258))
#define SOFDEC_CHANNEL(p, i) ((SofdecChannelHead *)((u32)(p) + (u32)(i) * 0x610 + 0x2BC8))
#define SOFDEC_CHANNEL_TAIL(p, i) ((SofdecChannelTail *)((u32)(p) + (u32)(i) * 0x610 + 0x31A0))
#define SOFDEC_PACKET_LINK(p, i) ((SofdecPacketLink *)((u32)(p) + (u32)(i) * 0x388 + 0x12E8))
#define SOFDEC_PACKET_RANGE(p, i) ((SofdecAddressRange *)((u32)(p) + (u32)(i) * 0x388 + 0xFA0))
#define SOFDEC_PACKET_QUEUE(p, i) ((SofdecPacketQueue *)((u32)(p) + (u32)(i) * 0x388 + 0xFC8))
#define SOFDEC_AUX_HEADER(p) ((SofdecAuxHeader *)(p))
#define SOFDEC_AUX_PRIMARY(p) ((SofdecAuxSummary *)((u8 *)(p) + 0x8A0))
#define SOFDEC_AUX_SECONDARY(p) ((SofdecAuxSummary *)((u8 *)(p) + 0xAC4))
#define SOFDEC_AUX_THIRD(p) ((SofdecAuxSummary *)((u8 *)(p) + 0xCFC))
#define SOFDEC_AUX_DERIVED(p) ((SofdecAuxDerived *)((u8 *)(p) + 0xD94))
#define SOFDEC_AUX_CONFIGURED(p) ((SofdecAuxConfigured *)((u8 *)(p) + 0xDB0))

typedef void (*SofdecErrorCallback)(void *context, int error);
typedef struct SofdecService {
    int options[100];
    SofdecServiceConfig configuration;
    int state;
    SofdecErrorCallback error_callback;
    void *error_context;
    int error;
    int firstServiceResetWord;
    int secondServiceResetWord;
    SofdecChannelHead mode;
    int concatServiceState;
    SofdecCallbackTable backends;
    SofdecPool pool;
} SofdecService;
size_assert(SofdecService, 0x20C);
extern SofdecService sofdecService;
extern const int sofdecDefaultServiceOptions[101];
extern const int sofdecPictureClockRates[9];
typedef struct SofdecTimeConverterTable {
    SofdecTimeConverter pair[9][2];
    SofdecTimeConverter sentinel;
} SofdecTimeConverterTable;
extern const SofdecTimeConverterTable sofdec_time_converter_table;
extern const struct TimingHeading timing_heading;
extern int criSofdecUpdateDepth;
extern int sofdecConvertedClockLimit;
extern int sofdecSourceClockLimit;
extern int sofdecConvertedAudioClock;
extern int sofdecSourceAudioClock;

#define SOFDEC_GLOBAL_OPTION(i) (sofdecService.options[i])
#define SOFDEC_GLOBAL_TICKS (sofdecService.mode.state)
#define SOFDEC_GLOBAL_RATE (sofdecService.mode.clock_rate)
#define SOFDEC_GLOBAL_POOL (&sofdecService.pool)

#define SOFDEC_ASSERT(name, condition) typedef char sofdec_##name[(condition) ? 1 : -1]
SOFDEC_ASSERT(frame_size, sizeof(SofdecFrameView) == 0x30);
SOFDEC_ASSERT(frame_sequence, offsetof(SofdecFrameView, sequence) == 0x14);
SOFDEC_ASSERT(frame_scale, offsetof(SofdecFrameView, scale) == 0x18);
SOFDEC_ASSERT(packet_size, sizeof(SofdecPacket) == 12);
SOFDEC_ASSERT(queue_size, sizeof(SofdecPacketQueue) == 20);
SOFDEC_ASSERT(queue_count, offsetof(SofdecPacketQueue, count) == 8);
SOFDEC_ASSERT(queue_write, offsetof(SofdecPacketQueue, write_index) == 12);
SOFDEC_ASSERT(queue_read, offsetof(SofdecPacketQueue, read_index) == 16);
SOFDEC_ASSERT(range_size, sizeof(SofdecAddressRange) == 8);
SOFDEC_ASSERT(buffer_range_size, sizeof(SofdecBufferRange) == 8);
SOFDEC_ASSERT(arrays_size, sizeof(SofdecArrays) == 0x224);
SOFDEC_ASSERT(arrays_secondary, offsetof(SofdecArrays, secondary) == 0x40);
SOFDEC_ASSERT(arrays_status, offsetof(SofdecArrays, status) == 0x80);
SOFDEC_ASSERT(arrays_options, offsetof(SofdecArrays, options) == 0x94);
SOFDEC_ASSERT(pool_size, sizeof(SofdecPool) == 8);
SOFDEC_ASSERT(clock_source_rate, 0xB28 + offsetof(SofdecClock, ranges[2].limit) == 0xBB0);
SOFDEC_ASSERT(clock_range_size, sizeof(SofdecClockRange) == 0x28);
SOFDEC_ASSERT(clock_size, sizeof(SofdecClock) == 0x280);
SOFDEC_ASSERT(clock_ranges, offsetof(SofdecClock, ranges) == 0x18);
SOFDEC_ASSERT(clock_frames, offsetof(SofdecClock, frames) == 0x18);
SOFDEC_ASSERT(clock_base, offsetof(SofdecClock, base_position) == 0x108);
SOFDEC_ASSERT(clock_position114, offsetof(SofdecClock, position114) == 0x114);
SOFDEC_ASSERT(clock_historyA, offsetof(SofdecClock, historyA) == 0x120);
SOFDEC_ASSERT(clock_historyB, offsetof(SofdecClock, historyB) == 0x1B0);
SOFDEC_ASSERT(clock_position, offsetof(SofdecClock, position) == 0x238);
SOFDEC_ASSERT(clock_delta, offsetof(SofdecClock, delta) == 0x240);
SOFDEC_ASSERT(clock_elapsed, offsetof(SofdecClock, elapsed) == 0x254);
SOFDEC_ASSERT(clock_percent, offsetof(SofdecClock, comparison_count) == 0x268);
SOFDEC_ASSERT(clock_accumulated, offsetof(SofdecClock, accumulated) == 0x278);
SOFDEC_ASSERT(auxiliary_size, sizeof(SofdecAuxLink) == 0x10);
SOFDEC_ASSERT(auxiliary_derived_size, sizeof(SofdecAuxDerived) == 0x18);
SOFDEC_ASSERT(auxiliary_configured_size, sizeof(SofdecAuxConfigured) == 0x14);
SOFDEC_ASSERT(time_fields_size, sizeof(SofdecTimeFields) == 0x1C);
SOFDEC_ASSERT(time_hours, offsetof(SofdecTimeFields, hours) == 8);
SOFDEC_ASSERT(channel_head_size, sizeof(SofdecChannelHead) == 12);
SOFDEC_ASSERT(channel_buffers_size, sizeof(SofdecChannelBuffers) == 0x24);
SOFDEC_ASSERT(channel_buffers_ranges, offsetof(SofdecChannelBuffers, ranges) == 0xC);
SOFDEC_ASSERT(channel_tail_size, sizeof(SofdecChannelTail) == 0x18);
SOFDEC_ASSERT(channel_current, offsetof(SofdecChannelTail, current) == 0x14);
SOFDEC_ASSERT(callback_table_size, sizeof(SofdecCallbackTable) == 60);
SOFDEC_ASSERT(service_config_size, sizeof(SofdecServiceConfig) == 0x10);
SOFDEC_ASSERT(service_config_backends, offsetof(SofdecServiceConfig, backends) == 0);
SOFDEC_ASSERT(service_config_players, offsetof(SofdecServiceConfig, players) == 4);
SOFDEC_ASSERT(service_config_count, offsetof(SofdecServiceConfig, count) == 8);
SOFDEC_ASSERT(service_config_mode, offsetof(SofdecServiceConfig, mode) == 0xC);
#undef SOFDEC_ASSERT

void CriSofdecLockService(void *);
void CriSofdecUnlockService(void *);
int CriSofdecValidatePlayer(void *);
int CriSofdecReportError(void *, int);
s32 SFCON_IsEndcodeSkip(void *);
const void *SofdecGetMuxMetadataEntry(void *);
s32 SofdecGetPacketReady(void *, s32);
s32 SofdecGetPacketPending(void *, s32);
s32 SofdecDispatchPacketOperation11(void *, s32, s32);
void SofdecSetPacketBufferRange(void *, s32, s32, const SofdecBufferRange *);
int SofdecDispatchPacketOperation12(void *, int, int);

int CriSofdecIsUpdating(void);
void CriSofdecRunUpdate(void);
void CriSofdecInitUpdateState(void);
int CriSofdecFindPacketByAddress(SofdecPacketQueue *queue,u32 address,u32 start,u32 size);
int SFPTS_ReadPtsQue(void *decoder,int slot,u32 address,SofdecPacket *output);
int CriSofdecQueuePacketTimestamp(void *decoder,int slot,const SofdecPacket *packet);
void CriSofdecResetTimestampQueue(SofdecPacketQueue *queue);
void SofdecUpdateSeekCount(void *decoder);
void SofdecEstimateSeekRange(void *decoder);
void SofdecUpdateAuxStreamSummary(void *decoder);
void CriSofdecRefreshSeekMetadata(void *decoder);
void SofdecSetSeekEstimateIfUnset(void *decoder, int first, int second);
void CriSofdecResetAuxProgress(SofdecAuxLink *record);
int SofdecQueryChannelParameter(void *decoder, int channel, int *output);
int CriSofdecGetDecoderOption(void *decoder, int index);
int CriSofdecQueryOption(void *decoder,int index,int *output);
int CriSofdecCanSetOption(void *decoder,int option,int value);
void CriSofdecSetDecoderOption(void *decoder,int selector,int value);
int CriSofdecSetOption(void *decoder,int option,int value);
int CriSofdecGetRunState(void *decoder);
int CriSofdecGetClockStep(void *decoder);
int CriSofdecPlaybackDeadlineReached(void *decoder);
void SofdecCompareTimeWithTolerance(void *decoder,int *result,f32 time,f32 reference);
void SofdecCompareClockPosition(void *decoder,int position,int scale,int *result,int offset);
int SofdecIsPictureTimeReady(void *decoder, void *packet);
void SofdecAdvanceFrameClock(void *decoder, int mode);
void SofdecTimeCodeDrop60(int rate, const SofdecTimeFields *time, int *value, int *out_rate);
void SofdecTimeCodeDrop30(int rate, const SofdecTimeFields *time, int *value, int *out_rate);
void SofdecTimeCodeDrop24(int rate, const SofdecTimeFields *time, int *value, int *out_rate);
void SofdecTimeCode60(int rate, const SofdecTimeFields *time, int *value, int *out_rate);
void SofdecTimeCode30(int rate, const SofdecTimeFields *time, int *value, int *out_rate);
void SofdecTimeCode24(int rate, const SofdecTimeFields *time, int *value, int *out_rate);
void SofdecTimeCodeAtRate(int rate, const SofdecTimeFields *time, int *value, int *out_rate);
void SofdecConvertTimeCode(SofdecTimeFields *key, int *output, int *status);
void SofdecSetClockReader(void *decoder, SofdecClockQuery callback, int index);
int SofdecCompareTime(int first,int second,int third,int fourth);
int SofdecHasActiveClock(void *decoder, int *position, int *scale);
int SofdecClockCheckDecoder(void *decoder, int *position, int *scale);
int SofdecClockReadElapsed(void *decoder, int *position, int *scale);
int SofdecClockReadInitialPosition(void *decoder, int *position, int *scale);
int SofdecCallClockReader(void *decoder, int *position, int *scale);
int SofdecGetClockPosition(void *decoder, int *position, int *scale);
int SofdecGetAdjustedClock(void *decoder, int *position, int *scale);
int SofdecQueryAdjustedClock(void *decoder, int *position, int *scale);
void SofdecSetClockBase(SofdecClock *clock, int first, int second);
int SofdecConvertClockLimit(SofdecClock *clock, int scale, int *using_alternate);
int SofdecConvertAudioClockPosition(SofdecClock *decoder, int scale);
int SofdecCheckAudioClockTimeout(void *decoder);
int SofdecShouldAdvanceElapsedClock(void *decoder);
void SofdecUpdateClockService(void);
int SofdecClockGetDeadline(void *decoder, int position);
void SofdecClockUpdateDelta(SofdecClock *stats, int now);
void SofdecClockInitRange(SofdecClockRange *record, int limit);
void SofdecClockInit(void *decoder,SofdecClock *clock);
void SofdecFinishChannelHead(SofdecChannelHead *record);
void SofdecInitChannelHead(SofdecChannelHead *record, int value);
int SofdecIsChannelEnabled(void *decoder,int index);
int SofdecGetChannelPosition(void *decoder,int index);
void SofdecSetChannelPosition(void *decoder,int index,int value);
int SofdecGetChannelState(void *decoder,int index);
void SofdecSetChannelState(void *decoder,int index,int value);
int SofdecCallChannelOperation(void *decoder,int index,int operation,int first,int second);
int SofdecCallChannelOperationAll(void* decoder, int operation);
void SofdecLinkAudioPacketChannel(void *decoder, void *config);
void SofdecLinkVideoPacketChannel(void *decoder, void *config);
int SofdecRoutePacketChannels(void *decoder, u32 *config);
int SofdecInitChannelRouter(void *decoder, SofdecChannel *slots, u32 **configuration, int word);
int SofdecShutdownChannelOperation(const SofdecCallbacks *const *entry);
int SofdecInitChannelOperation(SofdecCallbackTable *destination, const SofdecCallbackTable *source);
int SFUO_Seek(void);
int SFUO_AddRead(void *decoder);
int SFUO_GetRead(void *decoder);
int SFUO_AddWrite(void *decoder);
int SFUO_GetWrite(void *decoder);
int SFUO_Pause(void);
int SFUO_Stop(void);
int SFUO_Start(void);
int SFUO_Standby(void);
int SFUO_Destroy(void);
int SFUO_Create(void* decoder);
int SFUO_ExecServer(void* decoder);
int SFUO_Finish(void);
int SFUO_Init(void);
int SFVOM_Seek(void);
int SFVOM_AddRead(void *decoder,int value);
s32 SFVOM_GetRead(void* decoder, void** packet);
int SFVOM_AddWrite(void *decoder);
int SFVOM_GetWrite(void *decoder);
int SFVOM_Pause(void);
int SFVOM_Stop(void);
int SFVOM_Start(void);
int SFVOM_Standby(void);
int SFVOM_Destroy(void);
int SFVOM_Create(void);
int SFVOM_ExecServer(void* decoder);
int SFVOM_Finish(void);
int SFVOM_Init(void);

#endif
