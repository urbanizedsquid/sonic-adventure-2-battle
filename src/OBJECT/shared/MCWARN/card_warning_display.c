#include "assets/mcwarnD/card_warning.inc"


#include <MAIN/card_warning_text.h>
#include <MAIN/game_state.h>
#include <MAIN/message_widgets.h>
#include <samt/sonic/task.h>
#include <samt/sonic/task/taskwk.h>
#include <stdio.h>

char McWarnJapaneseArchive[] = {
ASSET_McWarnJapaneseArchive
};
char McWarnEnglishArchive[] = {
ASSET_McWarnEnglishArchive
};
char McWarnFrenchArchive[] = {
ASSET_McWarnFrenchArchive
};
char McWarnSpanishArchive[] = {
ASSET_McWarnSpanishArchive
};
char McWarnGermanArchive[] = {
ASSET_McWarnGermanArchive
};

char *McWarnArchiveNames[] = {
    McWarnJapaneseArchive,
    McWarnEnglishArchive,
    McWarnFrenchArchive,
    McWarnSpanishArchive,
    McWarnGermanArchive,
};

char McWarnTextTaskName[] = {
ASSET_McWarnTextTaskName
};
char McWarnArchiveLoadError[] = {
ASSET_McWarnArchiveLoadError
};
const char *McWarnFallbackText = McWarnArchiveLoadError;

#include <MAIN/card_warning_text.h>
#include <samt/sonic/task.h>


typedef struct CardMessageFile {
    u32 stringOffsets[27];
} CardMessageFile;
size_assert(CardMessageFile, 0x6C);

extern const char *McWarnFallbackText;
extern task *cardWarningTextTask;

const char *GetCardWarningFormat(s32 kind)
{
    const char *fallback = McWarnFallbackText;
    u32 text = (u32)fallback;
    CardMessageFile *messages;
    if (!cardWarningTextTask || !(messages = (CardMessageFile *)cardWarningTextTask->awp)) {
        return fallback;
    }

    switch (kind) {
    case 0:
    case 1:
        break;
    case 2:
        text = messages->stringOffsets[3];
        break;
    case 3:
        text = messages->stringOffsets[1];
        break;
    case 4:
        text = messages->stringOffsets[2];
        break;
    case 5:
        text = messages->stringOffsets[3];
        break;
    case 6:
        text = messages->stringOffsets[5];
        break;
    case 7:
        text = messages->stringOffsets[4];
        break;
    case 8:
        text = messages->stringOffsets[6];
        break;
    case 9:
        text = messages->stringOffsets[7];
        break;
    case 10:
        text = messages->stringOffsets[8];
        break;
    case 11:
        text = messages->stringOffsets[9];
        break;
    case 12:
        text = messages->stringOffsets[10];
        break;
    case 13:
        text = messages->stringOffsets[11];
        break;
    case 14:
        text = messages->stringOffsets[12];
        break;
    case 15:
        text = messages->stringOffsets[13];
        break;
    case 16:
        text = messages->stringOffsets[14];
        break;
    case 17:
        text = messages->stringOffsets[15];
        break;
    case 18:
        text = messages->stringOffsets[16];
        break;
    case 19:
        text = messages->stringOffsets[17];
        break;
    case 20:
        text = messages->stringOffsets[18];
        break;
    case 21:
        text = messages->stringOffsets[19];
        break;
    case 22:
        text = messages->stringOffsets[20];
        break;
    case 23:
        text = messages->stringOffsets[21];
        break;
    case 24:
        text = messages->stringOffsets[22];
        break;
    case 25:
        text = messages->stringOffsets[23];
        break;
    case 26:
        text = messages->stringOffsets[24];
        break;
    case 27:
        text = messages->stringOffsets[25];
        break;
    case 28:
        text = messages->stringOffsets[26];
        break;
    }
    /* Entries loaded from the file are offsets. The built-in fallback is a runtime address. */
    if (text < 0x80000000U) {
        text += (u32)messages;
    }
    return (const char *)text;
}



char CardWarningSlotA[2] = {
ASSET_CardWarningSlotA
};
char CardWarningSlotB[2] = {
ASSET_CardWarningSlotB
};
char *NoCardWarningSlotNames[2] = {CardWarningSlotA, CardWarningSlotB};
char NoCardWarningTaskName[28] = {
ASSET_NoCardWarningTaskName
};
char *NoCapacityWarningSlotNames[2] = {CardWarningSlotA, CardWarningSlotB};
char NoCapacityWarningTaskName[32] = {
ASSET_NoCapacityWarningTaskName
};
char *NoFileCapacityWarningSlotNames[2] = {CardWarningSlotA, CardWarningSlotB};
char NoFileCapacityWarningTaskName[39] = {
ASSET_NoFileCapacityWarningTaskName
};
char *WrongSectorSizeWarningSlotNames[2] = {CardWarningSlotA, CardWarningSlotB};
char WrongSectorSizeWarningTaskName[37] = {
ASSET_WrongSectorSizeWarningTaskName
};
char CardWarningSlotC[2] = {
ASSET_CardWarningSlotC
};
char CardWarningSlotD[2] = {
ASSET_CardWarningSlotD
};
char *CardWarningSlotNames[4] = {CardWarningSlotA, CardWarningSlotB, CardWarningSlotC, CardWarningSlotD};
char MultiCardWarningTaskName[27] = {
ASSET_MultiCardWarningTaskName
};

extern u32 playerPressedButtons[4];
extern s32 saveCapacityCardChannel;
extern char *NoCardWarningSlotNames[2];
extern char *NoCapacityWarningSlotNames[2];
extern char *NoFileCapacityWarningSlotNames[2];
extern char *WrongSectorSizeWarningSlotNames[2];
extern char NoCardWarningTaskName[];
extern char NoCapacityWarningTaskName[];
extern char NoFileCapacityWarningTaskName[];
extern char WrongSectorSizeWarningTaskName[];
void LoadCardWarningTextArchive(void);
void ClearCardWarningTextTask(void);
s32 IsMemoryCardReady(s32 channel);

#define FADE_IN(color, maximum) do { \
    u32 alpha = (color) >> 24; \
    alpha += 4; \
    if (alpha >= (maximum)) alpha = (maximum); \
    (color) = ((color) & 0xFFFFFF) | (alpha << 24); \
} while (0)

#define FADE_OUT(color) do { \
    s32 alpha = (color) >> 24; \
    alpha -= 4; \
    if (alpha < 0) alpha = 0; \
    (color) = ((color) & 0xFFFFFF) | ((u32)alpha << 24); \
} while (0)

enum {
    CARD_TEXT_FADE_IN, CARD_TEXT_WAIT, CARD_TEXT_FADE_OUT, CARD_TEXT_DONE
};

void ReleaseCardWarningMessage(task *tp)
{
    FreeMessageTextWindow(tp->work.ptr);
    tp->work.ptr = NULL;
}

void DisplayMCWarnNoCardExecutor(task *tp)
{
    taskwk *work = tp->twp;
    MENU_TEXT *window = tp->work.ptr;

    switch (work->mode) {
    case CARD_TEXT_FADE_IN:
        if (work->wtimer++ >= 60U) {
            work->mode = CARD_TEXT_WAIT;
            work->wtimer = 0;
            break;
        }
        FADE_IN(window->color, 224);
        FADE_IN(window->shadowColor, 255);
        FADE_IN(window->backgroundColor, 160);
        break;
    case CARD_TEXT_WAIT:
        work->wtimer++;
        if (work->wtimer >= 1800U ||
            (((playerPressedButtons[0] | playerPressedButtons[1]) & 0x306FEU) && work->wtimer > 180U)) {
            work->mode = CARD_TEXT_FADE_OUT;
            work->wtimer = 0;
        }
        break;
    case CARD_TEXT_FADE_OUT:
        if (!(window->color & 0xFF000000U)) {
            work->mode = CARD_TEXT_DONE;
            FreeTask(tp);
            break;
        }
        FADE_OUT(window->color);
        FADE_OUT(window->shadowColor);
        FADE_OUT(window->backgroundColor);
        break;
    }
}

void DrawCardWarningMessage(task *tp) { DispMessageWindow(tp->work.ptr); }

task *CreateNoCardWarningMessageTask(void)
{
    char text[512];
    task *tp = CreateElementalTask(2, 0, DisplayMCWarnNoCardExecutor, NoCardWarningTaskName);
    MENU_TEXT *window;
    if (tp) {
        tp->disp_last = DrawCardWarningMessage;
        tp->dest = ReleaseCardWarningMessage;
    } else {
        return NULL;
    }
    LoadCardWarningTextArchive();
    sprintf(text, GetCardWarningFormat(2), NoCardWarningSlotNames[0]);
    window = CreateMessageTextWindow(text, sa2GameState.language);
    if (window) {
        window->x = 320 - (window->textWidth >> 1);
        window->y = 240 - (window->textHeight >> 1);
        window->backgroundY = window->y;
        window->color = 0x00B8C0C0;
        window->shadowColor = 0x00503010;
        window->backgroundColor = 0x00B46C28;
        tp->work.ptr = window;
    }
    return tp;
}

void ReleaseNoCapacityWarningMessage(task *tp) { ReleaseCardWarningMessage(tp); }

void DisplayMCWarnNoCapacityExecutor(task *tp) { DisplayMCWarnNoCardExecutor(tp); }

void DisplayMCWarnNoCapacityExecutor_DisplayLast(task *tp) { DrawCardWarningMessage(tp); }

task *CreateNoCapacityWarningMessageTask(void)
{
    task *tp;
    int slot;
    char text[512];
    MENU_TEXT *message;
    tp = CreateElementalTask(2, 0, DisplayMCWarnNoCapacityExecutor, NoCapacityWarningTaskName);
    if (tp) {
        tp->disp_last = DisplayMCWarnNoCapacityExecutor_DisplayLast;
        tp->dest = ReleaseNoCapacityWarningMessage;
    } else {
        return NULL;
    }
    LoadCardWarningTextArchive();
    if (sa2GameState.cardState == 3) {
        sprintf(text, GetCardWarningFormat(3), 3);
        message = CreateMessageTextWindow(text, sa2GameState.language);
    } else {
        if (saveCapacityCardChannel != -1) {
            slot = saveCapacityCardChannel;
            saveCapacityCardChannel = -1;
        } else if (IsMemoryCardReady(0))
            slot = 0;
        else
            slot = 1;
        sprintf(text, GetCardWarningFormat(sa2GameState.cardState), NoCapacityWarningSlotNames[slot]);
        message = CreateMessageTextWindow(text, sa2GameState.language);
    }
    if (message) {
        message->x = 320 - (message->textWidth >> 1);
        message->y = 240 - (message->textHeight >> 1);
        message->backgroundY = message->y;
        message->color = 0xE0B8C0C0;
        message->shadowColor = 0xFF503010;
        message->backgroundColor = 0xA0B46C28;
        tp->work.ptr = message;
    }
    return tp;
}

void ReleaseNoFileCapacityWarningMessage(task *tp) { ReleaseCardWarningMessage(tp); }

void DisplayMCWarnNoFileNumCapacityExecutor(task *tp) { DisplayMCWarnNoCardExecutor(tp); }

void DisplayMCWarnNoFileNumCapacityExecutor_DisplayLast(task *tp) { DrawCardWarningMessage(tp); }

task *CreateNoFileCapacityWarningMessageTask(void)
{
    task *tp;
    int slot;
    char text[512];
    MENU_TEXT *message;
    tp = CreateElementalTask(2, 0, DisplayMCWarnNoFileNumCapacityExecutor, NoFileCapacityWarningTaskName);
    if (tp) {
        tp->disp_last = DisplayMCWarnNoFileNumCapacityExecutor_DisplayLast;
        tp->dest = ReleaseNoFileCapacityWarningMessage;
    } else {
        return NULL;
    }
    LoadCardWarningTextArchive();
    if (saveCapacityCardChannel != -1) {
        slot = saveCapacityCardChannel;
        saveCapacityCardChannel = -1;
    } else if (IsMemoryCardReady(0))
        slot = 0;
    else
        slot = 1;
    sprintf(text, GetCardWarningFormat(14), NoFileCapacityWarningSlotNames[slot]);
    message = CreateMessageTextWindow(text, sa2GameState.language);
    if (message) {
        message->x = 320 - (message->textWidth >> 1);
        message->y = 240 - (message->textHeight >> 1);
        message->backgroundY = message->y;
        message->color = 0xE0B8C0C0;
        message->shadowColor = 0xFF503010;
        message->backgroundColor = 0xA0B46C28;
        tp->work.ptr = message;
    }
    return tp;
}

void ReleaseWrongSectorSizeWarningMessage(task *tp) { ReleaseCardWarningMessage(tp); }

void DisplayMCWarnWrongSectorSizeExecutor(task *tp) { DisplayMCWarnNoCardExecutor(tp); }

void DisplayMCWarnWrongSectorSizeExecutor_DisplayLast(task *tp) { DrawCardWarningMessage(tp); }

task *CreateWrongSectorSizeWarningMessageTask(void)
{
    task *tp;
    int slot;
    char text[512];
    MENU_TEXT *message;
    tp = CreateElementalTask(2, 0, DisplayMCWarnWrongSectorSizeExecutor, WrongSectorSizeWarningTaskName);
    if (tp) {
        tp->disp_last = DisplayMCWarnWrongSectorSizeExecutor_DisplayLast;
        tp->dest = ReleaseWrongSectorSizeWarningMessage;
    } else {
        return NULL;
    }
    LoadCardWarningTextArchive();
    if (saveCapacityCardChannel != -1) {
        slot = saveCapacityCardChannel;
        saveCapacityCardChannel = -1;
    } else if (IsMemoryCardReady(0))
        slot = 0;
    else
        slot = 1;
    sprintf(text, GetCardWarningFormat(18), WrongSectorSizeWarningSlotNames[slot]);
    message = CreateMessageTextWindow(text, sa2GameState.language);
    if (message) {
        message->x = 320 - (message->textWidth >> 1);
        message->y = 240 - (message->textHeight >> 1);
        message->backgroundY = message->y;
        message->color = 0xE0B8C0C0;
        message->shadowColor = 0xFF503010;
        message->backgroundColor = 0xA0B46C28;
        tp->work.ptr = message;
    }
    return tp;
}
#undef FADE_IN
#undef FADE_OUT


#include <samt/core.h>
#include <samt/sonic/task.h>
#include <MAIN/game_state.h>
#include <MAIN/message_widgets.h>
#include <samt/shinobi/sg_pad.h>
#include <stdio.h>
#include <string.h>

extern PDS_PERIPHERAL *playerPeripheralPorts[8];
extern u32 menuCancelButtonMask;
extern u32 menuConfirmButtonMask;
extern s32 AreSelectedControllersConnected(s32 player);
extern const char *GetCardWarningFormat(s32 message);
extern char *CardWarningSlotNames[4];

enum {
    CARD_WARN_INIT,
    CARD_WARN_FADE_IN,
    CARD_WARN_WAIT,
    CARD_WARN_FADE_OUT,
    CARD_WARN_RELOAD,
    CARD_WARN_DONE
};

#define FADE_IN(color, maximum) do { \
    u32 alpha = (color) >> 24; \
    alpha += 4; \
    if (alpha >= (maximum)) alpha = (maximum); \
    (color) = ((color) & 0xFFFFFF) | (alpha << 24); \
} while (0)

#define FADE_OUT(color) do { \
    s32 alpha = (color) >> 24; \
    alpha -= 4; \
    if (alpha < 0) alpha = 0; \
    (color) = ((color) & 0xFFFFFF) | ((u32)alpha << 24); \
} while (0)

void ReleaseCardWarningText(task *tp)
{
    MENU_TEXT *text = tp->work.ptr;

    if (text) {
        FreeMessageTextWindow(text);
        tp->work.ptr = NULL;
    }
}

void DestroyCardWarning(task *tp)
{
    ReleaseCardWarningText(tp);
}

void LoadCardWarningText(task *tp)
{
    taskwk *work = tp->twp;
    char message[512];
    const char *format;
    MENU_TEXT *text;

    if (tp->work.ptr) {
        DestroyCardWarning(tp);
    }
    format = GetCardWarningFormat(work->smode);
    switch (work->smode) {
    case 2:
    case 5:
        // original bug - both language paths index the four slot names with an unchecked signed byte.
        if (sa2GameState.language == 0) {
            // original bug - sprintf formats loaded warning text into message[512] without a size limit.
            sprintf(message, format, CardWarningSlotNames[(s8)sa2GameState.cardAndMenuOptionBytes[0]]);
        } else {
            sprintf(message, format, CardWarningSlotNames[(s8)sa2GameState.cardAndMenuOptionBytes[0]]);
        }
        break;
    case 6:
        sprintf(message, format, 3);
        break;
    default:
        // original bug - strcpy copies the loaded warning text into message[512] without a size limit.
        strcpy(message, format);
        break;
    }

    text = CreateMessageTextWindow(message, sa2GameState.language);
    if (text) {
        text->x = 320 - (text->textWidth >> 1);
        text->y = 240 - (text->textHeight >> 1);
        text->backgroundY = text->y;
        text->color = 0x00B8C0C0;
        text->shadowColor = 0x00503010;
        text->backgroundColor = 0x00B46C28;
        tp->work.ptr = text;
    }
}

void DisplayMCWarnMultiExecutor(task *tp)
{
    taskwk *work = tp->twp;
    MENU_TEXT *text = tp->work.ptr;

    switch (work->mode) {
    case CARD_WARN_INIT:
        switch (work->smode = sa2GameState.cardState) {
        case 2:
        case 5:
        case 6:
        case 7:
            break;
        default:
            FreeTask(tp);
            break;
        }
        LoadCardWarningText(tp);
        work->mode = CARD_WARN_FADE_IN;
        break;

    case CARD_WARN_FADE_IN:
        if (work->wtimer++ >= 60) {
            work->mode = CARD_WARN_WAIT;
            work->wtimer = 0;
            break;
        }
        FADE_IN(text->color, 224);
        FADE_IN(text->shadowColor, 255);
        FADE_IN(text->backgroundColor, 160);
        break;

    case CARD_WARN_WAIT:
        if (sa2GameState.cardState == 0) {
            work->mode = CARD_WARN_FADE_OUT;
            work->wtimer = 0;
            break;
        }
        if (AreSelectedControllersConnected(0)) {
            if (work->smode != 4 && work->smode != 0 &&
                (playerPeripheralPorts[0]->press & (menuCancelButtonMask | menuConfirmButtonMask))) {
                work->mode = CARD_WARN_FADE_OUT;
                break;
            }
            if (sa2GameState.cardState != work->smode) {
                work->mode = CARD_WARN_RELOAD;
            }
        }
        break;

    case CARD_WARN_RELOAD:
        ReleaseCardWarningText(tp);
        work->mode = CARD_WARN_INIT;
        break;

    case CARD_WARN_FADE_OUT:
        if (!(text->color & 0xFF000000)) {
            work->mode = CARD_WARN_DONE;
            FreeTask(tp);
            break;
        }
        FADE_OUT(text->color);
        FADE_OUT(text->shadowColor);
        FADE_OUT(text->backgroundColor);
        break;
    }
}

void DrawCardWarning(task *tp)
{
    MENU_TEXT *text = tp->work.ptr;

    switch (tp->twp->mode) {
    case CARD_WARN_FADE_IN:
    case CARD_WARN_WAIT:
    case CARD_WARN_FADE_OUT:
        if (text) {
            DispMessageWindow(text);
        }
        break;
    }
}

extern void DisplayMCWarnMultiExecutor(task *);
extern void DrawCardWarning(task *);
extern void DestroyCardWarning(task *);
extern void LoadCardWarningTextArchive(void);
extern char MultiCardWarningTaskName[];
task *CreateMultiCardWarningTask(void)
{
    unsigned char originalScratch[8]; // stack padding
    task *object=CreateElementalTask(2,0,DisplayMCWarnMultiExecutor,MultiCardWarningTaskName);
    if(object){
        object->disp_last=DrawCardWarning;
        object->dest=DestroyCardWarning;
    }else return 0;
    LoadCardWarningTextArchive();
    return object;
}
