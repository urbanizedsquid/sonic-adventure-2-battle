#ifndef MAIN_CRI_MPEG_BLOCK_KERNELS_LOCAL_H
#define MAIN_CRI_MPEG_BLOCK_KERNELS_LOCAL_H
#include <types.h>
#include <stl/stddef.h>

typedef struct VideoDctBitstream {
    u32 shifted_word;
    u32 following_word;
    s32 consumed_bits;
    const u32 *next_word;
    const u32 *short_run_level;
    const s16 *run_level_11;
    const s16 *run_level_13;
    const s16 *run_level_14;
    const s16 *run_level_15;
    const s16 *run_level_16;
    const s16 *run_level_17;
    const s8 *scan_order;
    const s16 *dc_prefix_masks;
    const f32 *coefficient_scale;
} VideoDctBitstream;

/* Both views are actual Native roles of the caller-owned 256-byte payload. */
typedef union VideoDctCoefficientPayload {
    f64 clear_pairs[32];
    f32 samples[64];
} VideoDctCoefficientPayload;

typedef struct VideoDctBlock {
    s32 run;
    s32 level;
    s32 negative;
    s32 code_bits;
    s32 first_index;
    s32 last_index;
    u8 unaccessed18[4];
    VideoDctCoefficientPayload *coefficients;
    const u8 *quantization_matrix;
    s32 quantization_scale;
    s32 *dc_predictor;
    const u8 *dc_size_prefix;
} VideoDctBlock;

typedef struct VideoMotionWork {
    u8 unaccessed00[8];
    u8 *block;
    u32 skip_pitch;
    s32 source_stride;
    const u8 *source0;
    const u8 *source1;
} VideoMotionWork;

s32 MPVABDEC_NintraBlock(VideoDctBitstream *, VideoDctBlock *);
s32 MPVABDEC_IntraBlock(VideoDctBitstream *, VideoDctBlock *);
void MPVMC16_OneRef4p_TuneC(VideoMotionWork *);
void MPVMC16_OneRefH2_TuneC(VideoMotionWork *);
void MPVMC16_OneRefV2_TuneC(VideoMotionWork *);
void MPVMC16_OneRef1p_TuneC(VideoMotionWork *);

#define BLOCK_ASSERT(name, test) typedef char mpeg_block_##name[(test) ? 1 : -1]
BLOCK_ASSERT(VideoDctBitstream_size, sizeof(VideoDctBitstream) == 0x38);
BLOCK_ASSERT(VideoDctCoefficientPayload_size, sizeof(VideoDctCoefficientPayload) == 0x100);
BLOCK_ASSERT(VideoDctBlock_size, sizeof(VideoDctBlock) == 0x30);
BLOCK_ASSERT(VideoMotionWork_size, sizeof(VideoMotionWork) == 0x1C);
BLOCK_ASSERT(VideoDctBitstream_shifted_word, offsetof(VideoDctBitstream, shifted_word) == 0x0);
BLOCK_ASSERT(VideoDctBitstream_following_word, offsetof(VideoDctBitstream, following_word) == 0x4);
BLOCK_ASSERT(VideoDctBitstream_consumed_bits, offsetof(VideoDctBitstream, consumed_bits) == 0x8);
BLOCK_ASSERT(VideoDctBitstream_next_word, offsetof(VideoDctBitstream, next_word) == 0xC);
BLOCK_ASSERT(VideoDctBitstream_short_run_level, offsetof(VideoDctBitstream, short_run_level) == 0x10);
BLOCK_ASSERT(VideoDctBitstream_run_level_11, offsetof(VideoDctBitstream, run_level_11) == 0x14);
BLOCK_ASSERT(VideoDctBitstream_run_level_13, offsetof(VideoDctBitstream, run_level_13) == 0x18);
BLOCK_ASSERT(VideoDctBitstream_run_level_14, offsetof(VideoDctBitstream, run_level_14) == 0x1C);
BLOCK_ASSERT(VideoDctBitstream_run_level_15, offsetof(VideoDctBitstream, run_level_15) == 0x20);
BLOCK_ASSERT(VideoDctBitstream_run_level_16, offsetof(VideoDctBitstream, run_level_16) == 0x24);
BLOCK_ASSERT(VideoDctBitstream_run_level_17, offsetof(VideoDctBitstream, run_level_17) == 0x28);
BLOCK_ASSERT(VideoDctBitstream_scan_order, offsetof(VideoDctBitstream, scan_order) == 0x2C);
BLOCK_ASSERT(VideoDctBitstream_dc_prefix_masks, offsetof(VideoDctBitstream, dc_prefix_masks) == 0x30);
BLOCK_ASSERT(VideoDctBitstream_coefficient_scale, offsetof(VideoDctBitstream, coefficient_scale) == 0x34);
BLOCK_ASSERT(VideoDctBlock_run, offsetof(VideoDctBlock, run) == 0x0);
BLOCK_ASSERT(VideoDctBlock_level, offsetof(VideoDctBlock, level) == 0x4);
BLOCK_ASSERT(VideoDctBlock_negative, offsetof(VideoDctBlock, negative) == 0x8);
BLOCK_ASSERT(VideoDctBlock_code_bits, offsetof(VideoDctBlock, code_bits) == 0xC);
BLOCK_ASSERT(VideoDctBlock_first_index, offsetof(VideoDctBlock, first_index) == 0x10);
BLOCK_ASSERT(VideoDctBlock_last_index, offsetof(VideoDctBlock, last_index) == 0x14);
BLOCK_ASSERT(VideoDctBlock_coefficients, offsetof(VideoDctBlock, coefficients) == 0x1C);
BLOCK_ASSERT(VideoDctBlock_quantization_matrix, offsetof(VideoDctBlock, quantization_matrix) == 0x20);
BLOCK_ASSERT(VideoDctBlock_quantization_scale, offsetof(VideoDctBlock, quantization_scale) == 0x24);
BLOCK_ASSERT(VideoDctBlock_dc_predictor, offsetof(VideoDctBlock, dc_predictor) == 0x28);
BLOCK_ASSERT(VideoDctBlock_dc_size_prefix, offsetof(VideoDctBlock, dc_size_prefix) == 0x2C);
BLOCK_ASSERT(VideoMotionWork_block, offsetof(VideoMotionWork, block) == 0x8);
BLOCK_ASSERT(VideoMotionWork_source_stride, offsetof(VideoMotionWork, source_stride) == 0x10);
BLOCK_ASSERT(VideoMotionWork_source0, offsetof(VideoMotionWork, source0) == 0x14);
BLOCK_ASSERT(VideoMotionWork_source1, offsetof(VideoMotionWork, source1) == 0x18);
#undef BLOCK_ASSERT
#endif
