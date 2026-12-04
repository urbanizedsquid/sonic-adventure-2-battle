#ifndef MAIN_CRI_STREAM_QUEUE_LOCAL_H
#define MAIN_CRI_STREAM_QUEUE_LOCAL_H

#include <Dolphin/OS/OSInterrupt.h>
#include <stl/string.h>
#include <stl/stddef.h>

#include <MAIN/cri_buffer.h>

typedef struct RingBuffer {
    Buffer base;
    s32 active;
    const u8 *identity;
    s32 readable;
    s32 writable;
    s32 write_offset;
    s32 read_offset;
    u8 *data;
    s32 capacity;
    s32 mirror_size;
    BufferError error;
    void *context;
} RingBuffer;

typedef struct ReadBuffer {
    Buffer base;
    s32 active;
    const u8 *identity;
    s32 available;
    s32 offset;
    u8 *data;
    s32 size;
    BufferError error;
    void *context;
} ReadBuffer;

typedef char stream_interface_size_assert[sizeof(Buffer) == 4 ? 1 : -1];
typedef char stream_chunk_size_assert[sizeof(BufferChunk) == 8 ? 1 : -1];
typedef char stream_chunk_count_assert[offsetof(BufferChunk, size) == 4 ? 1 : -1];
typedef char ring_size_assert[sizeof(RingBuffer) == 0x30 ? 1 : -1];
typedef char ring_active_assert[offsetof(RingBuffer, active) == 4 ? 1 : -1];
typedef char ring_identity_assert[offsetof(RingBuffer, identity) == 8 ? 1 : -1];
typedef char ring_readable_assert[offsetof(RingBuffer, readable) == 0xC ? 1 : -1];
typedef char ring_writable_assert[offsetof(RingBuffer, writable) == 0x10 ? 1 : -1];
typedef char ring_write_assert[offsetof(RingBuffer, write_offset) == 0x14 ? 1 : -1];
typedef char ring_read_assert[offsetof(RingBuffer, read_offset) == 0x18 ? 1 : -1];
typedef char ring_data_assert[offsetof(RingBuffer, data) == 0x1C ? 1 : -1];
typedef char ring_capacity_assert[offsetof(RingBuffer, capacity) == 0x20 ? 1 : -1];
typedef char ring_mirror_assert[offsetof(RingBuffer, mirror_size) == 0x24 ? 1 : -1];
typedef char ring_error_assert[offsetof(RingBuffer, error) == 0x28 ? 1 : -1];
typedef char ring_context_assert[offsetof(RingBuffer, context) == 0x2C ? 1 : -1];
typedef char read_size_assert[sizeof(ReadBuffer) == 0x24 ? 1 : -1];
typedef char read_active_assert[offsetof(ReadBuffer, active) == 4 ? 1 : -1];
typedef char read_identity_assert[offsetof(ReadBuffer, identity) == 8 ? 1 : -1];
typedef char read_available_assert[offsetof(ReadBuffer, available) == 0xC ? 1 : -1];
typedef char read_offset_assert[offsetof(ReadBuffer, offset) == 0x10 ? 1 : -1];
typedef char read_data_assert[offsetof(ReadBuffer, data) == 0x14 ? 1 : -1];
typedef char read_capacity_assert[offsetof(ReadBuffer, size) == 0x18 ? 1 : -1];
typedef char read_error_assert[offsetof(ReadBuffer, error) == 0x1C ? 1 : -1];
typedef char read_context_assert[offsetof(ReadBuffer, context) == 0x20 ? 1 : -1];

extern RingBuffer criRingBufferPool[256];
extern ReadBuffer criReadBufferPool[32];
/* Only the byte extent of this separately owned pool is used by memset here. */
typedef struct SJUNI_OBJ {
    Buffer base;
    s8 used;
    s8 mode;
    const u8 *identity;
    struct SjChunkChain *work;
    s32 chainCount;
    struct SjChunkChain *freeChain;
    struct SjChunkChain *queues[4];
    BufferError error;
    void *errorContext;
} SJUNI_OBJ;

size_assert(SJUNI_OBJ, 0x30);
static_assert(offsetof(SJUNI_OBJ, queues) == 0x18);
static_assert(offsetof(SJUNI_OBJ, error) == 0x28);
extern SJUNI_OBJ criUnifiedStreamPool[64];
extern BufferMethods criRingBufferMethods;
extern BufferMethods criReadBufferMethods;
typedef struct SjUuid {
    u32 data1;
    u16 data2;
    u16 data3;
    u8 data4[8];
} SjUuid;
size_assert(SjUuid, 16);

extern const SjUuid criRingBufferUuid;
extern const SjUuid criReadBufferUuid;
/* AE1F0, AE1F8 and AE208 expose the first word of their 8-byte Original spans. */
extern s32 criRingBufferRefCount;
extern s32 criReadBufferRefCount;
extern s32 criStreamLockDepth;
extern BOOL criStreamInterruptState;
extern s32 criUnifiedStreamRefCount;

s32 CriRingBufferGetMirrorSize(RingBuffer *buffer);
s32 CriRingBufferGetCapacity(RingBuffer *buffer);
u8 *CriRingBufferGetStorage(RingBuffer *buffer);
s32 CriRingBufferCanGet(RingBuffer *buffer,s32 queue,s32 request,s32 *size);
void CriRingBufferUnget(Buffer *interface,s32 queue,BufferChunk *chunk);
void CriRingBufferPut(Buffer *interface,s32 queue,BufferChunk *chunk);
void CriRingBufferGet(Buffer *interface,s32 queue,s32 request,BufferChunk *chunk);
s32 CriRingBufferGetAvailable(Buffer *interface,s32 queue);
void CriRingBufferReset(RingBuffer *buffer);
void CriRingBufferSetErrorCallback(RingBuffer *buffer,BufferError callback,void *context);
const u8 *CriRingBufferGetIdentity(RingBuffer *buffer);
void CriRingBufferDestroy(RingBuffer *buffer);
RingBuffer *CriRingBufferCreate(u8 *data,s32 capacity,s32 mirror_size);
void CriRingBufferFinish(void);
void CriRingBufferInit(void);
void CriRingBufferDefaultError(void *context, s32 error);
s32 CriReadBufferCanGet(ReadBuffer *buffer,s32 queue,s32 request,s32 *size);
void CriReadBufferUnget(Buffer *interface,s32 queue,BufferChunk *chunk);
void CriReadBufferPut(Buffer *interface,s32 queue,BufferChunk *chunk);
void CriReadBufferGet(Buffer *interface,s32 queue,s32 request,BufferChunk *chunk);
s32 CriReadBufferGetAvailable(Buffer *interface,s32 queue);
void CriReadBufferReset(ReadBuffer *buffer);
void CriReadBufferSetErrorCallback(ReadBuffer *buffer,BufferError callback,void *context);
const u8 *CriReadBufferGetIdentity(ReadBuffer *buffer);
void CriReadBufferDestroy(Buffer *interface);
ReadBuffer *CriReadBufferCreate(u8 *data,s32 size);
void CriReadBufferFinish(void);
void CriReadBufferInit(void);
void CriReadBufferDefaultError(void *context, s32 error);
void SJCRS_Unlock(void);
void SJCRS_Lock(void);
void CriUnifiedStreamFinish(void);
void CriUnifiedStreamInit(void);
void SJ_SplitChunk(BufferChunk *input, s32 size, BufferChunk *first, BufferChunk *rest);

#endif
