#ifndef MAIN_CRI_ADPCM_BLOCKS_LOCAL_H
#define MAIN_CRI_ADPCM_BLOCKS_LOCAL_H

#include <types.h>
#include <stl/stddef.h>

typedef struct AdpcmBlock {
    s16 header;
    u8 payload[16];
} AdpcmBlock;

typedef s16 AdpcmHistory[2];
size_assert(AdpcmBlock, 0x12);
size_assert(AdpcmHistory, 4);
static_assert(offsetof(AdpcmBlock, payload) == 2);

s32 ADX_DecodeSte4(const u8 *input, s32 count, s16 *left, AdpcmHistory leftHistory,
               s16 *right, AdpcmHistory rightHistory, s16 coefficient1, s16 coefficient2);
s32 ADX_DecodeSte4AsMono(const u8 *input, s32 count, s16 *left, AdpcmHistory leftHistory,
               s16 *right, AdpcmHistory rightHistory, s16 coefficient1, s16 coefficient2);
s32 ADX_DecodeSte4AsSte(const u8 *input, s32 count, s16 *left, AdpcmHistory leftHistory,
               s16 *right, AdpcmHistory rightHistory, s16 coefficient1, s16 coefficient2);
s32 ADX_DecodeMono4(const u8 *input, s32 count, s16 *output, AdpcmHistory history,
               s16 coefficient1, s16 coefficient2);

#endif
