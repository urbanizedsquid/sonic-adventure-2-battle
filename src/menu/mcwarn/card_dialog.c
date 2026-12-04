/** Startup prompts for progressive scan and memory card formatting, with a task that reloads localized message text. */
#include <samt/core.h>
#include <samt/sonic/task.h>
#include <samt/sonic/player.h>
#include <MAIN/message_text.h>
#include <MAIN/controller_input_state.h>
#include <MAIN/memory_card_menu_local.h>
#include <Dolphin/os.h>
#include <Dolphin/vi.h>
#include <stdio.h>
extern u32 playerPressedButtons[4];
extern u32 menuCancelButtonMask;
extern u32 menuConfirmButtonMask;
extern s32 cardWarningResult;
task *cardWarningTextTask;
MENU_TEXT *cardFormatStatusText;
MENU_TEXT *cardFormatPrompt;
MENU_TEXT *progressiveModeResultText;
MENU_TEXT *cardDialogSecondChoice;
MENU_TEXT *cardDialogFirstChoice;
MENU_TEXT *progressiveModePrompt;
extern char progressiveModeTaskName[];
extern char cardFormatTaskName[];
extern char *cardFormatSlotLabels[2];
extern GXRenderModeObj *ginjaVideoMode;
extern GXRenderModeObj GXNtsc480Prog;
/* The module's serialized message selector supplies strings to these widgets. */
const char *GetCardWarningFormat(s32 kind);
void LoadCardWarningTextArchive(void);
void FreeCardWarningTextTask(void);
void CreateProgressiveModeDialog(void);
void ReleaseProgressiveModeMessages(void);
void CreateCardFormatDialog(void);
void ReleaseCardFormatMessages(void);
void MCWarnProgressiveExecutor(task *tp);
void MCWarnProgressiveExecutor_Display(task *tp);
void MCWarnFormatExecutor(task *tp);
void MCWarnFormatExecutor_Display(task *tp);
MENU_TEXT *CreateMessageTextWindow(const char *text, s32 language);
void DispMessageWindow(MENU_TEXT *text);
void FreeMessageTextWindow(MENU_TEXT *text);
void SetScreenFadeBlack(void);
void ResetScreenFadeState(void);
s32 StepScreenFadeAlphaDown(void);
s32 StepStageFadeCoverageToOpaque(void);
void EnablePadRead(void);
void DisablePadRead(void);
s8 SE_Call(s32 sound, const void *id, s32 priority, s16 volume);

void CreateProgressiveModeDialog(void) {
    task *tp = CreateElementalTask(2, 0, MCWarnProgressiveExecutor, progressiveModeTaskName);
    if (tp) tp->disp = MCWarnProgressiveExecutor_Display;
    SetScreenFadeBlack();
    EnablePadRead();
    LoadCardWarningTextArchive();
    progressiveModePrompt = CreateMessageTextWindow(GetCardWarningFormat(10), sa2GameState.language);
    if (progressiveModePrompt) {
        progressiveModePrompt->x = 320 - (progressiveModePrompt->textWidth >> 1);
        progressiveModePrompt->y = 240 - (progressiveModePrompt->textHeight >> 1);
        progressiveModePrompt->backgroundY = progressiveModePrompt->y;
        progressiveModePrompt->color = 0xffb8c0c0;
        progressiveModePrompt->shadowColor = 0xff503010;
        progressiveModePrompt->backgroundColor = 0xffb46c28;
    }
    cardDialogFirstChoice = CreateMessageTextWindow(GetCardWarningFormat(11), sa2GameState.language);
    if (cardDialogFirstChoice) {
        cardDialogFirstChoice->x = 320 - (cardDialogFirstChoice->textWidth >> 1);
        cardDialogFirstChoice->y = 352 - (cardDialogFirstChoice->textHeight >> 1);
        cardDialogFirstChoice->backgroundY = cardDialogFirstChoice->y;
        cardDialogFirstChoice->color = 0xffb8c0c0;
        cardDialogFirstChoice->shadowColor = 0xff503010;
        cardDialogFirstChoice->backgroundColor = 0xff008080;
    }
    cardDialogSecondChoice = CreateMessageTextWindow(GetCardWarningFormat(12), sa2GameState.language);
    if (cardDialogSecondChoice) {
        cardDialogSecondChoice->x = 320 - (cardDialogSecondChoice->textWidth >> 1);
        cardDialogSecondChoice->y = 384 - (cardDialogSecondChoice->textHeight >> 1);
        cardDialogSecondChoice->backgroundY = cardDialogSecondChoice->y;
        cardDialogSecondChoice->color = 0xffb8c0c0;
        cardDialogSecondChoice->shadowColor = 0xff503010;
        cardDialogSecondChoice->backgroundColor = 0xff000000;
    }
    progressiveModeResultText = CreateMessageTextWindow(GetCardWarningFormat(13), sa2GameState.language);
    if (progressiveModeResultText) {
        progressiveModeResultText->x = 320 - (progressiveModeResultText->textWidth >> 1);
        progressiveModeResultText->y = 240 - (progressiveModeResultText->textHeight >> 1);
        progressiveModeResultText->backgroundY = progressiveModeResultText->y;
        progressiveModeResultText->color = 0xffb8c0c0;
        progressiveModeResultText->shadowColor = 0xff503010;
        progressiveModeResultText->backgroundColor = 0xffb46c28;
    }
}

void ReleaseProgressiveModeMessages(void) {
    FreeCardWarningTextTask();
    if (progressiveModePrompt) {
        FreeMessageTextWindow(progressiveModePrompt);
        progressiveModePrompt = 0;
    }
    if (cardDialogFirstChoice) {
        FreeMessageTextWindow(cardDialogFirstChoice);
        cardDialogFirstChoice = 0;
    }
    if (cardDialogSecondChoice) {
        FreeMessageTextWindow(cardDialogSecondChoice);
        cardDialogSecondChoice = 0;
    }
    if (progressiveModeResultText) {
        FreeMessageTextWindow(progressiveModeResultText);
        progressiveModeResultText = 0;
    }
}
/** Switch to progressive scan behind a fade, then show the result until input or timeout dismisses it. */
void MCWarnProgressiveExecutor(task *tp) {
    taskwk *work = tp->twp;
    switch ((s8)work->mode) {
    case 0:
        if (!(controller_raw_buttons.held[0] & 2U) && OSGetProgressiveMode() != 1U) {
            cardWarningResult = -1;
            tp->disp = 0;
        } else work->mode = 1;
        break;
    case 1:
        if (StepScreenFadeAlphaDown() == 1) work->mode = 2;
        break;
    case 2:
        if (playerPressedButtons[0] & 0x10U) {
            work->smode = 0;
            cardDialogFirstChoice->backgroundColor = 0xFF008080U;
            cardDialogSecondChoice->backgroundColor = 0xFF000000U;
            SE_Call(0x8000, 0, 0, 0);
        } else if (playerPressedButtons[0] & 0x20U) {
            work->smode = 1;
            cardDialogFirstChoice->backgroundColor = 0xFF000000U;
            cardDialogSecondChoice->backgroundColor = 0xFF008080U;
            SE_Call(0x8000, 0, 0, 0);
        }
        if (playerPressedButtons[0] & menuCancelButtonMask) {
            work->mode = 8;
            work->smode = 1;
            ResetScreenFadeState();
            DisablePadRead();
            OSSetProgressiveMode(0);
        } else if (playerPressedButtons[0] & menuConfirmButtonMask) {
            if ((s8)work->smode) {
                work->mode = 8;
                OSSetProgressiveMode(0);
            } else work->mode = 3;
            ResetScreenFadeState();
            DisablePadRead();
            SE_Call(0x8001, 0, 0, 0);
        }
        break;
    case 3:
        if (StepStageFadeCoverageToOpaque() == 1) {
            work->mode = 4;
            work->wtimer = 0;
        }
        break;
    case 4:
        if (work->wtimer++ >= 4U) {
            work->mode = 5;
            work->wtimer = 0;
            OSSetProgressiveMode(1);
            ginjaVideoMode = &GXNtsc480Prog;
            VIConfigure(ginjaVideoMode);
            VIFlush();
            VIWaitForRetrace();
            VIWaitForRetrace();
        }
        break;
    case 5:
        if (work->wtimer++ >= 200U) work->mode = 6;
        break;
    case 6:
        if (StepScreenFadeAlphaDown() == 1) {
            work->mode = 7;
            EnablePadRead();
        }
        break;
    case 7:
        if (work->wtimer++ >= 240U || (playerPressedButtons[0] & (menuConfirmButtonMask | menuCancelButtonMask))) {
            ResetScreenFadeState();
            work->mode = 8;
        }
        break;
    case 8:
        if (StepStageFadeCoverageToOpaque() == 1) {
            work->mode = 9;
            if ((s8)work->smode == 0) cardWarningResult = 1;
            else cardWarningResult = -1;
        }
        break;
    }
}

void MCWarnProgressiveExecutor_Display(task *tp) {
    taskwk *work = tp->twp;
    switch ((s8)work->mode) {
    case 6:
    case 7:
        DispMessageWindow(progressiveModeResultText);
        break;
    case 8:
        if (!(s8)work->smode) DispMessageWindow(progressiveModeResultText);
        else {
            DispMessageWindow(progressiveModePrompt);
            DispMessageWindow(cardDialogFirstChoice);
            DispMessageWindow(cardDialogSecondChoice);
        }
        break;
    default:
        DispMessageWindow(progressiveModePrompt);
        DispMessageWindow(cardDialogFirstChoice);
        DispMessageWindow(cardDialogSecondChoice);
        break;
    }
}

void CreateCardFormatDialog(void) {
    char text[512];
    task *tp = CreateElementalTask(2, 0, MCWarnFormatExecutor, cardFormatTaskName);
    int selected;
    int i;
    if (tp) tp->disp = MCWarnFormatExecutor_Display;
    SetScreenFadeBlack();
    EnablePadRead();
    LoadCardWarningTextArchive();
    selected = 0;
    for (i = 0; i < 2; i++) {
        s32 mountResult = OpenMemoryCardChannel(i);
        switch (CARDGetResultCode(i)) {
        case -6:
        case -13:
            selected = i;
            tp->twp->flag = (short)i;
            break;
        case -128:
        case -5:
        case -3:
        case -2:
            break;
        default:
            ReleaseMemoryCardChannel(i);
            break;
        }
    }
    sprintf(text, GetCardWarningFormat(17), cardFormatSlotLabels[selected]);
    cardFormatPrompt = CreateMessageTextWindow(text, sa2GameState.language);
    if (cardFormatPrompt) {
        cardFormatPrompt->x = 320 - (cardFormatPrompt->textWidth >> 1);
        cardFormatPrompt->y = 240 - (cardFormatPrompt->textHeight >> 1);
        cardFormatPrompt->backgroundY = cardFormatPrompt->y;
        cardFormatPrompt->color = 0xFFB8C0C0U;
        cardFormatPrompt->shadowColor = 0xFF503010U;
        cardFormatPrompt->backgroundColor = 0xFFB46C28U;
    }
    cardDialogFirstChoice = CreateMessageTextWindow(GetCardWarningFormat(11), sa2GameState.language);
    if (cardDialogFirstChoice) {
        cardDialogFirstChoice->x = 320 - (cardDialogFirstChoice->textWidth >> 1);
        cardDialogFirstChoice->y = 352 - (cardDialogFirstChoice->textHeight >> 1);
        cardDialogFirstChoice->backgroundY = cardDialogFirstChoice->y;
        cardDialogFirstChoice->color = 0xFFB8C0C0U;
        cardDialogFirstChoice->shadowColor = 0xFF503010U;
        cardDialogFirstChoice->backgroundColor = 0xFF008080U;
    }
    cardDialogSecondChoice = CreateMessageTextWindow(GetCardWarningFormat(12), sa2GameState.language);
    if (cardDialogSecondChoice) {
        cardDialogSecondChoice->x = 320 - (cardDialogSecondChoice->textWidth >> 1);
        cardDialogSecondChoice->y = 384 - (cardDialogSecondChoice->textHeight >> 1);
        cardDialogSecondChoice->backgroundY = cardDialogSecondChoice->y;
        cardDialogSecondChoice->color = 0xFFB8C0C0U;
        cardDialogSecondChoice->shadowColor = 0xFF503010U;
        cardDialogSecondChoice->backgroundColor = 0xFF000000U;
    }
    cardFormatStatusText = CreateMessageTextWindow(GetCardWarningFormat(15), sa2GameState.language);
    if (cardFormatStatusText) {
        cardFormatStatusText->x = 320 - (cardFormatStatusText->textWidth >> 1);
        cardFormatStatusText->y = 240 - (cardFormatStatusText->textHeight >> 1);
        cardFormatStatusText->backgroundY = cardFormatStatusText->y;
        cardFormatPrompt->color = 0xFFB8C0C0U;
        cardFormatPrompt->shadowColor = 0xFF503010U;
        cardFormatPrompt->backgroundColor = 0xFFB46C28U;
    }
    tp->twp->smode = 1;
    cardDialogFirstChoice->backgroundColor = 0xFF000000U;
    cardDialogSecondChoice->backgroundColor = 0xFF008080U;
}

void ReleaseCardFormatMessages(void) {
    FreeCardWarningTextTask();
    if (cardFormatPrompt) {
        FreeMessageTextWindow(cardFormatPrompt);
        cardFormatPrompt = 0;
    }
    if (cardDialogFirstChoice) {
        FreeMessageTextWindow(cardDialogFirstChoice);
        cardDialogFirstChoice = 0;
    }
    if (cardDialogSecondChoice) {
        FreeMessageTextWindow(cardDialogSecondChoice);
        cardDialogSecondChoice = 0;
    }
    if (cardFormatStatusText) {
        FreeMessageTextWindow(cardFormatStatusText);
        cardFormatStatusText = 0;
    }
}
/** Close if the card disappears, or show a brief progress screen before formatting a confirmed card. */
void MCWarnFormatExecutor(task *tp) {
    taskwk *work = tp->twp;
    CardStatus status;
    int result = GetMemoryCardOperationStatus((s16)work->flag, &status);
    if (result == 0 && status.mode == 0) result = -1;
    if (result == -1 && (s8)work->mode < 2) {
        work->mode = 3;
        work->smode = 1;
        ResetScreenFadeState();
        DisablePadRead();
    }
    switch ((s8)work->mode) {
    case 0:
        if (StepScreenFadeAlphaDown() == 1) work->mode = 1;
        break;
    case 1:
        if (playerPressedButtons[0] & 0x10U) {
            work->smode = 0;
            cardDialogFirstChoice->backgroundColor = 0xFF008080U;
            cardDialogSecondChoice->backgroundColor = 0xFF000000U;
            SE_Call(0x8000, 0, 0, 0);
        } else if (playerPressedButtons[0] & 0x20U) {
            work->smode = 1;
            cardDialogFirstChoice->backgroundColor = 0xFF000000U;
            cardDialogSecondChoice->backgroundColor = 0xFF008080U;
            SE_Call(0x8000, 0, 0, 0);
        }
        if (playerPressedButtons[0] & menuCancelButtonMask) {
            work->mode = 3;
            work->smode = 1;
            ResetScreenFadeState();
            DisablePadRead();
        } else if (playerPressedButtons[0] & menuConfirmButtonMask) {
            if ((s8)work->smode) {
                work->mode = 3;
                ResetScreenFadeState();
            } else {
                work->mode = 2;
                work->wtimer = 0;
            }
            DisablePadRead();
            SE_Call(0x8001, 0, 0, 0);
        }
        break;
    case 2:
        if (work->wtimer++ == 30U) {
            OpenMemoryCardChannel((s16)work->flag);
            CARDFormat((s16)work->flag);
            ReleaseMemoryCardChannel((s16)work->flag);
            work->mode = 4;
            cardWarningResult = 1;
        }
        break;
    case 3:
        if (StepStageFadeCoverageToOpaque() == 1) {
            work->mode = 4;
            cardWarningResult = 1;
        }
        break;
    }
}

void MCWarnFormatExecutor_Display(task *tp) {
    taskwk *work = tp->twp;
    if ((s8)work->mode == 2) DispMessageWindow(cardFormatStatusText);
    else if ((s8)work->mode != 4) {
        DispMessageWindow(cardFormatPrompt);
        DispMessageWindow(cardDialogFirstChoice);
        DispMessageWindow(cardDialogSecondChoice);
    }
}

void ClearCardWarningTextTask(task *unused)
{
    cardWarningTextTask = 0;
}

#include <MAIN/subprogram_local.h>
typedef task Task;
extern char *McWarnArchiveNames[];

extern void syFree(void *);

void ManTxt(Task *task);
/** Replace the warning message archive only after a new language archive loads successfully. */
void ManTxt(Task *task) {
    if (sa2GameState.language != task->work.l) {
        void *resource = LoadPrsResourceAlloc(McWarnArchiveNames[sa2GameState.language]);
        if (resource) {
            task->work.l = sa2GameState.language;
            syFree(task->awp);
            task->awp = resource;
        }
    }
}

extern char McWarnTextTaskName[];

extern void FreeTask(Task *);
extern void ManTxt(Task *);
extern void ClearCardWarningTextTask(Task *);

void LoadCardWarningTextArchive(void);
void LoadCardWarningTextArchive(void) {
    if (!cardWarningTextTask) {
        cardWarningTextTask = CreateElementalTask(0, 0, ManTxt, McWarnTextTaskName);
        cardWarningTextTask->dest = ClearCardWarningTextTask;
        cardWarningTextTask->awp = LoadPrsResourceAlloc(McWarnArchiveNames[sa2GameState.language]);
        if (!cardWarningTextTask->awp) FreeTask(cardWarningTextTask);
        else cardWarningTextTask->work.l = sa2GameState.language;
    }
}

void FreeCardWarningTextTask(void)
{
    if (cardWarningTextTask) {
        FreeTask(cardWarningTextTask);
    }
}

char cardSlotALabel[2] __attribute__((aligned(4))) = "A";
char cardSlotBLabel[2] __attribute__((aligned(4))) = "B";
char *cardFormatSlotLabels[2] = {cardSlotALabel, cardSlotBLabel};
char cardFormatTaskName[21] __attribute__((aligned(4))) = "MCWarnFormatExecutor";
