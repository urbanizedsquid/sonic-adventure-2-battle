#ifndef MAIN_CRI_READ_DEVICE_LOCAL_H
#define MAIN_CRI_READ_DEVICE_LOCAL_H
#include "MAIN/cri_read_archive.h"
#include "MAIN/cri_adx_stream_local.h"
#include "MAIN/cri_gc_runtime_local.h"
#include <Dolphin/dvd.h>
#include <Dolphin/OS/OSCache.h>
#include <Dolphin/OS/OSTime.h>

typedef struct RingBuffer RingBuffer;
RingBuffer *CriRingBufferCreate(u8 *, s32, s32);
void SetAdxStreamBaseSector(FileReadWork *, s32);
void SetAdxStreamSectorCount(FileReadWork *, s32);
void ADXSTM_SetSj(FileReadWork *, Buffer *);
s32 ADXSTM_SetReqRdSize(FileReadWork *, s32);
s32 GetAdxStreamReadSectors(FileReadWork *, s32 *);
void ADXERR_CallErrFunc1(const char *);

typedef struct ReadJob {
    s8 active;
    s8 state;
    u8 flags;
    u8 stopRequested;
    FileReadWork *reader;
    Buffer *resource;
    s32 totalBlocks;
    s32 totalBytes;
    s32 position;
    s32 start;
    s32 length;
    s32 completed;
    void *releaseArg0;
    u32 releaseArg1;
    s32 blockSize;
    s32 base;
    s8 fileName[256];
    void *directory;
} ReadJob;

typedef struct ReadEvent {
    u8 kind;
    u8 phase;
    u16 sequence;
    void *object;
    s32 first;
    s32 second;
} ReadEvent;

typedef struct ArchiveEntry {
    u16 index;
    u16 blocks;
    s32 position;
} ArchiveEntry;

typedef struct DvdStream {
    s8 used;
    u8 unaccessed01;
    s8 state;
    s32 unaccessed04;
    void *buffer;
    s32 command_status;
    s32 block_size;
    s32 byte_size;
    s32 block_count;
    s32 position;
    s32 transferred;
    s32 request_count;
    DVDFileInfo file;
} DvdStream;

typedef struct DvdDriverStatus {
    s32 command_status;
    s8 state;
    s32 cancel_busy;
} DvdDriverStatus;

extern u16 adxfReadEventSequences[16];
extern ReadEvent adxfReadHistory[256];
extern ReadArchive *adxfPartitions[256];
extern ReadJob adxfReadJobs[16];
extern u8 adxfPartitionReadStorage[];
extern s32 adxfInitCount;
extern s32 adxfPartitionReadSlot;
extern s32 adxfPartitionReadEntry;
extern s32 adxfReadHistoryPosition;
extern s32 adxfInvalidateReleasedBuffers;
extern ReadJob *adxfPartitionReadJob;
extern u8 *adxfAlignedPartitionReadBuffer;
extern u8 *adxfPartitionHeaderCursor;
extern const char *const volatile adxfLibraryVersionText;
extern const u8 adx_fs_afs_text[4];
extern DvdDriverStatus dvd_driver_status;
/* The0xFA4 Original owner also retains four unconsumed trailing bytes. */
extern DvdStream dvd_stream_table[40];
extern char gcCiBasePath[256];
extern void *gcCiErrorCallbackContext;
extern DriverError gcCiErrorCallback;
// DEV: Retail gcCiGetInterface reloads and stores its build pointer at +0x1C/+0x20. A plain pointer removes both accesses. The GameCube GCCI 1.09 peer declares the pointer volatile and performs the same retention.
extern const char *volatile gcCiInterfaceVersionPointer;
typedef struct GcCiAccessState {
    s32 enabled;
} GcCiAccessState;

size_assert(GcCiAccessState, 4);
extern GcCiAccessState gc_ci_access_state;
extern FileBackend file_backend;
extern const char gcci_version_banner[];
extern const char gcci_e0092912_handl_null_text[];
extern const char gcci_e0040302_handl_null_text[];
extern const char gcci_e0040303_invalidate_size_text[];

void ADXF_Finish(void);
void ADXF_Init(void);
void ADXF_Ocbi(void *address,u32 bytes);
s32 ADXF_GetFileArchiveEntry(s32 slot, s32 index, char *path, s32 *offset,
                   s32 *position, s32 *blocks);
void ADXF_ExecServer(void);
s32 ADXF_Stop(ReadJob *stream);
s32 ADXF_ReadNw32(ReadJob *job,s32 blocks,void *buffer);
s32 adxf_read_sj32(ReadJob *job, s32 length, Buffer *buffer);
void ADXF_CloseAll(void);
void ADXF_Close(ReadJob *job);
s32 ADXF_Open(ReadJob *job,const char *file,s32 offset);
ReadJob *adxf_CreateAdxFs(void);
s32 ADXF_GetPtStat(s32 slot);
void adxf_SetCmdHstry(s32 kind, s32 phase, void *object, s32 first, s32 second);
void gcci_rd_cbfn(s32 result,DVDFileInfo *file);
s32 gcCiGetNumTr(void *handle);
void gcCiSetSctLen(void *handle, s32 block_size);
s32 gcCiGetSctLen(void *handle);
s32 gcCiGetStat(void *handle);
void gcCiStopTr(void *handle);
s32 gcCiReqRd(void *handle, s32 blocks, void *buffer);
s32 gcCiTell(void *handle);
s32 gcCiSeek(void *handle, s32 offset, s32 whence);
void gcCiClose(void *handle);
void *gcCiOpen(const char *name, s32 ignored_mode, s32 flags);
s32 gcCiGetFileSize(const char *name);
void gcCiEntryErrFunc(DriverError callback, void *context);
void gcCiExecServer(void);
void gcCiLinkedStreamServiceHook(void);
void gcci_ExecOne(DvdStream *read);
FileBackend *gcCiGetInterface(void);
void gcCiSetEnabled(u32 unused0, u32 unused1, u32 unused2, u32 value);

#define READ_DEVICE_ASSERT(name, test) typedef char read_device_##name[(test) ? 1 : -1]
READ_DEVICE_ASSERT(ReadJob_size, sizeof(ReadJob) == 0x138);
READ_DEVICE_ASSERT(ReadJob_fileName, offsetof(ReadJob, fileName) == 0x34);
READ_DEVICE_ASSERT(ReadJob_directory, offsetof(ReadJob, directory) == 0x134);
READ_DEVICE_ASSERT(ReadEvent_size, sizeof(ReadEvent) == 0x10);
READ_DEVICE_ASSERT(ReadArchive_size, sizeof(ReadArchive) == 0x114);
READ_DEVICE_ASSERT(ArchiveEntry_size, sizeof(ArchiveEntry) == 0x8);
READ_DEVICE_ASSERT(DvdStream_size, sizeof(DvdStream) == 0x64);
READ_DEVICE_ASSERT(DvdDriverStatus_size, sizeof(DvdDriverStatus) == 0xC);
READ_DEVICE_ASSERT(DVDFileInfo_size, sizeof(DVDFileInfo) == 0x3C);
READ_DEVICE_ASSERT(ReadJob_active, offsetof(ReadJob, active) == 0x0);
READ_DEVICE_ASSERT(ReadJob_state, offsetof(ReadJob, state) == 0x1);
READ_DEVICE_ASSERT(ReadJob_flags, offsetof(ReadJob, flags) == 0x2);
READ_DEVICE_ASSERT(ReadJob_reader, offsetof(ReadJob, reader) == 0x4);
READ_DEVICE_ASSERT(ReadJob_resource, offsetof(ReadJob, resource) == 0x8);
READ_DEVICE_ASSERT(ReadJob_totalBlocks, offsetof(ReadJob, totalBlocks) == 0xC);
READ_DEVICE_ASSERT(ReadJob_totalBytes, offsetof(ReadJob, totalBytes) == 0x10);
READ_DEVICE_ASSERT(ReadJob_position, offsetof(ReadJob, position) == 0x14);
READ_DEVICE_ASSERT(ReadJob_start, offsetof(ReadJob, start) == 0x18);
READ_DEVICE_ASSERT(ReadJob_length, offsetof(ReadJob, length) == 0x1C);
READ_DEVICE_ASSERT(ReadJob_completed, offsetof(ReadJob, completed) == 0x20);
READ_DEVICE_ASSERT(ReadJob_releaseArg0, offsetof(ReadJob, releaseArg0) == 0x24);
READ_DEVICE_ASSERT(ReadJob_releaseArg1, offsetof(ReadJob, releaseArg1) == 0x28);
READ_DEVICE_ASSERT(ReadJob_blockSize, offsetof(ReadJob, blockSize) == 0x2C);
READ_DEVICE_ASSERT(ReadJob_base, offsetof(ReadJob, base) == 0x30);
READ_DEVICE_ASSERT(ReadEvent_sequence, offsetof(ReadEvent, sequence) == 0x2);
READ_DEVICE_ASSERT(ReadEvent_object, offsetof(ReadEvent, object) == 0x4);
READ_DEVICE_ASSERT(ReadEvent_first, offsetof(ReadEvent, first) == 0x8);
READ_DEVICE_ASSERT(ReadEvent_second, offsetof(ReadEvent, second) == 0xC);
READ_DEVICE_ASSERT(ReadArchive_next, offsetof(ReadArchive, next) == 0x0);
READ_DEVICE_ASSERT(ReadArchive_headerSize, offsetof(ReadArchive, headerSize) == 0x4);
READ_DEVICE_ASSERT(ReadArchive_count, offsetof(ReadArchive, count) == 0x8);
READ_DEVICE_ASSERT(ReadArchive_overrides, offsetof(ReadArchive, overrides) == 0xC);
READ_DEVICE_ASSERT(ReadArchive_state, offsetof(ReadArchive, state) == 0xE);
READ_DEVICE_ASSERT(ReadArchive_path, offsetof(ReadArchive, path) == 0x10);
READ_DEVICE_ASSERT(ReadArchive_offset, offsetof(ReadArchive, offset) == 0x110);
READ_DEVICE_ASSERT(DvdStream_used, offsetof(DvdStream, used) == 0x0);
READ_DEVICE_ASSERT(DvdStream_state, offsetof(DvdStream, state) == 0x2);
READ_DEVICE_ASSERT(DvdStream_buffer, offsetof(DvdStream, buffer) == 0x8);
READ_DEVICE_ASSERT(DvdStream_command_status, offsetof(DvdStream, command_status) == 0xC);
READ_DEVICE_ASSERT(DvdStream_block_size, offsetof(DvdStream, block_size) == 0x10);
READ_DEVICE_ASSERT(DvdStream_byte_size, offsetof(DvdStream, byte_size) == 0x14);
READ_DEVICE_ASSERT(DvdStream_block_count, offsetof(DvdStream, block_count) == 0x18);
READ_DEVICE_ASSERT(DvdStream_position, offsetof(DvdStream, position) == 0x1C);
READ_DEVICE_ASSERT(DvdStream_transferred, offsetof(DvdStream, transferred) == 0x20);
READ_DEVICE_ASSERT(DvdStream_request_count, offsetof(DvdStream, request_count) == 0x24);
READ_DEVICE_ASSERT(DvdStream_file, offsetof(DvdStream, file) == 0x28);
READ_DEVICE_ASSERT(DvdDriverStatus_state, offsetof(DvdDriverStatus, state) == 0x4);
READ_DEVICE_ASSERT(DvdDriverStatus_cancel_busy, offsetof(DvdDriverStatus, cancel_busy) == 0x8);
READ_DEVICE_ASSERT(request_pool, sizeof(adxfReadJobs) == 0x1380);
READ_DEVICE_ASSERT(event_pool, sizeof(adxfReadHistory) == 0x1000);
READ_DEVICE_ASSERT(archive_slots, sizeof(adxfPartitions) == 0x400);
READ_DEVICE_ASSERT(dvd_pool, sizeof(dvd_stream_table) == 0xFA0);
#undef READ_DEVICE_ASSERT
#endif
