#include "assets/main/mpv_cdec.inc"

#include "MAIN/cri_mpeg_dct_local.h"
#include "MAIN/cri_dct_local.h"

/** Decode residual coefficients only for the blocks selected by the macroblock mask. */
int MPVCDEC_NintraBlocks(MpegDctDecoderView *decoder)
{
    u32 mask;
    int i;
    VideoDctBlock *block;
    s8 *results;

    results = decoder->results;
    block = &decoder->block;
    block->quantization_scale = decoder->quantization_scale;
    block->quantization_matrix = decoder->non_intra_quantization;
    decoder->non_intra = 1;
    mask = decoder->block_mask * 4;
    decoder->coded_mask = mask;
    for (i = 0; i < 6; ++i, mask <<= 1) {
        if ((s32)mask < 0) {
            block->coefficients = &decoder->coefficients[i];
            results[i] = (s8)MPVABDEC_NintraBlock(&decoder->bitstream, block);
        }
    }
    MPVCDEC_TransformNintraBlocks(results);
    return 0;
}

/* Four double stores clear the eight 32-bit coefficients in one row. */
#define CLEAR_DCT_ROW(cursor) do { \
    *(cursor)++ = mpvCoefficientPairClearValue; \
    *(cursor)++ = mpvCoefficientPairClearValue; \
    *(cursor)++ = mpvCoefficientPairClearValue; \
    *(cursor)++ = mpvCoefficientPairClearValue; \
} while (0)

#define CLEAR_DCT_BLOCK(cursor) do { \
    CLEAR_DCT_ROW(cursor); \
    CLEAR_DCT_ROW(cursor); \
    CLEAR_DCT_ROW(cursor); \
    CLEAR_DCT_ROW(cursor); \
    CLEAR_DCT_ROW(cursor); \
    CLEAR_DCT_ROW(cursor); \
    CLEAR_DCT_ROW(cursor); \
    CLEAR_DCT_ROW(cursor); \
} while (0)

/** Decode all six blocks using separate DC predictors for luma and each chroma plane. */
int MPVCDEC_IntraBlocks(MpegDctDecoderView *decoder)
{
    VideoDctBlock *block;
    s8 *results;
    f64 *cursor = decoder->coefficient_pairs;

    CLEAR_DCT_BLOCK(cursor);
    CLEAR_DCT_BLOCK(cursor);
    CLEAR_DCT_BLOCK(cursor);
    CLEAR_DCT_BLOCK(cursor);
    CLEAR_DCT_BLOCK(cursor);
    CLEAR_DCT_BLOCK(cursor);
    block = &decoder->block;
    results = decoder->results;
    block->quantization_scale = decoder->quantization_scale;
    block->quantization_matrix = decoder->intra_quantization;
    decoder->non_intra = 0;
    block->dc_size_prefix = mpv_luma_dc_vlc;
    block->dc_predictor = &decoder->dc_predictors[0];
    block->coefficients = &decoder->coefficients[0];
    results[0] = (s8)MPVABDEC_IntraBlock(&decoder->bitstream, block);
    block->coefficients = &decoder->coefficients[1];
    results[1] = (s8)MPVABDEC_IntraBlock(&decoder->bitstream, block);
    block->coefficients = &decoder->coefficients[2];
    results[2] = (s8)MPVABDEC_IntraBlock(&decoder->bitstream, block);
    block->coefficients = &decoder->coefficients[3];
    results[3] = (s8)MPVABDEC_IntraBlock(&decoder->bitstream, block);
    block->dc_size_prefix = mpv_chroma_dc_vlc;
    block->dc_predictor = &decoder->dc_predictors[1];
    block->coefficients = &decoder->coefficients[4];
    results[4] = (s8)MPVABDEC_IntraBlock(&decoder->bitstream, block);
    block->dc_predictor = &decoder->dc_predictors[2];
    block->coefficients = &decoder->coefficients[5];
    results[5] = (s8)MPVABDEC_IntraBlock(&decoder->bitstream, block);
    MPVCDEC_TransformIntraBlocks(results);
    return 0;
}

const f64 mpvCoefficientPairClearValue =
ASSET_mpvCoefficientPairClearValue
;
