#include <event/subtitle_window_state.h>
#include <MAIN/game_state.h>
#include <MAIN/message_widgets.h>
#include <samt/ninja/njcommon.h>

extern int EventSubtitlesSignedWordStorage_01;
extern NJS_POINT3 event_subtitle_and_sprite_defaults_positions;

#pragma optimization_level 0
void DrawEventSubtitleText(const char *input)
{
    MENU_TEXT *window;
    register int i;
    event_subtitle_and_sprite_defaults_positions.x = (float)EventSubtitlesSignedWordStorage_01;
    switch (sa2GameState.language) {
    case 0:
        window = CreateMessageTextWindow(input, sa2GameState.language);
        break;
    case 1:
        window = CreateMessageTextWindow(input, sa2GameState.language);
        break;
    case 2:
        window = CreateMessageTextWindow(input, sa2GameState.language);
        break;
    case 3:
        window = CreateMessageTextWindow(input, sa2GameState.language);
        break;
    case 4:
        window = CreateMessageTextWindow(input, sa2GameState.language);
        break;
    }
    DrawMessageTextAt(window, &event_subtitle_and_sprite_defaults_positions.x, 1.2f);
    for (i = 0; i < 8; ++i) {
        if (EventSubtitlesEventMessageSlotValues[i].remaining == 0) {
            EventSubtitlesEventMessageSlotValues[i].remaining = 3;
            EventSubtitlesEventMessageSlotValues[i].window = window;
            break;
        }
    }
}
