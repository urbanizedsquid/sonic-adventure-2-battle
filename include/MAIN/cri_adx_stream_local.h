#ifndef MAIN_CRI_ADX_STREAM_LOCAL_H
#define MAIN_CRI_ADX_STREAM_LOCAL_H

#include "MAIN/cri_stream_control_local.h"
#include "MAIN/cri_virtual_file_local.h"

struct FileReadWork {
    s8 used;
    s8 state;
    s8 pending;
    s8 retries;
    Buffer *buffer;
    FileHandle *file;
    s32 startPosition;
    s32 baseSector;
    s32 byteLength;
    s32 requestBytes;
    s32 thresholdBytes;
    s32 pendingSectors;
    BufferChunk chunk;
    s32 maxSectors;
    s32 notifySector;
    s32 totalBytes;
    void (*notify)(void *);
    void *context;
};

extern FileReadWork adxstmf_obj[40];
extern s32 adxstmRealtimeSlotBase;
extern s32 adxstmReadRetryLimit;
extern s32 adxstmMissingStreamJoinerCount;
extern s32 adxstmRealtimeSlotCount;
extern s32 adxstmFileSlotBase;
extern s32 adxstmFileSlotCount;
extern const char adxstmOpenRangeError[];
extern const char adxstmOpenFileError[];

void SJ_SplitChunk(BufferChunk *, s32, BufferChunk *, BufferChunk *);
void ADXERR_CallErrFunc2(const char *, const char *);
void ADXCRS_Lock(void);
void ADXCRS_Unlock(void);
void ADXSTM_ExecServer(void);
void ADXSTMF_ExecHndl(FileReadWork *);
void ADXSTM_SetEos(FileReadWork *, s32);
void ADXSTM_EntryEosFunc(FileReadWork *, void (*)(void *), void *);
FileReadWork *OpenAdxStreamFile(const char *, Buffer *);
FileReadWork *ADXSTM_OpenFnameEx(const char *, s32, Buffer *);
void ADXSTMF_SetupHandleMember(FileReadWork *, FileHandle *, s32, s32, Buffer *);
void ADXSTM_Finish(void);
s32 ADXSTM_Init(void);

#define ADX_STREAM_ASSERT(name, test) typedef char adx_stream_##name[(test) ? 1 : -1]
ADX_STREAM_ASSERT(size, sizeof(FileReadWork) == 0x40);
ADX_STREAM_ASSERT(pool, sizeof(adxstmf_obj) == 0xA00);
ADX_STREAM_ASSERT(buffer, offsetof(FileReadWork, buffer) == 4);
ADX_STREAM_ASSERT(file, offsetof(FileReadWork, file) == 8);
ADX_STREAM_ASSERT(startPosition, offsetof(FileReadWork, startPosition) == 0xC);
ADX_STREAM_ASSERT(baseSector, offsetof(FileReadWork, baseSector) == 0x10);
ADX_STREAM_ASSERT(byteLength, offsetof(FileReadWork, byteLength) == 0x14);
ADX_STREAM_ASSERT(requestBytes, offsetof(FileReadWork, requestBytes) == 0x18);
ADX_STREAM_ASSERT(thresholdBytes, offsetof(FileReadWork, thresholdBytes) == 0x1C);
ADX_STREAM_ASSERT(pendingSectors, offsetof(FileReadWork, pendingSectors) == 0x20);
ADX_STREAM_ASSERT(chunk, offsetof(FileReadWork, chunk) == 0x24);
ADX_STREAM_ASSERT(maxSectors, offsetof(FileReadWork, maxSectors) == 0x2C);
ADX_STREAM_ASSERT(notifySector, offsetof(FileReadWork, notifySector) == 0x30);
ADX_STREAM_ASSERT(totalBytes, offsetof(FileReadWork, totalBytes) == 0x34);
ADX_STREAM_ASSERT(notify, offsetof(FileReadWork, notify) == 0x38);
ADX_STREAM_ASSERT(context, offsetof(FileReadWork, context) == 0x3C);
#undef ADX_STREAM_ASSERT
#endif
