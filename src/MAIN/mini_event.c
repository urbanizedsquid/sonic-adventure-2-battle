/** Runs the in-stage story scenes, coordinating character poses, camera motion, subtitles, and timed cues. */
#include "assets/main/mini_event.inc"

#include "include/MAIN/mini_event.h"

const char miniEventMissingMessagesFormat[] = "e%04d_%d\202\314\203\201\203b\203Z\201[\203W\203e\201[\203u\203\213\202\315\202\240\202\350\202\334\202\271\202\361";
const char miniEventTaskName[] = {
ASSET_miniEventTaskName
};
const char miniEventArchiveFormat[] = {
ASSET_miniEventArchiveFormat
};
const char miniEventHeroMessagesFormat[] = {
ASSET_miniEventHeroMessagesFormat
};
const char miniEventDarkMessagesFormat[] = {
ASSET_miniEventDarkMessagesFormat
};
const char miniEventLastMessagesFormat[] = {
ASSET_miniEventLastMessagesFormat
};
const char miniEventScriptFormat[] = {
ASSET_miniEventScriptFormat
};

static inline s32 MiniEventVoiceNumber(const MiniEventVoiceKey *entry)
{
    return entry->index;
}

static inline void MiniEventPlayVoice(s16 voice)
{
    const MiniEventVoiceKey *table;
    const MiniEventVoiceKey *entry;
    s32 index;
    s32 voiceKey;
    s32 key;

    if (voice < 0)
        return;

    table = mini_event_voice_key_table;
    voiceKey = voice + miniEventId * 1000;
    entry = table;
    index = 0;
    for (;;) {
        key = entry->key;
        if (key == -1)
            return;
        if (voiceKey == key)
            break;
        ++entry;
        ++index;
    }

    voice_play_priority_2(MiniEventVoiceNumber(entry = table + index));
}

static inline void MiniEventPlayRumble(s32 controller)
{
    if (controller > 0) {
        if (controller >= 10000000) {
            controller %= 10000000;
            SetPlayerRumblePulsed(controller / 1000000, (controller % 1000000) / 10000,
                                  (controller % 10000) / 100, controller % 100);
        } else {
            SetPlayerRumble(controller / 1000000, (controller % 1000000) / 10000,
                            (controller % 10000) / 100, controller % 100);
        }
    }
}

/** Plays cues crossed since the previous animation frame and advances pending screen fades. */
void MiniEventPlayCues(s32 event)
{
    s32 i;
    MiniEventMessageCue *message;
    MENU_TEXT *window;
    MiniEventControlCue *cue;
    s32 controller;
    s16 voice;

    if (miniEventMessages) {
        for (i = 0; i < miniEventMessages->count; ++i) {
            message = &miniEventSequence->messages[i];
            if ((f32)message->frame <= miniEventMotionFrame && (f32)message->frame > miniEventPreviousFrame) {
                window = (MENU_TEXT *)GetMessageTaskWork( CreateMessageWindowTask(
                    1, miniEventMessages->text[i].text, message->duration, (s8)sa2GameState.languageAndSystemBytes[1]));
                window->backgroundColor = 0;
                window->y += 30;
            }
        }
    }

    for (i = 0; i < 64; ++i) {
        s32 frame = miniEventSequence->controls[i].frame;
        if ((f32)frame <= miniEventMotionFrame && (f32)frame > miniEventPreviousFrame) {
            cue = &miniEventSequence->controls[i];
            {
                s8 sound = cue->soundA;
                if (sound >= 0)
                    SE_Call(sound, 0, 0, 0);
            }
            cue = &miniEventSequence->controls[i];
            {
                s8 sound = cue->soundB;
                if (sound >= 0)
                    SE_Call(sound, 0, 0, 0);
            }
            cue = &miniEventSequence->controls[i];
            voice = cue->voice;
            MiniEventPlayVoice(voice);

            {
                s8 marker = (s8)miniEventSequence->controls[i].bgm[0];
                if (marker != 0 && marker != ' ') {
                    if (marker == '-')
                        BGM_Replay();
                    else
                        BGM_ReplaceAndRestart(miniEventSequence->controls[i].bgm);
                }
            }
            {
                s8 marker = (s8)miniEventSequence->controls[i].jingle[0];
                if (marker != 0 && marker != ' ')
                    Jingle_Play(miniEventSequence->controls[i].jingle);
            }
            {
                s8 fade;

                fade = miniEventSequence->controls[i].fade;
                if (fade > 0)
                    miniEventFadeState = fade;
                controller = miniEventSequence->controls[i].controller;
            }
            if (controller > 0)
                MiniEventPlayRumble(controller);
        }
    }

    switch (miniEventFadeState) {
    case 1:
        SetScreenFadeBlack();
        miniEventFadeState = 3;
        return;
    case 2:
        ResetScreenFadeState();
        miniEventFadeState = 4;
        return;
    case 3:
        if (StepScreenFadeAlphaDown() == 1)
            miniEventFadeState = 0;
        break;
    case 4:
        if (StepStageFadeCoverageToOpaque() == 1)
            miniEventFadeState = 0;
        break;
    }
}

void ClearMiniEventReplay(void) {
    u32 *cursor = miniEventReplay->words;
    s32 i;
    for (i = 24; i != 0; --i) *cursor++ = 0;
}

/** Ends scripted character control, restores their saved poses, and releases the stage timer. */
void MiniEventDest(task *tp)
{
    s32 index = 0;
    const MiniEventFile *file = MINI_EVENT_FILE;

    /* The file has nine character slots. All retail event masks leave slot 8 clear. */
    do {
        if (file->mask & (1U << index)) {
            player_end_event(index);
            if (playertwp[index]) {
                playertwp[index]->pos = miniEventSavedCharacterPoses[index].pos;
                playertwp[index]->ang = miniEventSavedCharacterPoses[index].ang;
            }
        }
        ++index;
    } while (index < 9);
    StopAllPlayerRumble();
    sa2GameState.stopped39 = 0;
    sa2GameState.stageControlBytes[0] = 1;
}

/** Advances the event's cue clock, clamped to the last visible animation frame. */
void miniEventExec(task *tp)
{
    f32 frame;
    f32 previousFrame;
    f32 lastFrame;
    f32 endFrame;

    endFrame = miniEventEndFrame;
    previousFrame = miniEventMotionFrame;
    miniEventMotionFrame = miniEventMotionFrame + miniEventFrameStep;
    miniEventPreviousFrame = previousFrame;
    lastFrame = endFrame - miniEventFrameStep;
    frame = miniEventMotionFrame;
    if (frame >= lastFrame)
        miniEventMotionFrame = lastFrame;
    MiniEventPlayCues(miniEventId);
}

/** Ends the scene when its camera motion completes and restores gameplay positions and history. */
void MiniEventFinishCameraMotion(void) {
    s32 i;
    DestroyTask(miniEventTask);
    for (i = 0; i < 8; ++i) {
        if (playertwp[i]) {
            SetPlayerPositionWithHistory(i, miniEventSavedPlayerPositions[i].x, miniEventSavedPlayerPositions[i].y, miniEventSavedPlayerPositions[i].z);
            playertwp[i]->ang = miniEventSavedPlayerAngles[i];
        }
    }
}

Angle3 miniEventSavedPlayerAngles[8];
NJS_POINT3 miniEventSavedPlayerPositions[8];
MiniEventPose miniEventSavedCharacterPoses[9];

static inline void MiniEventMoveToOrigin(s32 player, taskwk *const *entry, NJS_VECTOR *savedPos, Angle3 *savedAng)
{
    taskwk *actor = *entry;
    if (actor != NULL) {
        *savedPos = actor->pos;
        actor = *entry;
        *savedAng = actor->ang;
        SetPlayerPositionWithHistory(player, miniEventSequence->origin.pos.x, miniEventSequence->origin.pos.y, miniEventSequence->origin.pos.z);
        (*entry)->ang = miniEventSequence->origin.ang;
    }
}

/** Starts the scene's character and camera motions while preserving the poses needed to resume play. */
s32 StartMiniEvent(void) {
    s32 player;
    s32 cameraMode;
    s32 slot;
    const MiniEventFile *file = MINI_EVENT_FILE;
    NJS_VECTOR *positions;
    Angle3 *angles;
    miniEventTask = CreateElementalTask(2U, LEV_2, miniEventExec, miniEventTaskName);
    if ((task *)miniEventTask == NULL) {
        return -1;
    }
    miniEventTask->dest = MiniEventDest;
    sa2GameState.stopped39 = 1;
    slot = 0;
    /* Retail mini-event masks select slots within the eight player entries. */
    do {
        if (file->mask & (1 << slot)) {
            if (playertwp[slot]) {
                miniEventSavedCharacterPoses[slot].pos = playertwp[slot]->pos;
                miniEventSavedCharacterPoses[slot].ang = playertwp[slot]->ang;
            }
            player_start_event(slot, file->display[slot]);
        }
        slot += 1;
    }
    while (slot < 9);
    cameraMode = GetActiveCameraTaskLevel(0);
    while (cameraMode > 0xD) {
        ClearCameraTaskLevel(0, cameraMode);
        cameraMode = GetActiveCameraTaskLevel(0);
    }
    {
        CameraMotionInput camera;

        camera.speed = miniEventFrameStep;
        camera.yaw = miniEventSequence->origin.yaw;
        camera.motion = MINI_EVENT_FILE->motion;
        camera.origin = &miniEventSequence->origin.pos;
        camera.flags = 0x60;
        camera.on_finish = MiniEventFinishCameraMotion;
        StartCameraMotion(0, &camera);
    }
    positions = miniEventSavedPlayerPositions;
    angles = miniEventSavedPlayerAngles;
    player = 0;
    do {
        MiniEventMoveToOrigin(player, &playertwp[player], positions, angles);
        player += 1;
        positions++;
        angles++;
    }
    while (player < 8);
    miniEventReplay->fields.lastAudioCue = -1;
    miniEventReplay->fields.bgmNameFirstByte = 0;
    miniEventReplay->fields.jingleNameFirstByte = 0;
    miniEventReplay->fields.lastControllerCue = -1;
    miniEventFadeState = 0;
    miniEventMotionFrame = miniEventInitialFrame;
    miniEventPreviousFrame = miniEventInitialFrame;
    sa2GameState.stageControlBytes[0] = 0;
    return 0;
}


const f32 miniEventFrameStep = 1.0f;
const f32 miniEventInitialFrame = 0.0f;
const char miniEventDirectory[6] = {
ASSET_miniEventDirectory
};
const char miniEventParentDirectory[3] = {
ASSET_miniEventParentDirectory
};

/** Selects the event's localized subtitle bank or displays a missing-text message. */
static inline void MiniEventSelectMessages(s32 event)
{
    char message[48];
    const MiniEventMessageEntry *entry;
    s32 index;
    const MiniEventMessageEntry *entries;
    const s8 *language;
    MENU_TEXT *window;

    entries = miniEventMessageTable;
    entry = entries;
    index = 0;
    /* Equality is tested before the negative sentinel, including invalid IDs. */
    while (event != entry->id) {
        if (entry->id < 0) {
            miniEventMessages = NULL;
            language = (const s8 *)&sa2GameState.languageAndSystemBytes[1];
            sprintf(message, miniEventMissingMessagesFormat, event, *language);
            window = (MENU_TEXT *)GetMessageTaskWork( CreateMessageWindowTask(1, message, 600, *language));
            window->backgroundColor = 0;
            window->y += 30;
            miniEventMessageCount = 0;
            return;
        }
        entry++;
        index++;
    }
    miniEventMessages = &entries[index];
    miniEventMessageCount = miniEventMessages->count;
}

/** Loads the event motion and language-specific cues, then records the camera motion's length. */
void LoadMiniEventFiles(s32 event) {
    char filename[256];
    s32 chunks;
    u32 *cursor;

    BGM_Stop();
    gdFsChangeDir(miniEventDirectory);
    sprintf(filename, miniEventArchiveFormat, event);
    LoadPrsResourceStatus(filename, (void *)0x816DFE60);
    miniEventId = event;
    if (event < 100) {
        sprintf(filename, miniEventHeroMessagesFormat, (s8)sa2GameState.languageAndSystemBytes[1]);
    }
    else if (event < 200) {
        sprintf(filename, miniEventDarkMessagesFormat, (s8)sa2GameState.languageAndSystemBytes[1]);
    }
    else {
        sprintf(filename, miniEventLastMessagesFormat, (s8)sa2GameState.languageAndSystemBytes[1]);
    }
    LoadPrsResourceStatus(filename, (void *)0x817AFE60);

    MiniEventSelectMessages(event);

    cursor = (u32 *)0x817BBE60;
    for (chunks = 0; chunks != 0x3000 / sizeof(*cursor); chunks++)
        *cursor++ = 0;
    sprintf(filename, miniEventScriptFormat, event, (s8)sa2GameState.languageAndSystemBytes[1]);
    LoadResourceIntoBuffer(filename, (void *)0x817BBE60);
    gdFsChangeDir(miniEventParentDirectory);
    miniEventEndFrame = (f32)MINI_EVENT_FILE->motion->nbFrame;
}



f32 miniEventMotionFrame;
f32 miniEventEndFrame;
s32 miniEventFadeState;
const MiniEventMessageEntry *miniEventMessages;

const MiniEventMessageEntry *miniEventMessageTable = (const MiniEventMessageEntry *)0x817AFE60;
MiniEventSequence *miniEventSequence = (MiniEventSequence *)0x817BBE60;
MiniEventReplay *miniEventReplay = (MiniEventReplay *)0x817BEE60;

s32 miniEventMessageCount;
s32 miniEventId;
task *miniEventTask;
f32 miniEventPreviousFrame;
