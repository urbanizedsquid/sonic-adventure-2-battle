/** Sofdec memory input and program-stream demultiplexing move selected packet payloads and timestamps into decoder queues. */

#include "MAIN/cri_sofdec_frame_local.h"
#include "MAIN/cri_sofdec_control_local.h"
#include "MAIN/cri_sofdec_format_local.h"
#include "MAIN/cri_sofdec_query_local.h"
#include "MAIN/cri_sofdec_player_local.h"
#include "MAIN/cri_sofdec_header_local.h"
#include "MAIN/cri_time_math_local.h"
#include "MAIN/cri_audio_playback_local.h"
#include "MAIN/cri_mps_local.h"
#include "cri/cri_sofdec_decode_local.h"
#include "MAIN/cri_sofdec_state_local.h"

int SFMEM_Seek(void *owner, int first, int second, int third)
{
    return 0;
}


int SFMEM_AddRead(void *handle, int first, int second, int third)
{
    return CriSofdecReportError(handle, (int)0xFF000501);
}

int SFMEM_GetRead(void *handle, int first, int second, int third)
{
    return CriSofdecReportError(handle, (int)0xFF000501);
}

int SFMEM_AddWrite(void *handle, int count, int reserved)
{
    int slot = ((SofdecContext *)handle)->active_slot;
    return SofdecCommitRingWrite(handle, slot, count, reserved);
}

int SFMEM_GetWrite(void *handle, void *output)
{
    int slot = ((SofdecContext *)handle)->active_slot;
    /* BD20 clears a full seven-word descriptor at output, not a single word. */
    return SofdecGetRingWriteSpan(handle, slot, output);
}

int SFMEM_Pause(void *owner, int first, int second, int third)
{
    return 0;
}


int SFMEM_Stop(void *owner, int first, int second, int third)
{
    return 0;
}


int SFMEM_Start(void *owner, int first, int second, int third)
{
    return 0;
}


int SFMEM_Standby(void *owner, int first, int second, int third)
{
    return 0;
}


int SFMEM_Destroy(void *owner, int first, int second, int third)
{
    return 0;
}


int SFMEM_Create(void *owner, int first, int second, int third)
{
    return 0;
}


int SFMEM_ExecServer(void *owner)
{
    SofdecContext *player = owner;
    SofdecSetPacketPending(player, player->active_slot, 1);
    return 0;
}

int SFMEM_Finish(int first, int second, int third, int fourth)
{
    return 0;
}


int SFMEM_Init(int first, int second, int third, int fourth)
{
    return 0;
}


int CriSofdecGetDecoderStatus(void *owner)
{
    return SOFDEC_DECODER_STATUS(owner)->value;
}

const SofdecBackendMethods sfmem_backend_methods ATTRIBUTE_ALIGN(8) = {{
    (SofdecOperation)SFMEM_Init,
    (SofdecOperation)SFMEM_Finish,
    (SofdecOperation)SFMEM_ExecServer,
    (SofdecOperation)SFMEM_Create,
    (SofdecOperation)SFMEM_Destroy,
    (SofdecOperation)SFMEM_Standby,
    (SofdecOperation)SFMEM_Start,
    (SofdecOperation)SFMEM_Stop,
    (SofdecOperation)SFMEM_Pause,
    (SofdecOperation)SFMEM_GetWrite,
    (SofdecOperation)SFMEM_AddWrite,
    (SofdecOperation)SFMEM_GetRead,
    (SofdecOperation)SFMEM_AddRead,
    (SofdecOperation)SFMEM_Seek,
}};

#include "MAIN/cri_sofdec_frame_local.h"
#include "MAIN/cri_sofdec_control_local.h"
#include "MAIN/cri_sofdec_format_local.h"
#include "MAIN/cri_sofdec_query_local.h"
#include "MAIN/cri_sofdec_player_local.h"
#include "MAIN/cri_sofdec_header_local.h"
#include "MAIN/cri_time_math_local.h"
#include "MAIN/cri_audio_playback_local.h"
#include "MAIN/cri_mps_local.h"
#include "cri/cri_sofdec_decode_local.h"
#include "MAIN/cri_sofdec_state_local.h"

extern const char criSfdVersionString[];
extern const char *criSfdVersion;
extern int sofdecContextBytes;
extern SofdecContext *currentSofdecContext;
void ADXM_UnlockServer(void);
void ADXM_LockServer(void);
void CriRingBufferFinish(void);
void CriRingBufferInit(void);
void *MEM_Copy(void *destination, const void *source, u32 bytes);

/* Metadata queries retain output order and untouched extension fields. */

static inline int SofdecConsumeChannelInput(SofdecContext *owner,
                                            const SofdecStreamChannel *channel, int consumed)
{
    int status = SofdecCommitRingRead(owner, channel->links.predecessor, consumed);
    if (status != 0) {
        return status;
    }
    return 0;
}

static_assert(0x900 + offsetof(SofdecArrays, secondary[0]) == 0x940);
static_assert(0x900 + offsetof(SofdecArrays, secondary[1]) == 0x944);

static_assert(offsetof(SofdecAudioWork, paused) == 0x2C);
static_assert(offsetof(SofdecContext, packet.remaining) == 0xFB0);
static_assert(offsetof(SofdecContext, packet.queued) == 0xFBC);

typedef struct SofdecFrameBuffer {
    void *seed;
    int value;
    int position;
    int length;
    SofdecQueuedFrame frames[16];
} SofdecFrameBuffer;
size_assert(SofdecFrameBuffer, 0x350);

typedef struct SofdecBufferQueue {
    int state;
    int enabled;
    int pending;
    int ready;
    union {
        SofdecFrameBuffer buffer;
        SofdecPacketResource packet;
    };
    SofdecPacketLink command;
} SofdecBufferQueue;

size_assert(SofdecBufferQueue, 0x368);
static_assert(offsetof(SofdecBufferQueue, packet) == 0x10);
static_assert(offsetof(SofdecBufferQueue, buffer.frames) == 0x20);
static_assert(offsetof(SofdecBufferQueue, command) == 0x360);

static_assert(0x31D8 + offsetof(SofdecStreamChannel, work.demultiplexer) == 0x31E0);
static_assert(0x37E8 + offsetof(SofdecStreamChannel, work.video) == 0x37F0);
static_assert(0x3DF8 + offsetof(SofdecStreamChannel, work.audio) == 0x3E00);
static_assert(offsetof(SofdecStreamChannel, links.next[0]) == 0x5E0);
static_assert(offsetof(SofdecStreamChannel, links.next[2]) == 0x5E8);

/* Each channel's witnessed 0x610-byte record has its link state at +0x5D8. */
static inline SofdecChannelTail *SofdecChannelLinks(SofdecChannelHead *channel)
{
    return &((SofdecStreamChannel *)channel)->links;
}

static_assert(0x5D8 + sizeof(SofdecChannelTail) <= 0x610);

enum {
    SOFDEC_MPS_PACK_HEADER = 0x10000,
    SOFDEC_MPS_PACKET = 0x40000,
    SOFDEC_MPS_PROGRAM_END = 0x80000
};

static inline int SofdecIsZeroBlock(const s8 *data, int length)
{
    int i;

    for (i = 0; i < length; ++i) {
        if (*data++ != 0)
            return 0;
    }
    return 1;
}

static inline const BufferDescriptor *SofdecDemuxInput(SofdecContext *owner)
{
    int stream = owner->demux_channel.links.predecessor;
    return &SOFDEC_RESOURCE(owner, stream)->packet.ring.descriptor;
}

static inline int SofdecAtDemuxInputEnd(SofdecContext *owner, const u8 *data, int length)
{
    const BufferDescriptor *input = SofdecDemuxInput(owner);
    int mode = input->mode;
    const void *position;
    int inputBytes;

    if (mode == 0 && (input->mirrorBytes != 0 || input->delimiterLookaheadBytes != 0))
        return 0;

    position = input->position;
    inputBytes = input->length;
    if ((u32)data + (u32)length == (u32)position + (u32)inputBytes)
        return 1;
    return 0;
}

static inline int MpsPrefixLength(void *owner, u8 *data, int length)
{
    int prefix;

    SofdecMpsSkipToStartCode(owner, data, length, &prefix);
    return prefix;
}

static inline u8 *SofdecFirstSpanData(const SofdecBufferSpan *span)
{
    return (u8 *)span->data;
}

static inline int SofdecFirstSpanSize(const SofdecBufferSpan *span)
{
    return span->size;
}

static inline int SofdecReadChannelInput(SofdecContext *owner, const SofdecStreamChannel *channel,
                                         u8 **data, int *size, int *available)
{
    u8 *firstData;
    SofdecBufferSpan span;
    int firstSize;
    int status;

    status = SofdecGetRingReadSpan(owner, channel->links.predecessor, &span);
    if (status != 0)
        return status;
    firstData = SofdecFirstSpanData(&span);
    firstSize = SofdecFirstSpanSize(&span);
    *data = firstData;
    *size = firstSize;
    *available = (int)((u32)firstSize + (u32)span.next_size);
    return 0;
}

enum SofdecBoundaryCode {
    SOFDEC_PICTURE_START = 4,
    SOFDEC_GROUP_START = 8,
    SOFDEC_SEQUENCE_START = 0x40,
    SOFDEC_SEQUENCE_END = 0x80,
    SOFDEC_BOUNDARY_MASK = SOFDEC_PICTURE_START | SOFDEC_GROUP_START |
                           SOFDEC_SEQUENCE_START | SOFDEC_SEQUENCE_END
};

typedef struct SofdecSeekSystemPrefix {
    SofdecAuxMetadata metadata;
    SofdecSavedMps system;
} SofdecSeekSystemPrefix;
size_assert(SofdecSeekSystemPrefix, 0xA2C);
static_assert(offsetof(SofdecSeekSystemPrefix, system) == 0x8A0);

static inline int SofdecGetConcatCount(void *owner)
{
    SofdecMpsWork *work = SOFDEC_MPS(owner);
    return work->packets;
}

static inline SofdecSavedMps *SofdecGetSavedMps(SofdecContext *owner)
{
    SofdecSeekSystemPrefix *record = (SofdecSeekSystemPrefix *)owner->auxiliary_info;

    if (record == NULL) {
        return NULL;
    }
    if (SofdecGetConcatCount(owner) > 0) {
        return NULL;
    }
    return &record->system;
}

static inline int SofdecRestoreMpsHeaders(void *owner, SofdecMpsWork *work,
                                          const SofdecSavedMps *saved)
{
    MpsContext *mps = work->handle;
    const SofdecRawMpsHeaders *raw = &saved->raw;
    int types;
    int consumed;
    int first;
    int second;

    first = MPS_DecHd(mps, raw->data[0], raw->length[0], &consumed, &types);
    second = MPS_DecHd(mps, raw->data[1], raw->length[1], &consumed, &types);
    if (first != 0 || second != 0)
        return CriSofdecReportError(owner, (int)0xFF000D0D);
    return 0;
}

static inline int SofdecHasEnoughDemuxInput(SofdecContext *owner, int index)
{
    const BufferDescriptor *input = &SOFDEC_RESOURCE(owner, index)->packet.ring.descriptor;
    int required = owner->configuration.setup.buffer_bytes[0];
    int limit = owner->data.arrays.options[22];

    if (required <= 0)
        required = input->length;
    if (required <= 0)
        required = limit;
    required = required < limit ? required : limit;
    if (SofdecGetRingWrittenSize(owner, 0) < required)
        return 0;
    return 1;
}

static inline void SofdecMarkDemuxOutputsPending(SofdecContext *owner)
{
    SofdecStreamChannel *channel = &owner->demux_channel;
    SofdecSetPacketPending(owner, channel->links.next[1], 1);
    SofdecSetPacketPending(owner, channel->links.next[0], 1);
    SofdecSetPacketPending(owner, channel->links.next[2], 1);
}

static inline int SofdecDemuxOutputStatus(SofdecContext *owner)
{
    SofdecStreamChannel *channel = &owner->demux_channel;
    int video = SofdecGetPacketPending(owner, channel->links.next[1]);
    int auxiliary = SofdecGetPacketPending(owner, channel->links.next[0]);
    int audio = SofdecGetPacketPending(owner, channel->links.next[2]);

    return (video | auxiliary) | audio;
}

static inline void SofdecMarkDemuxOutputsReady(SofdecContext *owner)
{
    SofdecStreamChannel *channel = &owner->demux_channel;
    SofdecSetPacketReady(owner, channel->links.next[1], 1);
    SofdecSetPacketReady(owner, channel->links.next[0], 1);
    SofdecSetPacketReady(owner, channel->links.next[2], 1);
}

static inline int SofdecStopAtProgramEnd(SofdecContext *owner, int code)
{
    if (code != SOFDEC_MPS_PROGRAM_END)
        return 0;
    if (SFCON_IsEndcodeSkip(owner) != 0 || SFCON_IsSystemEndcodeSkip(owner) != 0)
        return 0;
    return 1;
}

static inline int SofdecCopyStreamChunks(Buffer *stream, const MpegDecoderInput *input,
                                         BufferChunk *first, BufferChunk *second)
{
    int size = input->bytes;
    u8 *data = input->data;

    if (stream->methods->available(stream, 0) < size) {
        return 0;
    }
    stream->methods->get(stream, 0, size, first);
    MEM_Copy(first->data, data, (u32)first->size);
    stream->methods->put(stream, 1, first);
    if (first->size == 0) {
        return 0;
    }
    size -= first->size;
    data += first->size;
    if (size > 0) {
        stream->methods->get(stream, 0, size, second);
        MEM_Copy(second->data, data, (u32)second->size);
        stream->methods->put(stream, 1, second);
        if (second->size != size) {
            ++sofdecAudioInputWriteCount[0];
        }
    }
    return 1;
}

static inline int SofdecInitialVideoStream(void *owner, int stream)
{
    int audioCount;
    int videoCount;

    switch (CriSofdecGetDecoderOption(owner, 0x3B)) {
    case 1:
        return stream;
    case 2:
        SofdecMpsGetStreamCounts(owner, &audioCount, &videoCount);
        return videoCount >= 2 ? 2 : stream;
    case 0:
    default:
        return stream;
    }
}

enum {
    SOFDEC_MPEG_SEQUENCE_HEADER = 0xB3,
    SOFDEC_MPEG_GROUP_START = 0xB8
};

static inline int SofdecIsVideoSwitchPoint(const u8 *data, int size)
{
    if (size < 4)
        return 0;
    if (data[0] != 0)
        return 0;
    if (data[1] != 0)
        return 0;
    if (data[2] != 1)
        return 0;
    if (data[3] == SOFDEC_MPEG_SEQUENCE_HEADER)
        return 1;
    if (data[3] == SOFDEC_MPEG_GROUP_START)
        return 1;
    return 0;
}

int SFD_Destroy(void *owner);

int SFMPS_Seek(void *owner)
{
    u8 framePad[16]; // stack padding
    SofdecSavedMps *saved = SofdecGetSavedMps(owner);
    SofdecMpsWork *work;
    SofdecClock *clock;
    int status;

    if (saved == NULL)
        return 0;
    if (!saved->ready)
        return 0;
    work = SOFDEC_MPS(owner);
    clock = &((SofdecContext *)owner)->clock;
    SFHDS_ReprocessHdr(owner);
    status = SofdecRestoreMpsHeaders(owner, work, saved);
    if (status != 0)
        return status;
    work->firstVideoId = saved->firstId;
    work->firstPrivateId = saved->secondId;
    clock->clockOrigin = saved->position;
    work->firstTimestamp = saved->timestamp;
    return 0;
}

int SFMPS_AddRead(void *handle, int first, int second, int third)
{
    return CriSofdecReportError(handle, (int)0xFF000D0B);
}

int SFMPS_GetRead(void *handle, int first, int second, int third)
{
    return CriSofdecReportError(handle, (int)0xFF000D0B);
}

int SFMPS_AddWrite(void *handle, int first, int second, int third)
{
    return CriSofdecReportError(handle, (int)0xFF000D0B);
}

int SFMPS_GetWrite(void *handle, int first, int second, int third)
{
    return CriSofdecReportError(handle, (int)0xFF000D0B);
}

int SFMPS_Pause(void *owner, int first, int second, int third)
{
    return 0;
}


int SFMPS_Stop(void *owner, int first, int second, int third)
{
    return 0;
}


int SFMPS_Start(void *owner, int first, int second, int third)
{
    return 0;
}


int SFMPS_Standby(void *owner, int first, int second, int third)
{
    return 0;
}


int SFMPS_Destroy(void *handle, int first, int second, int third)
{
    if (MPS_Destroy(((SofdecContext *)handle)->demux_channel.work.demultiplexer.handle) != 0)
        return CriSofdecReportError(handle, (int)0xFF000D0A);
    return 0;
}

void SofdecMpsErrorCallback(void *handle, int error)
{
    CriSofdecReportError(handle, error);
}

int SFMPS_Create(void *owner)
{
    SofdecMpsWork *work = SOFDEC_MPS(owner);
    MpsContext *mps;
    work->handle = NULL;
    work->videoStreamCount = 0;
    work->audioStreamCount = 0;
    work->firstTimestamp = 0x7FFFFFFF;
    work->lastTimestamp = 0x7FFFFFFF;
    work->packets = 0;
    work->previousVideoId = 0x7FFFFFFF;
    work->lastId = 0x7FFFFFFF;
    work->firstVideoId = -1;
    work->firstPrivateId = -1;
    work->selectedVideoId = -1;
    work->selectedId = -1;
    work->atProgramEnd = 0;
    mps = MPS_Create();
    if (mps == NULL) return CriSofdecReportError(owner, (int)0xFF000D08);
    if (MPS_SetErrFn(mps, SofdecMpsErrorCallback, owner) != 0) {
        MPS_Destroy(mps);
        return CriSofdecReportError(owner, (int)0xFF000D09);
    }
    work->handle = mps;
    return 0;
}

void SofdecMpsSaveSystemHeader(void *owner, MpsContext *mps, u8 *data, int bytes)
{
    SofdecSavedMps *saved;
    SofdecRawMpsHeaders *raw;
    MpsSystemHeader system;
    u8 *destination;
    int length;

    saved = SofdecGetSavedMps(owner);
    if (saved != NULL && saved->ready == 0) {
        raw = &saved->raw;
        MPS_GetLastSysHd(mps, &system);
        length = bytes < (int)sizeof(raw->data[0]) ? bytes : (int)sizeof(raw->data[0]);
        if (system.video_bound > 0) {
            raw->length[0] = length;
            destination = raw->data[0];
        } else if (system.audio_bound > 0) {
            raw->length[1] = length;
            destination = raw->data[1];
        } else {
            return;
        }
        MEM_Copy(destination, data, (u32)length);
    }
}

void SofdecMpsSaveStreamState(void *owner)
{
    SofdecSavedMps *saved;
    SofdecMpsWork *work;
    SofdecArrays *arrays;
    SofdecClock *clock;

    saved = SofdecGetSavedMps(owner);
    if (saved == NULL) {
        return;
    }
    work = SOFDEC_MPS(owner);
    arrays = &((SofdecContext *)owner)->data.arrays;
    clock = &((SofdecContext *)owner)->clock;
    if (work->lastTimestamp == 0x7FFFFFFF) {
        return;
    }
    clock->position114 = (int)((u32)work->lastTimestamp - (u32)saved->timestamp);
    if (saved->ready != 0) {
        return;
    }
    saved->rate = (int)((u32)arrays->primary[6] * 50U);
    saved->flag = arrays->primary[7];
    saved->firstCount = work->videoStreamCount;
    saved->secondCount = work->audioStreamCount;
    saved->position = clock->clockOrigin;
    saved->timestamp = work->firstTimestamp;
    saved->firstId = work->firstVideoId;
    saved->secondId = work->firstPrivateId;
}

void SofdecMpsReadRateAndFlags(void *owner)
{
    struct { MpsContext *handle;
    SofdecArrays *settings; } resources;
    struct { MpsSystemHeader frame;
    MpsPackHeader pack; } info;
    int value;
    resources.handle = ((SofdecContext *)owner)->demux_channel.work.demultiplexer.handle;
    resources.settings = SOFDEC_ARRAYS(owner);
    MPS_GetPackHd(resources.handle, &info.pack);
    value = (int)info.pack.mux_rate;
    if (value != -1 && value > 0) resources.settings->primary[6] = value;
    MPS_GetSysHd(resources.handle, &info.frame, 1);
    if (info.frame.fixed_flag != -1) resources.settings->primary[7] = info.frame.fixed_flag;
}

void SofdecMpsGetStreamCounts(void *owner, int *first, int *second)
{
    SofdecMpsWork *work = SOFDEC_MPS(owner);
    MpsSystemHeader record;
    MpsContext *mps = work->handle;
    int audio = 0;
    int video = 0;
    int i;

    for (i = 0; i < 3; ++i) {
        MPS_GetSysHd(mps, &record, i);
        audio = audio > record.audio_bound ? audio : record.audio_bound;
        video = video > record.video_bound ? video : record.video_bound;
    }
    work->audioStreamCount = audio;
    work->videoStreamCount = video;
    *first = work->audioStreamCount;
    *second = work->videoStreamCount;
}

void SofdecMpsUpdateChannelPresence(void *handle)
{
    int first;
    int second;
    SofdecMpsGetStreamCounts(handle, &first, &second);
    if (CriSofdecGetDecoderOption(handle, 6) == 1 && first == 0 && SofdecGetChannelState(handle, 6) != 0)
        CriSofdecSetDecoderOption(handle, 6, 0);
    if (CriSofdecGetDecoderOption(handle, 5) == 1 && second == 0 && SofdecGetChannelState(handle, 7) != 0)
        CriSofdecSetDecoderOption(handle, 5, 0);
}

void SofdecMpsCheckPendingOutputs(void *decoder)
{
    u8 framePadding[40]; // stack padding
    const int *inputStream;
    int streamId;
    SofdecContext *owner = decoder;

    if (SofdecDemuxOutputStatus(owner) != 1) {
        inputStream = &owner->demux_channel.links.predecessor;
        if (SofdecGetPacketPending(owner, (streamId = *inputStream)) == 1) {
            streamId = *inputStream;
            if (SofdecHasEnoughDemuxInput(owner, streamId)) {
                SofdecMarkDemuxOutputsPending(owner);
            }
        }
    }
}

int SofdecMpsCheckProgramEnd(void *decoder, u8 *data, int size, int totalBytes)
{
    SofdecContext *context = decoder;
    int minimum = context->configuration.setup.block_bytes;
    SofdecStreamChannel *channel = &context->demux_channel;
    SofdecMpsWork *work = &channel->work.demultiplexer;
    int stream = channel->links.predecessor;
    int code;

    if (size >= 4) {
        code = MPS_CheckDelim(data);
        if (code == SOFDEC_MPS_PROGRAM_END) {
            if (channel->links.current < 0) {
                channel->links.current = (int)((u32)SofdecGetPacketLimit(decoder, stream) + 4U);
            }
            work->atProgramEnd = 1;
        } else if (code != 0) {
            work->atProgramEnd = 0;
        }
    } else {
        code = 0;
    }

    if (SofdecStopAtProgramEnd(decoder, code)) {
        SofdecMarkDemuxOutputsReady(decoder);
        return 0;
    }
    if (totalBytes < 4 && SofdecGetPacketReady(decoder, stream) == 1) {
        SofdecMarkDemuxOutputsReady(decoder);
        return 0;
    }
    if (size < minimum) {
        if (code == SOFDEC_MPS_PACK_HEADER)
            return 0;
        /* A short packet can be processed without a complete pack. */
        if (code == SOFDEC_MPS_PACKET)
            return 1;
        return 1;
    }
    return 1;
}

/** Queue an entire packet across the ring wrap and index its timestamp by the first byte. */
int SofdecMpsQueuePayload(void *owner, int slot, u8 *data, int size, int time)
{
    SofdecBufferSpan ranges;
    int status;
    u8 *first;
    int first_size;
    u8 *second;
    int reserved;
    int second_size;

    status = SofdecGetRingWriteSpan(owner, slot, &ranges);
    if (status != 0) {
        return status;
    }
    first = (u8 *)ranges.data;
    first_size = ranges.size;
    second = (u8 *)ranges.next;
    second_size = ranges.next_size;
    reserved = ranges.tail[1];
    if (size > first_size + second_size) {
        return 0;
    }
    if (size <= first_size) {
        MEM_Copy(first, data, size);
    } else {
        MEM_Copy(first, data, first_size);
        MEM_Copy(second, data + first_size, size - first_size);
    }
    status = SofdecCommitRingWrite(owner, slot, size, reserved);
    if (status != 0) {
        return status;
    }
    if (time >= 0) {
        SofdecPacket timestamp;

        timestamp.id = time;
        timestamp.address = (u32)first;
        timestamp.size = size;
        status = CriSofdecQueuePacketTimestamp(owner, slot, &timestamp);
        if (status != 0) {
            return status;
        }
    }
    return 1;
}

int SofdecMpsIgnorePacket(void *owner, int stream, u8 *data, int bytes, int timestamp)
{
    return 1;
}


int SofdecMpsWriteAudioInput(void *owner, int channel, u8 *data, int size)
{
    MpegDecoderInput input;
    SofdecEndpointTransport endpoint;
    Buffer *stream;
    void (*completed)(void *, int);
    u32 lock;
    BufferChunk first;
    BufferChunk second;
    int result;

    if (SOFDEC_INPUT_SLOTS(owner)->audio == 8) {
        return 1;
    }
    SofdecGetPacketBufferRange(owner, SOFDEC_INPUT_SLOTS(owner)->audio, channel, &endpoint.range);
    stream = endpoint.record.stream;
    completed = endpoint.record.completed;
    if (stream == NULL) {
        return 1;
    }
    CriSofdecLockService(&lock);
    input.data = data;
    input.bytes = size;
    result = SofdecCopyStreamChunks(stream, &input, &first, &second);
    if (result == 1 && completed != NULL) {
        completed(owner, channel);
    }
    CriSofdecUnlockService(&lock);
    return result;
}

/* Timestamp is carried by the packet dispatcher; this handler does not use it. */
int SofdecMpsRouteAudioPayload(void *owner, int channel, u8 *data, int size, int timestamp)
{
    s32 copied;
    struct {
        int channel;
        BufferChunk payload;
    } packet;
    enum { PACKET_PREFIX_SIZE = 0x12 };

    packet.payload.size = size;
    packet.payload.data = data;
    packet.channel = channel;
    if (SFHDS_SetHdr(owner, channel, data, size, &copied)) {
        if (copied) {
            packet.channel = 0;
            SofdecMpsWriteAudioInput(owner, packet.channel, packet.payload.data - PACKET_PREFIX_SIZE,
                                     (s32)((u32)packet.payload.size + PACKET_PREFIX_SIZE));
        }
        return 1;
    }
    return SofdecMpsWriteAudioInput(owner, packet.channel, packet.payload.data, packet.payload.size);
}

/** Feed the selected video track and defer a track change until the stream reaches a valid switch point. */
int SofdecMpsRouteVideoPayload(void *owner, int stream, u8 *data, int size, int timestamp)
{
    SofdecStreamChannel *channel;
    SofdecMpsWork *work;
    int requested;
    int canChange;

    if (CriSofdecGetDecoderOption(owner, 5) == 0)
        return 1;

    work = &((SofdecContext *)owner)->demux_channel.work.demultiplexer;
    channel = &((SofdecContext *)owner)->demux_channel;
    if (work->selectedVideoId == -1)
        work->selectedVideoId = SofdecInitialVideoStream(owner, stream);
    if (work->firstVideoId == -1)
        work->firstVideoId = stream;

    requested = CriSofdecGetDecoderOption(owner, 0x1D);
    if (requested != -1) {
        if (CriSofdecGetDecoderOption(owner, 0x37) != 0)
            canChange = stream < work->previousVideoId;
        else
            canChange = stream == work->firstVideoId;
        if (canChange && work->selectedVideoId != requested && SofdecIsVideoSwitchPoint(data, size))
            work->selectedVideoId = requested;
    }

    work->previousVideoId = stream;
    if (work->selectedVideoId != stream)
        return 1;
    return SofdecMpsQueuePayload(owner, channel->links.next[0], data, size, timestamp);
}

int SofdecMpsRoutePrivatePayload(void *owner, int id, u8 *data, int length, int timestamp)
{
    SofdecMpsWork *work;
    int selected;
    int choose;
    SofdecChannelHead *channels;
    if (CriSofdecGetDecoderOption(owner, 6) == 0) return 1;
    work = SOFDEC_MPS(owner);
    channels = SOFDEC_CHANNEL(owner, 1);
    if (work->selectedId == -1) work->selectedId = id;
    if (work->firstPrivateId == -1) work->firstPrivateId = id;
    selected = CriSofdecGetDecoderOption(owner, 0x1E);
    if (selected != -1) {
        if (CriSofdecGetDecoderOption(owner, 0x37) != 0) choose = id < work->lastId;
        else choose = id == work->firstPrivateId;
        if (choose) work->selectedId = selected;
    }
    work->lastId = id;
    if (work->selectedId != id) return 1;
    if (timestamp >= 0) {
        work->firstTimestamp = timestamp < work->firstTimestamp ? timestamp : work->firstTimestamp;
        work->lastTimestamp = timestamp < work->lastTimestamp ? timestamp : work->lastTimestamp;
        timestamp = (int)((u32)timestamp - (u32)work->firstTimestamp);
    }
    return SofdecMpsQueuePayload(owner, SofdecChannelLinks(channels)->next[1], data, length, timestamp);
}

int SofdecMpsDispatchPacket(void *owner, u8 *data, int length, int *consumed)
{
    SofdecPacketHandler callback;
    MpsPacketHeader info;
    int status = 0;
    int result;
    int payload;
    int stream_class;
    int stream_index;
    int timestamp;

    *consumed = 0;
    if (MPS_GetPketHd(SOFDEC_MPS(owner)->handle, &info) != 0) {
        status = CriSofdecReportError(owner, (int)0xFF000D06);
    }
    payload = (int)info.payload_length;
    stream_class = info.stream_class;
    stream_index = info.stream_index;
    timestamp = info.presentation_timestamp;
    if (length < payload) {
        return 0;
    }
    callback = sofdecMpsPacketHandlers.handlers[stream_class];
    result = callback(owner, stream_index, data, payload, timestamp);
    switch (result) {
    case 1:
        *consumed = payload;
        break;
    case 0:
        break;
    default:
        status = result;
        break;
    }
    return status;
}

void SofdecMpsSkipToStartCode(void *decoder, u8 *data, int length, int *consumed)
{
    SofdecContext *owner = decoder;
    int blockBytes;
    int total;

    *consumed = 0;
    blockBytes = owner->configuration.setup.block_bytes;
    if (length >= (int)((u32)blockBytes + 3U) &&
        SofdecIsZeroBlock((const s8 *)data, blockBytes)) {
        *consumed = blockBytes;
        return;
    }

    total = 0;
    while (length >= 4) {
        if (MPS_CheckDelim(data) & (SOFDEC_MPS_PACK_HEADER | SOFDEC_MPS_PACKET |
                                SOFDEC_MPS_PROGRAM_END)) {
            *consumed = total;
            return;
        }
        ++total;
        ++data;
        --length;
    }
    if (length > 0 && length < 4 && SofdecAtDemuxInputEnd(owner, data, length))
        total += length;
    *consumed = total;
}

int SofdecMpsDecodeInputPacket(void *owner, u8 *data, int length, int *consumed, int totalBytes)
{
    u8 framePad[8]; /* stack padding */
    int types;
    int offset;
    int packetBytes;
    int status = 0;
    SofdecMpsWork *work = SOFDEC_MPS(owner);
    MpsContext *mps;

    *consumed = 0;
    mps = work->handle;
    if (SofdecMpsCheckProgramEnd(owner, data, length, totalBytes) == 0) return 0;
    if (MPS_DecHd(mps, data, length, &offset, &types) != 0) {
        status = CriSofdecReportError(owner, (int)0xFF000D03);
    }
    if (types & 0x20000) SofdecMpsSaveSystemHeader(owner, mps, data, length);
    if (types == 0x80000 && SFCON_IsEndcodeSkip(owner) != 0) {
        ++work->packets;
        *consumed = 4;
    } else if (types == 0x80000 && SFCON_IsSystemEndcodeSkip(owner) != 0) {
        *consumed = 4;
    } else if (types == 0) {
        *consumed = MpsPrefixLength(owner, data, length);
    } else if (!(types & 0x40000)) {
        status = CriSofdecReportError(owner, (int)0xFF000D05);
    } else {
        data += offset;
        length = (int)((u32)length - (u32)offset);
        status = SofdecMpsDispatchPacket(owner, data, length, &packetBytes);
        if (packetBytes != 0) *consumed = (int)((u32)offset + (u32)packetBytes);
    }
    return status;
}

/** Retire processed multiplex input and leave unconsumed bytes queued when the demuxer stalls. */
int SofdecMpsExecDemux(void *owner)
{
    int consumed;
    SofdecContext *context = owner;
    u8 *data;
    int size;
    int status = 0;
    int total = 0;
    int available;

    while (total < 0x7FFFFFFF) {
        status = SofdecReadChannelInput(owner, &context->demux_channel, &data, &size, &available);
        if (status != 0)
            break;
        status = SofdecMpsDecodeInputPacket(owner, data, size, &consumed, available);
        if (status != 0 || consumed == 0)
            break;
        status = SofdecConsumeChannelInput(owner, &context->demux_channel, consumed);
        if (status != 0)
            break;
        total = (int)((u32)total + (u32)consumed);
    }
    return status;
}

/** Run the demultiplexer while outputs need data and fill in the stream metadata during preparation. */
int SFMPS_ExecServer(void *owner)
{
    SofdecStreamChannel *channel = (SofdecStreamChannel *)SOFDEC_CHANNEL(owner, 1);
    int status;
    struct {
        int video;
        int auxiliary;
        int audio;
    } ready;

    ready.video = SofdecGetPacketReady(owner, channel->links.next[1]);
    ready.auxiliary = SofdecGetPacketReady(owner, channel->links.next[0]);
    ready.audio = SofdecGetPacketReady(owner, channel->links.next[2]);
    if ((ready.audio & (ready.video & ready.auxiliary)) == 1) {
        status = 0;
    } else {
        status = SofdecMpsExecDemux(owner);
        if (SOFDEC_RUN(owner)->state == 2) {
            SofdecMpsCheckPendingOutputs(owner);
            SofdecMpsReadRateAndFlags(owner);
            SofdecMpsUpdateChannelPresence(owner);
            SofdecMpsSaveStreamState(owner);
        }
    }
    return status;
}

int SFMPS_Finish(int first, int second, int third, int fourth)
{
    MPS_Finish();
    return 0;
}

#pragma push
#pragma opt_propagation off
int SFMPS_Init(void)
{
    int workSize = sizeof(SofdecRawMpsHeaders);
    int status;

    if (workSize > 0x200)
        status = CriSofdecReportError(NULL, (int)0xFF000D0C);
    else
        status = 0;
    if (status != 0) {
        for (;;) {
        }
    }

    if (MPS_Init(32, &sofdecMpsWorkspace.service) != 0)
        return CriSofdecReportError(NULL, (int)0xFF000D01);
    sofdecAudioInputWriteCount[0] = 0;
    return 0;
}
#pragma pop

const SofdecBackendMethods sofdecMpsMethods = {{
    (SofdecOperation)SFMPS_Init,
    (SofdecOperation)SFMPS_Finish,
    (SofdecOperation)SFMPS_ExecServer,
    (SofdecOperation)SFMPS_Create,
    (SofdecOperation)SFMPS_Destroy,
    (SofdecOperation)SFMPS_Standby,
    (SofdecOperation)SFMPS_Start,
    (SofdecOperation)SFMPS_Stop,
    (SofdecOperation)SFMPS_Pause,
    (SofdecOperation)SFMPS_GetWrite,
    (SofdecOperation)SFMPS_AddWrite,
    (SofdecOperation)SFMPS_GetRead,
    (SofdecOperation)SFMPS_AddRead,
    (SofdecOperation)SFMPS_Seek,
}};

const SofdecPacketHandlers sofdecMpsPacketHandlers = {{
    SofdecMpsRoutePrivatePayload,
    SofdecMpsRouteVideoPayload,
    SofdecMpsRouteAudioPayload,
    SofdecMpsIgnorePacket,
}};

int sofdecAudioInputWriteCount[2] ATTRIBUTE_ALIGN(8);

SofdecMpsWorkspace sofdecMpsWorkspace;
