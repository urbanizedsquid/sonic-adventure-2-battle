#include <include/chao/shared/al_confirmsave.h>
#include <Dolphin/card.h>
#include <samt/sonic/chao/al_garden_info.h>
#include <samt/shinobi/sg_pad.h>
#include <samt/sonic/player.h>
#include <stddef.h>
#include <stdio.h>
#include <string.h>

/* Save-state controller; diagnostic strings are provided by save_messages.c. */

typedef enum {
    SAVE_MODE_INITIAL = 0,
    SAVE_MODE_PROBE = 1,
    SAVE_MODE_WAIT_CARD = 2,
    SAVE_MODE_MOUNT = 3,
    SAVE_MODE_WAIT_MOUNT = 4,
    SAVE_MODE_OPEN = 5,
    SAVE_MODE_READ_ID = 6,
    SAVE_MODE_COMPARE_ID = 7,
    SAVE_MODE_CLOSE_OLD_FILE = 8,
    SAVE_MODE_NO_FILE = 9,
    SAVE_MODE_WAIT_NO_FILE = 10,
    SAVE_MODE_UNMOUNT_RETRY = 11,
    SAVE_MODE_WRITE = 12,
    SAVE_MODE_WAIT_WRITE = 13,
    SAVE_MODE_CLOSE_SAVED_FILE = 14,
    SAVE_MODE_UNMOUNT = 15,
    SAVE_MODE_MAIN_INIT = 16,
    SAVE_MODE_MAIN_NO_FILE = 17,
    SAVE_MODE_MAIN_WAIT_NO_FILE = 18,
    SAVE_MODE_MAIN_NO_CARD = 19,
    SAVE_MODE_MAIN_WAIT_NO_CARD = 20,
    SAVE_MODE_MAIN_MOUNT = 21,
    SAVE_MODE_MAIN_WAIT_MOUNT = 22,
    SAVE_MODE_MAIN_SAVE = 23,
    SAVE_MODE_MAIN_WAIT_SAVE = 24,
    SAVE_MODE_WAIT_WINDOW = 25,
    SAVE_MODE_DONE = 26,
} AL_CONFIRM_SAVE_MODE;




static s32 gBusy;
static s32 gSaved;
static s32 gAnother;

extern PDS_PERIPHERAL *playerPeripheralPorts[8];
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

static void FExec(task *tp);
static void FDest(task *tp);
void AL_ConfirmSaveQueueSquareWait(AL_CONFIRM_SAVE_WORK *work);
void AL_ConfirmSaveQueueText(AL_CONFIRM_SAVE_WORK *work, const char *text);
void AL_ConfirmSaveQueueWarning(AL_CONFIRM_SAVE_WORK *work, s32 message);
s32 AL_ConfirmSaveIsWindowBusy(AL_CONFIRM_SAVE_WORK *work);
void AL_ConfirmSaveCloseWindow(AL_CONFIRM_SAVE_WORK *work);
void AL_ConfirmSaveOpenWindow(AL_CONFIRM_SAVE_WORK *work);
const char *AL_ConfirmSaveGetWarningText(s32 message);
s32 AL_ConfirmSaveRoundDownSize(s32 size, s32 alignment);
s32 AL_ConfirmSaveRoundUpSize(s32 size, s32 alignment);
const char *AL_ConfirmSaveGetArchiveString(const s32 *table, s32 index);

size_assert(AL_CONFIRM_SAVE_WORK, 0x24);
size_assert(CHAO_GARDEN_INFO, 0xCA6C);
static_assert(offsetof(AL_CONFIRM_SAVE_WORK, channel) == 8);
static_assert(offsetof(AL_CONFIRM_SAVE_WORK, mounted) == 0x10);
static_assert(offsetof(AL_CONFIRM_SAVE_WORK, fileOpen) == 0x14);
static_assert(offsetof(AL_CONFIRM_SAVE_WORK, buffer) == 0x18);
static_assert(offsetof(AL_CONFIRM_SAVE_WORK, memorySize) == 0x1C);
static_assert(offsetof(AL_CONFIRM_SAVE_WORK, sectorSize) == 0x20);
static_assert(offsetof(Sa2GameState, speechAndPauseControlBytes[2]) == 0x14);
static_assert(offsetof(PDS_PERIPHERAL, press) == 0x10);
static_assert(offsetof(task, awp) == 0x40);
static_assert(offsetof(CHAO_GARDEN_INFO, GardenID) == 4);

extern const char ChaoSaveDialogExecutorTaskName[];
extern const char ChaoSaveDialogPrimaryCardChoice[];
extern const char ChaoSaveDialogSecondaryCardChoice[];
extern const char ChaoSaveDialogProbeError[];
extern const char ChaoSaveDialogPrimaryMountError[];
extern const char ChaoSaveDialogSecondaryMountError[];
extern const char ChaoSaveDialogOpenError[];
extern const char ChaoSaveDialogPrimaryReadError[];
extern const char ChaoSaveDialogSecondaryReadError[];
extern const char ChaoSaveDialogPrimaryCloseError[];
extern const char ChaoSaveDialogMissingSecondaryFileError[];
extern const char ChaoSaveDialogPrimaryUnmountError[];
extern const char ChaoSaveDialogPrimaryWriteError[];
extern const char ChaoSaveDialogSecondaryWriteError[];
extern const char ChaoSaveDialogSecondaryCloseError[];
extern const char ChaoSaveDialogInitMessage[];
extern const char ChaoSaveDialogMissingPrimaryFileModeMessage[];
extern const char ChaoSaveDialogMissingSecondaryFileModeError[];
extern const char ChaoSaveDialogMissingPrimaryCardModeMessage[];
extern const char ChaoSaveDialogMissingSecondaryCardModeError[];
extern const char ChaoSaveDialogPrimaryMountModeError[];
extern const char ChaoSaveDialogSecondaryMountModeError[];
extern const char ChaoSaveDialogPrimarySaveModeError[];
extern const char ChaoSaveDialogSecondarySaveModeError[];
extern const char ChaoSaveDialogDestructorMessage[];

const char *AL_ConfirmSaveGetArchiveString(const s32 *table, s32 index)
{
    return (const char *)table + table[index];
}

s32 AL_ConfirmSaveRoundUpSize(s32 size, s32 alignment)
{
    return ((size - 1) / alignment + 1) * alignment;
}

s32 AL_ConfirmSaveRoundDownSize(s32 size, s32 alignment)
{
    return (size / alignment) * alignment;
}

const char *AL_ConfirmSaveGetWarningText(s32 message)
{
    return AL_ConfirmSaveGetArchiveString(AL_GetChaoWarningArchive(), message);
}

void AL_ConfirmSaveOpenWindow(AL_CONFIRM_SAVE_WORK *work)
{
    if (!work->windowOpen) {
        AL_MessageControllerCreateWindow(0, chaoConfirmSaveWindowX, chaoConfirmSaveWindowY, chaoConfirmSaveWindowWidth, chaoConfirmSaveWindowHeight);
        AL_MessageControllerEnableWindow(0);
        work->windowOpen = 1;
    }
    AL_MessageControllerQueueClear(0);
}

void AL_ConfirmSaveCloseWindow(AL_CONFIRM_SAVE_WORK *work)
{
    if (work->windowOpen) {
        AL_MessageControllerDeleteWindow(0);
        work->windowOpen = 0;
    }
}


s32 AL_ConfirmSaveIsWindowBusy(AL_CONFIRM_SAVE_WORK *work)
{
    s32  busy  = 0;
    if (work->windowOpen && AL_MessageControllerIsWindowBusy(0))
         busy  = 1;
    return  busy ;
}


void AL_ConfirmSaveQueueWarning(AL_CONFIRM_SAVE_WORK *work, s32 message)
{
    if (work->windowOpen)
        AL_MessageControllerQueueArchiveText(0, message);
}


void AL_ConfirmSaveQueueText(AL_CONFIRM_SAVE_WORK *work, const char *text)
{
    if (work->windowOpen)
        AL_MessageControllerQueueText(0, text);
}


void AL_ConfirmSaveQueueSquareWait(AL_CONFIRM_SAVE_WORK *work)
{
    if (work->windowOpen)
        AL_MessageControllerQueueSquareButtonWait(0);
}


static void FDest(task *tp)
{
    AL_CONFIRM_SAVE_WORK *work = (AL_CONFIRM_SAVE_WORK *)tp->awp;
    OSReport(ChaoSaveDialogDestructorMessage);
    AL_RemoveStageSaveTask(tp);
    AL_MessageControllerRelease();
    AL_FontRelease();
    if (work->fileOpen) {
        while (ALMC_CloseCardChannel(work->channel) == -1) { }
        work->fileOpen = 0;
    }
    if (work->mounted) {
        while (CARDUnmount(work->channel) == -1) { }
        work->mounted = 0;
    }
    if (work->buffer) {
        syFree(work->buffer);
        work->buffer = NULL;
    }
    gBusy = 0;
    sa2GameState.speechAndPauseControlBytes[2] = 0;
}

static void FExec(task *tp) {
    AL_CONFIRM_SAVE_WORK *work = (AL_CONFIRM_SAVE_WORK *)tp->awp;
    s32 keepGoing;
    s32 result;
    s32 amount;
    s32 offset;
    /* Garden ID during verification, then the complete save record. */
    void *garden;
    char text[256];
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
        case SAVE_MODE_INITIAL:
            work->channel = GetMemoryCardMenuChannel();
            if (work->channel == 0 || work->channel == 1) {
                if (gAnother) work->channel ^= 1;
                work->mode = SAVE_MODE_PROBE;
            } else work->mode = SAVE_MODE_WAIT_WINDOW;
            break;
        case SAVE_MODE_PROBE:
            result = CARDProbeEx(work->channel, &work->memorySize, &work->sectorSize);
            switch (result) {
            case 0:
                work->mode = SAVE_MODE_MOUNT;
                break;
            case -1:
                keepGoing = 0;
                break;
            case -2:
            case -3: AL_ConfirmSaveOpenWindow(work);
                amount = gAnother ? 0x3E : 0x38;
                sprintf(text, AL_ConfirmSaveGetWarningText(amount), work->channel == 0 ? ChaoSaveDialogPrimaryCardChoice : ChaoSaveDialogSecondaryCardChoice);
                AL_ConfirmSaveQueueText(work, text);
                work->mode = SAVE_MODE_WAIT_CARD;
                keepGoing = 0;
                break;
            default:
                OSReport(ChaoSaveDialogProbeError);
                AL_ConfirmSaveOpenWindow(work);
                AL_ConfirmSaveQueueWarning(work, 0x3A);
                AL_ConfirmSaveQueueSquareWait(work);
                work->mode = SAVE_MODE_WAIT_WINDOW;
                break;
            }
            break;
        case SAVE_MODE_WAIT_CARD:
            result = CARDProbeEx(work->channel, &work->memorySize, &work->sectorSize);
            switch (result) {
            case 0:
                AL_ConfirmSaveCloseWindow(work);
                work->mode = SAVE_MODE_MOUNT;
                break;
            case -1:
            case -2: case -3: if (playerPeripheralPorts[0]->press & (menuConfirmButtonMask | menuCancelButtonMask)) {
                    if (!gAnother) SetSaveCardChannel(-2);
                    AL_ConfirmSaveOpenWindow(work);
                    AL_ConfirmSaveQueueWarning(work, 0x3A);
                    AL_ConfirmSaveQueueSquareWait(work);
                    work->mode = SAVE_MODE_WAIT_WINDOW;
                }
                keepGoing = 0;
                break;
            default:
                OSReport(ChaoSaveDialogProbeError);
                AL_ConfirmSaveOpenWindow(work);
                AL_ConfirmSaveQueueWarning(work, 0x3A);
                AL_ConfirmSaveQueueSquareWait(work);
                work->mode = SAVE_MODE_WAIT_WINDOW;
                break;
            }
            break;
        case SAVE_MODE_MOUNT:
            result = ALMC_MountWithWork(work->channel, 0, 0);
            switch (result) {
            case 0:
                work->mode = SAVE_MODE_WAIT_MOUNT;
                break;
            case -1:
                keepGoing = 0;
                break;
            default:
                OSReport(ChaoSaveDialogPrimaryMountError);
                AL_ConfirmSaveOpenWindow(work);
                AL_ConfirmSaveQueueWarning(work, 0x3A);
                AL_ConfirmSaveQueueSquareWait(work);
                work->mode = SAVE_MODE_WAIT_WINDOW;
                break;
            }
            /* This stage falls through even after busy or error results. */
        case SAVE_MODE_WAIT_MOUNT:
            result = CARDGetResultCode(work->channel);
            switch (result) {
            case 0:
                work->mounted = 1;
                work->mode = SAVE_MODE_OPEN;
                break;
            case -1:
                keepGoing = 0;
                break;
            default:
                OSReport(ChaoSaveDialogSecondaryMountError);
                AL_ConfirmSaveOpenWindow(work);
                AL_ConfirmSaveQueueWarning(work, 0x3A);
                AL_ConfirmSaveQueueSquareWait(work);
                work->mode = SAVE_MODE_WAIT_WINDOW;
                break;
            }
            break;
        case SAVE_MODE_OPEN:
            result = ALMC_OpenChaoFile(work->channel);
            switch (result) {
            case 0:
                work->fileOpen = 1;
                work->mode = SAVE_MODE_READ_ID;
                break;
            case -1:
                keepGoing = 0;
                break;
            case -4:
                work->mode = SAVE_MODE_NO_FILE;
                break;
            default:
                OSReport(ChaoSaveDialogOpenError);
                AL_ConfirmSaveOpenWindow(work);
                AL_ConfirmSaveQueueWarning(work, 0x3A);
                AL_ConfirmSaveQueueSquareWait(work);
                work->mode = SAVE_MODE_WAIT_WINDOW;
                break;
            }
            break;
        case SAVE_MODE_READ_ID:
            if (!work->buffer) work->buffer = syCalloc(1, 512);
            offset = AL_ConfirmSaveRoundDownSize((s32)((u32)ALMC_GetGardenSaveOffset() + 4U), 512);
            result = ALMC_ReadFileAsync(work->channel, work->buffer, 512, offset, 0);
            switch (result) {
            case 0:
                work->mode = SAVE_MODE_COMPARE_ID;
                break;
            case -1:
                keepGoing = 0;
                break;
            default:
                OSReport(ChaoSaveDialogPrimaryReadError);
                AL_ConfirmSaveOpenWindow(work);
                AL_ConfirmSaveQueueWarning(work, 0x3A);
                AL_ConfirmSaveQueueSquareWait(work);
                work->mode = SAVE_MODE_WAIT_WINDOW;
                break;
            }
            break;
        case SAVE_MODE_COMPARE_ID:
            result = CARDGetResultCode(work->channel);
            switch (result) {
            case 0:
                amount = (s32)((u32)ALMC_GetGardenSaveOffset() + 4U);
                if (gAnother) garden = &AL_GetAnotherGardenInfo()->GardenID;
                else garden = AL_GetCurrGarden();
                if (memcmp(garden, (work->buffer + amount) - AL_ConfirmSaveRoundDownSize(amount, 512), 8) == 0) work->mode = SAVE_MODE_WRITE;
                else work->mode = SAVE_MODE_CLOSE_OLD_FILE;
                break;
            case -1:
                keepGoing = 0;
                break;
            default:
                OSReport(ChaoSaveDialogSecondaryReadError);
                AL_ConfirmSaveOpenWindow(work);
                AL_ConfirmSaveQueueWarning(work, 0x3A);
                AL_ConfirmSaveQueueSquareWait(work);
                work->mode = SAVE_MODE_WAIT_WINDOW;
                break;
            }
            break;
        case SAVE_MODE_CLOSE_OLD_FILE:
            result = ALMC_CloseCardChannel(work->channel);
            switch (result) {
            case 0:
                work->fileOpen = 0;
                work->mode = SAVE_MODE_NO_FILE;
                break;
            case -1:
                keepGoing = 0;
                break;
            default:
                OSReport(ChaoSaveDialogPrimaryCloseError);
                AL_ConfirmSaveOpenWindow(work);
                AL_ConfirmSaveQueueWarning(work, 0x3A);
                AL_ConfirmSaveQueueSquareWait(work);
                work->mode = SAVE_MODE_WAIT_WINDOW;
                break;
            }
            break;
        case SAVE_MODE_NO_FILE:
            AL_ConfirmSaveOpenWindow(work);
            if (!gAnother) AL_ConfirmSaveQueueWarning(work, 0x39);
            else AL_ConfirmSaveQueueWarning(work, 0x3F);
            work->mode = SAVE_MODE_WAIT_NO_FILE;
            keepGoing = 0;
            break;
        case SAVE_MODE_WAIT_NO_FILE:
            result = CARDProbeEx(work->channel, &work->memorySize, &work->sectorSize);
            switch (result) {
            case 0:
            case -1: if (playerPeripheralPorts[0]->press & (menuConfirmButtonMask | menuCancelButtonMask)) {
                    if (!gAnother) SetSaveCardChannel(-2);
                    AL_ConfirmSaveOpenWindow(work);
                    AL_ConfirmSaveQueueWarning(work, 0x3A);
                    AL_ConfirmSaveQueueSquareWait(work);
                    work->mode = SAVE_MODE_WAIT_WINDOW;
                }
                keepGoing = 0;
                break;
            case -2:
            case -3: work->mode = SAVE_MODE_UNMOUNT_RETRY;
                break;
            default:
                OSReport(ChaoSaveDialogMissingSecondaryFileError);
                AL_ConfirmSaveOpenWindow(work);
                AL_ConfirmSaveQueueWarning(work, 0x3A);
                AL_ConfirmSaveQueueSquareWait(work);
                work->mode = SAVE_MODE_WAIT_WINDOW;
                break;
            }
            break;
        case SAVE_MODE_UNMOUNT_RETRY:
            {
            s32 unmountResult = CARDUnmount(work->channel);
            switch (unmountResult) {
            case 0:
            case -2: case -3: work->mounted = 0;
                work->mode = SAVE_MODE_PROBE;
                break;
            case -1:
                keepGoing = 0;
                break;
            default:
                OSReport(ChaoSaveDialogPrimaryUnmountError, unmountResult);
                AL_ConfirmSaveOpenWindow(work);
                AL_ConfirmSaveQueueWarning(work, 0x3A);
                AL_ConfirmSaveQueueSquareWait(work);
                work->mode = SAVE_MODE_WAIT_WINDOW;
                break;
            }
            break;
        }
        case SAVE_MODE_WRITE:
            sa2GameState.speechAndPauseControlBytes[2] = 1;
            amount = AL_ConfirmSaveRoundUpSize((s32)((u32)ALMC_GetGardenSaveOffset() + 0xCA6CU), work->sectorSize);
            if (work->buffer) syFree(work->buffer);
            work->buffer = syCalloc(1, amount);
            if (gAnother) garden = AL_GetAnotherGardenInfo();
            else garden = AL_GetGardenInfo();
            AL_SetGardenSaveCRC(garden);
            ALMC_CopyCardBannerAndIcons(work->buffer, garden, 0xCA6C);
            result = ALMC_WriteFileAsync(work->channel, work->buffer, amount, 0, 0);
            switch (result) {
            case 0:
                AL_ConfirmSaveOpenWindow(work);
                AL_ConfirmSaveQueueWarning(work, 0x36);
                work->mode = SAVE_MODE_WAIT_WRITE;
                break;
            case -1:
                keepGoing = 0;
                break;
            default:
                sa2GameState.speechAndPauseControlBytes[2] = 0;
                OSReport(ChaoSaveDialogPrimaryWriteError);
                AL_ConfirmSaveOpenWindow(work);
                AL_ConfirmSaveQueueWarning(work, 0x3A);
                AL_ConfirmSaveQueueSquareWait(work);
                work->mode = SAVE_MODE_WAIT_WINDOW;
                break;
            }
            break;
        case SAVE_MODE_WAIT_WRITE:
            result = CARDGetResultCode(work->channel);
            switch (result) {
            case 0:
                work->mode = SAVE_MODE_CLOSE_SAVED_FILE;
                break;
            case -1:
                keepGoing = 0;
                break;
            default:
                sa2GameState.speechAndPauseControlBytes[2] = 0;
                OSReport(ChaoSaveDialogSecondaryWriteError);
                AL_ConfirmSaveOpenWindow(work);
                AL_ConfirmSaveQueueWarning(work, 0x3A);
                AL_ConfirmSaveQueueSquareWait(work);
                work->mode = SAVE_MODE_WAIT_WINDOW;
                break;
            }
            break;
        case SAVE_MODE_CLOSE_SAVED_FILE:
            result = ALMC_CloseCardChannel(work->channel);
            switch (result) {
            case 0:
                gSaved = 1;
                work->fileOpen = 0;
                if (gAnother) work->mode = SAVE_MODE_UNMOUNT;
                else work->mode = SAVE_MODE_MAIN_INIT;
                break;
            case -1:
                keepGoing = 0;
                break;
            default:
                sa2GameState.speechAndPauseControlBytes[2] = 0;
                OSReport(ChaoSaveDialogSecondaryCloseError);
                AL_ConfirmSaveOpenWindow(work);
                AL_ConfirmSaveQueueWarning(work, 0x3A);
                AL_ConfirmSaveQueueSquareWait(work);
                work->mode = SAVE_MODE_WAIT_WINDOW;
                break;
            }
            break;
        case SAVE_MODE_MAIN_INIT:
            sa2GameState.speechAndPauseControlBytes[2] = 1;
            result = CheckCurrentSaveSnapshot(0);
            switch (result) {
            case 0:
                work->mode = SAVE_MODE_MAIN_SAVE;
                break;
            case 4:
                keepGoing = 0;
                break;
            case 5:
                work->mode = SAVE_MODE_MAIN_NO_CARD;
                break;
            case 7:
                work->mode = SAVE_MODE_MAIN_NO_FILE;
                break;
            default:
                sa2GameState.speechAndPauseControlBytes[2] = 0;
                OSReport(ChaoSaveDialogInitMessage);
                AL_ConfirmSaveOpenWindow(work);
                AL_ConfirmSaveQueueWarning(work, 0x3A);
                AL_ConfirmSaveQueueSquareWait(work);
                work->mode = SAVE_MODE_WAIT_WINDOW;
                break;
            }
            break;
        case SAVE_MODE_MAIN_NO_FILE:
            OSReport(ChaoSaveDialogMissingPrimaryFileModeMessage);
            sa2GameState.speechAndPauseControlBytes[2] = 0;
            AL_ConfirmSaveOpenWindow(work);
            AL_ConfirmSaveQueueWarning(work, 0x39);
            work->mode = SAVE_MODE_MAIN_WAIT_NO_FILE;
            keepGoing = 0;
            break;
        case SAVE_MODE_MAIN_WAIT_NO_FILE:
            result = CARDProbeEx(work->channel, &work->memorySize, &work->sectorSize);
            switch (result) {
            case 0:
            case -1: if (playerPeripheralPorts[0]->press & (menuConfirmButtonMask | menuCancelButtonMask)) {
                    SetSaveCardChannel(-2);
                    AL_ConfirmSaveOpenWindow(work);
                    AL_ConfirmSaveQueueWarning(work, 0x3A);
                    AL_ConfirmSaveQueueSquareWait(work);
                    work->mode = SAVE_MODE_WAIT_WINDOW;
                }
                keepGoing = 0;
                break;
            case -2:
            case -3: work->mode = SAVE_MODE_MAIN_NO_CARD;
                break;
            default:
                OSReport(ChaoSaveDialogMissingSecondaryFileModeError);
                AL_ConfirmSaveOpenWindow(work);
                AL_ConfirmSaveQueueWarning(work, 0x3A);
                AL_ConfirmSaveQueueSquareWait(work);
                work->mode = SAVE_MODE_WAIT_WINDOW;
                break;
            }
            break;
        case SAVE_MODE_MAIN_NO_CARD:
            OSReport(ChaoSaveDialogMissingPrimaryCardModeMessage);
            sa2GameState.speechAndPauseControlBytes[2] = 0;
            AL_ConfirmSaveOpenWindow(work);
            AL_ConfirmSaveQueueWarning(work, 0x38);
            work->mode = SAVE_MODE_MAIN_WAIT_NO_CARD;
            keepGoing = 0;
            break;
        case SAVE_MODE_MAIN_WAIT_NO_CARD:
            result = CARDProbeEx(work->channel, &work->memorySize, &work->sectorSize);
            switch (result) {
            case 0:
                AL_ConfirmSaveCloseWindow(work);
                work->mode = SAVE_MODE_MAIN_MOUNT;
                break;
            case -1:
            case -2: case -3: if (playerPeripheralPorts[0]->press & (menuConfirmButtonMask | menuCancelButtonMask)) {
                    SetSaveCardChannel(-2);
                    AL_ConfirmSaveOpenWindow(work);
                    AL_ConfirmSaveQueueWarning(work, 0x3A);
                    AL_ConfirmSaveQueueSquareWait(work);
                    work->mode = SAVE_MODE_WAIT_WINDOW;
                }
                keepGoing = 0;
                break;
            default:
                OSReport(ChaoSaveDialogMissingSecondaryCardModeError);
                AL_ConfirmSaveOpenWindow(work);
                AL_ConfirmSaveQueueWarning(work, 0x3A);
                AL_ConfirmSaveQueueSquareWait(work);
                work->mode = SAVE_MODE_WAIT_WINDOW;
                break;
            }
            break;
        case SAVE_MODE_MAIN_MOUNT:
            result = ALMC_MountWithWork(work->channel, 0, 0);
            switch (result) {
            case 0:
                work->mode = SAVE_MODE_MAIN_WAIT_MOUNT;
                break;
            case -1:
                keepGoing = 0;
                break;
            default:
                OSReport(ChaoSaveDialogPrimaryMountModeError);
                AL_ConfirmSaveOpenWindow(work);
                AL_ConfirmSaveQueueWarning(work, 0x3A);
                AL_ConfirmSaveQueueSquareWait(work);
                work->mode = SAVE_MODE_WAIT_WINDOW;
                break;
            }
            break;
        case SAVE_MODE_MAIN_WAIT_MOUNT:
            result = CARDGetResultCode(work->channel);
            switch (result) {
            case 0:
                work->mounted = 1;
                work->mode = SAVE_MODE_MAIN_INIT;
                break;
            case -1:
                keepGoing = 0;
                break;
            default:
                OSReport(ChaoSaveDialogSecondaryMountModeError);
                AL_ConfirmSaveOpenWindow(work);
                AL_ConfirmSaveQueueWarning(work, 0x3A);
                AL_ConfirmSaveQueueSquareWait(work);
                work->mode = SAVE_MODE_WAIT_WINDOW;
                break;
            }
            break;
        case SAVE_MODE_MAIN_SAVE:
            if (WriteCurrentSavePayload(1)) work->mode = SAVE_MODE_MAIN_WAIT_SAVE;
            else {
                sa2GameState.speechAndPauseControlBytes[2] = 0;
                OSReport(ChaoSaveDialogPrimarySaveModeError);
                AL_ConfirmSaveOpenWindow(work);
                AL_ConfirmSaveQueueWarning(work, 0x3A);
                AL_ConfirmSaveQueueSquareWait(work);
                work->mode = SAVE_MODE_UNMOUNT;
            }
            break;
        case SAVE_MODE_MAIN_WAIT_SAVE:
            switch ((s32)(s8)sa2GameState.speechAndPauseControlBytes[2]) {
            case 1:
                keepGoing = 0;
                break;
            case 0:
                work->mode = SAVE_MODE_UNMOUNT;
                break;
                /* Explicit failure status shares the unexpected-status recovery. */
            case -1:
            default: sa2GameState.speechAndPauseControlBytes[2] = 0;
                OSReport(ChaoSaveDialogSecondarySaveModeError);
                AL_ConfirmSaveOpenWindow(work);
                AL_ConfirmSaveQueueWarning(work, 0x3A);
                AL_ConfirmSaveQueueSquareWait(work);
                work->mode = SAVE_MODE_UNMOUNT;
                break;
            }
            break;
        case SAVE_MODE_UNMOUNT:
            if (CARDUnmount(work->channel) != -1) {
                work->mounted = 0;
                work->mode = SAVE_MODE_WAIT_WINDOW;
            } else keepGoing = 0;
            break;
        case SAVE_MODE_WAIT_WINDOW:
            if (!AL_ConfirmSaveIsWindowBusy(work)) {
                AL_ConfirmSaveCloseWindow(work);
                work->mode = SAVE_MODE_DONE;
                FreeTask(tp);
            }
            keepGoing = 0;
            break;
        case SAVE_MODE_DONE:
        default: keepGoing = 0;
            break;
        }
    } while (keepGoing);
}
// Register the save dialog as a stage task and clear the previous result when idle.
void AL_ConfirmSaveStart(s32 another)
{
    if (!gBusy) {
        gAnother = another;
        gBusy = 1;
        gSaved = 0;
        AL_AddStageSaveTask(CreateElementalTask(0, LEV_2, FExec, ChaoSaveDialogExecutorTaskName));
    }
}

void AL_ConfirmSaveStart_WithoutAnother(void)
{
    AL_ConfirmSaveStart(0);
}

void AL_ConfirmSaveStart_WithAnother(void)
{
    AL_ConfirmSaveStart(1);
}

s32 AL_ConfirmSaveIsBusy(void)
{
    return gBusy;
}


s32 AL_ConfirmSaveIsSaved(void)
{
    return gSaved;
}
