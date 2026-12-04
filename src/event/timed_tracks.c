#include <event/sprite_overlay_private.h>
#include <MAIN/bgm_control_api.h>
#include <MAIN/game_state.h>
#include <MAIN/message_widgets.h>
#include <event/particle_render.h>

static_assert(offsetof(MENU_TEXT, y) == 4);
static_assert(offsetof(MENU_TEXT, backgroundColor) == 0x34);
static_assert(offsetof(Sa2GameState, stageFrameCount) == 0x7C);

extern EventTimedCaption EventTimedTracksEventTimedCaption;
extern s32 EventTimedTracksSignedWordValues[4];
extern PDS_PERIPHERAL pds_peripheral_table[8];

s8 SoundStartOwnedSequence(s32 sound, void *owner, s32 unused, s32 volume);
void Jingle_Play(const char *name);
void StartCreditRollTask(void);
void SetEventCreditScrollDuration(s32 duration);
void PlayEventVoiceCue(s32 voice);
void CreateEventSpriteOverlay(EventOverlayWork *initial);
void DispatchEventParticleCue(EventParticleCue *cue);
void CreateEventModelParticles(EventParticleWork *parameters);
void PauseEventMoviePlayer(s32 command);
void SampleEventLightTrack(s32 index, EventLight *light);
void UpdateEventOverlayColor(void);
void UpdateEventBackgroundColor(void);
void EventTimedTrackPostUpdate(void);

enum {
    EVENT_FADE_TO = 1,
    EVENT_FADE_SET,
    EVENT_OVERLAY_FADE_IN,
    EVENT_OVERLAY_SHOW,
    EVENT_SECOND_FADE_SET,
    EVENT_SECOND_FADE_TO,
};

#define EVENT_CUE_REACHED(frame) \
    ((f32)(frame) <= event_playback_lifecycle_state_float_value_5 && (f32)(frame) > event_playback_lifecycle_state_float_value_3)

#define ANGLE_PER_DEGREE 182.04445f

void RunEventTimedCues(s32 eventNumber)
{
    s32 i;
    s32 light;
    s32 index;
    s32 slot;
    MESSAGE_WORK *message;
    // DEV: original-bug Both overlay start modes pass unwritten color fields to the constructor.
    EventOverlayWork overlay;
    u32 savedTimer;
    EventParticleWork particle;

    if (event_playback_control_state_event_clip_pointer != NULL) {
        for (i = 0; i < event_playback_control_state_event_clip_pointer->voice_count; ++i) {
            if (EVENT_CUE_REACHED(EventPlaybackManagerEventPlaybackFilePointer->subtitleCues[i].frame)) {
                message = GetMessageTaskWork(CreateMessageWindowTask( 2, event_playback_control_state_event_clip_pointer->voices[i].text,
                                                    EventPlaybackManagerEventPlaybackFilePointer->subtitleCues[i].id,
                    sa2GameState.language));

                message->window.backgroundColor = 0;
                message->window.y += 30;
            }
        }
    }

    for (i = 0; i < (s32)ARYLEN(EventPlaybackManagerEventPlaybackFilePointer->audio); ++i) {
        if (!EVENT_CUE_REACHED(EventPlaybackManagerEventPlaybackFilePointer->audio[i].frame))
            continue;

        if (EventPlaybackManagerEventPlaybackFilePointer->audio[i].sound >= 0)
            SoundStartOwnedSequence(EventPlaybackManagerEventPlaybackFilePointer->audio[i].sound, NULL, 2, 0);
        if (EventPlaybackManagerEventPlaybackFilePointer->audio[i].sequence >= 0 && eventNumber == 210) {
            StartCreditRollTask();
            SetEventCreditScrollDuration(EventPlaybackManagerEventPlaybackFilePointer->audio[i].sequence * 600);
        }
        if (EventPlaybackManagerEventPlaybackFilePointer->audio[i].voice >= 0)
            PlayEventVoiceCue(EventPlaybackManagerEventPlaybackFilePointer->audio[i].voice);

        if (EventPlaybackManagerEventPlaybackFilePointer->audio[i].streamName[0] != '\0' && EventPlaybackManagerEventPlaybackFilePointer->audio[i].streamName[0] != ' ') {
            if (EventPlaybackManagerEventPlaybackFilePointer->audio[i].streamName[0] == '-')
                BGM_FadeOut();
            else
                BGM_ReplaceAndRestart(EventPlaybackManagerEventPlaybackFilePointer->audio[i].streamName);
        }
        if (EventPlaybackManagerEventPlaybackFilePointer->audio[i].jingleName[0] != '\0' && EventPlaybackManagerEventPlaybackFilePointer->audio[i].jingleName[0] != ' ')
            Jingle_Play(EventPlaybackManagerEventPlaybackFilePointer->audio[i].jingleName);
    }

    for (i = 0; i < (s32)ARYLEN(EventPlaybackManagerEventPlaybackFilePointer->screen); ++i) {
        if (!EVENT_CUE_REACHED(EventPlaybackManagerEventPlaybackFilePointer->screen[i].frame))
            continue;

        switch ((s8)EventPlaybackManagerEventPlaybackFilePointer->screen[i].type) {
        case EVENT_FADE_TO:
            event_playback_control_state_event_fade_02.target = EventPlaybackManagerEventPlaybackFilePointer->screen[i].color;
            break;
        case EVENT_FADE_SET:
            event_playback_control_state_event_fade_02.current = EventPlaybackManagerEventPlaybackFilePointer->screen[i].color;
            event_playback_control_state_event_fade_02.target = EventPlaybackManagerEventPlaybackFilePointer->screen[i].color;
            break;
        case EVENT_OVERLAY_FADE_IN:
            overlay.fadeIn = 1;
            overlay.startFrame = EventPlaybackManagerEventPlaybackFilePointer->screen[i].frame;
            overlay.fadeOut = (s8)EventPlaybackManagerEventPlaybackFilePointer->screen[i].overlay.fadeOut;
            overlay.texture = EventPlaybackManagerEventPlaybackFilePointer->screen[i].overlay.texture;
            overlay.duration = EventPlaybackManagerEventPlaybackFilePointer->screen[i].overlay.duration;
            overlay.position.packed = EventPlaybackManagerEventPlaybackFilePointer->screen[i].overlay.position.packed;
            overlay.scale = EventPlaybackManagerEventPlaybackFilePointer->screen[i].overlay.scale;
            CreateEventSpriteOverlay(&overlay);
            break;
        case EVENT_OVERLAY_SHOW:
            overlay.fadeIn = 0;
            overlay.startFrame = EventPlaybackManagerEventPlaybackFilePointer->screen[i].frame;
            overlay.fadeOut = (s8)EventPlaybackManagerEventPlaybackFilePointer->screen[i].overlay.fadeOut;
            overlay.texture = EventPlaybackManagerEventPlaybackFilePointer->screen[i].overlay.texture;
            overlay.duration = EventPlaybackManagerEventPlaybackFilePointer->screen[i].overlay.duration;
            overlay.position.packed = EventPlaybackManagerEventPlaybackFilePointer->screen[i].overlay.position.packed;
            overlay.scale = EventPlaybackManagerEventPlaybackFilePointer->screen[i].overlay.scale;
            CreateEventSpriteOverlay(&overlay);
            break;
        case EVENT_SECOND_FADE_SET:
            event_playback_control_state_event_fade_01.current = EventPlaybackManagerEventPlaybackFilePointer->screen[i].color;
            event_playback_control_state_event_fade_01.target = EventPlaybackManagerEventPlaybackFilePointer->screen[i].color;
            break;
        case EVENT_SECOND_FADE_TO:
            event_playback_control_state_event_fade_01.target = EventPlaybackManagerEventPlaybackFilePointer->screen[i].color;
            break;
        }
    }

    // DEV: original-bug Retail restores the timer from an unwritten stack word.
    sa2GameState.stageFrameCount = savedTimer;

    for (i = 0; i < (s32)ARYLEN(EventPlaybackManagerEventPlaybackFilePointer->particles); ++i) {
        if (EVENT_CUE_REACHED(EventPlaybackManagerEventPlaybackFilePointer->particles[i].frame))
            DispatchEventParticleCue(&EventPlaybackManagerEventPlaybackFilePointer->particles[i]);
    }

    for (light = 0; light < (s32)ARYLEN(EventPlaybackManagerEventPlaybackFilePointer->light); ++light) {
        for (i = 0; i < (s32)ARYLEN(EventPlaybackManagerEventPlaybackFilePointer->light[light]); ++i) {
            if (EVENT_CUE_REACHED(EventPlaybackManagerEventPlaybackFilePointer->light[light][i].frame)) {
                event_playback_control_state_event_light_values[light] = EventPlaybackManagerEventPlaybackFilePointer->light[light][i].value;
                EventTimedTracksSignedWordValues[light] = EventPlaybackManagerEventPlaybackFilePointer->light[light][i].fadeMode;
            }
        }
        if (EventTimedTracksSignedWordValues[light] == 2)
            SampleEventLightTrack(light, &event_playback_control_state_event_light_values[light]);
    }

    for (i = 0; i < (s32)ARYLEN(EventPlaybackManagerEventPlaybackFilePointer->objectCues); ++i) {
        if (!EVENT_CUE_REACHED(EventPlaybackManagerEventPlaybackFilePointer->objectCues[i].frame))
            continue;

        for (slot = 0; slot < (s32)ARYLEN(EventPlaybackManagerEventPlaybackFilePointer->objectCues[i].objects); ++slot) {
            index = EventPlaybackManagerEventPlaybackFilePointer->objectCues[i].objects[slot];
            if (index >= 0) {
                event_event_object_state_event_object_state_values[index].active = 1;
                event_event_object_state_event_object_state_values[index].mode = EventPlaybackManagerEventPlaybackFilePointer->objectCues[i].displayMode;
                event_event_object_state_event_object_state_values[index].limit = EventPlaybackManagerEventPlaybackFilePointer->objectCues[i].duration;
                event_event_object_state_event_object_state_values[index].counter = 0;
            }
        }
    }

    for (i = 0; i < (s32)ARYLEN(EventPlaybackManagerEventPlaybackFilePointer->emitters); ++i) {
        if (EVENT_CUE_REACHED(EventPlaybackManagerEventPlaybackFilePointer->emitters[i].frame)) {
            particle.initialAngle.x = (Angle)(ANGLE_PER_DEGREE * EventPlaybackManagerEventPlaybackFilePointer->emitters[i].angleX);
            particle.initialAngle.y = (Angle)(ANGLE_PER_DEGREE * EventPlaybackManagerEventPlaybackFilePointer->emitters[i].angleY);
            // DEV: original-bug The third particle angle overwrites X and leaves Z unwritten.
            particle.initialAngle.x = (Angle)(ANGLE_PER_DEGREE * EventPlaybackManagerEventPlaybackFilePointer->emitters[i].angleZ);
            particle.position.point.x = EventPlaybackManagerEventPlaybackFilePointer->emitters[i].position.x;
            particle.position.point.y = EventPlaybackManagerEventPlaybackFilePointer->emitters[i].position.y;
            particle.position.point.z = EventPlaybackManagerEventPlaybackFilePointer->emitters[i].position.z;
            particle.acceleration.x = EventPlaybackManagerEventPlaybackFilePointer->emitters[i].acceleration.x;
            particle.acceleration.y = EventPlaybackManagerEventPlaybackFilePointer->emitters[i].acceleration.y;
            particle.acceleration.z = EventPlaybackManagerEventPlaybackFilePointer->emitters[i].acceleration.z;
            particle.distribution = EventPlaybackManagerEventPlaybackFilePointer->emitters[i].distribution;
            particle.initialSpeed = EventPlaybackManagerEventPlaybackFilePointer->emitters[i].speed;
            particle.scale = EventPlaybackManagerEventPlaybackFilePointer->emitters[i].scale;
            particle.count = EventPlaybackManagerEventPlaybackFilePointer->emitters[i].count;
            particle.model = EventPlaybackManagerEventPlaybackFilePointer->emitters[i].model;
            particle.emitter = EventPlaybackManagerEventPlaybackFilePointer->emitters[i].emitter;
            particle.period = EventPlaybackManagerEventPlaybackFilePointer->emitters[i].period;
            // DEV: original-bug The particle constructor copies the unwritten velocity, rotation, and age fields before assigning them.
            CreateEventModelParticles(&particle);
        }
    }

    for (i = 0; i < (s32)ARYLEN(EventPlaybackManagerEventPlaybackFilePointer->captions); ++i) {
        if (!EVENT_CUE_REACHED(EventPlaybackManagerEventPlaybackFilePointer->captions[i].frame))
            continue;

        switch (EventPlaybackManagerEventPlaybackFilePointer->captions[i].kind) {
        case 1:
        case 3:
        case 4:
            EventTimedTracksEventTimedCaption.display.position = EventPlaybackManagerEventPlaybackFilePointer->captions[i].position;
            if (EventPlaybackManagerEventPlaybackFilePointer->captions[i].depth == 0.0f)
                EventTimedTracksEventTimedCaption.display.depth = 1.0f;
            else
                EventTimedTracksEventTimedCaption.display.depth = -1.0f * EventPlaybackManagerEventPlaybackFilePointer->captions[i].depth;
            EventTimedTracksEventTimedCaption.display.filename = EventPlaybackManagerEventPlaybackFilePointer->captions[i].text;
            EventTimedTracksEventTimedCaption.kind = EventPlaybackManagerEventPlaybackFilePointer->captions[i].kind;
            CreateEventEffectMovie(&EventTimedTracksEventTimedCaption.display);
            break;
        case 2:
            CreateEventTextureMovie(EventPlaybackManagerEventPlaybackFilePointer->captions[i].text, EventPlaybackManagerEventPlaybackFilePointer->captions[i].parameter);
            break;
        case 5:
            PauseEventMoviePlayer(1);
            break;
        case 6:
            PauseEventMoviePlayer(0);
            break;
        }
    }

    if (event_playback_lifecycle_state_word_values_20 >= 0 &&
        event_playback_control_state_event_entry_pointer[event_playback_lifecycle_state_word_values_23].sequence->count != 0 &&
        event_playback_lifecycle_state_word_values_19 != 1 && (pds_peripheral_table[0].press & PDD_DGT_TA)) {
        event_playback_lifecycle_state_word_values_19 = 1;
        event_playback_lifecycle_state_float_value = 0.0f;
    }

    UpdateEventOverlayColor();
    UpdateEventBackgroundColor();
    EventTimedTrackPostUpdate();
}

#include <event/playback_private.h>

enum {
    EVENT_STATE_EVENT_ID = 0,
    EVENT_STATE_VOICE_COUNT = 1,
    EVENT_STATE_CURRENT_ENTRY = 2,
    EVENT_STATE_TOTAL_FRAMES = 3,
    EVENT_STATE_MODE_BYTE = 0x10,
    EVENT_STATE_FLAG_BYTE = 0x20,
    EVENT_STATE_CURSOR = 0x30 / sizeof(u32),
    EVENT_STATE_SCENE_COUNT = 0x34 / sizeof(u32),
    EVENT_STATE_SCENE_STARTS = 0x38 / sizeof(u32),
    EVENT_STATE_SCENE_EXTRAS = 0x138 / sizeof(u32),
    EVENT_STATE_CACHED_ENTRY = 0x238 / sizeof(u32),
    EVENT_STATE_EFFECT_COUNT = 0x250 / sizeof(u32),
    EVENT_STATE_PENDING = 0x2F4 / sizeof(u32),
    EVENT_STATE_SELECTED_OBJECT = 0x318 / sizeof(u32),
    EVENT_STATE_OBJECT_COUNT = 0x31C / sizeof(u32),
    EVENT_STATE_LAST_SELECTION = 0x364 / sizeof(u32),
    EVENT_SCENE_SLOTS = 64
};

extern u32 *EventPlaybackManagerUnsignedWordPointer;
extern s32 EventPlaybackManagerSignedWord_01;
extern s32 EventPlaybackManagerSignedWord_02;
extern s32 EventTimedTracksSignedWordValues[4];

void ClearEventParticleCueWork(void);
void DisableEventLensFlare(void);
void SetEventRetraceWait(s32 mode);

void InitEventTimedTracks(void)
{
    register s32 i;
    register s32 objectCount;
    register s32 j;
    register s32 k;
    register u32 totalFrames;

    EventPlaybackManagerUnsignedWordPointer[EVENT_STATE_EVENT_ID] = event_playback_lifecycle_state_word_values_24;
    EventPlaybackManagerUnsignedWordPointer[EVENT_STATE_CURRENT_ENTRY] = (u32)-1;
    if (event_playback_control_state_event_clip_pointer != NULL)
        EventPlaybackManagerUnsignedWordPointer[EVENT_STATE_VOICE_COUNT] = event_playback_control_state_event_clip_pointer->voice_count;
    else
        EventPlaybackManagerUnsignedWordPointer[EVENT_STATE_VOICE_COUNT] = 0;
    EventPlaybackManagerUnsignedWordPointer[EVENT_STATE_TOTAL_FRAMES] = event_playback_control_state_event_entry_pointer->duration;
    EventPlaybackManagerUnsignedWordPointer[EVENT_STATE_SCENE_COUNT] = event_playback_buffer_addresses_event_package_pointer->sceneLimit;

    totalFrames = 0;
    for (i = 0; i < EVENT_SCENE_SLOTS; ++i)
        (EventPlaybackManagerUnsignedWordPointer + EVENT_STATE_SCENE_STARTS)[i] = (u32)-1;
    for (i = 0; i < event_playback_buffer_addresses_event_package_pointer->sceneLimit; ++i) {
        (EventPlaybackManagerUnsignedWordPointer + EVENT_STATE_SCENE_STARTS)[i] = totalFrames;
        totalFrames += event_playback_buffer_addresses_event_package_pointer->entries[i + 1].duration;
    }
    (EventPlaybackManagerUnsignedWordPointer + EVENT_STATE_SCENE_STARTS)[i] = event_playback_control_state_event_entry_pointer->duration;
    ClearEventParticleCueWork();

    for (j = 0; j < EVENT_SCENE_SLOTS; ++j)
        (EventPlaybackManagerUnsignedWordPointer + EVENT_STATE_SCENE_EXTRAS)[j] = event_playback_buffer_addresses_event_package_pointer->entries[j + 1].extraCount;

    ((u8 *)EventPlaybackManagerUnsignedWordPointer)[EVENT_STATE_MODE_BYTE] = 0;
    ((u8 *)EventPlaybackManagerUnsignedWordPointer)[EVENT_STATE_FLAG_BYTE] = 0;
    EventPlaybackManagerUnsignedWordPointer[EVENT_STATE_CURSOR] = (u32)-1;
    if (EventPlaybackManagerSignedWord_01 != event_playback_lifecycle_state_word_values_24) {
        EventPlaybackManagerUnsignedWordPointer[EVENT_STATE_CACHED_ENTRY] = (u32)-1;
        EventPlaybackManagerSignedWord_01 = event_playback_lifecycle_state_word_values_24;
    }

    if (EventPlaybackManagerSignedWord_02 != event_playback_lifecycle_state_word_values_24) {
        EventPlaybackManagerUnsignedWordPointer[EVENT_STATE_EFFECT_COUNT] = 0;
        for (k = 0; k < (s32)ARYLEN(EventTimedTracksSignedWordValues); ++k) {
            EventTimedTracksSignedWordValues[k] = 1;
            (EventPlaybackManagerUnsignedWordPointer + EVENT_STATE_PENDING)[k] = 0;
        }
        EventPlaybackManagerSignedWord_02 = event_playback_lifecycle_state_word_values_24;
    }

    // DEV: Preserve the retail scan of all 64 object activity flags and discard each zero comparison.
    for (objectCount = 0; objectCount < EVENT_SCENE_SLOTS; ++objectCount)
        (void)(event_event_object_state_event_object_state_values[objectCount].active == 0);

    objectCount = 0;
    while (event_playback_buffer_addresses_event_package_pointer->objects[objectCount] != NULL) {
        if (++objectCount >= EVENT_SCENE_SLOTS)
            break;
    }
    EventPlaybackManagerUnsignedWordPointer[EVENT_STATE_OBJECT_COUNT] = objectCount;
    EventPlaybackManagerUnsignedWordPointer[EVENT_STATE_SELECTED_OBJECT] = (u32)-1;

    event_playback_control_state_event_fade_02.current.packed = 0;
    event_playback_control_state_event_fade_02.target.packed = 0;
    event_playback_control_state_event_fade_01.current.packed = 0;
    event_playback_control_state_event_fade_01.target.packed = 0;
    DisableEventLensFlare();

    if (EventPlaybackManagerEventPlaybackFilePointer->audio[0].playbackMode == 2)
        SetEventRetraceWait(2);
    else
        SetEventRetraceWait(1);

    EventPlaybackManagerUnsignedWordPointer[EVENT_STATE_LAST_SELECTION] = (u32)-1;
}

u8 ApproachEventColorChannel(u8 current, u8 target)
{
    int value = current;
    if (current < target) {
        value += 3;
        if (value > target)
            value = target;
    } else if (current > target) {
        value -= 3;
        if (value < target)
            value = target;
    }
    return value;
}

void UpdateEventOverlayColor(void)
{
    event_playback_control_state_event_fade_02.current.channels[0] =
        ApproachEventColorChannel( event_playback_control_state_event_fade_02.current.channels[0], event_playback_control_state_event_fade_02.target.channels[0]);
    event_playback_control_state_event_fade_02.current.channels[1] =
        ApproachEventColorChannel( event_playback_control_state_event_fade_02.current.channels[1], event_playback_control_state_event_fade_02.target.channels[1]);
    event_playback_control_state_event_fade_02.current.channels[2] =
        ApproachEventColorChannel( event_playback_control_state_event_fade_02.current.channels[2], event_playback_control_state_event_fade_02.target.channels[2]);
    event_playback_control_state_event_fade_02.current.channels[3] =
        ApproachEventColorChannel( event_playback_control_state_event_fade_02.current.channels[3], event_playback_control_state_event_fade_02.target.channels[3]);
}

void UpdateEventBackgroundColor(void)
{
    event_playback_control_state_event_fade_01.current.channels[0] =
        ApproachEventColorChannel( event_playback_control_state_event_fade_01.current.channels[0], event_playback_control_state_event_fade_01.target.channels[0]);
    event_playback_control_state_event_fade_01.current.channels[1] =
        ApproachEventColorChannel( event_playback_control_state_event_fade_01.current.channels[1], event_playback_control_state_event_fade_01.target.channels[1]);
    event_playback_control_state_event_fade_01.current.channels[2] =
        ApproachEventColorChannel( event_playback_control_state_event_fade_01.current.channels[2], event_playback_control_state_event_fade_01.target.channels[2]);
    event_playback_control_state_event_fade_01.current.channels[3] =
        ApproachEventColorChannel( event_playback_control_state_event_fade_01.current.channels[3], event_playback_control_state_event_fade_01.target.channels[3]);
}

void EventTimedTrackPostUpdate(void) { }

void SampleEventLightTrack(s32 track, EventLight *output)
{
    int index;
    int lower;
    int upper;
    int upperTime;
    int lowerTime;
    float ratio;
    upperTime = 0x7000;
    lowerTime = 0;
    upper = -1;
    lower = -1;
    for (index = 0; index < 256; index++) {
        if (EventPlaybackManagerEventPlaybackFilePointer->light[track][index].frame > event_playback_lifecycle_state_float_value_5 &&
            EventPlaybackManagerEventPlaybackFilePointer->light[track][index].frame < upperTime) {
            upperTime = EventPlaybackManagerEventPlaybackFilePointer->light[track][index].frame;
            upper = index;
        }
        if (EventPlaybackManagerEventPlaybackFilePointer->light[track][index].frame <= event_playback_lifecycle_state_float_value_5 &&
            EventPlaybackManagerEventPlaybackFilePointer->light[track][index].frame > lowerTime) {
            lowerTime = EventPlaybackManagerEventPlaybackFilePointer->light[track][index].frame;
            lower = index;
        }
    }
    if (upper != -1 && lower != -1) {
        if (upperTime == lowerTime)
            ratio = 0.0f;
        else
            ratio = (event_playback_lifecycle_state_float_value_5 - lowerTime) / (upperTime - lowerTime);
#define INTERPOLATE(member)                                                                        \
    output->member = EventPlaybackManagerEventPlaybackFilePointer->light[track][lower].value.member +                          \
                     ratio * (EventPlaybackManagerEventPlaybackFilePointer->light[track][upper].value.member -                 \
                              EventPlaybackManagerEventPlaybackFilePointer->light[track][lower].value.member)
        INTERPOLATE(direction.x);
        INTERPOLATE(direction.y);
        INTERPOLATE(direction.z);
        INTERPOLATE(color.x);
        INTERPOLATE(color.y);
        INTERPOLATE(color.z);
        INTERPOLATE(intensity);
        INTERPOLATE(ambient.x);
        INTERPOLATE(ambient.y);
        INTERPOLATE(ambient.z);
#undef INTERPOLATE
    }
}

EventTimedCaption EventTimedTracksEventTimedCaption;
s32 EventTimedTracksSignedWordValues[4];
