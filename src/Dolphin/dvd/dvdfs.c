/** Resolve paths against the disc file table and translate file-relative I/O into drive commands. */

#include "Dolphin/dvd.h"
#include "Dolphin/os.h"
#include "Dolphin/hw_regs.h"
#include <ctype.h>
#include <stddef.h>

typedef struct FSTEntry FSTEntry;

struct FSTEntry {
    uint isDirAndStringOff;
    uint parentOrPosition;
    uint nextEntryOrLength;
};

static OSBootInfo *BootInfo;
static FSTEntry *FstStart;
static char *FstStringStart;
static u32 MaxEntryNum;
static u32 currentDirectory = 0;
OSThreadQueue __DVDThreadQueue;
u32 __DVDLongFileNameFlag = FALSE;

static void cbForReadAsync(s32 result, DVDCommandBlock *block);
static void cbForReadSync(s32 result, DVDCommandBlock *block);
static void cbForSeekAsync(s32 result, DVDCommandBlock *block);
static void cbForSeekSync(s32 result, DVDCommandBlock *block);
static void cbForPrepareStreamAsync(s32 result, DVDCommandBlock *block);
static void cbForPrepareStreamSync(s32 result, DVDCommandBlock *block);


void __DVDFSInit()
{
    BootInfo = (OSBootInfo *)OSPhysicalToCached(0);
    FstStart = (FSTEntry *)BootInfo->FSTLocation;

    if (FstStart) {
        MaxEntryNum = FstStart[0].nextEntryOrLength;
        FstStringStart = (char *)&(FstStart[MaxEntryNum]);
    }
}

/* For convenience */
#define entryIsDir(i)   (((FstStart[i].isDirAndStringOff & 0xff000000) == 0) ? FALSE : TRUE)
#define stringOff(i)    (FstStart[i].isDirAndStringOff & ~0xff000000)
#define parentDir(i)    (FstStart[i].parentOrPosition)
#define nextDir(i)      (FstStart[i].nextEntryOrLength)
#define filePosition(i) (FstStart[i].parentOrPosition)
#define fileLength(i)   (FstStart[i].nextEntryOrLength)





static inline BOOL isSame(const char *path, const char *string)
{
    while (*string != '\0') {
        if (tolower(*path++) != tolower(*string++)) {
            return FALSE;
        }
    }

    if ((*path == '/') || (*path == '\0')) {
        return TRUE;
    }
    return FALSE;
}

/** Resolve a disc path from the root or current directory. Return -1 when no entry matches. */


s32 DVDConvertPathToEntrynum(const char *pathPtr)
{
    const char *ptr;
    char *stringPtr;
    BOOL isDir;
    u32 length;
    u32 dirLookAt;
    u32 i;
    const char *origPathPtr = pathPtr;
    const char *extentionStart;
    BOOL illegal;
    BOOL extention;

    dirLookAt = currentDirectory;

    while (1) {
        if (*pathPtr == '\0') {
            return (s32)dirLookAt;
        } else if (*pathPtr == '/') {
            dirLookAt = 0;
            pathPtr++;
            continue;
        } else if (*pathPtr == '.') {
            if (*(pathPtr + 1) == '.') {
                if (*(pathPtr + 2) == '/') {
                    dirLookAt = parentDir(dirLookAt);
                    pathPtr += 3;
                    continue;
                } else if (*(pathPtr + 2) == '\0') {
                    return (s32)parentDir(dirLookAt);
                }
            } else if (*(pathPtr + 1) == '/') {
                pathPtr += 2;
                continue;
            } else if (*(pathPtr + 1) == '\0') {
                return (s32)dirLookAt;
            }
        }

        if (!__DVDLongFileNameFlag) {
            extention = FALSE;
            illegal = FALSE;

            for (ptr = pathPtr; (*ptr != '\0') && (*ptr != '/'); ptr++) {
                if (*ptr == '.') {
                    if ((ptr - pathPtr > 8) || (extention == TRUE)) {
                        illegal = TRUE;
                        break;
                    }
                    extention = TRUE;
                    extentionStart = ptr + 1;

                } else if (*ptr == ' ') {
                    illegal = TRUE;
                }
            }

            if ((extention == TRUE) && (ptr - extentionStart > 3)) {
                illegal = TRUE;
            }

            if (illegal) {
#if OS_BUILD_VERSION >= 20011002L
                OSPanic(TERNARY_BUILD_MATCHING("dvdfs.c", __FILE__), TERNARY_BUILD_MATCHING(376, __LINE__),
                        "DVDConvertEntrynumToPath(possibly DVDOpen or DVDChangeDir or DVDOpenDir): specified directory or file "
                        "(%s) doesn't match standard 8.3 format. This is a temporary restriction and will be removed soon\n",
                        origPathPtr);
#else
                OSPanic(TERNARY_BUILD_MATCHING("dvdfs.c", __FILE__), TERNARY_BUILD_MATCHING(373, __LINE__),
                        "DVDConvertEntrynumToPath(possibly DVDOpen or DVDChangeDir or DVDOpenDir): specified directory or file "
                        "(%s) doesn't match standard 8.3 format. This is a temporary restriction and will be removed soon\n",
                        origPathPtr);
#endif
            }
        } else {
            for (ptr = pathPtr; (*ptr != '\0') && (*ptr != '/'); ptr++)
                ;
        }

        isDir = (*ptr == '\0') ? FALSE : TRUE;
        length = (u32)(ptr - pathPtr);

        ptr = pathPtr;

        for (i = dirLookAt + 1; i < nextDir(dirLookAt); i = entryIsDir(i) ? nextDir(i) : (i + 1)) {
            if ((entryIsDir(i) == FALSE) && (isDir == TRUE)) {
                continue;
            }

            stringPtr = FstStringStart + stringOff(i);

            if (isSame(ptr, stringPtr) == TRUE) {
                goto next_hier;
            }
        }

        return -1;

    next_hier:
        if (!isDir) {
            return (s32)i;
        }

        dirLookAt = i;
        pathPtr += length + 1;
    }
}









BOOL DVDOpen(const char *fileName, DVDFileInfo *fileInfo)
{
    s32 entry;
    char currentDir[128];

    entry = DVDConvertPathToEntrynum(fileName);

    if (0 > entry) {
        DVDGetCurrentDir(currentDir, sizeof(currentDir));
        OSReport("Warning: DVDOpen(): file '%s' was not found under %s.\n", fileName, currentDir);
        return FALSE;
    }

    if (entryIsDir(entry)) {
        return FALSE;
    }

    fileInfo->startAddr = filePosition(entry);
    fileInfo->length = fileLength(entry);
    fileInfo->callback = (DVDCallback)NULL;
    fileInfo->cBlock.state = DVD_STATE_END;

    return TRUE;
}




BOOL DVDClose(DVDFileInfo *fileInfo)
{
    DVDCancel(&(fileInfo->cBlock));
    return TRUE;
}





static inline u32 myStrncpy(char *dest, const char *src, u32 maxlen)
{
    u32 i = maxlen;

    while ((i > 0) && (*src != 0)) {
        *dest++ = *src++;
        i--;
    }

    return (maxlen - i);
}




static u32 entryToPath(u32 entry, char *path, u32 maxlen)
{
    char *name;
    u32 loc;

    if (entry == 0) {
        return 0;
    }

    name = FstStringStart + stringOff(entry);

    loc = entryToPath(parentDir(entry), path, maxlen);

    if (loc == maxlen) {
        return loc;
    }

    *(path + loc++) = '/';

    loc += myStrncpy(path + loc, name, maxlen - loc);

    return loc;
}





static inline BOOL DVDConvertEntrynumToPath(s32 entrynum, char *path, u32 maxlen)
{
    u32 loc;

    loc = entryToPath((u32)entrynum, path, maxlen);

    if (loc == maxlen) {
        path[maxlen - 1] = '\0';
        return FALSE;
    }

    if (entryIsDir(entrynum)) {
        if (loc == maxlen - 1) {
            path[loc] = '\0';
            return FALSE;
        }

        path[loc++] = '/';
    }

    path[loc] = '\0';
    return TRUE;
}




BOOL DVDGetCurrentDir(char *path, u32 maxlen)
{
    return DVDConvertEntrynumToPath((s32)currentDirectory, path, maxlen);
}





BOOL DVDChangeDir(const char *dirName)
{
    s32 entry;
    entry = DVDConvertPathToEntrynum(dirName);
    if ((entry < 0) || (entryIsDir(entry) == FALSE)) {
        return FALSE;
    }

    currentDirectory = (u32)entry;

    return TRUE;
}



/** Submit a file-relative read with room for a short aligned transfer past the file end. */
BOOL DVDReadAsyncPrio(DVDFileInfo *fileInfo, void *addr, s32 length, s32 offset, DVDCallback callback, s32 prio)
{
    if (!((0 <= offset) && (offset < fileInfo->length))) {
#if OS_BUILD_VERSION >= 20011002L
        OSPanic(TERNARY_BUILD_MATCHING("dvdfs.c", __FILE__), TERNARY_BUILD_MATCHING(739, __LINE__), "DVDReadAsync(): specified area is out of the file  ");
#else
        OSPanic(TERNARY_BUILD_MATCHING("dvdfs.c", __FILE__), TERNARY_BUILD_MATCHING(735, __LINE__), "DVDReadAsync(): specified area is out of the file  ");
#endif
    }

    if (!((0 <= offset + length) && (offset + length < fileInfo->length + DVD_MIN_TRANSFER_SIZE))) {
#if OS_BUILD_VERSION >= 20011002L
        OSPanic(TERNARY_BUILD_MATCHING("dvdfs.c", __FILE__), TERNARY_BUILD_MATCHING(745, __LINE__), "DVDReadAsync(): specified area is out of the file  ");
#else
        OSPanic(TERNARY_BUILD_MATCHING("dvdfs.c", __FILE__), TERNARY_BUILD_MATCHING(741, __LINE__), "DVDReadAsync(): specified area is out of the file  ");
#endif
    }

    fileInfo->callback = callback;
    DVDReadAbsAsyncPrio(&(fileInfo->cBlock), addr, length, (s32)(fileInfo->startAddr + offset), cbForReadAsync, prio);

    return TRUE;
}




static void cbForReadAsync(s32 result, DVDCommandBlock *block)
{
    DVDFileInfo *fileInfo;

    fileInfo = (DVDFileInfo *)((char *)block - offsetof(DVDFileInfo, cBlock));
    if (fileInfo->callback) {
        (fileInfo->callback)(result, fileInfo);
    }
}



/** Sleep until the queued read completes and return a byte count or a DVD result code. */
s32 DVDReadPrio(DVDFileInfo *fileInfo, void *addr, s32 length, s32 offset, s32 prio)
{
    BOOL result;
    DVDCommandBlock *block;
    s32 state;
    BOOL enabled;
    s32 retVal;

    if (!((0 <= offset) && (offset < fileInfo->length))) {
#if OS_BUILD_VERSION >= 20011002L
        OSPanic(TERNARY_BUILD_MATCHING("dvdfs.c", __FILE__), TERNARY_BUILD_MATCHING(809, __LINE__), "DVDRead(): specified area is out of the file  ");
#else
        OSPanic(TERNARY_BUILD_MATCHING("dvdfs.c", __FILE__), TERNARY_BUILD_MATCHING(805, __LINE__), "DVDRead(): specified area is out of the file  ");
#endif
    }

    if (!((0 <= offset + length) && (offset + length < fileInfo->length + DVD_MIN_TRANSFER_SIZE))) {
#if OS_BUILD_VERSION >= 20011002L
        OSPanic(TERNARY_BUILD_MATCHING("dvdfs.c", __FILE__), TERNARY_BUILD_MATCHING(815, __LINE__), "DVDRead(): specified area is out of the file  ");
#else
        OSPanic(TERNARY_BUILD_MATCHING("dvdfs.c", __FILE__), TERNARY_BUILD_MATCHING(811, __LINE__), "DVDRead(): specified area is out of the file  ");
#endif
    }

    block = &(fileInfo->cBlock);

    result = DVDReadAbsAsyncPrio(block, addr, length, (s32)(fileInfo->startAddr + offset), cbForReadSync, prio);

    if (result == FALSE) {
        return DVD_RESULT_FATAL_ERROR;
    }

    enabled = OSDisableInterrupts();

    while (TRUE) {
        state = ((volatile DVDCommandBlock *)block)->state;

        if (state == DVD_STATE_END) {
            retVal = (s32)block->transferredSize;
            break;
        }
        if (state == DVD_STATE_FATAL_ERROR) {
            retVal = DVD_RESULT_FATAL_ERROR;
            break;
        }
        if (state == DVD_STATE_CANCELED) {
            retVal = DVD_RESULT_CANCELED;
            break;
        }

        OSSleepThread(&__DVDThreadQueue);
    }

    OSRestoreInterrupts(enabled);
    return retVal;
}





























































#define RoundUp32KB(x)   (((u32)(x) + 32 * 1024 - 1) & ~(32 * 1024 - 1))
#define Is32KBAligned(x) (((u32)(x) & (32 * 1024 - 1)) == 0)



























static void cbForReadSync(s32 result, DVDCommandBlock *block)
{
    OSWakeupThread(&__DVDThreadQueue);
}

/** Include bytes from the active DMA transfer when reporting read progress. */
s32 DVDGetTransferredSize(DVDFileInfo *fileinfo) {
    s32 bytes;
    DVDCommandBlock *cb;

    cb = &(fileinfo->cBlock);

    switch (cb->state) {
    case DVD_STATE_COVER_CLOSED:
    case DVD_STATE_NO_DISK:
    case DVD_STATE_COVER_OPEN:
    case DVD_STATE_WRONG_DISK:
    case DVD_STATE_FATAL_ERROR:
    case DVD_STATE_MOTOR_STOPPED:
    case DVD_STATE_CANCELED:
    case DVD_STATE_END:
    case 0xb:
        bytes = (s32)cb->transferredSize;
        break;
    case DVD_STATE_WAITING:
        bytes = 0;
        break;
    case DVD_STATE_BUSY:
        bytes = (s32)(cb->transferredSize + (cb->currTransferSize - __DIRegs[6]));
        break;
    default:
        // ASSERTLINE(0x524, FALSE);
        break;
    }
    return bytes;
}
