/** AHX streaming feeds compressed frames through synthesis and publishes PCM to the per-channel output queues. */

#include "assets/main/cri_ahx_stream.inc"

#include "cri/cri_ahx_stream_local.h"

Stream *ahxStreamHandles[4];
s32 ahxStreamBlockCallResults[4];
s32 ahxSynthesisCallResults[6];
Synthesis *ahxSynthesisHandles[4];

// TODO: Recover the native small-data symbol order.

s32 AHX_GetTraceCounter(void)
{
    return 0;
}


void AHX_DestroySynthesis(Synthesis *synthesis)
{
    s32 index = synthesis->index;
    memset(synthesis, 0, sizeof(*synthesis));
    ahxSynthesisHandles[index] = 0;
}

Synthesis *AHX_CreateSynthesis(void *memory, s32 bytes)
{
    Synthesis *synthesis;
    s32 index;

    for (index = 0; index < 4; index++) if (ahxSynthesisHandles[index] == 0) break;
    if (index == 4) return 0;
    memset(memory, 0, bytes);
    ahxSynthesisHandles[index] = memory;
    synthesis = ahxSynthesisHandles[index];
    synthesis->index = (s8)index;
    synthesis->position[1] = 64;
    synthesis->position[0] = 64;
    synthesis->window = ahx_synthesis_window;
    synthesis->coefficients = ahx_synthesis_coefficients;
    synthesis->used = 1;
    return synthesis;
}

void AHX_FinishSynthesis(void)
{
    --ahxSynthesisInitCount;
    if (ahxSynthesisInitCount == 0) memset(ahxSynthesisHandles, 0, sizeof(ahxSynthesisHandles));
}

typedef struct ByteCopySpan {
    const u8 *source;
    u8 *destination;
} ByteCopySpan;
size_assert(ByteCopySpan, 8);

void AHX_InitSynthesisTables(void)
{
    s32 block;
    s32 i;
    ByteCopySpan copy;
    f32 scale;
    if (ahxSynthesisTablesReady) return;
    ahx_synthesis_window = (f32 *)(((u32)ahx_window_storage.words + 31) & ~31U);
    scale = ahxSynthesisWindowScale;
    for (block = 0; block < 32; ++block) {
        for (i = 0; i < 16; ++i)
            ahx_synthesis_window[block * 16 + i] *= scale;
    }
    copy.source = ahx_window_storage.bytes;
    copy.destination = (u8 *)ahx_synthesis_window;
    /* Inclusive descending copies deliberately preserve possible overlap. */
    for (i = 0x800; i >= 0; --i) copy.destination[i] = copy.source[i];
    ahx_synthesis_coefficients = (f32 *)(((u32)ahx_matrix_storage.words + 31) & ~31U);
    copy.source = ahx_matrix_storage.bytes;
    copy.destination = (u8 *)ahx_synthesis_coefficients;
    for (i = 0x2000; i >= 0; --i) copy.destination[i] = copy.source[i];
    ahxSynthesisTablesReady = 1;
}

void AHX_InitSynthesis(void)
{
    if (ahxSynthesisInitCount == 0) {
        memset(ahxSynthesisHandles, 0, sizeof(ahxSynthesisHandles));
        AHX_InitSynthesisTables();
    }
    ++ahxSynthesisInitCount;
}

/** Update the channel's synthesis history and apply the window for its current ring phase. */
void AHX_SynthesizePcm(Synthesis *s, f32 *vector, s32 channel, s16 *output)
{
    s32 position;
    s32 *call_results = ahxSynthesisCallResults;
    s32 *trace_after;
    f32 *history;
    const f32(*matrix)[32];
    s32 trace;
    u8 framePad[16]; // stack padding

    s->position[channel] = ((u32)s->position[channel] - 64) & 1023;
    position = s->position[channel];
    history = s->history[channel] + position;
    matrix = (const f32(*)[32])s->coefficients;
    call_results[0] = AHX_GetTraceCounter();
    {
        f32 *outputBlock = history;
        if (((uintptr_t)vector & 31) || ((uintptr_t)matrix & 31)) {
            for (;;) {
            }
        }

        AHX_TransformSubbands(vector, *matrix, outputBlock);
    }
    trace = AHX_GetTraceCounter();
    trace_after = &call_results[4];
    *trace_after = trace;

    history = s->history[channel];
    position = s->position[channel];
    call_results[0] = AHX_GetTraceCounter();
    ahxSynthesisPhaseKernels[position >> 6](history + position, s->window, output);
    *trace_after = AHX_GetTraceCounter();
}

s32 CriAhxGetDecodedSamples(Stream *stream)
{
    return stream -> decoded_samples;
}


s32 CriAhxGetInputBytes(Stream *stream)
{
    return stream -> input_bytes;
}


void AHX_ExecStream(Stream *stream)
{
    if (stream->state == 2) {
        AHX_DecodeStreamBlock(stream);
    } else if (stream->state == 1) {
        if (stream->input->methods->available(stream->input, 1) >= 36) {
            AHX_ReadStreamHeader(stream->decoder);
            AHX_ReadFrameHeader(stream->decoder);
            stream->started = 1;
            stream->state = 2;
        }
    }
}

static inline s32 AhxSamplesPerFrame(Stream *stream)
{
    return AHX_GetBlockSamples(stream->decoder);
}

/** Decode only when output space is available and publish the valid samples back to each channel's queue. */
void AHX_DecodeStreamBlock(Stream *stream)
{
    s32 *call_results = ahxStreamBlockCallResults;
    BufferChunk chunks[2];
    BufferChunk rest[2];
    Decoder *decoder = stream->decoder;
    s32 bytes_per_sample;
    Buffer **outputs = stream->output;
    s32 samples;
    s16 *right = 0;
    s32 channels;
    s32 i;
    s32 decoded;
    Buffer *input = stream->input;

    if ((s32)stream->started == 1 && input->methods->available(input, 1) == 0 &&
        ADXB_IsEmpty(stream->reader) == 1) {
        stream->state = 3;
        return;
    }

    samples = AhxSamplesPerFrame(stream);
    bytes_per_sample = AHX_GetSampleBits(stream->decoder) / 8;
    if (stream->output[0]->methods->available(stream->output[0], 0) / bytes_per_sample < samples) {
        return;
    }

    if (AHX_IsFrameDecoded(decoder) != 0) {
        call_results[2] = AHX_GetTraceCounter();
        if (AHX_ReadFrameHeader(decoder) == 1) {
            stream->state = 3;
            return;
        }
        call_results[3] = AHX_GetTraceCounter();
    }

    channels = AHX_GetDecoderChannels(stream->decoder);
    memset(chunks, 0, sizeof(chunks));
    for (i = 0; i < channels; ++i) {
        outputs[i]->methods->get(outputs[i], 0, samples * bytes_per_sample, &chunks[i]);
    }

    {
        s16 *left = (s16 *)chunks[0].data;
        if (channels == 2) {
            right = (s16 *)chunks[1].data;
        }
        if ((s32)((u32)chunks[0].size >> 1) != samples) {
            for (;;) { }
        }
        call_results[0] = AHX_GetTraceCounter();
        decoded = AHX_DecodePcmBlock(decoder, left, right, samples);
    }
    call_results[1] = AHX_GetTraceCounter();

    for (i = 0; i < channels; ++i) {
        SJ_SplitChunk(&chunks[i], decoded * bytes_per_sample, &chunks[i], &rest[i]);
        outputs[i]->methods->put(outputs[i], 1, &chunks[i]);
        outputs[i]->methods->unget(outputs[i], 0, &rest[i]);
    }

    stream->decoded_samples += decoded;
    stream->input_bytes = (CriBitReaderGetPosition(stream->reader) + 7) / 8;
    stream->output_samples += decoded;
    stream->notify_count += decoded;
    if (stream->notify_at >= 0 && stream->notify_count >= stream->notify_at && stream->notify) {
        stream->notify(stream->notify_context);
    }
}


void AHX_StopStream(Stream *stream)
{
    AHX_ResetDecoder(stream->decoder);
    stream->state = 0;
}

void AHX_StartStream(Stream *stream)
{
    stream->reservedBeforeSampleCounts = 0;
    stream->decoded_samples = 0;
    stream->input_bytes = 0;
    stream->output_samples = 0;
    stream->limit = 0x7FFFFFFF;
    stream->notify_at = -1;
    stream->notify_count = 0;
    stream->reservedAfterNotifyCount = 0;
    stream->started = 0;
    if (stream->reader) ADXB_DestroyReader(stream->reader);
    stream->reader = ADXB_CreateReader(stream->input);
    AHX_ResetDecoderReader(stream->decoder, stream->reader);
    stream->state = 1;
}

void CriAhxSetStreamInput(Stream *stream, Buffer *input)
{
    stream->input = input;
}

s32 CriAhxGetStreamState(Stream *stream)
{
    return stream->state;
}

void AHX_DestroyStream(Stream *stream)
{
    s32 index;
    if (stream) {
        index = stream->index;
        if (stream->reader) ADXB_DestroyReader(stream->reader);
        if (stream->decoder) AHX_DestroyDecoder(stream->decoder);
        AHX_LockStream();
        memset(stream, 0, sizeof(*stream));
        AHX_UnlockStream();
        ahxStreamHandles[index] = 0;
    }
}

Stream *AHX_CreateStream(Buffer *input, s32 count, Buffer *const *outputs, void *memory, u32 bytes)
{
    s32 index;
    s32 i;
    Stream *stream;
    u8 *workspace = (u8 *)memory;

    for (index = 0; index < 4; ++index) {
        if (ahxStreamHandles[index] == NULL) {
            break;
        }
    }
    if (index == 4) {
        return NULL;
    }
    memset(workspace, 0, bytes);
    ahxStreamHandles[index] = (Stream *)workspace;
    stream = ahxStreamHandles[index];
    stream->index = index;
    stream->reader = ADXB_CreateReader(input);
    if (stream->reader == NULL) {
        return NULL;
    }
    stream->decoder = AHX_CreateDecoder((u8 *)stream + sizeof(*stream), 0x2BB4);
    if (stream->decoder == NULL) {
        return NULL;
    }
    stream->output_count = count;
    stream->input = input;
    /* The retail caller supplies one output buffer. */
    for (i = 0; i < count; ++i) {
        stream->output[i] = outputs[i];
    }
    stream->state = 0;
    stream->reservedBeforeSampleCounts = 0;
    stream->decoded_samples = 0;
    stream->input_bytes = 0;
    stream->output_samples = 0;
    stream->limit = 0x7FFFFFFF;
    stream->notify_at = -1;
    stream->notify_count = 0;
    stream->reservedAfterNotifyCount = 0;
    stream->started = 0;
    stream->notify = 0;
    stream->notify_context = 0;
    stream->opaque44 = 0;
    stream->opaque48 = 0;
    stream->used = 1;
    return stream;
}

void AHX_FinishStream(void)
{
    if (ahxStreamInitCount == 1) {
        memset(ahxStreamHandles, 0, sizeof(ahxStreamHandles));
        AHX_FinishDecoder();
    }
    --ahxStreamInitCount;
}

void AHX_InitStream(void)
{
    s32 users = ahxStreamInitCount;
    const char *version = ahxStreamVersionText;
    (void)version;
    if (users == 0) {
        AHX_InitDecoder();
        memset(ahxStreamHandles, 0, sizeof(ahxStreamHandles));
    }
    ++ahxStreamInitCount;
}

/* 32 groups of 16 synthesis-window weights. */
AHXWindowStorage ahx_window_storage = {
ASSET_ahx_window_storage
};

s32 ahxStreamInitCount;
f32 *ahx_synthesis_coefficients;
f32 *ahx_synthesis_window;
s32 ahxSynthesisTablesReady;
s32 ahxSynthesisInitCount;

const char criAhxVersionString[] = {
ASSET_criAhxVersionString
};
const char *const volatile ahxStreamVersionText = criAhxVersionString;
