#ifndef MAIN_CRI_BITSTREAM_LOCAL_H
#define MAIN_CRI_BITSTREAM_LOCAL_H

#include "MAIN/cri_stream_control_local.h"

/* The bit window is signed: Original uses arithmetic variable shifts. */
typedef struct BitReader {
    s32 used;
    Buffer *buffer;
    s32 bits;
    s32 available;
    s32 position;
    s32 capacity;
    s32 request_size;
    BufferChunk chunk;
    s32 remaining;
    u8 *cursor;
} BitReader;

extern BitReader bit_reader_table[8];
extern u32 ahxBitWidthMasks[33];
/* Counter view of the first word of the separately owned eight-byte span. */
extern s32 ahxBitReaderCallCount;

s32 ADXB_ScanSync(BitReader *reader);
s32 ADXB_IsEmpty(BitReader *reader);
s32 CriBitReaderGetPosition(BitReader *reader);
s32 ADXB_GetBits(BitReader *reader, s32 count);
void adxb_refill_bits(BitReader *reader);
void ADXB_DestroyReader(BitReader *reader);
BitReader *ADXB_CreateReader(Buffer *buffer);
void SJ_SplitChunk(BufferChunk *input, s32 size, BufferChunk *first, BufferChunk *rest);

#define BIT_ASSERT(name, test) typedef char bit_##name[(test) ? 1 : -1]
BIT_ASSERT(reader_size, sizeof(BitReader) == 0x2C);
BIT_ASSERT(pool_size, sizeof(bit_reader_table) == 0x160);
BIT_ASSERT(mask_size, sizeof(ahxBitWidthMasks) == 0x84);
BIT_ASSERT(used, offsetof(BitReader, used) == 0);
BIT_ASSERT(buffer, offsetof(BitReader, buffer) == 4);
BIT_ASSERT(window, offsetof(BitReader, bits) == 8);
BIT_ASSERT(available, offsetof(BitReader, available) == 0xC);
BIT_ASSERT(position, offsetof(BitReader, position) == 0x10);
BIT_ASSERT(capacity, offsetof(BitReader, capacity) == 0x14);
BIT_ASSERT(request, offsetof(BitReader, request_size) == 0x18);
BIT_ASSERT(chunk, offsetof(BitReader, chunk) == 0x1C);
BIT_ASSERT(remaining, offsetof(BitReader, remaining) == 0x24);
BIT_ASSERT(cursor, offsetof(BitReader, cursor) == 0x28);
BIT_ASSERT(chunk_size, sizeof(BufferChunk) == 8);
BIT_ASSERT(method_size, sizeof(BufferMethods) == 0x30);
BIT_ASSERT(get, offsetof(BufferMethods, get) == 0x18);
BIT_ASSERT(unget, offsetof(BufferMethods, unget) == 0x1C);
BIT_ASSERT(put, offsetof(BufferMethods, put) == 0x20);
BIT_ASSERT(query, offsetof(BufferMethods, available) == 0x24);
#undef BIT_ASSERT
#endif
