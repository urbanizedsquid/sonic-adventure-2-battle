#ifndef MAIN_CRI_ADX_HEADER_LOCAL_H
#define MAIN_CRI_ADX_HEADER_LOCAL_H

#include <types.h>
#include <stl/stddef.h>

/* Read-only consumed metadata prefix, through the final aligned word at0x28.
 * The extension reader still independently requires48 input bytes. */
typedef struct AdxAlignedHeader {
    u16 magic;
    s16 offset;
    s8 format;
    s8 frameBytes;
    s8 bits;
    s8 channels;
    u32 rate;
    u32 frames;
    s16 cutoff;
    u8 version;
    u8 revision;
    s16 loopPaddingSamples;
    s16 loopCount;
    u16 loopHeaderWord;
    s16 loopControl;
    s32 loopStartSample;
    s32 loopStartOffset;
    s32 loopEndSample;
    s32 loopEndOffset;
} AdxAlignedHeader;

typedef struct AdxByteHeader {
    u8 magic[2];
    u8 offset[2];
    s8 format;
    s8 frameBytes;
    s8 bits;
    s8 channels;
    u8 rate[4];
    u8 frames[4];
} AdxByteHeader;

size_assert(AdxAlignedHeader, 0x2C);
size_assert(AdxByteHeader, 0x10);
static_assert(offsetof(AdxAlignedHeader, magic) == 0);
static_assert(offsetof(AdxAlignedHeader, loopStartOffset) == 0x20);
static_assert(offsetof(AdxAlignedHeader, loopEndSample) == 0x24);

static_assert(offsetof(AdxAlignedHeader, offset) == 2);
static_assert(offsetof(AdxAlignedHeader, cutoff) == 0x10);
static_assert(offsetof(AdxAlignedHeader, loopPaddingSamples) == 0x14);
static_assert(offsetof(AdxAlignedHeader, loopCount) == 0x16);
static_assert(offsetof(AdxAlignedHeader, loopControl) == 0x1A);
static_assert(offsetof(AdxAlignedHeader, loopStartSample) == 0x1C);
static_assert(offsetof(AdxAlignedHeader, loopEndOffset) == 0x28);
static_assert(offsetof(AdxByteHeader, format) == 4);
static_assert(offsetof(AdxByteHeader, bits) == 6);
static_assert(offsetof(AdxByteHeader, rate) == 8);
static_assert(offsetof(AdxByteHeader, frames) == 0xC);

s32 ADX_DecodeFooter(const u8 *data, s32 size, s16 *offset);
s32 ADX_DecodeLoopInfo(const u8 *data, s32 size, s32 *first, s16 *flag, s16 *third,
               s32 *fourth, s32 *fifth, s32 *sixth, s32 *seventh);
s32 ADX_DecodeInfoExADPCM2(const u8 *data, s32 size, s16 *value);
s32 ADX_DecodeInfo(const u8 *data, s32 size, s16 *offset, s8 *format,
               s8 *bits, s8 *frameBytes, s8 *channels,
               s32 *rate, s32 *frames, s32 *block);
s32 ADX_ScanInfoCode(const s16 *data, s32 bytes, s16 *offset);

#endif
