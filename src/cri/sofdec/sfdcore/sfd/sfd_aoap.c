/** Sofdec's audio-output adapter forwards transport events and manages packet spans shared by movie channels. */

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

int SFAOAP_Seek(void *handle, int first, int second, int third)
{
    return 0;
}


int SFAOAP_AddRead(void *handle, int first, int second, int third)
{
    return CriSofdecReportError(handle, (int)0xFF000A01);
}

int SFAOAP_GetRead(void *handle, int first, int second, int third)
{
    return CriSofdecReportError(handle, (int)0xFF000A01);
}

int SFAOAP_AddWrite(void *handle, int first, int second, int third)
{
    return CriSofdecReportError(handle, (int)0xFF000A01);
}

int SFAOAP_GetWrite(void *handle, int first, int second, int third)
{
    return CriSofdecReportError(handle, (int)0xFF000A01);
}

int SFAOAP_Pause(void *owner, s32 value)
{
    int result;
    if (!CriSofdecGetDecoderOption(owner, 6))
        return 0;
    result = SofdecCallChannelOperation(owner, 3, 8, value, 0);
    if (result)
        return result;
    return 0;
}

int SFAOAP_Stop(void *handle)
{
    int result;
    if (CriSofdecGetDecoderOption(handle, 6) == 0)
        return 0;
    result = SofdecCallChannelOperation(handle, 3, 7, 0, 0);
    if (result != 0)
        return result;
    return 0;
}

int SFAOAP_Start(void *handle)
{
    int result;
    if (CriSofdecGetDecoderOption(handle, 6) == 0)
        return 0;
    result = SofdecCallChannelOperation(handle, 3, 6, 0, 0);
    if (result != 0)
        return result;
    return 0;
}

int SFAOAP_Standby(void *handle)
{
    int result;
    if (CriSofdecGetDecoderOption(handle, 6) == 0)
        return 0;
    result = SofdecCallChannelOperation(handle, 3, 5, 0, 0);
    if (result != 0)
        return result;
    return 0;
}

int SFAOAP_Destroy(void *handle, int first, int second, int third)
{
    return 0;
}


int SFAOAP_Create(void *handle, int first, int second, int third)
{
    if (CriSofdecGetDecoderOption(handle, 6) == 0)
        return 0;
    return 0;
}

void SofdecPublishAudioPacketReady(void *handle)
{
    SofdecContext *player = handle;
    if (SofdecGetChannelPosition(player, 7) != 1) {
        int slot = player->audio_slot;
        if (SofdecGetPacketReady(player, slot) == 1)
            SofdecSetChannelPosition(player, 7, 1);
    }
}

/** Mirror the upstream audio packet's readiness and pending state on the output channel. */
s32 SFAOAP_ExecServer(SofdecContext *owner)
{
    struct {
        SofdecContext *owner;
        s32 slot;
    } request;
    request.owner = owner;
    if (!CriSofdecGetDecoderOption(request.owner, 6))
        return 0;
    if (SofdecGetChannelState(request.owner, 7) != 1 &&
        ((request.slot = request.owner->audio_slot),
         SofdecGetPacketPending(request.owner, request.slot) == 1))
        SofdecSetChannelState(request.owner, 7, 1);
    SofdecPublishAudioPacketReady(request.owner);
    return 0;
}

int SFAOAP_Finish(int first, int second, int third, int fourth)
{
    return 0;
}


int SFAOAP_Init(int first, int second, int third, int fourth)
{
    return 0;
}


int SofdecGetAudioCallbackStatus(void *handle)
{
    struct {
        SofdecContext *player;
        SofdecStatusQuery callback;
    } call;
    call.player = handle;
    if (CriSofdecValidatePlayer(call.player) != 0) {
        CriSofdecReportError(NULL, (int)0xFF0001A4);
        return 0;
    }
    if (CriSofdecGetDecoderOption(call.player, 6) == 0)
        return 0;
    call.callback = call.player->status_query;
    return call.callback(call.player);
}

void SofdecSetAudioCallbackValue(void *owner, int value)
{
    struct {
        s32 value;
        SofdecContext *owner;
        void (*callback)(void *, s32);
    } call;
    call.value = value;
    call.owner = owner;
    if (CriSofdecValidatePlayer(call.owner))
        CriSofdecReportError(0, 0xFF0001A3);
    else if (CriSofdecGetDecoderOption(call.owner, 6)) {
        call.callback = call.owner->audio_set_one;
        call.callback(call.owner, call.value);
    }
}

int SofdecGetAudioCallbackValue(void *owner, int value)
{
    struct {
        s32 value;
        SofdecContext *owner;
        s32 (*callback)(void *, s32);
    } call;
    call.value = value;
    call.owner = owner;
    if (CriSofdecValidatePlayer(call.owner)) {
        CriSofdecReportError(0, 0xFF0001A2);
        return 0;
    }
    if (!CriSofdecGetDecoderOption(call.owner, 6))
        return 0;
    call.callback = call.owner->audio_get_one;
    return call.callback(call.owner, call.value);
}

void SofdecSetAudioCallbackPair(void *owner, int a, int b)
{
    s32 values[2];
    values[0] = b;
    values[1] = a;
    if (CriSofdecValidatePlayer(owner))
        CriSofdecReportError(0, 0xFF0001A1);
    else if (CriSofdecGetDecoderOption(owner, 6))
        ((SofdecContext *)owner)->audio_set_pair(owner, values[1], values[0]);
}

const SofdecBackendMethods sfaoap_backend_methods = {{
    (SofdecOperation)SFAOAP_Init,
    (SofdecOperation)SFAOAP_Finish,
    (SofdecOperation)SFAOAP_ExecServer,
    (SofdecOperation)SFAOAP_Create,
    (SofdecOperation)SFAOAP_Destroy,
    (SofdecOperation)SFAOAP_Standby,
    (SofdecOperation)SFAOAP_Start,
    (SofdecOperation)SFAOAP_Stop,
    (SofdecOperation)SFAOAP_Pause,
    (SofdecOperation)SFAOAP_GetWrite,
    (SofdecOperation)SFAOAP_AddWrite,
    (SofdecOperation)SFAOAP_GetRead,
    (SofdecOperation)SFAOAP_AddRead,
    (SofdecOperation)SFAOAP_Seek,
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

static inline void InitializeSofdecPacketState(void *slots, s32 index, s32 *sizes, void **data)
{
    s32 *sizeEntry = &sizes[index];
    SofdecPacketState *slot = (SofdecPacketState *)SOFDEC_RESOURCE_ARRAY(slots, index);
    void **dataEntry = &data[index];
    int disabled;
    if (*sizeEntry == 0) {
        disabled = 0;
    } else {
        disabled = 1;
    }
    slot->state = 2;
    slot->disabled = disabled;
    slot->pending = 0;
    slot->ready = 0;
    SOFDEC_QUEUE_COMMAND(slots, index)->predecessor = 9;
    SOFDEC_QUEUE_COMMAND(slots, index)->current = 9;
    /* Read the input tables again in case they alias the slot. */
    slot->buffer[0].data = *dataEntry;
    slot->buffer[0].size = *sizeEntry;
    slot->buffer[1].data = NULL;
    slot->buffer[1].size = 0;
    slot->position = 0;
    slot->length = 0;
    slot->remaining = 0;
    slot->consumed = 0;
    slot->processed = 0;
    slot->queued = 0;
    slot->cursor = 0;
    slot->limit = 0;
}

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

static inline SofdecRingWork *SofdecGetRingWork(SofdecResourceSlot *slot)
{
    return &slot->packet.ring;
}

static inline SofdecBufferRange *SofdecGetRingMarkers(SofdecRingWork *ring)
{
    return ring->markers;
}

static_assert(0x31D8 + offsetof(SofdecStreamChannel, work.demultiplexer) == 0x31E0);
static_assert(0x37E8 + offsetof(SofdecStreamChannel, work.video) == 0x37F0);
static_assert(0x3DF8 + offsetof(SofdecStreamChannel, work.audio) == 0x3E00);
static_assert(offsetof(SofdecStreamChannel, links.next[0]) == 0x5E0);
static_assert(offsetof(SofdecStreamChannel, links.next[2]) == 0x5E8);

/* Each channel's witnessed 0x610-byte record has its link state at +0x5D8. */

static_assert(0x5D8 + sizeof(SofdecChannelTail) <= 0x610);

enum {
    SOFDEC_MPS_PACK_HEADER = 0x10000,
    SOFDEC_MPS_PACKET = 0x40000,
    SOFDEC_MPS_PROGRAM_END = 0x80000
};

enum SofdecBoundaryCode {
    SOFDEC_PICTURE_START = 4,
    SOFDEC_GROUP_START = 8,
    SOFDEC_SEQUENCE_START = 0x40,
    SOFDEC_SEQUENCE_END = 0x80,
    SOFDEC_BOUNDARY_MASK =
        SOFDEC_PICTURE_START | SOFDEC_GROUP_START | SOFDEC_SEQUENCE_START | SOFDEC_SEQUENCE_END
};

static inline int SofdecPeekRingChunk(Buffer *buffer, int queue, BufferChunk *chunk)
{
    int available;

    available = buffer->methods->available(buffer, queue);
    buffer->methods->get(buffer, queue, available, chunk);
    buffer->methods->unget(buffer, queue, chunk);
    return available;
}

static inline Buffer *SofdecRingBuffer(SofdecResourceSlot *slot)
{
    return slot->packet.ring.descriptor.buffer;
}

static inline int SofdecTransferRingChunkTo(Buffer *buffer, int queue, int bytes, int destination,
                                            BufferChunk *chunk)
{
    const BufferMethods *methods = buffer->methods;
    Buffer *receiver;

    methods->get(receiver = buffer, queue, bytes, chunk);
    receiver->methods->put(buffer, destination, chunk);
    return chunk->size;
}

static inline void SofdecMoveRingChunk(Buffer *buffer, int queue, int bytes, BufferChunk *chunk)
{
    int destination;
    const BufferMethods *methods;
    Buffer *receiver;

    if (queue == 0)
        destination = 1;
    else
        destination = 0;
    methods = buffer->methods;
    methods->get(receiver = buffer, queue, bytes, chunk);
    receiver->methods->put(buffer, destination, chunk);
}

static inline void SofdecUpdateRingMarkers(SofdecRingWork *ring, BufferChunk *remaining)
{
    Buffer *buffer = ring->descriptor.buffer;
    SofdecBufferRange *markers = SofdecGetRingMarkers(ring);

    SofdecPeekRingChunk(buffer, 1, remaining);
    if ((u32)ring->markers[0].data <= (u32)remaining->data ||
        (u32)markers[0].data > (u32)remaining->data + (u32)remaining->size) {
        markers[0].data = NULL;
        markers[0].size = 0;
    }
    if ((u32)remaining->data + (u32)remaining->size !=
        (u32)ring->descriptor.position + (u32)ring->descriptor.length) {
        markers[1].data = NULL;
        markers[1].size = 0;
    }
}

static inline void SofdecCheckRingRetry(void *owner, int count, int requested, int *status)
{
    if (count < requested)
        *status = CriSofdecReportError(owner, (int)0xFF00040B);
}

static inline void SofdecInstallPacketSupply(SofdecBufferQueue *slot, SofdecPacketResource *packet,
                                             const BufferDescriptor *setup, int enabled)
{
    u32 lock;
    SofdecRingWork *ring = &packet->ring;
    int i;

    CriSofdecLockService(&lock);
    slot->enabled = enabled;
    ring->descriptor = *setup;
    for (i = 0; i < 2; ++i) {
        ring->markers[i].data = NULL;
        ring->markers[i].size = 0;
    }
    ring->written = 0;
    ring->read = 0;
    CriSofdecResetTimestampQueue(&packet->timestamp);
    CriSofdecUnlockService(&lock);
}

static inline int SofdecValidatePacketDescriptor(const BufferDescriptor *input)
{
    if (input->buffer == NULL)
        return -1;
    if (input->mode == 0) {
        if (input->position == NULL)
            return -1;
        if (input->length <= 0)
            return -1;
        if (input->delimiterLookaheadBytes > 0 && input->mirrorBytes > 0)
            return -1;
    }
    return 0;
}

static inline int SofdecFrameSlotEnabled(const s32 *value)
{
    if (*value == 0) {
        return 0;
    }
    return 1;
}

static inline Buffer *SofdecCreateRingJoint(BufferDescriptor *setup, s32 index, s32 extra)
{
    if (setup->length <= 0)
        return NULL;
    if (index == 1) {
        setup->mirrorBytes = 0;
        setup->delimiterLookaheadBytes = extra;
    } else {
        setup->mirrorBytes = extra;
        setup->delimiterLookaheadBytes = 0;
    }
    setup->buffer =
        (Buffer *)CriRingBufferCreate(setup->position, setup->length, setup->mirrorBytes);
    return setup->buffer;
}

static inline void SofdecPartitionBuffers(void **data, const DecoderConfig *memory)
{
    void **part = data;
    const s32 *length = memory->setup.buffer_bytes;
    u8 *address = memory->setup.memory;
    int i;

    for (i = 0; i < 8; ++i) {
        *part++ = address;
        address += *length++;
    }
}

static inline int SofdecCreateFirstRing(void *resources, void **data, s32 *sizes, int block_size)
{
    int extra = sizes[0] % block_size;
    return SofdecCreatePacketRing(resources, data, sizes, 0, extra);
}

s32 SofdecGetPacketReady(void *handle, s32 slot)
{
    u32 offset = (u32)slot * 0x388;
    u8 *cursor = (u8 *)handle;
    cursor += offset;
    return ((SofdecContext *)cursor)->packet.ready;
}

void SofdecSetPacketReady(void *handle, s32 slot, s32 value)
{
    u32 offset = (u32)slot * 0x388;
    u8 *cursor = (u8 *)handle;
    cursor += offset;
    ((SofdecContext *)cursor)->packet.ready = value;
}

s32 SofdecGetPacketPending(void *handle, s32 slot)
{
    u32 offset = (u32)slot * 0x388;
    u8 *cursor = (u8 *)handle;
    cursor += offset;
    return ((SofdecContext *)cursor)->packet.pending;
}

void SofdecSetPacketPending(void *handle, s32 slot, s32 value)
{
    u32 offset = (u32)slot * 0x388;
    u8 *cursor = (u8 *)handle;
    cursor += offset;
    ((SofdecContext *)cursor)->packet.pending = value;
}

int SofdecDispatchPacketOperation12(void *owner, int index, int value)
{
    SofdecBufferQueue *queue;
    int result = 0;

    queue = (SofdecBufferQueue *)SOFDEC_RESOURCE(owner, index);
    if (queue->enabled == 0) {
        result = SofdecCallChannelOperation(owner, queue->command.predecessor, 12, value, 0);
    }
    ((SofdecContext *)owner)->run.dirty = 1;
    return result;
}

s32 SofdecDispatchPacketOperation11(void *handle, s32 slot, s32 value)
{
    u8 *cursor = (u8 *)handle;
    SofdecContext *indexed;
    SofdecPacketState *stream;
    s32 disabled;
    cursor += (u32)slot * 0x388;
    indexed = (SofdecContext *)cursor;
    disabled = indexed->packet.disabled;
    stream = &indexed->packet;
    if (disabled == 0)
        return SofdecCallChannelOperation(handle, SOFDEC_QUEUE_COMMAND(stream, 0)->predecessor, 11,
                                          value, 0);
    return 0;
}

int SofdecGetRingWrittenSize(SofdecContext *owner, int index)
{
    SofdecResourceSlot *slot = SOFDEC_RESOURCE(owner, index);
    SofdecRingWork *ring = SofdecGetRingWork(slot);
    u32 token;
    int written;
    int remaining;

    CriSofdecLockService(&token);
    remaining = ring->read;

    if ((written = ring->written) == 0 && remaining != 0) {
        Buffer *buffer = ring->descriptor.buffer;
        written = (s32)((u32)remaining + (u32)buffer->methods->available(buffer, 1));
    }
    if (written < 0)
        written = 0x7FFFFFFF;
    CriSofdecUnlockService(&token);
    return written;
}

int SofdecGetPacketLimit(SofdecContext *player, int slot)
{
    u32 offset = (u32)slot * 0x388;
    u8 *cursor = (u8 *)player;
    cursor += offset;
    return ((SofdecContext *)cursor)->packet.limit;
}

s32 SofdecGetSecondPacketBufferSize(void *handle, s32 slot)
{
    u32 offset = (u32)slot * 0x388;
    u8 *cursor = (u8 *)handle;
    cursor += offset;
    return ((SofdecContext *)cursor)->packet.buffer[1].size;
}

void SofdecSetRingBufferMarkers(void *owner, s32 index, void *first, s32 first_size,
                                s32 second_size, void *second)
{
    SofdecRingWork *ring = &SOFDEC_RESOURCE(owner, index)->packet.ring;
    SofdecBufferRange *markers = SofdecGetRingMarkers(ring);
    u32 token;

    CriSofdecLockService(&token);
    markers[0].data = first;
    markers[0].size = first_size;
    markers[1].data = second;
    markers[1].size = second_size;
    CriSofdecUnlockService(&token);
}

void SofdecGetRingBufferMarkers(void *owner, s32 index, void **first, s32 *firstSize,
                                s32 *secondSize, void **second, s32 *tracking)
{
    SofdecResourceSlot *slot = SOFDEC_RESOURCE(owner, index);
    SofdecRingWork *ring = SofdecGetRingWork(slot);
    SofdecBufferRange *markers = SofdecGetRingMarkers(ring);
    u32 token;

    CriSofdecLockService(&token);
    *first = markers[0].data;
    *firstSize = markers[0].size;
    *second = markers[1].data;
    *secondSize = markers[1].size;
    *tracking = ring->descriptor.delimiterLookaheadBytes;
    CriSofdecUnlockService(&token);
}

/** Move bytes between free and readable queues and mark the player for another service pass. */
int SofdecCommitRingBytes(void *owner, int index, int bytes, int queue)
{
    u8 saveAreaPad[8]; // stack padding
    int transferred;
    SofdecResourceSlot *slot = SOFDEC_RESOURCE(owner, index);
    int requested;
    int result = 0;
    Buffer *buffer = SofdecRingBuffer(slot);
    u32 firstSize;
    SofdecRingWork *ring = &slot->packet.ring;
    u32 token;
    int destination;
    BufferChunk first;
    BufferChunk retry;
    u8 chunkAreaPad[4]; // stack padding
    BufferChunk remaining;
    u8 localAreaPad[4]; // stack padding

    if (bytes == 0)
        return 0;
    if (slot->enabled == 0 || buffer == NULL)
        return 0;
    CriSofdecLockService(&token);
    if (queue == 0)
        destination = 1;
    else
        destination = 0;
    transferred = SofdecTransferRingChunkTo(buffer, queue, bytes, destination, &first);
    requested = bytes;
    firstSize = (u32)transferred;
    if (transferred < requested) {
        SofdecMoveRingChunk(buffer, queue, (s32)((u32)requested - firstSize), &retry);
        SofdecCheckRingRetry(owner, retry.size, (s32)((u32)requested - firstSize), &result);
    }
    if (queue == 1 && ring->descriptor.delimiterLookaheadBytes != 0)
        SofdecUpdateRingMarkers(ring, &remaining);
    if (queue == 1) {
        if (ring->read >= 0)
            ring->read += (u32)requested;
    } else if (ring->written >= 0) {
        ring->written += (u32)requested;
    }
    SOFDEC_RUN(owner)->dirty = 1;
    CriSofdecUnlockService(&token);
    return result;
}

int SofdecCommitRingRead(void *handle, int slot, int size)
{
    return SofdecCommitRingBytes(handle, slot, size, 1);
}

int SofdecCommitRingWrite(void *handle, int slot, int size, int reserved)
{
    return SofdecCommitRingBytes(handle, slot, size, 0);
}

/** Peek at readable or writable space and return a second span if the request crosses the ring boundary. */
int SofdecGetRingSpan(void *owner, int index, void *destination, int queue)
{
    SofdecBufferSpan *output = destination;
    int available;
    SofdecResourceSlot *slot;
    SofdecRingWork *ring;
    Buffer *buffer;
    BufferChunk chunk;
    const BufferDescriptor *descriptor;
    int token;

    output->data = NULL;
    output->size = 0;
    output->next = NULL;
    output->next_size = 0;
    output->tail[0] = 0;
    output->tail[1] = 0;
    output->tail[2] = 0;
    slot = SOFDEC_RESOURCE(owner, index);
    ring = &slot->packet.ring;
    descriptor = &ring->descriptor;
    buffer = descriptor->buffer;
    if (slot->enabled == 0 || buffer == NULL) {
        return 0;
    }
    CriSofdecLockService(&token);
    available = SofdecPeekRingChunk(buffer, queue, &chunk);
    output->data = (char *)chunk.data;
    output->size = chunk.size;
    if (chunk.size < available && descriptor->mode == 0) {
        output->next = (char *)descriptor->position;
        output->next_size = (int)((u32)available - (u32)chunk.size);
    }
    CriSofdecUnlockService(&token);
    return 0;
}

int SofdecGetRingReadSpan(void *handle, int slot, void *result)
{
    return SofdecGetRingSpan(handle, slot, result, 1);
}

int SofdecGetRingWriteSpan(void *handle, int slot, void *result)
{
    return SofdecGetRingSpan(handle, slot, result, 0);
}

void SofdecGetPacketBufferRange(void *handle, s32 slot, s32 buffer, SofdecBufferRange *result)
{
    u8 *cursor = (u8 *)handle;
    SofdecContext *record;
    cursor += (u32)slot * 0x388;
    record = (SofdecContext *)cursor;
    *result = record->packet.buffer[buffer];
}

void SofdecSetPacketBufferRange(void *handle, s32 slot, s32 buffer, const SofdecBufferRange *value)
{
    u8 *cursor = (u8 *)handle;
    SofdecContext *record;
    cursor += (u32)slot * 0x388;
    record = (SofdecContext *)cursor;
    record->packet.buffer[buffer] = *value;
}

/** Attach an external queue to the first enabled input channel when its slot accepts external supply. */
int SofdecSetPacketSupply(void *owner, const BufferDescriptor *input)
{
    int enabled;
    SofdecPacketResource *packet;
    SofdecBufferQueue *slot;
    int index;
    int result;

    if ((result = SofdecValidatePacketDescriptor(input)) != 0) {
        result = CriSofdecReportError(owner, (int)0xFF000408);
    } else {
        if (SofdecIsChannelEnabled(owner, 1) != 0)
            index = 0;
        else if (SofdecIsChannelEnabled(owner, 2) != 0)
            index = 1;
        else if (SofdecIsChannelEnabled(owner, 3) != 0)
            index = 2;
        else
            index = 0;
        slot = (SofdecBufferQueue *)SOFDEC_RESOURCE(owner, index);
        packet = &slot->packet;
        if (slot->state != 4) {
            result = CriSofdecReportError(owner, (int)0xFF000409);
        } else {
            if (input->buffer == NULL)
                enabled = 0;
            else
                enabled = 1;
            SofdecInstallPacketSupply(slot, packet, input, enabled);
            result = 0;
        }
    }
    return result;
}

void SofdecInitPacketSlot(void *slots, void **data, s32 *sizes, s32 index)
{
    InitializeSofdecPacketState(slots, index, sizes, data);
}

void SofdecInitFrameSlot(void *slots, void **seeds, s32 *values, s32 index)
{
    SofdecFrameBuffer *buffer;
    s32 i;
    void **seed;
    s32 *value;
    SofdecBufferQueue *queue;
    int enabled;

    value = &values[index];
    queue = (SofdecBufferQueue *)SOFDEC_RESOURCE_ARRAY(slots, index);
    seed = &seeds[index];
    enabled = SofdecFrameSlotEnabled(value);
    queue->state = 1;
    queue->enabled = enabled;
    queue->pending = 0;
    queue->ready = 0;
    queue->command.predecessor = 9;
    queue->command.current = 9;
    (buffer = &queue->buffer)->seed = *seed;
    queue->buffer.value = *value;
    queue->buffer.position = 0;
    queue->buffer.length = 0;
    for (i = 0; i < 16; ++i) {
        buffer->frames[i].used = 0;
    }
}

void SofdecDestroyPacketRings(void *owner)
{
    SofdecPacketState *slot;
    Buffer *handle;
    struct {
        void *owner;
        SofdecPacketCleanup *buffer;
    } state;
    state.owner = owner;
    slot = &SOFDEC_PACKET_CONTEXT(state.owner, 0)->packet;
    state.buffer = (SofdecPacketCleanup *)&slot->buffer[0];
    if (slot->state == 5 && state.buffer->handle) {
        handle = state.buffer->handle;
        handle->methods->destroy(handle);
        state.buffer->handle = NULL;
    }
    slot = &SOFDEC_PACKET_CONTEXT(state.owner, 1)->packet;
    state.buffer = (SofdecPacketCleanup *)&slot->buffer[0];
    if (slot->state == 5 && state.buffer->handle) {
        handle = state.buffer->handle;
        handle->methods->destroy(handle);
        state.buffer->handle = NULL;
    }
    slot = &SOFDEC_PACKET_CONTEXT(state.owner, 2)->packet;
    state.buffer = (SofdecPacketCleanup *)&slot->buffer[0];
    if (slot->state == 5 && state.buffer->handle) {
        handle = state.buffer->handle;
        handle->methods->destroy(handle);
        state.buffer->handle = NULL;
    }
}

/** Use caller storage for a private packet ring, or leave the slot open for an external queue. */
int SofdecCreatePacketRing(void *slots, void **data, s32 *sizes, s32 index, s32 extra)
{
    BufferDescriptor setup;
    SofdecPacketResource *packet;
    int enabled;
    int state;

    sizes += index;
    slots = SOFDEC_RESOURCE_ARRAY(slots, index);
    data += index;
    packet = &((SofdecBufferQueue *)slots)->packet;

    if (*sizes == 0) {
        enabled = 0;
        state = 4;
    } else {
        enabled = 1;
        state = 5;
        setup.mode = 0;
        setup.position = *data;
        setup.length = (s32)((u32)*sizes - (u32)extra);
        if (SofdecCreateRingJoint(&setup, index, extra) == NULL) {
            return -1;
        }
        {
            SofdecRingWork *ring = &packet->ring;
            const BufferDescriptor *descriptor = &setup;
            u32 lock;

            CriSofdecLockService(&lock);
            ((SofdecBufferQueue *)slots)->enabled = enabled;
            ring->descriptor = *descriptor;
            ring->markers[0].data = NULL;
            ring->markers[0].size = 0;
            ring->markers[1].data = NULL;
            ring->markers[1].size = 0;
            ring->written = 0;
            ring->read = 0;
            CriSofdecResetTimestampQueue(&packet->timestamp);
            CriSofdecUnlockService(&lock);
        }
    }
    ((SofdecBufferQueue *)slots)->state = state;
    ((SofdecBufferQueue *)slots)->enabled = enabled;
    ((SofdecBufferQueue *)slots)->pending = 0;
    ((SofdecBufferQueue *)slots)->ready = 0;
    ((SofdecBufferQueue *)slots)->command.predecessor = 9;
    ((SofdecBufferQueue *)slots)->command.current = 9;
    return 0;
}

int SofdecInitResourceSlots(void *owner, void *slots, DecoderConfig *memory)
{
    void *data[8];
    SofdecResourceSlot *resources = slots;
    s32 *sizes = memory->setup.buffer_bytes;
    SofdecResourceSlot *slot;
    int result[3];
    u8 framePad[8]; // stack padding

    SofdecPartitionBuffers(data, memory);
    result[0] = SofdecCreateFirstRing(resources, data, sizes, memory->setup.block_bytes);
    result[1] = SofdecCreatePacketRing(resources, data, sizes, 1, 0x50000);
    result[2] = SofdecCreatePacketRing(resources, data, sizes, 2, 0);
    if (result[0] != 0 || result[1] != 0 || result[2] != 0)
        return CriSofdecReportError(owner, (int)0xFF00040A);

    SofdecInitFrameSlot(resources, data, sizes, 3);
    SofdecInitPacketSlot(resources, data, sizes, 4);
    SofdecInitFrameSlot(resources, data, sizes, 5);
    SofdecInitPacketSlot(resources, data, sizes, 6);
    slot = SOFDEC_RESOURCE_ARRAY(resources, 7);
    slot->state = 3;
    slot->enabled = 1;
    slot->pending = 0;
    slot->ready = 0;
    SOFDEC_QUEUE_COMMAND(resources, 7)->predecessor = 9;
    SOFDEC_QUEUE_COMMAND(resources, 7)->current = 9;
    slot->packet.ring.descriptor.mode = 0;
    slot->packet.ring.descriptor.buffer = NULL;
    slot->packet.ring.descriptor.position = NULL;
    slot->packet.ring.descriptor.length = 0;
    slot->packet.ring.descriptor.mirrorBytes = 0;
    slot->packet.ring.descriptor.delimiterLookaheadBytes = 0;
    return 0;
}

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

void SFCON_Finish(int *state)
{
}

void SFCON_Init(int *state)
{
}
// Pop the oldest event and return the latest sample value.
int SFCON_ReadTotSmplQue(void *owner, int *event, int *latest)
{
    SofdecClock *queue = &((SofdecContext *)owner)->clock;
    int result;
    int token;
    CriSofdecLockService(&token);
    if ((int)((u32)queue->sampleQueueWrite - (u32)queue->sampleQueueRead) <= 0) {
        *event = -1;
        result = 0;
    } else {
        *latest = queue->enabledA;
        *event = queue->historyB[queue->sampleQueueRead % 32];
        queue->sampleQueueRead = (int)((u32)queue->sampleQueueRead + 1U);
        result = 1;
    }
    CriSofdecUnlockService(&token);
    return result;
}
// Append an event and its latest sample value if the 32-slot queue has room.
int SFCON_WriteTotSmplQue(void *owner, s32 event, s32 latest)
{
    SofdecClock *queue = &((SofdecContext *)owner)->clock;
    int result;
    int token;
    CriSofdecLockService(&token);
    if ((int)((u32)queue->sampleQueueWrite - (u32)queue->sampleQueueRead) >= 32)
        result = 0;
    else {
        queue->enabledA = latest;
        queue->historyB[queue->sampleQueueWrite % 32] = event;
        queue->sampleQueueWrite = (int)((u32)queue->sampleQueueWrite + 1U);
        result = 1;
    }
    CriSofdecUnlockService(&token);
    return result;
}

// Advance the running total and save it in the next history slot.
void SFCON_UpdateConcatTime(void *owner, int amount)
{
    SofdecClock *queue = &((SofdecContext *)owner)->clock;
    int next;
    int total;
    int token;
    CriSofdecLockService(&token);
    queue->concatTime = (int)((u32)queue->concatTime + (u32)amount);
    next = queue->concatHistoryIndex;
    next += 1U;
    total = queue->concatTime;
    queue->historyA[next % 32] = total;
    queue->concatHistoryIndex = next;
    CriSofdecUnlockService(&token);
}
// Skip the video end code when decoder option 49 or 57 is enabled.
int SFCON_IsVideoEndcodeSkip(void *handle)
{
    if (CriSofdecGetDecoderOption(handle, 49) != 0 || CriSofdecGetDecoderOption(handle, 57) != 0)
        return 1;
    return 0;
}
// Skip the system end code when decoder option 49 or 56 is enabled.
int SFCON_IsSystemEndcodeSkip(void *handle)
{
    if (CriSofdecGetDecoderOption(handle, 49) != 0 || CriSofdecGetDecoderOption(handle, 56) != 0)
        return 1;
    return 0;
}

s32 SFCON_IsEndcodeSkip(void *handle)
{
    if (CriSofdecGetDecoderOption(handle, 49) != 0)
        return 1;
    return 0;
}
/** Keep playback continuous across consecutive program streams. */
int SFD_SetConcatPlay(void *handle)
{
    if (CriSofdecValidatePlayer(handle) != 0)
        return CriSofdecReportError(NULL, (int)0xFF000161);
    CriSofdecSetDecoderOption(handle, 49, 1);
    return 0;
}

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

enum { SOFDEC_HEADER_READER_COUNT = 32, SOFDEC_HEADER_WORK_SIZE = 0x204 };

typedef union SofdecHeaderReaderWork {
    MovieReader readers[SOFDEC_HEADER_READER_COUNT];
    u8 workspace[SOFDEC_HEADER_WORK_SIZE];
} SofdecHeaderReaderWork;

size_assert(SofdecHeaderReaderWork, SOFDEC_HEADER_WORK_SIZE);

SofdecHeaderReaderWork sofdecHeaderReaderWork;
void *MEM_Copy(void *destination, const void *source, u32 bytes);

/* Metadata queries retain output order and untouched extension fields. */
static inline s32 SofdecStreamMetadataValue(s32 (*query)(MovieReader *, u8, s32 *),
                                            MovieReader *reader, u8 stream)
{
    s32 value;
    if (!query(reader, stream, &value))
        return -1;
    return value;
}

static inline s32 SofdecReadVideoRate(MovieReader *reader, u8 stream)
{
    s32 value;
    if (!SFH_AnlyElemBitRate(reader, stream, &value))
        return -1;
    return value;
}

static inline s32 SofdecReadVideoAspect(MovieReader *reader, u8 stream)
{
    s32 value;
    if (!SFH_AnlyElemPicRate(reader, stream, &value))
        return -1;
    return value;
}

static inline s32 SofdecReadVideoProfile(MovieReader *reader, u8 stream)
{
    s32 value;
    if (!SFH_AnlyFtrColType(reader, stream, &value))
        return -1;
    return value;
}

static inline s32 SofdecReadVideoLevel(MovieReader *reader, u8 stream)
{
    s32 value;
    if (!SFH_AnlyFtrPicType(reader, stream, &value))
        return -1;
    return value;
}

static inline s32 SofdecReadVideoChroma(MovieReader *reader, u8 stream)
{
    s32 value;
    if (!SFH_AnlyFtrFixFlg(reader, stream, &value))
        return -1;
    return value;
}

static inline s32 SofdecReadVideoFieldOrder(MovieReader *reader, u8 stream)
{
    s32 value;
    if (!SFH_AnlyFtrShcFixFlg(reader, stream, &value))
        return -1;
    return value;
}

static inline s32 SofdecReadVideoProgressive(MovieReader *reader, u8 stream)
{
    s32 value;
    if (!SFH_AnlyFtrExpand(reader, stream, &value))
        return -1;
    return value;
}

static inline s32 SofdecReadVideoLowDelay(MovieReader *reader, u8 stream)
{
    s32 value;
    if (!SFH_AnlyFtrGopN(reader, stream, &value))
        return -1;
    return value;
}

static inline s32 SofdecReadVideoBitrate(MovieReader *reader, u8 stream)
{
    s32 value;
    if (!SFH_AnlyFtrGopM(reader, stream, &value))
        return -1;
    return value;
}

static inline s32 SofdecReadField10(MovieReader *reader)
{
    s32 value;
    if (!SFH_AnlyHdrSiz(reader, &value))
        return -1;
    return value;
}

static inline s32 SofdecReadField18(MovieReader *reader)
{
    s32 value;
    if (!SFH_AnlyPketSizLen(reader, &value))
        return -1;
    return value;
}

static inline s32 SofdecReadField1C(MovieReader *reader)
{
    s32 value;
    if (!SFH_AnlyPackSiz(reader, &value))
        return -1;
    return value;
}

static inline s32 SofdecReadField20(MovieReader *reader)
{
    s32 value;
    if (!SFH_AnlyNumElemTot(reader, &value))
        return -1;
    return value;
}

static inline s32 SofdecReadField24(MovieReader *reader)
{
    s32 value;
    if (!SFH_AnlyNumElemAud(reader, &value))
        return -1;
    return value;
}

static inline s32 SofdecReadField28(MovieReader *reader)
{
    s32 value;
    if (!SFH_AnlyNumElemVid(reader, &value))
        return -1;
    return value;
}

static inline s32 SofdecReadField2C(MovieReader *reader)
{
    s32 value;
    if (!SFH_AnlyNumElemPrv(reader, &value))
        return -1;
    return value;
}

static inline s32 SofdecReadField30(MovieReader *reader)
{
    s32 value;
    if (!SFH_AnlyMaxPlyLenAud(reader, &value))
        return -1;
    return value;
}

static inline s32 SofdecReadField34(MovieReader *reader)
{
    s32 value;
    if (!SFH_AnlyMaxPlyLenVid(reader, &value))
        return -1;
    return value;
}

static inline s32 SofdecReadField38(MovieReader *reader)
{
    s32 value;
    if (!SFH_AnlyMaxFrmNum(reader, &value))
        return -1;
    return value;
}

static inline s32 SofdecReadAudioRate(MovieReader *reader, u8 stream)
{
    s32 value;
    if (!SFH_AnlyElemLayer(reader, stream, &value))
        return -1;
    return value;
}

static inline s32 SofdecReadAudioChannels(MovieReader *reader, u8 stream)
{
    s32 value;
    if (!SFH_AnlyElemChNum(reader, stream, &value))
        return -1;
    return value;
}

static inline s32 SofdecReadAudioBitrate(MovieReader *reader, u8 stream)
{
    s32 value;
    if (!SFH_AnlyElemSmpHz(reader, stream, &value))
        return -1;
    return value;
}

static inline s32 SofdecMetadataValue(s32 (*query)(MovieReader *, s32 *), MovieReader *reader)
{
    s32 value;
    if (!query(reader, &value))
        return -1;
    return value;
}

static inline s32 SofdecFindStream(MovieReader *reader, s32 first, s32 last, s32 *present)
{
    s32 stream;
    for (stream = first; stream <= last; ++stream) {
        if (SFH_IsExistStmId(reader, (u8)stream, present) && *present)
            return stream;
    }
    return 0;
}

static inline int SofdecIsMetadataPacket(const u8 *packet)
{
    const u8 *cursor = packet;
    u32 code;
    code = *cursor++;
    code <<= 8;
    code |= *cursor++;
    code <<= 8;
    code |= *cursor++;
    code <<= 8;
    code |= *cursor++;
    if ((s32)code == 0x1BF) {
        return 1;
    }
    return 0;
}

static inline s32 SofdecCheckMetadataPacket(u8 *packet, s32 bytes, s32 *valid)
{
    MovieReader *reader = SFH_Create(packet - 12, (u32)bytes + 12U);
    if (!reader) {
        return 0;
    }
    if (!SFH_IsSfdHeader(reader, valid)) {
        *valid = 0;
    }
    SFH_Destroy(reader);
    return *valid;
}

static inline s32 SofdecBoundHeaderBytes(s32 bytes)
{
    return bytes < 0x800 ? bytes : 0x800;
}

static inline s32 SofdecInstallMetadata(void *decoder, u8 *packet, s32 packetBytes)
{
    SofdecContext *context = decoder;
    SofdecMetadataSnapshot *metadata, *destination;
    MovieReader *reader;
    s32 copyBytes;
    metadata = &context->description;
    if (metadata->metadata.ready != 0) {
        return 0;
    }
    packetBytes += 12U;
    copyBytes = SofdecBoundHeaderBytes(packetBytes);
    MEM_Copy(metadata->header, packet - 12, (unsigned long)copyBytes);
    metadata->header_bytes = copyBytes;
    reader = SFH_Create(context->description.header, context->description.header_bytes);
    if (reader) {
        sfhds_DoProcessHdr(reader, &context->description.metadata);
        SFH_Destroy(reader);
    }
    if (!context->auxiliary_info)
        destination = NULL;
    else if (CriSofdecGetDecoderStatus(context) > 0)
        destination = NULL;
    else
        destination = &((SofdecAuxMetadata *)context->auxiliary_info)->description;
    if (destination) {
        *destination = context->description;
    }
    return 1;
}

int SFHDS_GetColType(void *handle)
{
    SofdecMetadata *metadata = &((SofdecContext *)handle)->description.metadata;
    SofdecVideoMetadata *video = &metadata->video;
    if (metadata->ready == 0)
        return -1;
    if (video->extended == 0)
        return -1;
    return video->profile;
}

const void *SofdecGetMuxMetadataEntry(void *handle)
{
    SofdecResetState *table = &((SofdecContext *)handle)->decoder;
    if (table->first == 0)
        return NULL;
    return (const void *)((u32)table->entries + (u32)table->second * 100U);
}

void sfhds_ReadVideoMetadata(MovieReader *container, s32 id, SofdecVideoMetadata *out)
{
    s32 extended;
    out->format = SofdecStreamMetadataValue((s32(*)(MovieReader *, u8, s32 *))SFH_AnlyElemCodecVid,
                                            container, (u8)id);
    out->rate = SofdecReadVideoRate(container, (u8)id);
    if (!SFH_AnlyElemPicSz(container, id, &out->width, &out->height)) {
        out->width = -1;
        out->height = -1;
    }
    out->aspect = SofdecReadVideoAspect(container, (u8)id);
    if (!SFH_IsEffFtrInf(container, (u8)id, &extended))
        extended = 0;
    out->extended = extended ? 1 : 0;
    if (extended) {
        out->profile = SofdecReadVideoProfile(container, (u8)id);
        out->level = SofdecReadVideoLevel(container, (u8)id);
        out->chroma = SofdecReadVideoChroma(container, (u8)id);
        out->field_order = SofdecReadVideoFieldOrder(container, (u8)id);
        out->progressive = SofdecReadVideoProgressive(container, (u8)id);
        out->low_delay = SofdecReadVideoLowDelay(container, (u8)id);
        out->bitrate = SofdecReadVideoBitrate(container, (u8)id);
    }
}

void sfhds_DoProcessHdr(MovieReader *reader, SofdecMetadata *metadata)
{
    s32 valid;
    s32 format;
    s32 major;
    s32 minor;
    s32 countBD;
    s32 countBF;
    s32 countC;
    s32 countE;
    s32 version;
    s32 index;

    if (!SFH_IsSfdHeader(reader, &valid))
        valid = 0;
    if (!valid)
        return;
    if (!SFH_AnlyHdrToolVer(reader, &major, &minor)) {
        major = 0;
        minor = 0;
    }
    metadata->major = major;
    metadata->minor = minor;
    version = (s32)((u32)metadata->minor + (u32)metadata->major * 100U);
    if (!SFH_AnlyContentFormat(reader, &format))
        format = 0;
    if (version < 110)
        format = (s32)(0U - (u32)format);
    metadata->format = format;
    metadata->header_size = SofdecReadField10(reader);
    metadata->pack_type =
        SofdecMetadataValue((s32(*)(MovieReader *, s32 *))SFH_AnlyPackType, reader);
    metadata->packet_size_length = SofdecReadField18(reader);
    if (metadata->packet_size_length == -1)
        metadata->packet_size_length = 2;
    metadata->pack_size = SofdecReadField1C(reader);
    metadata->elementary_stream_count = SofdecReadField20(reader);
    metadata->audio_stream_count = SofdecReadField24(reader);
    metadata->video_stream_count = SofdecReadField28(reader);
    metadata->private_stream_count = SofdecReadField2C(reader);
    metadata->maximum_audio_play_length = SofdecReadField30(reader);
    metadata->maximum_video_play_length = SofdecReadField34(reader);
    metadata->maximum_frame_count = SofdecReadField38(reader);

    if (SFH_IsExistStmId(reader, 0xbd, &countBD) && countBD)
        index = 0xbd;
    else
        index = 0;
    metadata->streamBD = index;
    if (SFH_IsExistStmId(reader, 0xbf, &countBF) && countBF)
        index = 0xbf;
    else
        index = 0;
    metadata->streamBF = index;
    index = SofdecFindStream(reader, 0xc0, 0xdf, &countC);
    metadata->audio_stream = index;
    index = SofdecFindStream(reader, 0xe0, 0xef, &countE);
    metadata->video_stream = index;
    index = metadata->audio_stream;
    if (index) {
        metadata->audio_format = SofdecStreamMetadataValue(
            (s32(*)(MovieReader *, u8, s32 *))SFH_AnlyElemCodecAud, reader, (u8)index);
        metadata->audio_rate = SofdecReadAudioRate(reader, (u8)index);
        metadata->audio_channels = SofdecReadAudioChannels(reader, (u8)index);
        metadata->audio_bitrate = SofdecReadAudioBitrate(reader, (u8)index);
    }
    sfhds_ReadVideoMetadata(reader, metadata->video_stream, &metadata->video);
    metadata->ready = 1;
}

void SFHDS_ReprocessHdr(void *owner)
{
    SofdecContext *context = owner;
    SofdecMetadataSnapshot *metadata;
    MovieReader *reader;
    SofdecAuxMetadata *header;
    if (!context->auxiliary_info)
        metadata = NULL;
    else if (CriSofdecGetDecoderStatus(owner) > 0)
        metadata = NULL;
    else {
        header = (SofdecAuxMetadata *)context->auxiliary_info;
        metadata = &header->description;
    }
    if (metadata) {
        context->description = *metadata;
        reader = SFH_Create(context->description.header, context->description.header_bytes);
        if (reader) {
            sfhds_DoProcessHdr(reader, &context->description.metadata);
            SFH_Destroy(reader);
        }
    }
}

/** Find the mux metadata marker before a private packet payload and return the number of header bytes copied. */
s32 SFHDS_SetHdr(void *decoder, s32 kind, void *data, s32 size, s32 *copied)
{
    s32 valid;
    int use_aligned_prefix;
    int prefix_found;
    s32 copy_result;

    *copied = 0;
    if (kind != 2) {
        return 0;
    }
    /* The callback points six or eight bytes beyond the metadata marker. */
    data = (u8 *)data - 6;
    size = (s32)((u32)size + 6U);
    prefix_found = SofdecIsMetadataPacket(data);
    use_aligned_prefix = !prefix_found;
    if (use_aligned_prefix) {
        size = (s32)((u32)size + 2U);
        data = (u8 *)data - 2;
        if (!SofdecIsMetadataPacket(data)) {
            return 0;
        }
    }

    if (!SofdecCheckMetadataPacket(data, size, &valid)) {
        return 0;
    }
    copy_result = SofdecInstallMetadata(decoder, data, size);
    *copied = copy_result;
    return 1;
}

void SFHDS_FinishFhd(SofdecResetState *state)
{
    state->first = 0;
    state->fourth = 0;
    state->tail = 0;
}

void SFHDS_InitFhd(SofdecResetState *state)
{
    state->first = 0;
    state->second = 0;
    state->third = 0;
    state->fourth = 0;
    state->tail = 0;
}

void SFHDS_Finish(void)
{
    SFH_Finish();
}

void SFHDS_Init(void)
{
    SFH_Init(SOFDEC_HEADER_READER_COUNT, sofdecHeaderReaderWork.readers);
}
