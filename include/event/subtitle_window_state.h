#ifndef EVENT_SUBTITLE_WINDOW_STATE_H
#define EVENT_SUBTITLE_WINDOW_STATE_H

#include <MAIN/message_text.h>

typedef struct EventMessageSlot {
    s32 remaining;
    MENU_TEXT *window;
} EventMessageSlot;

size_assert(EventMessageSlot, 8);

extern EventMessageSlot EventSubtitlesEventMessageSlotValues[8];

void DrawEventSubtitleText(const char *text);

#endif
