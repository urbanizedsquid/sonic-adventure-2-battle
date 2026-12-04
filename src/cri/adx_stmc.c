/** The ADX stream reader moves disc sectors into stream buffers so decoders can consume data as each read completes. */

#include "assets/main/adx_stmc.inc"

#include "MAIN/cri_adx_stream_local.h"

#include <samt/core.h>

void SetAdxStreamBaseSector(FileReadWork *w, s32 sector)
{
    w->baseSector = sector;
    cvFsSeek(w->file, w->baseSector, 0);
    cvFsTell(w->file);
}

void SetAdxStreamSectorCount(FileReadWork *w, s32 sectors)
{
    w->byteLength = (u32)sectors << 11;
}

void ADXSTM_SetSj(FileReadWork *w, Buffer *buffer)
{
    s32 size;
    w->buffer = buffer;
    size = buffer->methods->available(buffer, 0);
    w->requestBytes = size;
    w->thresholdBytes = size;
}

s32 ADXSTM_GetFileLen(FileReadWork *w)
{
    return w -> byteLength;
}


s32 ADXSTM_SetReqRdSize(FileReadWork *w, s32 n)
{
    w->maxSectors = n;
    return 1;
}

s32 ADXSTM_SetBufSize(FileReadWork *w, s32 threshold, s32 request)
{
    w->thresholdBytes = threshold;
    w->requestBytes = request;
    return 1;
}

s32 GetAdxStreamReadSectors(FileReadWork *w, s32 *out)
{
    s32 position;
    if (w->file)
        position = cvFsTell(w->file) - w->baseSector;
    else
        position = 0;
    *out = position - w->startPosition;
    return 1;
}

s32 adxstmMissingStreamJoinerCount;

static inline void service_reader(FileReadWork *work)
{
    if ((s32)(u8)work->used == 1 && (s32)(u8)work->state == 2) {
        ADXSTMF_ExecHndl(work);
    }
}

void ADXSTM_ExecServer(void)
{
    s32 i;
    FileReadWork *work;

    for (i = 0; i < 40; i++) {
        work = &adxstmf_obj[i];
        service_reader(work);
    }
}

/** Publish completed sectors to the stream buffer and use the remaining free space for the next read. */
void ADXSTMF_ExecHndl(FileReadWork *work)
{
    s32 completedSectors;
    s32 chunkBytes;
    BufferChunk completed;
    BufferChunk rest;
    FileHandle *const *fileSlot;
    Buffer *buffer = work->buffer;
    s32 status;
    s32 bytes;
    s32 position;
    s32 limit;

    if (work->pending == 1) {
        status = cvFsGetStat(work->file);
        if (status == 1) {
            completedSectors = work->pendingSectors;
            bytes = (s32)((u32)completedSectors << 11);
            SJ_SplitChunk(&work->chunk, bytes, &completed, &rest);
            buffer->methods->put(buffer, 1, &completed);
            buffer->methods->unget(buffer, 0, &rest);
            if (*(fileSlot = &work->file) != NULL) {
                position = cvFsTell(work->file);
                position = (s32)((u32)position - (u32)work->baseSector);
            } else {
                position = 0;
            }
            if (work->notifySector == position && work->notify) {
                work->notify(work->context);
            }
            work->totalBytes = (s32)((u32)work->totalBytes + (u32)bytes);
            work->pending = 0;
            if (*fileSlot) {
                position = cvFsTell(work->file);
                position = (s32)((u32)position - (u32)work->baseSector);
            } else {
                position = 0;
            }
            if (position >= (s32)((u32)work->byteLength + 2047) / 2048) {
                work->state = 3;
            }
            work->retries = 0;
        } else if (status == 3) {
            buffer->methods->unget(buffer, 0, &work->chunk);
            limit = adxstmReadRetryLimit;
            if (limit >= 0) {
                if (work->retries >= limit) {
                    work->state = 4;
                } else {
                    work->retries = (s8)((u8)work->retries + 1);
                }
            }
            work->pending = 0;
        }
    }
    if (work->pending == 0) {
        if (!buffer || !buffer->methods) {
            adxstmMissingStreamJoinerCount = (s32)((u32)adxstmMissingStreamJoinerCount + 1);
            return;
        }
        if (buffer->methods->available(buffer, 1) < work->thresholdBytes) {
            s32 sectors;
            s32 capacity;
            buffer->methods->get(buffer, 0, work->requestBytes, &work->chunk);
            sectors = work->notifySector;
            chunkBytes = work->chunk.size;
            capacity = chunkBytes / 2048;
            if (work->file) {
                position = cvFsTell(work->file);
                position = (s32)((u32)position - (u32)work->baseSector);
            } else {
                position = 0;
            }
            sectors = (s32)((u32)sectors - (u32)position);
            if (capacity < sectors) {
                sectors = capacity;
            }
            limit = work->maxSectors;
            sectors = sectors < limit ? sectors : limit;
            if (sectors == 0) {
                buffer->methods->unget(buffer, 0, &work->chunk);
                return;
            }
            work->pendingSectors = cvFsReqRd(work->file, sectors, work->chunk.data);
            if (work->pendingSectors <= 0) {
                buffer->methods->unget(buffer, 0, &work->chunk);
                if (cvFsGetStat(work->file) == 3) {
                    limit = adxstmReadRetryLimit;
                    if (limit >= 0) {
                        if (work->retries >= limit) {
                            work->state = 4;
                        } else {
                            work->retries = (s8)((u8)work->retries + 1);
                        }
                    }
                }
            } else {
                work->pending = 1;
            }
        }
    }
}

/** Arm the end callback for a sector count or use the rounded-up file length when the count is negative. */
void ADXSTM_SetEos(FileReadWork *work, s32 sectors)
{
    if (sectors >= 0) {
        work->notifySector = sectors;
        return;
    }
    work->notifySector = (s32)((u32)work->byteLength + 2047) / 2048;
}

void ADXSTM_EntryEosFunc(FileReadWork *work, void (*callback)(void *), void *context)
{
    work->notify = callback;
    work->context = context;
}

void ADXSTM_Stop(FileReadWork *work)
{
    ADXCRS_Lock();
    if ((s32)(u8)work->pending == 1 && work->file) {
        cvFsStopTr(work->file);
        work->pending = 0;
    }
    ADXCRS_Unlock();
    work->state = 1;
}

s32 ADXSTM_Start(FileReadWork *work)
{
    s32 position;

    if (work->byteLength == 0) {
        work->totalBytes = 0;
        work->startPosition = 0;
        work->state = 3;
    } else {
        work->state = 2;
        work->totalBytes = 0;
        position = 0;
        if (work->file) {
            position = cvFsTell(work->file);
            position = (s32)((u32)position - (u32)work->baseSector);
        }
        work->startPosition = position;
        work->retries = 0;
    }
    return 1;
}

s32 ADXSTM_Tell(FileReadWork *work)
{
    s32 position;

    if (work->file) {
        position = cvFsTell(work->file);
        return (s32)((u32)position - (u32)work->baseSector);
    }
    return 0;
}

/** Seek by sectors relative to this stream's start, which may be inside a larger archive. */
s32 ADXSTM_Seek(FileReadWork *work, s32 sector)
{
    s32 position;

    cvFsSeek(work->file, (s32)((u32)work->baseSector + (u32)sector), 0);
    position = cvFsTell(work->file);
    return (s32)((u32)position - (u32)work->baseSector);
}

s32 ADXSTM_GetStat(FileReadWork *work)
{
    return work ->state;
}


void ADXSTM_Destroy(FileReadWork *work)
{
    if (work) {
        ADXSTM_Stop(work);
        if (work->file) {
            cvFsClose(work->file);
        }
        memset(work, 0, sizeof(*work));
    }
}

static inline void allocate_whole_reader(FileReadWork **result, FileHandle *file, s32 length,
                                         Buffer *buffer, s32 start, s32 count)
{
    FileReadWork *work = NULL;
    s32 i;

    for (i = 0; i < count; ++i) {
        work = &adxstmf_obj[(size_t)start];
        if (work->used == 0) {
            break;
        }
        ++start;
    }
    if (i == count) {
        work = NULL;
    } else {
        ADXSTMF_SetupHandleMember(work, file, 0, length, buffer);
    }
    *result = work;
}

static inline FileReadWork *allocate_subfile_reader(FileHandle *file, s32 base, s32 length,
                                                    Buffer *buffer, s32 start, s32 count)
{
    FileReadWork *work = NULL;
    s32 i;

    for (i = 0; i < count; ++i) {
        work = &adxstmf_obj[(size_t)start];
        if (work->used == 0) {
            break;
        }
        ++start;
    }
    if (i == count) {
        return NULL;
    }
    ADXSTMF_SetupHandleMember(work, file, base, length, buffer);
    return work;
}

static inline void position_reader(FileReadWork *work)
{
    if (work) {
        cvFsSeek(work->file, work->baseSector, 0);
        cvFsTell(work->file);
    }
}

FileReadWork *OpenAdxStreamFile(const char *name, Buffer *buffer)
{
    s32 length = cvFsGetFileSize(name);
    FileHandle *file = cvFsOpen(name, 0, 0);
    FileReadWork *work;
    if (!file) {
        ADXERR_CallErrFunc2(adxstmOpenFileError, name);
        return 0;
    }
    allocate_whole_reader(&work, file, length, buffer, adxstmRealtimeSlotBase,
                          adxstmRealtimeSlotCount);
    if (work != NULL) {
        ADXSTM_Seek(work, 0);
    }
    return work;
}

FileReadWork *ADXSTM_OpenFnameEx(const char *name, s32 mode, Buffer *buffer)
{
    s32 length;
    FileHandle *file;
    FileReadWork *work;
    if (mode == 0) {
        length = cvFsGetFileSize(name);
    } else {
        length = cvFsGetFileSizeEx(name, mode);
    }
    file = cvFsOpen(name, mode, 0);
    if (!file) {
        ADXERR_CallErrFunc2(adxstmOpenFileError, name);
        return 0;
    }
    allocate_whole_reader(&work, file, length, buffer, adxstmFileSlotBase, adxstmFileSlotCount);
    if (work != NULL) {
        ADXSTM_Seek(work, 0);
    }
    return work;
}

FileReadWork *ADXSTM_OpenFnameRangeExRt(const char *name, s32 mode, s32 base, s32 sectors,
                                        Buffer *buffer)
{
    FileHandle *file = cvFsOpen(name, mode, 0);
    FileReadWork *work;
    if (!file) {
        ADXERR_CallErrFunc2(adxstmOpenRangeError, name);
        return 0;
    }
    work = allocate_subfile_reader(file, base, (s32)((u32)sectors << 11), buffer,
                                   adxstmRealtimeSlotBase, adxstmRealtimeSlotCount);
    position_reader(work);
    return work;
}

void ADXSTMF_SetupHandleMember(FileReadWork *work, FileHandle *file, s32 base, s32 length,
                               Buffer *buffer)
{
    work->state = 1;
    work->pending = 0;
    work->buffer = buffer;
    work->file = file;
    work->startPosition = 0;
    work->baseSector = base;
    work->byteLength = length;
    work->maxSectors = 512;
    work->notifySector = (s32)((u32)work->byteLength + 2047) / 2048;
    work->used = 1;
}

void ADXSTM_Finish(void)
{
    cvFsFinish();
}

s32 ADXSTM_Init(void)
{
    memset(adxstmf_obj, 0, sizeof(adxstmf_obj));
    return 1;
}

const char
    adxstmOpenRangeError[] ATTRIBUTE_ALIGN(4) = "E00041205 ADXSTM_OpenFnameRangeExRt: can't open ";
const char adxstmOpenFileError[] ATTRIBUTE_ALIGN(4) = "E00041205 ADXSTM_OpenFnameEx: can't open ";

s32 adxstmRealtimeSlotCount = ASSET_adxstmRealtimeSlotCount;
s32 adxstmFileSlotBase = ASSET_adxstmFileSlotBase;
s32 adxstmFileSlotCount = ASSET_adxstmFileSlotCount;

s32 adxstmReadRetryLimit;
s32 adxstmRealtimeSlotBase;

FileReadWork adxstmf_obj[40];
