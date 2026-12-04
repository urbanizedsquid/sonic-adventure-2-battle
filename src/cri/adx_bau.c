#include "assets/main/adx_bau.inc"

#include "MAIN/cri_audio_decode_local.h"

#define READ_LE32(p) ((u32)((const u8 *)(p))[0] | ((u32)((const u8 *)(p))[1] << 8) | ((u32)((const u8 *)(p))[2] << 16) | ((u32)((const u8 *)(p))[3] << 24))
#define SWAP32(n) (((u32)(n) >> 24) | (((u32)(n) >> 8) & 0xFF00) | (((u32)(n) << 8) & 0xFF0000) | ((u32)(n) << 24))

void ADXB_ExecOneAu(PcmTransfer *r) {
    if (r->encoding == 2) ADXB_ExecOneAuUlaw(r);
    else if (r->encoding == 1) ADXB_ExecOneAu8(r);
    else ADXB_ExecOneAu16(r);
}

void ADXB_ExecOneAuUlaw(PcmTransfer *transfer)
{
    PcmWork *work = &transfer->work;
    u8 *input = work->input;
    const u16 *table = adxMuLawToPcmTable;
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
                left[i] = table[input[i * 2]];
                right[i] = table[input[i * 2 + 1]];
            }
        } else {
            for (i = 0; i < count; ++i) left[i] = table[input[i]];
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

void ADXB_ExecOneAu8(PcmTransfer *transfer)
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
                left[i] = (input[i * 2] << 8);
                right[i] = (input[i * 2 + 1] << 8);
            }
        } else {
            for (i = 0; i < count; ++i) left[i] = (input[i] << 8);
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


void ADXB_ExecOneAu16(PcmTransfer *transfer)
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
                left[i] = ((input[i * 2] >> 8) | (input[i * 2] << 8));
                right[i] = ((input[i * 2 + 1] >> 8) | (input[i * 2 + 1] << 8));
            }
        } else {
            s32 i;
            for (i = 0; i < count; ++i) left[i] = ((input[i] >> 8) | (input[i] << 8));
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


s32 ADXB_DecodeHeaderAu(PcmTransfer *r, const u8 *data, s32 bytes) {
    s16 offset;
    s32 encoding;
    r->initialized = 1;
    if (adxb_DecodeInfoAu(data, bytes, &offset, &r->format, &r->bits, &r->frameBytes, &r->channels, &r->sampleRate, &r->sampleFrames, &r->blockSize, &encoding) < 0) return 0;
    r->cutoff = 0;
    r->loopCount = r->loopControl = r->workSetupFirstHalfword = r->workSetupSecondHalfword = 0;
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
    r->family = 4;
    r->encoding = (s16)encoding;
    memset(&r->scratch4C, 0, 4);
    return offset;
}

s32 adxb_DecodeInfoAu(const u8 *data, s32 bytes, s16 *offset, s8 *format, s8 *bits, s8 *frameBytes, s8 *channels, s32 *rate, s32 *frames, s32 *blockSize, s32 *encoding) {
    s32 localRate;
    s32 localChannels;
    s32 localBits;
    s32 localFrames;
    const u8 *payload;
    if (bytes < 8) {
        *offset = 0;
        return -1;
    }
    payload = adxb_get_au_audio(data, bytes, &localRate, &localChannels, &localBits, &localFrames, encoding);
    if (!payload) return -1;
    if ((*offset = (s16)(payload - data)) <= 0) return -1;
    *rate = localRate;
    *channels = (s8)localChannels;
    *bits = (s8)localBits;
    *frames = localFrames;
    *format = -1;
    *frameBytes = (s8)((*channels * *bits) / 8);
    *blockSize = 1;
    return 0;
}

s32 ADXB_CheckAu(const void *data) {
    if (memcmp(data, adx_bau_snd_text, 4) == 0 || memcmp(data, adx_bau_sd_text, 4) == 0) return 1;
    return 0;
}

/* Byte fields preserve the AU header layout for unaligned input. */
typedef struct CriAuHeader {
    u8 signature[4];
    u8 offset[4];
    u8 payloadBytes[4];
    u8 encoding[4];
    u8 rate[4];
    u8 channels[4];
} CriAuHeader;
size_assert(CriAuHeader, 24);

const u8 *adxb_get_au_audio(const u8 *memory, s32 bytes, s32 *rate, s32 *channels,
                     s32 *sample_bits, s32 *frames, s32 *format)
{
    const CriAuHeader *header = (const CriAuHeader *)memory;
    u32 magic = READ_LE32(header->signature);
    u32 data_bytes;
    u32 encoding;
    u32 value;
    u32 rawOffset;
    s32 offset;

    if (magic != 0x0064732E && magic != 0x646E732E) {
        return 0;
    }
    rawOffset = READ_LE32(header->offset);
    offset = (s32)SWAP32(rawOffset);
    if (offset > bytes) {
        return 0;
    }
    data_bytes = READ_LE32(header->payloadBytes);
    encoding = READ_LE32(header->encoding);
    encoding = SWAP32(encoding);
    data_bytes = SWAP32(data_bytes);
    switch (encoding) {
    case 1:
        *format = 2;
        *sample_bits = 8;
        break;
    case 2:
        *format = 1;
        *sample_bits = 8;
        break;
    case 3:
        *format = 0;
        *sample_bits = 16;
        break;
    default:
        return 0;
    }

    value = READ_LE32(header->rate);
    *rate = value;
    *rate = SWAP32((u32)*rate);
    value = READ_LE32(header->channels);
    *channels = value;
    *channels = SWAP32((u32)*channels);
    if (*format == 2) {
        *frames = data_bytes / (u32)*channels;
    } else if (*format == 1) {
        *frames = data_bytes / (u32)*channels;
    } else if (*format == 0) {
        *frames = (data_bytes >> 1) / (u32)*channels;
    } else {
        *frames = 0x7FFF0000;
    }
    return memory + offset;
}

u16 adxMuLawToPcmTable[256] = {
ASSET_adxMuLawToPcmTable
};
const char adx_bau_snd_text[5] ATTRIBUTE_ALIGN(8) = ".snd";
const char adx_bau_sd_text[4] ATTRIBUTE_ALIGN(8) = ".sd";
