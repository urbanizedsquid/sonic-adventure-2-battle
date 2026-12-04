#ifndef MAIN_CRI_SOFDEC_FORMAT_LOCAL_H
#define MAIN_CRI_SOFDEC_FORMAT_LOCAL_H
#include "MAIN/cri_sofdec_frame_local.h"

typedef struct SofdecPendingInput {
    u8 bytes[0x200];
    s32 count;
} SofdecPendingInput;
size_assert(SofdecPendingInput, 0x204);
static_assert(offsetof(SofdecPendingInput, count) == 0x200);
typedef struct SofdecVideoRecovery {
    SofdecAuxSummary summary;
    SofdecFrameClock clock;
    union {
        struct {
            u8 input[0x200];
            int input_bytes;
        };
        SofdecPendingInput pending;
    };
} SofdecVideoRecovery;
size_assert(MpegDecoderInput, 8);
static_assert(offsetof(MpegDecoderInput, bytes) == 4);
size_assert(SofdecFrameClock, 0x28);
static_assert(offsetof(SofdecFrameClock, key) == 4);
static_assert(offsetof(SofdecFrameClock, value) == 0x20);
static_assert(offsetof(SofdecFrameClock, scale) == 0x24);
size_assert(SofdecVideoRecovery, 0x238);
static_assert(0xAC4 + sizeof(SofdecVideoRecovery) == 0xCFC);
static_assert(offsetof(SofdecVideoRecovery, clock) == 0xC);
static_assert(offsetof(SofdecVideoRecovery, input) == 0x34);
static_assert(offsetof(SofdecVideoRecovery, pending) == 0x34);
static_assert(offsetof(SofdecVideoRecovery, input_bytes) == 0x234);
static_assert(offsetof(SofdecClock, ranges[0]) == 0x18);
static_assert(offsetof(SofdecClock, ranges[1]) == 0x40);
static_assert(offsetof(SofdecClock, ranges[3]) == 0x90);
static_assert(offsetof(SofdecClock, ranges[0].limit) == 0x38);
static_assert(offsetof(SofdecClock, ranges[1].limit) == 0x60);
static_assert(offsetof(SofdecArrays, primary[4]) == 0x10);
static_assert(offsetof(MpegDecoderInformation, words[12]) == 0x30);
#define SOFDEC_FRAME_CLOCK(p, i) ((SofdecFrameClock *)&SOFDEC_CLOCK(p)->ranges[i])
#define SOFDEC_VIDEO_INFO(p) (&SOFDEC_VIDEO_WORK(p)->information)
#define SOFDEC_VIDEO_EPOCH(p) (&SOFDEC_VIDEO_WORK(p)->epoch)
#define SOFDEC_VIDEO_COUNT(p) (SOFDEC_VIDEO_WORK(p)->count)
#define SOFDEC_VIDEO_RECOVERY(p) ((SofdecVideoRecovery *)((u8 *)(p) + 0xAC4))
int MPV_GetVbvBufSiz(void *, s32 *, s32 *, s32 *);
int MPV_GetBitRate(void *, s32 *);
int MPV_GetPicAtr(void *, MpegDecoderInformation *);
int MpegReadPictureHeaders(void *, const MpegDecoderInput *, s32 *);
u8 *MPV_SearchDelim(const u8 *, u32, u32);
int SofdecAllocateVideoPlanes(void *, SofdecArrays *);
void SofdecSaveVideoRecoveryBytes(void *, s32, MpegDecoderInput *);
int SofdecPrepareVideoSequence(void *, void *, MpegDecoderInformation *, MpegDecoderInput *);
int SofdecReadPictureInfo(void *, MpegDecoderInput *, s32 *, int);
#endif
