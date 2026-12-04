#include "cri/cri_mpeg_decoder_control_local.h"

typedef struct MpegDecoderErrorWork MpegDecoderErrorWork;
extern int MPVERR_SetCode(MpegDecoderErrorWork *, int);
extern int MPVLIB_CheckHn(void *);

#define ERROR(work, code) MPVERR_SetCode((MpegDecoderErrorWork *)(work), (int)(code))

/** Report whether the group is closed and whether its timecode uses drop-frame numbering. */
int MPV_GetLinkFlg(void *work, s32 *first, s32 *second)
{
    MpegDecoderControl *context = (MpegDecoderControl *)work;
    if (MPVLIB_CheckHn(context) != 0)
        return ERROR(0, 0xFF03020E);
    *first = context->drop_frame;
    *second = context->closed_group;
    return 0;
}

/** Report the bitstream model's buffer size in bytes and its delay metadata. */
int MPV_GetVbvBufSiz(void *work, s32 *bytes, s32 *reference, s32 *duration)
{
    MpegDecoderControl *context = (MpegDecoderControl *)work;
    if (MPVLIB_CheckHn(context) != 0)
        return ERROR(0, 0xFF03020F);
    *bytes = (s32)(context->buffer_size << 11);
    *reference = context->picture_delay;
    if (context->rate == 0x3FFFF)
        *duration = -1;
    else
        *duration = (s32)((u32)context->picture_delay * context->rate) / 1800;
    return 0;
}

int MPV_GetBitRate(void *work, s32 *value)
{
    MpegDecoderControl *context = (MpegDecoderControl *)work;
    if (MPVLIB_CheckHn(context) != 0)
        return ERROR(0, 0xFF03020D);
    *value = context->rate;
    return 0;
}

int MPV_GetPicAtr(void *work, MpegDecoderInformation *information)
{
    MpegDecoderControl *context = (MpegDecoderControl *)work;
    if (MPVLIB_CheckHn(context) != 0)
        return ERROR(0, 0xFF03020C);
    *information = context->information;
    return 0;
}
