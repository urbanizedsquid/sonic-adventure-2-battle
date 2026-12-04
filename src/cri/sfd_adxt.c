/** Sofdec's ADX adapter feeds demultiplexed movie audio to the playback handle and provides the audio clock used for video scheduling. */

#include "assets/main/sfd_adxt.inc"

#include "MAIN/cri_sofdec_audio.h"
#include "MAIN/cri_sofdec_control_local.h"
#include "MAIN/cri_audio_playback_local.h"
#include "MAIN/cri_audio_runtime_local.h"

f64 log(f64 value);

void *MEM_Copy(void *destination, const void *source, u32 bytes);

typedef union SofdecConfigStorage {
    SofdecAudioConfig audio;
    SofdecCopyConfig copy;
} SofdecConfigStorage;
size_assert(SofdecConfigStorage, 0x1C);

SofdecConfigStorage sofdec_config_storage;

s32 SofdecGetPacketReady(void *handle, s32 slot);

void SofdecSetPacketReady(void *handle, s32 slot, s32 value);

s32 SofdecGetPacketPending(void *handle, s32 slot);

void SofdecSetPacketPending(void *handle, s32 slot, s32 value);

void CriSofdecUnlockService(void *lock_context);

void CriSofdecLockService(void *lock_context);

int CriSofdecReportError(void *handle, int error);

int SofdecCommitRingRead(void *handle, int slot, int size);

int SofdecGetRingReadSpan(void *handle, int slot, void *result);

const void *SofdecGetMuxMetadataEntry(void *handle);

/* Detection callbacks consume canonical audio and Buffer interfaces. */
#define SOFDEC_FIELD(p, t, o) (*(t)((u32)(p) + (u32)(o)))
extern const u8 sofdecEmptyAdxFrame[24];
enum {
    SOFDEC_ADX_FRAME_BYTES = 18,
    SOFDEC_ADX_HEADER_BYTES = 0x120
};

static inline SofdecAudioInfo *SofdecAdxInfo(SofdecContext *context)
{
    SofdecAudioWork *audio = SOFDEC_AUDIO_WORK(context);
    SofdecAuxInfo *metadata = context->auxiliary_info;

    if (metadata == NULL) {
        return NULL;
    }
    if (audio->disabled > 0) {
        return NULL;
    }
    return (SofdecAudioInfo *)SOFDEC_AUX_THIRD(metadata);
}

static inline int SofdecReadAdxFormat(SofdecContext *context, int *channels, int *rate)
{
    SofdecAudioInfo *info = SofdecAdxInfo(context);

    if (info == NULL) {
        return -1;
    }
    *channels = info->channels;
    *rate = info->rate;
    return 0;
}

static inline int SofdecScanAdxEndCode(u8 *data, int limit, int *found, s32 *header_size)
{
    u8 *cursor;
    int offset;

    cursor = data;
    *found = 0;
    for (offset = 0; offset < limit; offset += SOFDEC_ADX_FRAME_BYTES) {
        if (ADXT_IsEndcode((const u16 *)cursor, SOFDEC_ADX_FRAME_BYTES, header_size)) {
            *found = 1;
            break;
        }
        cursor += SOFDEC_ADX_FRAME_BYTES;
    }
    return offset;
}

typedef struct SofdecAudioChunkRead {
    BufferChunk chunk;
    int status;
} SofdecAudioChunkRead;

static inline int SofdecCommitAudioBytes(void *owner, SofdecAudioSlots *slots, int consumed, int success)
{
    int status = SofdecCommitRingRead(owner, slots->input, consumed);
    if (status != 0)
        return status;
    return success;
}

static inline int SofdecProcessAudioPacket(void *owner)
{
    int packet_bytes;
    int status;

    status = SofdecReadAudioPacket(owner, &packet_bytes);
    SofdecSetAudioPendingWhenEnded(owner);
    SofdecPollAudioCompletion(owner, packet_bytes);
    return status;
}

typedef struct SofdecAudioProgress {
    AudioStream *stream;
    int event;
    int latest;
} SofdecAudioProgress;
size_assert(SofdecAudioProgress, 12);

/* Container snapshots and decoder service orchestration. */
#define SOFDEC_BE32(p) (((u32)(p)[0]<<24)|((u32)(p)[1]<<16)|((u32)(p)[2]<<8)|(u32)(p)[3])
#define SOFDEC_VALUE(p,t,o) SOFDEC_FIELD(p,t *,o)
/* Arithmetic wraps at 32 bits before signed comparisons and divisions. */

int SFCON_WriteTotSmplQue(void *owner, s32 event, s32 latest);


static_assert(0x900 + offsetof(SofdecArrays, secondary[0]) == 0x940);
static_assert(0x900 + offsetof(SofdecArrays, secondary[1]) == 0x944);

static_assert(offsetof(SofdecAudioWork, paused) == 0x2C);
static_assert(offsetof(SofdecContext, packet.remaining) == 0xFB0);
static_assert(offsetof(SofdecContext, packet.queued) == 0xFBC);

void SofdecSetAudioPan(void *handle, s32 channel, s32 value)
{
    SofdecChannelHead *audio_channel = SOFDEC_CHANNEL(handle, 3);
    ADXT_SetOutPan(audio_channel->audio_handle, channel, value);
}

s32 SofdecGetAudioPan(void *handle, s32 channel)
{
    SofdecChannelHead *audio_channel = SOFDEC_CHANNEL(handle, 3);
    return ADXT_GetOutPan(audio_channel->audio_handle, channel);
}

void SofdecAdxtSetGain(void *handle, s32 value)
{
    SofdecChannelHead *audio_channel = SOFDEC_CHANNEL(handle, 3);
    ADXT_SetOutVol(audio_channel->audio_handle, value);
}

s32 SofdecAdxtGetGain(void *handle)
{
    SofdecChannelHead *audio_channel = SOFDEC_CHANNEL(handle, 3);
    return AdxPlaybackGetGain(audio_channel->audio_handle);
}

void SofdecSetAudioPitchFromSpeed(void *owner, s32 speed)
{
    SofdecChannelHead *channel = SOFDEC_CHANNEL(owner, 3);
    f32 speed_log;
    f32 pitch_cents;
    s32 semitones;
    s32 cents;

    speed_log = (f32)log((f64)speed);
    pitch_cents = speed_log - sofdecLogNormalPlaybackSpeed;
    pitch_cents = sofdecCentsPerNaturalLogRatio * pitch_cents;
    semitones = (s32)(sofdecSemitonesPerCent * pitch_cents);
    cents = (s32)pitch_cents - semitones * 100;
    ADXT_SetTranspose(channel->audio_handle, semitones, cents);
}

void SofdecSetAudioCopyConfig(const void *source)
{
    const SofdecCopyConfig *config = source;
    SofdecCopyConfig *destination = &sofdec_config_storage.copy;
    /* Keep the sequential word loads/stores, including partial input overlap. */
    destination->first = config->first;
    destination->second = config->second;
    destination->buffer_bytes = (config->buffer_bytes + 31U) & ~31U;
    destination->fourth = config->fourth;
    destination->fifth = config->fifth;
    destination->sixth = config->sixth;
    destination->block_bytes = (config->block_bytes + 31U) & ~31U;
}

int SofdecInitAudioTransport(int first, int second, int third, int fourth)
{
    ADXT_Init();
    SFA_Init();
    memsetd(&sofdec_config_storage, 0, 7);
    return 0;
}

int SofdecFinishAudioTransport(int first, int second, int third, int fourth)
{
    SFA_Finish();
    ADXT_Finish();
    return 0;
}

/** Publish sample count and sample rate once per pending clock report. */
void SofdecPublishAudioProgress(void *owner) {
    SofdecAudioProgress progress;
    SofdecClock *clock = &((SofdecContext *)owner)->clock;

    progress.stream = SOFDEC_AUDIO_WORK(owner)->handle;
    if (clock->sampleQueueWrite == clock->sampleQueueRead) {
        progress.event = ADXT_GetNumSmpl(progress.stream);
        progress.latest = ADXT_GetSfreq(progress.stream);
        if ((progress.event > 0) && (progress.latest > 0)) {
            SFCON_WriteTotSmplQue(owner, progress.event, progress.latest);
        }
    }
}

/** Service the next movie audio packet until the output signals end of stream. */
int SofdecExecAudioPacket(void *owner)
{
    u8 framePad[8]; // stack padding
    int status;

    if (CriSofdecGetDecoderOption(owner, 6) == 0) {
        status = 0;
    } else {
        int slot = SOFDEC_AUDIO_SLOTS(owner)->output;
        if (SofdecGetPacketReady(owner, slot) == 1) {
            status = 0;
        } else {
            status = SofdecProcessAudioPacket(owner);
            SofdecCacheAudioInfo(owner);
            SofdecUpdateAudioPlaybackRate(owner);
            SofdecPublishAudioProgress(owner);
        }
    }
    return status;
}

/** Run the current audio stage and advance the input queue only by the bytes it accepted. */
int SofdecReadAudioPacket(void *owner, int *size)
{
    u8 framePad[4]; // stack padding
    SofdecAudioSlots *slots;
    SofdecAudioWork *audio;
    int consumed;
    SofdecBufferSpan span;
    int error = 0;
    SofdecAudioChunkRead read;

    audio = SOFDEC_AUDIO_WORK(owner);
    slots = SOFDEC_AUDIO_SLOTS(owner);
    *size = error;
    read.status = SofdecGetRingReadSpan(owner, slots->input, &span);
    read.chunk.data = (u8 *)span.data;
    read.chunk.size = span.size;
    if (read.status != 0)
        return read.status;
    *size = read.chunk.size;
    audio->process(owner, read.chunk.data, read.chunk.size, &consumed);
    error = SofdecCommitAudioBytes(owner, slots, consumed, error);
    if (error != 0)
        return error;
    return error;
}

void SofdecCopyAdxPacket(void *owner, u8 *data, int size, int *consumed)
{
    u8 framePad[8]; // stack padding
    BufferChunk chunk;
    BufferChunk rest;
    SofdecAudioWork *work = SOFDEC_AUDIO_WORK(owner);
    Buffer *buffer = work->stream;
    u8 *destination;
    int available;
    int amount = size;
    int requested = work->config.record.streamBytes;

    buffer->methods->get(buffer, 0, requested, &chunk);
    available = chunk.size;
    destination = chunk.data;
    amount = amount < available ? amount : available;
    amount = amount < 0x19000 ? amount : 0x19000;
    MEM_Copy(destination, data, amount);
    if (amount == 0) {
        buffer->methods->unget(buffer, 0, &chunk);
    } else {
        SJ_SplitChunk(&chunk, amount, &chunk, &rest);
        buffer->methods->put(buffer, 1, &chunk);
        buffer->methods->unget(buffer, 0, &rest);
    }
    work->consumed = (int)((u32)work->consumed + (u32)amount);
    *consumed = amount;
}

/** Align the audio start to the movie clock by skipping ADX blocks or inserting silence before normal playback. */
void SofdecAdxtReadAudioHeader(void *owner, u8 *data, int size, int *consumed)
{
    int limit;
    int bytes_per_block;
    int bytes;
    int remaining;
    int channels;
    int found;
    SofdecClock *clock;
    int end;
    int start;
    int rate;
    int scanned;
    int available;
    s32 packet_header_size;
    int alternate;
    int frames_to_skip;
    int delta;
    s32 block_header_size;
    SofdecAudioWork *audio;
    int skipped;
    int skip;
    int status;
    SofdecContext *context = owner;

    clock = &context->clock;
    audio = SOFDEC_AUDIO_WORK(context);
    *consumed = 0;
    status = SofdecReadAdxFormat(context, &channels, &rate);
    if (status != 0) {
        audio->process = SofdecCopyAdxPacket;
        return;
    }
    start = SofdecConvertAudioClockPosition(clock, rate);
    if (start < 0) {
        return;
    }
    if (CriSofdecGetDecoderOption(owner, 5) == 0) {
        SofdecSetClockBase(clock, start, rate);
        audio->process = SofdecCopyAdxPacket;
        return;
    }
    end = SofdecConvertClockLimit(clock, rate, &alternate);
    if (end < 0) {
        return;
    }
    SofdecSetClockBase(clock, end, rate);
    bytes = 0;
    delta = (int)((u32)end - (u32)start - (u32)audio->samples);
    if (delta >= 0) {
        u32 blocks = (u32)(delta / 32);
        found = 0;
        if ((remaining = (int)(blocks * (u32)channels * SOFDEC_ADX_FRAME_BYTES)) > 0) {
            bytes_per_block = (int)((u32)channels * SOFDEC_ADX_FRAME_BYTES);
            available = (int)((u32)channels * (u32)(size / bytes_per_block) * SOFDEC_ADX_FRAME_BYTES);
            limit = available < remaining ? available : remaining;
            scanned = SofdecScanAdxEndCode(data, limit, &found, &block_header_size);
            audio->samples = (int)((u32)audio->samples + ((u32)(scanned / bytes_per_block) << 5));
            bytes = scanned;
            remaining = (int)((u32)remaining - (u32)limit);
        }
        if ((remaining <= 0) && (alternate != 0)) {
            audio->process = SofdecCopyAdxPacket;
            found = ADXT_IsEndcode((const u16 *)data, size, &packet_header_size);
        }
        if (found != 0) {
            CriSofdecSetDecoderOption(owner, 6, 0);
        }
    } else if (alternate != 0) {
        frames_to_skip = (int)(0U - (u32)delta) / 32;
        if ((skip = frames_to_skip * 32) > 0) {
            skipped = ADXT_InsertSilence(audio->handle, channels, skip);
            skip -= skipped;
            audio->samples = (int)((u32)audio->samples - (u32)skipped);
        }
        if (skip <= 0) {
            audio->process = SofdecCopyAdxPacket;
        }
    }
    *consumed = bytes;
}

void SofdecAdxtSelectStart(void *owner, u8 *data, int size, int *consumed)
{
    SofdecAudioWork *audio = SOFDEC_AUDIO_WORK(owner);
    s32 header_size;
    int skip;

    *consumed = 0;
    if (size < SOFDEC_ADX_HEADER_BYTES) {
        return;
    }

    if (ADXT_IsHeader((const u16 *)data, size, &header_size)) {
        skip = header_size;
    } else if ((s32)SofdecGetMuxMetadataEntry(owner) >= 108) {
        skip = 0;
    } else {
        skip = SofdecAdxtScanHeaderStart(owner, data, size) - data;
    }

    audio->process = SofdecAdxtReadAudioHeader;
    *consumed = skip;
}

u8 *SofdecAdxtScanHeaderStart(void *owner, u8 *data, int size)
{
    u8 *candidate;
    u8 *frame;
    u8 *end;
    u8 *best_start;
    u8 *last_end_code;
    int found_marker;
    s32 end_size;

    found_marker = 0;
    candidate = data;
    last_end_code = NULL;
    end = data + size;
    best_start = NULL;

    for (; candidate < data + 2 * SOFDEC_ADX_FRAME_BYTES; candidate += 2) {
        found_marker = 0;
        for (frame = candidate; frame < end; frame += SOFDEC_ADX_FRAME_BYTES) {
            if ((s8)*frame < 0) {
                found_marker = 1;
                if (ADXT_IsEndcode((const u16 *)frame, SOFDEC_ADX_FRAME_BYTES, &end_size) &&
                    (uintptr_t)last_end_code < (uintptr_t)frame) {
                    last_end_code = frame;
                    best_start = candidate;
                }
                break;
            }
        }
        if (!found_marker) {
            break;
        }
    }

    if (found_marker) {
        if (best_start == NULL) {
            CriSofdecReportError(owner, (int)0xFF000C0A);
            return data;
        }
        candidate = best_start;
    }
    return candidate;
}

void SofdecAdxtWriteAuxAudio(void *owner, u8 *data, int size, int *consumed)
{
    BufferChunk input;
    SofdecAudioWork *audio = SOFDEC_AUDIO_WORK(owner);
    int skipped;
    u8 *cursor;
    SofdecAuxInfo *metadata;
    SofdecAudioInfo *info;
    int channels;
    int status;

    input.data = data;
    input.size = size;
    *consumed = 0;
    if ((s32)SofdecGetMuxMetadataEntry(owner) >= 108) {
        audio->process = SofdecAdxtSelectStart;
        return;
    }
    cursor = input.data;
    for (skipped = 0; skipped < input.size - SOFDEC_ADX_FRAME_BYTES;
         skipped += SOFDEC_ADX_FRAME_BYTES) {
        if (memcmp(cursor, &sofdecEmptyAdxFrame, SOFDEC_ADX_FRAME_BYTES) != 0) {
            audio->process = SofdecAdxtSelectStart;
            break;
        }
        cursor += SOFDEC_ADX_FRAME_BYTES;
    }

    *consumed = skipped;

    metadata = ((SofdecContext *)owner)->auxiliary_info;
    if (metadata == NULL) {
        info = NULL;
    } else if (audio->disabled > 0) {
        info = NULL;
    } else {
        info = (SofdecAudioInfo *)SOFDEC_AUX_THIRD(metadata);
    }
    if (info == NULL) {
        status = -1;
    } else {
        channels = info->channels;
        status = 0;
    }

    if (status == 0) {
        audio->samples += skipped / (channels * SOFDEC_ADX_FRAME_BYTES) * 32;
    }
}

/** Propagate end of input only after the ADX playback handle finishes. */
void SofdecSetAudioPendingWhenEnded(void *owner)
{
    s32 slot[2];

    slot[0] = SOFDEC_AUDIO_SLOTS(owner)->input;
    slot[1] = SOFDEC_AUDIO_SLOTS(owner)->output;
    if (SofdecGetPacketPending(owner, slot[1]) != 1 && SofdecGetPacketPending(owner, slot[0]) == 1) {
        s32 done;
        if ((s32)AdxPlaybackGetState(SOFDEC_AUDIO_WORK(owner)->handle) == 3) {
            done = 1;
        } else {
            done = 0;
        }
        if (done) {
            SofdecSetPacketPending(owner, slot[1], 1);
        }
    }
}

void SofdecPollAudioCompletion(void *owner, s32 suppress)
{
    u8 framePad[24]; /* stack padding */
    SofdecContext *context = owner;
    SofdecAudioWork *audio;
    AudioStream *handle;
    StreamTimeState *timing;
    int input;
    int inputState;
    int state;
    int error;

    audio = SOFDEC_AUDIO_WORK(owner);
    handle = audio->handle;
    timing = &context->timing;
    state = AdxPlaybackGetState(handle);
    error = ADXT_GetErrCode(handle);

    if (error != 0) {
        sofdecLastAudioCompletionError = error;
    }
    if (CriSofdecGetDecoderOption(owner, 26) == 0) {
        error = 0;
    }
    switch (error) {
    case 0:
        break;
    case -1:
        CriSofdecReportError(owner, (int)0xFF000C08U);
        break;
    case -2:
        CriSofdecReportError(owner, (int)0xFF000C09U);
        break;
    default:
        CriSofdecReportError(owner, (int)0xFF000C07U);
        break;
    }
    if ((u32)state - 4U <= 1U) {
        CriSofdecTimingSetTracking(timing, 0);
    }
    if (state == 5 || error != 0) {
        SofdecSetPacketReady(owner, SOFDEC_AUDIO_SLOTS(context)->output, 1);
    }

    input = SOFDEC_AUDIO_SLOTS(context)->input;
    inputState = SofdecGetPacketReady(owner, input);
    if (inputState == 1 && suppress == 0 && audio->consumed == 0) {
        SofdecSetPacketReady(owner, SOFDEC_AUDIO_SLOTS(context)->output, 1);
    }
}

void SofdecCacheAudioInfo(void *owner)
{
    SofdecAudioWork *audio = SOFDEC_AUDIO_WORK(owner);
    u8 *data = SOFDEC_VALUE(owner, u8 *, 0x6258);
    struct {
        SofdecAudioInfo *info;
        AudioStream *handle;
    } streamState;
    static_assert(sizeof(streamState) == 8)

        if (!data)
        streamState.info = NULL;
    else if (audio->disabled > 0)
        streamState.info = NULL;
    else
        streamState.info = (SofdecAudioInfo *)((u32)data + 0xCFCU);

    if (streamState.info && !streamState.info->initialized) {
        s32 active;

        streamState.handle = audio->handle;
        if ((u32)AdxPlaybackGetState(streamState.handle) <= 1U)
            active = 0;
        else
            active = 1;
        if (active) {
            streamState.info->rate = ADXT_GetSfreq(streamState.handle);
            streamState.info->samples = ADXT_GetNumSmpl(streamState.handle);
            streamState.info->channels = ADXT_GetNumChan(streamState.handle);
            streamState.info->bytes = (s32)((u32)streamState.info->rate * (u32)streamState.info->channels * 9U) / 16;
            streamState.info->valid = 1;
            streamState.info->initialized = 1;
        }
    }
}

void SofdecUpdateAudioPlaybackRate(void *owner)
{
    SofdecAudioWork *audio = SOFDEC_AUDIO_WORK(owner);
    AudioStream *handle = audio->handle;
    int value = CriSofdecGetDecoderOption(owner, 27);
    int rate = CriSofdecGetClockStep(owner);
    if (rate > 1000)
        value = (int)((u32)value * 1000U) / rate;
    if (audio->mode != value) {
        audio->mode = value;
        /* The maintained setter consumes this signed32-bit rate word. */
        AdxPlaybackSetFrameRate(handle, (s32)value);
    }
}

int SofdecCreateAudioPlayback(void *owner)
{
    struct {
        StreamTimeState *timing;
        AudioStream *playback;
        int result;
        SofdecAudioWork *audio;
        AudioStream *opened;
        Buffer *resource;
    } attachment;
    SofdecAudioConfigRecord *config;
    SofdecAudioCallbacks *callbacks;
    AudioStream *handle;
    int lock_token;

    if (CriSofdecGetDecoderOption(owner, 6) == 0)
        return 0;
    attachment.audio = SOFDEC_AUDIO_WORK(owner);
    config = &attachment.audio->config.record;
    attachment.result = SofdecPrepareAudioConfig(owner, attachment.audio);
    if (attachment.result != 0)
        return attachment.result;
    attachment.opened = ADXT_Create(config->outputType, config->deviceBuffer,
                         config->deviceBytes);
    if (attachment.opened == NULL) {
        handle = NULL;
    } else {
        AdxPlaybackSetSignedMode(attachment.opened, 0);
        handle = attachment.opened;
    }
    if (handle == NULL)
        return CriSofdecReportError(owner, (int)0xFF000C04U);
    attachment.resource = (Buffer *)CriRingBufferCreate(config->streamBuffer,
                                      config->streamBytes,
                                                        config->blockBytes);
    if (attachment.resource == NULL)
        return CriSofdecReportError(owner, (int)0xFF000C05U);

    attachment.audio->handle = handle;
    attachment.audio->stream = attachment.resource;
    callbacks = SOFDEC_AUDIO_CALLBACKS(owner);
    callbacks->backend = handle->backend;
    callbacks->setChannel = SofdecSetAudioPan;
    callbacks->getChannel = SofdecGetAudioPan;
    callbacks->setGain = SofdecAdxtSetGain;
    callbacks->getGain = SofdecAdxtGetGain;
    callbacks->setPitch = SofdecSetAudioPitchFromSpeed;
    /* r4 still holds the new attachment.resource at the original attach call. */
    ADXT_StartSj(handle, attachment.resource);
    attachment.playback = attachment.audio->handle;
    attachment.timing = &((SofdecContext *)owner)->timing;
    attachment.audio->paused = 1;
    ADXT_Pause(attachment.playback, 1);
    SFTST_SetTimingMode(attachment.timing, 1);

    /* Pass the same local token to both lock wrappers. */
    CriSofdecLockService(&lock_token);
    CriSofdecSetDecoderOption(owner, 15, 2);
    /* Register the maintained pointer-output clock query. */
    SofdecSetClockReader(owner, SofdecAdxtGetPlaybackTime, 2);
    CriSofdecUnlockService(&lock_token);
    return 0;
}

int SofdecPrepareAudioConfig(void *owner, SofdecAudioWork *audio)
{
    StreamTimestamp start;
    StreamTimestamp stop;
    StreamTimestamp lead;
    StreamTimestamp lag;
    StreamTimeState *clock;
    const SofdecAudioConfig *config = &sofdec_config_storage.audio;

    if (!config->record.streamBuffer || !config->record.deviceBuffer) {
        return CriSofdecReportError(owner, 0xFF000C06);
    }
    audio->config = *config;
    clock = &((SofdecContext *)owner)->timing;
    audio->handle = 0;
    audio->stream = 0;
    audio->position = -1;
    audio->fraction = 1;
    audio->paused = 0;
    audio->pauseRequest = 0;
    audio->initialized = 0;
    audio->samples = 0;
    audio->process = SofdecCopyAdxPacket;
    audio->disabled = 0;
    audio->mode = -1;
    audio->consumed = 0;
    start.ticks = CriSofdecGetDecoderOption(owner, 0x3F);
    start.rate = 1000000;
    stop.ticks = CriSofdecGetDecoderOption(owner, 0x40);
    stop.rate = 1000000;
    lead.ticks = CriSofdecGetDecoderOption(owner, 0x41);
    lead.rate = 1000000;
    lag.ticks = CriSofdecGetDecoderOption(owner, 0x42);
    lag.rate = 1000000;
    SFTST_Init(clock);
    CriSofdecTimingSetCorrectionRatio(clock, &start);
    CriSofdecTimingSetResetRatio(clock, &stop);
    CriSofdecTimingSetInitialRatio(clock, &lead);
    CriSofdecTimingSetRestartRatio(clock, &lag);
    SFTST_SetSampleCount(clock, CriSofdecGetDecoderOption(owner, 0x3E));
    CriSofdecGetDecoderOption(owner, 0x3D);
    SofdecInitStreamTimeHook();
    return 0;
}

/** Stabilize the ADX sample clock against the system timebase and keep movie time from moving backward. */
int SofdecAdxtGetPlaybackTime(void *owner, int *position, int *scale)
{
    SofdecAudioWork *audio = SOFDEC_AUDIO_WORK(owner);
    AudioStream *handle = audio->handle;
    StreamTimeState *timing = &((SofdecContext *)owner)->timing;
    SofdecPacketTime playback;
    StreamTimestamp output;
    StreamTimestamp clock;
    StreamTimestamp input;
    s32 denominator;
    s32 numerator;

    if (SofdecHasActiveClock(owner, position, scale) == 0) {
        return 0;
    }
    if (((SofdecContext *)owner)->run.state == 4) {
        ADXT_GetTime(handle, &numerator, &denominator);
        input.ticks = numerator;
        input.rate = denominator;
        clock.ticks = CriGetTimebaseTicks();
        clock.rate = CriGetTimebaseFrequency();
        SFTST_Calc(timing, &input, &clock, &output);
        playback.value = (s32)output.ticks;
        playback.scale = (s32)output.rate;
        if (audio->position < playback.value) {
            audio->position = playback.value;
            audio->fraction = playback.scale;
        }
    }
    *position = audio->position;
    *scale = audio->fraction;
    return 0;
}

int SofdecDestroyAudioPlayback(void *owner)
{
    SofdecAudioWork *audio = SOFDEC_AUDIO_WORK(owner);
    struct {
        AudioStream *handle;
        Buffer *resource;
    } closing;
    static_assert(sizeof(closing) == 8)
    AudioStream *handle = audio->handle;

    closing.handle = handle;
    closing.resource = audio->stream;
    if (handle == NULL)
        return 0;
    ADXT_Destroy(closing.handle);
    closing.resource->methods->destroy(closing.resource);
    return 0;
}

int SofdecAdxtControlNoop(void *handle, int first, int second, int third)
{
    return 0;
}


int SofdecAdxtStartPlayback(void *owner)
{
    StreamTimeState *clock = &((SofdecContext *)owner)->timing;
    SofdecAudioWork *audio = SOFDEC_AUDIO_WORK(owner);
    AudioStream *handle = audio->handle;
    audio->paused = 0;
    if (((SofdecContext *)owner)->run.enabled != 1) {
        ADXT_Pause(handle, 0);
        SFTST_SetTimingMode(clock, 0);
    }
    return 0;
}

int SofdecAdxtStopPlayback(void *handle, int first, int second, int third)
{
    ADXT_Stop(SOFDEC_AUDIO_WORK(handle)->handle);
    return 0;
}

int SofdecAdxtPausePlayback(void *owner, int pause)
{
    u8 stack_padding[24]; // stack padding
    SofdecContext *context = owner;
    SofdecAudioWork *audio = SOFDEC_AUDIO_WORK(context);

    switch (pause) {
    case 0: {
        AudioStream *handle;
        StreamTimeState *timing;

        audio->pauseRequest = 0;
        handle = audio->handle;
        timing = &context->timing;
        if (audio->paused != 1) {
            ADXT_Pause(handle, 0);
            SFTST_SetTimingMode(timing, 0);
        }
        break;
    }
    case 1: {
        AudioStream *handle = audio->handle;
        StreamTimeState *timing = &context->timing;

        ADXT_Pause(handle, 1);
        SFTST_SetTimingMode(timing, 1);
        break;
    }
    case 2:
        break;
    }
    return 0;
}

int SFADXT_GetWrite(void *handle, int first, int second, int third)
{
    return CriSofdecReportError(handle, (int)0xFF000C03);
}

int SFADXT_AddWrite(void *handle, int first, int second, int third)
{
    return CriSofdecReportError(handle, (int)0xFF000C03);
}

int SFADXT_GetRead(void *handle, int first, int second, int third)
{
    return CriSofdecReportError(handle, (int)0xFF000C03);
}

int SFADXT_AddRead(void *handle, int first, int second, int third)
{
    return CriSofdecReportError(handle, (int)0xFF000C03);
}

int SofdecAdxtPrepareAuxAudio(void *owner)
{
    struct {
        SofdecAudioWork *audio;
        AudioStream *handle;
    } state;
    SofdecAudioInfo *info;
    SofdecAuxInfo *metadata;

    state.audio = SOFDEC_AUDIO_WORK(owner);
    metadata = SOFDEC_AUX_LINK(owner)->info;
    if (metadata == NULL) {
        info = NULL;
    } else if (state.audio->disabled > 0) {
        info = NULL;
    } else {
        info = (SofdecAudioInfo *)SOFDEC_AUX_THIRD(metadata);
    }
    if (info == NULL) {
        return 0;
    }
    state.handle = state.audio->handle;
    if (state.audio->initialized) {
        return 0;
    }
    if (!info->initialized) {
        return 0;
    }
    ADXT_InsertHdrSfa(state.handle, info->channels, info->rate, info->samples);
    ADXT_SetTimeOfst(state.handle, 0);
    state.audio->initialized = 1;
    state.audio->process = SofdecAdxtWriteAuxAudio;
    return 0;
}

const f32 sofdecCentsPerNaturalLogRatio =
ASSET_sofdecCentsPerNaturalLogRatio
;
const f32 sofdecLogNormalPlaybackSpeed =
ASSET_sofdecLogNormalPlaybackSpeed
;
const f32 sofdecSemitonesPerCent =
ASSET_sofdecSemitonesPerCent
;



const SofdecAudioBackendMethods sofdec_audio_backend_methods = {
    {
        {SofdecInitAudioTransport, SofdecFinishAudioTransport},
        SofdecExecAudioPacket,
        SofdecCreateAudioPlayback,
        SofdecDestroyAudioPlayback,
        SofdecAdxtControlNoop,
        SofdecAdxtStartPlayback,
        SofdecAdxtStopPlayback,
        SofdecAdxtPausePlayback,
        {SFADXT_GetWrite, SFADXT_AddWrite, SFADXT_GetRead, SFADXT_AddRead},
        SofdecAdxtPrepareAuxAudio,
    },
};

/* The ADX scanner skips a completely zero frame of this size. */
const u8 sofdecEmptyAdxFrame[24] = {
ASSET_sofdecEmptyAdxFrame
};

s32 sofdecLastAudioCompletionError;
