/** The CRI stream joint provides separate free-space and readable queues over one ring with a mirrored wrap region. */

#include <MAIN/cri_stream_queue_local.h>

#define BUFFER_MIN(a, b) ((a) < (b) ? (a) : (b))
#define REPORT_ERROR(buffer) \
    do { \
        if ((buffer)->error) \
            (buffer)->error((buffer)->context, -3); \
    } while (0)

s32 CriRingBufferGetMirrorSize(RingBuffer *buffer)
{
    return buffer->mirror_size;
}

s32 CriRingBufferGetCapacity(RingBuffer *buffer)
{
    return buffer -> capacity;
}


u8 *CriRingBufferGetStorage(RingBuffer *buffer)
{
    return buffer -> data;
}


s32 CriRingBufferCanGet(RingBuffer *buffer, s32 queue, s32 request, s32 *size)
{
    s32 available;
    SJCRS_Lock();
    if (queue == 0) {
        available = BUFFER_MIN(buffer->writable, buffer->mirror_size + (buffer->capacity - buffer->write_offset));
        available = BUFFER_MIN(available, request);
    } else if (queue == 1) {
        available = BUFFER_MIN(buffer->readable, buffer->mirror_size + (buffer->capacity - buffer->read_offset));
        available = BUFFER_MIN(available, request);
    } else {
        available = 0;
        REPORT_ERROR(buffer);
    }
    *size = available;
    SJCRS_Unlock();
    if (available != request) return 0;
    else return 1;
}

/** Give back the unused tail of the most recent reservation by rewinding its queue cursor. */
void CriRingBufferUnget(Buffer *interface, s32 queue, BufferChunk *chunk)
{
    RingBuffer *buffer = (RingBuffer *)interface;
    if (chunk->size <= 0 || !chunk->data) return;
    SJCRS_Lock();
    if (queue == 0) {
        s32 offset = (buffer->write_offset + buffer->capacity - chunk->size) % buffer->capacity;
        if (offset == (chunk->data - buffer->data) % buffer->capacity) {
            buffer->write_offset = offset;
            buffer->writable += chunk->size;
        } else REPORT_ERROR(buffer);
    } else if (queue == 1) {
        s32 offset = (buffer->read_offset + buffer->capacity - chunk->size) % buffer->capacity;
        if (offset == (chunk->data - buffer->data) % buffer->capacity) {
            buffer->read_offset = offset;
            buffer->readable += chunk->size;
        } else REPORT_ERROR(buffer);
    } else {
        chunk->size = 0;
        chunk->data = 0;
        REPORT_ERROR(buffer);
    }
    SJCRS_Unlock();
}

/** Publish written bytes to the reader or return consumed bytes to the free queue. */
void CriRingBufferPut(Buffer *interface, s32 queue, BufferChunk *chunk)
{
    RingBuffer *buffer = (RingBuffer *)interface;
    s32 offset;
    s32 length;
    s32 end;
    if (chunk->size <= 0 || chunk->data == NULL) return;
    SJCRS_Lock();
    if (queue == 1) {
        buffer->readable += chunk->size;
        {
            u8 *base = buffer->data;
            offset = chunk->data - base;
            if (offset < buffer->mirror_size) {
                s32 available = buffer->mirror_size - offset;
                s32 requested = chunk->size;
                length = requested < available ? requested : available;
                memcpy(&base[buffer->capacity + offset], chunk->data, length);
            }
        }
        {
            u8 *data;
            s32 capacity;
            data = buffer->data;
            length = chunk->size;
            end = length;
            end += chunk->data - data;
            capacity = buffer->capacity;
            if (end > capacity) {
                s32 overflow = end - capacity;
                length = length < overflow ? length : overflow;
                memcpy(data, &data[end - length], length);
            }
        }
    } else if (queue == 0) buffer->writable += chunk->size;
    else {
        chunk->size = 0;
        chunk->data = NULL;
        if (buffer->error) buffer->error(buffer->context, -3);
    }
    SJCRS_Unlock();
}

/** Reserve one contiguous span from the free or readable queue, including the mirrored wrap region when available. */
void CriRingBufferGet(Buffer *interface, s32 queue, s32 request, BufferChunk *chunk)
{
    RingBuffer *buffer = (RingBuffer *)interface;
    SJCRS_Lock();
    if (queue == 0) {
        chunk->size = BUFFER_MIN(buffer->writable, buffer->mirror_size + (buffer->capacity - buffer->write_offset));
        chunk->size = BUFFER_MIN(chunk->size, request);
        chunk->data = buffer->data + buffer->write_offset;
        buffer->write_offset = (buffer->write_offset + chunk->size) % buffer->capacity;
        buffer->writable -= chunk->size;
    } else if (queue == 1) {
        chunk->size = BUFFER_MIN(buffer->readable, buffer->mirror_size + (buffer->capacity - buffer->read_offset));
        chunk->size = BUFFER_MIN(chunk->size, request);
        chunk->data = buffer->data + buffer->read_offset;
        buffer->read_offset = (buffer->read_offset + chunk->size) % buffer->capacity;
        buffer->readable -= chunk->size;
    } else {
        chunk->size = 0;
        chunk->data = 0;
        REPORT_ERROR(buffer);
    }
    SJCRS_Unlock();
}

s32 CriRingBufferGetAvailable(Buffer *interface, s32 queue)
{
    RingBuffer *buffer = (RingBuffer *)interface;
    if (queue == 1) return buffer->readable;
    if (queue == 0) return buffer->writable;
    REPORT_ERROR(buffer);
    return 0;
}

void CriRingBufferReset(RingBuffer *buffer)
{
    buffer->readable = 0;
    buffer->writable = buffer->capacity;
    buffer->write_offset = 0;
    buffer->read_offset = 0;
}

void CriRingBufferSetErrorCallback(RingBuffer *buffer, BufferError callback, void *context)
{
    buffer->error = callback;
    buffer->context = context;
}

const u8 *CriRingBufferGetIdentity(RingBuffer *buffer)
{
    return buffer->identity;
}


void CriRingBufferDestroy(RingBuffer *buffer)
{
    SJCRS_Lock();
    if (buffer) {
        memset(buffer, 0, sizeof(*buffer));
        buffer->active = 0;
    }
    SJCRS_Unlock();
}

RingBuffer *CriRingBufferCreate(u8 *data, s32 capacity, s32 mirror_size)
{
    RingBuffer *buffer;
    s32 index;
    SJCRS_Lock();
    for (index = 0; index < 256; ++index) if (criRingBufferPool[index].active == 0) break;
    if (index == 256) buffer = 0;
    else {
        buffer = &criRingBufferPool[index];
        buffer->active = 1;
        buffer->base.methods = &criRingBufferMethods;
        buffer->data = data;
        buffer->capacity = capacity;
        buffer->mirror_size = mirror_size;
        buffer->identity = (const u8 *)&criRingBufferUuid;
        buffer->error = CriRingBufferDefaultError;
        buffer->context = buffer;
        buffer->readable = 0;
        buffer->writable = buffer->capacity;
        buffer->write_offset = 0;
        buffer->read_offset = 0;
    }
    SJCRS_Unlock();
    return buffer;
}

void CriRingBufferFinish(void)
{
    --criRingBufferRefCount;
    if (criRingBufferRefCount == 0) memset(criRingBufferPool, 0, sizeof(criRingBufferPool));
}

void CriRingBufferInit(void)
{
    if (criRingBufferRefCount == 0) memset(criRingBufferPool, 0, sizeof(criRingBufferPool));
    ++criRingBufferRefCount;
}

/*Native default error handling deliberately never returns. */
void CriRingBufferDefaultError(void *context, s32 error)
{
    for (;;) {
    }
}


s32 criRingBufferRefCount;

const SjUuid criRingBufferUuid = {
    0x3B9A9E81, 0x0DBB, 0x11D2,
    {0xA6, 0xBF, 0x44, 0x45, 0x53, 0x54, 0x00, 0x00},
};

BufferMethods criRingBufferMethods = {
    {NULL, NULL, NULL},
    (void (*)(Buffer *))CriRingBufferDestroy,
    (const u8 *(*)(Buffer *))CriRingBufferGetIdentity,
    (void (*)(Buffer *))CriRingBufferReset,
    CriRingBufferGet,
    CriRingBufferUnget,
    CriRingBufferPut,
    CriRingBufferGetAvailable,
    (s32(*)(Buffer *, s32, s32, s32 *))CriRingBufferCanGet,
    (void (*)(Buffer *, BufferError, void *))CriRingBufferSetErrorCallback,
};

RingBuffer criRingBufferPool[256];
