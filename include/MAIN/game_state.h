#ifndef MAIN_GAME_STATE_H
#define MAIN_GAME_STATE_H
#include <samt/core.h>
#include <stddef.h>

EXTERN_START

/* Per-player ring thresholds select one of three attack requests. */
typedef struct StageRingAttack {
    u8 first;
    u8 second;
    u8 third;
} StageRingAttack;

typedef struct GameFrameTimes {
    f32 current;
    f32 previous;
    f32 minimum;
} GameFrameTimes;

typedef struct StartupModes {
    u32 mode;
    u32 savedMode;
    u32 returnMode;
    u32 modeStorageTail;
} StartupModes;

/* Game-state fields recovered from native main code and advertise menus.
 * Menu aliases preserve the existing opaque byte-array views. */
typedef struct {
    s8 demoMode;
    union { u8 demoStateBytes[8]; struct { s8 demoIndex; u8 demoAndDebugControlBytes[7]; }; };
    s8 objectUpdatesSuspended;
    union {
        u8 hudControlBytes[5];
        struct {
            u8 hudControlPrefix;
            s8 hudEnabled;
        };
    };
    u8 mode;
    union { u8 languageAndSystemBytes[0xA]; struct { u8 soundOutputMode; s8 language; union { u8 speechAndPauseControlBytes[8]; s8 subtitleLanguage; }; }; };
    u8 stopped;
    u8 minutes;
    u8 seconds;
    u8 frames;
    s8 TWO_PLAYER;
    union { u8 missionAndAttackBytes[0x14]; struct { s8 mission,playMode; u8 multiplayerCameraControlBytes[2]; s8 missionIndex; u8 stageEffectAndCameraControlBytes[9]; StageRingAttack ringAttacks[2]; }; };
    union { struct { s8 timer33,timer34; }; s8 attackTimers[2]; };
    u8 versusRoundWins[2];
    s8 timeStopMask;
    s8 sunglassesPlayerMask;
    union {
        u8 stopped39;
        s8 stopped39Signed;
    };
    union { u8 stageControlBytes[3]; struct { s8 numberDepthMode; u8 landMaskControlBytes[2]; }; };
    s8 hiddenViewportMask;
    /* Title reads its signed route byte at45; retain the complete old raw view. */
    union {
        u8 controllerAndMenuBytes[0x10];
        struct {
            s8 padReadEnabled;
            union {
                s8 playerPadReadEnabled[2];
                u8 analogChannelReadEnabled[8];
            };
        };
        struct { union { u8 padReadControlBytes[9]; struct {
        union { u8 titleBytes3E[7]; struct { u8 titleStateBytes[6]; s8 chaoKeyCollected; }; };
        s8 titleMode; u8 titleByte46;
    }; }; s8 cardState; union {
        u8 regionRenderAndRumbleBytes[6];
        struct {
            s8 eventVariant;
            s8 renderPlayer;
        };
    }; }; };
    u8 initialMinutes;
    u8 initialSeconds;
    u8 initialFrames;
    union { u8 stageTransitionBytes[0x13]; struct { u8 messageAndPlayerControlBytes[4]; s8 special[2]; s8 stageEntryMode; u8 advertiseExitRequest; s8 resetFlag; u8 preTransitionByte; s8 transition; union {
        u8 cardAndMenuOptionBytes[8];
        struct {
            s8 selectedCardChannel;
            u8 menuThemeAndKartOptionBytes[6];
            s8 logoIntroRequested;
        };
    }; }; };
    s16 lives[2];
    s16 rings[2];
    s16 initialRings;
    s16 missionRingTarget;
    /* Overlay from the aligned 0x70 boundary: Native startup updates the
     * word at 0x78, also read by camera updates and treasure randomization. */
    union {
        struct {
            s16 savedMissionRingTarget;
            u8 menuAndFrameBytes[0xA];
        };
        struct {
            s16 savedMissionRingTargetAlias; /* Same observed halfword as field70 above. */
            union {
                u8 previousEmblemCountBytes[2];
                s16 previousEmblemCount;
            };
            s16 menuRepeat[2];
            union {
                u8 gameFrameCountBytes[4];
                u32 gameFrameCount;
            };
        };
    };
    u32 stageFrameCount;
    /* Native disc control reads the word at80; preserve the existing byte view. */
    union {
        u8 startupModeBytes[0x10];
        StartupModes startupModes;
        /* Advertise stores its signed next-state word at84. */
        struct {
            u32 startupMode;
            s32 menuNextState;
        };
    };
    u32 score;
    u32 initialScore;
    u32 fadeState;
    /* Original per-player region/status words at +A0/+A4. The byte member
     * preserves existing raw-byte consumers of this same opaque tail. */
    union {
        struct {
            u8 rollingNumberTargetBytes[4];
            u32 playerFlags[2];
            union {
                u8 renderMenuAndTimingBytes[0x40];
                struct {
                    union {
                        u32 landDrawMask[2];
                        struct {
                            u8 landDrawMaskBytes[8];
                            s32 loadModeB0;
                            s32 downloadedKartNormalRules;
                        } menuControl;
                    };
                    union {
                        u8 resultMessagesBytes[0x24];
                        struct {
                            u32 splashProgramMode; /* Unrecovered word before the message-group IDs. */
                            s32 messageGroups[4];
                            s32 messageState;
                            s32 demoCycle;
                        } resultMessages;
                    };
                    GameFrameTimes frameTimes;
                };
            };
            u32 abortEventAfterDiscErrorWord;
        } playerStatus;
        u8 playerStatusBytes[0x54];
        /* Native rolling-number callbacks load/store this word at +0x9C. */
        s32 rollingNumberTarget;
        /* Native disc control sets the final word without changing the tail. */
        struct {
            u8 preDiscStatusBytes[0x50];
            s32 abortEventAfterDiscError;
        } discStatus;
    };
} Sa2GameState;

static_assert(offsetof(Sa2GameState, hudEnabled) == 0xB);
static_assert(offsetof(Sa2GameState, renderPlayer) == 0x49);

extern Sa2GameState sa2GameState;

EXTERN_END
#endif
