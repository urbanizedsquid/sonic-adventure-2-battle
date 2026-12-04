#ifndef MAIN_CRI_AUDIO_DECODE_LOCAL_H
#define MAIN_CRI_AUDIO_DECODE_LOCAL_H
#include <MAIN/cri_audio_stream.h>

#include "MAIN/cri_stream_control_local.h"
#include "MAIN/cri_adpcm_decoder_local.h"

typedef struct Stream Stream;

typedef struct NativePcmHeader {
    u8 signatureAndVersionPrefix[7];
    u8 paragraphs;
    u8 encoding;
    u8 channelFlags;
    u16 interleaveIndex;
    s32 payloadBytes;
    u8 unaccessed10[0x1A];
    u16 sampleRate;
} NativePcmHeader;

extern PcmTransfer pcm_transfer_table[16];
extern s32 sfaInitCount;
extern const char *const volatile sfaLibraryVersionText;
extern void (*adxtAhxExecuteCallback)(PcmTransfer *);
extern void (*adxtAhxSetInputCallback)(Stream *, Buffer *);
extern u16 adxMuLawToPcmTable[256];
extern const char adx_baif_form_text[5];
extern const char adx_baif_aiff_text[5];
extern const char adx_bau_snd_text[5];
extern const char adx_bau_sd_text[4];
extern const char adx_bsps_spsd_text[5];
extern const char adx_bwav_riff_text[5];
extern const char adx_bwav_wave_text[5];
extern const char *adxWaveFormatChunkId;
extern const char *adxWaveDataChunkId;
extern const char adx_bsc_e1060101_adxb_decode_header_adx_text[];
extern const char adx_bsc_can_t_play_ahx_data_by_this_handle_text[];

s32 ADX_DecodeInfo(const u8 *, s32, s16 *, s8 *, s8 *, s8 *, s8 *, s32 *, s32 *, s32 *);
s32 ADX_DecodeInfoExADPCM2(const u8 *, s32, s16 *);
s32 ADX_DecodeLoopInfo(const u8 *, s32, s32 *, s16 *, s16 *, s32 *, s32 *, s32 *, s32 *);
void ADXERR_CallErrFunc2(const char *, const char *);

void SFA_Finish(void);
void SFA_Init(void);
void ADXB_ExecOneAhx(PcmTransfer *transfer);
void ADXB_SetAhxDecSmpl(PcmTransfer *transfer,s32 bytes);
void ADXB_SetAhxInSj(PcmTransfer *transfer, Buffer *input);
void ADXB_ExecOneAiff(PcmTransfer *transfer);
void ADXB_ExecOneAiff8(PcmTransfer *transfer);
void ADXB_ExecOneAiff16(PcmTransfer *transfer);
s32 ADXB_DecodeHeaderAiff(PcmTransfer *r,const u8 *data,s32 bytes);
s32 adxb_DecodeInfoAiff(const u8 *data,s32 bytes,s16 *offset,s8 *format,s8 *bits,s8 *frameBytes,s8 *channels,s32 *rate,s32 *frames,s32 *blockSize);
s32 ADXB_CheckAiff(const void *data);
const u8 *adxb_get_aiff_audio(const u8 *data,s32 *rate,s32 *channels,s32 *bits,s32 *frames);
void ADXB_ExecOneAu(PcmTransfer *r);
void ADXB_ExecOneAuUlaw(PcmTransfer *transfer);
void ADXB_ExecOneAu8(PcmTransfer *transfer);
void ADXB_ExecOneAu16(PcmTransfer *transfer);
s32 ADXB_DecodeHeaderAu(PcmTransfer *r,const u8 *data,s32 bytes);
s32 adxb_DecodeInfoAu(const u8 *data,s32 bytes,s16 *offset,s8 *format,s8 *bits,s8 *frameBytes,s8 *channels,s32 *rate,s32 *frames,s32 *blockSize,s32 *encoding);
s32 ADXB_CheckAu(const void *data);
const u8 *adxb_get_au_audio(const u8 *memory,s32 bytes,s32 *rate,s32 *channels,s32 *sample_bits,s32 *frames,s32 *format);
void ADXB_ExecHndl(PcmTransfer *r);
void ADXB_CommitDecodedSamples(PcmTransfer *state);
void ADXB_SubmitPcmDecodeBlocks(PcmTransfer *state);
s32 ADXB_GetDecNumSmpl(PcmTransfer *r);
s32 ADXB_GetDecDtLen(PcmTransfer *r);
void ADXB_Reset(PcmTransfer *r);
void ADXB_Stop(PcmTransfer *r);
void ADXB_Start(PcmTransfer *r);
void ADXB_EntryData(PcmTransfer *r,void *data,s32 size);
s32 ADXB_GetStat(PcmTransfer *r);
s32 ADXB_GetLpEndOfst(PcmTransfer *r);
s32 ADXB_GetLpEndPos(PcmTransfer *r);
s32 ADXB_GetLpStartOfst(PcmTransfer *r);
s32 ADXB_GetLpStartPos(PcmTransfer *r);
s32 ADXB_GetNumLoop(PcmTransfer *r);
s32 ADXB_GetTotalNumSmpl(PcmTransfer *r);
s32 ADXB_GetBlkSmpl(PcmTransfer *r);
s32 ADXB_GetOutBps(PcmTransfer *r);
s32 ADXB_GetNumChan(PcmTransfer *r);
s32 ADXB_GetSfreq(PcmTransfer *r);
s32 CriAudioGetCodecFamily(PcmTransfer *r);
s16 *ADXB_GetPcmBuf(PcmTransfer *r);
void ADXB_EntryGetWrFunc(PcmTransfer *r,void *(*callback)(void *,s32 *,s32 *,s32 *),void *context);
s32 ADXB_DecodeHeader(PcmTransfer *r,const u8 *data,s32 size);
s32 ADXB_DecodeHeaderAdx(PcmTransfer *r,const u8 *data,s32 size);
void ADXB_Destroy(PcmTransfer *r);
PcmTransfer *ADXB_Create(s32 mode,s16 *buffer,s32 capacity,s32 stride);
void adxb_DefAddWr(void *context,s32 bytes,s32 frames);
void *adxb_DefGetWr(void *context,s32 *offset,s32 *available,s32 *remaining);
void ADXB_Init(void);
s32 ADXB_CheckSpsd(const void *data);
void ADXB_ExecOneSpsd(PcmTransfer *transfer);
s32 ADXB_DecodeHeaderSpsd(PcmTransfer *r,const u8 *data,s32 size);
int ADX_DecodeInfoSpsd(const NativePcmHeader *header,int inputBytes,s16 *offset,s8 *format,s8 *bits,
               s8 *frameBytes,s8 *channels,s32 *sampleRate,s32 *sampleFrames,s32 *blockSize,s16 *encoding);
void ADXB_ExecOneWav(PcmTransfer*r);
s32 ADXB_CheckWav(const void *data);
void ADXB_ExecOneWav4(PcmTransfer *transfer);
void ADXB_ExecOneWav8(PcmTransfer *transfer);
void ADXB_ExecOneWav16(PcmTransfer *transfer);
s32 ADXB_DecodeHeaderWav(PcmTransfer *r,const u8 *data,s32 size);
s32 ADX_DecodeInfoWav(const u8 *data,s32 bytes,s16 *data_offset,s8 *flag,
    s8 *bits,s8 *stride,s8 *channels,s32 *rate,s32 *samples,s32 *format,s16 *kind);

#define PCM_ASSERT(name, test) typedef char pcm_##name[(test) ? 1 : -1]
PCM_ASSERT(work_size, sizeof(PcmWork) == 0x2C);
PCM_ASSERT(record_size, sizeof(PcmTransfer) == 0xB8);
PCM_ASSERT(pool_size, sizeof(pcm_transfer_table) == 0xB80);
PCM_ASSERT(native_header_size, sizeof(NativePcmHeader) == 0x2C);
PCM_ASSERT(state, offsetof(PcmTransfer, state) == 0x4);
PCM_ASSERT(decoder, offsetof(PcmTransfer, decoder) == 0x8);
PCM_ASSERT(channels, offsetof(PcmTransfer, channels) == 0xE);
PCM_ASSERT(frameBytes, offsetof(PcmTransfer, frameBytes) == 0xF);
PCM_ASSERT(blockSize, offsetof(PcmTransfer, blockSize) == 0x10);
PCM_ASSERT(sampleRate, offsetof(PcmTransfer, sampleRate) == 0x14);
PCM_ASSERT(sampleFrames, offsetof(PcmTransfer, sampleFrames) == 0x18);
PCM_ASSERT(buffer, offsetof(PcmTransfer, buffer) == 0x3C);
PCM_ASSERT(bufferFrames, offsetof(PcmTransfer, bufferFrames) == 0x40);
PCM_ASSERT(bufferStride, offsetof(PcmTransfer, bufferStride) == 0x44);
PCM_ASSERT(scratch4C, offsetof(PcmTransfer, scratch4C) == 0x4C);
PCM_ASSERT(work, offsetof(PcmTransfer, work) == 0x50);
PCM_ASSERT(workScratch, offsetof(PcmTransfer, workScratch) == 0x80);
PCM_ASSERT(acquire, offsetof(PcmTransfer, acquire) == 0x88);
PCM_ASSERT(commit, offsetof(PcmTransfer, commit) == 0x90);
PCM_ASSERT(committedFrames, offsetof(PcmTransfer, committedFrames) == 0x98);
PCM_ASSERT(bufferWriteFrame, offsetof(PcmTransfer, bufferWriteFrame) == 0x9C);
PCM_ASSERT(transferredFrames, offsetof(PcmTransfer, transferredFrames) == 0xA0);
PCM_ASSERT(transferredBytes, offsetof(PcmTransfer, transferredBytes) == 0xA4);
PCM_ASSERT(family, offsetof(PcmTransfer, family) == 0xA8);
PCM_ASSERT(encoding, offsetof(PcmTransfer, encoding) == 0xAA);
PCM_ASSERT(extraDecoder, offsetof(PcmTransfer, extraDecoder) == 0xAC);
PCM_ASSERT(configuredBytes, offsetof(PcmTransfer, configuredBytes) == 0xB0);
PCM_ASSERT(configuredBlocks, offsetof(PcmTransfer, configuredBlocks) == 0xB4);
PCM_ASSERT(work_input, offsetof(PcmWork, input) == 0x0);
PCM_ASSERT(work_available, offsetof(PcmWork, available) == 0x4);
PCM_ASSERT(work_channels, offsetof(PcmWork, channels) == 0x8);
PCM_ASSERT(work_frameBytes, offsetof(PcmWork, frameBytes) == 0xC);
PCM_ASSERT(work_blockSize, offsetof(PcmWork, blockSize) == 0x10);
PCM_ASSERT(work_output, offsetof(PcmWork, output) == 0x14);
PCM_ASSERT(work_outputFrames, offsetof(PcmWork, outputFrames) == 0x18);
PCM_ASSERT(work_channelStride, offsetof(PcmWork, channelStride) == 0x1C);
PCM_ASSERT(work_writeOffset, offsetof(PcmWork, writeOffset) == 0x20);
PCM_ASSERT(work_writable, offsetof(PcmWork, writable) == 0x24);
PCM_ASSERT(work_callbackResult, offsetof(PcmWork, callbackResult) == 0x28);
PCM_ASSERT(native_paragraphs, offsetof(NativePcmHeader, paragraphs) == 7);
PCM_ASSERT(native_encoding, offsetof(NativePcmHeader, encoding) == 8);
PCM_ASSERT(native_channels, offsetof(NativePcmHeader, channelFlags) == 9);
PCM_ASSERT(native_payload, offsetof(NativePcmHeader, payloadBytes) == 0xC);
PCM_ASSERT(native_rate, offsetof(NativePcmHeader, sampleRate) == 0x2A);
#undef PCM_ASSERT
#endif
