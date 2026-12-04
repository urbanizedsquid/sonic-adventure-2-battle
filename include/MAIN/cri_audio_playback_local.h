#ifndef MAIN_CRI_AUDIO_PLAYBACK_LOCAL_H
#define MAIN_CRI_AUDIO_PLAYBACK_LOCAL_H

#include "MAIN/cri_audio_decode_local.h"
#include "MAIN/cri_adx_header_local.h"
#include "MAIN/cri_error_dispatch_local.h"

typedef struct RingBuffer RingBuffer;
typedef struct AudioAuxiliary AudioAuxiliary;
typedef struct AudioBackend AudioBackend;

#include <MAIN/cri_audio_stream.h>

extern AudioStream criAudioStreams[16];
extern s32 adxtReferenceTick;
extern s32 adxtMovieTimingMode;
extern s32 adxtServerCycleState;
extern s32 adxtPcmTransferServiceState;
extern s32 adxtFileServerState;
extern s32 adxtStreamServerState;
extern s32 adxtAudioAndLinkServerState;
extern s32 adxtTimeDenominator;
extern s32 adxtLastBackendDataCount;
extern s32 adxtLastOutputAvailable;
extern s32 adxtLastDecoderChannelCount;
extern f32 adxtMovieTimingError;
extern void (*adxtDestroyStreamCallback)(AudioStream *);
extern const f32 adxtInitialTimingError;
extern const f32 adxtMillisecondsPerSecond;
extern const f32 adxtPositiveResyncThresholdMs;
extern const f32 adxtNegativeResyncThresholdMs;
extern const f64 adxtInputBlockThresholdRatio;
// DEV: CRI open entries retain the ADXT banner with a discarded pointer load
extern const char *const volatile adxtLibraryVersionText;
extern const char adx_tlk_e8101208_adxt_set_out_pan_parameter_error_text[];
extern const char adx_tlk2_e8101205_adxt_start_fname_can_t_open_text[];
extern const char adx_tlk2_e8101202_adxt_start_afs_can_t_open_text[];
extern const char adx_tsvr_e9081001_adxt_stat_decinfo_can_t_play_this_number_of_channels_text[];
extern const char adx_tsvr_e8101201_adxt_trap_entry_not_enough_data_text[];
extern char adxt_afs_entry_path[256];

RingBuffer *CriRingBufferCreate(u8 *, s32, s32);
void SJ_SplitChunk(BufferChunk *, s32, BufferChunk *, BufferChunk *);
void cvFsServiceDevices(void);
void ADXCRS_Unlock(void);
void ADXCRS_Lock(void);
void ADXERR_ItoA2(s32, s32, char *, s32);
void ADXAMP_SetSfreq(AudioAuxiliary *, s32);
void ADXAMP_Destroy(AudioAuxiliary *);
u8 *CriPcmGetHeader(PcmStreamTransfer *);
s32 ADXSJD_GetLpEndOfst(PcmStreamTransfer *);
s32 ADXSJD_GetLpEndPos(PcmStreamTransfer *);
s32 ADXSJD_GetLpStartOfst(PcmStreamTransfer *);
s32 ADXSJD_GetLpStartPos(PcmStreamTransfer *);
s32 ADXSJD_GetNumLoop(PcmStreamTransfer *);
s32 ADXSJD_GetTotalNumSmpl(PcmStreamTransfer *);
s32 ADXSJD_GetBlkSmpl(PcmStreamTransfer *);
s32 ADXSJD_GetOutBps(PcmStreamTransfer *);
s32 ADXSJD_GetNumChan(PcmStreamTransfer *);
s32 ADXSJD_GetSfreq(PcmStreamTransfer *);
s32 ADXSJD_GetFormat(PcmStreamTransfer *);
void CriPcmSetNotifyBytes(PcmStreamTransfer *, s32);
void CriPcmSetNotifyCount(PcmStreamTransfer *, s32);
void CriPcmSetNotifyPosition(PcmStreamTransfer *, s32);
void CriPcmSetNotifyCallback(PcmStreamTransfer *, void (*)(void *), void *);
void CriPcmSetDecodedCount(PcmStreamTransfer *, s32);
s32 CriPcmGetTotal(PcmStreamTransfer *);
void CriPcmUpdateTransfers(void);
void ADXSJD_ExecHndl(PcmStreamTransfer *);
void ADXSJD_Stop(PcmStreamTransfer *);
void ResetStreamDecoder(PcmStreamTransfer *);
void ADXSJD_SetMaxDecSmpl(PcmStreamTransfer *, s32);
void ADXSJD_SetInSj(PcmStreamTransfer *, Buffer *);
s32 ADXSJD_GetStat(PcmStreamTransfer *);
void ADXSJD_Destroy(PcmStreamTransfer *);
PcmStreamTransfer *ADXSJD_Create(Buffer *, s32, Buffer **);
void ADXSTM_ExecServer(void);
void ADXSTM_SetEos(FileReadWork *, s32);
void ADXSTM_EntryEosFunc(FileReadWork *, void (*)(void *), void *);
FileReadWork *OpenAdxStreamFile(const char *, Buffer *);
s32 ADXRNA_SetStmHdInfo(AudioBackend *, u8 *);
void ADXRNA_SetTotalNumSmpl(AudioBackend *, s32);
void ADXRNA_SetBitPerSmpl(AudioBackend *, s32);
void ADXRNA_SetOutPan(AudioBackend *, s32, s32);
void ADXRNA_SetOutVol(AudioBackend *, s32);
void ADXRNA_SetSfreq(AudioBackend *, s32);
void ADXRNA_SetNumChan(AudioBackend *, s32);
void ADXRNA_ExecServer(void);
s32 ADXRNA_GetNumRoom(AudioBackend *);
s32 ADXRNA_GetNumData(AudioBackend *);
void ADXRNA_GetPlaybackTime(AudioBackend *, s32 *, s32 *);
void ADXRNA_SetPlaySw(AudioBackend *, s32);
void ADXRNA_SetTransSw(AudioBackend *, s32);
void ADXRNA_Destroy(AudioBackend *);
AudioBackend *ADXRNA_Create(Buffer **, s32);
s32 ADXF_GetFileArchiveEntry(s32, s32, char *, s32 *, s32 *, s32 *);
void ADXF_ExecServer(void);
void gcCiLinkedStreamServiceHook(void);

void ADXT_CallDestroyCallback(AudioStream *);
s32 ADXT_InsertSilence(AudioStream *, s32, s32);
s32 ADXT_IsEndcode(const u16 *, s32, s32 *);
s32 ADXT_IsHeader(const u16 *, s32, s32 *);
void ADXT_SetTimeOfst(AudioStream *, s32);
void ADXT_EntryErrFunc(CvFsErrorCallback, void *);
void ADXT_SetTranspose(AudioStream *stream, s32 semitones, s32 cents);
void ADXT_Pause(AudioStream *, s32);
void ADXT_ClearErrCode(AudioStream *);
s32 ADXT_GetErrCode(AudioStream *);
void ADXT_ExecServer(void);
void AdxPlaybackSetSignedMode(AudioStream *, s32);
void AdxPlaybackSetFrameRate(AudioStream *, s32);
s32 AdxPlaybackGetGain(AudioStream *);
void ADXT_SetOutVol(AudioStream *, s32);
s32 ADXT_GetOutPan(AudioStream *, s32);
void ADXT_SetOutPan(AudioStream *, s32, s32);
s32 ADXT_GetNumChan(AudioStream *);
s32 ADXT_GetSfreq(AudioStream *);
s32 ADXT_GetNumSmpl(AudioStream *);
void ADXT_GetTime(AudioStream *, s32 *, s32 *);
void AdxtSetMovieTimingMode(s32);
s32 AdxPlaybackGetState(AudioStream *);
void ADXT_Stop(AudioStream *);
void ADXT_StartSj(AudioStream *, Buffer *);
void AdxtStartFileRead(AudioStream *);
void ADXT_StartStreamDecoder(AudioStream *, Buffer *);
void ADXT_Destroy(AudioStream *);
AudioStream *ADXT_Create(s32, u8 *, s32);
void ADXT_StartFname(AudioStream *, const char *);
void ADXT_StartAfs(AudioStream *, s32, s32);
void ADXT_ExecHndl(AudioStream *);
void AdxtWaitForPlaybackData(AudioStream *);
void adxt_stat_decinfo(AudioStream *);
void adxt_nlp_trap_entry(void *);
void adxt_update_out_pan(AudioStream *);
void adxt_eos_entry(void *);
void adxt_trap_entry(void *);

#define PLAYBACK_ASSERT(name, test) typedef char playback_##name[(test) ? 1 : -1]
PLAYBACK_ASSERT(size, sizeof(AudioStream) == 0xA4);
PLAYBACK_ASSERT(pool, sizeof(criAudioStreams) == 16 * sizeof(AudioStream));
PLAYBACK_ASSERT(decoder, offsetof(AudioStream, decoder) == 4);
PLAYBACK_ASSERT(reader, offsetof(AudioStream, reader) == 8);
PLAYBACK_ASSERT(backend, offsetof(AudioStream, backend) == 0xC);
PLAYBACK_ASSERT(input, offsetof(AudioStream, input) == 0x10);
PLAYBACK_ASSERT(stream, offsetof(AudioStream, stream) == 0x14);
PLAYBACK_ASSERT(outputs, offsetof(AudioStream, outputs) == 0x18);
PLAYBACK_ASSERT(input_data, offsetof(AudioStream, input_memory.data) == 0x20);
PLAYBACK_ASSERT(channel_data, offsetof(AudioStream, channel_data) == 0x2C);
PLAYBACK_ASSERT(frame_rate, offsetof(AudioStream, frame_rate) == 0x38);
PLAYBACK_ASSERT(blocks, offsetof(AudioStream, blocks) == 0x3C);
PLAYBACK_ASSERT(gain, offsetof(AudioStream, gain) == 0x40);
PLAYBACK_ASSERT(gains, offsetof(AudioStream, gains) == 0x42);
PLAYBACK_ASSERT(block_frames, offsetof(AudioStream, block_frames) == 0x48);
PLAYBACK_ASSERT(generation, offsetof(AudioStream, generation) == 0x4C);
PLAYBACK_ASSERT(requested, offsetof(AudioStream, requested_bytes) == 0x50);
PLAYBACK_ASSERT(error, offsetof(AudioStream, error) == 0x60);
PLAYBACK_ASSERT(fade_position, offsetof(AudioStream, fade_position) == 0x64);
PLAYBACK_ASSERT(bounded, offsetof(AudioStream, bounded) == 0x6C);
PLAYBACK_ASSERT(hold, offsetof(AudioStream, hold) == 0x70);
PLAYBACK_ASSERT(paused, offsetof(AudioStream, paused) == 0x72);
PLAYBACK_ASSERT(auxiliary, offsetof(AudioStream, auxiliary) == 0x74);
PLAYBACK_ASSERT(auxiliary_buffers, offsetof(AudioStream, auxiliary_buffers) == 0x78);
PLAYBACK_ASSERT(extra_buffers, offsetof(AudioStream, extra_buffers) == 0x80);
PLAYBACK_ASSERT(offset, offsetof(AudioStream, offset) == 0x88);
PLAYBACK_ASSERT(limit, offsetof(AudioStream, limit) == 0x8C);
PLAYBACK_ASSERT(position, offsetof(AudioStream, position) == 0x90);
PLAYBACK_ASSERT(file, offsetof(AudioStream, file) == 0x94);
PLAYBACK_ASSERT(pending, offsetof(AudioStream, pending) == 0x98);
PLAYBACK_ASSERT(reference_time, offsetof(AudioStream, reference_time) == 0x9C);
PLAYBACK_ASSERT(reference_tick, offsetof(AudioStream, reference_tick) == 0xA0);
#undef PLAYBACK_ASSERT
#endif
