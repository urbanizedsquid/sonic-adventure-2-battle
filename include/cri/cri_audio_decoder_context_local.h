#ifndef MAIN_CRI_AUDIO_DECODER_CONTEXT_LOCAL_H
#define MAIN_CRI_AUDIO_DECODER_CONTEXT_LOCAL_H
#include "MAIN/cri_audio_runtime_local.h"
#include "MAIN/cri_adx_stream_local.h"

typedef struct EncoderPredictor {
    s8 used;
    u8 reservedFilterHeaderBytes[3];
    struct {
        s16 first;
        s16 second;
    } coefficients;
    s16 previous;
    s16 previous2;
} EncoderPredictor;

typedef struct EncoderChannel {
    s8 used;
    u8 reservedFilterHeaderBytes[3];
    struct {
        s16 first;
        s16 second;
    } coefficients;
    s16 previous;
    s16 previous2;
    u32 reservedFilterHistoryWord0;
    u32 reservedFilterHistoryWord1;
    s32 blockSize;
    s16 residual[32];
    s8 quantized[32];
    s32 peak;
    s16 scale;
    u16 ratioAlignment;
    f64 ratio;
    EncoderPredictor *predictor;
    u32 predictorChannelTail;
} EncoderChannel;

struct AudioDecoderContext {
    s8 used;
    s8 state;
    s8 channels;
    s8 ended;
    Buffer *inputs[2], *output;
    u32 reservedStreamIoWords[6];
    s32 reservedBeforeTotal;
    s32 total;
    s32 position;
    s32 retainedSampleLimitDefault;
    s32 reservedBeforeLimit;
    s32 limit;
    s32 blockRoundedFrames;
    s32 blockSize;
    s32 headerSize;
    s32 format;
    s32 frameBytes;
    s32 bits;
    s32 channelCount;
    s32 sampleRate;
    s32 frames;
    s32 frequency;
    s32 loopPaddingSamples;
    s32 loopCount;
    s32 loopStartSample;
    s32 loopStartOffset;
    s32 loopEndSample;
    s32 loopEndOffset;
    EncoderChannel *channel[2];
    s16 previous[2];
    s16 previous2[2];
    s16 samples[2][32];
    s16 residual[2][32];
    s16 scaled[2][32];
    s16 reconstructed[2][32];
    s16 scales[2];
    u32 ratiosAlignment;
    f64 ratios[2];
    u8 blocks[2][16];
};

size_assert(EncoderPredictor, 12);
size_assert(EncoderChannel, 0x90);
size_assert(AudioDecoderContext, 0x2C8);
size_assert(FileReadWork, 0x40);
static_assert(offsetof(EncoderPredictor, previous) == 8);
static_assert(offsetof(EncoderChannel, blockSize) == 0x14);
static_assert(offsetof(EncoderChannel, residual) == 0x18);
static_assert(offsetof(EncoderChannel, quantized) == 0x58);
static_assert(offsetof(EncoderChannel, peak) == 0x78);
static_assert(offsetof(EncoderChannel, scale) == 0x7C);
static_assert(offsetof(EncoderChannel, ratio) == 0x80);
static_assert(offsetof(EncoderChannel, predictor) == 0x88);
static_assert(offsetof(AudioDecoderContext, output) == 0xC);
static_assert(offsetof(AudioDecoderContext, blockSize) == 0x44);
static_assert(offsetof(AudioDecoderContext, headerSize) == 0x48);
static_assert(offsetof(AudioDecoderContext, channelCount) == 0x58);
static_assert(offsetof(AudioDecoderContext, loopCount) == 0x6C);
static_assert(offsetof(AudioDecoderContext, loopEndOffset) == 0x7C);
static_assert(offsetof(AudioDecoderContext, channel) == 0x80);
static_assert(offsetof(AudioDecoderContext, previous) == 0x88);
static_assert(offsetof(AudioDecoderContext, previous2) == 0x8C);
static_assert(offsetof(AudioDecoderContext, samples) == 0x90);
static_assert(offsetof(AudioDecoderContext, residual) == 0x110);
static_assert(offsetof(AudioDecoderContext, scaled) == 0x190);
static_assert(offsetof(AudioDecoderContext, reconstructed) == 0x210);
static_assert(offsetof(AudioDecoderContext, scales) == 0x290);
static_assert(offsetof(AudioDecoderContext, ratios) == 0x298);
static_assert(offsetof(AudioDecoderContext, blocks) == 0x2A8);
static_assert(offsetof(FileReadWork, chunk) == 0x24);
static_assert(offsetof(FileReadWork, notify) == 0x38);
extern AudioDecoderContext audio_decoder_context_table[8];
extern EncoderChannel encoder_channel_table[16];
extern EncoderPredictor encoder_predictor_table[16];
extern s32 criAdpcmScaleLimit;
extern const char *criAudioCopyrightMarker;
extern const f64 adxEncoderPcmPeakTarget;
void ADX_GetCoefficient(s32, s32, s16 *, s16 *);
void ADXCRS_Unlock(void);
void ADXCRS_Lock(void);
void ADXSJE_ExecServer(void);
void adxsje_encode_exec(AudioDecoderContext *);
void adxsje_header_exec(AudioDecoderContext *);
void ADXSJE_SetConfigSfa(AudioDecoderContext *, s32, s32, s32);
void ADXSJE_Stop(AudioDecoderContext *);
void ADXSJE_Start(AudioDecoderContext *);
void ADXSJE_Destroy(AudioDecoderContext *);
AudioDecoderContext *ADXSJE_Create(s32, Buffer *const *, Buffer *);
void ADXSJE_Finish(void);
void ADXSJE_Init(void);
s32 adxsje_output_header(AudioDecoderContext *, Buffer *);
s32 adxsje_write_end_code(AudioDecoderContext *);
s32 adxsje_output_sdata(AudioDecoderContext *);
s32 adxsje_encode_data(AudioDecoderContext *);
void adxsje_set_rsig(AudioDecoderContext *, s32);
s32 adxsje_calc_rsig(AudioDecoderContext *, s32);
s32 adxsje_read_pcm(AudioDecoderContext *, s32, s32, s16 **);
EncoderChannel *adxsje_prdflt_create(s32);
s32 adxsje_write68(const void *, s32, s32, Buffer *);
void SetAdxStreamBaseSector(FileReadWork *, s32);
void SetAdxStreamSectorCount(FileReadWork *, s32);
void ADXSTM_SetSj(FileReadWork *, Buffer *);
s32 ADXSTM_GetFileLen(FileReadWork *);
s32 ADXSTM_SetReqRdSize(FileReadWork *, s32);
s32 ADXSTM_SetBufSize(FileReadWork *, s32, s32);
s32 GetAdxStreamReadSectors(FileReadWork *, s32 *);
#endif
