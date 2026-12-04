#include <event/playback_private.h>
#include <event/subtitle_window_state.h>
#include <MAIN/sound_runtime_local.h>
#include <MAIN/message_widgets.h>
#include <samt/sonic/reform.h>

typedef struct EventSubtitle {
    s32 frame;
    s32 phase;
    const s8 *text;
} EventSubtitle;

enum {
    SUBTITLE_START,
    SUBTITLE_REVEAL,
    SUBTITLE_WAIT,
    SUBTITLE_FINISH
};

size_assert(EventSubtitle, 12);

extern reformwk *event_preview_camera_state_effect_values_pointer[2];

s8 EventSubtitlesSignedByteValues[260];
s32 EventSubtitlesSignedWordStorage_04;
s32 EventSubtitlesSignedWordStorage_03;
s32 EventSubtitlesSignedWordStorage_02;
s32 EventSubtitlesSignedWordStorage_01;
EventSubtitle EventSubtitlesEventSubtitle;
EventMessageSlot EventSubtitlesEventMessageSlotValues[8];

extern s8 *event_subtitle_and_sprite_defaults_signed_byte_pointer;

void FreeReformWork(reformwk *);
void UpdateReformVertices(reformwk *);
void TickEventSubtitleWindows(void);

void FreeEventReformPair(void)
{
    FreeReformWork(event_preview_camera_state_effect_values_pointer[0]);
    FreeReformWork(event_preview_camera_state_effect_values_pointer[1]);
}

void UpdateEventReformPair(void)
{
    UpdateReformVertices(event_preview_camera_state_effect_values_pointer[0]);
    UpdateReformVertices(event_preview_camera_state_effect_values_pointer[1]);
}
// Clear the window timers and find the first subtitle cue with frame -1.
int InitEventSubtitle(void)
{
    register s32 i;
    register unsigned remaining;
    u8 *clear;

    clear = (u8 *)EventSubtitlesEventMessageSlotValues;
    remaining = sizeof(EventSubtitlesEventMessageSlotValues);
    while (remaining != 0) {
        *clear = 0;
        ++clear;
        --remaining;
    }
    if (event_playback_control_state_event_clip_pointer != (void *)0) {
        for (i = 0; i < event_playback_control_state_event_clip_pointer->voice_count; ++i) {
            if (EventPlaybackManagerEventPlaybackFilePointer->subtitleCues[i].frame == -1) {
                /* Localized clips use the cue's value word as a text pointer. */
                EventSubtitlesEventSubtitle.text = (const s8 *)event_playback_control_state_event_clip_pointer->voices[i].text;
                EventSubtitlesEventSubtitle.phase = SUBTITLE_START;
                EventSubtitlesEventSubtitle.frame = 0;
                EventSubtitlesSignedWordStorage_01 = EventPlaybackManagerEventPlaybackFilePointer->subtitleCues[i].id;
                return 1;
            }
        }
    }

    EventSubtitlesEventSubtitle.text = NULL;
    EventSubtitlesEventSubtitle.frame = -1;
    EventSubtitlesEventSubtitle.phase = SUBTITLE_START;
    return 0;
}
// Count the text bytes including the terminator.
int GetEventSubtitleTextSize(const s8 *text)
{
    s32 length = 0;

    while (text[length++] != 0) {
    }
    return length;
}
// Reveal the next text unit, wait between updates, and finish after the final delay.
int UpdateEventSubtitle(void)
{
    s32 step;
    register s32 output;
    register s32 playSound;
    register s32 input;

    ++EventSubtitlesEventSubtitle.frame;
    switch (EventSubtitlesEventSubtitle.phase) {
    case SUBTITLE_START:
        EventSubtitlesSignedWordStorage_02 = 0;
        EventSubtitlesSignedWordStorage_04 = 0;
        EventSubtitlesSignedWordStorage_03 = SUBTITLE_REVEAL;
        EventSubtitlesEventSubtitle.phase = SUBTITLE_REVEAL;
        /* fall through */
    case SUBTITLE_REVEAL:
        ++EventSubtitlesSignedWordStorage_04;
        output = 0;
        input = 0;
        playSound = FALSE;
        for (step = 0; step < EventSubtitlesSignedWordStorage_04; ++step) {
            if (EventSubtitlesEventSubtitle.text[input] == 0) {
                EventSubtitlesSignedWordStorage_02 = 2;
                EventSubtitlesEventSubtitle.phase = SUBTITLE_FINISH;
                playSound = FALSE;
                EventSubtitlesSignedWordStorage_03 = SUBTITLE_FINISH;
                break;
            }
            if (input >= GetEventSubtitleTextSize(EventSubtitlesEventSubtitle.text)) {
                EventSubtitlesSignedWordStorage_02 = 2;
                EventSubtitlesEventSubtitle.phase = SUBTITLE_FINISH;
                playSound = FALSE;
                EventSubtitlesSignedWordStorage_03 = SUBTITLE_FINISH;
            }
            if (EventSubtitlesEventSubtitle.text[input] == '\a') { // Single-byte bell control.
                playSound = FALSE;
                ++input;
            } else if (EventSubtitlesEventSubtitle.text[input] == '\n') {
                EventSubtitlesSignedByteValues[output] = EventSubtitlesEventSubtitle.text[input];
                ++output;
                ++input;
                playSound = FALSE;
            } else {
                EventSubtitlesSignedByteValues[output] = EventSubtitlesEventSubtitle.text[input];
                EventSubtitlesSignedByteValues[output + 1] = EventSubtitlesEventSubtitle.text[input + 1];
                if (event_subtitle_and_sprite_defaults_signed_byte_pointer[0] != EventSubtitlesEventSubtitle.text[input] ||
                    event_subtitle_and_sprite_defaults_signed_byte_pointer[1] != EventSubtitlesEventSubtitle.text[input + 1]) {
                    playSound = TRUE;
                } else {
                    playSound = FALSE;
                }
                output += 2;
                input += 2;
            }
        }
        EventSubtitlesSignedByteValues[output] = 0;
        if (playSound)
            SE_Call(0x801E, 0, 0, 0);

        DrawEventSubtitleText((const char *)EventSubtitlesSignedByteValues);
        TickEventSubtitleWindows();
        EventSubtitlesSignedWordStorage_02 = 6;
        EventSubtitlesEventSubtitle.phase = SUBTITLE_WAIT;
        break;

    case SUBTITLE_WAIT:
        if (EventSubtitlesSignedWordStorage_02)
            --EventSubtitlesSignedWordStorage_02;
        else
            EventSubtitlesEventSubtitle.phase = EventSubtitlesSignedWordStorage_03;
        DrawEventSubtitleText((const char *)EventSubtitlesSignedByteValues);
        TickEventSubtitleWindows();
        break;

    case SUBTITLE_FINISH:
        TickEventSubtitleWindows();
        if (EventSubtitlesSignedWordStorage_02++ > 5)
            return 1;
        break;
    }
    return 0;
}
// Close each message window when its countdown reaches zero.
void TickEventSubtitleWindows(void)
{
    s32 i;

    for (i = 0; i < (s32)ARYLEN(EventSubtitlesEventMessageSlotValues); ++i) {
        if (EventSubtitlesEventMessageSlotValues[i].remaining != 0) {
            --EventSubtitlesEventMessageSlotValues[i].remaining;
            if (EventSubtitlesEventMessageSlotValues[i].remaining == 0)
                FreeMessageTextWindow(EventSubtitlesEventMessageSlotValues[i].window);
        }
    }
}
