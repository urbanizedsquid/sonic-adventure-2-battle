/** Schedule bank MIDI events against the audio clock and restore tempo and position when a sequence loops. */

#include "assets/main/gcax_scheduler.inc"

#include <MAIN/gcax_sound_local.h>
#include <Dolphin/os.h>
#include <Dolphin/dvd.h>
#include <Dolphin/mix.h>
#include <string.h>
#include <stdarg.h>
f64 log10(f64);
f64 pow(f64, f64);
void *OSAllocFromArenaLo(u32 size, u32 align);
/* The sequence loader uses this as the initial tempo, in BPM. */
const f32 gcaxDefaultMidiTempoBpm =
ASSET_gcaxDefaultMidiTempoBpm
;

/** Convert elapsed time to MIDI ticks and queue the events due before the next mix. */
void GCAXAdvanceMidiSequence(AudioBank *bank) {
    SequencePlayback *playback;
    u8 *cursor;
    u8 *event;
    u8 status;
    u32 command;
    f32 advance;

    if (!bank->active)
        return;
    if (!(bank->flags & 2))
        return;
    if (bank->flags & 1)
        return;

    playback = &bank->playback;
    cursor = playback->cursor;
    if (cursor == NULL)
        return;

    gcaxAudioEngine->delta = (s32)(gcaxAudioEngine->clock.ticks - playback->last_ticks);
    if (gcaxAudioEngine->delta < 0)
        gcaxAudioEngine->delta = -(u32)gcaxAudioEngine->delta;

advance_clock:
    playback->seconds_per_beat = 60.0f / playback->tempo;
    advance = (f32)OSTicksToMicroseconds((u32)gcaxAudioEngine->delta);
    advance *= gcaxAudioEngine->rate;
    advance *= playback->ticks_per_beat;
    advance *= playback->tempo;
    advance /= 60000000.0f;
    playback->previous_clock = playback->clock;
    playback->advance = advance;
    playback->clock += advance;

    do {
        int delta;
        event = cursor;
        delta = GCAXReadMidiVariableLength(&event);
        if (delta < 0) {
            cursor = NULL;
            break;
        }
        if (playback->event_time + delta > playback->clock)
            break;

        cursor = event;
        playback->previous_event = playback->event_time;
        playback->event_time += delta;
        if (*cursor & 0x80)
            status = *cursor++;
        else
            status = playback->status;

        command = status;
        if (command == 0xFF) {
            int microseconds;
            playback->status = 0xFF;
            switch (*cursor) {
            case 0x51:
                microseconds = cursor[4] + ((cursor[2] << 16) + (cursor[3] << 8));
                cursor += 5;
                playback->tempo = 60000000.0f / microseconds;
                break;
            case 0x2F:
                cursor = NULL;
                goto save_cursor;
            }
        } else {
            switch (command & 0xF0) {
            case 0x80:
            case 0x90:
            case 0xE0: {
                GCAXQueueMidiEvent(bank, (command << 24) + (cursor[0] << 16) +
                                 (cursor[1] << 8) + (u8)playback->channel);
                playback->status = status;
                cursor += 2;
                break;
            }
            case 0xB0:
                if (cursor[0] == 0x1F) {
                    if (playback->loop == NULL) {
                        playback->loop = cursor + 2;
                        playback->loop_count = cursor[1];
                        cursor += 2;
                        playback->loop_event = playback->event_time;
                        playback->loop_clock = playback->previous_clock;
                        playback->saved_tempo = playback->tempo;
                    } else if (playback->loop_count == 0) {
                    repeat_loop:
                        cursor = playback->loop;
                        playback->clock = playback->loop_clock;
                        playback->event_time = playback->loop_event;
                        playback->tempo = playback->saved_tempo;
                        goto advance_clock;
                    } else if (playback->loop_count > 0) {
                        --playback->loop_count;
                        if (playback->loop_count > 0)
                            goto repeat_loop;
                        playback->status = 0;
                        cursor += 2;
                    }
                } else {
                    GCAXQueueMidiEvent(bank, (command << 24) + (cursor[0] << 16) +
                                                 (cursor[1] << 8) + (u8)playback->channel);
                    playback->status = status;
                    cursor += 2;
                }
                break;
            case 0xA0:
            case 0xC0:
            case 0xD0:
                GCAXQueueMidiEvent(bank, (command << 24) + (cursor[0] << 16));
                playback->status = status;
                ++cursor;
                break;
            }
        }
    } while (playback->event_time < playback->clock);

save_cursor:
    playback->cursor = cursor;
    playback->last_ticks = gcaxAudioEngine->clock.ticks;
    if (cursor == NULL) {
        bank->flags &= ~2u;
        if (bank->links != NULL) {
            GCAXClearVoiceGroups(&bank->links);
            bank->links = NULL;
        }
        memset(&bank->playback, 0, sizeof(bank->playback));
    }
}


/** Consume a MIDI delta-time field of up to four bytes, or return -1 if it never terminates. */
int GCAXReadMidiVariableLength(u8 **cursor) {
    u8 *bytes = *cursor;
    int index;
    int last;
    int value;

    for (last = 0; last < 4; ++last) {
        if (!(bytes[last] & 0x80))
            goto terminated;
    }
    return -1;

terminated:
    value = 0;
    for (index = 0; index < last + 1; ++index) {
        value <<= 7;
        value += *bytes & 0x7f;
        ++bytes;
    }
    *cursor = bytes;
    return value;
}
