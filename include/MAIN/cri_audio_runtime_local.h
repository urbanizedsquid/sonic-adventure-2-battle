#ifndef MAIN_CRI_AUDIO_RUNTIME_LOCAL_H
#define MAIN_CRI_AUDIO_RUNTIME_LOCAL_H

#include "MAIN/cri_audio_decode_local.h"
#include "MAIN/cri_server_callbacks.h"

typedef struct RingBuffer RingBuffer;
typedef struct AudioDecoderContext AudioDecoderContext;
typedef struct AudioAuxiliary AudioAuxiliary;

#include <MAIN/cri_audio_stream.h>

/* Byte extents only: these separately owned spans are cleared or supplied to
 * the ring constructor. The three 0x400-byte views intentionally overlap. */
extern AudioStream criAudioStreams[16];
extern u8 criPcmScratchWindows[0x440];
extern PcmStreamTransfer criPcmTransfers[16];
extern s32 criAudioRuntimeUsers;
extern s32 criAudioUpdateCallbackSlot;
extern s32 adxtReferenceTick;
extern s32 adxtInstallVsyncServer;

s32 CriRingBufferGetMirrorSize(RingBuffer *);
s32 CriRingBufferGetCapacity(RingBuffer *);
u8 *CriRingBufferGetStorage(RingBuffer *);
RingBuffer *CriRingBufferCreate(u8 *, s32, s32);
void CriRingBufferFinish(void);
void CriRingBufferInit(void);
void CriReadBufferFinish(void);
void CriReadBufferInit(void);
void CriUnifiedStreamFinish(void);
void CriUnifiedStreamInit(void);
void SJ_SplitChunk(BufferChunk *, s32, BufferChunk *, BufferChunk *);
void ADXCRS_Unlock(void);
void ADXCRS_Lock(void);
void ADXCRS_Init(void);
void ADXERR_CallErrFunc1(const char *);
void ADXERR_Finish(void);
void ADXERR_Init(void);
void ADXSTM_Finish(void);
s32 ADXSTM_Init(void);
void ADXRNA_EntryErrFunc(CvFsErrorCallback, void *);
void ADXRNA_Finish(void);
void ADXRNA_Init(void);
int adxm_exec_audio_server(void *);
void ADXF_Finish(void);
void ADXF_Init(void);

void ADXSJE_ExecServer(void);
void ADXSJE_SetConfigSfa(AudioDecoderContext *, s32, s32, s32);
void ADXSJE_Stop(AudioDecoderContext *);
void ADXSJE_Start(AudioDecoderContext *);
void ADXSJE_Destroy(AudioDecoderContext *);
AudioDecoderContext *ADXSJE_Create(s32, Buffer *const *, Buffer *);
void ADXSJE_Finish(void);
void ADXSJE_Init(void);

void adxt_exec_server_hook(void);
void ADXT_Finish(void);
void ADXT_Init(void);
void CriAudioRuntimeError(void *, const char *);
void ADXT_InsertHdrSfa(AudioStream *, s32, s32, s32);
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
void UpdateStreamDecoder(PcmStreamTransfer *);
void FinishStreamDecodeBlock(PcmStreamTransfer *);
void adxsjd_decexec_start(PcmStreamTransfer *);
void *adxsjd_get_wr(void *, s32 *, s32 *, s32 *);
void adxsjd_decode_prep(PcmStreamTransfer *);
void ADXSJD_Stop(PcmStreamTransfer *);
void ResetStreamDecoder(PcmStreamTransfer *);
void ADXSJD_SetMaxDecSmpl(PcmStreamTransfer *, s32);
void ADXSJD_SetInSj(PcmStreamTransfer *, Buffer *);
s32 ADXSJD_GetStat(PcmStreamTransfer *);
void ADXSJD_Destroy(PcmStreamTransfer *);
PcmStreamTransfer *ADXSJD_Create(Buffer *, s32, Buffer **);
void CriPcmClearTransfers(void);
void CriPcmInitTransfers(void);

#define RUNTIME_ASSERT(name, test) typedef char runtime_##name[(test) ? 1 : -1]
RUNTIME_ASSERT(transfer_size, sizeof(PcmStreamTransfer) == 0x9C);
RUNTIME_ASSERT(pool_size, sizeof(criPcmTransfers) == 0x9C0);
RUNTIME_ASSERT(decoder, offsetof(PcmStreamTransfer, decoder) == 4);
RUNTIME_ASSERT(input, offsetof(PcmStreamTransfer, input) == 8);
RUNTIME_ASSERT(output, offsetof(PcmStreamTransfer, output) == 0xC);
RUNTIME_ASSERT(input_chunk, offsetof(PcmStreamTransfer, input_chunk) == 0x14);
RUNTIME_ASSERT(output_chunk, offsetof(PcmStreamTransfer, output_chunk) == 0x1C);
RUNTIME_ASSERT(total, offsetof(PcmStreamTransfer, total) == 0x2C);
RUNTIME_ASSERT(limit, offsetof(PcmStreamTransfer, limit) == 0x38);
RUNTIME_ASSERT(notify_at, offsetof(PcmStreamTransfer, notify_at) == 0x3C);
RUNTIME_ASSERT(notify, offsetof(PcmStreamTransfer, notify) == 0x48);
RUNTIME_ASSERT(data_callback, offsetof(PcmStreamTransfer, data_callback) == 0x50);
RUNTIME_ASSERT(header, offsetof(PcmStreamTransfer, header) == 0x58);
RUNTIME_ASSERT(header_size, offsetof(PcmStreamTransfer, header_size) == 0x98);
RUNTIME_ASSERT(buffer_unget, offsetof(BufferMethods, unget) == 0x1C);
RUNTIME_ASSERT(buffer_put, offsetof(BufferMethods, put) == 0x20);
#undef RUNTIME_ASSERT
#endif
