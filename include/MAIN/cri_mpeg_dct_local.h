#ifndef MAIN_CRI_MPEG_DCT_LOCAL_H
#define MAIN_CRI_MPEG_DCT_LOCAL_H
#include "MAIN/cri_mpeg_block_kernels_local.h"

/* Output consumed by the maintained coefficient-reader prefix. The Original
 * first32 bytes are sixteen decreasing signed halfword masks, then64 scan bytes.
 * The caller supplies word-aligned storage for the existing word-copy helper. */
typedef struct MpegDctTables {
    s16 dc_prefix_masks[16];
    s8 scan_order[64];
} MpegDctTables;

/* Accessed prefix of the caller's decoder, never allocated or strided here.
 * Unaccessed ranges belong to other decoder operations, not local frame storage. */
typedef struct MpegDctDecoderView {
    VideoDctBitstream bitstream;
    u32 clip;
    VideoDctBlock block;
    s32 non_intra;
    s8 results[6];
    u8 unaccessed76[0x22];
    u32 coded_mask;
    u8 unaccessed9C[0x1B4];
    s32 quantization_scale;
    u8 unaccessed254[0x54];
    u32 block_mask;
    s32 dc_predictors[3];
    u8 unaccessed2B8[0x328];
    union {
        VideoDctCoefficientPayload coefficients[6];
        f64 coefficient_pairs[6 * 32];
    };
    u8 intra_quantization[64];
    u8 non_intra_quantization[64];
} MpegDctDecoderView;

#define ADAPTER_ASSERT(name, test) typedef char mpeg_dct_##name[(test) ? 1 : -1]
ADAPTER_ASSERT(tables_size, sizeof(MpegDctTables) == 0x60);
ADAPTER_ASSERT(tables_scan_order, offsetof(MpegDctTables, scan_order) == 0x20);
ADAPTER_ASSERT(decoder_prefix_size, sizeof(MpegDctDecoderView) == 0xC60);
ADAPTER_ASSERT(block, offsetof(MpegDctDecoderView, block) == 0x3C);
ADAPTER_ASSERT(non_intra, offsetof(MpegDctDecoderView, non_intra) == 0x6C);
ADAPTER_ASSERT(results, offsetof(MpegDctDecoderView, results) == 0x70);
ADAPTER_ASSERT(coded_mask, offsetof(MpegDctDecoderView, coded_mask) == 0x98);
ADAPTER_ASSERT(quantization_scale, offsetof(MpegDctDecoderView, quantization_scale) == 0x250);
ADAPTER_ASSERT(block_mask, offsetof(MpegDctDecoderView, block_mask) == 0x2A8);
ADAPTER_ASSERT(dc_predictors, offsetof(MpegDctDecoderView, dc_predictors) == 0x2AC);
ADAPTER_ASSERT(coefficient_pairs, offsetof(MpegDctDecoderView, coefficient_pairs) == 0x5E0);
ADAPTER_ASSERT(coefficients, offsetof(MpegDctDecoderView, coefficients) == 0x5E0);
ADAPTER_ASSERT(intra_quantization, offsetof(MpegDctDecoderView, intra_quantization) == 0xBE0);
ADAPTER_ASSERT(non_intra_quantization, offsetof(MpegDctDecoderView, non_intra_quantization) == 0xC20);
#undef ADAPTER_ASSERT


extern const s16 mpegInitialBlockMasks[16];
extern s8 mpegDefaultIntraQuantization[64];
extern s8 mpegQuantizationScanOrder[64];
extern const u8 *mpv_chroma_dc_vlc;
extern const u8 *mpv_luma_dc_vlc;
extern const f64 mpvCoefficientPairClearValue;

void MPVBDEC_Init(MpegDctTables *tables);
int MPVCDEC_NintraBlocks(MpegDctDecoderView *decoder);
int MPVCDEC_IntraBlocks(MpegDctDecoderView *decoder);
#endif
