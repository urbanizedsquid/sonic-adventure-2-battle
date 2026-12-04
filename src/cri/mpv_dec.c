/** MPEG slice decoders turn I-, P- and B-picture macroblock codes into coefficients and motion vectors for reconstruction. */

#include "MAIN/cri_mpeg_dct_local.h"

/* Accessed prefixes of the caller-owned decoder arena. No instances are
* allocated here; prediction and coefficient callbacks receive their existing
* views of the same arena. */
typedef struct MpegSliceContext MpegSliceContext;
typedef struct MpegPredictionWork MpegPredictionWork;

typedef struct MpegMotionCodeParams {
    s32 full_pel;
    s32 residual_bits;
    s32 wrap_shift;
    s32 residual_scale;
} MpegMotionCodeParams;

typedef struct MpegMotionHistory {
    MpegMotionCodeParams params;
    s32 predictor[2];
    s32 motion[2];
} MpegMotionHistory;

struct MpegSliceContext {
    VideoDctBitstream bitstream;
    u8 unaccessed38[0x1F4];
    u32 decode_mb; /* Unconsumed heterogeneous slice-dispatch slot. */
    void (*skip_blocks)(MpegPredictionWork *, s32);
    int (*decode_intra)(MpegDctDecoderView *);
    int (*decode_non_intra)(MpegDctDecoderView *);
    void (*output_intra)(MpegPredictionWork *);
    void (*predict[4])(MpegPredictionWork *);
    s32 quantization_scale;
    MpegMotionHistory forward;
    u32 unaccessed274;
    MpegMotionHistory backward;
    u32 unaccessed298;
    s32 macroblock;
    s32 macroblock_limit;
    u32 flags;
    u32 block_mask;
    s32 dc_predictors[3];
};

#define SLICE_ASSERT(name, test) typedef char mpeg_slice_##name[(test) ? 1 : -1]
SLICE_ASSERT(params_size, sizeof(MpegMotionCodeParams) == 0x10);
SLICE_ASSERT(params_full_pel, offsetof(MpegMotionCodeParams, full_pel) == 0);
SLICE_ASSERT(params_residual_bits, offsetof(MpegMotionCodeParams, residual_bits) == 4);
SLICE_ASSERT(params_wrap_shift, offsetof(MpegMotionCodeParams, wrap_shift) == 8);
SLICE_ASSERT(params_residual_scale, offsetof(MpegMotionCodeParams, residual_scale) == 0xC);
SLICE_ASSERT(history_size, sizeof(MpegMotionHistory) == 0x20);
SLICE_ASSERT(history_params, offsetof(MpegMotionHistory, params) == 0);
SLICE_ASSERT(history_predictor, offsetof(MpegMotionHistory, predictor) == 0x10);
SLICE_ASSERT(history_motion, offsetof(MpegMotionHistory, motion) == 0x18);
SLICE_ASSERT(context_prefix_size, sizeof(MpegSliceContext) == 0x2B8);
SLICE_ASSERT(context_bitstream, offsetof(MpegSliceContext, bitstream) == 0x0);
SLICE_ASSERT(context_unaccessed22C, offsetof(MpegSliceContext, decode_mb) == 0x22C);
SLICE_ASSERT(context_skip_blocks, offsetof(MpegSliceContext, skip_blocks) == 0x230);
SLICE_ASSERT(context_decode_intra, offsetof(MpegSliceContext, decode_intra) == 0x234);
SLICE_ASSERT(context_decode_non_intra, offsetof(MpegSliceContext, decode_non_intra) == 0x238);
SLICE_ASSERT(context_output_intra, offsetof(MpegSliceContext, output_intra) == 0x23C);
SLICE_ASSERT(context_predict, offsetof(MpegSliceContext, predict) == 0x240);
SLICE_ASSERT(context_quantization_scale, offsetof(MpegSliceContext, quantization_scale) == 0x250);
SLICE_ASSERT(context_forward, offsetof(MpegSliceContext, forward) == 0x254);
SLICE_ASSERT(context_backward, offsetof(MpegSliceContext, backward) == 0x278);
SLICE_ASSERT(context_macroblock, offsetof(MpegSliceContext, macroblock) == 0x29C);
SLICE_ASSERT(context_macroblock_limit, offsetof(MpegSliceContext, macroblock_limit) == 0x2A0);
SLICE_ASSERT(context_flags, offsetof(MpegSliceContext, flags) == 0x2A4);
SLICE_ASSERT(context_block_mask, offsetof(MpegSliceContext, block_mask) == 0x2A8);
SLICE_ASSERT(context_dc_predictors, offsetof(MpegSliceContext, dc_predictors) == 0x2AC);
#undef SLICE_ASSERT

extern const s16 *mpv_block_pattern_vlc;
extern const s16 *mpv_short_motion_vector_vlc;
extern const s16 *mpv_long_motion_vector_vlc;
extern const s16 *mpv_b_macroblock_type_vlc;
extern const s16 *mpv_p_macroblock_type_vlc;
extern const s16 *mpv_short_inter_address_increment_vlc;
extern const s16 *mpv_long_inter_address_increment_vlc;
extern const s16 *mpv_short_coefficient_lookup_vlc;
extern const s16 *mpv_long_coefficient_lookup_vlc;
extern const s16 *mpv_short_intra_address_increment_vlc;
extern const s16 *mpv_long_intra_address_increment_vlc;
extern s32 MpegScanStartCode(u8 **cursor, s32 *remaining_bytes, s32 *position);
s32 mpvdec_MotionSub(MpegSliceContext *, const MpegMotionCodeParams *, s32 *, s32 *);

enum {
    MPEG_MB_INTRA = 1,
    MPEG_MB_PATTERN = 2,
    MPEG_MB_BACKWARD = 4,
    MPEG_MB_FORWARD = 8,
    MPEG_MB_QUANT = 16,
    MPEG_MB_FIXED = 32,
    MPEG_ADDRESS_STUFFING = 34,
    MPEG_ADDRESS_ESCAPE = 35,
    MPEG_ADDRESS_ERROR = 36
};

#define MPEG_SLICE_ERROR ((u32)-2)

/* Cache the current window and its successor across macroblocks. */
#define PEEK_BITS(value, width) \
    do { \
        value = window >> (32 - (width)); \
        if (used > 32 - (width)) { \
            value |= following >> (64 - (width) - used); \
        } \
    } while (0)

#define SKIP_BITS(width) \
    do { \
        used += (width); \
        if (used >= 32) { \
            used -= 32; \
            window = following << used; \
            following = *next_word++; \
        } else { \
            window <<= (width); \
        } \
    } while (0)

#define READ_BITS(value, width) \
    do { \
        if (used >= 32 - (width)) { \
            used -= 32 - (width); \
            if (used != 0) { \
                window |= following >> ((width) - used); \
                value = window >> (32 - (width)); \
                window = following << used; \
            } else { \
                value = window >> (32 - (width)); \
                window = following; \
            } \
            following = *next_word++; \
        } else { \
            value = window >> (32 - (width)); \
            used += (width); \
            window <<= (width); \
        } \
    } while (0)

#define LOAD_BITS(work) \
    do { \
        window = (work)->bitstream.shifted_word; \
        following = (work)->bitstream.following_word; \
        used = (work)->bitstream.consumed_bits; \
        next_word = (work)->bitstream.next_word; \
    } while (0)

#define SAVE_BITS(work) \
    do { \
        (work)->bitstream.shifted_word = window; \
        (work)->bitstream.following_word = following; \
        (work)->bitstream.consumed_bits = used; \
        (work)->bitstream.next_word = next_word; \
    } while (0)

/* Stuffing repeats the lookup. Each escape skips 33 macroblocks. */
#define READ_ADDRESS_INCREMENT(work, long_codes, short_codes, width, split_bit, advance) \
    do { \
        previous_macroblock = (work)->macroblock; \
        for (;;) { \
            PEEK_BITS(prefix, width); \
            if ((prefix >> (split_bit)) == 0) { \
                entry = long_codes[prefix]; \
            } else { \
                entry = short_codes[prefix >> 6]; \
            } \
            length = entry & 0xF; \
            SKIP_BITS(length); \
            increment = (u8)(entry >> 2) >> 2; \
            if (increment == MPEG_ADDRESS_STUFFING) { \
                continue; \
            } \
            if (increment == MPEG_ADDRESS_ESCAPE) { \
                (work)->macroblock = (s32)((u32)(work)->macroblock + 33U); \
                continue; \
            } \
            if (increment == MPEG_ADDRESS_ERROR) { \
                advance = MPEG_SLICE_ERROR; \
                break; \
            } \
            (work)->macroblock = (s32)((u32)(work)->macroblock + (u32)increment); \
            (work)->flags = entry >> 10; \
            if ((work)->macroblock > (work)->macroblock_limit) { \
                advance = MPEG_SLICE_ERROR; \
                break; \
            } \
            advance = (u32)(work)->macroblock - (u32)previous_macroblock; \
            break; \
        } \
    } while (0)

#define READ_QUANTIZER(work) \
    do { \
        if ((work)->flags & MPEG_MB_QUANT) { \
            READ_BITS(entry, 5); \
            (work)->quantization_scale = entry; \
        } \
    } while (0)

#define READ_MB_TYPE(work, table, width) \
    do { \
        if (((work)->flags & MPEG_MB_FIXED) == 0) { \
            PEEK_BITS(prefix, width); \
            entry = table[prefix]; \
            (work)->flags = entry >> 8; \
            SKIP_BITS((u8)entry); \
        } \
    } while (0)

#define READ_BLOCK_PATTERN(work) \
    do { \
        if ((work)->flags & MPEG_MB_PATTERN) { \
            PEEK_BITS(prefix, 9); \
            entry = mpv_block_pattern_vlc[prefix]; \
            (work)->block_mask = (entry >> 4) << 20; \
            SKIP_BITS((u8)entry); \
        } else { \
            (work)->block_mask = 0; \
        } \
    } while (0)

#define RESET_DC(work) \
    do { \
        (work)->dc_predictors[0] = 0x400; \
        (work)->dc_predictors[2] = 0x400; \
        (work)->dc_predictors[1] = 0x400; \
    } while (0)

#define RESET_MOTION(history) \
    do { \
        (history)->predictor[0] = 0; \
        (history)->predictor[1] = 0; \
        (history)->motion[0] = 0; \
        (history)->motion[1] = 0; \
    } while (0)


static inline void finish_slice(const u32 *next_word, s32 used, u8 **cursor,
                                s32 *remaining_bytes, s32 *position)
{
    s32 bytes_used;
    u8 *next_cursor;

    next_cursor = (u8 *)(next_word - 2) + ((used + 7) >> 3);
    bytes_used = (s32)((u32)next_cursor - (u32)*cursor);
    *position = (s32)((u32)*position + (u32)bytes_used);
    *remaining_bytes = (s32)((u32)*remaining_bytes - (u32)bytes_used);
    *cursor = next_cursor;
    MpegScanStartCode(cursor, remaining_bytes, position);
}

/* B-picture macroblocks may use both motion histories. */
void MPVDEC_DecDpicMb(struct MpegSliceContext *work, u8 **cursor, s32 *remaining, s32 *position)
{
}

void MPVDEC_DecBpicMb(MpegSliceContext *work, u8 **cursor, s32 *remaining_bytes, s32 *position)
{
    s32 used;
    u32 window;
    u32 following;
    const u32 *next_word;
    s32 first_macroblock;
    u32 entry;
    u32 prefix;
    s32 length;
    s32 increment;
    u32 advance;
    s32 previous_macroblock;
    s32 horizontal_status;
    s32 vertical_status;

    first_macroblock = 1;
    LOAD_BITS(work);
    for (;;) {
        PEEK_BITS(entry, 23);
        if (entry == 0) {
            break;
        }
        READ_ADDRESS_INCREMENT(work, mpv_long_inter_address_increment_vlc, mpv_short_inter_address_increment_vlc, 11, 7, advance);
        if (advance == MPEG_SLICE_ERROR) {
            break;
        }
        if (first_macroblock == 0 && advance > 1) {
            work->skip_blocks((MpegPredictionWork *)work, (s32)advance);
            RESET_DC(work);
        }
        READ_MB_TYPE(work, mpv_b_macroblock_type_vlc, 6);
        READ_QUANTIZER(work);
        if (work->flags & MPEG_MB_FORWARD) {
            SAVE_BITS(work);
            horizontal_status = mpvdec_MotionSub( work, &work->forward.params,
                &work->forward.motion[0], &work->forward.predictor[0]);
            vertical_status = mpvdec_MotionSub( work, &work->forward.params,
                &work->forward.motion[1], &work->forward.predictor[1]);
            LOAD_BITS(work);
            if (horizontal_status | vertical_status) {
                break;
            }
        }
        if (work->flags & MPEG_MB_BACKWARD) {
            SAVE_BITS(work);
            horizontal_status = mpvdec_MotionSub(work, &work->backward.params,
                &work->backward.motion[0], &work->backward.predictor[0]);
            vertical_status = mpvdec_MotionSub(work, &work->backward.params,
                &work->backward.motion[1], &work->backward.predictor[1]);
            LOAD_BITS(work);
            if (horizontal_status | vertical_status) {
                break;
            }
        }
        READ_BLOCK_PATTERN(work);
        SAVE_BITS(work);
        if (work->flags & MPEG_MB_INTRA) {
            work->decode_intra((MpegDctDecoderView *)work);
            work->output_intra((MpegPredictionWork *)work);
            RESET_MOTION(&work->forward);
            RESET_MOTION(&work->backward);
        } else {
            if ((s32)work->block_mask != 0) {
                work->decode_non_intra((MpegDctDecoderView *)work);
            }
            work->predict[0] = work->predict[(work->flags & (MPEG_MB_FORWARD | MPEG_MB_BACKWARD)) >> 2];
            work->predict[0]((MpegPredictionWork *)work);
            RESET_DC(work);
        }
        LOAD_BITS(work);
        first_macroblock = 0;
    }
    finish_slice(next_word, used, cursor, remaining_bytes, position);
}

/** Accumulate the coded motion delta in the predictor and scale full-pel output for the reconstruction kernels. */
s32 mpvdec_MotionSub(MpegSliceContext *work, const MpegMotionCodeParams *params, s32 *motion, s32 *predictor)
{
    s32 used;
    u32 window;
    u32 following;
    const u32 *next_word;
    s32 status;
    u32 prefix;
    s32 motion_code;
    u32 entry;
    s32 length;
    s32 residual;
    s32 residual_bits;
    s32 wrap_shift;
    s32 delta;

    status = 0;
    LOAD_BITS(work);
    residual_bits = params->residual_bits;
    wrap_shift = params->wrap_shift;
    PEEK_BITS(prefix, 11);
    if ((prefix >> 7) == 0) {
        entry = mpv_long_motion_vector_vlc[prefix];
    } else {
        entry = mpv_short_motion_vector_vlc[prefix >> 6];
    }
    motion_code = (s8)entry;
    if (motion_code == 0x7F) {
        status = -1;
    } else {
        length = (u8)(entry >> 8);
        SKIP_BITS(length);
        if (motion_code == 0) {
            *motion = *predictor;
        } else {
            if (residual_bits != 0) {
                READ_BITS(residual, residual_bits);
                delta = params->residual_scale - 1 - residual;
                motion_code = (s32)((u32)motion_code << residual_bits);
                if (motion_code > 0) {
                    motion_code -= delta;
                } else {
                    motion_code += delta;
                }
            }
            motion_code += (u32)*predictor;
            *motion = (s32)((u32)motion_code << wrap_shift) >> wrap_shift;
            *predictor = *motion;
        }
        if (params->full_pel) {
            *motion = (s32)((u32)*motion << 1);
        }
    }
    SAVE_BITS(work);
    return status;
}

void MPVDEC_ResetDc(MpegSliceContext *work)
{
    RESET_DC(work);
}

void MPVDEC_ResetMv(MpegMotionHistory *motion)
{
    RESET_MOTION(motion);
}

/* P-picture macroblocks use the forward motion history. */
void MPVDEC_DecPpicMb(MpegSliceContext *work, u8 **cursor, s32 *remaining_bytes, s32 *position)
{
    s32 used;
    u32 window;
    u32 following;
    const u32 *next_word;
    s32 first_macroblock;
    u32 entry;
    u32 prefix;
    s32 length;
    s32 increment;
    u32 advance;
    s32 previous_macroblock;
    s32 horizontal_status;
    s32 vertical_status;

    first_macroblock = 1;
    LOAD_BITS(work);
    for (;;) {
        PEEK_BITS(entry, 23);
        if (entry == 0) {
            break;
        }
        READ_ADDRESS_INCREMENT(work, mpv_long_coefficient_lookup_vlc, mpv_short_coefficient_lookup_vlc, 11, 7, advance);
        if (advance == MPEG_SLICE_ERROR) {
            break;
        }
        if (first_macroblock == 0 && advance > 1) {
            work->skip_blocks((MpegPredictionWork *)work, (s32)advance);
            RESET_MOTION(&work->forward);
            RESET_DC(work);
        }
        READ_MB_TYPE(work, mpv_p_macroblock_type_vlc, 5);
        READ_QUANTIZER(work);
        if (work->flags & MPEG_MB_FORWARD) {
            SAVE_BITS(work);
            horizontal_status = mpvdec_MotionSub( work, &work->forward.params,
                &work->forward.motion[0], &work->forward.predictor[0]);
            vertical_status = mpvdec_MotionSub( work, &work->forward.params,
                &work->forward.motion[1], &work->forward.predictor[1]);
            LOAD_BITS(work);
            if (horizontal_status | vertical_status) {
                break;
            }
        } else {
            RESET_MOTION(&work->forward);
        }
        READ_BLOCK_PATTERN(work);
        SAVE_BITS(work);
        if (work->flags & MPEG_MB_INTRA) {
            work->decode_intra((MpegDctDecoderView *)work);
            work->output_intra((MpegPredictionWork *)work);
        } else {
            if ((s32)work->block_mask != 0) {
                work->decode_non_intra((MpegDctDecoderView *)work);
            }
            work->predict[2]((MpegPredictionWork *)work);
            RESET_DC(work);
        }
        LOAD_BITS(work);
        first_macroblock = 0;
    }
    finish_slice(next_word, used, cursor, remaining_bytes, position);
}

/* I-picture macroblocks contain only intra blocks. */
void MPVDEC_DecIpicMb(MpegSliceContext *work, u8 **cursor, s32 *remaining_bytes, s32 *position)
{
    s32 used;
    u32 window;
    u32 following;
    const u32 *next_word;
    u32 entry;
    u32 prefix;
    s32 length;
    s32 increment;
    u32 advance;
    s32 previous_macroblock;

    LOAD_BITS(work);
    for (;;) {
        PEEK_BITS(entry, 23);
        if (entry == 0) {
            break;
        }
        READ_ADDRESS_INCREMENT(work, mpv_long_intra_address_increment_vlc, mpv_short_intra_address_increment_vlc, 12, 8, advance);
        if (advance == MPEG_SLICE_ERROR) {
            break;
        }
        READ_QUANTIZER(work);
        SAVE_BITS(work);
        work->decode_intra((MpegDctDecoderView *)work);
        work->output_intra((MpegPredictionWork *)work);
        LOAD_BITS(work);
    }
    finish_slice(next_word, used, cursor, remaining_bytes, position);
}
