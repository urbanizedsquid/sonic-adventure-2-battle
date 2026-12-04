#ifndef MAIN_CRI_AHX_STREAM_LOCAL_H
#define MAIN_CRI_AHX_STREAM_LOCAL_H

#include "MAIN/cri_stream_control_local.h"

typedef struct Decoder Decoder;
typedef struct BitReader BitReader;

/* These Original allocations include the live workspace for 32-byte rounding.
 * Both views describe the same storage; this unit defines no asset bytes. */
typedef union AHXWindowStorage {
    f32 words[0x880 / 4];
    u8 bytes[0x880];
} AHXWindowStorage;
typedef union AHXMatrixStorage {
    f32 words[0x2080 / 4];
    u8 bytes[0x2080];
} AHXMatrixStorage;

typedef struct Synthesis {
    u8 used;
    s8 index;
    s32 position[2];
    f32 *coefficients;
    f32 history[2][1024];
    f32 *window;
} Synthesis;

typedef struct Stream {
    Decoder *decoder;
    u8 used;
    s8 state;
    s8 output_count;
    u8 started;
    BitReader *reader;
    Buffer *input;
    Buffer *output[2];
    s32 reservedBeforeSampleCounts;
    s32 decoded_samples;
    s32 input_bytes;
    s32 output_samples;
    s32 limit;
    s32 notify_at;
    s32 notify_count;
    s32 reservedAfterNotifyCount;
    s32 index;
    void (*notify)(void *context);
    void *notify_context;
    void *opaque44;
    void *opaque48;
} Stream;

extern Synthesis *ahxSynthesisHandles[4];
extern Stream *ahxStreamHandles[4];
extern s32 ahxSynthesisCallResults[6];
extern s32 ahxStreamBlockCallResults[4];
extern s32 ahxSynthesisInitCount;
extern s32 ahxSynthesisTablesReady;
extern s32 ahxStreamInitCount;
extern f32 *ahx_synthesis_window;
extern f32 *ahx_synthesis_coefficients;
extern AHXWindowStorage ahx_window_storage;
extern AHXMatrixStorage ahx_matrix_storage;
/* First-word views of separately retained eight-byte Original constant spans. */
extern const f32 ahxSynthesisWindowScale;
extern const char *const volatile ahxStreamVersionText;
extern void (*ahxSynthesisPhaseKernels[16])(f32 *, f32 *, s16 *);

s32 AHX_GetTraceCounter(void);
void AHX_DestroySynthesis(Synthesis *synthesis);
Synthesis *AHX_CreateSynthesis(void *memory, s32 bytes);
void AHX_FinishSynthesis(void);
void AHX_InitSynthesisTables(void);
void AHX_InitSynthesis(void);
void AHX_SynthesizePcm(Synthesis *synthesis, f32 *vector, s32 channel, s16 *output);
s32 CriAhxGetDecodedSamples(Stream *stream);
s32 CriAhxGetInputBytes(Stream *stream);
void AHX_ExecStream(Stream *stream);
void AHX_DecodeStreamBlock(Stream *stream);
void AHX_StopStream(Stream *stream);
void AHX_StartStream(Stream *stream);
void CriAhxSetStreamInput(Stream *stream, Buffer *input);
s32 CriAhxGetStreamState(Stream *stream);
void AHX_DestroyStream(Stream *stream);
Stream *AHX_CreateStream(Buffer *input, s32 count, Buffer *const *outputs, void *memory, u32 bytes);
void AHX_FinishStream(void);
void AHX_InitStream(void);

void AHX_TransformSubbands(const f32 *vector, const f32 *matrix, f32 *output);
s32 ADXB_IsEmpty(BitReader *reader);
s32 CriBitReaderGetPosition(BitReader *reader);
void ADXB_DestroyReader(BitReader *reader);
BitReader *ADXB_CreateReader(Buffer *buffer);
void SJ_SplitChunk(BufferChunk *input, s32 size, BufferChunk *first, BufferChunk *rest);
s32 AHX_GetBlockSamples(Decoder *decoder);
s32 AHX_GetSampleBits(Decoder *decoder);
s32 AHX_GetDecoderChannels(Decoder *decoder);
s32 AHX_IsFrameDecoded(Decoder *decoder);
s32 AHX_ReadFrameHeader(Decoder *decoder);
void AHX_ReadStreamHeader(Decoder *decoder);
s32 AHX_DecodePcmBlock(Decoder *decoder, s16 *left, s16 *right, s32 samples);
void AHX_ResetDecoder(Decoder *decoder);
void AHX_DestroyDecoder(Decoder *decoder);
void AHX_ResetDecoderReader(Decoder *decoder, BitReader *reader);
Decoder *AHX_CreateDecoder(void *memory, s32 bytes);
void AHX_LockStream(void);
void AHX_UnlockStream(void);
void AHX_FinishDecoder(void);
void AHX_InitDecoder(void);

#define AHX_ASSERT(name, test) typedef char ahx_stream_##name[(test) ? 1 : -1]
AHX_ASSERT(synthesis_size, sizeof(Synthesis) == 0x2014);
AHX_ASSERT(synthesis_index, offsetof(Synthesis, index) == 1);
AHX_ASSERT(synthesis_position, offsetof(Synthesis, position) == 4);
AHX_ASSERT(synthesis_coefficients, offsetof(Synthesis, coefficients) == 0xC);
AHX_ASSERT(synthesis_history, offsetof(Synthesis, history) == 0x10);
AHX_ASSERT(synthesis_window, offsetof(Synthesis, window) == 0x2010);
AHX_ASSERT(stream_size, sizeof(Stream) == 0x4C);
AHX_ASSERT(stream_flags, offsetof(Stream, used) == 4 && offsetof(Stream, state) == 5 && offsetof(Stream, output_count) == 6 && offsetof(Stream, started) == 7);
AHX_ASSERT(stream_reader, offsetof(Stream, reader) == 8);
AHX_ASSERT(stream_input, offsetof(Stream, input) == 0xC);
AHX_ASSERT(stream_output, offsetof(Stream, output) == 0x10);
AHX_ASSERT(stream_counts, offsetof(Stream, reservedBeforeSampleCounts) == 0x18 && offsetof(Stream, decoded_samples) == 0x1C && offsetof(Stream, input_bytes) == 0x20 && offsetof(Stream, output_samples) == 0x24);
AHX_ASSERT(stream_limits, offsetof(Stream, limit) == 0x28 && offsetof(Stream, notify_at) == 0x2C && offsetof(Stream, notify_count) == 0x30 && offsetof(Stream, reservedAfterNotifyCount) == 0x34);
AHX_ASSERT(stream_index, offsetof(Stream, index) == 0x38);
AHX_ASSERT(stream_notify, offsetof(Stream, notify) == 0x3C && offsetof(Stream, notify_context) == 0x40);
AHX_ASSERT(stream_opaque, offsetof(Stream, opaque44) == 0x44 && offsetof(Stream, opaque48) == 0x48);
AHX_ASSERT(window_storage, sizeof(AHXWindowStorage) == 0x880);
AHX_ASSERT(matrix_storage, sizeof(AHXMatrixStorage) == 0x2080);
AHX_ASSERT(methods, sizeof(BufferMethods) == 0x30 && offsetof(BufferMethods, put) == 0x20 && offsetof(BufferMethods, unget) == 0x1C && offsetof(BufferMethods, available) == 0x24);
AHX_ASSERT(chunk, sizeof(BufferChunk) == 8);
#undef AHX_ASSERT
#endif
