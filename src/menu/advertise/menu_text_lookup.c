#include <MAIN/game_state.h>
#include <MAIN/message_widgets.h>

extern char **ChaoStageMessagesByLanguage[6];

MENU_TEXT *AdvertiseCreateMessageWindow(s32 textId)
{
    s8 selectedLanguage = sa2GameState.language;
    s32 language = selectedLanguage;

    switch (language) {
    case 0:
        return CreateMessageTextWindow(ChaoStageMessagesByLanguage[0][textId], language);
    case 1:
        return CreateMessageTextWindow(ChaoStageMessagesByLanguage[1][textId], language);
    case 2:
        return CreateMessageTextWindow(ChaoStageMessagesByLanguage[2][textId], language);
    case 3:
        return CreateMessageTextWindow(ChaoStageMessagesByLanguage[3][textId], language);
    case 4:
        return CreateMessageTextWindow(ChaoStageMessagesByLanguage[4][textId], language);
    }
    // DEV: original bug - unsupported languages fall through without returning a menu text pointer.
}
