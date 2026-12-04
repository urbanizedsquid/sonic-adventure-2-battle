#include "MAIN/cri_audio_decode_local.h"

s32 ADXB_CheckSpsd(const void *data) {
    if (memcmp(data, adx_bsps_spsd_text, 4) == 0) return 1;
    return 0;
}

void ADXB_ExecOneSpsd(PcmTransfer *transfer)
{
    PcmWork *work = &transfer->work;
    u16 *input = work->input;
    if (transfer->state == 1 && ADXPD_GetStat(transfer->decoder) == 0) {
        u16 *left;
        u16 *right;
        s32 i;
        s32 count;
        transfer->acquire(transfer->acquireContext, &work->writeOffset, &work->writable, &work->callbackResult);
        count = work->outputFrames - work->writeOffset;
        if (count > work->writable) count = work->writable;
        if (count > work->available) count = work->available;
        left = (u16 *)work->output + work->writeOffset;
        if (transfer->channels == 2) {
            right = (u16 *)work->output + (work->channelStride + work->writeOffset);
            for (i = 0; i < count; ++i) {
                left[i] = input[i * 2];
                right[i] = input[i * 2 + 1];
            }
        } else {
            for (i = 0; i < count; ++i) left[i] = input[i];
        }
        transfer->transferredFrames = count;
        transfer->transferredBytes = transfer->channels * (count * 2);
        transfer->state = 2;
    }
    if (transfer->state == 2) {
        transfer->commit(transfer->commitContext, transfer->transferredBytes, transfer->transferredFrames);
        transfer->state = 3;
    }
}

s32 ADXB_DecodeHeaderSpsd(PcmTransfer *r, const u8 *data, s32 size) {
    s16 offset;
    r->initialized = 1;
    if (ADX_DecodeInfoSpsd((const NativePcmHeader *)data, size, &offset, &r->format, &r->bits, &r->frameBytes, &r->channels, &r->sampleRate, &r->sampleFrames, &r->blockSize, &r->encoding) < 0) return 0;
    r->loopCount = r->loopControl = r->workSetupFirstHalfword = r->workSetupSecondHalfword = r->cutoff = 0;
    r->loopPaddingSamples = r->loopStartSample = r->loopStartOffset = r->loopEndSample = r->loopEndOffset = 0;
    r->work.channels = r->channels;
    r->work.frameBytes = r->frameBytes;
    r->work.blockSize = r->blockSize;
    r->work.output = r->buffer;
    r->work.outputFrames = r->bufferFrames;
    r->work.channelStride = r->bufferStride;
    r->workFirstHalfword = r->workSetupFirstHalfword;
    r->workSecondHalfword = r->workSetupSecondHalfword;
    r->workScratch = &r->scratch4C;
    r->committedFrames = r->bufferWriteFrame = 0;
    r->family = 2;
    memset(&r->scratch4C, 0, 4);
    return offset;
}

int ADX_DecodeInfoSpsd(const NativePcmHeader *header, int inputBytes, s16 *offset, s8 *format, s8 *bits, s8 *frameBytes, s8 *channels, s32 *sampleRate, s32 *sampleFrames, s32 *blockSize, s16 *encoding)
{
    s16 paragraphs = header->paragraphs;
    s32 frameChannels;
    /* inputBytes is a real caller argument; Original does not validate it. */
    *offset = (s16)(paragraphs << 4);
    *channels = (header->channelFlags & 3) + 1;
    *sampleRate = header->sampleRate;
    switch (header->encoding) {
    case 0:
        *bits = 16;
        *frameBytes = (s8)(*channels * 2);
        *blockSize = 1;
        *sampleFrames = header->payloadBytes / 2;
        *encoding = 0;
        break;
    case 1:
        *bits = 8;
        frameChannels = *channels;
        *frameBytes = frameChannels;
        *blockSize = 1;
        *sampleFrames = header->payloadBytes;
        *encoding = 1;
        break;
    case 2: case 3:
        *bits = 4;
        frameChannels = *channels;
        *frameBytes = frameChannels;
        *blockSize = 2;
        *sampleFrames = (u32)header->payloadBytes << 1;
        *encoding = 2;
        break;
    }
    /* Deliberate Original override after the encoding switch. */
    *frameBytes = 2;
    *blockSize = 1;
    *sampleFrames = header->payloadBytes / 2;
    *bits = 16;
    *format = -1;
    return 0;
}

const char adx_bsps_spsd_text[5] ATTRIBUTE_ALIGN(8) = "SPSD";

#include "MAIN/cri_audio_decode_local.h"

#define SWAP16(n) ((((u32)(n) >> 8) & 0xFF) | (((u32)(n) & 0xFF) << 8))
#define SWAP32(n) (((u32)(n) >> 24) | (((u32)(n) >> 8) & 0xFF00) | (((u32)(n) << 8) & 0xFF0000) | ((u32)(n) << 24))

void ADXB_ExecOneWav(PcmTransfer *r) {
    if (r->encoding == 2) ADXB_ExecOneWav4(r);
    else if (r->encoding == 1) ADXB_ExecOneWav8(r);
    else if (r->encoding == 0) ADXB_ExecOneWav16(r);
}

s32 ADXB_CheckWav(const void *data) {
    if (memcmp(data, adx_bwav_riff_text, 4) == 0 && memcmp((const u8 *)data + 8, adx_bwav_wave_text, 4) == 0) return 1;
    return 0;
}

void ADXB_ExecOneWav4(PcmTransfer *transfer)
{
    PcmWork *work = &transfer->work;
    u8 *input = work->input;
    if (transfer->state == 1 && ADXPD_GetStat(transfer->decoder) == 0) {
        s32 count;
        u16 *left;
        transfer->acquire(transfer->acquireContext, &work->writeOffset, &work->writable, &work->callbackResult);
        count = work->outputFrames - work->writeOffset;
        if (count > work->writable) count = work->writable;
        if (count > work->available) count = work->available;
        left = (u16 *)work->output + work->writeOffset;
        if (transfer->channels == 2) {
            u16 *right = (u16 *)work->output + (work->channelStride + work->writeOffset);
            s32 i;
            for (i = 0; i < count; ++i) {
                left[i] = (input[i * 4] | (input[i * 4 + 2] << 8));
                right[i] = (input[i * 4 + 1] | (input[i * 4 + 3] << 8));
            }
        } else {
            s32 i;
            for (i = 0; i < count; ++i) left[i] = (input[i * 2] | (input[i * 2 + 1] << 8));
        }
        transfer->transferredFrames = count;
        transfer->transferredBytes = transfer->channels * (count * 2);
        transfer->state = 2;
    }
    if (transfer->state == 2) {
        transfer->commit(transfer->commitContext, transfer->transferredBytes, transfer->transferredFrames);
        transfer->state = 3;
    }
}

void ADXB_ExecOneWav8(PcmTransfer *transfer)
{
    PcmWork *work = &transfer->work;
    u8 *input = work->input;
    if (transfer->state == 1 && ADXPD_GetStat(transfer->decoder) == 0) {
        u16 *left;
        u16 *right;
        s32 i;
        s32 count;
        transfer->acquire(transfer->acquireContext, &work->writeOffset, &work->writable, &work->callbackResult);
        count = work->outputFrames - work->writeOffset;
        if (count > work->writable) count = work->writable;
        if (count > work->available) count = work->available;
        left = (u16 *)work->output + work->writeOffset;
        if (transfer->channels == 2) {
            right = (u16 *)work->output + (work->channelStride + work->writeOffset);
            for (i = 0; i < count; ++i) {
                left[i] = (s16)((input[i * 2] - 128) * 256);
                right[i] = (s16)((input[i * 2 + 1] - 128) * 256);
            }
        } else {
            for (i = 0; i < count; ++i) left[i] = (s16)((input[i] - 128) * 256);
        }
        transfer->transferredFrames = count;
        transfer->transferredBytes = count * transfer->channels;
        transfer->state = 2;
    }
    if (transfer->state == 2) {
        transfer->commit(transfer->commitContext, transfer->transferredBytes, transfer->transferredFrames);
        transfer->state = 3;
    }
}

void ADXB_ExecOneWav16(PcmTransfer *transfer)
{
    PcmWork *work = &transfer->work;
    u16 *input = work->input;
    if (transfer->state == 1 && ADXPD_GetStat(transfer->decoder) == 0) {
        s32 count;
        u16 *left;
        transfer->acquire(transfer->acquireContext, &work->writeOffset, &work->writable, &work->callbackResult);
        count = work->outputFrames - work->writeOffset;
        if (count > work->writable) count = work->writable;
        if (count > work->available) count = work->available;
        left = (u16 *)work->output + work->writeOffset;
        if (transfer->channels == 2) {
            u16 *right = (u16 *)work->output + (work->channelStride + work->writeOffset);
            s32 i;
            for (i = 0; i < count; ++i) {
                left[i] = (((input[i * 2] & 0xFF00) >> 8) | ((input[i * 2] & 0xFF) << 8));
                right[i] = (((input[i * 2 + 1] & 0xFF00) >> 8) | ((input[i * 2 + 1] & 0xFF) << 8));
            }
        } else {
            s32 i;
            for (i = 0; i < count; ++i) left[i] = (((input[i] & 0xFF00) >> 8) | ((input[i] & 0xFF) << 8));
        }
        transfer->transferredFrames = count;
        transfer->transferredBytes = transfer->channels * (count * 2);
        transfer->state = 2;
    }
    if (transfer->state == 2) {
        transfer->commit(transfer->commitContext, transfer->transferredBytes, transfer->transferredFrames);
        transfer->state = 3;
    }
}

s32 ADXB_DecodeHeaderWav(PcmTransfer *r, const u8 *data, s32 size) {
    s16 offset;
    r->initialized = 1;
    if (ADX_DecodeInfoWav(data, size, &offset, &r->format, &r->bits, &r->frameBytes, &r->channels, &r->sampleRate, &r->sampleFrames, &r->blockSize, &r->encoding) < 0) return 0;
    r->loopCount = r->loopControl = r->workSetupFirstHalfword = r->workSetupSecondHalfword = r->cutoff = 0;
    r->loopPaddingSamples = r->loopStartSample = r->loopStartOffset = r->loopEndSample = r->loopEndOffset = 0;
    r->work.channels = r->channels;
    r->work.frameBytes = r->frameBytes;
    r->work.blockSize = r->blockSize;
    r->work.output = r->buffer;
    r->work.outputFrames = r->bufferFrames;
    r->work.channelStride = r->bufferStride;
    r->workFirstHalfword = r->workSetupFirstHalfword;
    r->workSecondHalfword = r->workSetupSecondHalfword;
    r->workScratch = &r->scratch4C;
    r->committedFrames = r->bufferWriteFrame = 0;
    r->family = 1;
    memset(&r->scratch4C, 0, 4);
    return offset;
}

typedef struct RiffChunkHeader {
    u8 id[4];
    u32 byte_count;
} RiffChunkHeader;

typedef struct WavePcmFormat {
    u16 format;
    u16 channels;
    u32 sample_rate;
    u32 bytes_per_second;
    u16 block_align;
    u16 bits_per_sample;
} WavePcmFormat;

typedef char riff_chunk_header_size_assert[sizeof(RiffChunkHeader) == 8 ? 1 : -1];
typedef char wave_pcm_format_size_assert[sizeof(WavePcmFormat) == 16 ? 1 : -1];

s32 ADX_DecodeInfoWav(const u8 *data, s32 bytes, s16 *data_offset, s8 *flag,
                s8 *bits, s8 *stride, s8 *channels, s32 *rate, s32 *samples,
                s32 *format, s16 *kind)
{
    s32 pos;
    s32 data_bytes;
    s32 size_pos;
    const WavePcmFormat *wave;

    for (pos = 0; pos < bytes; ++pos) {
        if (!memcmp(data + pos, adxWaveFormatChunkId, 4)) {
            break;
        }
    }
    if (pos == bytes) return -1;
    if (pos % 4 != 0) return -1;

    wave = (const WavePcmFormat *)&data[pos + sizeof(RiffChunkHeader)];
    if ((s16)SWAP16(wave->format) > 1) return -1;

    for (pos = 0; pos < bytes; ++pos) {
        if (!memcmp(data + pos, adxWaveDataChunkId, 4)) {
            break;
        }
    }
    if (pos == bytes) return -1;

    size_pos = pos + offsetof(RiffChunkHeader, byte_count);
    data_bytes = SWAP32(*(const u32 *)&data[size_pos]);
    *data_offset = pos + sizeof(RiffChunkHeader);
    *flag = -1;
    *rate = SWAP32(wave->sample_rate);
    *channels = SWAP16(wave->channels);
    *bits = SWAP16(wave->bits_per_sample);
    *stride = SWAP16(wave->block_align);
    *samples = data_bytes / *stride;
    *format = 1;
    if (*bits == 16) {
        *kind = 0;
    } else if (*bits == 8) {
        *kind = 1;
    } else if (*bits == 4) {
        *stride = *channels * 2;
        *format = 4;
        *samples = ((u32)data_bytes >> 1) / (u32)*channels;
        *bits = 16;
        *kind = 2;
    }
    if (!*bits) return -1;
    if (!*stride) return -1;
    if (*channels <= 0 || *channels > 2) return -1;
    if (!*rate) return -1;
    return 0;
}

const char adx_bwav_fmt_text[5] ATTRIBUTE_ALIGN(8) = "fmt ";
const char adx_bwav_data_text[5] ATTRIBUTE_ALIGN(8) = "data";
const char *adxWaveFormatChunkId = adx_bwav_fmt_text;
const char *adxWaveDataChunkId = adx_bwav_data_text;
const char adx_bwav_riff_text[5] ATTRIBUTE_ALIGN(8) = "RIFF";
const char adx_bwav_wave_text[5] ATTRIBUTE_ALIGN(8) = "WAVE";
