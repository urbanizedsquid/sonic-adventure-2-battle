/** Memory-card file I/O follows allocation chains and updates the directory after file creation or writing. */

#include "Dolphin/card.h"
#include <stddef.h>
#include <string.h>

/** Publish the new directory entry after its allocation chain is written. */
static void CreateCallbackFat(s32 channel, s32 result)
{
    CARDControl *card;
    CARDDirectoryBlock *dir;
    CARDDir *ent;
    CARDCallback callback;

    card = &__CARDBlock[channel];
    callback = card->apiCallback;
    card->apiCallback = NULL;
    if (result < CARD_RESULT_READY) {
        goto error;
    }

    dir = __CARDGetDirBlock(card);
    ent = &dir->entries[card->freeNo];
#if OS_BUILD_VERSION >= 20011112L
    memcpy(ent->gameName, card->diskID->gameName, sizeof(ent->gameName));
    memcpy(ent->company, card->diskID->company, sizeof(ent->company));
#else
    memcpy(ent->gameName, __CARDDiskID->gameName, sizeof(ent->gameName));
    memcpy(ent->company, __CARDDiskID->company, sizeof(ent->company));
#endif
    ent->permission = CARD_ATTR_PUBLIC;
    ent->copyTimes = 0;
    ent->startBlock = card->startBlock;

    ent->bannerFormat = CARD_STAT_BANNER_NONE;
    ent->iconAddr = 0xFFFFFFFF;
    ent->iconFormat = CARD_STAT_ICON_NONE;
    ent->iconSpeed = CARD_STAT_SPEED_END;
    ent->commentAddr = 0xFFFFFFFF;

    CARDSetIconSpeed(ent, 0, CARD_STAT_SPEED_FAST);

    card->fileInfo->offset = 0;
    card->fileInfo->iBlock = ent->startBlock;

    ent->time = (u32)OSTicksToSeconds(OSGetTime());
    result = __CARDUpdateDir(channel, callback);
    if (result < CARD_RESULT_READY) {
        goto error;
    }
    return;

error:
    __CARDPutControlBlock(card, result);
    if (callback) {
        callback(channel, result);
    }
}

s32 CARDCreateAsync(s32 channel, const char *fileName, u32 size, CARDFileInfo *fileInfo, CARDCallback callback)
{
    CARDControl *card;
    CARDDirectoryBlock *dir;
    CARDDir *ent;
    s32 result;
    u16 fileNo;
    u16 freeNo;
    CARDFatBlock *fat;

    if (strlen(fileName) > (u32)CARD_FILENAME_MAX) {
        return CARD_RESULT_NAMETOOLONG;
    }

    result = __CARDGetControlBlock(channel, &card);
    if (result < CARD_RESULT_READY) {
        return result;
    }

    if (size <= 0 || (size % card->sectorSize) != 0) {
        return CARD_RESULT_FATAL_ERROR;
    }

    freeNo = (u16)-1;
    dir = __CARDGetDirBlock(card);
    for (fileNo = 0; fileNo < CARD_MAX_FILE; fileNo++) {
        ent = &dir->entries[fileNo];
        if (ent->gameName[0] == 0xff) {
            if (freeNo == (u16)-1) {
                freeNo = fileNo;
            }
        }
#if OS_BUILD_VERSION >= 20011112L
        else if (memcmp(ent->gameName, card->diskID->gameName, sizeof(ent->gameName)) == 0
		         && memcmp(ent->company, card->diskID->company, sizeof(ent->company)) == 0 && __CARDCompareFileName(ent, fileName))
#else
        else if (memcmp(ent->gameName, __CARDDiskID->gameName, sizeof(ent->gameName)) == 0
		         && memcmp(ent->company, __CARDDiskID->company, sizeof(ent->company)) == 0 && __CARDCompareFileName(ent, fileName))
#endif
        {
            return __CARDPutControlBlock(card, CARD_RESULT_EXIST);
        }
    }
    if (freeNo == (u16)-1) {
        return __CARDPutControlBlock(card, CARD_RESULT_NOENT);
    }

    fat = __CARDGetFatBlock(card);
    if (card->sectorSize * fat->freeBlocks < size) {
        return __CARDPutControlBlock(card, CARD_RESULT_INSSPACE);
    }

    card->apiCallback = callback ? callback : __CARDDefaultApiCallback;
    card->freeNo = freeNo;
    ent = &dir->entries[freeNo];
    ent->length = (u16)(size / card->sectorSize);
    strncpy((char *)ent->fileName, fileName, CARD_FILENAME_MAX);

    card->fileInfo = fileInfo;
    fileInfo->chan = channel;
    fileInfo->fileNo = freeNo;

    result = __CARDAllocBlock(channel, size / card->sectorSize, CreateCallbackFat);
    if (result < CARD_RESULT_READY) {
        return __CARDPutControlBlock(card, result);
    }
    return result;
}

s32 CARDCreate(s32 channel, const char *fileName, u32 size, CARDFileInfo *fileInfo)
{
    s32 result = CARDCreateAsync(channel, fileName, size, fileInfo, __CARDSyncCallback);
    if (result < CARD_RESULT_READY) {
        return result;
    }
    return __CARDSync(channel);
}

/** Check that the transfer fits the file and walk the allocation chain to its starting sector. */
s32 __CARDSeek(CARDFileInfo *fileInfo, s32 length, s32 offset, CARDControl **outCard)
{
    CARDControl *card;
    CARDDirectoryBlock *dir;
    CARDDir *ent;
    s32 result;
    CARDFatBlock *fat;

    result = __CARDGetControlBlock(fileInfo->chan, &card);
    if (result < CARD_RESULT_READY) {
        return result;
    }

    if (!CARDIsValidBlockNo(card, fileInfo->iBlock) || card->cBlock * card->sectorSize <= fileInfo->offset) {
        return __CARDPutControlBlock(card, CARD_RESULT_FATAL_ERROR);
    }

    dir = __CARDGetDirBlock(card);
    ent = &dir->entries[fileInfo->fileNo];
    if (ent->length * card->sectorSize <= offset || ent->length * card->sectorSize < offset + length) {
        return __CARDPutControlBlock(card, CARD_RESULT_LIMIT);
    }

    card->fileInfo = fileInfo;
    fileInfo->length = length;
    if (offset < fileInfo->offset) {
        fileInfo->offset = 0;
        fileInfo->iBlock = ent->startBlock;
        if (!CARDIsValidBlockNo(card, fileInfo->iBlock)) {
            return __CARDPutControlBlock(card, CARD_RESULT_BROKEN);
        }
    }
    fat = __CARDGetFatBlock(card);
    while (fileInfo->offset < TRUNC(offset, card->sectorSize)) {
        fileInfo->offset += card->sectorSize;
        fileInfo->iBlock = ((u16 *)fat)[fileInfo->iBlock];
        if (!CARDIsValidBlockNo(card, fileInfo->iBlock)) {
            return __CARDPutControlBlock(card, CARD_RESULT_BROKEN);
        }
    }

    fileInfo->offset = offset;

    *outCard = card;
    return CARD_RESULT_READY;
}

/** Continue a read at the next allocated sector once the current transfer completes. */
static void ReadCallback(s32 channel, s32 result)
{
    CARDControl *card;
    CARDCallback callback;
    CARDFatBlock *fat;
    CARDFileInfo *fileInfo;
    s32 length;

    card = &__CARDBlock[channel];
    if (result < CARD_RESULT_READY) {
        goto error;
    }

    fileInfo = card->fileInfo;
    if (fileInfo->length < 0) {
        result = CARD_RESULT_CANCELED;
        goto error;
    }

    length = (s32)TRUNC(fileInfo->offset + card->sectorSize, card->sectorSize) - fileInfo->offset;
    fileInfo->length -= length;
    if (fileInfo->length <= 0) {
        goto error;
    }

    fat = __CARDGetFatBlock(card);
    fileInfo->offset += length;
    fileInfo->iBlock = ((u16 *)fat)[fileInfo->iBlock];
    if (!CARDIsValidBlockNo(card, fileInfo->iBlock)) {
        result = CARD_RESULT_BROKEN;
        goto error;
    }

    result = __CARDRead(channel, card->sectorSize * (u32)fileInfo->iBlock,
                        (fileInfo->length < card->sectorSize) ? fileInfo->length : card->sectorSize, card->buffer, ReadCallback);
    if (result < CARD_RESULT_READY) {
        goto error;
    }

    return;

error:
    callback = card->apiCallback;
    card->apiCallback = NULL;
    __CARDPutControlBlock(card, result);
    callback(channel, result);
}

/** Read file data in segment-aligned ranges, crossing allocation-chain boundaries as needed. */
s32 CARDReadAsync(CARDFileInfo *fileInfo, void *buffer, s32 length, s32 offset, CARDCallback callback)
{
    CARDControl *card;
    s32 result;
    CARDDirectoryBlock *dir;
    CARDDir *ent;

    if (OFFSET(offset, CARD_SEG_SIZE) != 0 || OFFSET(length, CARD_SEG_SIZE) != 0) {
        return CARD_RESULT_FATAL_ERROR;
    }
    result = __CARDSeek(fileInfo, length, offset, &card);
    if (result < CARD_RESULT_READY) {
        return result;
    }

    dir = __CARDGetDirBlock(card);
    ent = &dir->entries[fileInfo->fileNo];
#if OS_BUILD_VERSION >= 20011112L
    result = __CARDAccess(card, ent);
#else
    result = __CARDAccess(ent);
#endif
    if (result == CARD_RESULT_NOPERM) {
        result = __CARDIsPublic(ent);
    }

    if (result < CARD_RESULT_READY) {
        return __CARDPutControlBlock(card, result);
    }

    DCInvalidateRange(buffer, length);
    card->apiCallback = callback ? callback : __CARDDefaultApiCallback;

    offset = (s32)OFFSET(fileInfo->offset, card->sectorSize);
    length = (length < card->sectorSize - offset) ? length : card->sectorSize - offset;
    result = __CARDRead(fileInfo->chan, card->sectorSize * (u32)fileInfo->iBlock + offset, length, buffer, ReadCallback);
    if (result < CARD_RESULT_READY) {
        __CARDPutControlBlock(card, result);
    }
    return result;
}

s32 CARDRead(CARDFileInfo *fileInfo, void *buffer, s32 length, s32 offset)
{
    s32 result = CARDReadAsync(fileInfo, buffer, length, offset, __CARDSyncCallback);

    if (result < CARD_RESULT_READY) {
        return result;
    }

    return __CARDSync(fileInfo->chan);
}

s32 CARDCancel(CARDFileInfo *fileInfo) {
    BOOL intrEnabled;
    s32 result;
    CARDControl *card;

    // ASSERTLINE(0x14D, 0 <= fileInfo->chan && fileInfo->chan < 2);
    // ASSERTLINE(0x14E, 0 <= fileInfo->fileNo && fileInfo->fileNo < CARD_MAX_FILE);

    intrEnabled = OSDisableInterrupts();

    card = &__CARDBlock[fileInfo->chan];
    result = CARD_RESULT_READY;
    if (!card->attached)
        result = CARD_RESULT_NOCARD;
    else if (card->result == CARD_RESULT_BUSY && card->fileInfo == fileInfo)
    {
        fileInfo->length = -1;
        result = CARD_RESULT_CANCELED;
    }
    OSRestoreInterrupts(intrEnabled);
    return result;
}

static void EraseCallback(s32 chan, s32 result);

/** Start erasing the next sector or commit the file's timestamp after the final write. */
static void WriteCallback(s32 channel, s32 result)
{
    CARDControl *card;
    CARDCallback callback;
    CARDFatBlock *fat;
    CARDDirectoryBlock *dir;
    CARDDir *ent;
    CARDFileInfo *fileInfo;

    card = &__CARDBlock[channel];
    if (result < CARD_RESULT_READY) {
        goto error;
    }

    fileInfo = card->fileInfo;
    if (fileInfo->length < 0) {
        result = CARD_RESULT_CANCELED;
        goto error;
    }

    fileInfo->length -= card->sectorSize;
    if (fileInfo->length <= 0) {
        dir = __CARDGetDirBlock(card);
        ent = &dir->entries[fileInfo->fileNo];
        ent->time = (u32)OSTicksToSeconds(OSGetTime());
        callback = card->apiCallback;
        card->apiCallback = NULL;
        result = __CARDUpdateDir(channel, callback);

    } else {
        fat = __CARDGetFatBlock(card);
        fileInfo->offset += card->sectorSize;
        fileInfo->iBlock = ((u16 *)fat)[fileInfo->iBlock];
        if (!CARDIsValidBlockNo(card, fileInfo->iBlock)) {
            result = CARD_RESULT_BROKEN;
            goto error;
        }
        result = __CARDEraseSector(channel, card->sectorSize * (u32)fileInfo->iBlock, EraseCallback);
    }

    if (result < CARD_RESULT_READY) {
        goto error;
    }
    return;

error:
    callback = card->apiCallback;
    card->apiCallback = NULL;
    __CARDPutControlBlock(card, result);
    callback(channel, result);
}

void EraseCallback(s32 channel, s32 result)
{
    CARDControl *card;
    CARDCallback callback;
    CARDFileInfo *fileInfo;

    card = &__CARDBlock[channel];
    if (result < CARD_RESULT_READY) {
        goto error;
    }

    fileInfo = card->fileInfo;
    result = __CARDWrite(channel, card->sectorSize * (u32)fileInfo->iBlock, card->sectorSize, card->buffer, WriteCallback);
    if (result < CARD_RESULT_READY) {
        goto error;
    }
    return;

error:
    callback = card->apiCallback;
    card->apiCallback = NULL;
    __CARDPutControlBlock(card, result);
    callback(channel, result);
}

/** Start a sector-aligned file write by erasing the first destination sector. */
s32 CARDWriteAsync(CARDFileInfo *fileInfo, void *buffer, s32 length, s32 offset, CARDCallback callback)
{
    CARDControl *card;
    s32 result;
    CARDDirectoryBlock *dir;
    CARDDir *ent;

    result = __CARDSeek(fileInfo, length, offset, &card);
    if (result < CARD_RESULT_READY) {
        return result;
    }

    if (OFFSET(offset, card->sectorSize) != 0 || OFFSET(length, card->sectorSize) != 0) {
        return __CARDPutControlBlock(card, CARD_RESULT_FATAL_ERROR);
    }

    dir = __CARDGetDirBlock(card);
    ent = &dir->entries[fileInfo->fileNo];
#if OS_BUILD_VERSION >= 20011112L
    result = __CARDAccess(card, ent);
#else
    result = __CARDAccess(ent);
#endif
    if (result < CARD_RESULT_READY) {
        return __CARDPutControlBlock(card, result);
    }

    DCStoreRange(buffer, (u32)length);
    card->apiCallback = callback ? callback : __CARDDefaultApiCallback;
    card->buffer = buffer;
    result = __CARDEraseSector(fileInfo->chan, card->sectorSize * (u32)fileInfo->iBlock, EraseCallback);
    if (result < CARD_RESULT_READY) {
        __CARDPutControlBlock(card, result);
    }
    return result;
}

s32 CARDWrite(CARDFileInfo *fileInfo, void *buffer, s32 length, s32 offset)
{
    s32 result = CARDWriteAsync(fileInfo, buffer, length, offset, __CARDSyncCallback);
    if (result < CARD_RESULT_READY) {
        return result;
    }

    return __CARDSync(fileInfo->chan);
}
