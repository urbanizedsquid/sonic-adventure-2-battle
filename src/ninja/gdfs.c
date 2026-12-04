/** Adapt the sector-based Ninja file API to GameCube DVD reads and caller-owned file records. */

#include <samt/core.h>
#include <sa2b_types.h>

#include <MAIN/game_startup_local.h>
#include <ninja/ninja_texture_file_local.h>
#include <MAIN/dvd_threaded_read_local.h>
#include <Dolphin/OS/OSError.h>

/* One caller-owned header followed by fileCount 0x58-byte records. Startup
 * allocates 0x9AC bytes for four records:0x84C+4*0x58. The final eight bytes
 * of each external record are occupied but not accessed by these helpers. */
struct FileHandle {
    FileWorkspace *owner;
    s8 inUse;
    s32 sectorCount;
    s32 byteLength;
    s32 bytePosition;
    DVDFileInfo dvd;
    u8 fileHandleExtension[8];
};
struct FileWorkspace {
    u8 bufferStorage[0x840];
    s32 fileCount;
    void *alignedBuffer;
    FileHandle *records;
};
typedef void (*FileErrorCallback)(s32, s32);

extern FileWorkspace *gdfsWorkspace;
extern FileErrorCallback gdfsErrorCallback;
extern s32 gdfsErrorContext;
char gdfs_gdfs_c_text[7] ATTRIBUTE_ALIGN(8) = "gdfs.c";
char gdfs_illegal_file_access_text[] ATTRIBUTE_ALIGN(8) = "illegal file access";
void FillMemoryBytes(void *, u8, u32);
s32 gdFsChangeDir(const char *path);
s32 gdFsGetFileSize(FileHandle *, s32 *);
void GdfsSetErrorCallback(FileErrorCallback, s32);

size_assert(FileHandle, 0x58);
size_assert(FileWorkspace, 0x84C);
size_assert(DVDFileInfo, 0x3C);
static_assert(offsetof(FileHandle, owner) == 0x0);
static_assert(offsetof(FileHandle, inUse) == 0x4);
static_assert(offsetof(FileHandle, sectorCount) == 0x8);
static_assert(offsetof(FileHandle, byteLength) == 0xc);
static_assert(offsetof(FileHandle, bytePosition) == 0x10);
static_assert(offsetof(FileHandle, dvd) == 0x14);
static_assert(offsetof(FileHandle, fileHandleExtension) == 0x50);
static_assert(offsetof(FileWorkspace, fileCount) == 0x840);
static_assert(offsetof(FileWorkspace, alignedBuffer) == 0x844);
static_assert(offsetof(FileWorkspace, records) == 0x848);
static_assert(offsetof(DVDFileInfo, length) == 0x34);


// Install the first workspace and clear its file records.
/* Startup supplies two additional unused platform arguments. */

#pragma push
#pragma opt_propagation off
void GdfsInitializeWorkspace(s32 fileCount, FileWorkspace *workspace, s32 third, s32 fourth)
{
    FileWorkspace *active;

    if (gdfsWorkspace == 0) {
        gdfsWorkspace = workspace;
        active = gdfsWorkspace;
        active->fileCount = fileCount;
        active->alignedBuffer = (void *)(((u32)active + 31U) & ~31U);
        active->records = (FileHandle *)(workspace + 1);
        FillMemoryBytes(workspace + 1, 0, (u32)fileCount * sizeof(FileHandle));
    }
}
#pragma pop


s32 gdFsChangeDir(const char *path)
{
    DVDChangeDir(path);
    return 0;
}
// Open the DVD file in a free record and round its length up to whole sectors.
FileHandle *GdfsOpenFile(const char *filename, s32 mode)
{
    FileHandle *result = 0;
    int index = 0;
    for (; index < gdfsWorkspace->fileCount; index++) {
        if (gdfsWorkspace->records[index].inUse == 0) break;
    }
    if (index == gdfsWorkspace->fileCount) return 0;
    /* The clear uses the workspace index even when the free file record is elsewhere. */
    FillMemoryBytes(&gdfsWorkspace[index], 0, sizeof(FileHandle));
    if (DVDOpen(filename, &gdfsWorkspace->records[index].dvd)) {
        result = &gdfsWorkspace->records[index];
        result->owner = gdfsWorkspace;
        result->inUse = 1;
        result->bytePosition = 0;
        result->sectorCount = (result->dvd.length + 2047U) >> 11;
        result->byteLength = result->dvd.length;
    }
    return result;
}

void gdFsClose(FileHandle *file)
{
    DVDClose(&file->dvd);
    file->inUse = 0;
}

s32 GdfsGetSectorCount(FileHandle *file, s32 *sectors)
{
    if (file == NULL)
        return 0;
    *sectors = file->sectorCount;
    return 1;
}

s32 gdFsGetFileSize(FileHandle *file, s32 *length)
{
    if (file == NULL)
        return 0;
    *length = file->byteLength;
    return 1;
}

void GdfsSetErrorCallback(FileErrorCallback callback, s32 context)
{
    gdfsErrorCallback = callback;
    gdfsErrorContext = context;
}
// Read from a sector boundary and round the final transfer up to 32 bytes.
s32 gdFsRead(FileHandle *file, s32 sectors, void *buffer)
{
    u32 requestedBytes;
    s32 bytes;
    s32 position;
    s32 endPosition;
    s32 fileLength;

    if (file == NULL)
        return -10;
    if ((file->bytePosition & 0x7FF) != 0)
        OSPanic(gdfs_gdfs_c_text, 402, gdfs_illegal_file_access_text);
    requestedBytes = (u32)sectors << 11;
    bytes = (s32)requestedBytes;
    endPosition = position = file->bytePosition;
    endPosition = (s32)((u32)endPosition + requestedBytes);
    if (endPosition > (fileLength = file->byteLength))
        bytes = (s32)(((u32)fileLength - (u32)position + 31U) & ~31U);
    if (ReadDvdWithThreadedCallbacks(&file->dvd, buffer, bytes, position) < 0) {
        if (gdfsErrorCallback != NULL)
            gdfsErrorCallback(gdfsErrorContext, -20);
        return -35;
    }
    /* Native advances by the whole request, including a clipped final read. */
    file->bytePosition = (s32)((u32)file->bytePosition + requestedBytes);
    return 0;
}

s32 gdfsErrorContext;

struct FileWorkspace;

/* The active file workspace and the installed file error handler. */
void (*gdfsErrorCallback)(s32 command, s32 error);
struct FileWorkspace *gdfsWorkspace;
