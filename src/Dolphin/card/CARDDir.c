/** Directory updates rotate between two on-card copies so a failed write can leave the previous generation intact. */

#include "Dolphin/card.h"
#include <stddef.h>
#include <string.h>

CARDDirectoryBlock *__CARDGetDirBlock(CARDControl *card)
{
    return card->currentDir;
}

/** After committing the directory, copy it to the other in-memory slot for the next update. */
static void WriteCallback(s32 channel, s32 result)
{
    CARDControl *card;
    CARDCallback callback;

    card = &__CARDBlock[channel];
    if (0 <= result) {
        CARDDirectoryBlock *dir = &card->workArea->dirBlock;
        CARDDirectoryBlock *dirBack = &card->workArea->dirBlockBackup;

        if (card->currentDir == dir) {
            card->currentDir = dirBack;
            memcpy(dirBack, dir, 0x2000);
        } else {
            card->currentDir = dir;
            memcpy(dir, dirBack, 0x2000);
        }
    }

error:
    if (card->apiCallback == NULL) {
        __CARDPutControlBlock(card, result);
    }
    callback = card->eraseCallback;
    if (callback) {
        card->eraseCallback = NULL;
        callback(channel, result);
    }
}

static void EraseCallback(s32 channel, s32 result)
{
    CARDControl *card;
    CARDCallback callback;
    CARDDirectoryBlock *dir;
    u32 addr;
	STACK_PAD_VAR(2);

    card = &__CARDBlock[channel];
    if (result < CARD_RESULT_READY) {
        goto error;
    }

    dir = __CARDGetDirBlock(card);
    addr = ((u32)dir - (u32)card->workArea) / CARD_SYSTEM_BLOCK_SIZE * card->sectorSize;
    result = __CARDWrite(channel, addr, CARD_SYSTEM_BLOCK_SIZE, dir, WriteCallback);
    if (result < CARD_RESULT_READY) {
        goto error;
    }

    return;

error:
    if (card->apiCallback == 0) {
        __CARDPutControlBlock(card, result);
    }
    callback = card->eraseCallback;
    if (callback) {
        card->eraseCallback = NULL;
        callback(channel, result);
    }
}

/** Refresh the generation and checksum before erasing the sector selected for the new directory copy. */
s32 __CARDUpdateDir(s32 channel, CARDCallback callback)
{
    CARDControl *card;
    CARDDirCheck *check;
    u32 addr;
    CARDDirectoryBlock *dir;
	STACK_PAD_VAR(2);

    card = &__CARDBlock[channel];
    if (!card->attached) {
        return CARD_RESULT_NOCARD;
    }

    dir = __CARDGetDirBlock(card);
    check = &dir->check;
    ++check->checkCode;
    __CARDCheckSum(dir, CARD_SYSTEM_BLOCK_SIZE - sizeof(u32), &check->checkSum, &check->checkSumInv);
    DCStoreRange(dir, CARD_SYSTEM_BLOCK_SIZE);

    card->eraseCallback = callback;
    addr = ((u32)dir - (u32)card->workArea) / CARD_SYSTEM_BLOCK_SIZE * card->sectorSize;
    return __CARDEraseSector(channel, addr, EraseCallback);
}
