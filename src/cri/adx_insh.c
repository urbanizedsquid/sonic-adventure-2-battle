#include <samt/core.h>

#include "MAIN/cri_audio_runtime_local.h"

/* Three 1024-byte ring windows start at offsets 0, 32 and 64. */
u8 criPcmScratchWindows[0x440];

/** Generate a decoder-compatible ADX header for a movie audio stream before its payload arrives. */
void ADXT_InsertHdrSfa(AudioStream *stream, s32 channels, s32 rate, s32 frames)
{
    Buffer *inputs[2], *output, *destination;
    AudioDecoderContext *encoder;
    BufferChunk source_chunk;
    BufferChunk destination_chunk;

    ADXSJE_Init();
    output = (Buffer *)CriRingBufferCreate(criPcmScratchWindows + 0x40, 0x400, 0);
    inputs[0] = (Buffer *)CriRingBufferCreate(criPcmScratchWindows, 0x400, 0);
    inputs[1] = (Buffer *)CriRingBufferCreate(criPcmScratchWindows + 0x20, 0x400, 0);
    destination = stream->stream;
    encoder = ADXSJE_Create(2, inputs, output);
    ADXSJE_SetConfigSfa(encoder, channels, rate, frames);
    ADXSJE_Start(encoder);
    ADXSJE_ExecServer();
    output->methods->get(output, 1, 0x400, &source_chunk);
    if (source_chunk.size == 0) {
        for (;;) { }
    }
    destination->methods->get(destination, 0, source_chunk.size, &destination_chunk);
    if (destination_chunk.size < source_chunk.size) {
        for (;;) { }
    }
    memcpy(destination_chunk.data, source_chunk.data, source_chunk.size);
    output->methods->put(output, 0, &source_chunk);
    destination->methods->put(destination, 1, &destination_chunk);
    ADXSJE_Stop(encoder);
    ADXSJE_Destroy(encoder);
    output->methods->destroy(output);
    inputs[1]->methods->destroy(inputs[1]);
    inputs[0]->methods->destroy(inputs[0]);
    ADXSJE_Finish();
}
