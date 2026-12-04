#include "assets/advertiseD/keep_message.inc"

#include <include/menu/advertise/keep_message.h>
#include <MAIN/message_widgets.h>
#include <MAIN/game_state.h>

extern char *ChaoStageMessagesJapanese[];
extern char *ChaoStageMessagesEnglish[];
extern char *ChaoStageMessagesFrench[];
extern char *ChaoStageMessagesSpanish[];
extern char *ChaoStageMessagesGerman[];
char **ChaoStageMessagesByLanguage[] = {ChaoStageMessagesJapanese, ChaoStageMessagesEnglish, ChaoStageMessagesFrench,
                               ChaoStageMessagesSpanish, ChaoStageMessagesGerman,   NULL};
u32 keepMessageBackgroundColor =
ASSET_keepMessageBackgroundColor
;
char keepMessageTaskName[] = {
ASSET_keepMessageTaskName
};

void keepMessage_Destroy(task *tp)
{
    if (tp->mwp != 0) {
        FreeMessageTextWindow((MENU_TEXT *)tp->mwp);
        tp->mwp = 0;
    }
}

void keepMessage(task *tp)
{
    --tp->twp->mode;
    if (tp->twp->mode <= 0) {
        DestroyTask(tp);
    }
}

void AdvertiseDrawMessageWithBackground(int index, const NJS_POINT3 *position, float scale)
{
    MENU_TEXT *window;
    signed char type;
    task *tp;
    NJS_POINT3 adjusted;
    signed char language = sa2GameState.language;
    switch (language) {
    case 0:
        window = CreateMessageTextWindow(ChaoStageMessagesByLanguage[0][index], language);
        type = ChaoStageMessagesByLanguage[0][index][0];
        break;
    case 1:
        window = CreateMessageTextWindow(ChaoStageMessagesByLanguage[1][index], language);
        type = ChaoStageMessagesByLanguage[1][index][0];
        break;
    case 2:
        window = CreateMessageTextWindow(ChaoStageMessagesByLanguage[2][index], language);
        type = ChaoStageMessagesByLanguage[2][index][0];
        break;
    case 3:
        window = CreateMessageTextWindow(ChaoStageMessagesByLanguage[3][index], language);
        type = ChaoStageMessagesByLanguage[3][index][0];
        break;
    case 4:
        window = CreateMessageTextWindow(ChaoStageMessagesByLanguage[4][index], language);
        type = ChaoStageMessagesByLanguage[4][index][0];
        break;
    }
    window->backgroundColor = keepMessageBackgroundColor;
    if (type == 7 || type == 9) {
        adjusted = *position;
        adjusted.x = 320 - window->textWidth / 2;
        AdvertiseQueueMessage(window, &adjusted, scale, 0);
    } else {
        AdvertiseQueueMessage(window, position, scale, 0);
    }
    tp = CreateElementalTask(IM_TWK, LEV_2, keepMessage, keepMessageTaskName);
    if (tp != NULL) {
        tp->mwp = (struct motionwk *)window;
        tp->twp->mode = 2;
        tp->dest = keepMessage_Destroy;
    }
}

void AdvertiseDrawColoredMessage(int index, const NJS_POINT3 *position, float scale, const u32 *color)
{
    MENU_TEXT *window;
    signed char type;
    task *tp;
    NJS_POINT3 adjusted;
    signed char language = sa2GameState.language;
    switch (language) {
    case 0:
        window = CreateMessageTextWindow(ChaoStageMessagesByLanguage[0][index], language);
        type = ChaoStageMessagesByLanguage[0][index][0];
        break;
    case 1:
        window = CreateMessageTextWindow(ChaoStageMessagesByLanguage[1][index], language);
        type = ChaoStageMessagesByLanguage[1][index][0];
        break;
    case 2:
        window = CreateMessageTextWindow(ChaoStageMessagesByLanguage[2][index], language);
        type = ChaoStageMessagesByLanguage[2][index][0];
        break;
    case 3:
        window = CreateMessageTextWindow(ChaoStageMessagesByLanguage[3][index], language);
        type = ChaoStageMessagesByLanguage[3][index][0];
        break;
    case 4:
        window = CreateMessageTextWindow(ChaoStageMessagesByLanguage[4][index], language);
        type = ChaoStageMessagesByLanguage[4][index][0];
        break;
    }
    if (type == 7 || type == 9) {
        adjusted = *position;
        adjusted.x = 320 - window->textWidth / 2;
        AdvertiseQueueMessage(window, &adjusted, scale, color);
    } else {
        AdvertiseQueueMessage(window, position, scale, color);
    }
    tp = CreateElementalTask(IM_TWK, LEV_2, keepMessage, keepMessageTaskName);
    if (tp != NULL) {
        tp->mwp = (struct motionwk *)window;
        tp->twp->mode = 2;
        tp->dest = keepMessage_Destroy;
    }
}

void AdvertiseDrawMessage(int index, const NJS_POINT3 *position, float scale)
{
    AdvertiseDrawColoredMessage(index, position, scale, 0);
}

task *AdvertiseDrawTextWithColor(const char *text, const NJS_POINT3 *position, float scale, const u32 *color)
{
    MENU_TEXT *window;
    signed char type;
    task *tp;
    NJS_POINT3 adjusted;
    window = CreateMessageTextWindow(text, sa2GameState.language);
    type = (s8)text[0];
    if (type == 7 || type == 9) {
        adjusted = *position;
        adjusted.x = 320 - window->textWidth / 2;
        AdvertiseQueueMessage(window, &adjusted, scale, color);
    } else {
        AdvertiseQueueMessage(window, position, scale, color);
    }
    tp = CreateElementalTask(IM_TWK, LEV_2, keepMessage, keepMessageTaskName);
    if (tp != NULL) {
        tp->mwp = (struct motionwk *)window;
        tp->twp->mode = 2;
        tp->dest = keepMessage_Destroy;
    }
    return tp;
}

task *AdvertiseDrawText(const s8 *text, const NJS_POINT3 *position, f32 scale)
{
    return AdvertiseDrawTextWithColor((const char *)text, position, scale, NULL);
}

s32 AdvertiseCountMessageCharacter(s32 index, s8 character)
{
    s8 byte;
    s32 count;
    const char *text;
    switch (sa2GameState.language) {
    case 0:
        text = ChaoStageMessagesByLanguage[0][index];
        break;
    case 1:
        text = ChaoStageMessagesByLanguage[1][index];
        break;
    case 2:
        text = ChaoStageMessagesByLanguage[2][index];
        break;
    case 3:
        text = ChaoStageMessagesByLanguage[3][index];
        break;
    case 4:
        text = ChaoStageMessagesByLanguage[4][index];
        break;
    default:
        return 0;
    }
    count = 0;
    while ((byte = *text) != 0) {
        if (byte == character)
            ++count;
        ++text;
    }
    return count;
}

#include "src/chao/shared/assets/al_stage_message_tables.inc"
