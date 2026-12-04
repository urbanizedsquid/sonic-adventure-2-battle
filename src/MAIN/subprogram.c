/** Loads stage REL modules and their resource files, including camera archives and demo inputs. */
#include "assets/main/subprogram.inc"

#include <MAIN/subprogram_local.h>
#include <MAIN/prs_archive_scratch.h>

const char subprogram_chaomain_text[] = {ASSET_subprogram_chaomain_text};
static const char demoFile[] = {ASSET_demoFile};
static const char packedDemo[] = {ASSET_packedDemo};
static const char bigfootModule[] = {ASSET_bigfootModule};
static const char hotshotModule[] = {ASSET_hotshotModule};
static const char flyingDogModule[] = {ASSET_flyingDogModule};
static const char bigBogyModule[] = {ASSET_bigBogyModule};
static const char golemModule[] = {ASSET_golemModule};
static const char golemEModule[] = {ASSET_golemEModule};
static const char last1Module[] = {ASSET_last1Module};
static const char last2Module[] = {ASSET_last2Module};
static const char readResultLog[] = {ASSET_readResultLog};
static const char moduleLog[] = {ASSET_moduleLog};
static const char bssLog[] = {ASSET_bssLog};
static const char heapLog[] = {ASSET_heapLog};
static const char cameraArchive[] = {ASSET_cameraArchive};
static const char cameraSet[] = {ASSET_cameraSet};
static const char characterCameraSet[] = {ASSET_characterCameraSet};
static const char cameraLine[] = {ASSET_cameraLine};

const char stage_character_resource_code_s[2] ATTRIBUTE_ALIGN(8) = "S";
const char stage_character_resource_code_t[2] ATTRIBUTE_ALIGN(4) = "T";
const char stage_character_resource_code_m[2] ATTRIBUTE_ALIGN(4) = "M";
const char stage_character_resource_code_e[2] ATTRIBUTE_ALIGN(4) = "E";
const char stage_character_resource_code_k[2] ATTRIBUTE_ALIGN(4) = "K";
const char stage_character_resource_code_b[2] ATTRIBUTE_ALIGN(4) = "B";
const char stage_character_resource_code_a[2] ATTRIBUTE_ALIGN(4) = "A";
const char stage_character_resource_code_l[2] ATTRIBUTE_ALIGN(4) = "L";
const char stage_character_resource_code_underscore[2] ATTRIBUTE_ALIGN(4) = "_";
const char stage_character_resource_code_z[2] ATTRIBUTE_ALIGN(4) = "Z";
const char stage_rel_d_suffix[2] ATTRIBUTE_ALIGN(4) = "D";
const char subprogram_rel_text[5] ATTRIBUTE_ALIGN(4) = ".REL";

char *cameraArchiveCharacterSuffixes[11] = {
    (char *)stage_character_resource_code_s,          (char *)stage_character_resource_code_t,
    (char *)stage_character_resource_code_m,          (char *)stage_character_resource_code_e,
    (char *)stage_character_resource_code_k,          (char *)stage_character_resource_code_b,
    (char *)stage_character_resource_code_a,          (char *)stage_character_resource_code_l,
    (char *)stage_character_resource_code_underscore, (char *)stage_character_resource_code_z,
    (char *)stage_character_resource_code_z};

/** Runs stage and REL shutdown callbacks before unlinking the module and releasing heap storage. */
void UnloadRelSubprogram(void)
{
    gActiveSubprogram->ctrl.subprgepilog();
    ((RelModuleEntry)gRelModuleHeader->epilog)(gRelModuleHeader);
    OSUnlink(&gRelModuleHeader->info);
    if (gRelModuleUsesHeap) {
        if (gRelModuleBss && gRelModuleBssAllocation) {
            syFree(gRelModuleBssAllocation);
            gRelModuleBss = NULL;
            gRelModuleBssAllocation = NULL;
        }
        if (gRelModuleHeader && gRelModuleAllocation) {
            syFree(gRelModuleAllocation);
            gRelModuleHeader = NULL;
            gRelModuleAllocation = NULL;
        }
    }
}

void CallActiveSubprogramProlog(void)
{
    gActiveSubprogram->ctrl.subprgprolog();
}

s32 UpdateActiveSubprogram(void)
{
    return gActiveSubprogram->ctrl.subprgmanager();
}

/** Links a stage REL using either the fixed stage buffer or a heap allocation for the module and BSS. */
void LoadRelSubprogram(const char *name, s32 allocated)
{

    char filename[32];
    s32 length;
    s32 file_length;
    s32 allocation_length;
    FileHandle *file;
    strcpy(filename, name);
    if (strcmp(subprogram_chaomain_text, name) != 0)
        strcat(filename, stage_rel_d_suffix);
    strcat(filename, subprogram_rel_text);
    gRelModuleUsesHeap = allocated;
    if (gRelModuleUsesHeap == 0) {
        if (ReadResourceFile(filename, (void *)0x811FFE60, &length) == 0) {
            gRelModuleHeader = (OSModuleHeader *)0x811FFE60;
            gRelModuleBss = (void *)(((u32)length + 0x811FFE7F) & ~31U);
            OSLink(&gRelModuleHeader->info, gRelModuleBss);
            ((RelModuleEntry)gRelModuleHeader->prolog)(gRelModuleHeader);
        }
    } else {
        file = GdfsOpenFile(filename, 0);
        if (file == 0)
            allocation_length = -1;
        else {
            if (gdFsGetFileSize(file, &file_length) == 0)
                file_length = -1;
            gdFsClose(file);
            allocation_length = file_length;
        }
        gRelModuleAllocation = MAlloc((u32)allocation_length + 32);
        gRelModuleHeader = (OSModuleHeader *)(((u32)gRelModuleAllocation + 31) & ~31U);
        if (ReadResourceFile(filename, gRelModuleHeader, &length) == 0) {
            gRelModuleBssAllocation = MAlloc(gRelModuleHeader->bssSize + 32);
            gRelModuleBss = (void *)(((u32)gRelModuleBssAllocation + 31) & ~31U);
            OSLink(&gRelModuleHeader->info, gRelModuleBss);
            ((RelModuleEntry)gRelModuleHeader->prolog)(gRelModuleHeader);
            return;
        }
        syFree(gRelModuleAllocation);
        gRelModuleHeader = 0;
    }
}

SUBPRG_HEADER *GetActiveSubprogram(void)
{
    return gActiveSubprogram;
}

void SetActiveSubprogram(SUBPRG_HEADER *header)
{
    gActiveSubprogram = header;
}

s32 GetResourceFileSize(const char *path)
{
    void *file = GdfsOpenFile(path, 0);
    s32 size;
    if (!file)
        return -1;
    if (!gdFsGetFileSize(file, &size))
        size = -1;
    gdFsClose(file);
    return size;
}

/** Returns the decompressed size on success and a negative disc-read status on failure. */
s32 LoadPrsResource(const char *path, void *destination)
{
    s32 result = ReadResourceFile(path, (void *)0x80FFFE60, NULL);
    if (result >= 0)
        result = (s32)DecompressPrs((void *)0x80FFFE60, destination);
    return result;
}

/** Returns the disc-read status after unpacking the archive into the caller's buffer. */
s32 LoadPrsResourceStatus(const char *path, void *destination)
{
    s32 result = ReadResourceFile(path, (void *)0x80FFFE60, NULL);
    if (result >= 0)
        DecompressPrs((void *)0x80FFFE60, destination);
    return result;
}

s32 ReadResourceFileSize(const char *path, void *buffer)
{
    s32 size = 0;
    ReadResourceFile(path, buffer, &size);
    return size;
}

s32 LoadResourceIntoBuffer(const char *path, void *buffer)
{
    return ReadResourceFile(path, buffer, NULL);
}

/** Unpacks a PRS file in shared scratch space and returns a caller-owned copy. */
void *LoadPrsResourceAlloc(const char *filename)
{
    enum { DVD_SECTOR_SHIFT = 11, DVD_SECTOR_SIZE = 1 << DVD_SECTOR_SHIFT };
    s32 readBytes;
    s32 wordCount;
    u8 *buffer;

    readBytes = GetResourceFileSize(filename);
    if (readBytes == -1) {
        return NULL;
    }
    buffer = (u8 *)OSPhysicalToCached(PRS_READ_LIMIT_PHYSICAL) -
             (((readBytes + DVD_SECTOR_SIZE - 1) >> DVD_SECTOR_SHIFT) << DVD_SECTOR_SHIFT);
    if (ReadResourceFile(filename, buffer, NULL) >= 0) {
        readBytes = DecompressPrs(buffer, OSPhysicalToCached(PRS_OUTPUT_BUFFER_PHYSICAL));
    } else {
        return NULL;
    }
    buffer = MAlloc(readBytes);
    if (buffer == NULL) {
        return NULL;
    }
    if (readBytes & 3) {
        wordCount = 1;
    } else {
        wordCount = 0;
    }
    wordCount += (s32)readBytes >> 2;
    njMemCopy4(buffer, OSPhysicalToCached(PRS_OUTPUT_BUFFER_PHYSICAL), wordCount);
    return buffer;
}

void FreeResourceBuffer(void *memory)
{
    syFree( memory );
}


/** Reads a disc file through scratch space and returns a caller-owned buffer of its exact size. */
void *LoadResourceFileAlloc(const char *filename)
{
    s32 readBytes;
    void *memory;

    readBytes = GetResourceFileSize(filename);
    if (readBytes == -1) {
        return NULL;
    }
    memory = MAlloc((u32)readBytes);
    if (memory == NULL) {
        return NULL;
    }
    if (ReadResourceFile(filename, OSPhysicalToCached(PRS_OUTPUT_BUFFER_PHYSICAL), NULL) == -1) {
        syFree(memory);
        return NULL;
    }
    njMemCopy(memory, OSPhysicalToCached(PRS_OUTPUT_BUFFER_PHYSICAL), (u32)readBytes);
    return memory;
}

/** Selects the REL for the current stage or special mode and loads demo inputs where applicable. */
void LoadCurrentStageModule(void)
{
    char filename[32];
    s8 mode;
    u8 twoPlayer;
    u16 stage = GetStageNum();

    if (stage < 60) {
        sprintf(filename, subprogram_stg_02d_format, stage);
        LoadRelSubprogram(filename, 0);
        mode = (s8)sa2GameState.demoMode;
        if (mode == 1) {
            twoPlayer = (s8)sa2GameState.TWO_PLAYER != 0;
            if (twoPlayer)
                strcpy(demo_filename_suffix, demo_two_player_suffix);
            else
                strcpy(demo_filename_suffix, stage_empty_suffix);
            sprintf(filename, demoFile, stage, demo_filename_suffix);
            if (ReadResourceFile(filename, (void *)0x816DFE60, NULL) == -1) {
                sprintf(filename, packedDemo, stage, demo_filename_suffix);
                if (ReadResourceFile(filename, (void *)0x80FFFE60, NULL) >= 0)
                    DecompressPrs((u8 *)0x80FFFE60, (u8 *)0x816DFE60);
            }
        } else if (mode == 3) {
            sa2GameState.demoMode = 1;
        }
    } else {
        switch (stage) {
        case 60:
            LoadRelSubprogram(bigfootModule, 0);
            break;
        case 61:
            LoadRelSubprogram(hotshotModule, 0);
            break;
        case 62:
            LoadRelSubprogram(flyingDogModule, 0);
            break;
        case 63:
            LoadRelSubprogram(bigBogyModule, 0);
            break;
        case 64:
            LoadRelSubprogram(golemModule, 0);
            break;
        case 67:
            LoadRelSubprogram(golemEModule, 0);
            break;
        case 65:
            LoadRelSubprogram(last1Module, 0);
            break;
        case 66:
            LoadRelSubprogram(last2Module, 0);
            break;
        case 70:
        case 71:
            LoadRelSubprogram(subprogram_cart_text, 0);
            break;
        case 90:
            LoadCompressedRelSubprogram(subprogram_chaomain_text);
            break;
        }
    }
}

/** Unpacks a compressed REL in stage memory, reserves its BSS, and runs the module prolog. */
void LoadCompressedRelSubprogram(const char *name)
{
    char filename[32];
    s32 fileSize;
    FileHandle *file;
    s32 compressedAddress;
    s32 bytesRead;
    s32 result;
    s32 compressedSize;
    u32 unpackedSize;

    gRelModuleHeader = (OSModuleHeader *)(((OSGetTick() & 0xFF) + 0x811FFE7F) & 0xFFFFFFE0);
    strcpy(filename, name);
    strcat(filename, subprogram_prs_text);
    file = GdfsOpenFile(filename, 0);
    if (file == NULL) {
        compressedSize = -1;
    } else {
        if (gdFsGetFileSize(file, &fileSize) == 0) {
            fileSize = -1;
        }
        gdFsClose(file);
        compressedSize = fileSize;
    }
    compressedAddress = (0x817BFE60 - compressedSize) & 0xFFFFFFE0;
    bytesRead = ReadResourceFile(filename, (void *)compressedAddress, NULL);

    result = bytesRead;
    if (result >= 0) {
        unpackedSize = DecompressPrs((u8 *)compressedAddress, (u8 *)gRelModuleHeader);

        result = unpackedSize;
    }
    OSReport(readResultLog, filename, result);
    gRelModuleBss = (void *)(((u32)gRelModuleHeader + result + 0x1F) & 0xFFFFFFE0);
    relAlignedBssEnd =
        (void *)(((u32)gRelModuleBss + gRelModuleHeader->bssSize + 0x1F) & 0xFFFFFFE0);
    OSLink(&gRelModuleHeader->info, gRelModuleBss);
    OSReport(moduleLog, gRelModuleHeader);
    OSReport(bssLog, gRelModuleBss);
    OSReport(heapLog, relAlignedBssEnd);
    ((RelModuleEntry)gRelModuleHeader->prolog)(gRelModuleHeader);
}

void RememberResourceDvdError(s32 command, s32 error)
{
    switch (error) {
    case -33:
    case -29:
    case -23:
    case -20:
        sa2GameState.languageAndSystemBytes[3] = (u8)(s8)error;
        return;
    default:
        sa2GameState.languageAndSystemBytes[3] = 0;
        return;
    }
}

void UpdateResourceDvdError(void)
{
    s32 driveStatus;

    if (((s8)sa2GameState.languageAndSystemBytes[3] != 0) || (DVDGetDriveStatus() == 5)) {
        if ((s8)sa2GameState.languageAndSystemBytes[3] != 0) {
            switch ((s8)sa2GameState.languageAndSystemBytes[3]) {
            case -32:
            case -31:
            case -30:
            case -28:
            case -27:
            case -26:
            case -25:
            case -24:
            case -22:
            case -21:
                break;
            case -23:
                sa2GameState.controllerAndMenuBytes[9] = 0x14;
                break;
            case -20:
                sa2GameState.controllerAndMenuBytes[9] = 0x16;
                break;
            case -29:
                sa2GameState.controllerAndMenuBytes[9] = 0x15;
                break;
            case -33:
                sa2GameState.controllerAndMenuBytes[9] = 0x15;
                break;
            }
        }
        driveStatus = DVDGetDriveStatus();
        switch (driveStatus) {
        case 5:
            sa2GameState.controllerAndMenuBytes[9] = 0x14;
            return;
        case 4:
            sa2GameState.controllerAndMenuBytes[9] = 0x15;
            return;
        case 6:
            sa2GameState.controllerAndMenuBytes[9] = 0x15;
            return;
        case -1:
            sa2GameState.controllerAndMenuBytes[9] = 0x17;
            break;
        }
    }
}

typedef struct StageCameraArchive {
    s32 count;
    s32 sizes[4];
} StageCameraArchive;
size_assert(StageCameraArchive, 0x14);

/** Loads stage and character camera data, with separate demo entries and a fallback to loose files. */
void LoadStageCameraArchive(void)
{
    char filename[32];
    s32 stage;
    s32 result;
    u32 remaining;
    const char *suffix;
    s32 *sizes;
    s32 bytes;
    s32 character;
    enum { CAMERA_ARCHIVE_PHYSICAL = 0x010FFE60 };
    StageCameraArchive *bank;
    u8 *payload;
    u32 *clear;
    clear = (u32 *)0x817BFE60;
    for (remaining = 0x8000; remaining != 0; --remaining)
        *clear++ = 0;
    clear = (u32 *)0x817D7E60;
    for (remaining = 0x2000; remaining != 0; --remaining)
        *clear++ = 0;
    stage = GetStageNum();
    sprintf(filename, cameraArchive, stage);
    result = ReadResourceFile(filename, OSPhysicalToCached(PRS_OUTPUT_BUFFER_PHYSICAL), NULL);
    if (result >= 0)
        DecompressPrs(OSPhysicalToCached(PRS_OUTPUT_BUFFER_PHYSICAL),
                      OSPhysicalToCached(CAMERA_ARCHIVE_PHYSICAL));
    if (result != -1) {
        bank = OSPhysicalToCached(CAMERA_ARCHIVE_PHYSICAL);
        payload = OSPhysicalToCached(CAMERA_ARCHIVE_PHYSICAL + 32);
        if (((s8)sa2GameState.demoMode == 1 || (s8)sa2GameState.demoMode == 3) && bank->count > 3) {
            s32 fileCount = bank->count;
            sizes = &bank->sizes[2];
            payload = (u8 *)((uintptr_t)payload + bank->sizes[0] + bank->sizes[1]);
            bank->count = fileCount - 2;
        } else {
            sizes = &bank->sizes[0];
        }
        bytes = *sizes++;
        if (bytes != 0 && bank->count > 0) {
            memcpy((void *)0x817BFE60, payload, bytes);
            payload += bytes;
            --bank->count;
        }
        bytes = *sizes;
        if (bytes != 0 && bank->count > 0) {
            memcpy((void *)0x817D7E60, payload, bytes);
            memcpy((void *)0x817DBE60, payload, bytes);
            --bank->count;
        }
        if ((s8)sa2GameState.TWO_PLAYER == 0) {
            character = GetStagePlayerCharacter(0);
            sprintf(filename, cameraSet, stage, cameraArchiveCharacterSuffixes[character]);
            ReadResourceFile(filename, (void *)0x817CFE60, NULL);
            if (GetPlayerCharacter(1) != -1) {
                character = GetStagePlayerCharacter(1);
                sprintf(filename, cameraSet, stage, cameraArchiveCharacterSuffixes[character]);
                ReadResourceFile(filename, (void *)0x817D3E60, NULL);
            }
        }
    } else {
        if ((s8)sa2GameState.demoMode == 1 || (s8)sa2GameState.demoMode == 3)
            suffix = stage_rel_d_suffix;
        else
            suffix = stage_empty_suffix;
        sprintf(filename, cameraSet, stage, suffix);
        ReadResourceFile(filename, (void *)0x817BFE60, NULL);
        character = GetStagePlayerCharacter(0);
        sprintf(filename, characterCameraSet, stage, cameraArchiveCharacterSuffixes[character],
                suffix);
        ReadResourceFile(filename, (void *)0x817CFE60, NULL);
        if (GetPlayerCharacter(1) != -1) {
            character = GetStagePlayerCharacter(1);
            sprintf(filename, characterCameraSet, stage, cameraArchiveCharacterSuffixes[character],
                    suffix);
            ReadResourceFile(filename, (void *)0x817D3E60, NULL);
        }
        GetStagePlayerCharacter(0);
        sprintf(filename, cameraLine, stage, suffix);
        ReadResourceFile(filename, (void *)0x817D7E60, NULL);
        if (GetPlayerCharacter(1) != -1) {
            GetStagePlayerCharacter(1);
            sprintf(filename, cameraLine, stage, suffix);
            ReadResourceFile(filename, (void *)0x817DBE60, NULL);
        }
    }
    ClearCameraCollisionEntries();
}

/** Tries host I/O for eligible resources, otherwise reads whole disc sectors while reporting the unrounded size. */
s32 ReadResourceFile(const char *filename, void *destination, s32 *length)
{
    FileHandle *file;
    struct {
        s32 sectors;
        s32 bytes;
    } extent;
    s32 byteLength;

    if ((strstr(filename, cameraArchiveFilename) != NULL ||
         strstr(filename, stage_bin_extension_lower) != NULL ||
         strstr(filename, stage_bin_extension_upper) != NULL ||
         strstr(filename, stage_bitmap_extension_upper) != NULL ||
         strstr(filename, stage_bitmap_extension_lower) != NULL) &&
        ReadHostIoFile(filename, destination, &byteLength) != 0) {
        if (length != NULL) {
            *length = byteLength;
        }
        return 0;
    }
    file = GdfsOpenFile(filename, 0);
    if (file == NULL) {
        return -1;
    }
    gdFsGetFileSize(file, &byteLength);
    extent.bytes = byteLength;
    extent.sectors = (extent.bytes + 0x7FF) >> 11;
    if (length != NULL) {
        *length = extent.bytes;
    }
    gdFsRead(file, extent.sectors, destination);
    gdFsClose(file);
    return 0;
}

void *relAlignedBssEnd;
char demo_filename_suffix[4];
void *gRelModuleBss;
OSModuleHeader *gRelModuleHeader;
SUBPRG_HEADER *gActiveSubprogram;
void *gRelModuleBssAllocation;
void *gRelModuleAllocation;
s32 gRelModuleUsesHeap;

const char subprogram_prs_text[5] ATTRIBUTE_ALIGN(4) = ".prs";
const char subprogram_stg_02d_format[8] ATTRIBUTE_ALIGN(4) = "stg%02d";
const char demo_two_player_suffix[4] ATTRIBUTE_ALIGN(4) = "_2p";
const char stage_empty_suffix[4] ATTRIBUTE_ALIGN(4) = "";
const char subprogram_cart_text[5] ATTRIBUTE_ALIGN(4) = "cart";
const char stage_bin_extension_lower[5] ATTRIBUTE_ALIGN(4) = ".bin";
const char cameraArchiveFilename[8] ATTRIBUTE_ALIGN(4) = "cam.prs";
const char stage_bin_extension_upper[5] ATTRIBUTE_ALIGN(4) = ".BIN";
const char stage_bitmap_extension_upper[5] ATTRIBUTE_ALIGN(4) = ".BMP";
const char stage_bitmap_extension_lower[5] ATTRIBUTE_ALIGN(4) = ".bmp";

#include <sa2b_types.h>
#include <MAIN/save_payload_gc.h>

void ClearSaveProgression(void)
{
    s32 count;
    u8 *cursor = save_sequence_gc.bytes;
    /* Original clears512 bytes, then610 bytes; no neighboring bytes. */
    for (count = 512; count > 0; --count)
        *cursor++ = 0;
    cursor = unpackedSaveEventFlags;
    for (count = 610; count > 0; --count)
        *cursor++ = 0;
}

u8 GetSaveSequenceFlag(s32 index)
{
    return save_sequence_gc.bytes[index];
}

void ClearSaveSequenceFlag(s32 index)
{
    save_sequence_gc.bytes[index] = 0;
}

void SetSaveSequenceFlag(s32 index)
{
    save_sequence_gc.bytes[index] = 1;
}

SaveSequenceGC save_sequence_gc ATTRIBUTE_ALIGN(4);
unsigned char unpackedSaveEventFlags[610];
