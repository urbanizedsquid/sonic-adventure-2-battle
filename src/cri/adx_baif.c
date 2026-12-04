#include "MAIN/cri_audio_decode_local.h"

#define READ_LE16(p) ((u16)((const u8 *)(p))[0] | ((u16)((const u8 *)(p))[1] << 8))
#define READ_LE32(p) ((u32)((const u8 *)(p))[0] | ((u32)((const u8 *)(p))[1] << 8) | ((u32)((const u8 *)(p))[2] << 16) | ((u32)((const u8 *)(p))[3] << 24))
#define SWAP16(n) ((((u32)(n) >> 8) & 0xFF) | (((u32)(n) & 0xFF) << 8))
#define SWAP32(n) (((u32)(n) >> 24) | (((u32)(n) >> 8) & 0xFF00) | (((u32)(n) << 8) & 0xFF0000) | ((u32)(n) << 24))

void ADXB_ExecOneAiff(PcmTransfer *transfer)
{
    if (transfer->encoding == 1) ADXB_ExecOneAiff8(transfer);
    else ADXB_ExecOneAiff16(transfer);
}

void ADXB_ExecOneAiff8(PcmTransfer *transfer)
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


void ADXB_ExecOneAiff16(PcmTransfer *transfer)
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


s32 ADXB_DecodeHeaderAiff(PcmTransfer *r, const u8 *data, s32 bytes) {
    s16 offset;
    r->initialized = 1;
    if (adxb_DecodeInfoAiff(data, bytes, &offset, &r->format, &r->bits, &r->frameBytes, &r->channels, &r->sampleRate, &r->sampleFrames, &r->blockSize) < 0) return 0;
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
    r->family = 3;
    if ((s32)(u8)r->bits == 8) r->encoding = 1;
    else r->encoding = 0;
    memset(&r->scratch4C, 0, 4);
    return offset;
}

s32 adxb_DecodeInfoAiff(const u8 *data, s32 bytes, s16 *offset, s8 *format, s8 *bits, s8 *frameBytes, s8 *channels, s32 *rate, s32 *frames, s32 *blockSize) {
    s32 localRate;
    s32 localChannels;
    s32 localBits;
    s32 localFrames;
    const u8 *payload;
    if (bytes < 0x1000) {
        *offset = 0;
        return -1;
    }
    payload = adxb_get_aiff_audio(data, &localRate, &localChannels, &localBits, &localFrames);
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

s32 ADXB_CheckAiff(const void *data) {
    if (memcmp(data, adx_baif_form_text, 4) == 0 && memcmp((const u8 *)data + 8, adx_baif_aiff_text, 4) == 0) return 1;
    return 0;
}

typedef struct AiffChunkHeader {
    u8 tag[4];
    u8 size[4];
} AiffChunkHeader;

typedef struct AiffFormHeader {
    AiffChunkHeader chunk;
    u8 format[4];
} AiffFormHeader;

size_assert(AiffChunkHeader, 8);
size_assert(AiffFormHeader, 12);

typedef struct AiffCommonChunk {
    u8 channels[2];
    u8 sample_frames[4];
    u8 sample_bits[2];
    u8 rate_exponent[2];
    u8 rate_significand[8];
} AiffCommonChunk;
size_assert(AiffCommonChunk, 18);

const u8 *adxb_get_aiff_audio(const u8 *data, s32 *rate, s32 *channels, s32 *bits, s32 *frames)
{
    const u8 *cursor;
    const u8 *end;
    const u8 *samples;
    s32 signature;
    s32 length;
    s32 form;
    s32 have_common;
    s32 have_sound;
    cursor = data + sizeof(AiffFormHeader);
    have_common = 0;
    have_sound = 0;
    samples = 0;
    signature = (s32)READ_LE32(data);
    length = (s32)READ_LE32(data + offsetof(AiffChunkHeader, size));
    length = (s32)SWAP32(length);
    form = (s32)READ_LE32(data + offsetof(AiffFormHeader, format));
    if (signature != 0x4D524F46) return 0;
    if (form != 0x46464941) return 0;
    end = cursor + length - (s32)sizeof(((AiffFormHeader *)0)->format);
    while ((u32)cursor < (u32)end) {
        signature = (s32)READ_LE32(cursor);
        length = (s32)READ_LE32(cursor + offsetof(AiffChunkHeader, size));
        length = (s32)SWAP32(length);
        cursor += sizeof(AiffChunkHeader);
        switch (signature) {
        case 0x4D4D4F43U:
            if (!have_common) {
                const AiffCommonChunk *common = (const AiffCommonChunk *)cursor;
                u16 exponent;
                u16 mantissa;
                if (length < (s32)sizeof(*common)) return 0;
                have_common = 1;
                *channels = READ_LE16(common->channels);
                *channels = SWAP16(*channels);
                *frames = READ_LE32(common->sample_frames);
                *frames = SWAP32((u32)*frames);
                *bits = READ_LE16(common->sample_bits);
                *bits = SWAP16(*bits);
                exponent = READ_LE16(common->rate_exponent);
                mantissa = READ_LE16(common->rate_significand);
                exponent = (u16)SWAP16(exponent);
                mantissa = (u16)SWAP16(mantissa);
                cursor += sizeof(*common);
                /* Original does not validate the exponent before this variable shift. */
                *rate = (s32)mantissa >> (0x400E - exponent);
                if (have_sound) return samples;
            }
            break;
        case 0x444E5353U:
            if (!have_sound) {
                u32 sound_offset;
                have_sound = 1;
                sound_offset = READ_LE32(cursor);
                cursor += sizeof(sound_offset);
                samples = cursor + SWAP32(sound_offset);
                if (have_common) return samples;
            }
            break;
        default:
            cursor += (length + 1) & ~1;
        }
    }
    return samples;
}

const char adx_baif_form_text[5] ATTRIBUTE_ALIGN(8) = "FORM";
const char adx_baif_aiff_text[5] ATTRIBUTE_ALIGN(8) = "AIFF";
