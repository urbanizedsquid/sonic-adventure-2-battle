/** ADX stream playback moves from header parsing through buffer priming to playback and then drains audio already queued to the sound hardware. */

#include "MAIN/cri_audio_playback_local.h"

static inline s32 ADXTOutputsDrained(AudioStream *stream, s32 count)
{
    s32 i;

    for (i = 0; i < count; ++i) {
        s32 available = stream->outputs[i]->methods->available(stream->outputs[i], 1);
        adxtLastOutputAvailable = available;
        if (available >= 64)
            break;
    }
    return i == count;
}

/** Advance one ADX stream and let queued PCM drain after the decoder finishes. */
void ADXT_ExecHndl(AudioStream *stream)
{
    s32 count;

    if (stream->state == 3) {
        if (ADXSJD_GetStat(stream->decoder) == 3) {
            count = ADXSJD_GetNumChan(stream->decoder);
            adxtLastDecoderChannelCount = count;
            if (ADXTOutputsDrained(stream, count)) {
                ADXRNA_SetTransSw(stream->backend, 0);
                stream->state = 4;
            }
        }
    } else if (stream->state == 1) {
        adxt_stat_decinfo(stream);
    } else if (stream->state == 2) {
        AdxtWaitForPlaybackData(stream);
    } else if (stream->state == 4) {
        adxtLastBackendDataCount = ADXRNA_GetNumData(stream->backend);
        if (ADXRNA_GetNumData(stream->backend) <= 0) {
            ADXRNA_SetPlaySw(stream->backend, 0);
            stream->state = 5;
        }
    }
    if (stream->reader && ADXSTM_GetStat(stream->reader) == 4) stream->error = -1;
}

/** Prime the audio backend and start playback only when the stream is ready and permitted to play. */
void AdxtWaitForPlaybackData(AudioStream *stream)
{
    AudioBackend *backend = stream->backend;
    PcmStreamTransfer *decoder = stream->decoder;
    s32 queued;
    s32 available;
    s32 channels;
    s32 i;
    s32 bytes;
    Buffer *resource;
    BufferChunk chunk;
    queued = ADXRNA_GetNumData(backend);
    available = ADXRNA_GetNumRoom(backend);
    if (queued >= (s32)((u32)stream->block_frames * 2) ||
        available <= ADXSJD_GetBlkSmpl(decoder) || ADXSJD_GetStat(stream->decoder) == 3) {
        if (!stream->hold) {
            if (!stream->paused) {
                ADXRNA_SetPlaySw(backend, 1);
                stream->reference_time = 0;
                stream->reference_tick = adxtReferenceTick;
            }
            stream->state = 3;
        }
        stream->primed = 1;
    }
    if (ADXSJD_GetStat(stream->decoder) == 3) {
        channels = ADXT_GetNumChan(stream);
        bytes = (s32)((u32)stream->block_frames * (u32)channels * 2);
        for (i = 0; i < channels; ++i) {
            resource = stream->outputs[i];
            resource->methods->get(resource, 0, bytes, &chunk);
            memset(chunk.data, 0, chunk.size);
            resource->methods->put(resource, 1, &chunk);
        }
    }
}

/** Configure the output voice and decoder callbacks once the stream header supplies rate, channels and loop bounds. */
void adxt_stat_decinfo(AudioStream *stream)
{
    PcmStreamTransfer *decoder = stream->decoder;
    struct {
        int rate;
        int loop;
        int channels;
        int bytes;
    } info;
    int format;
    char diagnostic[16];

    if (ADXSJD_GetStat(decoder) != 2) return;
    info.channels = ADXSJD_GetNumChan(decoder);
    if (info.channels > (s8)stream->channels) {
        ADXERR_ItoA2(info.channels, (s8)stream->channels, diagnostic, 16);
        ADXERR_CallErrFunc2( adx_tsvr_e9081001_adxt_stat_decinfo_can_t_play_this_number_of_channels_text, diagnostic);
        ADXT_Stop(stream);
        return;
    }
    info.rate = ADXSJD_GetSfreq(decoder);
    info.loop = ADXSJD_GetNumLoop(decoder);
    if (info.loop > 0) {
        stream->block_frames = 3 * (info.rate / stream->frame_rate);
    } else {
        stream->block_frames = (3 * (info.rate / stream->frame_rate)) / 2;
    }
    info.bytes = 2 * ADXSJD_GetBlkSmpl(decoder);
    stream->block_frames = info.bytes * ((stream->block_frames + info.bytes) / info.bytes);
    ADXSJD_SetMaxDecSmpl(decoder, stream->block_frames);
    if (info.loop > 0) {
        if ((int)(u8)stream->mode == 2) {
            stream->requested_bytes = 0;
        } else {
            int start = ADXSJD_GetLpEndOfst(decoder);
            stream->requested_bytes = 2048 - start % 2048;
            stream->requested_bytes %= 2048;
            stream->limit = (start + 2047) / 2048;
            ADXSTM_SetEos(stream->reader, (start + 2047) / 2048);
            ADXSTM_EntryEosFunc(stream->reader, adxt_eos_entry, stream);
        }
        CriPcmSetNotifyPosition(decoder, stream->position = ADXSJD_GetLpEndPos(decoder));
        CriPcmSetNotifyBytes(decoder, 0);
        CriPcmSetNotifyCount(decoder, 0);
        CriPcmSetNotifyCallback(decoder, adxt_trap_entry, stream);
    } else {
        if (stream->reader) ADXSTM_SetEos(stream->reader, 0x7FFFFFFF);
        CriPcmSetNotifyPosition(decoder, ADXSJD_GetTotalNumSmpl(decoder));
        CriPcmSetNotifyBytes(decoder, 0);
        CriPcmSetNotifyCount(decoder, 0);
        CriPcmSetNotifyCallback(decoder, adxt_nlp_trap_entry, stream);
    }
    info.rate = ADXSJD_GetSfreq(decoder);
    info.channels = ADXSJD_GetNumChan(decoder);
    info.bytes = ADXSJD_GetTotalNumSmpl(decoder);
    format = ADXSJD_GetOutBps(decoder);
    ADXRNA_SetBitPerSmpl(stream->backend, format);
    ADXRNA_SetSfreq(stream->backend, info.rate);
    ADXRNA_SetNumChan(stream->backend, info.channels);
    ADXRNA_SetTotalNumSmpl(stream->backend, info.bytes);
    ADXRNA_SetOutVol(stream->backend, stream->gain);
    adxt_update_out_pan(stream);
    if (stream->auxiliary) ADXAMP_SetSfreq(stream->auxiliary, info.rate);
    if (ADXSJD_GetFormat(decoder) == 2) {
        u8 *value = CriPcmGetHeader(decoder);
        ADXRNA_SetStmHdInfo(stream->backend, value);
    }
    ADXRNA_SetTransSw(stream->backend, 1);
    stream->state = 2;
}

/** Look for another ADX header after the stream footer and re-prime the decoder for chained playback. */
void adxt_nlp_trap_entry(void *context)
{
    AudioStream *stream = context;
    PcmStreamTransfer *transfer = stream->decoder;
    Buffer *buffer = stream->stream;
    BufferChunk first;
    /* The following input and the first input's suffix return to the data queue. */
    BufferChunk returned_chunks[2];
    BufferChunk second_rest;
    s16 first_offset;
    s16 second_offset;
    s16 first_cursor;
    s32 result;
    s32 second_result;
    s64 second_marker;
    size_t chunk_offset;

    if (!stream->pending) return;
    buffer->methods->get(buffer, 1, 0x7FFFFFFF, &first);
    buffer->methods->get(buffer, 1, 0x7FFFFFFF, &returned_chunks[0]);
    first_cursor = 0;
    if (ADX_DecodeFooter(first.data, first.size, &first_offset) != 0) {
        stream->pending = 0;
        buffer->methods->unget(buffer, 1, &returned_chunks[0]);
        buffer->methods->unget(buffer, 1, &first);
        return;
    }
    first_cursor += first_offset;
    result = ADX_ScanInfoCode((const s16 *)((u32)first.data + (u32)first_cursor),
                              (s32)((u32)first.size - (u32)first_cursor), &first_offset);
    if (result == 0) {
        second_result = -1;
    } else {
        second_result = ADX_ScanInfoCode((const s16 *)returned_chunks[0].data, returned_chunks[0].size, &second_offset);
    }
    first_cursor += first_offset;

    for (chunk_offset = sizeof(*returned_chunks); chunk_offset < sizeof(returned_chunks);
         chunk_offset += sizeof(*returned_chunks)) {
        if (result != 0 && second_result != 0) {
            buffer->methods->unget(buffer, 1, &returned_chunks[0]);
            buffer->methods->unget(buffer, 1, &first);
            stream->pending = 0;
            return;
        }
        if (result == 0) {
            buffer->methods->unget(buffer, 1, &returned_chunks[0]);
            SJ_SplitChunk(&first, first_cursor, &first,
                          (BufferChunk *)((u8 *)&returned_chunks + chunk_offset));
            buffer->methods->put(buffer, 0, &first);
            buffer->methods->unget(buffer, 1, &returned_chunks[1]);
            goto committed;
        }
        /* The returned_chunks[0] scan supplied a signed byte distance for this split. */
        second_marker = (int)second_offset;
    }
    buffer->methods->put(buffer, 0, &first);
    SJ_SplitChunk(&returned_chunks[0], (s16)second_marker, &returned_chunks[0], &second_rest);
    buffer->methods->put(buffer, 0, &returned_chunks[0]);
    buffer->methods->unget(buffer, 1, &second_rest);

committed:
    ADXSJD_Stop(transfer);
    ResetStreamDecoder(transfer);
    ADXSJD_ExecHndl(transfer);
    if (ADXSJD_GetStat(transfer) != 2) stream->pending = 0;
    else {
        ADXSJD_SetMaxDecSmpl(transfer, stream->block_frames);
        CriPcmSetNotifyPosition(transfer, ADXSJD_GetTotalNumSmpl(transfer));
        CriPcmSetNotifyBytes(transfer, 0);
        CriPcmSetNotifyCount(transfer, 0);
    }
}

/** Use centered mono or fully separated stereo when the stream supplies no pan override. */
void adxt_update_out_pan(AudioStream *stream)
{
    if (ADXSJD_GetNumChan(stream->decoder) == 1) {
        if (stream->gains[0] == -128) ADXRNA_SetOutPan(stream->backend, 0, 0);
        else ADXRNA_SetOutPan(stream->backend, 0, stream->gains[0]);
    } else {
        if (stream->gains[0] == -128) ADXRNA_SetOutPan(stream->backend, 0, -15);
        else ADXRNA_SetOutPan(stream->backend, 0, stream->gains[0]);
        if (stream->gains[1] == -128) ADXRNA_SetOutPan(stream->backend, 1, 15);
        else ADXRNA_SetOutPan(stream->backend, 1, stream->gains[1]);
    }
}

/** Rewind disc input to the loop-start sector when looping remains enabled. */
void adxt_eos_entry(void *context)
{
    AudioStream *stream = context;
    PcmStreamTransfer *decoder = stream->decoder;
    FileReadWork *reader = stream->reader;
    s32 size = ADXSJD_GetLpStartOfst(decoder);
    if (!stream->bounded) {
        CriPcmSetNotifyPosition(stream->decoder, -1);
        ADXSTM_SetEos(stream->reader, 0x7FFFFFFF);
    } else ADXSTM_Seek(reader, size / 2048);
}

/** Skip the padding after the loop end and reset decoder accounting to the loop start. */
void adxt_trap_entry(void *context)
{
    AudioStream *stream = context;
    PcmStreamTransfer *decoder = stream->decoder;
    Buffer *resource = stream->stream;
    int begin = ADXSJD_GetLpStartPos(decoder);
    int end = ADXSJD_GetLpStartOfst(decoder);
    int position = ADXSJD_GetLpEndPos(decoder);
    BufferChunk buffer;

    if (!stream->reader && !stream->bounded) {
        CriPcmSetNotifyPosition(stream->decoder, -1);
        return;
    }
    resource->methods->get(resource, 1, stream->requested_bytes, &buffer);
    if (buffer.size < stream->requested_bytes) ADXERR_CallErrFunc1(adx_tsvr_e8101201_adxt_trap_entry_not_enough_data_text);
    resource->methods->put(resource, 0, &buffer);
    CriPcmSetNotifyCount(decoder, 0);
    CriPcmSetNotifyPosition(decoder, stream->position = position - begin);
    CriPcmSetNotifyBytes(decoder, end);
    CriPcmSetDecodedCount(decoder, begin);
    if ((s32)stream->mode == 2) {
        resource->methods->reset(resource);
        resource->methods->get(resource, 1, end, &buffer);
        resource->methods->put(resource, 0, &buffer);
    }
    stream->generation++;
}

s32 adxtLastDecoderChannelCount;
s32 adxtLastOutputAvailable;
s32 adxtLastBackendDataCount;

const char adx_tsvr_e9081001_adxt_stat_decinfo_can_t_play_this_number_of_channels_text[] ATTRIBUTE_ALIGN( 4) = "E9081001 adxt_stat_decinfo: can't play this number of channels";

const char adx_tsvr_e8101201_adxt_trap_entry_not_enough_data_text[] ATTRIBUTE_ALIGN(4) = "E8101201 adxt_trap_entry: not enough data";
