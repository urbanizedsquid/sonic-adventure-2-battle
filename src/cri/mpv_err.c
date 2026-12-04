#include "cri/cri_mpeg_decoder_control_local.h"
#include <stddef.h>

/* The global and decoder-local paths use the same five-word error state. */
typedef struct MpegDecoderErrorWork MpegDecoderErrorWork;
typedef void (*MpegErrorCodeCallback)(void *context, int error);

MpegDecoderErrorState mpeg_decoder_error_state;
extern int MPVLIB_CheckHn(void *decoder);

int MPVERR_SetCode(MpegDecoderErrorWork *decoder, int error)
{
    MpegDecoderControl *work = (MpegDecoderControl *)decoder;
    MpegDecoderErrorState *global = &mpeg_decoder_error_state;

    if (decoder == 0) {
        global->code = error;
        if (error && global->callback)
            global->callback(global->context, error);
    } else {
        work->errors.code = error;
        if (error && work->errors.callback)
            work->errors.callback(work->errors.context, error);
    }
    return error;
}

int MPV_SetErrFunc(MpegDecoderErrorWork *decoder, MpegErrorCodeCallback callback, void *context)
{
    MpegDecoderControl *work;
    MpegDecoderErrorState *global = &mpeg_decoder_error_state;

    work = (MpegDecoderControl *)decoder;
    if (MPVLIB_CheckHn(work) != 0) {
        global->code = (int)0xFF030203u;
        if (global->callback)
            global->callback(global->context, (int)0xFF030203u);
        return (int)0xFF030203u;
    }
    work->errors.callback = callback;
    work->errors.context = context;
    return 0;
}

void MPVERR_InitErrInf(MpegDecoderErrorState *state)
{
     state -> callback = 0;
     state -> context = 0;
     state -> code = 0;
     state -> count = 0;
     state -> recovered = 0;
}


void MPVERR_Init(void)
{
    MpegDecoderErrorState *state = &mpeg_decoder_error_state;

    state->callback = 0;
    state->context = 0;
    state->code = 0;
    state->count = 0;
    state->recovered = 0;
}

/* Native's four-byte lifecycle hook, called after the global reset. */
void MPVERR_InitDecoderHook(void)
{
}
