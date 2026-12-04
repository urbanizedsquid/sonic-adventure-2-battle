#ifndef MAIN_CRI_AHX_DECODE_LOCAL_H
#define MAIN_CRI_AHX_DECODE_LOCAL_H
#include <MAIN/cri_audio_stream.h>
#include <MAIN/cri_stream_queue_local.h>
#include <stl/string.h>
#include <stl/stddef.h>

typedef struct BitReader BitReader;
typedef struct Synthesis Synthesis;
typedef struct Stream Stream;

typedef struct AllocationEntry {
    u32 levels;
    u8 bits;
    u8 grouping;
    u8 quantization_class;
    f32 multiplier;
    f32 offset;
} AllocationEntry;
typedef AllocationEntry AllocationRow[16];

typedef struct FrameHeader {
    s32 version;
    s32 layer;
    s32 protection;
    s32 bitrate;
    s32 frequency;
    s32 padding;
    s32 private_bit;
    s32 mode;
    s32 extension;
    s32 copyright;
    s32 original;
    s32 emphasis;
} FrameHeader;

typedef struct ChannelParams {
    s16 kind;
    s16 value;
    s8 enabled1;
    s8 value1;
    s8 enabled2;
    s8 value2;
    s8 enabled3;
    s8 value3;
    s8 enabled4;
    s8 value4;
    u8 unused0C[4];
} ChannelParams;

typedef union ChannelParameterBlock {
    ChannelParams channels[2];
    s32 words[8];
} ChannelParameterBlock;

typedef struct Config {
    s32 format;
    s32 channels;
    s32 rate;
    s32 sampleFrames;
    s32 subbands;
    s32 joint_bound;
    AllocationRow *table;
    ChannelParameterBlock parameters;
} Config;

typedef struct Decoder {
    f32 *samples;
    /* Real 800-byte buffer: 768 sample bytes plus room for the witnessed alignment. */
    f32 sample_storage[0x320 / sizeof(f32)];
    s8 used;
    s8 ready;
    s8 index;
    s8 unused327;
    s32 block;
    BitReader *reader;
    Synthesis *synthesis;
    FrameHeader header;
    Config config;
    /* Both views describe the same channel-major sample metadata. */
    union {
        u32 allocation[2][32];
        u32 allocation_flat[2 * 32];
    };
    s32 selection[2][32];
    union {
        u32 scales[2][3][32];
        u32 scales_flat[2 * 3 * 32];
    };
    f32 scratch[2][3][32];
} Decoder;

typedef struct DecoderHeaderBuffer { u8 bytes[512]; } DecoderHeaderBuffer;
typedef struct DecoderDebug {
    DecoderHeaderBuffer header;
    s32 before_decode;
    s32 firstDecodeTraceWord;
    s32 secondDecodeTraceWord;
    s32 after_decode;
    s32 after_left;
    s32 after_right;
} DecoderDebug;

typedef struct AudioHeader {
    u8 format;
    u8 frameBytes;
    u8 bits;
    s8 channels;
    u32 sampleRate;
    u32 sampleFrames;
    s16 cutoff;
    s16 groups;
    s16 groupParameterCode;
    u8 unaccessed12[2];
    u32 groupParameter1;
    u32 groupParameter2;
    u32 groupParameter3;
    u32 groupParameter4;
    ChannelParameterBlock parameters;
} AudioHeader;

/* Native clears a real 96-byte parser workspace, then copies eight result words. */
typedef union HeaderWorkspace {
    AudioHeader parsed;
    u32 clearWords[24];
} HeaderWorkspace;

extern AllocationRow ahxBitAllocationRows[32];
extern s32 ahxAllocationSubbandLimits[2];
extern s32 ahxJointStereoBounds[3][4];
extern s32 ahxSampleRates[2][4];
extern f32 ahxScaleFactors[64];
extern s32 ahxPackedSampleMasks[10];
extern u8 ahxGroupedSamples3[3][32];
extern u8 ahxGroupedSamples5[3][128];
extern u8 ahxGroupedSamples9[3][1024];
extern s32 ahxBitReaderCallCount;
extern s32 ahxDecoderInitCount;
extern s32 ahxSubbandDecodeResetState;
extern DecoderDebug decoder_debug;
extern Decoder *ahxDecoderHandles[4];
extern const char adxAttachAhxErrorId[24];
extern const char adxAttachAhxErrorText[20];
extern void (*adxtDestroyStreamCallback)(AudioStream *);
extern void (*adxtAhxExecuteCallback)(PcmTransfer *);
extern void (*adxtAhxSetInputCallback)(Stream *, Buffer *);

s32 ADXB_ScanSync(BitReader *);
s32 ADXB_GetBits(BitReader *, s32);
void ADXCRS_Unlock(void);
void ADXCRS_Lock(void);
s32 AHX_GetTraceCounter(void);
void AHX_DestroySynthesis(Synthesis *);
Synthesis *AHX_CreateSynthesis(void *, s32);
void AHX_FinishSynthesis(void);
void AHX_InitSynthesis(void);
void AHX_SynthesizePcm(Synthesis *, f32 *, s32, s16 *);
s32 CriAhxGetDecodedSamples(Stream *);
s32 CriAhxGetInputBytes(Stream *);
void AHX_ExecStream(Stream *);
void AHX_StopStream(Stream *);
void AHX_StartStream(Stream *);
void CriAhxSetStreamInput(Stream *, Buffer *);
s32 CriAhxGetStreamState(Stream *);
void AHX_DestroyStream(Stream *);
Stream *AHX_CreateStream(Buffer *, s32, Buffer *const *, void *, u32);
void AHX_FinishStream(void);
void AHX_InitStream(void);
void ADXT_Stop(AudioStream *);
void ADXM_UnlockServer(void);
void ADXM_LockServer(void);
void ADXERR_CallErrFunc2(const char *, const char *);

/* Byte-order loads at side-effect-free pointer expressions, matching Native byte reads. */
#define read16(p) ((u16)(((p)[0] << 8) | (p)[1]))
#define read32(p) (((u32)(p)[0] << 24) | ((u32)(p)[1] << 16) | ((u32)(p)[2] << 8) | (p)[3])

s32 AHX_GetBitAllocationTable(s32 index,AllocationRow **table);
void AHX_UnlockStream(void);
void AHX_LockStream(void);
void AHX_DecodeSubbandSamples(BitReader *reader, Config *config, u32 *allocation, u32 *scales, s32 scaleBlock, f32 *samples);
void AHX_ReadScaleFactors(BitReader *reader,Config *config,u32 allocation[][32],s32 selection[][32],u32 scales[][3][32]);
void AHX_ReadBitAllocation(BitReader *reader,Config *config,u32 allocation[][32]);
void AHX_ConfigureFrame(FrameHeader *header, Config *config);
s32 AHX_SelectLayer2Allocation(FrameHeader *header,s32 channels,AllocationRow **table);
s32 AHX_GetBlockSamples(Decoder *decoder);
s32 AHX_GetSampleBits(Decoder *decoder);
s32 AHX_GetDecoderChannels(Decoder *decoder);
s32 AHX_DecodePcmBlock(Decoder *d,s16 *left,s16 *right,s32 requested_samples);
s32 AHX_IsFrameDecoded(Decoder*d);
s32 AHX_ReadFrameHeader(Decoder*d);
void AHX_ReadStreamHeader(Decoder *decoder);
void AHX_ResetDecoderReader(Decoder*d,BitReader*reader);
void AHX_ResetDecoder(Decoder*d);
void AHX_DestroyDecoder(Decoder*d);
Decoder*AHX_CreateDecoder(void*memory,s32 bytes);
void AHX_FinishDecoder(void);
void AHX_InitDecoder(void);
s32 AHX_ParseAudioHeader(const u8 *input,s32 bytes,s32 *payload_bytes,AudioHeader *output);
void AHX_ParseChannelParams(const u8*p,ChannelParams*out);
void ADXT_ExecAHX(PcmTransfer*p);
void ADXT_DetachAHX(AudioStream *audio);
void ADXT_AttachAHX(AudioStream *audio,void *work_buffer,u32 work_bytes);

typedef char ahx_allocation_entry_assert[sizeof(AllocationEntry) == 0x10 ? 1 : -1];
typedef char ahx_allocation_class_assert[offsetof(AllocationEntry, quantization_class) == 0x6 ? 1 : -1];
typedef char ahx_allocation_multiplier_assert[offsetof(AllocationEntry, multiplier) == 0x8 ? 1 : -1];
typedef char ahx_allocation_row_assert[sizeof(AllocationRow) == 0x100 ? 1 : -1];
typedef char ahx_frame_header_assert[sizeof(FrameHeader) == 0x30 ? 1 : -1];
typedef char ahx_channel_params_assert[sizeof(ChannelParams) == 0x10 ? 1 : -1];
typedef char ahx_config_assert[sizeof(Config) == 0x3C ? 1 : -1];
typedef char ahx_decoder_assert[sizeof(Decoder) == 0xBA0 ? 1 : -1];
typedef char ahx_debug_assert[sizeof(DecoderDebug) == 0x218 ? 1 : -1];
typedef char ahx_workspace_assert[sizeof(HeaderWorkspace) == 0x60 ? 1 : -1];
typedef char ahx_pcm_assert[sizeof(PcmTransfer) == 0xB8 ? 1 : -1];
typedef char ahx_Config_table_assert[offsetof(Config, table) == 0x18 ? 1 : -1];
typedef char ahx_Config_channels_assert[offsetof(Config, channels) == 0x4 ? 1 : -1];
typedef char ahx_Config_parameters_assert[offsetof(Config, parameters) == 0x1C ? 1 : -1];
typedef char ahx_Decoder_sample_storage_assert[offsetof(Decoder, sample_storage) == 0x4 ? 1 : -1];
typedef char ahx_Decoder_used_assert[offsetof(Decoder, used) == 0x324 ? 1 : -1];
typedef char ahx_Decoder_ready_assert[offsetof(Decoder, ready) == 0x325 ? 1 : -1];
typedef char ahx_Decoder_index_assert[offsetof(Decoder, index) == 0x326 ? 1 : -1];
typedef char ahx_Decoder_block_assert[offsetof(Decoder, block) == 0x328 ? 1 : -1];
typedef char ahx_Decoder_reader_assert[offsetof(Decoder, reader) == 0x32C ? 1 : -1];
typedef char ahx_Decoder_synthesis_assert[offsetof(Decoder, synthesis) == 0x330 ? 1 : -1];
typedef char ahx_Decoder_header_assert[offsetof(Decoder, header) == 0x334 ? 1 : -1];
typedef char ahx_Decoder_config_assert[offsetof(Decoder, config) == 0x364 ? 1 : -1];
typedef char ahx_Decoder_allocation_assert[offsetof(Decoder, allocation) == 0x3A0 ? 1 : -1];
typedef char ahx_Decoder_selection_assert[offsetof(Decoder, selection) == 0x4A0 ? 1 : -1];
typedef char ahx_Decoder_scales_assert[offsetof(Decoder, scales) == 0x5A0 ? 1 : -1];
typedef char ahx_Decoder_scratch_assert[offsetof(Decoder, scratch) == 0x8A0 ? 1 : -1];
typedef char ahx_DecoderDebug_before_decode_assert[offsetof(DecoderDebug, before_decode) == 0x200 ? 1 : -1];
typedef char ahx_DecoderDebug_after_decode_assert[offsetof(DecoderDebug, after_decode) == 0x20C ? 1 : -1];
typedef char ahx_DecoderDebug_after_left_assert[offsetof(DecoderDebug, after_left) == 0x210 ? 1 : -1];
typedef char ahx_DecoderDebug_after_right_assert[offsetof(DecoderDebug, after_right) == 0x214 ? 1 : -1];
typedef char ahx_AudioHeader_parameters_assert[offsetof(AudioHeader, parameters) == 0x24 ? 1 : -1];
typedef char ahx_AudioHeader_channels_assert[offsetof(AudioHeader, channels) == 0x3 ? 1 : -1];
typedef char ahx_AudioHeader_groups_assert[offsetof(AudioHeader, groups) == 0xE ? 1 : -1];
typedef char ahx_PcmTransfer_state_assert[offsetof(PcmTransfer, state) == 0x4 ? 1 : -1];
typedef char ahx_PcmTransfer_committedFrames_assert[offsetof(PcmTransfer, committedFrames) == 0x98 ? 1 : -1];
typedef char ahx_PcmTransfer_transferredFrames_assert[offsetof(PcmTransfer, transferredFrames) == 0xA0 ? 1 : -1];
typedef char ahx_PcmTransfer_transferredBytes_assert[offsetof(PcmTransfer, transferredBytes) == 0xA4 ? 1 : -1];
typedef char ahx_PcmTransfer_extraDecoder_assert[offsetof(PcmTransfer, extraDecoder) == 0xAC ? 1 : -1];
typedef char ahx_PcmTransfer_configuredBlocks_assert[offsetof(PcmTransfer, configuredBlocks) == 0xB4 ? 1 : -1];
typedef char ahx_stream_decoder_assert[offsetof(PcmStreamTransfer, decoder) == 0x4 ? 1 : -1];
typedef char ahx_audio_input_assert[offsetof(AudioStream, input) == 0x10 ? 1 : -1];
typedef char ahx_audio_outputs_assert[offsetof(AudioStream, outputs) == 0x18 ? 1 : -1];

typedef char ahx_parameter_block_size_assert[sizeof(ChannelParameterBlock) == 0x20 ? 1 : -1];
#endif
