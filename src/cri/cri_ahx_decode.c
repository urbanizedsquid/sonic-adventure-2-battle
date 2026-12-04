/** AHX decoding reads Layer II frame parameters and requantizes subbands for PCM synthesis. */

#include "assets/main/cri_ahx_decode.inc"

#include <samt/core.h>

#include <MAIN/cri_ahx_decode_local.h>

Decoder *ahxDecoderHandles[4];
DecoderDebug decoder_debug;

s32 AHX_GetBitAllocationTable(s32 index, AllocationRow **table)
{
    *table = &ahxBitAllocationRows[index * 32];
    return ahxAllocationSubbandLimits[index];
}

void AHX_UnlockStream(void)
{
    ADXCRS_Unlock();
}

void AHX_LockStream(void)
{
    ADXCRS_Lock();
}

#pragma push
#pragma fp_contract on
void AHX_DecodeSubbandSamples(BitReader *reader, Config *config, u32 *allocation, u32 *scales,
                              s32 scaleBlock, f32 *samples)
{
    s32 band;
    u32 *band_allocation = allocation;
    u32 *band_scale = scales + scaleBlock * 32;
    f32 *band_sample = samples;
    s32 channel;
    s32 sample_value;
    AllocationRow *band_table = config->table;
    s32 channels = config->channels;
    s32 subbands = config->subbands;
    s32 joint = config->joint_bound;

    f32 multiplier;
    f32 offset;

    ahxSubbandDecodeResetState = 0;
    ahxBitReaderCallCount = 0;

    for (band = 0; band < subbands; ++band_scale, ++band_sample, ++band_allocation, ++band) {
        s32 allocation_offset = 0;
        s32 scale_offset = 0;
        s32 sample_offset = 0;

        for (channel = 0; channel < (band < joint ? channels : 1); ++channel) {
            s32 selection = (s32)band_allocation[allocation_offset];
            f32 *out;

            if (selection) {
                AllocationEntry *entry = &band_table[band][selection];
                f32 scale = ahxScaleFactors[band_scale[scale_offset]];

                out = &band_sample[sample_offset];
                multiplier = entry->multiplier * scale;
                offset = entry->offset * scale;

                if (entry->grouping == 3) {
                    s32 bits = entry->bits;
                    if (bits <= 8) {
                        s32 decoded;
                        s32 code = (s32)ADXB_GetBits(reader, bits + bits + bits);
                        s32 mask = ahxPackedSampleMasks[bits];

                        decoded = code & mask;
                        out[64] = multiplier * (f32)decoded + offset;
                        code >>= bits;
                        decoded = code & mask;
                        out[32] = multiplier * (f32)decoded + offset;
                        code >>= bits;
                        decoded = code;
                        out[0] = (f32)decoded * multiplier + offset;
                    } else {
                        {
                            s32 value = (s32)ADXB_GetBits(reader, bits);
                            out[0] = (f32)value * multiplier + offset;
                        }
                        {
                            s32 value = (s32)ADXB_GetBits(reader, bits);
                            out[32] = (f32)value * multiplier + offset;
                        }
                        {
                            s32 value = (s32)ADXB_GetBits(reader, bits);
                            out[64] = (f32)value * multiplier + offset;
                        }
                    }
                } else {
                    s32 width = entry->bits;
                    s32 levels = entry->levels;
                    s32 code = (s32)ADXB_GetBits(reader, width);

                    if (levels == 3) {
                        sample_value = (s8)ahxGroupedSamples3[0][code];
                        out[0] = (f32)sample_value * multiplier + offset;
                        sample_value = (s8)ahxGroupedSamples3[1][code];
                        out[32] = (f32)sample_value * multiplier + offset;
                        sample_value = (s8)ahxGroupedSamples3[2][code];
                        out[64] = (f32)sample_value * multiplier + offset;
                    } else if (levels == 5) {
                        /* The first two samples both use plane zero. */
                        sample_value = (s8)ahxGroupedSamples5[0][code];
                        out[0] = (f32)sample_value * multiplier + offset;
                        sample_value = (s8)ahxGroupedSamples5[0][code];
                        out[32] = (f32)sample_value * multiplier + offset;
                        sample_value = (s8)ahxGroupedSamples5[1][code];
                        out[64] = (f32)sample_value * multiplier + offset;
                    } else if (levels == 9) {
                        sample_value = (s8)ahxGroupedSamples9[0][code];
                        out[0] = (f32)sample_value * multiplier + offset;
                        sample_value = (s8)ahxGroupedSamples9[1][code];
                        out[32] = (f32)sample_value * multiplier + offset;
                        sample_value = (s8)ahxGroupedSamples9[2][code];
                        out[64] = (f32)sample_value * multiplier + offset;
                    } else {
                        sample_value = code % levels;
                        out[0] = (f32)sample_value * multiplier + offset;
                        sample_value = (code / levels) % levels;
                        out[32] = (f32)sample_value * multiplier + offset;
                        sample_value = ((code / levels) / levels) % levels;
                        out[64] = (f32)sample_value * multiplier + offset;
                    }
                }
            } else {
                out = &band_sample[sample_offset];
                out[0] = 0.0f;
                out[32] = 0.0f;
                out[64] = 0.0f;
            }
            if (channels == 2 && band >= joint) {
                band_sample[96] = band_sample[0];
                band_sample[128] = band_sample[32];
                band_sample[160] = band_sample[64];
            }
            allocation_offset += 32;
            scale_offset += 96;
            sample_offset += 96;
        }
    }
    {
        const f32 silence = 0.0f;
        band_sample = samples + subbands;
        for (band = subbands; band < 32; ++band_sample, ++band) {
            for (channel = 0; channel < channels; ++channel) {
                f32 *out = &band_sample[channel * 96];
                s32 sample;

                for (sample = 0; sample < 3; ++sample) {
                    out[sample * 32] = silence;
                }
            }
        }
    }
}
#pragma pop

void AHX_ReadScaleFactors(BitReader *reader, Config *config, u32 allocation[][32],
                          s32 selection[][32], u32 scales[][3][32])
{
    s32 subband;
    s32 channel;
    s32 limit = config->subbands;
    s32 channels = config->channels;
    for (subband = 0; subband < limit; ++subband)
        for (channel = 0; channel < channels; ++channel)
            if (allocation[channel][subband])
                selection[channel][subband] = ADXB_GetBits(reader, 2);
    for (subband = limit; subband < 32; ++subband)
        for (channel = 0; channel < channels; ++channel)
            selection[channel][subband] = 0;
    for (subband = 0; subband < limit; ++subband) {
        for (channel = 0; channel < channels; ++channel) {
            if (allocation[channel][subband]) {
                switch (selection[channel][subband]) {
                case 0:
                    scales[channel][0][subband] = ADXB_GetBits(reader, 6);
                    scales[channel][1][subband] = ADXB_GetBits(reader, 6);
                    scales[channel][2][subband] = ADXB_GetBits(reader, 6);
                    break;
                case 1:
                    scales[channel][0][subband] = scales[channel][1][subband] =
                        ADXB_GetBits(reader, 6);
                    scales[channel][2][subband] = ADXB_GetBits(reader, 6);
                    break;
                case 3:
                    scales[channel][0][subband] = ADXB_GetBits(reader, 6);
                    scales[channel][1][subband] = scales[channel][2][subband] =
                        ADXB_GetBits(reader, 6);
                    break;
                case 2:
                    scales[channel][0][subband] = scales[channel][1][subband] =
                        scales[channel][2][subband] = ADXB_GetBits(reader, 6);
                    break;
                }
            } else
                scales[channel][0][subband] = scales[channel][1][subband] =
                    scales[channel][2][subband] = 63;
        }
    }
    for (subband = limit; subband < 32; ++subband)
        for (channel = 0; channel < channels; ++channel)
            scales[channel][0][subband] = scales[channel][1][subband] =
                scales[channel][2][subband] = 63;
}

void AHX_ReadBitAllocation(BitReader *reader, Config *config, u32 allocation[][32])
{
    s32 subband;
    s32 channel;
    s32 limit = config->subbands;
    s32 channels = config->channels;
    s32 bound = config->joint_bound;
    AllocationRow *table = config->table;
    for (subband = 0; subband < bound; ++subband)
        for (channel = 0; channel < channels; ++channel)
            allocation[channel][subband] = ADXB_GetBits(reader, table[subband][0].bits);
    for (subband = bound; subband < limit; ++subband)
        allocation[0][subband] = allocation[1][subband] =
            ADXB_GetBits(reader, table[subband][0].bits);
    for (subband = limit; subband < 32; ++subband)
        for (channel = 0; channel < channels; ++channel)
            allocation[channel][subband] = 0;
}

void AHX_ConfigureFrame(FrameHeader *header, Config *config)
{
    const s32 *jointRow;
    const s32 *rateRow;

    if (config->format == 0) {
        if (header->mode == 3)
            config->channels = 1;
        else
            config->channels = 2;
    }
    if (header->layer == 2)
        config->subbands = AHX_SelectLayer2Allocation(header, config->channels, &config->table);
    else
        config->subbands = 32;
    if (header->mode == 1) {
        jointRow = ahxJointStereoBounds[header->layer];
        config->joint_bound = jointRow[header->extension];
    } else
        config->joint_bound = config->subbands;
    if (config->format == 0) {
        rateRow = ahxSampleRates[header->version];
        config->rate = rateRow[header->frequency];
    }
}

s32 AHX_SelectLayer2Allocation(FrameHeader *header, s32 channels, AllocationRow **table)
{
    return AHX_GetBitAllocationTable(0, table);
}

s32 AHX_GetBlockSamples(Decoder *decoder)
{
    return 96;
}

s32 AHX_GetSampleBits(Decoder *decoder)
{
    return 16;
}

s32 AHX_GetDecoderChannels(Decoder *decoder)
{
    if (!decoder->ready)
        return 0;
    return decoder->config.channels;
}

/** Synthesize 96 PCM samples per channel and return zero after the frame's final block. */
s32 AHX_DecodePcmBlock(Decoder *d, s16 *left, s16 *right, s32 requested_samples)
{
    s32 channels = d->config.channels;
    s32 i;
    DecoderDebug *debug = &decoder_debug;
    if (d->block == 12)
        return 0;
    debug->before_decode = AHX_GetTraceCounter();
    AHX_DecodeSubbandSamples(d->reader, &d->config, d->allocation_flat, d->scales_flat,
                             d->block >> 2, d->samples);
    debug->after_decode = AHX_GetTraceCounter();
    for (i = 0; i < 3; i++)
        AHX_SynthesizePcm(d->synthesis, &d->samples[i * 32], 0, &left[i * 32]);
    debug->after_left = AHX_GetTraceCounter();
    if (channels >= 2)
        for (i = 0; i < 3; i++)
            AHX_SynthesizePcm(d->synthesis, &d->samples[i * 32] + 3 * 32, 1, &right[i * 32]);
    debug->after_right = AHX_GetTraceCounter();
    d->block++;
    return 96;
}

s32 AHX_IsFrameDecoded(Decoder *d)
{
    if (d->block == 12)
        return 1;
    return 0;
}

/** Resynchronize to the next audio frame before refreshing its bit allocations and scale factors. */
s32 AHX_ReadFrameHeader(Decoder *d)
{
    BitReader *r;
    if (d->reader == 0)
        return 0;
    if (ADXB_ScanSync(d->reader) != 1)
        return 1;
    r = d->reader;
    d->header.version = ADXB_GetBits(r, 1);
    d->header.layer = 4 - ADXB_GetBits(r, 2);
    d->header.protection = !ADXB_GetBits(r, 1);
    d->header.bitrate = ADXB_GetBits(r, 4);
    d->header.frequency = ADXB_GetBits(r, 2);
    d->header.padding = ADXB_GetBits(r, 1);
    d->header.private_bit = ADXB_GetBits(r, 1);
    d->header.mode = ADXB_GetBits(r, 2);
    d->header.extension = ADXB_GetBits(r, 2);
    d->header.copyright = ADXB_GetBits(r, 1);
    d->header.original = ADXB_GetBits(r, 1);
    d->header.emphasis = ADXB_GetBits(r, 2);
    AHX_ConfigureFrame(&d->header, &d->config);
    AHX_ReadBitAllocation(d->reader, &d->config, d->allocation);
    AHX_ReadScaleFactors(d->reader, &d->config, d->allocation, d->selection, d->scales);
    d->ready = 1;
    d->block = 0;
    return 0;
}

void AHX_ReadStreamHeader(Decoder *decoder)
{
    HeaderWorkspace workspace;
    DecoderHeaderBuffer *header_buffer;
    u8 *payload;
    Config *config = &decoder->config;
    DecoderDebug *debug = &decoder_debug;
    u8 *write;
    u8 *end;
    s32 payloadBytes;
    BitReader *reader;
    u8(*header_bytes)[sizeof(decoder_debug.header.bytes)];
    header_buffer = &debug->header;
    reader = decoder->reader;
    if (reader == NULL) {
        return;
    }
    memset(&workspace, 0, sizeof(workspace));
    payloadBytes = 0;
    write = header_buffer->bytes;
    end = write + 4;
    for (; write != end; ++write) {
        *write = (s8)ADXB_GetBits(reader, 8);
    }

    header_bytes = &header_buffer->bytes;
    AHX_ParseAudioHeader(*header_bytes, 4, &payloadBytes, NULL);
    payload = header_buffer->bytes;
    end += payloadBytes;
    for (; write != end; ++write) {
        *write = (s8)ADXB_GetBits(reader, 8);
    }

    if (AHX_ParseAudioHeader(payload, sizeof(header_buffer->bytes), &payloadBytes,
                             &workspace.parsed) < 0) {
        return;
    }
    config->channels = workspace.parsed.channels;
    config->rate = workspace.parsed.sampleRate;
    config->sampleFrames = workspace.parsed.sampleFrames;
    config->parameters = workspace.parsed.parameters;
    config->format = 1;
}

void AHX_ResetDecoderReader(Decoder *d, BitReader *reader)
{
    Synthesis *s = d->synthesis;
    memset(&d->header, 0, sizeof(d->header));
    memset(&d->config, 0, sizeof(d->config));
    memset(d->allocation, 0, sizeof(d->allocation));
    memset(d->selection, 0, sizeof(d->selection));
    memset(d->scales, 0, sizeof(d->scales));
    memset(d->samples, 0, 2 * 3 * 32 * sizeof(f32));
    memset(d->scratch, 0, sizeof(d->scratch));
    d->ready = 0;
    d->block = 0;
    if (d->synthesis) {
        AHX_DestroySynthesis(d->synthesis);
        d->synthesis = AHX_CreateSynthesis(s, 0x2014);
    }
    d->reader = reader;
}

void AHX_ResetDecoder(Decoder *d)
{
    Synthesis *s = d->synthesis;
    memset(&d->header, 0, sizeof(d->header));
    memset(&d->config, 0, sizeof(d->config));
    memset(d->allocation, 0, sizeof(d->allocation));
    memset(d->selection, 0, sizeof(d->selection));
    memset(d->scales, 0, sizeof(d->scales));
    memset(d->samples, 0, 2 * 3 * 32 * sizeof(f32));
    memset(d->scratch, 0, sizeof(d->scratch));
    d->ready = 0;
    d->block = 0;
    if (d->synthesis) {
        AHX_DestroySynthesis(d->synthesis);
        d->synthesis = AHX_CreateSynthesis(s, 0x2014);
    }
}

void AHX_DestroyDecoder(Decoder *d)
{
    s32 index = d->index;
    if (d->synthesis)
        AHX_DestroySynthesis(d->synthesis);
    memset(d, 0, sizeof(*d));
    ahxDecoderHandles[index] = 0;
}

Decoder *AHX_CreateDecoder(void *memory, s32 bytes)
{
    Decoder *d;
    s32 i;
    for (i = 0; i < 4; i++)
        if (ahxDecoderHandles[i] == 0)
            break;
    if (i == 4)
        return 0;
    memset(memory, 0, bytes);
    ahxDecoderHandles[i] = memory;
    d = ahxDecoderHandles[i];
    d->index = (s8)i;
    if ((d->synthesis = AHX_CreateSynthesis(d + 1, 0x2014)) == 0)
        return 0;
    d->samples = (f32 *)(((u32)d->sample_storage + 31) & ~31);
    if ((u32)d->samples & 31)
        for (;;) {
        }
    d->used = 1;
    return d;
}

void AHX_FinishDecoder(void)
{
    ahxDecoderInitCount--;
    if (ahxDecoderInitCount == 0) {
        memset(ahxDecoderHandles, 0, sizeof(ahxDecoderHandles));
        AHX_FinishSynthesis();
    }
}

void AHX_InitDecoder(void)
{
    if (ahxDecoderInitCount == 0) {
        AHX_InitSynthesis();
        memset(ahxDecoderHandles, 0, sizeof(ahxDecoderHandles));
    }
    ahxDecoderInitCount++;
}

s32 AHX_ParseAudioHeader(const u8 *input, s32 bytes, s32 *payload_bytes, AudioHeader *output)
{
    u16 signature;
    s32 channel;
    u16 remaining;
    const u8 *parameters;

    if (payload_bytes)
        *payload_bytes = 0;
    if (bytes < 4)
        return -1;
    signature = read16(input);
    if (signature != 0x8000U)
        return -4;
    remaining = read16(input + 2);
    if (payload_bytes)
        *payload_bytes = remaining;

    if (!output)
        return 0;
    if (bytes < remaining + 4)
        return -2;
    remaining -= 6;
    if (remaining < 16)
        return -2;
    remaining -= 16;

    output->format = input[4];
    output->frameBytes = input[5];
    output->bits = input[6];
    output->channels = input[7];
    output->sampleRate = read32(input + 8);
    output->sampleFrames = read32(input + 12);
    output->cutoff = read16(input + 16);

    if (remaining < 4)
        return -2;
    parameters = input + 24;
    output->groups = read16(input + 22);
    if ((s32)remaining < output->groups * 20)
        return -3;
    output->groupParameterCode = read16(parameters);
    output->groupParameter1 = read32(parameters + 2);
    output->groupParameter2 = read32(parameters + 6);
    output->groupParameter3 = read32(parameters + 10);
    output->groupParameter4 = read32(parameters + 14);
    remaining -= output->groups * 20;

    /* Original begins optional channel decoding at input + 24 too. */
    for (channel = 0; channel < output->channels; ++channel) {
        if (remaining < 12)
            return 0;
        AHX_ParseChannelParams(parameters, &output->parameters.channels[channel]);
        parameters += 12;
        remaining -= 12;
    }
    return 0;
}

void AHX_ParseChannelParams(const u8 *p, ChannelParams *out)
{
    out->kind = read16(p);
    if (out->kind > 0)
        out->value = read16(p + 2);
    out->enabled1 = p[4];
    if (out->enabled1 > 0)
        out->value1 = p[5];
    out->enabled2 = p[6];
    if (out->enabled2 > 0)
        out->value2 = p[7];
    out->enabled3 = p[8];
    if (out->enabled3 > 0)
        out->value3 = p[9];
    out->enabled4 = p[10];
    if (out->enabled4 > 0)
        out->value4 = p[11];
}

void ADXT_ExecAHX(PcmTransfer *p)
{
    s32 i;
    Stream *s = p->extraDecoder;
    if (CriAhxGetStreamState(s) == 0) {
        p->committedFrames = 0;
        AHX_StopStream(s);
    }
    if (p->state == 1) {
        p->committedFrames = 0;
        AHX_StartStream(s);
        p->state = 2;
    } else if (p->state == 2) {
        for (i = 0; i < p->configuredBlocks; i++)
            AHX_ExecStream(s);
        p->transferredFrames = CriAhxGetDecodedSamples(s) - p->committedFrames;
        p->committedFrames += p->transferredFrames;
        p->transferredBytes = CriAhxGetInputBytes(s);
        if (CriAhxGetStreamState(s) == 3) {
            AHX_StopStream(s);
            p->state = 0;
        }
    }
}

/* Stop and release the stream's auxiliary AHX decoder. */
void ADXT_DetachAHX(AudioStream *audio)
{
    PcmTransfer *transfer;
    Stream *decoder;

    ADXT_Stop(audio);
    transfer = audio->decoder->decoder;
    decoder = transfer->extraDecoder;
    if (decoder) {
        ADXM_LockServer();
        AHX_StopStream(decoder);
        AHX_DestroyStream(decoder);
        transfer->extraDecoder = 0;
        ADXM_UnlockServer();
        AHX_FinishStream();
    }
}

/* Connect the AHX decoder to an existing audio stream. */
void ADXT_AttachAHX(AudioStream *audio, void *work_buffer, u32 work_bytes)
{
    PcmTransfer *transfer;
    Buffer *input;
    Buffer *const *outputs;
    Stream *decoder;

    ADXT_Stop(audio);
    AHX_InitStream();
    transfer = audio->decoder->decoder;
    outputs = audio->outputs;
    input = audio->input;
    ADXM_LockServer();
    decoder = AHX_CreateStream(input, 1, outputs, work_buffer, work_bytes);
    /* Original reports and returns with the backend lock still held on failure. */
    if (decoder == 0) {
        ADXERR_CallErrFunc2(adxAttachAhxErrorId, adxAttachAhxErrorText);
        return;
    }
    transfer->extraDecoder = decoder;
    adxtDestroyStreamCallback = ADXT_DetachAHX;
    adxtAhxExecuteCallback = ADXT_ExecAHX;
    adxtAhxSetInputCallback = CriAhxSetStreamInput;
    ADXM_UnlockServer();
}

const char adxAttachAhxErrorId[24] = {ASSET_adxAttachAhxErrorId};
const char adxAttachAhxErrorText[20] = {ASSET_adxAttachAhxErrorText};

s32 ahxAllocationSubbandLimits[2] = {ASSET_ahxAllocationSubbandLimits};

s32 ahxSubbandDecodeResetState;
s32 ahxDecoderInitCount __attribute__((aligned(8)));
