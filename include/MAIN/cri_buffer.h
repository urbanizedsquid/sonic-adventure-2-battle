#ifndef MAIN_CRI_BUFFER_H
#define MAIN_CRI_BUFFER_H
#include <types.h>
#include <stddef.h>

typedef struct Buffer Buffer;
typedef struct BufferChunk {
    u8 *data;
    s32 size;
} BufferChunk;
typedef void (*BufferError)(void *context, s32 error);
typedef struct BufferMethods {
    const void *null_prefix[3];
    void (*destroy)(Buffer *);
    const u8 *(*identity)(Buffer *);
    void (*reset)(Buffer *);
    void (*get)(Buffer *, s32 queue, s32 request, BufferChunk *);
    void (*unget)(Buffer *, s32 queue, BufferChunk *);
    void (*put)(Buffer *, s32 queue, BufferChunk *);
    s32 (*available)(Buffer *, s32 queue);
    s32 (*can_get)(Buffer *, s32 queue, s32 request, s32 *size);
    void (*set_error)(Buffer *, BufferError callback, void *context);
} BufferMethods;
struct Buffer { const BufferMethods *methods; };

size_assert(Buffer, 4);
size_assert(BufferChunk, 8);
size_assert(BufferMethods, 0x30);
static_assert(offsetof(BufferChunk, size) == 4);
static_assert(offsetof(BufferMethods, destroy) == 0xC);
static_assert(offsetof(BufferMethods, set_error) == 0x2C);
#endif
