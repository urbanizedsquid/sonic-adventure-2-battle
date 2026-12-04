#include "cri/cri_bitstream_local.h"

/* The AHX decoder reads positive bit counts from this 32-bit window. */

static inline s32 take_bits(BitReader *reader, s32 count, const u32 *masks)
{
    s32 value;
    s32 available;
    ++ahxBitReaderCallCount;
    if (reader->available < count) {
        adxb_refill_bits(reader);
    }
    available = reader->available;
    if (count > available) {
        reader->position += available;
        reader->available = 0;
        value = 0;
    } else {
        value = reader->bits;
        available -= count;
        value >>= available;
        value &= masks[count];
        reader->available = available;
        reader->position += count;
    }
    return value;
}

static inline s32 reader_empty(BitReader *reader)
{
    if (reader->buffer->methods->available(reader->buffer, 1) == 0 &&
        reader->available == 0 && reader->remaining == 0) {
        return 1;
    }
    return 0;
}

/** Align the bit reader and search for an AHX frame sync or end marker. */
s32 ADXB_ScanSync(BitReader *reader)
{
    s32 remainder = reader->position % 8;
    s32 skip;
    s32 available;
    const u32 *masks = ahxBitWidthMasks;
    u32 window;
    u32 mask = masks[12];
    if (remainder != 0) {
        skip = 8 - remainder;
        ++ahxBitReaderCallCount;
        if (reader->available < skip) {
            adxb_refill_bits(reader);
        }
        available = reader->available;
        if (skip > available) {
            reader->position += available;
            reader->available = 0;
        } else {
            reader->available = available - skip;
            reader->position += skip;
        }
    }
    {
        u32 initial = take_bits(reader, 12, masks);
        window = initial;
    }
    while (!reader_empty(reader)) {
        if ((window & mask) == 0xFFF) {
            return 1;
        }
        if (window == 0x8001000C) {
            return 2;
        }
        window <<= 4;
        {
            u32 nibble = take_bits(reader, 4, masks);
            window |= nibble;
        }
    }
    return 0;
}

s32 ADXB_IsEmpty(BitReader *reader)
{
    return reader_empty(reader);
}

s32 CriBitReaderGetPosition(BitReader *reader)
{
    return reader -> position;
}


s32 ADXB_GetBits(BitReader *reader, s32 count)
{
    u32 mask;
    s32 value;
    s32 available;
    s32 remaining;
    ++ahxBitReaderCallCount;
    if (reader->available < count) {
        adxb_refill_bits(reader);
    }
    available = reader->available;
    if (count > available) {
        reader->position += available;
        reader->available = 0;
        value = 0;
    } else {
        s32 bits = reader->bits;
        remaining = available;
        value = bits;
        remaining -= count;
        mask = ahxBitWidthMasks[count];
        value >>= remaining;
        value &= mask;
        reader->available = remaining;
        reader->position += count;
    }
    return value;
}

/** Refill the 32-bit lookahead and return consumed bytes to the stream queue. */
void adxb_refill_bits(BitReader *reader) {
    s32 wantedBytes = (32 - reader->available) / 8;
    s32 takeBytes;
    u8 *cursor;
    u32 word;
    if (reader->remaining < 4) {
        BufferChunk consumed;
        BufferChunk unread;
        consumed = reader->chunk;
        if (consumed.size) {
            SJ_SplitChunk(&consumed, consumed.size - reader->remaining, &consumed, &unread);
            reader->buffer->methods->put(reader->buffer, 0, &consumed);
            reader->buffer->methods->unget(reader->buffer, 1, &unread);
        }
        reader->buffer->methods->get(reader->buffer, 1, reader->request_size, &reader->chunk);
        reader->cursor = reader->chunk.data;
        reader->remaining = reader->chunk.size;
    }
    takeBytes = wantedBytes < reader->remaining ? wantedBytes : reader->remaining;
    if (takeBytes == 3) {
        cursor = reader->cursor;
        word = (u32)reader->bits;
        word = (word << 8) | *cursor++;
        word = (word << 8) | *cursor++;
        word = (word << 8) | *cursor++;
        reader->cursor = cursor;
        reader->bits = word;
        reader->available += 24;
        reader->remaining -= 3;
    } else if (takeBytes == 2) {
        cursor = reader->cursor;
        word = (u32)reader->bits;
        word = (word << 8) | *cursor++;
        word = (word << 8) | *cursor++;
        reader->cursor = cursor;
        reader->bits = word;
        reader->available += 16;
        reader->remaining -= 2;
    } else if (takeBytes == 1) {
        cursor = reader->cursor;
        word = (u32)reader->bits;
        word = (word << 8) | *cursor++;
        reader->cursor = cursor;
        reader->bits = word;
        reader->available += 8;
        reader->remaining -= 1;
    } else if (takeBytes == 4) {
        cursor = reader->cursor;
        word = (u32)reader->bits;
        word = (word << 8) | *cursor++;
        word = (word << 8) | *cursor++;
        word = (word << 8) | *cursor++;
        word = (word << 8) | *cursor++;
        reader->cursor = cursor;
        reader->bits = word;
        reader->available += 32;
        reader->remaining -= 4;
    }
}

void ADXB_DestroyReader(BitReader *reader) {
    if (reader) memset(reader, 0, sizeof(*reader));
}

BitReader *ADXB_CreateReader(Buffer *buffer) {
    s32 index;
    s32 queueZeroBytes;
    s32 queueOneBytes;
    BitReader *reader;
    for (index = 0; index < 8; ++index) if (!bit_reader_table[index].used) break;
    if (index >= 8) return 0;
    reader = &bit_reader_table[index];
    memset(reader, 0, sizeof(*reader));
    reader->buffer = buffer;
    reader->position = 0;
    queueZeroBytes = buffer->methods->available(buffer, 0);
    queueOneBytes = buffer->methods->available(buffer, 1);
    reader->capacity = queueOneBytes + queueZeroBytes;
    reader->request_size = reader->capacity / 4;
    reader->remaining = 0;
    reader->chunk.data = 0;
    reader->chunk.size = 0;
    reader->cursor = 0;
    reader->used = 1;
    return reader;
}

BitReader bit_reader_table[8];

s32 ahxBitReaderCallCount;
