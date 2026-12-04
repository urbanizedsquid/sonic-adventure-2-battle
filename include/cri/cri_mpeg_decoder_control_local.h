#ifndef MAIN_CRI_MPEG_DECODER_CONTROL_LOCAL_H
#define MAIN_CRI_MPEG_DECODER_CONTROL_LOCAL_H

#include "MAIN/cri_mpeg_prediction_local.h"
#include "MAIN/cri_mpeg_dct_local.h"

typedef void (*MpegSliceDecoder)(struct MpegSliceContext *, u8 **, s32 *, s32 *);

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

/* Accessed caller-owned prefix. No instance or complete decoder allocation is
 * defined here. The slice and DCT callbacks use their measured argument types. */
typedef struct MpegDecoderControl {
    VideoDctBitstream bitstream;
    u8 unaccessed38[0x128];
    s32 state;
    u8 unaccessed164[8];
    s32 strict;
    u8 unaccessed170[8];
    s32 motion_mode;
    u32 blockLayoutModeFlag;
    s32 output_mode;
    u32 unaccessed184;
    MpegDecoderInformation information;
    MpegDecoderErrorState errors;
    MpegDecoderBuffers buffers;
    MpegPicturePlanes output;
    u32 aspect_code;
    u32 rate;
    u32 buffer_size;
    s32 constrained;
    u32 drop_frame;
    u32 closed_group;
    u32 picture_delay;
    MpegSliceDecoder slice_decoder;
    u32 skip_blocks;
    int (*decode_intra)(MpegDctDecoderView *);
    int (*decode_non_intra)(MpegDctDecoderView *);
    u32 output_intra;
    u32 replay;
    u32 predict[3];
    u32 quantization_scale;
    MpegMotionHistory forward;
    u32 unaccessed274;
    MpegMotionHistory backward;
    u32 unaccessed298;
    s32 macroblock;
    s32 macroblock_limit;
    u32 flags;
    u32 block_mask;
    s32 dc_predictors[3];
    u8 unaccessed2B8[0x928];
    u8 intra_quantization[64];
    u8 non_intra_quantization[64];
    u8 mb_work[0x600];
    s32 pending;
    s32 discarded;
    MpegPredictionCoordinate coordinates[];
} MpegDecoderControl;

#endif
