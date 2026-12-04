#ifndef MAIN_DVD_THREADED_READ_LOCAL_H
#define MAIN_DVD_THREADED_READ_LOCAL_H

#include <Dolphin/dvd.h>
#include <Dolphin/vi.h>
#include <stl/stddef.h>

typedef struct DvdReadRequest {
    DVDFileInfo *file;
    void *destination;
    s32 length;
    s32 offset;
} DvdReadRequest;

typedef int (*DvdReadGate)(void);
typedef void (*DvdReadStatusCallback)(int status);
typedef void (*DvdReadPollCallback)(void);

typedef char dvd_request_size_assert[sizeof(DvdReadRequest) == 16 ? 1 : -1];
typedef char dvd_request_file_assert[offsetof(DvdReadRequest, file) == 0 ? 1 : -1];
typedef char dvd_request_destination_assert[offsetof(DvdReadRequest, destination) == 4 ? 1 : -1];
typedef char dvd_request_length_assert[offsetof(DvdReadRequest, length) == 8 ? 1 : -1];
typedef char dvd_request_offset_assert[offsetof(DvdReadRequest, offset) == 12 ? 1 : -1];
typedef char dvd_file_size_assert[sizeof(DVDFileInfo) == 0x3C ? 1 : -1];
typedef char dvd_file_command_assert[offsetof(DVDFileInfo, cBlock) == 0 ? 1 : -1];
typedef char dvd_file_length_assert[offsetof(DVDFileInfo, length) == 0x34 ? 1 : -1];
typedef char dvd_thread_size_assert[sizeof(OSThread) == 0x310 ? 1 : -1];

extern OSThread gDvdReadWorkerThread;
extern u8 gDvdReadWorkerStack[0x2000];
extern DvdReadRequest gDvdReadRequest;
extern DvdReadGate gDvdThreadedReadGate;
extern DvdReadStatusCallback gDvdReadErrorStatusCallback;
extern DvdReadStatusCallback gDvdReadRecoveryCallback;
extern DvdReadPollCallback gDvdReadRetraceCallback;
extern DvdReadPollCallback gDvdReadErrorPollCallback;
extern DvdReadRequest *gCurrentDvdReadRequest;

void *DvdReadWorker(void *argument);
s32 ReadDvdWithThreadedCallbacks(DVDFileInfo *file, void *destination, s32 length, s32 offset);
void SetDvdThreadedReadGate(DvdReadGate callback);
void SetDvdReadErrorStatusCallback(DvdReadStatusCallback callback);
void SetDvdReadRecoveryCallback(DvdReadStatusCallback callback);
void SetDvdReadRetraceCallback(DvdReadPollCallback callback);
void SetDvdReadErrorPollCallback(DvdReadPollCallback callback);

#endif
