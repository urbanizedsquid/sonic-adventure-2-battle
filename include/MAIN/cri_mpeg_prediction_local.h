#ifndef MAIN_CRI_MPEG_PREDICTION_LOCAL_H
#define MAIN_CRI_MPEG_PREDICTION_LOCAL_H
#include "MAIN/cri_mpeg_decoder_api.h"
#include "MAIN/cri_mpeg_dct_local.h"

typedef struct MpegPredictionWork MpegPredictionWork;
typedef void (*MpegReplayCallback)(MpegPredictionWork *);

typedef struct MpegPredictionOffset {
    s32 chroma;
    s32 luma;
} MpegPredictionOffset;
typedef struct MpegDecoderErrorState {
    void (*callback)(void *, int);
    void *context;
    s32 code;
    s32 count;
    s32 recovered;
} MpegDecoderErrorState;
typedef char size_assert_MpegDecoderErrorState[sizeof(MpegDecoderErrorState)==0x14?1:-1];

typedef struct MpegPredictionIO {
    const u8 *clamp;
    s16 *coefficients;
    u8 *primary;
    u8 *secondary;
} MpegPredictionIO;
typedef struct MpegPredictionRow {
    u8 *destination;
    s32 stride;
} MpegPredictionRow;
typedef struct MpegBlockLayout {
    s32 mode;
    MpegPredictionRow row[6];
} MpegBlockLayout;

/* Copy and interpolation consume genuinely overlapping views at work+C4.
 * Copy uses dest4/strideC; the maintained interpolation ABI uses dest8/stride10.
 * Neither view establishes an allocation size for the complete decoder. */
typedef struct MpegPixelCopyWork {
    u32 unaccessed00;
    f64 *destination;
    u32 block;
    s32 stride;
    u32 read_pitch;
    const u8 *source;
    u32 second;
} MpegPixelCopyWork;
typedef union MpegPixelWork {
    MpegPixelCopyWork copy;
    VideoMotionWork kernel;
} MpegPixelWork;
typedef void (*MpegPixelKernel)(VideoMotionWork *);

/* Accessed motion prefix; the following word remains outside this view. */
typedef struct MpegMotionInput {
    u8 parametersAndPredictors[0x18];
    s32 x;
    s32 y;
} MpegMotionInput;
typedef struct MpegPredictionCoordinate {
    s8 vertical;
    s8 horizontal;
} MpegPredictionCoordinate;

/* Caller-owned decoder view. This unit never allocates, clears or strides this
 * record. The coordinate extent is supplied by its actual Native caller. */
struct MpegPredictionWork {
    VideoDctBitstream bitstream;
    const u8 *clamp;
    u8 unaccessed3C[0x88];
    MpegPixelWork pixels;
    u8 unaccessedE0[8];
    MpegPredictionIO io;
    MpegBlockLayout primary;
    MpegBlockLayout secondary;
    u8 unaccessed160[0x14];
    s32 dispatch_mode;
    u32 intraOutputMode;
    s32 mode_flag;
    s32 output_mode;
    u32 option7;
    MpegDecoderInformation information;
    MpegDecoderErrorState errors;
    MpegDecoderBuffers pictures;
    MpegPicturePlanes output;
    u32 aspect_code;
    u32 rate;
    u32 buffer_size;
    s32 constrained;
    u32 drop_frame;
    u32 closed_group;
    u32 picture_delay;
    u32 slice_decoder;
    u32 skip_blocks;
    int (*decode_intra)(MpegDctDecoderView *);
    int (*decode_non_intra)(MpegDctDecoderView *);
    u32 output_intra;
    MpegReplayCallback replay;
    u8 unaccessed244[0x10];
    MpegMotionInput first_motion;
    u32 unaccessed274;
    MpegMotionInput second_motion;
    u32 unaccessed298;
    s32 counter;
    u8 unaccessed2A0[8];
    u32 block_mask;
    u8 unaccessed2AC[0x34];
    s16 coefficients[384];
    u8 unaccessed5E0[0x680];
    f64 temporary[48];
    u8 unaccessedDE0[0x488];
    MpegPredictionCoordinate coordinates[];
};

#define PRED_ASSERT(name, test) typedef char mpeg_prediction_##name[(test) ? 1 : -1]
PRED_ASSERT(offset_size, sizeof(MpegPredictionOffset) == 8);
PRED_ASSERT(picture_size, sizeof(MpegPicturePlanes) == 0x10);
PRED_ASSERT(picture_chroma, offsetof(MpegPicturePlanes, chromaStride) == 0xC);
PRED_ASSERT(picture_luma, offsetof(MpegPicturePlanes, lumaStride) == 0xE);
PRED_ASSERT(io_size, sizeof(MpegPredictionIO) == 0x10);
PRED_ASSERT(row_size, sizeof(MpegPredictionRow) == 8);
PRED_ASSERT(layout_size, sizeof(MpegBlockLayout) == 0x34);
PRED_ASSERT(layout_row, offsetof(MpegBlockLayout, row) == 4);
PRED_ASSERT(copy_size, sizeof(MpegPixelCopyWork) == 0x1C);
PRED_ASSERT(copy_destination, offsetof(MpegPixelCopyWork, destination) == 4);
PRED_ASSERT(copy_stride, offsetof(MpegPixelCopyWork, stride) == 0xC);
PRED_ASSERT(copy_source, offsetof(MpegPixelCopyWork, source) == 0x14);
PRED_ASSERT(pixel_size, sizeof(MpegPixelWork) == 0x1C);
PRED_ASSERT(motion_prefix_size, sizeof(MpegMotionInput) == 0x20);
PRED_ASSERT(motion_x, offsetof(MpegMotionInput, x) == 0x18);
PRED_ASSERT(motion_y, offsetof(MpegMotionInput, y) == 0x1C);
PRED_ASSERT(coordinate_size, sizeof(MpegPredictionCoordinate) == 2);
#define PRED_OFFSET(member, value) PRED_ASSERT(work_##member, offsetof(MpegPredictionWork, member) == (value))
PRED_OFFSET(clamp, 0x38);
PRED_OFFSET(pixels, 0xC4);
PRED_OFFSET(io, 0xE8);
PRED_OFFSET(primary, 0xF8);
PRED_OFFSET(secondary, 0x12C);
PRED_OFFSET(dispatch_mode, 0x174);
PRED_OFFSET(mode_flag, 0x17C);
PRED_OFFSET(information, 0x188);
PRED_OFFSET(errors, 0x1BC);
PRED_OFFSET(pictures, 0x1D0);
PRED_ASSERT(work_samples, offsetof(MpegPredictionWork, pictures.samples) == 0x1F0);
PRED_OFFSET(output, 0x200);
PRED_OFFSET(aspect_code, 0x210);
PRED_OFFSET(slice_decoder, 0x22C);
PRED_OFFSET(output_intra, 0x23C);
PRED_OFFSET(replay, 0x240);
PRED_OFFSET(first_motion, 0x254);
PRED_OFFSET(second_motion, 0x278);
PRED_OFFSET(counter, 0x29C);
PRED_OFFSET(block_mask, 0x2A8);
PRED_OFFSET(coefficients, 0x2E0);
PRED_OFFSET(temporary, 0xC60);
PRED_OFFSET(coordinates, 0x1268);
#undef PRED_OFFSET
#undef PRED_ASSERT

extern u8 mpegSampleClampStorage[1024];
/* Only the first pointer word is consumed; Original retains its trailing word. */
extern u8 *cri_mpeg_prediction_clamp;
void MpegInitPixelWorkspaceHook(MpegPixelWork *);
void MPV_ReplaySkippedMacroblocks(MpegPredictionWork *, s32);
f64 *MPV_CopyPredictionBlock(MpegPixelWork *, f64 *);
void MPV_CopySkippedMacroblocks(MpegPredictionWork *, s32);
void MPV_StorePredictionMacroblock(const f64 *, const MpegPredictionOffset *, const MpegPicturePlanes *);
void MPV_CombineBidirectionalPrediction(f64 *, MpegPredictionIO *, s32);
void MPV_ApplyPredictionResiduals(f64 *, MpegPredictionIO *, s32);
void MPV_PredictMacroblock(MpegPredictionWork *, u8 *, MpegPredictionOffset *, const MpegPicturePlanes *, const MpegMotionInput *);
void MPV_PredictBidirectionalMacroblock(MpegPredictionWork *);
void MPV_PredictBackwardMacroblock(MpegPredictionWork *);
void MPV_PredictForwardMacroblock(MpegPredictionWork *);
void MPV_PredictAndStoreMacroblock(MpegPredictionWork *);
void MPV_ConvertIntraBlocks(const s16 *, f64 *, const MpegBlockLayout *, const u8 *);
void MPV_OutputIntraMacroblock(MpegPredictionWork *);
void MPV_StoreIntraMacroblock(MpegPredictionWork *);
void MPV_SetBlockLayoutMode(MpegPredictionWork *);
void MPV_SetPictureBlockStrides(MpegPredictionWork *);
void MPV_SetScratchBlockRows(MpegPredictionWork *);
void MPV_InitPredictionWork(MpegPredictionWork *);
void MPV_InitSampleClampTable(void);
void MPV_SetSampleClampStorage(void *);
struct MpegSliceContext;
void MPVDEC_DecDpicMb(struct MpegSliceContext *work, u8 **cursor, s32 *remaining, s32 *position);
#endif
