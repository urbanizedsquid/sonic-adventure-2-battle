/** Stream-joint audio conversion feeds compressed input into the PCM decoder and can encode PCM back to ADX. */

#include <samt/core.h>

#include "MAIN/cri_audio_runtime_local.h"

void ADXAMP_SetSfreq(AudioAuxiliary *t, s32 value)
{
    *(s32 *)((u8 *)t + 0x20) = value;
}

void ADXAMP_Destroy(AudioAuxiliary *t)
{
    if (t) {
        ADXCRS_Lock();
        memset(t, 0, 0x30);
        ADXCRS_Unlock();
    }
}

#include <samt/core.h>

#include "MAIN/cri_audio_runtime_local.h"

PcmStreamTransfer criPcmTransfers[16];

u8 *CriPcmGetHeader(PcmStreamTransfer *t)
{
    return t->header;
}

s32 ADXSJD_GetLpEndOfst(PcmStreamTransfer *t)
{
    return ADXB_GetLpEndOfst(t->decoder);
}

s32 ADXSJD_GetLpEndPos(PcmStreamTransfer *t)
{
    return ADXB_GetLpEndPos(t->decoder);
}

s32 ADXSJD_GetLpStartOfst(PcmStreamTransfer *t)
{
    return ADXB_GetLpStartOfst(t->decoder);
}

s32 ADXSJD_GetLpStartPos(PcmStreamTransfer *t)
{
    return ADXB_GetLpStartPos(t->decoder);
}

s32 ADXSJD_GetNumLoop(PcmStreamTransfer *t)
{
    return ADXB_GetNumLoop(t->decoder);
}

s32 ADXSJD_GetTotalNumSmpl(PcmStreamTransfer *t)
{
    return ADXB_GetTotalNumSmpl(t->decoder);
}

s32 ADXSJD_GetBlkSmpl(PcmStreamTransfer *t)
{
    return ADXB_GetBlkSmpl(t->decoder);
}

s32 ADXSJD_GetOutBps(PcmStreamTransfer *t)
{
    return ADXB_GetOutBps(t->decoder);
}

s32 ADXSJD_GetNumChan(PcmStreamTransfer *t)
{
    return ADXB_GetNumChan(t->decoder);
}

s32 ADXSJD_GetSfreq(PcmStreamTransfer *t)
{
    return ADXB_GetSfreq(t->decoder);
}

s32 ADXSJD_GetFormat(PcmStreamTransfer *t)
{
    return CriAudioGetCodecFamily(t->decoder);
}

void CriPcmSetNotifyBytes(PcmStreamTransfer *t, s32 value)
{
    t->notify_bytes = value;
}

void CriPcmSetNotifyCount(PcmStreamTransfer *t, s32 value)
{
    t->notify_count = value;
}

void CriPcmSetNotifyPosition(PcmStreamTransfer *t, s32 value)
{
    t->notify_at = value;
}

void CriPcmSetNotifyCallback(PcmStreamTransfer *t, void (*callback)(void *), void *context)
{
    t->notify = callback;
    t->notify_context = context;
}

void CriPcmSetDecodedCount(PcmStreamTransfer *t, s32 value)
{
    t->decoded = value;
}

s32 CriPcmGetTotal(PcmStreamTransfer *t)
{
    return t -> total;
}


void CriPcmUpdateTransfers(void)
{
    s32 i;
    PcmStreamTransfer *transfer;

    for (i = 0; i < 16; i++) {
        transfer = &criPcmTransfers[i];
        if (transfer->used == 1) {
            if (transfer->state == 2) {
                UpdateStreamDecoder(transfer);
            } else if (transfer->state == 1) {
                adxsjd_decode_prep(transfer);
            }
        }
    }
}

void ADXSJD_ExecHndl(PcmStreamTransfer *t)
{
    PcmTransfer *d;

    if (t->state == 2) {
        d = t->decoder;
        if (ADXB_GetStat(d) == 0) {
            adxsjd_decexec_start(t);
        }
        ADXB_ExecHndl(d);
        if (ADXB_GetStat(d) == 3) {
            FinishStreamDecodeBlock(t);
        }
        if (d->family == 10) {
            PcmTransfer *current = t->decoder;
            s32 count = ADXB_GetTotalNumSmpl(current);
            s32 bytes = ADXB_GetDecDtLen(current);
            s32 available = ADXB_GetDecNumSmpl(current);
            count = (s32)((u32)count - (u32)t->decoded);
            count = available < count ? available : count;
            t->total = (s32)((u32)t->total + (u32)count);
            t->bytes = (s32)((u32)t->bytes + (u32)bytes);
            t->decoded = (s32)((u32)t->decoded + (u32)count);
        }
    } else if (t->state == 1) {
        adxsjd_decode_prep(t);
    }
}

void UpdateStreamDecoder(PcmStreamTransfer *t)
{
    PcmTransfer *d = t->decoder;

    if (ADXB_GetStat(d) == 0) {
        adxsjd_decexec_start(t);
    }
    ADXB_ExecHndl(d);
    if (ADXB_GetStat(d) == 3) {
        FinishStreamDecodeBlock(t);
    }
    if (d->family == 10) {
        s32 count;
        s32 bytes;
        s32 available;
        d = t->decoder;
        count = ADXB_GetTotalNumSmpl(d);
        bytes = ADXB_GetDecDtLen(d);
        available = ADXB_GetDecNumSmpl(d);
        count = (s32)((u32)count - (u32)t->decoded);
        count = available < count ? available : count;
        t->total = (s32)((u32)t->total + (u32)count);
        t->bytes = (s32)((u32)t->bytes + (u32)bytes);
        t->decoded = (s32)((u32)t->decoded + (u32)count);
    }
}

/** Recycle consumed input, publish the decoded PCM for each channel and deliver any sample-count notification. */
void FinishStreamDecodeBlock(PcmStreamTransfer *t)
{
    BufferChunk first;
    BufferChunk rest;
    s32 i;
    s32 count;
    s32 available;
    Buffer *input = t->input;
    PcmTransfer *d = t->decoder;
    s32 bytes;

    count = ADXB_GetTotalNumSmpl(d);
    bytes = ADXB_GetDecDtLen(d);
    available = ADXB_GetDecNumSmpl(d);
    count -= t->decoded;
    if (available < count) {
        count = available;
    }
    SJ_SplitChunk(&t->input_chunk, bytes, &first, &rest);
    input->methods->put(input, 0, &first);
    input->methods->unget(input, 1, &rest);
    for (i = 0; i < ADXB_GetNumChan(t->decoder); i++) {
        SJ_SplitChunk(&t->output_chunk[i], count * 2, &first, &rest);
        if (t->data_callback) {
            t->data_callback(t->data_context, i, first.data, first.size);
        }
        t->output[i]->methods->put(t->output[i], 1, &first);
        t->output[i]->methods->unget(t->output[i], 0, &rest);
    }
    t->total += count;
    t->bytes += bytes;
    t->decoded += count;
    t->notify_count += count;
    t->notify_bytes += bytes;
    if (t->notify_at >= 0 && t->notify_count >= t->notify_at && t->notify) {
        t->notify(t->notify_context);
    }
    ADXB_Reset(d);
}

static inline s32 PcmAvailableSamples(Buffer *output)
{
    s32 bytes = output->methods->available(output, 0);
    return (u32)bytes / sizeof(s16);
}

void adxsjd_decexec_start(PcmStreamTransfer *stream)
{
    PcmTransfer *decoder = stream->decoder;
    Buffer *input = stream->input, *output;
    s32 needed;
    s32 ended = stream->ended;

    if (ended == 1 && input->methods->available(input, 1) == 0) {
        stream->state = 3;
        return;
    }
    input->methods->get(input, 1, 0x7FFFFFFF, &stream->input_chunk);
    if (CriAudioGetCodecFamily(decoder) == 0 && stream->input_chunk.size >= 2 &&
        *(u16 *)stream->input_chunk.data == 0x8001U) {
        stream->state = 3;
        input->methods->unget(input, 1, &stream->input_chunk);
        return;
    }
    if (stream->decoded >= ADXB_GetTotalNumSmpl(stream->decoder)) {
        stream->state = 3;
        input->methods->unget(input, 1, &stream->input_chunk);
        return;
    }
    needed = ADXB_GetBlkSmpl(stream->decoder);
    output = stream->output[0];
    if (PcmAvailableSamples(output) < needed) {
        input->methods->unget(input, 1, &stream->input_chunk);
        return;
    }
    if (CriAudioGetCodecFamily(decoder) == 10) {
        input->methods->unget(input, 1, &stream->input_chunk);
    }
    ADXB_EntryData(decoder, stream->input_chunk.data, stream->input_chunk.size);
    ADXB_Start(decoder);
}

static inline void PcmRequestOutputChunk(const PcmStreamTransfer *stream, s32 channel,
                                         BufferChunk *chunk)
{
    stream->output[channel]->methods->get(stream->output[channel], 0, 0x4000, chunk);
}

void *adxsjd_get_wr(void *context, s32 *offset, s32 *count, s32 *until_notify)
{
    PcmStreamTransfer *stream = context;
    Buffer *first = stream->output[0];
    s32 channel;
    u8 *ring_data;

    for (channel = 0; channel < ADXB_GetNumChan(stream->decoder); ++channel) {
        PcmRequestOutputChunk(context, channel, &stream->output_chunk[channel]);
    }
    ring_data = CriRingBufferGetStorage((RingBuffer *)first);
    *offset = ((u32)stream->output_chunk[0].data - (u32)ring_data) >> 1;
    {
        s32 limit = stream->limit;
        s32 samples = (s32)((u32)stream->output_chunk[0].size >> 1);
        if (samples < limit) {
            limit = samples;
        }
        *count = limit;
    }
    if (stream->notify_at >= 0) {
        *until_notify = (s32)((u32)stream->notify_at - (u32)stream->notify_count);
    } else {
        *until_notify = 0x1FFFFFFF;
    }
    return ADXB_GetPcmBuf(stream->decoder);
}

/** Wait for a complete audio header and leave it in the queue when the AHX decoder needs to parse it again. */
void adxsjd_decode_prep(PcmStreamTransfer *t)
{
    BufferChunk chunk;
    BufferChunk rest;
    PcmStreamTransfer *owner = t;
    PcmTransfer *d = t->decoder;
    Buffer *input = t->input;
    s32 bytes;

    input->methods->get(input, 1, 0x1000, &chunk);
    if (chunk.size < 16) {
        input->methods->unget(input, 1, &chunk);
        return;
    }
    bytes = ADXB_DecodeHeader(d, chunk.data, chunk.size);
    if (!bytes || bytes > chunk.size) {
        input->methods->unget(input, 1, &chunk);
        return;
    }
    owner->header_size = bytes;
    if (CriAudioGetCodecFamily(d) == 4) {
        owner->ended = 1;
    }
    if (CriAudioGetCodecFamily(d) == 2) {
        memcpy(owner->header, chunk.data, chunk.size < 64 ? chunk.size : 64);
    }
    if (CriAudioGetCodecFamily(d) == 10) {
        input->methods->unget(input, 1, &chunk);
    } else {
        SJ_SplitChunk(&chunk, bytes, &chunk, &rest);
        input->methods->put(input, 0, &chunk);
        input->methods->unget(input, 1, &rest);
    }
    owner->state = 2;
}

void ADXSJD_Stop(PcmStreamTransfer *t)
{
    PcmStreamTransfer *owner = t;
    PcmTransfer *decoder = t->decoder;

    ADXB_Stop(decoder);
    owner->state = 0;
}

void ResetStreamDecoder(PcmStreamTransfer *t)
{
    t->header_size = 0;
    t->total = 0;
    t->bytes = 0;
    t->decoded = 0;
    t->limit = 0x7FFFFFFF;
    t->notify_at = -1;
    t->notify_count = 0;
    t->notify_bytes = 0;
    t->ended = 0;
    t->state = 1;
}

void ADXSJD_SetMaxDecSmpl(PcmStreamTransfer *t, s32 limit)
{
    t->limit = limit;
    ADXB_SetAhxDecSmpl(t->decoder, limit);
}

void ADXSJD_SetInSj(PcmStreamTransfer *t, Buffer *input)
{
    t->input = input;
    ADXB_SetAhxInSj(t->decoder, input);
}

s32 ADXSJD_GetStat(PcmStreamTransfer *t)
{
    return t ->state;
}


void ADXSJD_Destroy(PcmStreamTransfer *t)
{
    if (t) {
        if (t->decoder) {
            ADXB_Destroy(t->decoder);
        }
        ADXCRS_Lock();
        memset(t, 0, sizeof(*t));
        ADXCRS_Unlock();
    }
}

PcmStreamTransfer *ADXSJD_Create(Buffer *input, s32 channels, Buffer **outputs)
{
    u8 *data;
    u32 samples;
    u32 extra;
    Buffer *first = outputs[0];
    PcmStreamTransfer *t;
    s32 i;

    for (i = 0; i < 16; i++) {
        if (criPcmTransfers[i].used == 0) {
            break;
        }
    }
    if (i == 16) {
        return 0;
    }
    t = &criPcmTransfers[i];
    data = CriRingBufferGetStorage((RingBuffer *)first);
    samples = (u32)CriRingBufferGetCapacity((RingBuffer *)first) >> 1;
    extra = (u32)CriRingBufferGetMirrorSize((RingBuffer *)first) >> 1;
    extra = samples + extra;
    t->decoder = ADXB_Create(channels, (s16 *)data, samples, extra);
    if (t->decoder == 0) {
        return 0;
    }
    ADXB_EntryGetWrFunc(t->decoder, adxsjd_get_wr, t);
    t->input = input;
    t->channels = (s8)channels;
    for (i = 0; i < channels; i++) {
        t->output[i] = outputs[i];
    }
    t->state = 0;
    t->header_size = 0;
    t->total = 0;
    t->bytes = 0;
    t->decoded = 0;
    t->limit = 0x7FFFFFFF;
    t->notify_at = -1;
    t->notify_count = 0;
    t->notify_bytes = 0;
    t->ended = 0;
    t->notify = 0;
    t->notify_context = 0;
    t->data_callback = 0;
    t->data_context = 0;
    t->used = 1;
    return t;
}

void CriPcmClearTransfers(void)
{
    memset(criPcmTransfers, 0, sizeof(criPcmTransfers));
}

void CriPcmInitTransfers(void)
{
    ADXB_Init();
    memset(criPcmTransfers, 0, sizeof(criPcmTransfers));
}

#include "assets/main/adx_sje.inc"

#include "cri/cri_audio_decoder_context_local.h"

const char criAudioCopyrightTag[7] = {
ASSET_criAudioCopyrightTag
};

s32 criAdpcmScaleLimit =
ASSET_criAdpcmScaleLimit
;
const char *criAudioCopyrightMarker = criAudioCopyrightTag;


/* Saturate the signed PCM sample and the four-bit ADPCM code. */
#define CLAMP_SAMPLE(value) \
    ((s16)(((value) < -32768 ? -32768 : (value)) > 32767 ? 32767 : \
           ((value) < -32768 ? -32768 : (value))))
#define QUANTIZED_VALUE(sample) \
    ((s16)(sample) < 0 ? ((s16)(sample) - 2340) / 4681 : ((s16)(sample) + 2340) / 4681)
#define CLAMP_ADPCM_CODE(value) \
    ((s8)(((value) < -8 ? -8 : (value)) < 7 ? \
          ((value) < -8 ? -8 : (value)) : 7))

void ADXSJE_ExecServer(void)
{
    s32 i;
    for (i = 0; i < 8; ++i) {
        AudioDecoderContext *encoder = &audio_decoder_context_table[i];
        if ((s32)(u8)encoder->used == 1) {
            if (encoder->state == 1) adxsje_header_exec(encoder);
            else if (encoder->state == 2) adxsje_encode_exec(encoder);
        }
    }
}

/** Encode while the output can accept full ADX blocks, then append the stream end code when space permits. */
void adxsje_encode_exec(AudioDecoderContext *e) {
    Buffer *out;
    s32 done;
    for (;;) {
        if (!e->ended) {
            do {
                out = e->output;
                done = 0;
                do {
                    if (out->methods->available(out, 0) / 18 / e->channelCount <= 0 || adxsje_encode_data(e) == 0) break;
                    done += adxsje_output_sdata(e);
                }
                while (e->position < e->limit);
                if (done == 0) return;
                e->total += done;
            }
            while (e->position < e->limit);
            e->ended = 1;
        }
        else {
            if (adxsje_write_end_code(e) > 0) e->state = 3;
            break;
        }
    }
}

static inline void EncoderSetPredictorCoefficients(EncoderPredictor *predictor, s16 first, s16 second)
{
    predictor->coefficients.first = first;
    predictor->coefficients.second = second;
}

static inline void EncoderSetChannelCoefficients(EncoderChannel *channel, s16 first, s16 second)
{
    channel->coefficients.first = first;
    channel->coefficients.second = second;
}

static inline void EncoderInitializeChannel(EncoderChannel *channel, s16 frequency, s32 sample_rate)
{
    s16 first;
    s16 second;
    ADX_GetCoefficient(frequency, sample_rate, &first, &second);
    EncoderSetChannelCoefficients(channel, first, second);
    EncoderSetPredictorCoefficients(channel->predictor, first, second);
}

void adxsje_header_exec(AudioDecoderContext *encoder)
{
    s32 written;
    s32 i;
    written = adxsje_output_header(encoder, encoder->output);
    if (written) {
        encoder->total += written;
        for (i = 0; i < encoder->channelCount; ++i) {
            EncoderInitializeChannel(encoder->channel[i], (s16)encoder->frequency,
                                     encoder->sampleRate);
        }
        encoder->state = 2;
    }
}

void ADXSJE_SetConfigSfa(AudioDecoderContext *e, s32 channels, s32 rate, s32 frames) {
    e->channelCount = channels;
    e->sampleRate = rate;
    e->limit = frames;
    e->frames = frames;
    e->headerSize = 0x11C;
}

void ADXSJE_Stop(AudioDecoderContext *e) {
    e->ended = 1;
}

void ADXSJE_Start(AudioDecoderContext *e) {
    e->reservedBeforeTotal = 0;
    e->total = 0;
    e->position = 0;
    e->ended = 0;
    e->state = 1;
}

static inline void EncoderReleaseChannel(EncoderChannel *channel)
{
    if (channel) {
        channel->used = 0;
        memset(channel, 0, sizeof(*channel));
    }
}

void ADXSJE_Destroy(AudioDecoderContext *e)
{
    if (e) {
        ADXCRS_Lock();
        if (e->channel[0]) EncoderReleaseChannel(e->channel[0]);
        if (e->channel[1]) EncoderReleaseChannel(e->channel[1]);
        memset(e, 0, 4);
        ADXCRS_Unlock();
    }
}

AudioDecoderContext *ADXSJE_Create(s32 count, Buffer *const *inputs, Buffer *output) {
    s32 length;
    s32 i;
    AudioDecoderContext *e;
    length = strlen(criAudioCopyrightMarker);
    for (i = 0; i < 8; i++) if (audio_decoder_context_table[i].used == 0) break;
    if (i == 8) return 0;
    e = &audio_decoder_context_table[i];
    e->channels = count;
    for (i = 0; i < count; i++) e->inputs[i] = inputs[i];
    e->output = output;
    e->state = 0;
    e->reservedBeforeTotal = 0;
    e->total = 0;
    e->position = 0;
    e->retainedSampleLimitDefault = 0x7FFF0000;
    e->headerSize = length + 20;
    e->headerSize = ((e->headerSize + 3) / 4) * 4;
    e->headerSize = e->headerSize - 4 > 14 ? e->headerSize - 4 : 14;
    e->format = 3;
    e->channelCount = count;
    e->sampleRate = 44100;
    e->bits = 4;
    e->frameBytes = 18;
    e->blockSize = ((e->frameBytes - 2) * 8) / e->bits;
    e->frames = 0x7FFF0000;
    e->frequency = 500;
    e->loopPaddingSamples = 0;
    e->loopCount = 0;
    e->loopStartSample = 0;
    e->loopStartOffset = 0;
    e->loopEndSample = 0;
    e->loopEndOffset = 0;
    e->reservedBeforeLimit = 0;
    e->limit = 0;
    e->blockRoundedFrames = ((e->frames - 1) / e->blockSize + 1) * e->blockSize;
    e->channel[0] = adxsje_prdflt_create(e->blockSize);
    e->channel[1] = adxsje_prdflt_create(e->blockSize);
    e->used = 1;
    return e;
}

void ADXSJE_Finish(void) {
    memset(audio_decoder_context_table, 0, sizeof(audio_decoder_context_table));
}

void ADXSJE_Init(void) {
    memset(audio_decoder_context_table, 0, sizeof(audio_decoder_context_table));
}

/* Native uses inline stmw/lmw here, without save/restore helper calls. */
s32 adxsje_output_header(AudioDecoderContext *header, Buffer *output)
{
    s8 byteValue;
    s16 shortValue;
    s32 wordValue;
    s32 headerBytes;
    s32 copyrightOffset;
    s32 i;
    s32 baseHeaderSize;
    u32 copyrightLength = strlen(criAudioCopyrightMarker);
    Buffer *stream = output;

    shortValue = -0x8000;
    if (adxsje_write68(&shortValue, sizeof(shortValue), 1, stream) != 1)
        goto failed;
    shortValue = header->headerSize;
    if (adxsje_write68(&shortValue, sizeof(shortValue), 1, stream) != 1)
        goto failed;
    byteValue = header->format;
    if (adxsje_write68(&byteValue, sizeof(byteValue), 1, stream) != 1)
        goto failed;
    byteValue = header->frameBytes;
    if (adxsje_write68(&byteValue, sizeof(byteValue), 1, stream) != 1)
        goto failed;
    byteValue = header->bits;
    if (adxsje_write68(&byteValue, sizeof(byteValue), 1, stream) != 1)
        goto failed;
    byteValue = header->channelCount;
    if (adxsje_write68(&byteValue, sizeof(byteValue), 1, stream) != 1)
        goto failed;
    wordValue = header->sampleRate;
    if (adxsje_write68(&wordValue, sizeof(wordValue), 1, stream) != 1)
        goto failed;
    wordValue = header->frames;
    if (adxsje_write68(&wordValue, sizeof(wordValue), 1, stream) != 1)
        goto failed;
    shortValue = header->frequency;
    if (adxsje_write68(&shortValue, sizeof(shortValue), 1, stream) != 1)
        goto failed;
    byteValue = 3;
    if (adxsje_write68(&byteValue, sizeof(byteValue), 1, stream) != 1)
        goto failed;
    byteValue = 0;
    if (adxsje_write68(&byteValue, sizeof(byteValue), 1, stream) != 1)
        goto failed;

    /* The stored header size excludes the signature and size fields. */
    baseHeaderSize = 0x10;
    headerBytes = baseHeaderSize;
    if (header->loopCount > 0) {
        shortValue = header->loopPaddingSamples;
        if (adxsje_write68(&shortValue, sizeof(shortValue), 1, stream) != 1)
            goto failed;
        shortValue = header->loopCount;
        if (adxsje_write68(&shortValue, sizeof(shortValue), 1, stream) != 1)
            goto failed;
        headerBytes = baseHeaderSize + 4;
        for (i = 0; i < header->loopCount; ++i) {
            shortValue = i;
            if (adxsje_write68(&shortValue, sizeof(shortValue), 1, stream) != 1)
                goto failed;
            shortValue = 1;
            if (adxsje_write68(&shortValue, sizeof(shortValue), 1, stream) != 1)
                goto failed;
            wordValue = header->loopStartSample;
            if (adxsje_write68(&wordValue, sizeof(wordValue), 1, stream) != 1)
                goto failed;
            wordValue = header->loopStartOffset;
            if (adxsje_write68(&wordValue, sizeof(wordValue), 1, stream) != 1)
                goto failed;
            wordValue = header->loopEndSample;
            if (adxsje_write68(&wordValue, sizeof(wordValue), 1, stream) != 1)
                goto failed;
            wordValue = header->loopEndOffset;
            if (adxsje_write68(&wordValue, sizeof(wordValue), 1, stream) != 1)
                goto failed;
            headerBytes += 0x14;
        }
    }
    byteValue = 0;
    copyrightOffset = (u32)header->headerSize - copyrightLength;
    while (headerBytes < copyrightOffset) {
        if (adxsje_write68(&byteValue, sizeof(byteValue), 1, stream) != 1)
            goto failed;
        ++headerBytes;
    }
    if (adxsje_write68(criAudioCopyrightMarker, 1, copyrightLength, stream) != (s32)copyrightLength)
        goto failed;
    headerBytes += copyrightLength;
    return headerBytes;
failed:
    return 0;
}

s32 adxsje_write_end_code(AudioDecoderContext *e) {
    s8 byteValue;
    s16 shortValue;
    s32 i;
    s32 remainder;
    s32 length;
    Buffer *out = e->output;
    s32 position = e->position;
    if (e->loopCount <= 0) length = e->frameBytes;
    else length = ((position + e->frameBytes + 2047) / 2048) * 2048 - position;
    remainder = length - 4;
    if (out->methods->available(out, 0) < length) return 0;
    shortValue = -32767;
    adxsje_write68(&shortValue, 2, 1, out);
    shortValue = remainder;
    adxsje_write68(&shortValue, 2, 1, out);
    byteValue = 0;
    for (i = 0; i < remainder; i++) adxsje_write68(&byteValue, 1, 1, out);
    return length;
}

/* TODO: MWCC allocates the scale subtraction and sign extension differently. */
s32 adxsje_output_sdata(AudioDecoderContext *e)
{
    s32 ch;
    s32 total = 0;
    Buffer *output = e->output;

    for (ch = 0; ch < e->channelCount; ++ch) {
        s16 scale = e->scales[ch];
        u8 byte;
        scale = scale - 1;
        byte = (s8)(scale >> 8);
        adxsje_write68(&byte, 1, 1, output);
        byte = scale & 0xFF;
        adxsje_write68(&byte, 1, 1, output);
        adxsje_write68(e->blocks[ch], 1, 16, output);
        total += 18;
    }
    return total;
}

/* Native uses inline stmw/lmw here, without save/restore helper calls. */
s32 adxsje_encode_data(AudioDecoderContext *e)
{
    s16 *input[2];
    s32 currentPosition;
    s32 remaining;
    s32 count;
    s32 ch;
    EncoderChannel *channel;
    EncoderPredictor *predictor;
    s16 previous;
    s16 previous2;

    input[0] = e->samples[0];
    input[1] = e->samples[1];
    currentPosition = e->position;
    remaining = e->limit - currentPosition;
    count = e->blockSize < remaining ? e->blockSize : remaining;
    if (!adxsje_read_pcm(e, currentPosition, count, input)) return 0;
    if (count < e->blockSize) {
        for (ch = 0; ch < e->channelCount; ++ch) {
            if (input[ch]) memset(input[ch] + count, 0, (e->blockSize - count) * 2);
        }
    }
    e->position += e->blockSize;
    for (ch = 0; ch < e->channelCount; ++ch) {
        adxsje_calc_rsig(e, ch);
        channel = e->channel[ch];
        predictor = channel->predictor;
        e->scales[ch] = channel->scale;
        e->ratios[ch] = channel->ratio;
        previous2 = predictor->previous2;
        previous = predictor->previous;
        e->previous[ch] = previous;
        e->previous2[ch] = previous2;
        adxsje_set_rsig(e, ch);
    }
    return e->blockSize;
}

/* Quantize one channel of residuals and pack the codes into its ADX block. */
void adxsje_set_rsig(AudioDecoderContext *e, s32 ch)
{
    s16 *residual;
    s16 *scaled;
    s16 *reconstructed;
    s32 i;
    s32 packed_index;
    s8 quantized;
    s32 samples_per_byte;
    EncoderChannel *channel;
    u8 *packed;
    s32 outputByte;
    s32 sample;

    residual = e->residual[ch];
    scaled = e->scaled[ch];
    reconstructed = e->reconstructed[ch];
    packed = e->blocks[ch];
    outputByte = -1;
    samples_per_byte = 8 / e->bits;
    channel = e->channel[ch];
    packed_index = 0;
    for (i = 0; i < e->blockSize; ++i) {
        residual[i] = channel == NULL ? (s16)0 : channel->residual[i];
        sample = (s32)(channel->ratio * (f64)residual[i]);
        {
            s32 value = sample;
            sample = (value < -32768 ? -32768 : value) > 32767 ?
                32767 : (sample < -32768 ? -32768 : value);
            scaled[i] = (s16)sample;
        }
        {
            s32 quotient;
            if (scaled[i] < 0)
                quotient = (sample - 2340) / 4681;
            else
                quotient = (sample + 2340) / 4681;
            if ((quotient < -8 ? -8 : quotient) < 7) {
                if (quotient < -8)
                    quotient = -8;
            } else {
                quotient = 7;
            }
            quantized = (s8)quotient;
        }
        sample = (s32)(channel->ratio * (f64)(channel->scale * quantized));
        reconstructed[i] = ((int)sample < -32768 ? -32768 : sample) > 32767 ?
            32767 : (sample < -32768 ? -32768 : sample);
        if (i % samples_per_byte == 0) {
            packed[++outputByte] = 0;
            packed_index = 1;
        }
        {
            quantized = (s8)((u8)((u32)quantized << (8 - e->bits)) >> (8 - e->bits));
            packed[outputByte] |= (s8)((u32)quantized << (e->bits * (samples_per_byte - packed_index)));
        }
        ++packed_index;
    }
}

static inline s32 EncoderQuantizeResidual(s32 scaled)
{
    s32 inputSample = (s16)(((int)scaled < -32768 ? -32768 : scaled) > 32767 ?
               32767 : (scaled < -32768 ? -32768 : scaled));
    s32 value;

    if (inputSample < 0) {
        value = (inputSample - 2340) / 4681;
    } else {
        value = (inputSample + 2340) / 4681;
    }
    return (value < -8 ? -8 : value) < 7 ?
           (value < -8 ? -8 : value) : 7;
}

static inline void AdxSetFilterDelay(EncoderChannel *filter, s16 dly0, s16 dly1)
{
    filter->previous = dly0;
    filter->previous2 = dly1;
}

static inline void AdxSetIirDelay(EncoderPredictor *filter, s16 dly0, s16 dly1)
{
    filter->previous = dly0;
    filter->previous2 = dly1;
}

static inline void AdxGetIirDelay(EncoderPredictor *filter, s16 *dly0, s16 *dly1)
{
    *dly0 = filter->previous;
    *dly1 = filter->previous2;
}

static inline void AdxPutSignal(EncoderChannel *filter, int sno, s16 osig, s16 *output)
{
    int i;
    int val;
    s16 rsig;
    if (sno == 0) {
        for (i = 0; i < filter->blockSize; i++) {
            filter->residual[i] = 0;
        }
        filter->peak = 0;
    }
    if (filter) {
        val = osig - ((filter->coefficients.first * filter->previous) >> 12)
                   - ((filter->coefficients.second * filter->previous2) >> 12);
        rsig = CLAMP_SAMPLE(val);
        *output = rsig;
        if (__mwerks_abs(rsig) > filter->peak) {
            filter->peak = __mwerks_abs(rsig);
        }
        filter->previous2 = filter->previous;
        filter->previous = osig;
    }
}

static inline s16 AdxIirPutSignal(s32 value, EncoderChannel *output, s16 *sample)
{
    s32 expanded = value;

    EncoderPredictor *filter;

    int lval;
    *sample = CLAMP_SAMPLE(expanded);
    filter = output->predictor;
    if (filter) {
        lval = *sample + (((filter->coefficients.first * filter->previous) >> 12)
                     + ((filter->coefficients.second * filter->previous2) >> 12));
        lval = (lval > -32768 ? lval : -32768) < 32767
                 ? (lval > -32768 ? lval : -32768) : 32767;
        filter->previous2 = filter->previous;
        filter->previous = lval;
        return lval;
    }
    return *sample;
}

static inline void AdxCalcGain(EncoderChannel *filter)
{
    int d = (filter->peak - 1) / 7 + 1;
    filter->scale = (d < criAdpcmScaleLimit ? d : criAdpcmScaleLimit) > 1
                        ? (d < criAdpcmScaleLimit ? d : criAdpcmScaleLimit) : 1;
    filter->ratio = adxEncoderPcmPeakTarget / (f64)filter->peak;
}

static inline void AdxSetQuantized(EncoderChannel *filter, int sno, s8 value)
{
    filter->quantized[sno] = value;
}

s32 adxsje_calc_rsig(AudioDecoderContext *e, s32 ch)
{
    struct {
        const s16 *next;
    } cursor;
    u8 *residualCursor;
    int sno;
    EncoderChannel *pflt;
    EncoderPredictor *iflt;
    s16 osig;
    s16 dly0;
    s16 dly1;
    int val;
    s16 codingSample;

    pflt = e->channel[ch];
    iflt = pflt->predictor;
    cursor.next = e->samples[ch];
    {
        s16 old = e->previous2[ch];
        pflt->previous = e->previous[ch];
        pflt->previous2 = old;
    }
    /* Measure the peak residual before quantizing the block. */
    for (sno = 0, residualCursor = (u8 *)pflt; sno < e->blockSize;
         ++cursor.next, residualCursor += sizeof(s16), sno++) {
        AdxPutSignal(pflt, sno, *cursor.next,
                     (s16 *)(residualCursor + offsetof(EncoderChannel, residual)));
    }
    AdxCalcGain(pflt);
    AdxSetIirDelay(pflt->predictor, e->previous[ch], e->previous2[ch]);
    /* Read the PCM again and feed each reconstructed sample into the predictor. */
    cursor.next = e->samples[ch];
    for (sno = 0; sno < e->blockSize; sno++) {
        osig = cursor.next[sno];
        AdxGetIirDelay(iflt, &dly0, &dly1);
        AdxSetFilterDelay(pflt, dly0, dly1);
        AdxPutSignal(pflt, sno, osig, &pflt->residual[sno]);
        codingSample = pflt == NULL ? 0 : pflt->residual[sno];
        val = (s32)((f64)codingSample * pflt->ratio);
        val = EncoderQuantizeResidual(val);
        AdxSetQuantized(pflt, sno, val);
        AdxIirPutSignal(val * pflt->scale, pflt, &codingSample);
    }
    return 0;
}

/* Native uses inline stmw/lmw here, without save/restore helper calls. */
s32 adxsje_read_pcm(AudioDecoderContext *e, s32 compatibility, s32 requested, s16 **outputs) {
    BufferChunk chunk;
    s32 i;
    s32 done = 0;
    Buffer **inputs = e->inputs;
    for (i = 0; i < e->channelCount; i++) {
        done = (u32)inputs[i]->methods->available(inputs[i], 1) >> 1;
        if (done < requested) return 0;
    }
    for (i = 0; i < e->channelCount; i++) {
        done = 0;
        while (done < requested) {
            inputs[i]->methods->get(inputs[i], 1, requested * 2, &chunk);
            memcpy(outputs[i] + done, chunk.data, chunk.size);
            done += (u32)chunk.size >> 1;
            inputs[i]->methods->put(inputs[i], 0, &chunk);
        }
    }
    return done;
}

static inline EncoderPredictor *EncoderAcquirePredictor(void)
{
    EncoderPredictor *cursor = encoder_predictor_table, *candidate;
    s32 i;
    for (i = 0; i < 16; ++cursor, ++i) {
        candidate = cursor;
        if (!cursor->used) break;
    }
    if (i < 16) return candidate;
    return NULL;
}

EncoderChannel *adxsje_prdflt_create(s32 blockSize)
{
    EncoderChannel *cursor, *channel;
    EncoderPredictor *predictor;
    s32 i;
    predictor = EncoderAcquirePredictor();
    if (!predictor) return 0;
    cursor = encoder_channel_table;
    for (i = 0; i < 16; ++cursor, ++i)
{
        channel = cursor;
        if (!cursor->used) break;
    }
    /* Keep the last examined channel write on exhaustion; the selected
     * predictor is never marked used by this allocator. */
    channel->blockSize = blockSize;
    channel->predictor = predictor;
    if (i < 16)
{
        channel->used = 1;
        return channel;
    }
    return 0;
}

/* Native uses inline stmw/lmw here, without save/restore helper calls. */
s32 adxsje_write68(const void *source, s32 size, s32 count, Buffer *out) {
    BufferChunk chunk;
    s32 bytes = size * count;
    s32 i;
    out->methods->get(out, 0, bytes, &chunk);
    if (chunk.size < bytes) {
        out->methods->unget(out, 0, &chunk);
        return 0;
    }
    if (size == 4) {
        const s32 *src = (const s32 *)source;
        s32 *dst = (s32 *)chunk.data;
        for (i = 0; i < count; i++) *dst++ = *src++;
    }
    else if (size == 2) {
        const s16 *src = (const s16 *)source;
        s16 *dst = (s16 *)chunk.data;
        for (i = 0; i < count; i++) *dst++ = *src++;
    }
    else if (size == 1) memcpy(chunk.data, source, (u16)count);
    else for (;;) {
        }
    out->methods->put(out, 1, &chunk);
    return count;
}


AudioDecoderContext audio_decoder_context_table[8];
EncoderPredictor encoder_predictor_table[16];
EncoderChannel encoder_channel_table[16];

const f64 adxEncoderPcmPeakTarget =
ASSET_adxEncoderPcmPeakTarget
;
