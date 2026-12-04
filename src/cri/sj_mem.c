/** The CRI memory stream joint lends read-only spans from caller-owned input using the same queue interface as disc streams. */

#include <samt/core.h>

#include <MAIN/cri_stream_queue_local.h>

#define BUFFER_MIN(a, b) ((a) < (b) ? (a) : (b))
#define REPORT_ERROR(buffer) \
    do { \
        if ((buffer)->error) \
            (buffer)->error((buffer)->context, -3); \
    } while (0)

s32 CriReadBufferCanGet(ReadBuffer *buffer, s32 queue, s32 request, s32 *size)
{
    s32 available;
    SJCRS_Lock();
    if (queue == 0) available = 0;
    else if (queue == 1) available = BUFFER_MIN(buffer->available, request);
    else {
        available = 0;
        REPORT_ERROR(buffer);
    }
    *size = available;
    SJCRS_Unlock();
    if (available != request) return 0;
    else return 1;
}

void CriReadBufferUnget(Buffer *interface, s32 queue, BufferChunk *chunk)
{
    ReadBuffer *buffer = (ReadBuffer *)interface;
    if (chunk->size <= 0 || !chunk->data) return;
    SJCRS_Lock();
    if (queue == 0) {
        REPORT_ERROR(buffer);
    } else if (queue == 1) {
        s32 offset;
        s32 available;
        offset = (buffer->offset - chunk->size) > 0 ? buffer->offset - chunk->size : 0;
        buffer->offset = offset;
        available = BUFFER_MIN(buffer->size, buffer->available + chunk->size);
        buffer->available = available;
        if (offset != chunk->data - buffer->data) REPORT_ERROR(buffer);
    } else {
        chunk->size = 0;
        chunk->data = 0;
        REPORT_ERROR(buffer);
    }
    SJCRS_Unlock();
}

void CriReadBufferPut(Buffer *interface, s32 queue, BufferChunk *chunk)
{
    ReadBuffer *buffer = (ReadBuffer *)interface;
    if (chunk->size <= 0 || !chunk->data) return;
    SJCRS_Lock();
    if ((u32)queue > 1) {
        chunk->size = 0;
        chunk->data = 0;
        REPORT_ERROR(buffer);
    }
    SJCRS_Unlock();
}

void CriReadBufferGet(Buffer *interface, s32 queue, s32 request, BufferChunk *chunk)
{
    ReadBuffer *buffer = (ReadBuffer *)interface;
    SJCRS_Lock();
    if (queue == 0) {
        chunk->size = 0;
        chunk->data = 0;
    } else if (queue == 1) {
        chunk->size = BUFFER_MIN(buffer->available, request);
        chunk->data = buffer->data + buffer->offset;
        buffer->offset += chunk->size;
        buffer->available -= chunk->size;
    } else {
        chunk->size = 0;
        chunk->data = 0;
        REPORT_ERROR(buffer);
    }
    SJCRS_Unlock();
}

s32 CriReadBufferGetAvailable(Buffer *interface, s32 queue)
{
    ReadBuffer *buffer = (ReadBuffer *)interface;
    if (queue == 1) return buffer->available;
    if (queue == 0) return 0;
    REPORT_ERROR(buffer);
    return 0;
}

void CriReadBufferReset(ReadBuffer *buffer)
{
    buffer->available = buffer->size;
    buffer->offset = 0;
}

void CriReadBufferSetErrorCallback(ReadBuffer *buffer, BufferError callback, void *context)
{
    buffer->error = callback;
    buffer->context = context;
}

const u8 *CriReadBufferGetIdentity(ReadBuffer *buffer)
{
    return buffer->identity;
}


void CriReadBufferDestroy(Buffer *interface)
{
    ReadBuffer *buffer = (ReadBuffer *)interface;
    if (buffer) {
        memset(buffer, 0, sizeof(*buffer));
        buffer->active = 0;
    }
}

ReadBuffer *CriReadBufferCreate(u8 *data, s32 size)
{
    ReadBuffer *buffer;
    s32 index;
    for (index = 0; index < 32; ++index) if (criReadBufferPool[index].active == 0) break;
    if (index == 32) return 0;
    buffer = &criReadBufferPool[index];
    buffer->active = 1;
    buffer->base.methods = &criReadBufferMethods;
    buffer->data = data;
    buffer->size = size;
    buffer->identity = (const u8 *)&criReadBufferUuid;
    buffer->error = CriReadBufferDefaultError;
    buffer->context = buffer;
    buffer->available = buffer->size;
    buffer->offset = 0;
    return buffer;
}

void CriReadBufferFinish(void)
{
    --criReadBufferRefCount;
    if (criReadBufferRefCount == 0) memset(criReadBufferPool, 0, sizeof(criReadBufferPool));
}

void CriReadBufferInit(void)
{
    if (criReadBufferRefCount == 0) memset(criReadBufferPool, 0, sizeof(criReadBufferPool));
    ++criReadBufferRefCount;
}

/*Native default error handling deliberately never returns. */
void CriReadBufferDefaultError(void *context, s32 error)
{
    for (;;) {
    }
}


BufferMethods criReadBufferMethods = {
    {NULL, NULL, NULL},
    CriReadBufferDestroy,
    (const u8 *(*)(Buffer *))CriReadBufferGetIdentity,
    (void (*)(Buffer *))CriReadBufferReset,
    CriReadBufferGet,
    CriReadBufferUnget,
    CriReadBufferPut,
    CriReadBufferGetAvailable,
    (s32(*)(Buffer *, s32, s32, s32 *))CriReadBufferCanGet,
    (void (*)(Buffer *, BufferError, void *))CriReadBufferSetErrorCallback,
};

const SjUuid criReadBufferUuid = {
    0xDD9EEE41, 0x1679, 0x11D2,
    {0x93, 0x6C, 0x00, 0x60, 0x08, 0x94, 0x48, 0xBC},
};

ReadBuffer criReadBufferPool[32];

s32 criReadBufferRefCount;
