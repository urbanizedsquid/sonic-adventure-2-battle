#ifndef MAIN_CRI_MPEG_PIXEL_KERNELS_LOCAL_H
#define MAIN_CRI_MPEG_PIXEL_KERNELS_LOCAL_H
#include "MAIN/cri_mpeg_block_kernels_local.h"

/* Both kernel groups consume the maintained 1C interpolation record. */
void MpegPredictHalfPixelXY8x8(VideoMotionWork *work);
void MpegPredictHorizontalHalfPel8x8(VideoMotionWork *work);
void MpegPredictVerticalHalfPel8x8(VideoMotionWork *work);
void MpegCopyPredictionBlock8x8(VideoMotionWork *work);

/* The caller passes its copy/interpolation union; this hook consumes no fields. */
typedef union MpegPixelWork MpegPixelWork;
void MpegInitPixelWorkspaceHook(MpegPixelWork *work);
#endif
