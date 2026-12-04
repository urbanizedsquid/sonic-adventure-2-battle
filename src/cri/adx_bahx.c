#include "MAIN/cri_audio_decode_local.h"

void ADXB_ExecOneAhx(PcmTransfer *transfer) {
    adxtAhxExecuteCallback(transfer);
}

void ADXB_SetAhxDecSmpl(PcmTransfer *transfer, s32 bytes)
{
    s32 blocks = bytes / 96;
    transfer->configuredBytes = bytes;
    transfer->configuredBlocks = blocks;
}

/* The callback is the stream input setter; Original forwards incoming r4. */
void ADXB_SetAhxInSj(PcmTransfer *transfer, Buffer *input)
{
    if (transfer->extraDecoder) adxtAhxSetInputCallback(transfer->extraDecoder, input);
}

void (*adxtAhxSetInputCallback)(Stream *, Buffer *);
void (*adxtAhxExecuteCallback)(PcmTransfer *) ATTRIBUTE_ALIGN(8);
