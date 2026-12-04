#ifndef MAIN_CRI_SOFDEC_FRAME_LOCAL_H
#define MAIN_CRI_SOFDEC_FRAME_LOCAL_H
#include "MAIN/cri_sofdec_control_local.h"

#include "MAIN/cri_mpeg_decoder_api.h"

typedef struct SofdecFrameOrigin {
    int enabled;
    SofdecTimeFields key;
} SofdecFrameOrigin;
size_assert(MpegDecoderInformation, 0x34);
size_assert(SofdecFrameOrigin, 0x20);
static_assert(offsetof(SofdecFrameOrigin, key) == 4);
static_assert(offsetof(SofdecPacket, address) == 4);
static_assert(offsetof(SofdecPacket, size) == 8);
static_assert(offsetof(SofdecTimeFields, mode) == 4);
static_assert(offsetof(SofdecTimeFields, minutes) == 0xC);
static_assert(offsetof(SofdecTimeFields, seconds) == 0x10);
static_assert(offsetof(SofdecTimeFields, frames) == 0x14);
static_assert(offsetof(SofdecTimeFields, adjustment) == 0x18);
static_assert(offsetof(MpegDecoderInformation, words[4]) == 0x10);
static_assert(offsetof(MpegDecoderInformation, words[5]) == 0x14);
static_assert(offsetof(MpegDecoderInformation, words[6]) == 0x18);
static_assert(offsetof(MpegDecoderInformation, words[7]) == 0x1C);
static_assert(offsetof(MpegDecoderInformation, words[8]) == 0x20);
static_assert(offsetof(MpegDecoderInformation, words[9]) == 0x24);
static_assert(offsetof(MpegDecoderInformation, words[10]) == 0x28);
static_assert(offsetof(MpegDecoderInformation, words[11]) == 0x2C);
static_assert(offsetof(SofdecClock, ranges[1].values[0]) == 0x40);
static_assert(offsetof(SofdecClock, clockOrigin) == 0x110);
#define SOFDEC_FRAME_ORIGIN(p) ((SofdecFrameOrigin *)((u8 *)(p) + 0xB68))
extern const int sofdecNominalTimeCodeFrameRates[9];
void SofdecUnpackPictureTimeCode(SofdecTimeFields *, int, int, SofdecTimeFields *);
void SofdecConvertPictureFrameToTimeCode(int, int, int, int, SofdecTimeFields *);
void SofdecStorePictureTimeCode(void *, MpegDecoderInformation *, int, int);
int SofdecReadPictureTimeCode(void *, MpegDecoderInformation *);
int SofdecUpdatePictureClockOrigin(SofdecClock *, SofdecFrameHistory *, MpegDecoderInformation *, SofdecPacket *, int);
#endif
