#include <include/chao/shared/al_confirmsave.h>
#include <Dolphin/card.h>
#include <samt/sonic/chao/al_garden_info.h>
#include <samt/sonic/player.h>
#include <stddef.h>
#include <stdio.h>
#include <string.h>

/* The exact existing save-controller record; production will factor it once. */

static s32 gBusy;
static s32 gLoaded;
extern u32 menuConfirmButtonMask;
extern u32 menuCancelButtonMask;
extern const f32 chaoConfirmSaveWindowX;
extern const f32 chaoConfirmSaveWindowY;
extern const f32 chaoConfirmSaveWindowWidth;
extern const f32 chaoConfirmSaveWindowHeight;

void *syCalloc(u32 count, u32 size);
void syFree(void *memory);
void OSReport(const char *format, ...);
s32 GetMemoryCardMenuChannel(void);
void SetSaveCardChannel(s32 result);
s32 CheckCurrentSaveSnapshot(s32 mode);
s32 WriteCurrentSavePayload(s32 mode);
void AL_AddStageSaveTask(task *tp);
void AL_RemoveStageSaveTask(task *tp);
void AL_FontAcquire(void);
void AL_FontRelease(void);
void AL_MessageControllerAcquire(void);
void AL_MessageControllerRelease(void);
s32 *AL_GetChaoWarningArchive(void);
void AL_MessageControllerQueueSquareButtonWait(s32 window);
void AL_MessageControllerQueueText(s32 window, const char *text);
void AL_MessageControllerQueueArchiveText(s32 window, s32 message);
void AL_MessageControllerQueueClear(s32 window);
void AL_MessageControllerEnableWindow(s32 window);
s32 AL_MessageControllerIsWindowBusy(s32 window);
void AL_MessageControllerDeleteWindow(s32 window);
void AL_MessageControllerCreateWindow(s32 window, f32 x, f32 y, f32 width, f32 height);
s32 ALMC_MountWithWork(s32 channel, void *workArea, CARDCallback detach);
s32 ALMC_GetGardenSaveOffset(void);
s32 ALMC_ReadFileAsync(s32 channel, void *buffer, s32 size, s32 offset, CARDCallback callback);
s32 ALMC_WriteFileAsync(s32 channel, void *buffer, s32 size, s32 offset, CARDCallback callback);
s32 ALMC_OpenChaoFile(s32 channel);
s32 ALMC_CloseCardChannel(s32 channel);
void ALMC_CopyCardBannerAndIcons(void *buffer, const void *garden, u32 size);
void AL_SetGardenSaveCRC(CHAO_GARDEN_INFO *garden);
CHAO_GARDEN_INFO *AL_GetGardenInfo(void);
CHAO_GARDEN_INFO *AL_GetAnotherGardenInfo(void);
GARDEN_ID *AL_GetCurrGarden(void);

s32 ALMC_CreateChaoFileAsync(s32 channel, u32 size, CARDCallback callback);
s32 ALMC_SetCardStatusEx(s32 channel);
s32 ALMC_SetCardIconStatus(s32 channel);
BOOL AL_CheckCurrChaoCrc(void);
void AL_SetCurrentGardenSaveCRC(void);

extern const f32 chaoConfirmLoadWindowX;
extern const f32 chaoConfirmLoadWindowY;
extern const f32 chaoConfirmLoadWindowWidth;
extern const f32 chaoConfirmLoadWindowHeight;
extern const char ChaoLoadDialogExecutorTaskName[];
extern const char ChaoLoadDialogPrimaryCardChoice[];
extern const char ChaoLoadDialogSecondaryCardChoice[];
extern const char ChaoLoadDialogProbeError[];
extern const char ChaoLoadDialogPrimaryMountError[];
extern const char ChaoLoadDialogSecondaryMountError[];
extern const char ChaoLoadDialogOpenError[];
extern const char ChaoLoadDialogPrimaryReadError[];
extern const char ChaoLoadDialogCrcError[];
extern const char ChaoLoadDialogSecondaryReadError[];
extern const char ChaoLoadDialogPrimaryCreateError[];
extern const char ChaoLoadDialogSecondaryCreateError[];
extern const char ChaoLoadDialogPrimarySetStatusError[];
extern const char ChaoLoadDialogSecondarySetStatusError[];
extern const char ChaoLoadDialogPrimarySetAttributeError[];
extern const char ChaoLoadDialogSecondarySetAttributeError[];
extern const char ChaoLoadDialogPrimaryWriteError[];
extern const char ChaoLoadDialogSecondaryWriteError[];

static void FExec(task *tp);
static void FDest(task *tp);
void AL_ConfirmLoadQueueSquareWait(AL_CONFIRM_SAVE_WORK *work);
void AL_ConfirmLoadQueueText(AL_CONFIRM_SAVE_WORK *work, const char *text);
void AL_ConfirmLoadQueueWarning(AL_CONFIRM_SAVE_WORK *work, s32 message);
s32 AL_ConfirmLoadIsWindowBusy(AL_CONFIRM_SAVE_WORK *work);
void AL_ConfirmLoadCloseWindow(AL_CONFIRM_SAVE_WORK *work);
void AL_ConfirmLoadOpenWindow(AL_CONFIRM_SAVE_WORK *work);
char *AL_ConfirmLoadGetWarningText(s32 message);
s32 AL_ConfirmLoadRoundUpSize(s32 value, s32 alignment);
s32 AL_ConfirmLoadCountAlignedBlocks(s32 value, s32 alignment);
char *AL_ConfirmLoadGetArchiveString(s32 *table, s32 index);
size_assert(AL_CONFIRM_SAVE_WORK, 0x24);
size_assert(CHAO_GARDEN_INFO, 0xCA6C);
static_assert(offsetof(Sa2GameState, speechAndPauseControlBytes[2]) == 0x14);

char *AL_ConfirmLoadGetArchiveString(s32 *table, s32 index)
{
    return (char *)table + table[index];
}

s32 AL_ConfirmLoadCountAlignedBlocks(s32 value, s32 alignment)
{
    return (s32)((u32)((s32)((u32)value - 1U) / alignment) + 1U);
}

s32 AL_ConfirmLoadRoundUpSize(s32 value, s32 alignment)
{
    return (s32)((u32)AL_ConfirmLoadCountAlignedBlocks(value, alignment) * (u32)alignment);
}

char *AL_ConfirmLoadGetWarningText(s32 message)
{
    return AL_ConfirmLoadGetArchiveString(AL_GetChaoWarningArchive(), message);
}

void AL_ConfirmLoadOpenWindow(AL_CONFIRM_SAVE_WORK *work)
{
    if (!work->windowOpen) {
        AL_MessageControllerCreateWindow(
            0, chaoConfirmLoadWindowX, chaoConfirmLoadWindowY,
            chaoConfirmLoadWindowWidth, chaoConfirmLoadWindowHeight);
        AL_MessageControllerEnableWindow(0);
        work->windowOpen = 1;
    }
}

void AL_ConfirmLoadCloseWindow(AL_CONFIRM_SAVE_WORK *work)
{
    if (work->windowOpen) {
        AL_MessageControllerDeleteWindow(0);
        work->windowOpen = 0;
    }
}


s32 AL_ConfirmLoadIsWindowBusy(AL_CONFIRM_SAVE_WORK *work)
{
    s32  active  = 0;
    if (work->windowOpen && AL_MessageControllerIsWindowBusy(0))
         active  = 1;
    return  active ;
}


void AL_ConfirmLoadQueueWarning(AL_CONFIRM_SAVE_WORK *work, s32 message)
{
    if (work->windowOpen)
        AL_MessageControllerQueueArchiveText(0, message);
}


void AL_ConfirmLoadQueueText(AL_CONFIRM_SAVE_WORK *work, const char *text)
{
    if (work->windowOpen)
        AL_MessageControllerQueueText(0, text);
}


void AL_ConfirmLoadQueueSquareWait(AL_CONFIRM_SAVE_WORK *work)
{
    if (work->windowOpen)
        AL_MessageControllerQueueSquareButtonWait(0);
}


static void FDest(task *tp)
{
    AL_CONFIRM_SAVE_WORK *work = (AL_CONFIRM_SAVE_WORK *)tp->awp;
    AL_MessageControllerRelease();
    AL_FontRelease();
    if (work->fileOpen) {
        while (ALMC_CloseCardChannel(work->channel) == -1) {
        }
        work->fileOpen = 0;
    }
    if (work->mounted) {
        while (CARDUnmount(work->channel) == -1) {
        }
        work->mounted = 0;
    }
    if (work->buffer) {
        syFree(work->buffer);
        work->buffer = 0;
    }
    if (!gLoaded)
        AL_CreateGardenInfo();
    gBusy = 0;
    sa2GameState.speechAndPauseControlBytes[2] = 0;
}

static void FExec(task *tp)
{
    AL_CONFIRM_SAVE_WORK *work = (AL_CONFIRM_SAVE_WORK *)tp->awp;
    s32 keepGoing;
    s32 result;
    s32 amount;
    if (!work) {
        work = syCalloc(1, sizeof(*work));
        tp->awp = (anywk *)work;
        tp->dest = FDest;
        AL_FontAcquire();
        AL_MessageControllerAcquire();
    }
    keepGoing = 1;
    do {
        switch (work->mode) {
        case 0:
            AL_CreateGardenInfo();
            work->channel = GetMemoryCardMenuChannel();
            if (work->channel == 0 || work->channel == 1)
                work->mode = 1;
            else
                work->mode = 15;
            break;
        case 1:
            result = CARDProbeEx(work->channel, &work->memorySize, &work->sectorSize);
            switch (result) {
            case 0:
                work->mode = 2;
                break;
            case -1:
                keepGoing = 0;
                break;
            case -2:
            case -3: {
                char text[256];
                AL_ConfirmLoadOpenWindow(work);
                sprintf(text, AL_ConfirmLoadGetWarningText(0x32),
                        work->channel == 0 ? ChaoLoadDialogPrimaryCardChoice
                                           : ChaoLoadDialogSecondaryCardChoice);
                AL_ConfirmLoadQueueText(work, text);
                AL_ConfirmLoadQueueSquareWait(work);
                work->mode = 15;
                break;
            }
            default:
                OSReport(ChaoLoadDialogProbeError);
                AL_ConfirmLoadOpenWindow(work);
                AL_ConfirmLoadQueueWarning(work, 0x3B);
                AL_ConfirmLoadQueueSquareWait(work);
                work->mode = 15;
                break;
            }
            break;
        case 2:
            result = ALMC_MountWithWork(work->channel, NULL, NULL);
            switch (result) {
            case 0:
                work->mode = 3;
                break;
            case -1:
                keepGoing = 0;
                break;
            default:
                OSReport(ChaoLoadDialogPrimaryMountError);
                AL_ConfirmLoadOpenWindow(work);
                AL_ConfirmLoadQueueWarning(work, 0x3B);
                AL_ConfirmLoadQueueSquareWait(work);
                work->mode = 15;
                break;
            }
            /* The original checks the asynchronous result immediately. */
        case 3:
            result = CARDGetResultCode(work->channel);
            switch (result) {
            case 0:
                work->mounted = 1;
                work->mode = 4;
                break;
            case -1:
                keepGoing = 0;
                break;
            default:
                OSReport(ChaoLoadDialogSecondaryMountError);
                AL_ConfirmLoadOpenWindow(work);
                AL_ConfirmLoadQueueWarning(work, 0x3B);
                AL_ConfirmLoadQueueSquareWait(work);
                work->mode = 15;
                break;
            }
            break;
        case 4:
            result = ALMC_OpenChaoFile(work->channel);
            switch (result) {
            case 0:
                work->fileOpen = 1;
                work->mode = 5;
                break;
            case -1:
                keepGoing = 0;
                break;
            case -4:
                work->mode = 7;
                break;
            default:
                OSReport(ChaoLoadDialogOpenError);
                AL_ConfirmLoadOpenWindow(work);
                AL_ConfirmLoadQueueWarning(work, 0x3B);
                AL_ConfirmLoadQueueWarning(work, 0x3D);
                AL_ConfirmLoadQueueSquareWait(work);
                work->mode = 15;
                break;
            }
            break;
        case 5:
            amount = AL_ConfirmLoadRoundUpSize(ALMC_GetGardenSaveOffset() + 0xCA6C, 512);
            if (!work->buffer)
                work->buffer = syCalloc(1, amount);
            result = ALMC_ReadFileAsync(work->channel, work->buffer, amount, 0, NULL);
            switch (result) {
            case 0:
                work->mode = 6;
                break;
            case -1:
                keepGoing = 0;
                break;
            default:
                OSReport(ChaoLoadDialogPrimaryReadError);
                AL_ConfirmLoadOpenWindow(work);
                AL_ConfirmLoadQueueWarning(work, 0x3B);
                AL_ConfirmLoadQueueWarning(work, 0x3D);
                AL_ConfirmLoadQueueSquareWait(work);
                work->mode = 15;
                break;
            }
            break;
        case 6:
            result = CARDGetResultCode(work->channel);
            switch (result) {
            case 0:
                memcpy(AL_GetGardenInfo(), work->buffer + ALMC_GetGardenSaveOffset(), 0xCA6C);
                if (AL_CheckCurrChaoCrc()) {
                    gLoaded = 1;
                    work->mode = 15;
                } else {
                    OSReport(ChaoLoadDialogCrcError);
                    AL_ConfirmLoadOpenWindow(work);
                    AL_ConfirmLoadQueueWarning(work, 0x3B);
                    AL_ConfirmLoadQueueWarning(work, 0x3D);
                    AL_ConfirmLoadQueueSquareWait(work);
                    work->mode = 15;
                }
                break;
            case -1:
                keepGoing = 0;
                break;
            default:
                OSReport(ChaoLoadDialogSecondaryReadError);
                AL_ConfirmLoadOpenWindow(work);
                AL_ConfirmLoadQueueWarning(work, 0x3B);
                AL_ConfirmLoadQueueSquareWait(work);
                work->mode = 15;
                break;
            }
            break;
        case 7:
            sa2GameState.speechAndPauseControlBytes[2] = 1;
            amount = ALMC_GetGardenSaveOffset() + 0xCA6C;
            result = ALMC_CreateChaoFileAsync(
                work->channel, AL_ConfirmLoadRoundUpSize(amount, work->sectorSize), NULL);
            switch (result) {
            case 0:
                work->mode = 8;
                AL_ConfirmLoadOpenWindow(work);
                AL_ConfirmLoadQueueWarning(work, 0x36);
                break;
            case -1:
                keepGoing = 0;
                break;
            case -8: {
                char text[512];
                sa2GameState.speechAndPauseControlBytes[2] = 0;
                AL_ConfirmLoadOpenWindow(work);
                sprintf(text, AL_ConfirmLoadGetWarningText(0x3C),
                        work->channel == 0 ? ChaoLoadDialogPrimaryCardChoice
                                           : ChaoLoadDialogSecondaryCardChoice);
                AL_ConfirmLoadQueueText(work, text);
                AL_ConfirmLoadQueueSquareWait(work);
                work->mode = 15;
                break;
            }
            case -9: {
                char text[512];
                sa2GameState.speechAndPauseControlBytes[2] = 0;
                AL_ConfirmLoadOpenWindow(work);
                sprintf(text, AL_ConfirmLoadGetWarningText(0x37),
                        work->channel == 0 ? ChaoLoadDialogPrimaryCardChoice
                                           : ChaoLoadDialogSecondaryCardChoice,
                        AL_ConfirmLoadCountAlignedBlocks(amount, work->sectorSize));
                AL_ConfirmLoadQueueText(work, text);
                AL_ConfirmLoadQueueSquareWait(work);
                work->mode = 15;
                break;
            }
            default:
                sa2GameState.speechAndPauseControlBytes[2] = 0;
                OSReport(ChaoLoadDialogPrimaryCreateError);
                AL_ConfirmLoadOpenWindow(work);
                AL_ConfirmLoadQueueWarning(work, 0x3B);
                AL_ConfirmLoadQueueSquareWait(work);
                work->mode = 15;
                break;
            }
            break;
        case 8:
            result = CARDGetResultCode(work->channel);
            switch (result) {
            case 0:
                work->fileOpen = 1;
                work->mode = 9;
                break;
            case -1:
                keepGoing = 0;
                break;
            default:
                sa2GameState.speechAndPauseControlBytes[2] = 0;
                OSReport(ChaoLoadDialogSecondaryCreateError);
                AL_ConfirmLoadOpenWindow(work);
                AL_ConfirmLoadQueueWarning(work, 0x3A);
                AL_ConfirmLoadQueueSquareWait(work);
                work->mode = 15;
                break;
            }
            break;
        case 9:
            result = ALMC_SetCardIconStatus(work->channel);
            switch (result) {
            case 0:
                work->mode = 10;
                break;
            case -1:
                keepGoing = 0;
                break;
            default:
                sa2GameState.speechAndPauseControlBytes[2] = 0;
                OSReport(ChaoLoadDialogPrimarySetStatusError);
                AL_ConfirmLoadOpenWindow(work);
                AL_ConfirmLoadQueueWarning(work, 0x3A);
                AL_ConfirmLoadQueueSquareWait(work);
                work->mode = 15;
                break;
            }
            break;
        case 10:
            result = CARDGetResultCode(work->channel);
            switch (result) {
            case 0:
                work->mode = 11;
                break;
            case -1:
                keepGoing = 0;
                break;
            default:
                sa2GameState.speechAndPauseControlBytes[2] = 0;
                OSReport(ChaoLoadDialogSecondarySetStatusError);
                AL_ConfirmLoadOpenWindow(work);
                AL_ConfirmLoadQueueWarning(work, 0x3A);
                AL_ConfirmLoadQueueSquareWait(work);
                work->mode = 15;
                break;
            }
            break;
        case 11:
            result = ALMC_SetCardStatusEx(work->channel);
            switch (result) {
            case 0:
                work->mode = 12;
                break;
            case -1:
                keepGoing = 0;
                break;
            default:
                sa2GameState.speechAndPauseControlBytes[2] = 0;
                OSReport(ChaoLoadDialogPrimarySetAttributeError);
                AL_ConfirmLoadOpenWindow(work);
                AL_ConfirmLoadQueueWarning(work, 0x3A);
                AL_ConfirmLoadQueueSquareWait(work);
                work->mode = 15;
                break;
            }
            break;
        case 12:
            result = CARDGetResultCode(work->channel);
            switch (result) {
            case 0:
                work->fileOpen = 1;
                work->mode = 13;
                break;
            case -1:
                keepGoing = 0;
                break;
            default:
                sa2GameState.speechAndPauseControlBytes[2] = 0;
                OSReport(ChaoLoadDialogSecondarySetAttributeError);
                AL_ConfirmLoadOpenWindow(work);
                AL_ConfirmLoadQueueWarning(work, 0x3A);
                AL_ConfirmLoadQueueSquareWait(work);
                work->mode = 15;
                break;
            }
            break;
        case 13:
            sa2GameState.speechAndPauseControlBytes[2] = 1;
            amount =
                AL_ConfirmLoadRoundUpSize(ALMC_GetGardenSaveOffset() + 0xCA6C, work->sectorSize);
            if (!work->buffer) {
                work->buffer = syCalloc(1, amount);
                AL_SetCurrentGardenSaveCRC();
                ALMC_CopyCardBannerAndIcons(work->buffer, AL_GetGardenInfo(), 0xCA6C);
            }
            result = ALMC_WriteFileAsync(work->channel, work->buffer, amount, 0, NULL);
            switch (result) {
            case 0:
                work->mode = 14;
                break;
            case -1:
                keepGoing = 0;
                break;
            default:
                sa2GameState.speechAndPauseControlBytes[2] = 0;
                OSReport(ChaoLoadDialogPrimaryWriteError);
                AL_ConfirmLoadOpenWindow(work);
                AL_ConfirmLoadQueueWarning(work, 0x3A);
                AL_ConfirmLoadQueueSquareWait(work);
                work->mode = 15;
                break;
            }
            break;
        case 14:
            result = CARDGetResultCode(work->channel);
            switch (result) {
            case 0:
                sa2GameState.speechAndPauseControlBytes[2] = 0;
                gLoaded = 1;
                work->mode = 15;
                break;
            case -1:
                keepGoing = 0;
                break;
            default:
                sa2GameState.speechAndPauseControlBytes[2] = 0;
                OSReport(ChaoLoadDialogSecondaryWriteError);
                AL_ConfirmLoadOpenWindow(work);
                AL_ConfirmLoadQueueWarning(work, 0x3A);
                AL_ConfirmLoadQueueSquareWait(work);
                work->mode = 15;
                break;
            }
            break;
        case 15:
            if (!AL_ConfirmLoadIsWindowBusy(work)) {
                AL_ConfirmLoadCloseWindow(work);
                work->mode = 16;
                FreeTask(tp);
            }
            keepGoing = 0;
            break;
        case 16:
        default:
            keepGoing = 0;
            break;
        }
    } while (keepGoing);
}
// Start the load dialog only when idle and clear the previous load result.
void AL_ConfirmLoadStart(void)
{

    if (!gBusy) {

        gBusy = 1;

        gLoaded = 0;

        CreateElementalTask(0, 2, FExec, (char *)ChaoLoadDialogExecutorTaskName);
    }
}

s32 AL_ConfirmIsBusy(void)
{
    return gBusy;
}


s32 AL_ConfirmIsLoaded(void)
{
    return gLoaded;
}
