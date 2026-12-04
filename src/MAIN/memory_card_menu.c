#include "assets/main/memory_card_menu.inc"

#include "MAIN/memory_card_menu_local.h"

CardOperation main_card_operations[2];

/* Mutable tiled RGB5A3 byte staging: one 6144-byte banner and two 2048-byte icons. */
u8 cardIconBannerData[0x2800] ATTRIBUTE_ALIGN(32);

/* Memory-card file operations and menu callbacks.
 * Keep the Original retry/error behavior, including its permissive read test. */


/* The Japanese comment record includes its word-alignment bytes. */
char cardCommentJapanese[CARD_COMMENT_SIZE + 4] ATTRIBUTE_ALIGN(4) = "\203\134\203j\203b\203N\203A\203h\203x\203\223\203`\203\203\201[\202Q\203o\203g\203\213\201@\203G\203\223\203u\203\214\203\200\226\207\220\224\201F                ";
char memory_card_menu_sonic_adventure_2_battle_file_text[CARD_COMMENT_SIZE + 1] ATTRIBUTE_ALIGN(4) = "SONIC ADVENTURE 2 BATTLE        FILE  :                         ";
static NJS_TEXTURE_VTX cardVertices[4] = {
    {0.0f, 0.0f, 0.9997f, 0.0f, 0.0f, 0xff000000},
                                          {0.0f, 0.0f, 0.9997f, 0.0f, 1.0f, 0xff000000},
                                          {0.0f, 0.0f, 0.9997f, 1.0f, 0.0f, 0xff000000},
                                          {0.0f, 0.0f, 0.9997f, 1.0f, 1.0f, 0xff000000}
};
const char cardSavingMessageJapanese[] = "\x83Z\x81[\x83u\x92\x86\x82\xc5\x82\xb7";
const char cardSavingMessageEnglish[] = {
ASSET_cardSavingMessageEnglish
};
const char cardLoadingMessageJapanese[] = "\x83\x8d\x81[\x83h\x92\x86\x82\xc5\x82\xb7";
const char cardLoadingMessageEnglish[] = {
ASSET_cardLoadingMessageEnglish
};
const char cardFailureMessageJapanese[] = "\x8e\xb8\x94s\x82\xb5\x82\xdc\x82\xb5\x82\xbd";
const char cardFailureMessageEnglish[] = {
ASSET_cardFailureMessageEnglish
};
const char cardGameSaveFilename[] = {
ASSET_cardGameSaveFilename
};
const char cardChaoSaveFilename[] = {
ASSET_cardChaoSaveFilename
};
const char cardChaoSearchFilename[] = {
ASSET_cardChaoSearchFilename
};
const char cardCloseTaskName[] = {
ASSET_cardCloseTaskName
};
const char cardOneEmblemCommentFormat[] = {
ASSET_cardOneEmblemCommentFormat
};
const char cardEmblemsCommentFormat[] = {
ASSET_cardEmblemsCommentFormat
};
const char cardWriteTaskName[] = {
ASSET_cardWriteTaskName
};
const char cardIconBannerFilename[] = {
ASSET_cardIconBannerFilename
};
const char cardAltIconBannerFilename[] = {
ASSET_cardAltIconBannerFilename
};
const char cardIndicatorTaskName[] = {
ASSET_cardIndicatorTaskName
};

s32 GetActiveCardChannel(void) {
    CardOperation *operations = CARD_OPERATIONS;
    s32 active = -1;
    if (operations[0].mode != 0) active = 0;
    if (operations[1].mode != 0) return 1;
    return active;
}

s32 MemoryCardHasChaoSave(s32 channel) {
    CARDStat stat;
    s32 file;
    if (channel < 0) return 0;
    for (file = 0; file < 127; file++) {
        if (CARDGetStatus(channel, file, &stat) >= 0 && strncmp(stat.fileName, cardChaoSearchFilename, 12) == 0) return 1;
    }
    return 0;
}

void SetMemoryCardIndicatorStatus(s32 mode) {
    if (cardIndicatorTask != NULL && (s8)CARD_UI_STATUS >= 0) {
        CardUiWork *work = (CardUiWork *)cardIndicatorTask->awp;
        CARD_UI_STATUS = (s8)mode;
        work->progress = 2.0f;
        cardIndicatorTask->disp_last = NULL;
        DrawCardIndicatorProgress(cardIndicatorTask);
    }
}

s32 ProbeMemoryCardMount(s32 channel) {
    s32 result;
    do {
        result = CARDMount(channel, cardMountWork, MemoryCardDetach);
    }
    while (result == -1);
    switch (result) {
    case -13:
        return 0;
    case -128:
    case -6:
        return 2;
    case -5:
    case -3:
        return 3;
    default:
        return 1;
    }
}

s32 MemoryCardUses8KSectors(s32 channel) {
    s32 sector_size;
    s32 memory_size;
    CARDProbeEx(channel, &memory_size, &sector_size);
    if (sector_size == 8192) return 1;
    return 0;
}

s32 GetMemoryCardFreeFiles(s32 channel) {
    s32 bytes;
    s32 files;
    s32 result;
    result = CARDFreeBlocks(channel, &bytes, &files);
    switch (result) {
    case -3:
    case -1:
        break;
    case 0:
        result = files;
        break;
    }
    return result;
}

s32 GetMemoryCardFreeBytes(s32 channel) {
    s32 bytes;
    s32 files;
    s32 result;
    result = CARDFreeBlocks(channel, &bytes, &files);
    switch (result) {
    case -3:
    case -1:
        break;
    case 0:
        result = bytes;
        break;
    }
    return result;
}

s32 GetMemoryCardWritableBytes(s32 channel) {
    s32 bytes;
    s32 files;
    s32 result;
    result = CARDFreeBlocks(channel, &bytes, &files);
    switch (result) {
    case -3:
    case -1:
        break;
    case 0:
        if (files >= 1) result = bytes;
        else result = -1;
        break;
    }
    return result;
}

s32 GetMemoryCardCapacity(s32 channel) {
    u16 size;
    CARDGetMemSize(channel, &size);
    return size;
}

s32 CheckMemoryCardSaveCapacity(void) {
    s32 result = -1;
    s32 channel;
    s32 initializedHere;
    s32 cardResult;
    s32 fileNo;
    s32 memorySize;
    s32 sectorSize;
    s32 mainSaveSize;
    s32 chaoSaveSize;
    s32 foundMain;
    s32 foundChao;
    s32 error;

    sa2GameState.controllerAndMenuBytes[9] = 2;
    if (cardSystemInitialized == 0) {
        if (InitMemoryCardSystem() == -1) {
            sa2GameState.controllerAndMenuBytes[9] = 0;
            return -1;
        }
        initializedHere = 1;
    } else {
        initializedHere = 0;
    }

    for (channel = 0; channel < 2; channel++) {
        foundChao = 0;
        foundMain = 0;
        do {
            cardResult = CARDProbeEx(channel, &memorySize, &sectorSize);
        } while (cardResult == CARD_RESULT_BUSY);

        if (cardResult == CARD_RESULT_READY && sectorSize != 0x2000) {
            sa2GameState.controllerAndMenuBytes[9] = 0x12;
            result = 0;
            saveCapacityCardChannel = channel;
            continue;
        }
        if (cardResult != CARD_RESULT_READY)
            continue;

        do {
            cardResult = CARDMount(channel, cardMountWork, MemoryCardDetach);
        } while (cardResult == CARD_RESULT_BUSY);
        switch (cardResult) {
        case CARD_RESULT_FATAL_ERROR:
        case CARD_RESULT_IOERROR:
            sa2GameState.controllerAndMenuBytes[9] = 0x1C;
            result = 0;
            saveCapacityCardChannel = channel;
            continue;
        case CARD_RESULT_BROKEN:
            do {
                cardResult = CARDCheck(channel);
            } while (cardResult == CARD_RESULT_BUSY);
            if (cardResult != CARD_RESULT_READY) {
                sa2GameState.controllerAndMenuBytes[9] = 0x11;
                CARDUnmount(channel);
                result = 0;
                goto finish;
            }
            break;
        case CARD_RESULT_ENCODING:
            sa2GameState.controllerAndMenuBytes[9] = 0x11;
            result = 0;
            goto finish;
        case CARD_RESULT_NOCARD:
        case CARD_RESULT_WRONGDEVICE:
            continue;
        }
        if (cardResult != CARD_RESULT_READY) {
            CARDUnmount(channel);
            continue;
        }

        mainSaveSize = (sectorSize + 0x5FFF) & ~(sectorSize - 1);
        for (fileNo = 0; fileNo < CARD_MAX_FILE; fileNo++) {
            CARDStat stat;
            if (CARDGetStatus(channel, fileNo, &stat) >= CARD_RESULT_READY) {
                if (strncmp(stat.fileName, cardSaveFilenames.mainSave, 10) == 0)
                    foundMain = 1;
                else if (strncmp(stat.fileName, cardSaveFilenames.chaoSave, 12) == 0)
                    foundChao = 1;
                if (foundMain && foundChao) {
                    result = 1;
                    break;
                }
            }
        }

        if (result != 1) {
            s32 freeBytes;
            s32 freeFiles;

            error = 0;
            chaoSaveSize = 0x10000;
            CARDFreeBlocks(channel, &freeBytes, &freeFiles);
            if (((!foundMain || !foundChao) && freeFiles <= 0) || freeFiles <= 1) {
                error = 0xE;
                result = 0;
            } else if (!foundMain && !foundChao && freeBytes < mainSaveSize) {
                error = 0x18;
                result = 0;
            } else if (!foundMain && !foundChao && freeBytes < mainSaveSize + chaoSaveSize) {
                error = 0x19;
                result = 0;
            } else if (foundMain && !foundChao && freeBytes < chaoSaveSize) {
                error = 0x1A;
                result = 0;
            } else if (!foundMain && foundChao && freeBytes < mainSaveSize) {
                error = 0x1B;
                result = 0;
            } else {
                result = 1;
            }

            if (error != 0) {
                if ((s8)sa2GameState.controllerAndMenuBytes[9] == 0x1A) {
                    error = 0;
                } else if (error != 0x1A) {
                    if ((s8)sa2GameState.controllerAndMenuBytes[9] == 0x1B) {
                        error = 0;
                    } else if (error != 0x1B) {
                        if ((s8)sa2GameState.controllerAndMenuBytes[9] == 0x19)
                            error = 0;
                        else if (error != 0x19 && (s8)sa2GameState.controllerAndMenuBytes[9] == 0x18)
                            error = 0;
                    }
                }
                if (error != 0) {
                    sa2GameState.controllerAndMenuBytes[9] = (s8)error;
                    saveCapacityCardChannel = channel;
                }
            }
        }

        CARDUnmount(channel);
        if (result == 1) {
            if ((s8)sa2GameState.controllerAndMenuBytes[9] != 0x11)
                sa2GameState.controllerAndMenuBytes[9] = 0;
            else
                result = 0;
        }
    }
finish:
    if (initializedHere == 1)
        ReleaseMemoryCardSystem();
    return result;
}

s32 GetMemoryCardMenuChannel(void) {
    return currentSaveCardRequest.channel;
}

s32 GetMemoryCardOperationStatus(s32 channel, CardStatus *status) {
    u8 stackPadding[112]; // stack padding
    s32 memory_size;
    s32 sector_size;
    CardOperation *operation;
    s32 result;

    result = -1;
    if ((channel >= 0) && (channel < 2)) {
        operation = &CARD_OPERATIONS[channel];
        status->result = CARDGetResultCode(channel);
        status->probe = CARDProbeEx(channel, &memory_size, &sector_size);
        result = 0;
        status->error = operation->error;
        status->count = operation->count;
        status->mode = operation->mode;
    }
    return result;
}

s32 ReadMemoryCardSave(s32 channel, const char *filename, void *destination, u32 length, u32 offset) {
    s32 memory_size;
    s32 sector_size;
    CardOperation *operation;
    s32 signedChannel;
    s32 signedLength;
    s32 probeStatus;
    s32 checkStatus;
    s32 openStatus;
    s32 result;
    u32 read_offset;
    void *allocatedBuffer;
    void *releasedBuffer;

    operation = &CARD_OPERATIONS[channel];
    result = -1;
    /* Original uses OR here; retain its permissive channel condition. */
    if ((filename != NULL) && ((channel >= 0) || (channel < 2))) {
        do {
            probeStatus = CARDProbeEx(channel, &memory_size, &sector_size);
        } while (probeStatus == -1);
        if (probeStatus == 0) {
            do {
                checkStatus = CARDCheck(channel);
            } while (checkStatus == -1);
            if (checkStatus == 0) {
                openStatus = CARDOpen(channel, filename, &operation->file);
                switch (openStatus) { /* irregular */
                case -6:
                    CARDClose(&operation->file);
                    result = -2;
                    break;
                case 0:
                    operation->length = (s32)length;
                    read_offset = (u32)(512.0f * floorf((f32)(offset >> 9U)));
                    length = ((u32)sector_size + 0x5FFF) & ~(sector_size - 1);
                    if (operation->buffer != NULL) {
                        syFree(operation->buffer);
                        operation->buffer = NULL;
                    }
                    allocatedBuffer = syCalloc(1U, 0x6020U);
                    operation->buffer = allocatedBuffer;
                    if (allocatedBuffer == NULL) {
                        CARD_UI_STATUS = -2;
                        result = -1;
                        CARDClose(&operation->file);
                    } else if (CARDRead(&operation->file, operation->buffer, length, (s32)read_offset) == 0) {
                        operation->count = 0;
                        operation->error = 0;
                        result = 0;
                        CARD_UI_STATUS = 2;
                        operation->busy = 2;
                        operation->destination = destination;
                        signedChannel = operation->file.chan;
                        if (signedChannel < 0) {
                            operation->file.chan = (s32)((u32)signedChannel * -1U);
                        }
                        signedLength = operation->file.length;
                        if (signedLength < 0) {
                            operation->file.length = (s32)((u32)signedLength * -1U);
                        }
                        /* The Original retains this result test after assigning zero. */
                        if (result != 0) {
                            CARD_UI_STATUS = -2;
                        } else {
                            CARD_UI_STATUS = 0;
                            memcpy(operation->destination, (u8 *)operation->buffer + 0x2840, (u32)operation->length);
                        }
                        operation->busy = 0;
                        if ((releasedBuffer = operation->buffer) != NULL) {
                            syFree(releasedBuffer);
                            operation->buffer = NULL;
                        }
                        CARDClose(&operation->file);
                    } else {
                        CARD_UI_STATUS = -2;
                        CARDClose(&operation->file);
                    }
                    break;
                }
            }
        }
    }
    return result;
}

const char card_image_japanese_count_format[8] = "%3d\x96\x87";

s32 WriteMemoryCardSave(s32 channel, const char *filename, const void *source, u32 length, u32 offset) {
    s32 status_result;
    s32 result;
    void *failed_buffer;
    s32 memory_size;
    CardOperation *operation;
    u32 write_size;
    s32 created;
    s32 check_result;
    s32 open_result;
    s32 probe_result;
    u8 *image;
    s32 sector_size;
    void *new_buffer;
    void *old_buffer;
    CARDStat stat;
    void *completed_buffer;

    operation = &CARD_OPERATIONS[channel];
    result = -1;
    created = 0;
    if ((filename == NULL) || (source == NULL) || (channel < 0) || (channel >= 2)) {
        return -1;
    }
    do {
        probe_result = CARDProbeEx(channel, &memory_size, &sector_size);
    } while (probe_result == -1);
    if (probe_result == 0) {
        do {
            check_result = CARDCheck(channel);
        } while (check_result == -1);
        if (check_result == 0) {
            offset = (u32)((f32)sector_size * floorf((f32)(offset / (u32)sector_size)));
            write_size = sector_size;
            write_size = (0x5FFF + write_size) & ~(sector_size - 1);
            do {
                open_result = CARDOpen(channel, filename, &operation->file);
            } while (open_result == -1);
            switch (open_result) { /* irregular */
            case -4:
                if (CARDCreate(channel, filename, write_size, &operation->file) != 0) break;
                created = 1;
                goto file_opened;
            case -6:
                CARDClose(&operation->file);
                break;
            case 0:
            file_opened:

                do {
                    status_result = CARDGetStatus(channel, operation->file.fileNo, &stat);
                } while (status_result == -1);
                if (status_result != 0) {
                    CARDClose(&operation->file);
                } else {
                    if (created == 1) {
                        stat.bannerFormat = (stat.bannerFormat & 0xFFFFFFFC) | 2;
                        stat.iconFormat = (stat.iconFormat & 0xFFFFFFFC) | 2;
                        stat.iconFormat = (stat.iconFormat & 0xFFFFFFF3) | 8;
                        stat.iconFormat = stat.iconFormat & 0xFFFFFFCF;
                        stat.commentAddr = 0;
                        stat.iconAddr = 0x40;
                        stat.bannerFormat = (stat.bannerFormat & 0xFFFFFFFB) | 4;
                        stat.iconSpeed = (stat.iconSpeed & 0xFFFFFFFC) | 3;
                        stat.iconSpeed = (stat.iconSpeed & 0xFFFFFFF3) | 0xC;
                        stat.iconSpeed = stat.iconSpeed & 0xFFFFFFCF;
                        CARDSetStatus(channel, operation->file.fileNo, &stat);
                    }
                    if ((old_buffer = operation->buffer) != NULL) {
                        syFree(old_buffer);
                        operation->buffer = NULL;
                    }
                    new_buffer = syCalloc(1U, write_size + 0x20);
                    operation->buffer = new_buffer;
                    if (new_buffer == NULL) {
                        CARD_UI_STATUS = -1U;
                        result = -1;
                        CARDClose(&operation->file);
                    } else {
                        image = operation->buffer;
                        if ((s8)sa2GameState.controllerAndMenuBytes[0xA] == 0) {
                            memcpy(image, cardCommentJapanese, 0x40U);
                            sprintf((char *)image + 0x30, card_image_japanese_count_format, workingSavePayload.header.emblemCount);
                        } else {
                            memcpy(image, memory_card_menu_sonic_adventure_2_battle_file_text, 0x40U);
                            if ((u8)workingSavePayload.header.emblemCount <= 1U) {
                                sprintf((char *)image + 0x24, cardOneEmblemCommentFormat, filename + 0xA, workingSavePayload.header.emblemCount);
                            } else {
                                sprintf((char *)image + 0x24, cardEmblemsCommentFormat, filename + 0xA, workingSavePayload.header.emblemCount);
                            }
                        }
                        memcpy(image + 0x40, cardIconBannerData, 0x2800U);
                        memcpy(image + 0x2840, source, length);
                        if (CARDWrite(&operation->file, operation->buffer, (s32)write_size, (s32)offset) == 0) {
                            operation->count = 0;
                            operation->error = 0;
                            CARD_UI_STATUS = 1;
                            result = 0;
                            operation->busy = 1;
                            operation->count = 0;
                            operation->error = 0;
                            if ((completed_buffer = operation->buffer) != NULL) {
                                syFree(completed_buffer);
                                operation->buffer = NULL;
                            }
                            /* The Original retains this result test after assigning zero. */
                            if (result != 0) {
                                CARD_UI_STATUS = -1U;
                            } else {
                                CARD_UI_STATUS = 0;
                            }
                            operation->busy = 0;
                            CARDClose(&operation->file);
                            operation->busy = 0;
                        } else {
                            result = -1;

                            if ((failed_buffer = operation->buffer) != NULL) {
                                syFree(failed_buffer);
                                operation->buffer = NULL;
                            }
                            CARD_UI_STATUS = -1U;
                            CARDClose(&operation->file);
                            operation->busy = 0;
                        }
                    }
                }

                break;
            }
        }
    }
    return result;
}

s32 QueueMemoryCardWrite(s32 channel, const char *filename, const void *source, u32 length, u32 offset) {
    s32 writer_result;
    s32 status_result;
    s32 result;
    void *failed_buffer;
    s32 memory_size;
    CardOperation *operation;
    u32 write_size;
    s32 created;
    s32 check_result;
    s32 open_result;
    u32 write_offset;
    s32 probe_result;
    u8 *image;
    s32 sector_size;
    void *new_buffer;
    void *old_buffer;
    operation = &CARD_OPERATIONS[channel];
    result = -1;
    created = 0;
    if ((((filename == NULL) || (source == NULL)) || (channel < 0)) || (channel >= 2))
  {
        return -1;
    }
    do
  {
        probe_result = CARDProbeEx(channel, &memory_size, &sector_size);
    }
  while (probe_result == (-1));
    if (probe_result == 0)
  {
        do
    {
            check_result = CARDCheck(channel);
        }
    while (check_result == (-1));
        if (check_result == 0)
    {
            CARDStat stat;
            write_offset = (u32)(((f32)sector_size) * floorf((f32)(offset / ((u32)sector_size))));
            write_size = sector_size;
            write_size = (0x5FFF + write_size) & (~(sector_size - 1));
            do
      {
                open_result = CARDOpen(channel, filename, &operation->file);
            }
      while (open_result == (-1));
            switch (open_result)
      {
            case -4:
                if (CARDCreate(channel, filename, write_size, &operation->file) != 0)
        {
                    break;
                }
                created = 1;
                goto file_opened;

            case -6:
                CARDClose(&operation->file);
                break;

            case 0:
            file_opened:
                do
        {
                    status_result = CARDGetStatus(channel, operation->file.fileNo, &stat);
                }
        while (status_result == (-1));

                if (status_result != 0)
        {
                    CARDClose(&operation->file);
                }
        else
        {
                    task *writer;
                    if (created == 1)
          {
                        stat.bannerFormat = 2 | (0xFFFFFFFC & stat.bannerFormat);
                        stat.iconFormat = (stat.iconFormat & 0xFFFFFFFC) | 2;
                        stat.iconFormat = (stat.iconFormat & 0xFFFFFFF3) | 8;
                        stat.iconFormat = stat.iconFormat & 0xFFFFFFCF;
                        stat.commentAddr = 0;
                        stat.iconAddr = 0x40;
                        stat.bannerFormat = (stat.bannerFormat & 0xFFFFFFFB) | 4;
                        stat.iconSpeed = (stat.iconSpeed & 0xFFFFFFFC) | 3;
                        stat.iconSpeed = (stat.iconSpeed & 0xFFFFFFF3) | 0xC;
                        stat.iconSpeed = stat.iconSpeed & 0xFFFFFFCF;
                        CARDSetStatus(channel, operation->file.fileNo, &stat);
                    }
                    if ((old_buffer = operation->buffer) != NULL)
          {
                        syFree(old_buffer);
                        operation->buffer = NULL;
                    }
                    new_buffer = syCalloc(1U, write_size + 0x20);
                    operation->buffer = new_buffer;
                    if (new_buffer == NULL)
          {
                        CARD_UI_STATUS = -1U;
                        result = -1;
                        CARDClose(&operation->file);
                    }
          else
          {
                        image = operation->buffer;
                        if (((s8)sa2GameState.controllerAndMenuBytes[0xA]) == 0)
            {
                            memcpy(image, cardCommentJapanese, 0x40U);
                            sprintf(((char *)image) + 0x30, card_image_japanese_count_format, workingSavePayload.header.emblemCount);
                        }
            else
            {
                            memcpy(image, memory_card_menu_sonic_adventure_2_battle_file_text, 0x40U);
                            if (((u8)workingSavePayload.header.emblemCount) <= 1U)
              {
                                sprintf(((char *)image) + 0x24, cardOneEmblemCommentFormat, filename + 0xA, workingSavePayload.header.emblemCount);
                            }
              else
              {
                                sprintf(((char *)image) + 0x24, cardEmblemsCommentFormat, filename + 0xA, workingSavePayload.header.emblemCount);
                            }
                        }
                        memcpy(image + 0x40, cardIconBannerData, 0x2800U);
                        memcpy(image + 0x2840, source, length);
                        writer = CreateElementalTask(8U, LEV_0, WriteTaskWithWaiting, cardWriteTaskName);
                        if (writer != NULL)
            {
                            waitingCardWriteSize = (s32)write_size;
                            waitingCardWriteOffset = (s32)write_offset;
                            waitingCardWriteOperation = operation;
                            writer->dest = WriteTaskWithWaiting_Destroy;
                            writer->awp->work.ul[0] = 0;
                            if (NULL == ((task *)waitingCardWriteTask))
              {
                                waitingCardWriteTask = writer;
                            }
                            writer_result = 0;
                        }
            else
            {
                            writer_result = -1;
                        }
                        if (writer_result != (-1))
            {
                            operation->count = 0;
                            operation->error = 0;
                            CARD_UI_STATUS = 1;
                            result = 0;
                            operation->busy = 4;
                        }
            else
            {
                            result = -1;
                            if (NULL != (failed_buffer = operation->buffer))
              {
                                syFree(failed_buffer);
                                operation->buffer = NULL;
                            }
                            CARD_UI_STATUS = -1U;
                            CARDClose(&operation->file);
                            operation->busy = 0;
                        }
                    }
                }
                break;

      }

    }
    }
    return result;
}

s32 QueueMemoryCardWriteFromStart(s32 channel, const char *filename, const void *source, u32 length) {
    return QueueMemoryCardWrite(channel, filename, source, length, 0U);
}

void WriteTaskWithWaiting(task *tp) {
    s32 *timer = (s32 *)tp->awp;
    if ((*timer)++ > 60) {
        if (CARDWriteAsync(&waitingCardWriteOperation->file, waitingCardWriteOperation->buffer, waitingCardWriteSize, waitingCardWriteOffset, MemoryCardWriteComplete) == 0) waitingCardWriteOperation->busy = 1;
        else {
            if (waitingCardWriteOperation->buffer) {
                syFree(waitingCardWriteOperation->buffer);
                waitingCardWriteOperation->buffer = 0;
            }
            CARD_UI_STATUS = -1;
            CARDClose(&waitingCardWriteOperation->file);
            waitingCardWriteOperation->busy = 0;
        }
        if (waitingCardWriteTask == tp) waitingCardWriteTask = 0;
        tp->dest = 0;
        FreeTask(tp);
    }
}

void WriteTaskWithWaiting_Destroy(task *tp) {
    if (waitingCardWriteOperation->buffer != NULL) {
        syFree(waitingCardWriteOperation->buffer);
        waitingCardWriteOperation->buffer = NULL;
    }
    CARD_UI_STATUS = 0;
    if (waitingCardWriteTask == tp) waitingCardWriteTask = NULL;
}

void RunPendingCardWriteTask(void) {
    task *tp;
    if ((tp = waitingCardWriteTask) != NULL && tp->exec != NULL) tp->exec(tp);
}

void MemoryCardWriteComplete(s32 channel, s32 result) {
    CardOperation *p = &CARD_OPERATIONS[channel];
    task *tp;
    p->count = 0;
    p->error = 0;
    if (p->buffer) {
        syFree(p->buffer);
        p->buffer = 0;
    }
    if (result) {
        CARD_UI_STATUS = -1;
        ResolvePendingSaveWrite(1);
    }
    else {
        CARD_UI_STATUS = 0;
        ResolvePendingSaveWrite(0);
    }
    p->busy = 0;
    tp = CreateElementalTask(0, 0, CardCloseOperationExec, cardCloseTaskName);
    if (tp) {
        tp->dest = CardCloseOperationExec_Destroy;
        tp->work.ptr = &p->file;
    }
}

void CardCloseOperationExec(task *tp)
{
    FreeTask( tp );
}


void CardCloseOperationExec_Destroy(task *tp)
{
    CARDClose(tp->work.ptr);
}

void ReleaseMemoryCardSystem(void) {
    CardOperation *operation;
    s32 channel;

    memoryCardSystemActive = 0;
    if ((task *)cardIndicatorTask != NULL) {
        DestroyTask(cardIndicatorTask);
    }
    for (channel = 0; channel < 2; ++channel) {
        operation = &CARD_OPERATIONS[channel];
        if (operation->mode) {
            CARDUnmount(channel);
            operation->mode = 0;
        }
    }
    if ((void *)cardMountAllocation != NULL) {
        syFree(cardMountAllocation);
        cardMountAllocation = NULL;
        cardMountWork = NULL;
    }
    cardSystemInitialized = 0;
}

s32 InitMemoryCardSystem(void) {
    void *allocation;

    if ((s8)sa2GameState.controllerAndMenuBytes[0xA] == 0) {
        LoadResourceIntoBuffer(cardIconBannerFilename, cardIconBannerData);
    } else {
        LoadResourceIntoBuffer(cardAltIconBannerFilename, cardIconBannerData);
    }
    memset(main_card_operations, 0, sizeof(main_card_operations));
    memoryCardSystemActive = 1;
    CARDInit();
    if ((void *)cardMountAllocation == NULL) {
        allocation = MAlloc(0xA020U);
        cardMountAllocation = allocation;
        if (allocation == NULL) {
            return -1;
        }
    }
    cardMountWork = (CARDMemoryCard *)((u32)((u8 *)cardMountAllocation + 0x1F) & 0xFFFFFFE0);
    if ((task *)cardIndicatorTask == NULL) {
        cardIndicatorTask = CreateElementalTask(0U, LEV_0, CardIndicatorExec, cardIndicatorTaskName);
        if ((task *)cardIndicatorTask != NULL) {
            cardIndicatorTask->dest = CardIndicatorExec_Destroy;
        }
    }
    OpenMemoryCardChannel(currentSaveCardRequest.channel);
    cardSystemInitialized = 1;
    return 0;
}

void ReleaseMemoryCardChannel(s32 channel) {
    CardOperation *operation;
    void *buffer;

    operation = &CARD_OPERATIONS[channel];
    CARDUnmount(channel);
    operation->count = 0;
    operation->error = 0;
    if ((buffer = operation->buffer) != NULL) {
        syFree(buffer);
        operation->buffer = NULL;
    }
    if (channel == (s32)currentSaveCardRequest.channel) {
        s8 state = (s8)CARD_UI_STATUS;
        if (state == 2 || state == -2) {
            CARD_UI_STATUS = -2;
        } else if (state == 1 || state == -1) {
            CARD_UI_STATUS = -1;
        } else if (state == 3 || state == -3) {
            CARD_UI_STATUS = -3;
        } else {
            CARD_UI_STATUS = 0;
        }
    }
    operation->mode = 0;
    operation->busy = 0;
}

s32 OpenMemoryCardChannel(s32 channel) {
    CardOperation *operation;
    s32 result;
    void *buffer;

    operation = &CARD_OPERATIONS[channel];
    if (cardMountWork == NULL || channel < 0 || channel >= 2) {
        return -1;
    }
    do {
        result = CARDMount(channel, cardMountWork, MemoryCardDetach);
    } while (result == -1);
    switch (result) {
    case -128:
    case -5:
    case -3:
    case -2:
        return -1;
    case -6:
        CARDCheck(channel);
        do {
            result = CARDMount(channel, cardMountWork, MemoryCardDetach);
        } while (result == -1);
        break;
    }
    switch (result) {
    case -13:
    case -6:
    case 0:
        break;
    default:
        CARDUnmount(channel);
        return -1;
    }
    sa2GameState.languageAndSystemBytes[5] = 0;
    operation->mode = 1;
    operation->busy = 0;
    operation->count = 0;
    operation->error = 0;
    if ((buffer = operation->buffer) != NULL) {
        syFree(buffer);
        operation->buffer = NULL;
    }
    return 0;
}

void MemoryCardDetach(s32 channel, s32 result) {
    CardOperation *operation;
    void *buffer;

    operation = &CARD_OPERATIONS[channel];
    operation->count = 0;
    operation->error = 0;
    if ((buffer = operation->buffer) != NULL) {
        syFree(buffer);
        operation->buffer = NULL;
    }
    if (channel == (s32)currentSaveCardRequest.channel) {
        s8 state = (s8)CARD_UI_STATUS;
        if (state == 2 || state == -2) {
            CARD_UI_STATUS = -2;
        } else if (state == 1 || state == -1) {
            CARD_UI_STATUS = -1;
        } else if (state == 3 || state == -3) {
            CARD_UI_STATUS = -3;
        } else {
            sa2GameState.languageAndSystemBytes[5] = 1;
            CARD_UI_STATUS = 0;
        }
    }
    operation->mode = 0;
    operation->busy = 0;
}

s32 DeleteMemoryCardFile(s32 channel, const char *filename) {
    s32 result;

    result = CARDDelete(channel, (char *)filename);
    if (result == 0) {
        CARD_UI_STATUS = 0;
    }
    return result;
}

s32 GetMemoryCardCreateBytes(s32 channel) {
    s32 bytes;
    s32 files;
    s32 result;

    result = CARDFreeBlocks(channel, &bytes, &files);
    switch (result) {
    case -3:
    case -1:
        break;
    case 0:
        if (files >= 1) {
            return bytes;
        }
        result = 0;
        break;
    }
    return result;
}

s32 IsMemoryCardReady(s32 channel) {
    s32 memSize;
    s32 sectorSize;
    s32 result;

    do {
        result = CARDProbeEx(channel, &memSize, &sectorSize);
    } while (result == -1);
    return result == 0;
}

void CardIndicatorExec(task *tp) {
    CardUiWork *work;
    const char **savingMessage;
    const char **loadingMessage;
    const char **failureMessage;
    s32 languageIndex;
    s32 language;

    if (((void (*)(task *))tp->disp_last) == NULL) {
        work = (CardUiWork *)tp->awp;
        tp->disp_last = CardIndicatorExec_DisplayLast;
        if (work != NULL) {
            if ((u32)work->writeText != 0U) {
                FreeMessageTextWindow(work->writeText);
                work->writeText = NULL;
            }
            if ((u32)work->readText != 0U) {
                FreeMessageTextWindow(work->readText);
                work->readText = NULL;
            }
            if ((u32)work->errorText != 0U) {
                FreeMessageTextWindow(work->errorText);
                work->errorText = NULL;
            }
        } else {
            work = syCalloc(1U, 0x1CU);
        }
        if (work != NULL) {
            if ((s8)sa2GameState.languageAndSystemBytes[1] == 0) {
                language = 0;
            } else {
                language = 1;
            }
            tp->awp = (anywk *)work;
            languageIndex = language;
            savingMessage = cardSavingMessages.byLanguage + languageIndex;
            work->writeText = CreateColoredMessageTextWindow( *savingMessage, (s8)sa2GameState.languageAndSystemBytes[1], -1, 3, -1);
            if ((void *)work->writeText != NULL) {
                MeasureMessageText(work->writeText, *savingMessage, (s8)sa2GameState.languageAndSystemBytes[1], &work->writeWidth, &work->writeHeight);
                work->writeText->scaleY = work->writeText->scaleX = 0.7f;
                work->writeText->color = 0xFFB0B0FF;
                work->writeText->shadowColor = 0xFF204F60;
            }
            loadingMessage = cardLoadingMessages.byLanguage + languageIndex;
            work->readText = CreateColoredMessageTextWindow( *loadingMessage, (s8)sa2GameState.languageAndSystemBytes[1], -1, 3, -1);
            if ((void *)work->readText != NULL) {
                MeasureMessageText(work->readText, *loadingMessage, (s8)sa2GameState.languageAndSystemBytes[1], &work->readWidth, &work->readHeight);
                work->readText->scaleY = work->readText->scaleX = 0.7f;
                work->readText->color = 0xFFE0E080;
                work->readText->shadowColor = 0xFF604020;
            }
            failureMessage = cardFailureMessages.byLanguage + languageIndex;
            work->errorText = CreateColoredMessageTextWindow( *failureMessage, (s8)sa2GameState.languageAndSystemBytes[1], -1, 3, -1);
            if ((void *)work->errorText != NULL) {
                MeasureMessageText(work->errorText, *failureMessage, (s8)sa2GameState.languageAndSystemBytes[1], &work->errorWidth, &work->errorHeight);
                work->errorText->scaleY = work->errorText->scaleX = 0.7f;
                work->errorText->color = 0xFFAF4080;
                work->errorText->shadowColor = 0xFF401050;
            }
        }
    }
}

void CardIndicatorExec_DisplayLast(task *tp) {
    CardUiWork *work;
    f32 ratio;
    f32 progress;
    f32 writeProgress;
    f32 readProgress;
    s32 channel;
    u32 progressKind;

    channel = 0;
    writeProgress = 2.0f;
    readProgress = writeProgress;
    for (; channel < 2; channel++) {
        if ((s32)CARD_OPERATIONS[channel].busy >= 1) {
            ratio = 0.0f;
        } else {
            CARD_OPERATIONS[channel].error = CARDGetXferredBytes(channel);
            /* Original performs this ratio even when count is zero. */
            ratio = (f32)CARD_OPERATIONS[channel].error / (f32)CARD_OPERATIONS[channel].count;
        }
        switch (CARD_OPERATIONS[channel].busy) {
        case 1:
        case 3:
        case 4:
            if (writeProgress > ratio) {
                writeProgress = ratio;
            }
            break;
        case 2:
            if (readProgress > ratio) {
                readProgress = ratio;
            }
            break;
        }
    }
    if ((s8)CARD_UI_STATUS < 0) {
        DrawCardIndicatorError(tp);
        return;
    }
    work = (CardUiWork *)tp->awp;
    progress = 0.0f;
    progressKind = 2U;
    if ((writeProgress >= progress) && (writeProgress <= 1.0f)) {
        progress = writeProgress;
        progressKind = 0U;
    } else if ((readProgress >= 0.0f) && (readProgress <= 1.0f)) {
        progressKind = 1U;
        progress = readProgress;
    }
    work->progress = progress;
    if (progressKind <= 1U) {
        DrawCardIndicatorProgress(tp);
    }
}

void DrawCardIndicatorError(task *task_ptr)
{
    CardUiWork *work;
    f32 shadowOffset;
    f32 x;
    f32 y;
    f32 width;
    f32 height;
    s32 layer;
    work = (CardUiWork *)task_ptr->awp;
    width = work->errorText->scaleX * (f32)work->errorWidth;
    height = work->errorText->scaleY * (f32)work->errorHeight;
    x = 608.0f - width;
    y = 48.0f;
    njSetTexture(&work->errorText->textures);
    njSetTextureNum(0U);
    shadowOffset = 2.0f;
    x = x + shadowOffset;
    y = y + shadowOffset;
    cardVertices[0].z = cardVertices[1].z = cardVertices[2].z = cardVertices[3].z = 0.9998f;

    cardVertices[0].col = cardVertices[1].col = cardVertices[2].col = cardVertices[3].col = work->errorText->shadowColor;
    cardVertices[0].u = cardVertices[1].u = 0.0f;
    cardVertices[2].u = cardVertices[3].u = width / ((f32)work->errorText->rasterWidth * work->errorText->scaleX);
    cardVertices[0].v = cardVertices[2].v = 0.0f;
    cardVertices[1].v = cardVertices[3].v = height / ((f32)work->errorText->rasterHeight * work->errorText->scaleY);
    for (layer = 0; layer < 2; ++layer) {
        cardVertices[0].x = cardVertices[1].x = x;
        cardVertices[2].x = cardVertices[3].x = x + width;
        cardVertices[0].y = cardVertices[2].y = y;
        cardVertices[1].y = cardVertices[3].y = y + height;
        gjDrawScreenTextureStrip(cardVertices, 4, 1);
        cardVertices[3].z = 0.9999f;
        x -= shadowOffset;
        cardVertices[2].z = 0.9999f;
        y -= shadowOffset;
        cardVertices[0].z = cardVertices[1].z = 0.9999f;
        cardVertices[0].col = cardVertices[1].col = cardVertices[2].col = cardVertices[3].col = work->errorText->color;
    }
}

void DrawCardIndicatorProgress(task *task_ptr) {
    f32 drawWidth;
    CardUiWork *work;
    f32 shadowOffset;
    f32 x;
    f32 y;
    f32 width;
    f32 height;
    f32 depth;
    f32 bottom;
    f32 uMax;
    f32 vMax;
    f32 right;
    s32 shadowColor;
    s32 textColor;
    s32 layer;
    MENU_TEXT *text;
    work = (CardUiWork *)task_ptr->awp;
    if (CARD_UI_STATUS == 1) {
        text = work->writeText;
        width = (f32)work->writeWidth;
        drawWidth = (width = text->scaleX * width);
        height = text->scaleY * (f32)work->writeHeight;
    } else if (CARD_UI_STATUS == 2) {
        text = work->readText;
        width = (f32)work->readWidth;
        drawWidth = (width = text->scaleX * width);
        height = text->scaleY * (f32)work->readHeight;
    } else {
        return;
    }
    y = 48.0f;
    x = 608.0f - drawWidth;
    njSetTexture(&text->textures);
    njSetTextureNum(0U);
    shadowOffset = 2.0f;
    x = x + shadowOffset;
    y = y + shadowOffset;
    cardVertices[3].z = 0.9998f;
    cardVertices[2].z = 0.9998f;
    cardVertices[1].z = 0.9998f;
    cardVertices[0].z = 0.9998f;

    layer = 0;
    shadowColor = text->shadowColor;
    cardVertices[3].col = shadowColor;
    cardVertices[2].col = shadowColor;
    cardVertices[1].col = shadowColor;
    cardVertices[0].col = shadowColor;
    for (; layer < 2; ++layer) {
        cardVertices[1].x = x;
        right = x + drawWidth;
        bottom = y + height;
        cardVertices[0].x = x;
        cardVertices[3].x = right;
        cardVertices[2].x = right;
        cardVertices[2].y = y;
        cardVertices[0].y = y;
        cardVertices[3].y = bottom;
        cardVertices[1].y = bottom;
        cardVertices[1].u = 0.0f;
        cardVertices[0].u = 0.0f;
        uMax = drawWidth / ((f32)text->rasterWidth * text->scaleX);
        cardVertices[3].u = uMax;
        cardVertices[2].u = uMax;
        cardVertices[2].v = 0.0f;
        cardVertices[0].v = 0.0f;
        vMax = height / ((f32)text->rasterHeight * text->scaleY);
        cardVertices[3].v = vMax;
        cardVertices[1].v = vMax;
        gjDrawScreenTextureStrip(cardVertices, 4, 1);
        cardVertices[3].z = depth = 0.9999f;
        x -= shadowOffset;
        cardVertices[2].z = depth;
        y -= shadowOffset;
        cardVertices[1].z = depth;
        cardVertices[0].z = depth;
        textColor = text->color;
        cardVertices[3].col = textColor;
        cardVertices[2].col = textColor;
        cardVertices[1].col = textColor;
        cardVertices[0].col = textColor;
    }
}

void CardIndicatorExec_Destroy(task *tp) {
    CardUiWork *work;

    if ((task *)cardIndicatorTask == tp) {
        cardIndicatorTask = NULL;
    }
    work = (CardUiWork *)tp->awp;
    if (work != NULL) {
        if ((u32)work->writeText != 0U) {
            FreeMessageTextWindow(work->writeText);
            work->writeText = NULL;
        }
        if ((u32)work->readText != 0U) {
            FreeMessageTextWindow(work->readText);
            work->readText = NULL;
        }
        if ((u32)work->errorText != 0U) {
            FreeMessageTextWindow(work->errorText);
            work->errorText = NULL;
        }
    }
}

task *waitingCardWriteTask;
CardOperation *waitingCardWriteOperation;
s32 waitingCardWriteOffset;
s32 waitingCardWriteSize;
task *cardIndicatorTask;
s32 memoryCardSystemActive;
CARDMemoryCard *cardMountWork;
void *cardMountAllocation;
s32 cardSystemInitialized;

/* Japanese and English messages for the card operation menu. */
CardMenuMessages cardSavingMessages = {{cardSavingMessageJapanese, cardSavingMessageEnglish}};
CardMenuMessages cardLoadingMessages = {{cardLoadingMessageJapanese, cardLoadingMessageEnglish}};
CardMenuMessages cardFailureMessages = {{cardFailureMessageJapanese, cardFailureMessageEnglish}};
s32 saveCapacityCardChannel =
ASSET_saveCapacityCardChannel
;
CardMenuFileNames cardSaveFilenames = {cardGameSaveFilename, cardChaoSaveFilename};
