/** MPEG video header parsing and slice dispatch. The header state supplies quantization and reference-picture parameters to the macroblock decoder. */

#include "cri/cri_mpeg_decoder_control_local.h"
#include "MAIN/cri_time_math_local.h"
#include "MAIN/cri_dct_local.h"

/* The Native bit readers require padded readable lookahead before accounting. */
typedef struct MpegSliceContext MpegSliceContext;
typedef struct MpegDecoderErrorWork MpegDecoderErrorWork;
enum {
    INFO_WIDTH,
    INFO_HEIGHT,
    INFO_MB_WIDTH,
    INFO_MB_HEIGHT,
    INFO_RATE_CODE,
    INFO_TEMPORAL_REFERENCE,
    INFO_PICTURE_TYPE,
    INFO_TIMECODE_DROP,
    INFO_HOURS,
    INFO_MINUTES,
    INFO_SECONDS,
    INFO_PICTURES,
    INFO_GROUP_COUNT
};
#define DECODE_ASSERT(name, test) typedef char mpeg_decode_##name[(test) ? 1 : -1]
DECODE_ASSERT(input_size, sizeof(MpegDecoderInput) == 8);
DECODE_ASSERT(input_bytes, offsetof(MpegDecoderInput, bytes) == 4);
DECODE_ASSERT(information_size, sizeof(MpegDecoderInformation) == 0x34);
DECODE_ASSERT(buffers_size, sizeof(MpegDecoderBuffers) == 0x30);
DECODE_ASSERT(buffer_words_base, offsetof(MpegDecoderBuffers, words) == 0);
DECODE_ASSERT(buffer_words_extent, sizeof(((MpegDecoderBuffers *)0)->words) == 0x30);
DECODE_ASSERT(buffers_samples, offsetof(MpegDecoderBuffers, samples) == 0x20);
DECODE_ASSERT(buffers_information, offsetof(MpegDecoderBuffers, information) == 0x24);
DECODE_ASSERT(buffers_deltas, offsetof(MpegDecoderBuffers, counter_delta) == 0x28);
DECODE_ASSERT(motion_params, sizeof(MpegMotionCodeParams) == 0x10);
DECODE_ASSERT(motion_history, sizeof(MpegMotionHistory) == 0x20);
DECODE_ASSERT(motion_full_pel, offsetof(MpegMotionCodeParams, full_pel) == 0);
DECODE_ASSERT(motion_residual_bits, offsetof(MpegMotionCodeParams, residual_bits) == 4);
DECODE_ASSERT(motion_wrap_shift, offsetof(MpegMotionCodeParams, wrap_shift) == 8);
DECODE_ASSERT(motion_residual_scale, offsetof(MpegMotionCodeParams, residual_scale) == 0xC);
DECODE_ASSERT(motion_predictor, offsetof(MpegMotionHistory, predictor) == 0x10);
DECODE_ASSERT(motion_vector, offsetof(MpegMotionHistory, motion) == 0x18);
DECODE_ASSERT(control_prefix, sizeof(MpegDecoderControl) == 0x1268);
#define CONTROL_OFFSET(member, offset) DECODE_ASSERT(control_##member, offsetof(MpegDecoderControl, member) == (offset))
CONTROL_OFFSET(state, 0x160);
CONTROL_OFFSET(strict, 0x16C);
CONTROL_OFFSET(motion_mode, 0x178);
CONTROL_OFFSET(output_mode, 0x180);
CONTROL_OFFSET(information, 0x188);
DECODE_ASSERT(error_callback, offsetof(MpegDecoderControl, errors.callback) == 0x1BC);
DECODE_ASSERT(error_context, offsetof(MpegDecoderControl, errors.context) == 0x1C0);
DECODE_ASSERT(error_code, offsetof(MpegDecoderControl, errors.code) == 0x1C4);
DECODE_ASSERT(error_count, offsetof(MpegDecoderControl, errors.count) == 0x1C8);
DECODE_ASSERT(error_recovered, offsetof(MpegDecoderControl, errors.recovered) == 0x1CC);
CONTROL_OFFSET(buffers, 0x1D0);
CONTROL_OFFSET(aspect_code, 0x210);
CONTROL_OFFSET(rate, 0x214);
CONTROL_OFFSET(buffer_size, 0x218);
CONTROL_OFFSET(constrained, 0x21C);
CONTROL_OFFSET(drop_frame, 0x220);
CONTROL_OFFSET(closed_group, 0x224);
CONTROL_OFFSET(picture_delay, 0x228);
CONTROL_OFFSET(slice_decoder, 0x22C);
CONTROL_OFFSET(skip_blocks, 0x230);
CONTROL_OFFSET(decode_intra, 0x234);
CONTROL_OFFSET(decode_non_intra, 0x238);
CONTROL_OFFSET(output_intra, 0x23C);
CONTROL_OFFSET(replay, 0x240);
CONTROL_OFFSET(predict, 0x244);
CONTROL_OFFSET(quantization_scale, 0x250);
CONTROL_OFFSET(forward, 0x254);
CONTROL_OFFSET(backward, 0x278);
CONTROL_OFFSET(macroblock, 0x29C);
CONTROL_OFFSET(macroblock_limit, 0x2A0);
CONTROL_OFFSET(flags, 0x2A4);
CONTROL_OFFSET(block_mask, 0x2A8);
CONTROL_OFFSET(dc_predictors, 0x2AC);
CONTROL_OFFSET(intra_quantization, 0xBE0);
CONTROL_OFFSET(non_intra_quantization, 0xC20);
CONTROL_OFFSET(pending, 0x1260);
CONTROL_OFFSET(discarded, 0x1264);
CONTROL_OFFSET(coordinates, 0x1268);
#undef CONTROL_OFFSET
#undef DECODE_ASSERT

extern void *__memcpy(void *, const void *, size_t);
extern int MpegFindPictureHeader(void *work, const MpegDecoderInput *input, s32 *consumed);
extern int MpegDecodePicture(void *work, const MpegDecoderInput *input, s32 *consumed,
                             MpegDecoderBuffers *buffers);
extern int MPV_GetLinkFlg(void *work, s32 *first, s32 *second);
extern int MPV_GetVbvBufSiz(void *work, s32 *first, s32 *second, s32 *third);
extern int MPV_GetBitRate(void *work, s32 *value);
extern int MPV_GetPicAtr(void *work, MpegDecoderInformation *information);
extern void MpegDecodeSlice(void *work, u8 **cursor, s32 *remaining, s32 *position);
extern int MpegCheckStartCode(void *work, s32 mask, u8 **cursor, s32 *remaining, s32 *position);
extern int MpegDecodePictureSlices(void *work, u8 *data, s32 bytes, s32 *consumed);
/* Keep the actual current slice caller's s32 API, not historical int aliases. */
extern s32 MpegScanStartCode(u8 **cursor, s32 *remaining, s32 *position);
extern int MpegSkipAuxiliaryStartCodes(void *work, u8 **cursor, s32 *remaining, s32 *position,
                                       s32 mask);
extern int MpegReadPictureHeader(void *work, u8 **cursor, s32 *remaining, s32 *position);
extern int MpegReadGroupHeader(void *work, u8 **cursor, s32 *remaining, s32 *position);
extern int MpegReadSequenceHeader(void *work, u8 **cursor, s32 *remaining, s32 *position);
extern int MpegReadPictureHeaders(void *work, const MpegDecoderInput *input, s32 *consumed);
extern int MPVLIB_CheckHn(void *work);
extern u8 *MPV_SearchDelim(const u8 *, u32, u32);
extern u32 MPV_CheckDelim(const u8 *);
extern int MPVERR_SetCode(MpegDecoderErrorWork *, int);
extern void MPVDEC_ResetMv(MpegMotionHistory *);
extern void MPVDEC_ResetDc(MpegSliceContext *);
extern void MPVDEC_DecBpicMb(MpegSliceContext *, u8 **, s32 *, s32 *);
extern void MPVDEC_DecPpicMb(MpegSliceContext *, u8 **, s32 *, s32 *);
extern void MPVDEC_DecIpicMb(MpegSliceContext *, u8 **, s32 *, s32 *);
extern void MPV_CopySkippedReferenceBlocks(MpegPredictionWork *, s32);
extern void MPV_InitPixelQuantization(void);
extern void MPV_BindOutputPicturePlanes(MpegPredictionWork *work);
extern void MPV_ReplaySkippedReconstruction(MpegPredictionWork *, s32);
extern void MpegReconstructIntraMacroblock(MpegPredictionWork *);
extern void MPV_ReconstructForwardMacroblock(MpegPredictionWork *);
extern void MPV_ReconstructBackwardMacroblock(MpegPredictionWork *);
extern void MPV_ReconstructBidirectionalMacroblock(MpegPredictionWork *);
extern MpegDecoderControl *mpegSelectedDecoderControl;
typedef void (*MpegSkipBlocks)(MpegPredictionWork *, s32);

typedef struct MpegPictureDispatch {
    MpegSliceDecoder slice_decoder[5];
    MpegSkipBlocks skip_blocks[2][5];
    MpegReplayCallback output_intra[2][2][5];
    MpegReplayCallback predict[3][2][5];
} MpegPictureDispatch;
size_assert(MpegPictureDispatch, 0x104);
extern const MpegPictureDispatch mpeg_picture_dispatch;

/* Raw Native address lookup also preserves malformed picture-type indices
 * which cross a five-word group or read the following Original storage. */
#define HEADER_CALLBACK_AT(address) (*(const u32 *)(address))
#define ERROR(work, code) MPVERR_SetCode((MpegDecoderErrorWork *)(work), (int)(code))
#define ADD_WORD(value, amount) ((value) = (s32)((u32)(value) + (u32)(amount)))
#define SUB_WORD(value, amount) ((value) = (s32)((u32)(value) - (u32)(amount)))

/* Bit-reader macro adapted from the historical CC0 MPVHDEC_READ_BITS/FLAG
 * source cited by the borrowed D implementation; retain SA2B refill epochs. */
#define VIDEO_HEADER_READ_FIELD(value, count, split)                        \
    do {                                                                    \
        if (bit_offset >= (split)) {                                        \
            bit_offset -= (split);                                          \
            if (bit_offset != 0) {                                          \
                bits |= next_bits >> ((count) - bit_offset);                \
                (value) = bits >> (split);                                  \
                bits = next_bits << bit_offset;                             \
            } else {                                                        \
                (value) = bits >> (split);                                  \
                bits = next_bits;                                           \
            }                                                               \
            next_bits = *words++;                                           \
        } else {                                                            \
            (value) = bits >> (split);                                      \
            bit_offset += (count);                                          \
            bits <<= (count);                                               \
        }                                                                   \
    } while (0)
#define VIDEO_HEADER_READ_BITS(value, count)                                \
    do {                                                                    \
        int split = 32 - (count);                                           \
        VIDEO_HEADER_READ_FIELD(value, count, split);                       \
    } while (0)
#define VIDEO_HEADER_READ_FIXED_BITS(value, count)                          \
    VIDEO_HEADER_READ_FIELD(value, count, 32 - (count))

#define VIDEO_HEADER_READ_BIT(value, bit)                                   \
    do {                                                                    \
        (value) = (bit);                                                    \
        if (bit_offset == 31) {                                             \
            bits = next_bits;                                               \
            next_bits = *words++;                                           \
            bit_offset = 0;                                                 \
        } else {                                                            \
            bits <<= 1;                                                     \
            bit_offset++;                                                   \
        }                                                                   \
    } while (0)
#define VIDEO_HEADER_READ_FLAG(value) VIDEO_HEADER_READ_BIT(value, bits >> 31)
#define VIDEO_HEADER_READ_SIGN_FLAG(value) VIDEO_HEADER_READ_BIT(value, (s32)bits < 0)

/** Reset the DC and motion predictors for the slice before dispatching to its picture-type decoder. */
void MpegDecodeSlice(void *work, u8 **cursor, s32 *remaining, s32 *position)
{
    MpegDecoderControl *context = work;
    s32 bit_offset;
    u32 bits;
    u32 next_bits;
    const u32 *words;
    u32 value;

    words = (const u32 *)((u32)*cursor & ~3U);
    bit_offset = ((u32)*cursor - (u32)words) * 8;
    bits = *words++;
    bits <<= bit_offset;
    next_bits = *words++;
    if (bit_offset != 0) {
        value = bits | (next_bits >> (32 - bit_offset));
        bits = next_bits << bit_offset;
    } else {
        value = bits;
        bits = next_bits;
    }
    next_bits = *words++;
    context->macroblock =
        (s32)(((value & 255U) - 1U) * (u32)context->information.words[INFO_MB_WIDTH] - 1U);
    VIDEO_HEADER_READ_BITS(context->quantization_scale, 5);
    MPVDEC_ResetMv(&context->forward);
    MPVDEC_ResetMv(&context->backward);
    MPVDEC_ResetDc((MpegSliceContext *)work);
    for (;;) {
        value = (s32)bits < 0;
        if (value == 0) {
            bit_offset++;
            if (bit_offset >= 32) {
                bit_offset -= 32;
                bits = next_bits << bit_offset;
                next_bits = *words++;
            } else
                bits <<= 1;
            break;
        }
        bit_offset += 9;
        if (bit_offset >= 32) {
            bit_offset -= 32;
            bits = next_bits << bit_offset;
            next_bits = *words++;
        } else
            bits <<= 9;
        if (*remaining <= (s32)((u32)(words - 2) + (u32)((bit_offset + 7) >> 3) - (u32)*cursor)) {
            ADD_WORD(*position, *remaining);
            *cursor = (u8 *)((u32)*cursor + (u32)*remaining);
            *remaining = 0;
            return;
        }
    }
    context->bitstream.shifted_word = bits;
    context->bitstream.following_word = next_bits;
    context->bitstream.consumed_bits = bit_offset;
    context->bitstream.next_word = words;
    context->slice_decoder(work, cursor, remaining, position);
}

/** Validate the next delimiter and, when recovery is enabled, resynchronize at a matching start code. */
int MpegCheckStartCode(void *work, s32 mask, u8 **cursor, s32 *remaining, s32 *position)
{
    MpegDecoderControl *context = work;
    s32 strict = context->strict;
    MpegDecoderErrorState *errors = &context->errors;
    u8 *found;
    if (context->pending) {
        context->pending = 0;
        context->discarded++;
        errors->count++;
        if (strict == 0)
            return -2;
        errors->recovered++;
    }
    if (*remaining < 4) {
        errors->count++;
        if (strict == 0)
            return -2;
        return -3;
    }
    if (((u32)mask & MPV_CheckDelim(*cursor)) == 0) {
        errors->count++;
        if (strict == 0)
            return -2;
        found = MPV_SearchDelim(*cursor, (u32)*remaining, (u32)mask);
        if (found == 0) {
            ADD_WORD(*position, *remaining);
            *cursor = (u8 *)((u32)*cursor + (u32)*remaining);
            *remaining = 0;
            return -3;
        }
        ADD_WORD(*position, (u32)found - (u32)*cursor);
        SUB_WORD(*remaining, (u32)found - (u32)*cursor);
        *cursor = found;
        errors->recovered++;
    }
    return 0;
}

/** Consume only slice data and leave the next non-slice start code for the caller. */
int MpegDecodePictureSlices(void *work, u8 *data, s32 bytes, s32 *consumed)
{
    int error;
    *consumed = 0;
    for (;;) {
        error = MpegCheckStartCode(work, -1, &data, &bytes, consumed);
        if (error != 0)
            return ERROR(work, error);
        if ((MPV_CheckDelim(data) & 1) == 0)
            break;
        MpegDecodeSlice(work, &data, &bytes, consumed);
    }
    return 0;
}

s32 MpegScanStartCode(u8 **cursor, s32 *remaining, s32 *position)
{
    u8 *found = MPV_SearchDelim(*cursor, (u32)*remaining, (u32)-1);
    s32 kind;
    s32 amount;
    if (found == 0) {
        kind = 0;
        amount = *remaining;
    } else {
        kind = MPV_CheckDelim(found);
        amount = (s32)((u32)found - (u32)*cursor);
    }
    *cursor = (u8 *)((u32)*cursor + (u32)amount);
    SUB_WORD(*remaining, amount);
    ADD_WORD(*position, amount);
    return kind;
}

static inline s32 MpegScanMarker(u8 **cursor, s32 *remaining, s32 *position)
{
    u8 *found;
    s32 kind;
    s32 bytes;
    found = MPV_SearchDelim(*cursor, *remaining, -1);
    if (found == 0) {
        bytes = *remaining;
        kind = 0;
    } else {
        kind = MPV_CheckDelim(found);
        bytes = (s32)((u32)found - (u32)*cursor);
    }
    *cursor += bytes;
    SUB_WORD(*remaining, bytes);
    ADD_WORD(*position, bytes);
    return kind;
}

/** Skip extension and user-data payloads before accepting the next requested header type. */
int MpegSkipAuxiliaryStartCodes(void *work, u8 **cursor, s32 *remaining, s32 *position, s32 mask)
{
    s32 kind;
    kind = MpegScanMarker(cursor, remaining, position);
    if (kind == 0)
        return -1;
    if (kind == 0x10) {
        *cursor = (u8 *)((u32)*cursor + 4U);
        SUB_WORD(*remaining, 4);
        ADD_WORD(*position, 4);
        kind = MpegScanMarker(cursor, remaining, position);
        if (kind == 0)
            return -1;
    }
    if (kind == 0x20) {
        *cursor = (u8 *)((u32)*cursor + 4U);
        SUB_WORD(*remaining, 4);
        ADD_WORD(*position, 4);
        kind = MpegScanMarker(cursor, remaining, position);
        if (kind == 0)
            return -1;
    }
    if ((kind & mask) == 0)
        return -1;
    return 0;
}

int MpegReadPictureHeader(void *work, u8 **cursor, s32 *remaining, s32 *consumed_total)
{
    MpegDecoderControl *context = work;
    MpegPictureAttributes *picture = &context->information.picture;
    const MpegPictureDispatch *dispatch = &mpeg_picture_dispatch;
    u32 bits;
    const u8 *input = *cursor + 4;
    s32 bit_offset;
    u32 next_bits;
    const u32 *words;
    u32 value;
    int picture_type;
    int condition_index;
    int motion_mode;
    int consumed;
    u32 picture_offset;
    u8 *end;
    u32 field_offset;

    words = (const u32 *)ALIGN_PREV((u32)input, 4U);
    bit_offset = (input - (const u8 *)words) * 8;
    bits = *words++;
    bits <<= bit_offset;
    next_bits = *words++;

    VIDEO_HEADER_READ_FIXED_BITS(picture->temporal_reference, 10);
    VIDEO_HEADER_READ_FIXED_BITS(value, 3);
    picture->picture_type = value;
    VIDEO_HEADER_READ_FIXED_BITS(context->picture_delay, 16);

    /* Each active direction supplies its own nonzero MPEG-1 f_code. */
    if ((u32)((picture_type = picture->picture_type) - 2) <= 1U) {
        s32 f_code;
        MpegMotionCodeParams *motion = &context->forward.params;

        VIDEO_HEADER_READ_SIGN_FLAG(motion->full_pel);
        VIDEO_HEADER_READ_FIXED_BITS(f_code, 3);
        motion->residual_bits = --f_code;
        motion->wrap_shift = 27 - f_code;
        motion->residual_scale = 1U << f_code;
    }
    if (picture_type == 3) {
        s32 f_code;
        MpegMotionCodeParams *motion = &context->backward.params;

        VIDEO_HEADER_READ_SIGN_FLAG(motion->full_pel);
        VIDEO_HEADER_READ_FIXED_BITS(f_code, 3);
        motion->residual_bits = --f_code;
        motion->wrap_shift = 27 - f_code;
        motion->residual_scale = 1U << f_code;
    }

    condition_index = context->output_mode == 3 ? 0 : 1;
    motion_mode = context->motion_mode;
    picture_offset = (u32)picture_type * sizeof(dispatch->slice_decoder[0]);
    field_offset = (u32)condition_index * sizeof(dispatch->skip_blocks[0]);
    context->slice_decoder = (MpegSliceDecoder)HEADER_CALLBACK_AT((u32)dispatch + picture_offset);
    context->skip_blocks = HEADER_CALLBACK_AT(
        (u32)dispatch + field_offset + offsetof(MpegPictureDispatch, skip_blocks) + picture_offset);
    context->decode_intra = MPVCDEC_IntraBlocks;
    context->decode_non_intra = MPVCDEC_NintraBlocks;
    context->output_intra = HEADER_CALLBACK_AT(
        (u32)&dispatch->output_intra[0][0][0] +
        (u32)motion_mode * sizeof(dispatch->output_intra[0]) + field_offset + picture_offset);
    context->predict[0] = HEADER_CALLBACK_AT(
        (u32)dispatch + field_offset + offsetof(MpegPictureDispatch, predict[1]) + picture_offset);
    context->predict[1] = HEADER_CALLBACK_AT(
        (u32)dispatch + field_offset + offsetof(MpegPictureDispatch, predict[0]) + picture_offset);
    context->predict[2] = HEADER_CALLBACK_AT(
        (u32)dispatch + field_offset + offsetof(MpegPictureDispatch, predict[2]) + picture_offset);
    context->replay = context->predict[1];

    for (;;) {
        value = (s32)bits < 0;
        if (value == 0) {
            bit_offset++;
            if (bit_offset >= 32) {
                bit_offset -= 32;
                words++;
            }
            break;
        }
        bit_offset += 9;
        if (bit_offset >= 32) {
            bit_offset -= 32;
            bits = next_bits << bit_offset;
            next_bits = *words++;
        } else {
            bits <<= 9;
        }
        end = (u8 *)(words - 2) + ((bit_offset + 7) >> 3);
        if (*remaining <= (s32)((u32)end - (u32)*cursor)) {
            ADD_WORD(*consumed_total, *remaining);
            *cursor = (u8 *)((u32)*cursor + (u32)*remaining);
            *remaining = 0;
            return -3;
        }
    }

    end = (u8 *)((u32)words + (u32)((bit_offset + 7) >> 3));
    end = (u8 *)((u32)end - 2U * sizeof(*words));
    consumed = (s32)((u32)end - (u32)*cursor);
    ADD_WORD(*consumed_total, consumed);
    SUB_WORD(*remaining, consumed);
    *cursor = end;
    return MpegSkipAuxiliaryStartCodes(context, cursor, remaining, consumed_total, 2);
}

int MpegReadGroupHeader(void *work, u8 **cursor, s32 *remaining, s32 *consumed_total)
{
    s32 bit_offset;
    u32 bits;
    u32 next_bits;
    const u32 *words;
    u32 value;
    MpegDecoderInformation *picture;
    u8 *end;
    s32 consumed;

    picture = &((MpegDecoderControl *)work)->information;
    ADD_WORD(((MpegDecoderControl *)work)->information.words[INFO_GROUP_COUNT], 1);
    words = (const u32 *)((u32)(*cursor + 4) & ~3U);
    bit_offset = ((*cursor + 4) - (const u8 *)words) * 8;
    bits = *words++;
    bits <<= bit_offset;
    next_bits = *words++;
    VIDEO_HEADER_READ_FIXED_BITS(value, 25);
    picture->words[INFO_PICTURES] = value & 0x3F;
    value >>= 6;
    picture->words[INFO_SECONDS] = value & 0x3F;
    value >>= 7;
    picture->words[INFO_MINUTES] = value & 0x3F;
    value >>= 6;
    picture->words[INFO_HOURS] = value & 0x1F;
    picture->words[INFO_TIMECODE_DROP] = value >> 5;

    /* Neither trailing flag needs another lookahead load. */
    ((MpegDecoderControl *)work)->drop_frame = (s32)bits < 0;
    if (bit_offset == 31) {
        bits = next_bits;
        bit_offset = 0;
        words++;
    } else {
        bits <<= 1;
        bit_offset++;
    }
    ((MpegDecoderControl *)work)->closed_group = (s32)bits < 0;
    if (bit_offset == 31) {
        bit_offset = 0;
        words++;
    } else {
        bit_offset++;
    }
    end = (u8 *)(words - 2) + ((bit_offset + 7) >> 3);
    consumed = (s32)((u32)end - (u32)*cursor);
    ADD_WORD(*consumed_total, consumed);
    SUB_WORD(*remaining, consumed);
    *cursor = end;
    return MpegSkipAuxiliaryStartCodes(work, cursor, remaining, consumed_total, 4);
}

static inline void init_macroblock_coordinates(MpegDecoderControl *context)
{
    s32 row;
    s32 column;
    MpegPredictionCoordinate *coordinate;
    MpegPredictionCoordinate *limit;
    s32 macroblock_width;

    macroblock_width = context->information.words[INFO_MB_WIDTH];
    row = 0;
    column = 0;
    coordinate = context->coordinates;
    limit = context->coordinates + 45 * 36;
    for (; coordinate < limit; ++coordinate) {
        if (column >= macroblock_width) {
            column = 0;
            row++;
        }
        coordinate->vertical = (s8)row;
        coordinate->horizontal = (s8)column;
        column++;
    }
}

int MpegReadSequenceHeader(void *work, u8 **cursor, s32 *remaining, s32 *consumed_total)
{
    MpegDecoderControl *context = work;
    s32 bit_offset;
    u32 bits;
    u32 next_bits;
    const u32 *words;
    MpegDecoderInformation *picture;
    const u8 *input;
    u32 value;
    int index;
    int consumed;
    u8 *end;

    picture = &context->information;
    input = *cursor + 4;
    words = (const u32 *)((u32)input & ~3U);
    bit_offset = (input - (const u8 *)words) * 8;
    bits = *words++;
    bits <<= bit_offset;
    next_bits = *words++;
    VIDEO_HEADER_READ_FIXED_BITS(picture->words[INFO_WIDTH], 12);
    VIDEO_HEADER_READ_FIXED_BITS(picture->words[INFO_HEIGHT], 12);
    VIDEO_HEADER_READ_FIXED_BITS(context->aspect_code, 4);
    VIDEO_HEADER_READ_FIXED_BITS(value, 4);
    picture->words[INFO_RATE_CODE] = value;
    VIDEO_HEADER_READ_FIXED_BITS(context->rate, 18);
    bit_offset++;
    if (bit_offset >= 32) {
        bit_offset -= 32;
        bits = next_bits << bit_offset;
        next_bits = *words++;
    } else {
        bits <<= 1;
    }
    VIDEO_HEADER_READ_FIXED_BITS(context->buffer_size, 10);
    VIDEO_HEADER_READ_SIGN_FLAG(context->constrained);
    VIDEO_HEADER_READ_SIGN_FLAG(value);
    if (value != 0) {
        for (index = 0; index < 64; index++) {
            VIDEO_HEADER_READ_FIXED_BITS(value, 8);
            context->intra_quantization[(s8)mpegQuantizationScanOrder[index]] = value;
        }
    } else {
        memcpyd(context->intra_quantization, mpegDefaultIntraQuantization, 16);
    }
    VIDEO_HEADER_READ_SIGN_FLAG(value);
    if (value != 0) {
        for (index = 0; index < 64; index++) {
            VIDEO_HEADER_READ_FIXED_BITS(value, 8);
            context->non_intra_quantization[(s8)mpegQuantizationScanOrder[index]] = value;
        }
    } else {
        memsetd(context->non_intra_quantization, 0x10101010, 16);
    }

    picture->words[INFO_MB_WIDTH] = (int)(picture->words[INFO_WIDTH] + 15) >> 4;
    picture->words[INFO_MB_HEIGHT] = (int)(picture->words[INFO_HEIGHT] + 15) >> 4;
    context->macroblock_limit =
        (s32)((u32)picture->words[INFO_MB_HEIGHT] * (u32)picture->words[INFO_MB_WIDTH] - 1U);
    init_macroblock_coordinates(context);
    end = (u8 *)(words - 2) + ((bit_offset + 7) >> 3);
    consumed = (s32)((u32)end - (u32)*cursor);
    ADD_WORD(*consumed_total, consumed);
    SUB_WORD(*remaining, consumed);
    *cursor = end;
    return MpegSkipAuxiliaryStartCodes(work, cursor, remaining, consumed_total, 8);
}

int MpegReadPictureHeaders(void *work, const MpegDecoderInput *input, s32 *consumed)
{
    MpegDecoderControl *context = (MpegDecoderControl *)work;
    u8 *data;
    s32 bytes;
    int result;
    if (MPVLIB_CheckHn(context) != 0)
        return ERROR(0, 0xFF03020C);
    data = input->data;
    bytes = input->bytes;
    *consumed = 0;
    for (;;) {
        result = MpegCheckStartCode(context, 0x4C, &data, &bytes, consumed);
        if (result != 0)
            return ERROR(context, result);
        switch (MPV_CheckDelim(data)) {
        case 0x40:
            result = MpegReadSequenceHeader(context, &data, &bytes, consumed);
            if (result == -1)
                continue;
            if (result != 0)
                goto done;
            /* fall through into GOP then picture parsing */
        case 8:
            result = MpegReadGroupHeader(context, &data, &bytes, consumed);
            if (result != 0)
                continue;
            /* fall through */
        case 4:
            result = MpegReadPictureHeader(context, &data, &bytes, consumed);
            if (result != 0)
                continue;
            break;
        default:
            continue;
        }
        break;
    }
done:
    return result;
}

#undef HEADER_CALLBACK_AT
#undef ERROR
#undef ADD_WORD
#undef SUB_WORD
#undef VIDEO_HEADER_READ_FLAG
#undef VIDEO_HEADER_READ_BITS

const MpegPictureDispatch mpeg_picture_dispatch = {
    {NULL, MPVDEC_DecIpicMb, MPVDEC_DecPpicMb, MPVDEC_DecBpicMb, MPVDEC_DecDpicMb},
    {
        {NULL, NULL, MPV_CopySkippedReferenceBlocks, MPV_ReplaySkippedReconstruction, NULL},
        {NULL, NULL, MPV_CopySkippedMacroblocks, MPV_ReplaySkippedMacroblocks, NULL},
    },
    {
        {
            {NULL, MpegReconstructIntraMacroblock, MpegReconstructIntraMacroblock,
             MpegReconstructIntraMacroblock, NULL},
            {NULL, MPV_StoreIntraMacroblock, MPV_StoreIntraMacroblock, MPV_OutputIntraMacroblock,
             NULL},
        },
        {
            {NULL, MpegReconstructIntraMacroblock, MpegReconstructIntraMacroblock,
             MpegReconstructIntraMacroblock, NULL},
            {NULL, MPV_OutputIntraMacroblock, MPV_OutputIntraMacroblock, MPV_OutputIntraMacroblock,
             NULL},
        },
    },
    {
        {
            {NULL, NULL, MPV_ReconstructForwardMacroblock, MPV_ReconstructForwardMacroblock, NULL},
            {NULL, NULL, MPV_PredictAndStoreMacroblock, MPV_PredictForwardMacroblock, NULL},
        },
        {
            {NULL, NULL, NULL, MPV_ReconstructBackwardMacroblock, NULL},
            {NULL, NULL, NULL, MPV_PredictBackwardMacroblock, NULL},
        },
        {
            {NULL, NULL, NULL, MPV_ReconstructBidirectionalMacroblock, NULL},
            {NULL, NULL, NULL, MPV_PredictBidirectionalMacroblock, NULL},
        },
    },
};
