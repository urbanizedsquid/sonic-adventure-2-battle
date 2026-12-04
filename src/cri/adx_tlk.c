/** The ADX playback service coordinates disc reads, stream decoding and PCM transfers to the audio backend. */

#include "assets/main/adx_tlk.inc"

#include "MAIN/cri_audio_playback_local.h"

void ADXT_CallDestroyCallback(AudioStream *stream)
{
    if (adxtDestroyStreamCallback) adxtDestroyStreamCallback(stream);
}

s32 ADXT_InsertSilence(AudioStream *owner, s32 channels, s32 samples)
{
    s32 requested;
    Buffer *queue = owner->stream;
    s32 first;
    s32 frame_bytes;
    s32 second;
    BufferChunk chunk;
    BufferChunk remainder;
    s32 frame_count;
    if (!queue) return 0;
    frame_bytes = (s32)((u32)channels * 18);
    frame_count = samples / 32;
    requested = (s32)((u32)frame_count * (u32)frame_bytes);
    queue->methods->get(queue, 0, requested, &chunk);
    first = (s32)((u32)frame_bytes * (u32)(chunk.size / frame_bytes));
    memset(chunk.data, 0, first);
    SJ_SplitChunk(&chunk, first, &chunk, &remainder);
    queue->methods->put(queue, 1, &chunk);
    queue->methods->unget(queue, 0, &remainder);
    requested -= first;
    queue->methods->get(queue, 0, requested, &chunk);
    second = (s32)((u32)frame_bytes * (u32)(chunk.size / frame_bytes));
    memset(chunk.data, 0, second);
    SJ_SplitChunk(&chunk, second, &chunk, &remainder);
    queue->methods->put(queue, 1, &chunk);
    queue->methods->unget(queue, 0, &remainder);
    return (s32)((u32)((s32)((u32)first + (u32)second) / frame_bytes) * 32);
}

s32 ADXT_IsEndcode(const u16 *data, s32 size, s32 *output)
{
    if (size < 2) return 0;
    if (*data != 0x8001) return 0;
    *output = size;
    return 1;
}

s32 ADXT_IsHeader(const u16 *data, s32 size, s32 *output)
{
    s16 offset;
    u16 magic;
    s8 format;
    s8 bits;
    s8 frame_bytes;
    s8 channels;
    s32 rate;
    s32 frames;
    s32 block;
    if (size < 2) return 0;
    magic = *data;
    if (magic != 0x8000) return 0;
    if (ADX_DecodeInfo((const u8 *)data, size, &offset, &format, &bits,
                   &frame_bytes, &channels, &rate, &frames, &block) < 0) return 0;
    *output = offset;
    return 1;
}

void ADXT_SetTimeOfst(AudioStream *stream, s32 value) { stream->offset = value; }

void ADXT_EntryErrFunc(CvFsErrorCallback callback, void *context) { ADXERR_EntryErrFunc(callback, context); }

void ADXT_SetTranspose(AudioStream *stream, s32 semitones, s32 cents)
{
}

void ADXT_Pause(AudioStream *stream, s32 paused)
{
    s32 count;
    s32 rate;
    s32 previous_pause = stream->paused;
    s32 state = stream->state;
    if (paused != previous_pause) {
        ADXCRS_Lock();
        stream->paused = (s8)paused;
        if ((u32)((s32)state - 3) <= 1) {
            if (paused == 1) {
                ADXRNA_SetPlaySw(stream->backend, 0);
                ADXRNA_GetPlaybackTime(stream->backend, &count, &rate);
                stream->reference_time = (s32)((f32)adxtTimeDenominator * ((f32)count / (f32)rate));
            } else {
                ADXRNA_SetPlaySw(stream->backend, 1);
                ADXRNA_GetPlaybackTime(stream->backend, &count, &rate);
                stream->reference_time = (s32)((f32)adxtTimeDenominator * ((f32)count / (f32)rate));
                stream->reference_tick = adxtReferenceTick;
            }
        }
        ADXCRS_Unlock();
    }
}

void ADXT_ClearErrCode(AudioStream *stream)
{
    stream->error = 0;
    stream->fade_position = 0;
    stream->fade_start = 0;
    stream->fade_end = 0;
}

s32 ADXT_GetErrCode(AudioStream *stream) { return stream->error; }

static inline s8 ADXTStreamUsage(s32 slot)
{
    AudioStream *stream = &criAudioStreams[slot];
    s8 used = stream->active;
    return used;
}

/** Service the disc and stream queues before advancing the active playback handles under the CRI lock. */
void ADXT_ExecServer(void)
{
    s32 i;
    ADXCRS_Lock();
    cvFsServiceDevices();
    CriPcmUpdateTransfers();
    adxtPcmTransferServiceState = 0;
    ADXF_ExecServer();
    adxtFileServerState = 0;
    ADXSTM_ExecServer();
    adxtStreamServerState = 0;
    for (i = 0; i < 16; ++i) {
        AudioStream *stream = &criAudioStreams[i];
        if (ADXTStreamUsage(i) == 1)
            ADXT_ExecHndl(stream);
    }
    ADXRNA_ExecServer();
    LSC_ExecServer();
    adxtAudioAndLinkServerState = 0;
    adxtServerCycleState = 0;
    ADXCRS_Unlock();
}

void AdxPlaybackSetSignedMode(AudioStream *stream, s32 mode) { stream->signed_mode = (s8)mode; }

void AdxPlaybackSetFrameRate(AudioStream *stream, s32 value) { stream->frame_rate = value; }

s32 AdxPlaybackGetGain(AudioStream *stream) { return stream->gain; }

void ADXT_SetOutVol(AudioStream *stream, s32 gain)
{
    stream->gain = (s16)gain;
    ADXRNA_SetOutVol(stream->backend, gain);
}

s32 ADXT_GetOutPan(AudioStream *stream, s32 channel)
{
    return *(s16 *)((u32)stream + 0x42 + (u32)channel * sizeof(s16));
}

void ADXT_SetOutPan(AudioStream *stream, s32 channel, s32 value)
{
    *(s16 *)((u32)stream + 0x42 + (u32)channel * sizeof(s16)) = (s16)value;
    if (channel < stream->channels) ADXRNA_SetOutPan(stream->backend, channel, value);
    else ADXERR_CallErrFunc1(adx_tlk_e8101208_adxt_set_out_pan_parameter_error_text);
}

s32 ADXT_GetNumChan(AudioStream *stream)
{
    if (stream->state >= 2) return ADXSJD_GetNumChan(stream->decoder);
    return 0;
}

s32 ADXT_GetSfreq(AudioStream *stream)
{
    if (stream->state >= 2) return ADXSJD_GetSfreq(stream->decoder);
    return 0;
}

s32 ADXT_GetNumSmpl(AudioStream *stream)
{
    if (stream->state >= 2) return ADXSJD_GetTotalNumSmpl(stream->decoder);
    return 0;
}

/** Report playback as a numerator and rate, using the audio backend to resynchronize the interpolated movie clock. */
void ADXT_GetTime(AudioStream *stream, s32 *numerator, s32 *denominator)
{
    s32 samples;
    s32 rate;
    s32 pending_samples;
    s32 decoded_samples;
    s32 format;
    s8 state;
    if (adxtMovieTimingMode == 0) {
        state = stream->state;
        if (state == 3 || state == 4) {
            *denominator = ADXSJD_GetSfreq(stream->decoder);
            pending_samples = CriPcmGetTotal(stream->decoder);
            *numerator = (s32)((u32)pending_samples - (u32)ADXRNA_GetNumData(stream->backend));
        } else if (state == 5) {
            *numerator = ADXSJD_GetTotalNumSmpl(stream->decoder);
            *denominator = ADXSJD_GetSfreq(stream->decoder);
            format = 16 / ADXSJD_GetOutBps(stream->decoder);
            *numerator = (s32)((u32)*numerator * (u32)format);
        } else {
            *numerator = 0;
            *denominator = 1;
        }
        *numerator = (s32)((u32)*numerator + (u32)stream->offset);
        return;
    }
    adxtMovieTimingError = adxtInitialTimingError;
    state = stream->state;
    if (state == 3 || state == 4) {
        if (stream->paused == 0) {
            *numerator = (s32)((u32)stream->reference_time +
                               ((u32)adxtReferenceTick - (u32)stream->reference_tick) * 100);
        } else {
            *numerator = stream->reference_time;
        }
        state = stream->state;
        if (state == 3 || state == 4) {
            rate = ADXSJD_GetSfreq(stream->decoder);
            decoded_samples = CriPcmGetTotal(stream->decoder);
            samples = (s32)((u32)decoded_samples - (u32)ADXRNA_GetNumData(stream->backend));
        } else if (state == 5) {
            samples = ADXSJD_GetTotalNumSmpl(stream->decoder);
            rate = ADXSJD_GetSfreq(stream->decoder);
            format = 16 / ADXSJD_GetOutBps(stream->decoder);
            samples = (s32)((u32)samples * (u32)format);
        } else {
            samples = 0;
            rate = 1;
        }
        samples = (s32)((u32)samples + (u32)stream->offset);
        adxtMovieTimingError = adxtMillisecondsPerSecond * (((f32)samples / (f32)rate) -
            ((f32)*numerator / (f32)adxtTimeDenominator));
        if (adxtMovieTimingError > adxtPositiveResyncThresholdMs || adxtMovieTimingError < adxtNegativeResyncThresholdMs) {
            ADXRNA_GetPlaybackTime(stream->backend, &samples, &rate);
            stream->reference_time = (s32)((f32)adxtTimeDenominator * ((f32)samples / (f32)rate));
            stream->reference_tick = adxtReferenceTick;
        }
    } else if (state == 5) {
        samples = ADXSJD_GetTotalNumSmpl(stream->decoder);
        rate = ADXSJD_GetSfreq(stream->decoder);
        format = 16 / ADXSJD_GetOutBps(stream->decoder);
        samples = (s32)((u32)samples * (u32)format);
        *numerator = (s32)((f32)adxtTimeDenominator * ((f32)samples / (f32)rate));
        *numerator += stream->reference_time + 1;
    } else {
        *numerator = 0;
    }
    *numerator = (s32)((u32)*numerator + (u32)stream->offset);
    *denominator = adxtTimeDenominator;
}

void AdxtSetMovieTimingMode(s32 mode)
{
    if (mode == 1) adxtTimeDenominator = 5994;
    else if (mode == 2) adxtTimeDenominator = 5000;
    adxtMovieTimingMode = mode;
}

s32 AdxPlaybackGetState(AudioStream *stream)
{
    return stream ->state;
}


void ADXT_Stop(AudioStream *stream)
{
    ADXRNA_SetPlaySw(stream->backend, 0);
    gcCiLinkedStreamServiceHook();
    if (stream->reader) {
        ADXSTM_Stop(stream->reader);
        ADXSTM_Destroy(stream->reader);
        if (stream->stream) stream->stream->methods->reset(stream->stream);
        stream->reader = 0;
    }
    ADXCRS_Lock();
    if ((s32)stream->mode == 4) {
        LSC_Stop(stream->file);
        if (stream->stream) stream->stream->methods->reset(stream->stream);
    }
    ADXCRS_Lock();
    ADXRNA_SetTransSw(stream->backend, 0);
    ADXRNA_SetPlaySw(stream->backend, 0);
    ADXSJD_Stop(stream->decoder);
    if ((s32)stream->mode == 2) {
        if (stream->stream) stream->stream->methods->destroy(stream->stream);
    }
    stream->stream = 0;
    stream->state = 0;
    ADXCRS_Unlock();
    ADXCRS_Unlock();
}

/** Attach a caller-owned stream queue and prime the per-channel PCM buffers for playback. */
void ADXT_StartSj(AudioStream *stream, Buffer *resource)
{
    s32 i;
    ADXT_Stop(stream);
    ADXCRS_Lock();
    for (i = 0; i < stream->channels; ++i) {
        stream->outputs[i]->methods->reset(stream->outputs[i]);
    }
    ADXSJD_SetInSj(stream->decoder, resource);
    stream->stream = resource;
    ResetStreamDecoder(stream->decoder);
    stream->state = 1;
    stream->mode = 3;
    stream->generation = 0;
    stream->pending = 1;
    stream->reference_time = 0;
    stream->reference_tick = adxtReferenceTick;
    ADXCRS_Unlock();
}

void AdxtStartFileRead(AudioStream *stream)
{
    ADXSTM_SetBufSize(stream->reader, (s32)((u32)(s32)stream->threshold << 11),
                      (s32)((u32)(s32)stream->blocks << 11));
    ADXSTM_SetEos(stream->reader, 25);
    ADXSTM_Start(stream->reader);
    ADXT_StartStreamDecoder(stream, stream->input);
    stream->mode = 0;
}

void ADXT_StartStreamDecoder(AudioStream *stream, Buffer *resource)
{
    s32 i;
    for (i = 0; i < stream->channels; ++i) {
        stream->outputs[i]->methods->reset(stream->outputs[i]);
    }
    ADXSJD_SetInSj(stream->decoder, resource);
    stream->stream = resource;
    ResetStreamDecoder(stream->decoder);
    stream->state = 1;
    stream->generation = 0;
    stream->primed = 0;
    stream->limit = 0x7FFFFFFF;
    stream->position = -1;
    stream->reference_time = 0;
    stream->reference_tick = adxtReferenceTick;
}

void ADXT_Destroy(AudioStream *stream)
{
    Buffer *resource;
    s32 i;
    if (!stream) return;
    if (adxtDestroyStreamCallback) adxtDestroyStreamCallback(stream);
    if (stream->active == 1) ADXT_Stop(stream);
    if (stream->backend) ADXRNA_Destroy(stream->backend);
    if (stream->decoder) ADXSJD_Destroy(stream->decoder);
    if (stream->reader) ADXSTM_Destroy(stream->reader);
    ADXCRS_Lock();
    if (stream->file) LSC_Destroy(stream->file);
    if (stream->input) stream->input->methods->destroy(stream->input);
    for (i = 0; i < stream->channels; ++i) {
        if ((resource = stream->outputs[i]) != NULL) resource->methods->destroy(resource);
        resource = stream->auxiliary_buffers[i];
        if (resource) resource->methods->destroy(resource);
        resource = stream->extra_buffers[i];
        if (resource) resource->methods->destroy(resource);
    }
    if (stream->auxiliary) ADXAMP_Destroy(stream->auxiliary);
    memset(stream, 0, sizeof(*stream));
    stream->active = 0;
    ADXCRS_Unlock();
}

AudioStream *ADXT_Create(s32 channels, u8 *memory, s32 bytes)
{
    u32 aligned = ((u32)memory + 63) & ~63U;
    u32 available = (u32)bytes - (aligned - (u32)memory);
    u32 reserved;
    AudioStream *stream;
    BufferChunk *input_memory;
    s32 i;
    s32 channel;
    s32 block_count;
    for (i = 0; i < 16; ++i) {
        if (criAudioStreams[i].active == 0) break;
    }
    if (i == 16) return 0;
    stream = criAudioStreams + i;
    memset(stream, 0, sizeof(*stream));
    reserved = ((u32)channels * 0x2060) << 1;
    stream->channels = (s8)channels;
    stream->input_memory.data = (u8 *)(aligned + reserved);
    stream->input_memory.size = (s32)((available - reserved - 0x24) & ~0x7FFU);
    stream->input_mirror = 0x24;
    stream->channel_data = (u8 *)aligned;
    stream->channel_samples = 0x2000;
    stream->channel_stride = 0x2060;
    stream->stream = 0;
    input_memory = &stream->input_memory;
    stream->input = (Buffer *)CriRingBufferCreate(input_memory->data, input_memory->size, stream->input_mirror);
    if (!stream->input) {
        ADXT_Destroy(stream);
        return 0;
    }
    for (channel = 0; channel < channels; ++channel) {
        stream->outputs[channel] = (Buffer *)CriRingBufferCreate(
            stream->channel_data + stream->channel_stride * channel * 2,
            (s32)((u32)stream->channel_samples * 2),
            (s32)(((u32)stream->channel_stride - (u32)stream->channel_samples) * 2));
        if (!stream->outputs[channel]) {
            ADXT_Destroy(stream);
            return 0;
        }
    }
    if (!(stream->decoder = ADXSJD_Create(stream->input, channels, stream->outputs))) {
        ADXT_Destroy(stream);
        return 0;
    }
    if (!(stream->backend = ADXRNA_Create(stream->outputs, channels))) {
        ADXT_Destroy(stream);
        return 0;
    }
    if (!(stream->file = LSC_Create(stream->input))) {
        ADXT_Destroy(stream);
        return 0;
    }
    stream->frame_rate = 60;
    block_count = stream->input_memory.size / 2048;
    stream->blocks = block_count;
    stream->threshold = adxtInputBlockThresholdRatio * (f64)stream->blocks;
    stream->gain = 0;
    for (i = 0; i < channels; ++i) {
        stream->gains[i] = -128;
    }
    stream->bounded = 1;
    stream->firstCreationResetWord = 0;
    stream->secondCreationResetWord = 0;
    stream->thirdCreationResetWord = 0;
    stream->error = 0;
    stream->fade_position = 0;
    stream->fade_start = 0;
    stream->fade_end = 0;
    stream->signed_mode = 1;
    stream->paused = 0;
    stream->offset = 0;
    stream->pending = 1;
    stream->active = 1;
    return stream;
}

const char adx_tlk_e8101208_adxt_set_out_pan_parameter_error_text[] ATTRIBUTE_ALIGN(4) = "E8101208 ADXT_SetOutPan: parameter error";

void (*adxtDestroyStreamCallback)(AudioStream *);
s32 adxtTimeDenominator;
f32 adxtMovieTimingError;
s32 adxtAudioAndLinkServerState;
s32 adxtStreamServerState;
s32 adxtFileServerState;
s32 adxtPcmTransferServiceState;
s32 adxtServerCycleState;
s32 adxtMovieTimingMode;

const f32 adxtInitialTimingError =
ASSET_adxtInitialTimingError
;
const f32 adxtMillisecondsPerSecond =
ASSET_adxtMillisecondsPerSecond
;
const f32 adxtPositiveResyncThresholdMs =
ASSET_adxtPositiveResyncThresholdMs
;
const f32 adxtNegativeResyncThresholdMs =
ASSET_adxtNegativeResyncThresholdMs
;
const f64 adxtInputBlockThresholdRatio =
ASSET_adxtInputBlockThresholdRatio
;
