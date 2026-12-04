#ifndef MAIN_CRI_ADPCM_DECODER_LOCAL_H
#define MAIN_CRI_ADPCM_DECODER_LOCAL_H

#include "MAIN/cri_adpcm_blocks_local.h"
#include <stl/string.h>

typedef struct AdpcmDecoder {
    s32 active;
    s32 index;
    s32 state;
    s32 status;
    s32 result;
    s32 channels;
    const u8 *input;
    s32 count;
    s16 *left;
    s16 *right;
    AdpcmHistory history[2];
    s16 coefficient1;
    s16 coefficient2;
} AdpcmDecoder;
size_assert(AdpcmDecoder, 0x34);
static_assert(offsetof(AdpcmDecoder, active) == 0);
static_assert(offsetof(AdpcmDecoder, index) == 4);
static_assert(offsetof(AdpcmDecoder, state) == 8);
static_assert(offsetof(AdpcmDecoder, status) == 0xC);
static_assert(offsetof(AdpcmDecoder, result) == 0x10);
static_assert(offsetof(AdpcmDecoder, channels) == 0x14);
static_assert(offsetof(AdpcmDecoder, input) == 0x18);
static_assert(offsetof(AdpcmDecoder, count) == 0x1C);
static_assert(offsetof(AdpcmDecoder, left) == 0x20);
static_assert(offsetof(AdpcmDecoder, right) == 0x24);
static_assert(offsetof(AdpcmDecoder, history[0]) == 0x28);
static_assert(offsetof(AdpcmDecoder, history[1]) == 0x2C);
static_assert(offsetof(AdpcmDecoder, coefficient1) == 0x30);
static_assert(offsetof(AdpcmDecoder, coefficient2) == 0x32);

extern AdpcmDecoder adpcm_decoder_table[16];
static_assert(sizeof(adpcm_decoder_table) == 0x340);

/* Exposes the first word of the original eight-byte flag owner. */
extern s32 adxDecoderOddResult;

/* Exact provider ABI, also used by the published coefficient recovery. */
void ADX_GetCoefficient(s32 frequency, s32 rate, s16 *first, s16 *second);
void ADXPD_ExecHndl(AdpcmDecoder *decoder);
s32 ADXPD_GetNumBlk(AdpcmDecoder *decoder);
void ADXPD_Reset(AdpcmDecoder *decoder);
void ADXPD_Stop(AdpcmDecoder *decoder);
void ADXPD_Start(AdpcmDecoder *decoder);
s32 ADXPD_EntrySte(AdpcmDecoder *decoder, const u8 *input, s32 count, s16 *left, s16 *right);
s32 ADXPD_EntryMono(AdpcmDecoder *decoder, const u8 *input, s32 count, s16 *output);
s32 ADXPD_GetStat(AdpcmDecoder *decoder);
void ADXPD_Destroy(AdpcmDecoder *decoder);
void ADXPD_SetCoef(AdpcmDecoder *decoder, s32 sample_rate, s32 cutoff);
AdpcmDecoder *ADXPD_Create(void);
void ADXPD_Init(void);
#endif
