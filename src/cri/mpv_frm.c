#include "cri/cri_mpeg_decoder_control_local.h"

typedef struct MpegDecoderErrorWork MpegDecoderErrorWork;
extern int MPVERR_SetCode(MpegDecoderErrorWork *, int);
extern int MPVLIB_CheckHn(void *);

#define ERROR(work, code) MPVERR_SetCode((MpegDecoderErrorWork *)(work), (int)(code))

#include "MAIN/cri_time_math_local.h"
#include "MAIN/cri_dct_local.h"

extern void *__memcpy(void *, const void *, size_t);
extern u8 *MPV_SearchDelim(const u8 *, u32, u32);
extern void MPV_InitPixelQuantization(void);
extern void MPV_BindOutputPicturePlanes(MpegPredictionWork *);

/** Report the byte offset of the next usable header, or the full input length when no header is found. */
int MpegFindPictureHeader(void *work, const MpegDecoderInput *input, s32 *consumed)
{
    MpegDecoderControl *context = (MpegDecoderControl *)work;
    u8 *data;
    u8 *found;
    s32 bytes;
    int error;
    if (MPVLIB_CheckHn(context) != 0)
        return ERROR(0, 0xFF03020A);
    data = input->data;
    bytes = input->bytes;
    found = MPV_SearchDelim(data, (u32)bytes, 0xCC);
    if (found == 0) {
        *consumed = bytes;
        error = (int)0xFF030305;
    } else {
        *consumed = (s32)((u32)found - (u32)data);
        error = 0;
    }
    return ERROR(context, error);
}

/** Decode picture slices into the supplied planes while preserving the caller's paired-single quantization state. */
int MpegDecodePicture(void *work, const MpegDecoderInput *input, s32 *consumed,
                      MpegDecoderBuffers *buffers)
{
    MpegDecoderControl *context = (MpegDecoderControl *)work;
    VideoQuantizationContext quantization;
    MpegDecoderErrorState *errorState;
    u8 *data;
    s32 errors;
    s32 recovered;
    int result;
    s32 bytes;
    MpegDecoderInformation *information;
    if (MPVLIB_CheckHn(context) != 0)
        return ERROR(0, 0xFF030209);
    CriSaveVideoQuantization(&quantization);
    MPV_InitPixelQuantization();
    MpegDctInitializeQuantization();
    errorState = &context->errors;
    data = input->data;
    bytes = input->bytes;
    errors = errorState->count;
    recovered = errorState->recovered;
    __memcpy(&context->buffers, buffers, sizeof(*buffers));
    MPV_BindOutputPicturePlanes((MpegPredictionWork *)work);
    MPV_SetPictureBlockStrides((MpegPredictionWork *)work);
    MPV_SetBlockLayoutMode((MpegPredictionWork *)work);
    result = MpegDecodePictureSlices(work, data, bytes, consumed);
    information = buffers->information;
    __memcpy(information, &context->information, 12 * sizeof(information->words[0]));
    information->words[12] = context->information.words[12];
    buffers->counter_delta[0] = (s32)((u32)errorState->count - (u32)errors);
    buffers->counter_delta[1] = (s32)((u32)errorState->recovered - (u32)recovered);
    CriRestoreVideoQuantization(&quantization);
    return result;
}
