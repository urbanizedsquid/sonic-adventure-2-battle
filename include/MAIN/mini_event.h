#ifndef RECOVERED_MAIN_MINI_EVENT_H
#define RECOVERED_MAIN_MINI_EVENT_H
#include <MAIN/player_state_api.h>
#include <MAIN/player_sub_local.h>
#include <stdio.h>

/* Actual 84-byte first member of the opaque 132-byte message work object. */
#include <MAIN/message_text.h>

typedef struct MESSAGE_WORK MESSAGE_WORK;
task *CreateMessageWindowTask(s32, const char *, s32, s32);
MESSAGE_WORK *GetMessageTaskWork(task *);

typedef struct MiniEventMessageCue {
    s32 frame;
    s32 duration;
} MiniEventMessageCue;
typedef struct MiniEventMessageText {
    s32 id;
    const char *text;
} MiniEventMessageText;
typedef struct MiniEventMessageEntry {
    s32 id;
    const MiniEventMessageText *text;
    s32 count;
} MiniEventMessageEntry;
typedef struct MiniEventVoiceKey {
    s32 key;
    s32 index;
} MiniEventVoiceKey;
typedef struct MiniEventControlCue {
    s32 frame;
    s8 fade;
    s8 soundA;
    s8 soundB;
    u8 soundControlTail;
    s16 voice;
    char bgm[16];
    char jingle[16];
    s32 controller;
    u8 cueExtension[0x1C]; /* Actual remaining serialized payload in the 0x4C stride. */
} MiniEventControlCue;
typedef struct MiniEventOrigin {
    NJS_POINT3 pos;
    Angle3 ang;
    Angle yaw;
} MiniEventOrigin;
typedef struct MiniEventSequence {
    MiniEventMessageCue messages[32];
    MiniEventControlCue controls[64];
    MiniEventOrigin origin;
} MiniEventSequence;
typedef struct MiniEventPose {
    NJS_POINT3 pos;
    Angle3 ang;
} MiniEventPose;
typedef struct MiniEventCharacterDisplay MiniEventCharacterDisplay;
typedef struct MiniEventFile {
    u32 mask;
    const NJS_MOTION *motion;
    MiniEventCharacterDisplay *display[9];
} MiniEventFile;
/* Original clears all 96 bytes. Unknown bytes are actual state, not frame padding. */
typedef union MiniEventReplay {
    u32 words[24];
    struct {
        u8 replayHeader[0x18];
        s32 lastAudioCue;
        s8 bgmNameFirstByte;
        u8 bgmNameTail[0xF];
        s8 jingleNameFirstByte;
        u8 jingleNameTail[0xF];
        s32 lastControllerCue;
        u8 replayExtension[0x20];
    } fields;
} MiniEventReplay;
#define MINI_EVENT_FILE ((MiniEventFile *)0x816DFE60U)
extern MiniEventSequence *miniEventSequence;
extern MiniEventReplay *miniEventReplay;
extern const MiniEventMessageEntry *miniEventMessageTable, *miniEventMessages;
extern MiniEventVoiceKey mini_event_voice_key_table[721];
extern MiniEventPose miniEventSavedCharacterPoses[9];
extern NJS_POINT3 miniEventSavedPlayerPositions[8];
extern Angle3 miniEventSavedPlayerAngles[8];
extern task *miniEventTask;
extern s32 miniEventId;
extern s32 miniEventMessageCount;
extern s32 miniEventFadeState;
extern f32 miniEventPreviousFrame;
extern f32 miniEventEndFrame;
extern f32 miniEventMotionFrame;
extern const f32 miniEventFrameStep;
extern const f32 miniEventInitialFrame;
extern const char miniEventDirectory[6];
extern const char miniEventParentDirectory[3];
extern const char miniEventMissingMessagesFormat[0x29];
extern const char miniEventTaskName[0xE];
void player_end_event(s32);
void player_start_event(s32, const MiniEventCharacterDisplay *);

void StopAllPlayerRumble(void);
void SetPlayerRumble(s32, s32, s32, s32);
void SetScreenFadeBlack(void);
void ResetScreenFadeState(void);
s32 StepScreenFadeAlphaDown(void);
s32 StepStageFadeCoverageToOpaque(void);
/* Canonical BGM signatures; its private global prefix conflicts with player.h. */
void BGM_Replay(void);
void Jingle_Play(const char *);
void BGM_ReplaceAndRestart(const char *);
void BGM_Stop(void);
s32 gdFsChangeDir(const char *);
s32 LoadPrsResourceStatus(const char *, void *);
s32 LoadResourceIntoBuffer(const char *, void *);
void MiniEventPlayCues(s32);
void ClearMiniEventReplay(void);
void MiniEventDest(task *);
void miniEventExec(task *);
void MiniEventFinishCameraMotion(void);
s32 StartMiniEvent(void);
void LoadMiniEventFiles(s32);
size_assert(MENU_TEXT, 0x54);
static_assert(offsetof(MENU_TEXT, y) == 4);
static_assert(offsetof(MENU_TEXT, backgroundColor) == 0x34);
size_assert(MiniEventMessageCue, 8);
size_assert(MiniEventVoiceKey, 8);
size_assert(MiniEventMessageText, 8);
size_assert(MiniEventMessageEntry, 0xC);
size_assert(MiniEventControlCue, 0x4C);
static_assert(offsetof(MiniEventControlCue, fade) == 4);
static_assert(offsetof(MiniEventControlCue, soundA) == 5);
static_assert(offsetof(MiniEventControlCue, soundB) == 6);
static_assert(offsetof(MiniEventControlCue, voice) == 8);
static_assert(offsetof(MiniEventControlCue, bgm) == 0xA);
static_assert(offsetof(MiniEventControlCue, jingle) == 0x1A);
static_assert(offsetof(MiniEventControlCue, controller) == 0x2C);
static_assert(offsetof(MiniEventSequence, controls) == 0x100);
static_assert(offsetof(MiniEventSequence, origin) == 0x1400);
size_assert(MiniEventPose, 0x18);
size_assert(MiniEventOrigin, 0x1C);
size_assert(MiniEventFile, 0x2C);
static_assert(offsetof(MiniEventFile, motion) == 4);
static_assert(offsetof(MiniEventFile, display) == 8);
size_assert(MiniEventReplay, 0x60);
static_assert(offsetof(MiniEventReplay, fields.lastAudioCue) == 0x18);
static_assert(offsetof(MiniEventReplay, fields.bgmNameFirstByte) == 0x1C);
static_assert(offsetof(MiniEventReplay, fields.jingleNameFirstByte) == 0x2C);
static_assert(offsetof(MiniEventReplay, fields.lastControllerCue) == 0x3C);
#endif
