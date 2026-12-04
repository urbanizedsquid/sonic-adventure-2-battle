/** Memory card probe and save headers used by the file selection menu. */
#include <include/menu/advertise/card_panel_types.h>
#include <include/MAIN/save_data.h>
typedef struct SaveFileName {
    char text[13];
} SaveFileName;
size_assert(SaveFileName, 13);
typedef union SaveFileNameLiteral {
    SaveFileName filename;
    char bytes[16];
} SaveFileNameLiteral;
size_assert(SaveFileNameLiteral, 16);

const SaveFileNameLiteral AdvertiseSystemSaveSaveFileNameLiteral = {{"SONIC2B__S01"}};
s32 ProbeMemoryCardMount(s32);
s32 MemoryCardUses8KSectors(s32);
s32 GetMemoryCardCapacity(s32);
s32 GetMemoryCardWritableBytes(s32);
s32 GetMemoryCardFreeFiles(s32);
s32 GetMemoryCardCreateBytes(s32);
s32 GetMemoryCardFreeBytes(s32);
void SetSaveCardChannel(s32);
void SetSaveCardFilename(int);
s32 ReadSaveCardPayload(s32);
/** Read card capacity and build the file list from valid and damaged save slots. */
int FileSelectReadCardSummary(int slot, AD_CARD_SUMMARY *summary)
{
    u8 frameReserve[8]; // stack padding
    SaveCardRequest backup;
    SaveFileName name = AdvertiseSystemSaveSaveFileNameLiteral.filename;
    register int i;
    int available;
    backup = currentSaveCardRequest;
    // DEV: original bug - the failed card paths return the probe result left in r3.
    switch (ProbeMemoryCardMount(slot)) {
    case 0:
        summary->capacity = 0;
        summary->freeBlocks = 0;
        summary->count = 0;
        summary->needsFormat = 0;
        summary->status = 3;
        return;
    case 2:
        summary->capacity = 0;
        summary->freeBlocks = 0;
        summary->count = 0;
        summary->needsFormat = 0;
        summary->status = 4;
        return;
    case 3:
        summary->capacity = 0;
        summary->freeBlocks = 0;
        summary->count = 0;
        summary->needsFormat = 0;
        summary->status = 5;
        return;
    }
    if (MemoryCardUses8KSectors(slot) == 0) {
        summary->capacity = 0;
        summary->freeBlocks = 0;
        summary->count = 0;
        summary->needsFormat = 0;
        summary->status = 2;
        return;
    }
    summary->status = 1;
    for (i = 0; i < sizeof(name); ++i) {
        name.text[i] = currentSaveCardRequest.filename[i];
    }
    summary->capacity = GetMemoryCardCapacity(slot) * 15 - 1;
    available = GetMemoryCardWritableBytes(slot);
    summary->device = GetMemoryCardFreeFiles(slot);
    if (available >= 0) {
        summary->needsFormat = 0;
        summary->freeBlocks = GetMemoryCardCreateBytes(slot) / 8192;
    } else {
        summary->needsFormat = 1;
        summary->freeBlocks = GetMemoryCardFreeBytes(slot) / 8192;
    }
    summary->count = 0;
    SetSaveCardChannel(slot);
    for (i = 0; i < 100; ++i) {
        SetSaveCardFilename(i);
        switch (ReadSaveCardPayload(7)) {
        case 1:
            summary->files[summary->count].invalid = 0;
            summary->files[summary->count].character = workingSavePayload.header.emblemCount;
            summary->files[summary->count].category = workingSavePayload.header.lastStage;
            summary->files[summary->count].region = workingSavePayload.header.lastPlayerCharacter;
            summary->files[summary->count].hours = workingSavePayload.header.totalPlayFrames / 216000;
            summary->files[summary->count].minutes = (workingSavePayload.header.totalPlayFrames % 216000) / 3600;
            summary->files[summary->count].seconds = (workingSavePayload.header.totalPlayFrames % 3600) / 60;
            summary->files[summary->count].fileNumber = i;
            ++summary->count;
            break;
        case 2:
            summary->files[summary->count].invalid = 1;
            summary->files[summary->count].character = 0;
            summary->files[summary->count].category = 0;
            summary->files[summary->count].region = 0;
            summary->files[summary->count].hours = 0;
            summary->files[summary->count].minutes = 0;
            summary->files[summary->count].seconds = 0;
            summary->files[summary->count].fileNumber = i;
            ++summary->count;
            break;
        }
    }
    currentSaveCardRequest = backup;
    for (i = 0; i < sizeof(name); ++i) {
        ((char *)currentSaveCardRequest.filename)[i] = name.text[i];
    }
    return 1;
}
