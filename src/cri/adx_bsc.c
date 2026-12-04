/** ADX block decoding selects a codec, obtains writable PCM spans and reports how much input and output it used. */

#include "MAIN/cri_audio_decode_local.h"

const char adx_bsc_e1060101_adxb_decode_header_adx_text[] ATTRIBUTE_ALIGN(4) = "E1060101 ADXB_DecodeHeaderAdx: ";
const char adx_bsc_can_t_play_ahx_data_by_this_handle_text[] ATTRIBUTE_ALIGN(4) = "can't play AHX data by this handle";

/** Advance the current codec transfer and commit ADPCM output when the block decoder finishes. */
void ADXB_ExecHndl(PcmTransfer *r) {
    if (r->family == 0) {
        PcmWork *work = &r->work;
        if (r->state == 1 && ADXPD_GetStat(r->decoder) == 0) {
            r->acquire(r->acquireContext, &work->writeOffset, &work->writable, &work->callbackResult);
            ADXB_SubmitPcmDecodeBlocks(r);
            r->state = 2;
        }
        if (r->state == 2) {
            ADXPD_ExecHndl(r->decoder);
            if (ADXPD_GetStat(r->decoder) == 3) {
                ADXB_CommitDecodedSamples(r);
                ADXPD_Reset(r->decoder);
                r->commit(r->commitContext, r->transferredBytes, r->transferredFrames);
                r->state = 3;
            }
        }
    } else if (r->family == 10) ADXB_ExecOneAhx(r);
    else if (r->family == 2) ADXB_ExecOneSpsd(r);
    else if (r->family == 3) ADXB_ExecOneAiff(r);
    else if (r->family == 4) ADXB_ExecOneAu(r);
    else if (r->family == 1) ADXB_ExecOneWav(r);
}

static inline void CopyPcmSamples(s16 *destination, const s16 *source, s32 n)
{
    while (n > 0) {
        *destination++ = *source++;
        --n;
    }
}

/** Publish the true decoded length without tail padding and copy wrapped PCM back to the start of each plane. */
void ADXB_CommitDecodedSamples(PcmTransfer *state)
{
    PcmWork *work = &state->work;
    s32 frame_samples = work->blockSize;
    s32 remaining = work->callbackResult;
    s32 frame_bytes = work->frameBytes;
    s32 position = work->writeOffset;
    s16 *samples = work->output;
    s32 block_capacity = state->bufferFrames;
    s32 plane_stride = state->bufferStride;
    s32 rounded = remaining + frame_samples - 1;
    s32 frames = rounded / frame_samples;
    s32 padding = frame_samples - 1 - rounded % frame_samples;
    s32 result;
    s32 converted;
    result = ADXPD_GetNumBlk(state->decoder);
    converted = (s32)((u32)result * frame_samples) / work->channels;
    if (frames <= result)
        converted -= padding;
    state->transferredFrames = converted;
    position += converted;
    state->transferredBytes = (u32)result * frame_bytes;
    if (position >= block_capacity) {
        position -= block_capacity;
        if (work->channels == 2) {
            CopyPcmSamples(samples, samples + block_capacity, position);
            CopyPcmSamples(samples + plane_stride, samples + (plane_stride + block_capacity), position);
        } else {
            CopyPcmSamples(samples, samples + block_capacity, position);
        }
    }
}

static inline void EnterStereoBlocks(PcmTransfer *state, s32 blocks)
{
    PcmWork *work = &state->work;
    AdpcmDecoder *decoder = state->decoder;
    const u8 *input = state->work.input;
    s16 *output = work->output;
    s16 *right;

    output += work->writeOffset;
    right = output + work->channelStride;
    ADXPD_EntrySte(decoder, input, blocks * 2, output, right);
    ADXPD_Start(decoder);
}

static inline void EnterMonoBlocks(PcmTransfer *state, s32 blocks)
{
    PcmWork *work = &state->work;
    AdpcmDecoder *decoder = state->decoder;
    const u8 *input = state->work.input;
    s16 *output = work->output;

    output += work->writeOffset;
    ADXPD_EntryMono(decoder, input, blocks, output);
    ADXPD_Start(decoder);
}

void ADXB_SubmitPcmDecodeBlocks(PcmTransfer *state)
{
    PcmWork *work;
    s32 pending;
    s32 position;
    s32 remaining;
    s32 available;
    s32 channels;
    s32 count;
    s32 frames;
    s32 padding;
    s32 room;
    s32 output_frames;
    s32 frame_samples;
    s32 output_span;

    work = &state->work;
    frame_samples = work->blockSize;
    position = work->writeOffset;
    remaining = work->callbackResult;
    available = work->available;
    channels = work->channels;
    pending = work->writable;
    count = available / channels;
    frames = (remaining + frame_samples - 1) / frame_samples;
    padding = frame_samples - 1 - (remaining + frame_samples - 1) % frame_samples;
    room = work->outputFrames - position;
    output_frames = (frame_samples + room - 1) / frame_samples;
    output_span = output_frames * frame_samples;

    if (frames < output_frames && position + output_span - padding < work->outputFrames) {
        ++output_frames;
    }
    if (remaining < pending) {
        pending += padding;
    }
    if (count > pending / frame_samples) {
        count = pending / frame_samples;
    }
    if (count > frames) {
        count = frames;
    }
    if (count > output_frames) {
        count = output_frames;
    }
    if (work->channels == 2) {
        EnterStereoBlocks(state, count);
    } else {
        EnterMonoBlocks(state, count);
    }
}

s32 ADXB_GetDecNumSmpl(PcmTransfer *r) {
    return r->transferredFrames;
}

s32 ADXB_GetDecDtLen(PcmTransfer *r) {
    return r->transferredBytes;
}

void ADXB_Reset(PcmTransfer *r) {
    if (r->state == 3) {
        ADXPD_Reset(r->decoder);
        r->state = r->bufferWriteFrame = 0;
    }
}

void ADXB_Stop(PcmTransfer *r) {
    ADXPD_Stop(r->decoder);
    r->state = 0;
}

void ADXB_Start(PcmTransfer *r) {
    if (r->state == 0) r->state = 1;
}

void ADXB_EntryData(PcmTransfer *r, void *data, s32 size) {
    if (r->family == 0) {
        r->work.input = data;
        r->work.available = size / r->frameBytes;
        r->transferResetWord = 0;
        r->transferredFrames = 0;
        r->transferredBytes = 0;
    }
    else {
        r->work.input = data;
        r->work.available = size / ((r->bits / 8) * r->channels);
        r->transferResetWord = 0;
        r->transferredFrames = 0;
        r->transferredBytes = 0;
    }
}

s32 ADXB_GetStat(PcmTransfer *r)
{
    return r -> state;
}


s32 ADXB_GetLpEndOfst(PcmTransfer *r) {
    return r->loopEndOffset;
}

s32 ADXB_GetLpEndPos(PcmTransfer *r) {
    return r->loopEndSample;
}

s32 ADXB_GetLpStartOfst(PcmTransfer *r)
{
    return r -> loopStartOffset;
}


s32 ADXB_GetLpStartPos(PcmTransfer *r) {
    return r->loopStartSample;
}

s32 ADXB_GetNumLoop(PcmTransfer *r) {
    return r->loopCount;
}

s32 ADXB_GetTotalNumSmpl(PcmTransfer *r) {
    return r->sampleFrames;
}

s32 ADXB_GetBlkSmpl(PcmTransfer *r)
{
    return r -> blockSize;
}


s32 ADXB_GetOutBps(PcmTransfer *r) {
    if (r->family == 0) return 16;
    else if (r->family == 2) {
        if (r->encoding == 2) return 4;
        else if (r->encoding == 1) return 8;
        else return 16;
    }
    else if (r->family == 1) {
        if (r->encoding == 2) return 4;
        else return 16;
    }
    return 16;
}

s32 ADXB_GetNumChan(PcmTransfer *r) {
    return r->channels;
}

s32 ADXB_GetSfreq(PcmTransfer *r)
{
    return r -> sampleRate;
}


s32 CriAudioGetCodecFamily(PcmTransfer *r) {
    return r->family;
}

s16 *ADXB_GetPcmBuf(PcmTransfer *r) {
    return r->buffer;
}

void ADXB_EntryGetWrFunc(PcmTransfer *r, void *(*callback)(void *, s32 *, s32 *, s32 *), void *context) {
    r->acquire = callback;
    r->acquireContext = context;
}

s32 ADXB_DecodeHeader(PcmTransfer *r, const u8 *data, s32 size) {
    if (*(const u16 *)data == 0x8000) return ADXB_DecodeHeaderAdx(r, data, size);
    else if (ADXB_CheckSpsd(data)) return ADXB_DecodeHeaderSpsd(r, data, size);
    else if (ADXB_CheckWav(data)) return ADXB_DecodeHeaderWav(r, data, size);
    else if (ADXB_CheckAiff(data)) return ADXB_DecodeHeaderAiff(r, data, size);
    else if (ADXB_CheckAu(data)) return ADXB_DecodeHeaderAu(r, data, size);
    return 0;
}

/** Choose ADPCM or AHX from the ADX header and return the byte offset of audio data. */
s32 ADXB_DecodeHeaderAdx(PcmTransfer *r, const u8 *data, s32 size) {
    s16 offset;
    r->initialized = 1;
    if (ADX_DecodeInfo(data, size, &offset, &r->format, &r->bits, &r->frameBytes, &r->channels, &r->sampleRate, &r->sampleFrames, &r->blockSize) < 0) return 0;
    if (r->format > 4) {
        if (!r->extraDecoder) {
            ADXERR_CallErrFunc2(adx_bsc_e1060101_adxb_decode_header_adx_text, adx_bsc_can_t_play_ahx_data_by_this_handle_text);
            return 0;
        }
        r->bits = 8;
        r->frameBytes = (s8)((u8)r->channels * 192);
        r->blockSize = 96;
        r->family = 10;
    } else {
        if (ADX_DecodeInfoExADPCM2(data, size, &r->cutoff) < 0) return 0;
        ADXPD_SetCoef(r->decoder, r->sampleRate, r->cutoff);
        ADX_DecodeLoopInfo(data, size, &r->loopPaddingSamples, &r->loopCount, &r->loopControl, &r->loopStartSample, &r->loopStartOffset, &r->loopEndSample, &r->loopEndOffset);
        r->family = 0;
    }
    r->work.channels = r->channels;
    r->work.frameBytes = r->frameBytes;
    r->work.blockSize = r->blockSize;
    r->work.output = r->buffer;
    r->work.outputFrames = r->bufferFrames;
    r->work.channelStride = r->bufferStride;
    r->workFirstHalfword = r->workSetupFirstHalfword;
    r->workSecondHalfword = r->workSetupSecondHalfword;
    r->workScratch = &r->scratch4C;
    r->bufferWriteFrame = 0;
    memset(&r->scratch4C, 0, 4);
    return offset;
}

void ADXB_Destroy(PcmTransfer *r) {
    if (r) {
        ADXPD_Destroy(r->decoder);
        memset(r, 0, sizeof(*r));
        r->inUse = 0;
    }
}

PcmTransfer *ADXB_Create(s32 mode, s16 *buffer, s32 capacity, s32 stride) {
    s32 i;
    PcmTransfer *r;
    for (i = 0; i < 16; i++) if (pcm_transfer_table[i].inUse == 0) break;
    if (i == 16) return 0;
    r = &pcm_transfer_table[i];
    memset(r, 0, sizeof(*r));
    r->inUse = 1;
    r->decoder = ADXPD_Create();
    if (!r->decoder) {
        /* Original expands the same null-guarded release used by D5D0 here. */
        if (r) {
            ADXPD_Destroy(r->decoder);
            memset(r, 0, sizeof(*r));
            r->inUse = 0;
        }
        return 0;
    }
    r->mode = mode;
    r->buffer = buffer;
    r->bufferFrames = capacity;
    r->bufferStride = stride;
    r->acquire = adxb_DefGetWr;
    r->acquireContext = r;
    r->commit = adxb_DefAddWr;
    r->commitContext = r;
    return r;
}

void adxb_DefAddWr(void *context, s32 bytes, s32 frames) {
    PcmTransfer *r = context;
    r->bufferWriteFrame += frames;
    r->committedFrames += frames;
}

void *adxb_DefGetWr(void *context, s32 *offset, s32 *available, s32 *remaining) {
    PcmTransfer *r = context;
    *offset = r->bufferWriteFrame;
    *available = r->bufferFrames - r->bufferWriteFrame;
    *remaining = r->sampleFrames - r->committedFrames;
    return r->buffer;
}

void ADXB_Init(void) {
    ADXPD_Init();
    memset(pcm_transfer_table, 0, sizeof(pcm_transfer_table));
}

PcmTransfer pcm_transfer_table[16];
