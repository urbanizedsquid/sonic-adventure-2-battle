#include "assets/main/sound.inc"

#include <MAIN/prs_archive_scratch.h>
#include <MAIN/sound_runtime_local.h>
#include <samt/shinobi/sg_pad.h>

extern taskwk *playertwp[8];
extern PDS_PERIPHERAL *playerPeripheralPorts[8];

struct SoundState *soundWork;

static inline int SoundLoadArchive(const char *filename)
{
    int error = 0;
    int size = ReadResourceFileSize(filename, OSPhysicalToCached(PRS_OUTPUT_BUFFER_PHYSICAL));
    if (!size) error = -1;
    else InstallIndexedSoundBank(OSPhysicalToCached(PRS_OUTPUT_BUFFER_PHYSICAL), 12, size);
    return error;
}

static inline int SoundLoadBankArchive(const char *filename)
{
    int size = ReadResourceFileSize(filename, OSPhysicalToCached(PRS_OUTPUT_BUFFER_PHYSICAL));
    if (!size) return -1;
    InstallSoundBankArchive(OSPhysicalToCached(PRS_OUTPUT_BUFFER_PHYSICAL), size);
    return 0;
}

static inline void SoundResetChannels(void)
{
    signed char i;
    for (i = 3; i > 0; i--) GCAXStartBankTrack(soundWork->handles[i - 1], 0, 49, 0);
    soundWork->current = -1;
}

static inline void SoundStopChannels(void)
{
    signed char i;
    for (i = 0; i < 8; i++) GCAXSetBankEffectLevel(soundWork->handles[i], 0);
}

static inline signed char SoundGetBankInfo(int sound, signed char *bank, signed char *entry)
{
    SE_TBL *info = SoundFindBankEntry(sound);
    if (!info) { *bank = -1;
    *entry = -1;
    return -1; }
    *bank = info->bank;
    *entry = info->list;
    if (*entry < 0) return -1;
    return 0;
}


static inline s8 SoundIsSystemTone(u32 tone)
{
    if (((s32)tone == 0x8000) || ((s32)tone == 0x8001) || ((s32)tone == 0x8002)) {
        return 1;
    }
    return 0;
}

static inline s16 SoundFindOwnedVoice(s32 tone, const void *owner)
{
    int scanIndex;
    int foundSlot;
    GC_SEENTRY *scanVoice;

    foundSlot = -1;
    scanVoice = soundWork->sebuf;
    for (scanIndex = 0; scanIndex < 43; ++scanVoice, ++scanIndex) {
        if ((const void *)scanVoice->idp == owner && scanVoice->tone == tone) {
            foundSlot = scanIndex;
            break;
        }
    }
    return foundSlot;
}

static inline s32 SoundFindOwnerVoice(u32 tone, const void *owner)
{
    s16 index;
    s16 foundIndex;
    GC_SEENTRY *cursor;
    s32 remaining;
    remaining = 0x2B;
    foundIndex = -1;
    cursor = soundWork->sebuf;
    index = 0;
    for (; remaining != 0; --remaining) {
        if (cursor->idp == owner && cursor->tone == (s32)tone) {
            foundIndex = index;
            break;
        }
        ++cursor;
        ++index;
    }
    return foundIndex;
}

/* Bank loading and state initialization retain Native call and reload order. */
void SoundLoadBankFive(const char *filename, const SoundBank *bank)
{
    sa2GameState.languageAndSystemBytes[9] = 0;
    SE_Stop_All();
    GCAXClearOutputRouting();
    GCAXUpdateVoicesWithMode(2);
    SoundInitializeVoiceSlots();
    if (filename && !SoundLoadArchive(filename)) soundWork->bank.banks[5] = bank;
    GCAXRestoreOutputRouting(0, 0);
    GCAXUpdateVoicesWithMode(2);
}

void SoundResetPlaybackChannels(void)
{
    GCAXResetAllBankChannels();
    SoundResetChannels();
    GCAXRestoreOutputRouting(0, 0);
    GCAXUpdateVoicesWithMode(2);
}

void SoundReleaseBanks(void)
{
    SE_Stop_All();
    if (soundWork->fxflag & 1) {
        soundWork->fxlev_stop = 0;
        soundWork->fxlev_game = 0;
        SoundStopChannels();
        soundWork->fxflag &= ~1;
        soundWork->fxflag &= ~2;
    }
    GCAXClearOutputRouting();
    GCAXUpdateVoicesWithMode(2);
    SoundInitializeVoiceSlots();
    soundWork->current = -1;
    SoundClearBankPointers(8);
    sa2GameState.languageAndSystemBytes[9] = 0;
}

void SoundSelectBankLayout(s32 selector)
{
    SoundLoadPlayerBankSlots((s8)selector, &soundWork->bank);
}

void SoundLoadCommonAndCustomBanks(const char *filename, const SoundBank *bank)
{
    SE_Stop_All();
    if (soundWork->fxflag & 1) {
        soundWork->fxlev_stop = 0;
        soundWork->fxlev_game = 0;
        StopSoundBankHandles();
        soundWork->fxflag &= ~1;
        soundWork->fxflag &= ~2;
    }
    GCAXClearOutputRouting();
    GCAXUpdateVoicesWithMode(2);
    SoundInitializeVoiceSlots();
    soundWork->current = -1;
    SoundClearBankPointers(8);
    sa2GameState.languageAndSystemBytes[9] = 0;
    if (filename) {
        if (!SoundLoadBankArchive(filename)) {
            SoundGetIndexedCommonBank(&soundWork->bank.banks[0], 0);
            soundWork->bank.banks[5] = bank;
        }
    }
    GCAXResetAllBankChannels();
    ResetSoundChannelCursor();
    GCAXRestoreOutputRouting(0, 0);
    GCAXUpdateVoicesWithMode(2);
}

void SoundLoadStagePlayerBanks(void)
{
    signed char character;
    if (GetStageNum() >= 90) return;
    if (GetStageNum() >= 70 && GetStageNum() <= 79) return;
    SE_Stop_All();
    if (soundWork->fxflag & 1) {
        soundWork->fxlev_stop = 0;
        soundWork->fxlev_game = 0;
        StopSoundBankHandles();
        soundWork->fxflag &= ~1;
        soundWork->fxflag &= ~2;
    }
    GCAXClearOutputRouting();
    GCAXUpdateVoicesWithMode(2);
    SoundInitializeVoiceSlots();
    soundWork->current = -1;
    SoundClearBankPointers(8);
    sa2GameState.languageAndSystemBytes[9] = 0;
    character = GetStagePlayerCharacter(0);
    SoundLoadCharacterAndVoiceBanks(character, &soundWork->bank.banks[2], &soundWork->bank.banks[3]);
    SoundAttachCommonBankSlots(&soundWork->bank.banks[0]);
    GCAXResetAllBankChannels();
    ResetSoundChannelCursor();
    GCAXRestoreOutputRouting(0, 0);
    GCAXUpdateVoicesWithMode(2);
}


#define ID_PLACE(value) ((value) << 12)
#define ID_PLACE_MASK 0xf000
#define ID_INDEX_MASK 0x0fff
#define PRIORITY_TOP 2
#define NO_ID (-1)
static Sint16 SoundTestBankCount(int id)
{
    int bits;
    Sint8 place;
    const SoundBank *list;

    if (id < 0) {
        return -1;
    }
    bits = id & ID_PLACE_MASK;
    switch (bits) {
    case ID_PLACE(8):
        place = 0;
        break;
    case ID_PLACE(1):
        place = 1;
        break;
    case ID_PLACE(2):
        place = 2;
        break;
    case ID_PLACE(3):
        place = 3;
        break;
    case ID_PLACE(4):
        place = 4;
        break;
    case ID_PLACE(6):
        place = 6;
        break;
    case ID_PLACE(7):
        place = 7;
        break;
    case ID_PLACE(0):
        place = 5;
        break;
    default:
        return -1;
    }
    list = soundWork->bank.banks[place];
    if (list == NULL) {
        return -1;
    }
    return list->entry_num;
}

enum test_call {
    TEST_PLAY,
    TEST_PLAY_AT,
    TEST_PLAY_HELD,
    TEST_PLAY_HELD_AT,
    TEST_PLAY_FOR,
    TEST_PLAY_AT_FOR,
    TEST_PLAY_REPEATING,
    TEST_PLAY_REPEATING_AT,
    TEST_PLAY_SEQUENCE,
    TEST_START_FOR,
    TEST_CALLS
};

/* what the sound test's L and R change: the volume, the duration, or
 * nothing */
#define OPTION_VOLUME 0
#define OPTION_DURATION 1
#define OPTION_NONE 2
/* the options a call takes, which its page shows. X picks one on
 * PAGE_BOTH */
#define PAGE_VOLUME 0
#define PAGE_DURATION 1
#define PAGE_NONE 2
#define PAGE_BOTH 3

/* the pad of port D, which drives the sound test */
#define TEST_PAD 3
/* the duration Start sets back */
#define TEST_DURATION 120
typedef struct SoundTestCalibration {
    Float volumeStep;
    Float minimumVolume;
    Float durationLimit;
} SoundTestCalibration;

static const SoundTestCalibration soundTestCalibration = {
    0.4F,
    -128.0F,
    1200.0F,
};

/* Trigger input can step the test volume one increment past either bound. */
#define TEST_VOLUME_MAX 127.0F

/* the sound test's work, its task's motion */
typedef struct SoundTestWork {
    Sint8 call; /* an enum test_call */
    /* the call the pad's A last made, or -1. the other played_ fields keep
     * its id, duration and volume */
    Sint8 played_call;
    Sint8 page; /* the PAGE_ of call */
    Sint8 option; /* the OPTION_ that L and R change */
    Uint8 optionStateTail[2];
    Sint16 duration;
    Sint16 played_duration;
    int id;
    int played_id;
    Bool *running; /* the flag sound_test_end clears */
    /* TRUE from the call the pad's A makes until its B stops every sound */
    Bool playing;
    Float volume; /* the volume of the calls with pos, and the sequence's */
    Float played_volume;
} SoundTestWork;

size_assert(SoundTestWork, 0x24);

static Sint8 SoundTestUsesVolume(task *tp)
{
    SoundTestWork *test = (SoundTestWork *)tp->mwp;
    Sint8 takes;

    switch (test->call) {
    case TEST_PLAY:
    case TEST_PLAY_HELD:
    case TEST_PLAY_FOR:
    case TEST_PLAY_REPEATING:
    case TEST_START_FOR:
        takes = 0;
        break;
    default:
        takes = 1;
        break;
    }
    return takes;
}

static Sint8 SoundTestUsesDuration(task *tp)
{
    SoundTestWork *test = (SoundTestWork *)tp->mwp;
    Sint8 takes;

    switch (test->call) {
    case TEST_PLAY_FOR:
    case TEST_PLAY_AT_FOR:
    case TEST_PLAY_REPEATING:
    case TEST_START_FOR:
    case TEST_PLAY_REPEATING_AT:
        takes = 1;
        break;
    default:
        takes = 0;
        break;
    }
    return takes;
}


static void sound_test_step(task *tp)
{
    SoundTestWork *test = (SoundTestWork *)tp->mwp;
    Sint8 bank;
    Sint8 number;
    int id;
    Sint16 count;
    NJS_POINT3 *pos;
    const PDS_PERIPHERAL *pad;

    SoundGetBankInfo(test->id, &bank, &number);
    if (playerPeripheralPorts[TEST_PAD]->press & PDD_DGT_KU) {
        id = test->id & ID_PLACE_MASK;
        id += ID_PLACE(1);
        while (SoundTestBankCount(id) < 0) {
            id += ID_PLACE(1);
            if (id > ID_PLACE(8)) {
                id = 0;
            }
        }
        test->id = id;
    } else if (playerPeripheralPorts[TEST_PAD]->press & PDD_DGT_KD) {
        id = test->id & ID_PLACE_MASK;
        id -= ID_PLACE(1);
        while (SoundTestBankCount(id) < 0) {
            if (id < 0) {
                id = ID_PLACE(8);
            } else {
                id -= ID_PLACE(1);
            }
        }
        test->id = id;
    }
    if (playerPeripheralPorts[TEST_PAD]->press & PDD_DGT_KR) {
        test->id++;
        if (SoundTestBankCount(test->id) <= (test->id & ID_INDEX_MASK)) {
            test->id = test->id & ID_PLACE_MASK;
        }
    } else if (playerPeripheralPorts[TEST_PAD]->press & PDD_DGT_KL) {
        if (!(test->id & ID_INDEX_MASK)) {
            count = SoundTestBankCount(test->id);
            test->id = test->id & ID_PLACE_MASK;
            test->id += count;
        }
        test->id--;
    }
    if (playerPeripheralPorts[TEST_PAD]->press & PDD_DGT_TY) {
        test->call++;
        if (test->call > TEST_CALLS - 1) {
            test->call = TEST_PLAY;
        }
        if (SoundTestUsesDuration(tp) && SoundTestUsesVolume(tp)) {
            test->page = PAGE_BOTH;
            test->option = OPTION_DURATION;
        } else if (SoundTestUsesDuration(tp)) {
            test->page = PAGE_DURATION;
            test->option = OPTION_DURATION;
        } else if (SoundTestUsesVolume(tp)) {
            test->page = PAGE_VOLUME;
            test->option = OPTION_VOLUME;
        } else {
            test->page = PAGE_NONE;
            test->option = OPTION_NONE;
        }
    }
    if (playerPeripheralPorts[TEST_PAD]->press & PDD_DGT_TB) {
        test->playing = FALSE;
        test->played_id = NO_ID;
        test->played_duration = 0;
        test->played_volume = 0.0F;
        test->played_call = -1;
        SE_Stop_All();
    }
    if (playerPeripheralPorts[TEST_PAD]->press & PDD_DGT_ST) {
        if (test->option == OPTION_VOLUME) {
            test->volume = 0.0F;
        }
        if (test->option == OPTION_DURATION) {
            test->duration = TEST_DURATION;
        }
    }
    if (test->page == PAGE_BOTH &&
        (playerPeripheralPorts[TEST_PAD]->press & PDD_DGT_TX)) {
        if (test->option == OPTION_DURATION) {
            test->option = OPTION_VOLUME;
        } else {
            test->option = OPTION_DURATION;
        }
    }
    if (test->option == OPTION_VOLUME) {
        if (playerPeripheralPorts[TEST_PAD]->on & PDD_DGT_TL) {
            if (test->volume >= soundTestCalibration.minimumVolume) {
                test->volume -= soundTestCalibration.volumeStep;
            }
        } else if (playerPeripheralPorts[TEST_PAD]->on & PDD_DGT_TR) {
            if (test->volume <= TEST_VOLUME_MAX) {
                test->volume += soundTestCalibration.volumeStep;
            }
        }
    } else if ((test->option = OPTION_DURATION)) {
        /* DEV: The original assigns the duration option in this condition. */
        if (playerPeripheralPorts[TEST_PAD]->on & PDD_DGT_TL) {
            if (test->duration >= 0.0F) {
                test->duration--;
            }
        } else if (playerPeripheralPorts[TEST_PAD]->on & PDD_DGT_TR) {
            /* DEV: The timer control compares the volume to the duration limit. */
            if (test->volume <= soundTestCalibration.durationLimit) {
                test->duration++;
            }
        }
    }
    if (playerPeripheralPorts[TEST_PAD]->press & PDD_DGT_TA) {
        pos = &playertwp[0]->pos;
        switch (test->call) {
        case TEST_PLAY:
            SE_Call(test->id, NULL, 0, 0);
            break;
        case TEST_PLAY_AT:
            SE_CallAtPoint(test->id, NULL, 0, (Sint8)test->volume, pos);
            break;
        case TEST_PLAY_HELD:
            SE_CallLoop(test->id, test, 1, 0);
            break;
        case TEST_PLAY_HELD_AT:
            SE_CallLoopAtPoint(test->id, test, 1, (Sint8)test->volume, pos);
            break;
        case TEST_PLAY_FOR:
            SE_CallTimed(test->id, test, 1, 0, test->duration);
            break;
        case TEST_PLAY_AT_FOR:
            SE_CallV2_Timer(test->id, test, 1, (Sint8)test->volume,
                            test->duration, pos);
            break;
        case TEST_PLAY_REPEATING:
            SE_CallSceneLoopTimed(test->id, test, 1, 0, test->duration);
            break;
        case TEST_PLAY_REPEATING_AT:
            SE_CallV2_SCLoop(test->id, test, 1, (Sint8)test->volume,
                        test->duration, pos);
            break;
        case TEST_PLAY_SEQUENCE:
            SoundStartOwnedSequence(test->id, NULL, PRIORITY_TOP,
                        (Sint8)test->volume);
            break;
        case TEST_START_FOR:
            SE_RestartForFrames(test->id, test, 0, 0, test->duration);
            break;
        }
        test->playing = TRUE;
        test->played_duration = test->duration;
        test->played_id = test->id;
        test->played_volume = test->volume;
        test->played_call = test->call;
    }
    if (test->playing == TRUE) {
        pos = &playertwp[0]->pos;
        switch (test->played_call) {
        case TEST_PLAY_FOR:
            SE_CallTimed(test->played_id, test, 1, 0, test->played_duration);
            break;
        case TEST_PLAY_AT_FOR:
            SE_CallV2_Timer(test->played_id, test, 1,
                            (Sint8)test->played_volume, test->played_duration,
                            pos);
            break;
        case TEST_PLAY_REPEATING:
            SE_CallSceneLoopTimed(test->played_id, test, 1, 0,
                        test->played_duration);
            break;
        case TEST_PLAY_REPEATING_AT:
            SE_CallV2_SCLoop(test->played_id, test, 1,
                        (Sint8)test->played_volume,
                             test->played_duration, pos);
            break;
        case TEST_START_FOR:
            SE_RestartForFrames(test->played_id, test, 0, 0, test->played_duration);
            break;
        }
    }
    if ((pad = playerPeripheralPorts[TEST_PAD])->on & PDD_DGT_TX &&
        pad->on & PDD_DGT_TB) {
        DestroyTask(tp);
    }
}

/* SDK square-root refinement, with explicit Native fused steps and the
 * single-precision store/load used to round the double estimate. */
f64 __fnmsub(f64, f64, f64);
f32 __fmadds(f32, f32, f32);
#define SOUND_ROUND_DISTANCE(rootInput, result, roundedRoot) do { \
    if (rootInput > 0.0f) { \
        f64 inverseRoot = __frsqrte((f64)rootInput); \
        inverseRoot = (0.5 * inverseRoot) * __fnmsub((f64)rootInput, inverseRoot * inverseRoot, 3.0); \
        inverseRoot = (0.5 * inverseRoot) * __fnmsub((f64)rootInput, inverseRoot * inverseRoot, 3.0); \
        inverseRoot = (0.5 * inverseRoot) * __fnmsub((f64)rootInput, inverseRoot * inverseRoot, 3.0); \
        roundedRoot = (f32)((f64)rootInput * inverseRoot); \
        (result) = roundedRoot; \
    } else { \
        (result) = rootInput; \
    } \
} while (0)

#define SOUND_DISTANCE_SQRT(value, result) do { \
    f32 rootInput = (value); \
    volatile f32 roundedRoot; \
    SOUND_ROUND_DISTANCE(rootInput, result, roundedRoot); \
} while (0)

static inline void SoundBuildMidiBend(s16 slot, s16 pitch, u8 *bank, u8 *channel, SoundCommand command) {
    s16 bend = pitch;
    s8 bankIndex;
    s32 midiChannel;
    SoundGetVoiceBankChannel((s8)slot, bank, channel);
    bankIndex = (s8)(*bank);
    midiChannel = *channel;
    bend += 0x4000;
    GCAXSetBankCommandValues(soundWork->handles[bankIndex], command, midiChannel | 0xe0, bend & 0x7f, bend >> 8);
}

static inline void SoundMidiBend(s16 slot, s32 pitch) {
    SoundCommand command;
    u8 bank;
    u8 channel;
    s16 bend;
    s8 bankIndex;
    s32 midiChannel;
    SoundGetVoiceBankChannel((s8)slot, &bank, &channel);
    bankIndex = (s8)bank;
    midiChannel = (u8)channel;
    bend = pitch + 0x4000;
    GCAXSetBankCommandValues(soundWork->handles[bankIndex], command, midiChannel | 0xe0, bend & 0x7f, bend >> 8);
    GCAXSetBankCommandValue(soundWork->handles[(s8)bank], command, 0);
}

static inline void SoundSetVoicePitch(s8 slot, s32 pitch) {
    if (pitch > 0x3fff) pitch = 0x3fff;
    else if (pitch < -0x4000) pitch = -0x4000;
    if (slot >= 38) {
        GCAXRampBankPitch(soundWork->handles[slot - 35], pitch, 0);
    } else {
        SoundCommand command;
        u8 bank;
        u8 channel;
        SoundBuildMidiBend(slot, pitch, &bank, &channel, command);
        GCAXSetBankCommandValue(soundWork->handles[(s8)bank], command, 0);
    }
}

static inline void SoundSetVoicePan(s8 angle, s8 slot) {
    if (slot >= 38) {
        GCAXRampBankPan(soundWork->handles[slot - 35], (u8)angle, 0);
    } else {
        s8 pan = (angle * 0.5f) + 64.0f;
        if (pan > 127) {
            pan = 127;
        } else if (pan < 0) {
            pan = 0;
        }
        {
            SoundCommand command;
            u8 bank;
            u8 channel;
            s8 bankIndex;
            s32 midiChannel;
            SoundGetVoiceBankChannel(slot, &bank, &channel);
            bankIndex = (s8)bank;
            midiChannel = channel;
            GCAXSetBankCommandValues(soundWork->handles[bankIndex], command, midiChannel | 0xB0, 10, (s8)pan);
            GCAXSetBankCommandValue(soundWork->handles[(s8)bank], command, 0);
        }
    }
}

static inline void SoundStopMidiNote(s8 slot) {
    SoundCommand command;
    u8 bank;
    u8 channel;
    s8 bankIndex;
    s32 midiChannel;
    SoundGetVoiceBankChannel(slot, &bank, &channel);
    bankIndex = (s8)bank;
    midiChannel = (s8)channel;
    GCAXSetBankCommandValues(soundWork->handles[bankIndex], command, midiChannel | 0x80, 0x30, 0);
    GCAXSetBankCommandValue(soundWork->handles[(s8)bank], command, 0U);
}

static inline void SoundStartVoice(s32 slot, const GC_SEENTRY *entry) {
    s32 sound = entry->index;
    s32 bank = entry->mbank;
    s32 playMode;
    if ((s32)(u8)entry->pri == 2) playMode = 15;
    else playMode = 1;
    if (slot >= 38) GCAXStartBankTrack(soundWork->handles[slot - 35], bank, sound, playMode);
    else {
        s32 delay = playMode;
        SoundCommand command;
        u8 bank;
        u8 channel;
        s8 bankIndex;
        s32 midiChannel;
        SoundGetVoiceBankChannel((s8)slot, &bank, &channel);
        bankIndex = (s8)bank;
        midiChannel = channel;
        GCAXSetBankCommandValues(soundWork->handles[bankIndex], command, midiChannel | 0x90, 0x30, 0x7F);
        GCAXSetBankCommandValue(soundWork->handles[(s8)bank], command, delay);
    }
}

static inline void SoundApplyVoiceVolume(s8 level, s8 slot) {
    if (slot >= 38) {
        GCAXRampBankVolume(soundWork->handles[slot - 35], level, 0);
    } else {
        SoundCommand command;
        u8 bank;
        u8 channel;
        s8 bankIndex;
        s32 midiChannel;
        if (level > 0) {
            level = level * 0.2126f;
        }
        level += 100;
        if (level < 1) level = 1;
        if (level > 127) level = 127;
        SoundGetVoiceBankChannel(slot, &bank, &channel);
        bankIndex = (s8)bank;
        midiChannel = (s8)channel | 0xB0;
        {
            AudioBank *driver = soundWork->handles[bankIndex];
            GCAXSetBankCommandValues(driver, command, midiChannel, 7, level);
        }
        GCAXSetBankCommandValue(soundWork->handles[(s8)bank], command, 0);
    }
}

static inline void SoundResetMidiPan(s8 slot) {
    SoundCommand command;
    u8 bank;
    u8 channel;
    s8 bankIndex;
    s32 midiChannel;
    SoundGetVoiceBankChannel(slot, &bank, &channel);
    midiChannel = channel;
    bankIndex = (s8)bank;
    GCAXSetBankCommandValues(soundWork->handles[bankIndex], command, midiChannel | 0xB0, 10, 64);
    GCAXSetBankCommandValue(soundWork->handles[(s8)bank], command, 0);
}

static inline s8 SoundSequenceStopped(s8 slot, SoundBankStatus *status) {
    s8 stopped;
    s8 bank = slot - 35;
    if ((bank < 0) || (bank >= 8)) {
        stopped = -1;
    } else if (GCAXGetBankStatus(soundWork->handles[bank], status) != 0) {
        stopped = -1;
    } else if ((u32)(status->flags & 1) == 1) {
        stopped = 0;
    } else {
        stopped = 1;
    }
    return stopped;
}

static inline void SoundProgramInstrument(s8 slot, s8 instrumentBank, s8 instrument, u8 *bank, u8 *channel, SoundCommand command) {
    s8 bankSelect;
    s8 bankIndex;
    s32 midiChannel;
    SoundGetVoiceBankChannel(slot, bank, channel);
    bankIndex = (s8)(*bank);
    bankSelect = (s8)instrumentBank;
    midiChannel = (*channel);
    GCAXSetBankCommandValues(soundWork->handles[bankIndex], command, (midiChannel = (s8)midiChannel) | 0xb0, 32, bankSelect);
    GCAXSetBankCommandValue(soundWork->handles[(s8)(*bank)], command, 0);
    bankIndex = (s8)(*bank);
    GCAXSetBankCommandValues(soundWork->handles[bankIndex], command, midiChannel | 0xc0, (s8)instrument);
    GCAXSetBankCommandValue(soundWork->handles[(s8)(*bank)], command, 0);
}

#pragma push
#pragma inline_depth(4)

static inline void SoundUpdateActiveVoice(GC_SEENTRY *entry, s8 index, u32 initialMode, u8 *programBank, SoundCommand programCommand, u8 *programChannel, SoundBankStatus *bankStatus) {
    NJS_POINT3 *sourcePosition;
    SE_TBL *bankEntry;
    s32 remainingTicks;
    s32 computedPitch;
    s16 startPitch;
    s16 previousPitch;
    s16 requestedPitch;
    s8 startPan;
    s8 spatialPan;
    s8 voiceValue;
    s8 stopped;
    u32 mode;
    s8 initialAngle;
    s8 startAngle;
    s8 previousAngle;
    s8 requestedAngle;
    s8 volume;
    GC_SEENTRY *slotVoice;
    mode = initialMode;
    slotVoice = &soundWork->sebuf[index];
    if ((s8)sa2GameState.controllerAndMenuBytes[4] == 0) {
        mode = initialMode;
    } else {
        bankEntry = SoundFindBankEntry(slotVoice->tone);
        if (bankEntry == NULL) {
            voiceValue = -1;
        } else if ((u8)bankEntry->attr & 4) {
            voiceValue = 1;
        } else {
            voiceValue = 0;
        }
        if (voiceValue == 0) {
            if ((s16)slotVoice->timer == -1) {
                slotVoice->timer = 0xA;
            }
            if (initialMode & 1) {
                mode &= ~1U;
            }
            mode &= ~0x4000;
            mode |= 4;
            mode &= ~0x1000;
        }
    }
    if (mode & 1) {
        entry->distcur = 0.0f;
        if (index < 38) {
            SoundProgramInstrument(index, entry->mbank, entry->index, programBank, programChannel, programCommand);
        }
        if (mode & 0x10) {
            voiceValue = SoundGetSpatialVolume(index);
        } else if (mode & 0x20) {
            voiceValue = (u8)entry->vol;
            mode &= ~0x20U;
        } else {
            voiceValue = (u8)entry->vol;
        }
        SoundApplyVoiceVolume(voiceValue, index);
        entry->volcur = (s8)voiceValue;
        if (mode & 0x40) {
            startPan = SoundGetSpatialPan(index);
            initialAngle = entry->angle;
            SoundSetVoicePan(initialAngle, index);
            entry->angle = startPan;
        }
        startAngle = entry->angle;
        SoundSetVoicePan(startAngle, index);
        if (mode & 0x80) {
            mode &= ~0x80U;
        }
        if (mode & 0x100) {
            entry->pitch = (s16)(u16)CalculateVoiceDopplerPitch(index);
        }
        startPitch = entry->pitch;
        SoundSetVoicePitch(index, startPitch);
        if (mode & 0x200) {
            mode &= ~0x200U;
            entry->bflag = (u8)entry->bflag | 0x10;
        }
        SoundStartVoice(index, entry);
        mode &= ~1U;
        entry->bflag = (u8)entry->bflag | 0x80;
        remainingTicks = entry->timer;
        if (remainingTicks > 0) {
            entry->timer = remainingTicks - 1;
        }
    } else {
        if (mode & 0x1000) {
            if (entry->idp->exec == DestroyTask) {
                entry->timer = 0;
                mode |= 4;
                mode &= ~0x1000;
                entry->pPos = NULL;
            } else if ((mode & 2) || (mode & 8)) {
                sourcePosition = entry->pPos;
                if (sourcePosition != NULL) {
                    entry->pos.x = sourcePosition->x;
                    entry->pos.y = entry->pPos->y;
                    entry->pos.z = entry->pPos->z;
                }
            }
        }
        if ((s16)entry->timer != 0) {
            if ((mode & 2) || (mode & 8)) {
                if (mode & 0x10) {
                    voiceValue = SoundGetSpatialVolume(index);
                    if ((s8)(u8)entry->volcur != (s8)voiceValue) {
                        SoundApplyVoiceVolume(voiceValue, index);
                        entry->volcur = (s8)voiceValue;
                    }
                }
                mode &= ~2U;
            }
            if (mode & 0x20) {
                {
                    volume = entry->vol;
                    if (entry->volcur != (s8)volume) {
                        SoundApplyVoiceVolume(volume, index);
                        entry->volcur = (s8)volume;
                    }
                }
                mode &= ~0x20U;
            }
            if (mode & 0x40) {
                spatialPan = SoundGetSpatialPan(index);
                previousAngle = entry->angle;
                if ((s8)previousAngle != spatialPan) {
                    SoundSetVoicePan(previousAngle, index);
                    entry->angle = spatialPan;
                }
            }
            if (mode & 0x80) {
                requestedAngle = entry->angle;
                SoundSetVoicePan(requestedAngle, index);
                mode &= ~0x80U;
            }
            if (mode & 0x100) {
                computedPitch = CalculateVoiceDopplerPitch(index);
                previousPitch = entry->pitch;
                if (previousPitch != (s16)computedPitch) {
                    SoundSetVoicePitch(index, previousPitch);
                    entry->pitch = (s16)(u16)computedPitch;
                }
            }
            if (mode & 0x200) {
                requestedPitch = entry->pitch;
                SoundSetVoicePitch(index, requestedPitch);
                mode &= ~0x200U;
            }
            entry->timer -= 1;
        }
        if ((s16)entry->timer == 0) {
            if (mode & 0x400) {
                stopped = SoundSequenceStopped(index, bankStatus);
                if (stopped != 0) {
                    mode |= 4;
                }
            }
            if (mode & 0x4000) {
                entry->timer = (s16)entry->sctimer;
                mode |= 1;
                mode &= ~0x4000;
                mode |= 4;
                entry->bflag = 0x1F;
            } else if (mode & 4) {
                if (index >= 38) {
                    GCAXStopBank(soundWork->handles[index - 35]);
                } else {
                    SoundStopMidiNote(index);
                }
                if ((s8)(u8)entry->angle != 0) {
                    if (index >= 38) {
                        GCAXRampBankPan(soundWork->handles[index - 35], 0, 0);
                    } else {
                        SoundResetMidiPan(index);
                    }
                    entry->angle = 0;
                }
                if ((s16)entry->pitch != 0) {
                    if (index >= 38) {
                        GCAXRampBankPitch(soundWork->handles[index - 35], 0, 0);
                    } else {
                        SoundMidiBend(index, 0);
                    }
                    entry->pitch = 0;
                }
                mode = 0;
                entry->idp = NULL;
                entry->tone = -1;
                entry->timer = 0;
                entry->mode = 0;
            }
        }
    }
    entry->mode = mode;
}

void UpdateSoundVoices(void) {
    u8 programChannel;
    u8 programBank;
    SoundCommand programCommand;
    u8 stackPadding[24]; /* stack padding */
    SoundBankStatus bankStatus;
    GC_SEENTRY *entry;
    s32 tone;
    s8 systemTone;
    s8 index;
    u32 initialMode;
    if (soundWork != NULL) {
        entry = soundWork->sebuf;
        for (index = 0; index < 43; ++index) {
            initialMode = entry->mode;
            tone = entry->tone;
            if (tone == -1) {
                ++entry;
                continue;
            }
            if ((s32)sa2GameState.languageAndSystemBytes[9] == 1) {
                if ((u32)tone - 0x8000U <= 2U) systemTone = 1;
                else systemTone = 0;
                if (!systemTone) {
                    ++entry;
                    continue;
                }
            }
            SoundUpdateActiveVoice(entry, index, initialMode, &programBank, programCommand, &programChannel, &bankStatus);
            ++entry;
        }
    }
}
#pragma pop
static inline s8 SoundPitchListener(GC_SEENTRY *entry)
{
    if (sa2GameState.TWO_PLAYER) return FindNearestSoundListener(&entry->pos, NULL);
    return 0;
}

static inline f32 SoundPitchDistance(const NJS_POINT3 *eye, const NJS_POINT3 *point)
{
    f32 dx;
    f32 dy;
    f32 dz;
    f32 distance;

    dx = eye->x - point->x;
    dz = eye->z - point->z;
    dy = eye->y - point->y;
    distance = __fmadds(dz, dz, __fmadds(dx, dx, dy * dy));
    SOUND_DISTANCE_SQRT(distance, distance);
    return distance;
}

s32 CalculateVoiceDopplerPitch(s8 index)
{
    GC_SEENTRY *entry = &soundWork->sebuf[index];
    f32 distance;
    const NJS_POINT3 *position;
    f32 pitch = (f32)entry->pitch;
    s8 camera = SoundPitchListener(entry);
    f32 adjustment = 0.0f;
    f32 previous = entry->distcur;
    const camposwk *view = pCameraLocations[camera];

    position = &entry->pos;
    distance = SoundPitchDistance(&view->pos, position);
    if (adjustment == previous && adjustment != distance) {
        entry->distcur = distance;
        return (s32)adjustment;
    }
    if (distance > 800.0f) {
        entry->distcur = distance;
        return (s32)pitch;
    }
    adjustment = 20.0f * (previous - distance);
    if (adjustment > 6144.0f) adjustment = 6144.0f;
    else if (adjustment < -6144.0f) adjustment = -6144.0f;
    entry->distcur = distance;
    return (s32)adjustment;
}

static const NJS_VECTOR soundUp = {
ASSET_soundUp
};

static inline s8 SoundPanFromSine(f32 sine)
{
    s32 pan;

    if (__fabsf(sine) < 0.42261f) {
        pan = 0;
    } else {
        if (sine > 0.0f) {
            pan = (s32)(219.9553 * (f64)(sine - 0.42261f));
        } else {
            pan = (s32)(219.9553 * (f64)(0.42261f + sine));
        }
        if (pan < -127) {
            pan = -127;
        } else if (pan > 127) {
            pan = 127;
        }
    }
    return (s8)pan;
}

static inline void SoundMeasureCameraDistance(const NJS_POINT3 *point, s32 camera,
                                              NJS_VECTOR *direction, f32 *distance)
{
    // DEV: The SDK square root stores and reloads the rounded camera distance even when pan only uses the direction.
    volatile f32 roundedRoot;
    NJS_VECTOR delta;
    f32 squared;

    if (pCameraLocations[camera] == NULL) {
        *distance = -1.0f;
        return;
    }
    delta.x = point->x - pCameraLocations[camera]->pos.x;
    delta.y = point->y - pCameraLocations[camera]->pos.y;
    delta.z = point->z - pCameraLocations[camera]->pos.z;
    if (direction != NULL) {
        *direction = delta;
    }
    squared = delta.z * delta.z + (delta.x * delta.x + delta.y * delta.y);
    SOUND_ROUND_DISTANCE(squared, *distance, roundedRoot);
}


#pragma push
#pragma opt_propagation off
s8 SoundGetSpatialPan(s8 index)
{
    const Sa2GameState *game = &sa2GameState;
    SoundState *state = soundWork;
    GC_SEENTRY *entry = &state->sebuf[index];
    s8 camera;
    f32 sine;
    f32 distance;

    if ((s32)(u8)game->languageAndSystemBytes[0] == 1) {
        return 0;
    }
    if (game->TWO_PLAYER) {
        camera = FindNearestSoundListener(&entry->pos, NULL);
    } else {
        camera = 0;
    }

    {
        NJS_VECTOR direction;
        NJS_VECTOR forward;
        NJS_VECTOR up = soundUp;

        /* Both listeners use camera zero for the source direction. */
        SoundMeasureCameraDistance(&entry->pos, 0, &direction, &distance);
        njUnitVector(&direction);
        forward = pCameraLocations[camera]->vec;
        njUnitVector(&forward);
        sine = njSin((u16)(VectorAngle(&forward, &direction, &up) + 0x8000));
        return SoundPanFromSine(sine);
    }
}
#pragma pop

static inline void SoundDistanceFromCamera(const NJS_POINT3 *point, s32 camera, f32 *output)
{
    f32 x;
    f32 y;
    f32 z;
    f32 length;

    x = point->x - pCameraLocations[camera]->pos.x;
    y = point->y - pCameraLocations[camera]->pos.y;
    z = point->z - pCameraLocations[camera]->pos.z;
    SOUND_DISTANCE_SQRT(__fmadds(z, z, __fmadds(x, x, y * y)), length);
    *output = length;
}

static inline f32 SoundCameraDistance(const NJS_POINT3 *point, s32 camera, NJS_VECTOR *delta)
{
    f32 length;

    if (pCameraLocations[camera] == NULL) {
        return -1.0f;
    }
    delta->x = point->x - pCameraLocations[camera]->pos.x;
    delta->y = point->y - pCameraLocations[camera]->pos.y;
    delta->z = point->z - pCameraLocations[camera]->pos.z;
    SOUND_DISTANCE_SQRT( __fmadds(delta->z, delta->z, __fmadds(delta->x, delta->x,
                                                              delta->y * delta->y)), length);
    return length;
}

static inline void SoundDistanceReduction(f32 distance, f32 range, s32 *volume)
{
    f32 attenuation;
    if (distance < 20.0f) {
        *volume = 0;
    } else {
        attenuation = (distance - 20.0f) / (range - 20.0f);
        if (attenuation < 0.0f) {
            attenuation = 0.0f;
        }
        attenuation *= 127.0f;
        *volume = (s32)-attenuation;
    }
}

s8 SoundGetSpatialVolume(s8 index)
{
    GC_SEENTRY *entry = &soundWork->sebuf[index];
    f32 range = entry->distmax;
    f32 distance;
    s32 volume;

    if (range <= 0.0f) {
        range = 600.0f;
    }
    if (sa2GameState.TWO_PLAYER) {
        FindNearestSoundListener(&entry->pos, &distance);
    } else if (pCameraLocations[0] != NULL) {
        SoundDistanceFromCamera(&entry->pos, 0, &distance);
    } else {
        distance = 0.0f;
    }

    SoundDistanceReduction(distance, range, &volume);
    volume += entry->vol;
    if ((s16)volume < -127) {
        volume = -127;
    }
    if ((s16)volume > entry->volmax) {
        volume = entry->volmax;
    }
    return (s8)volume;
}


s8 FindNearestSoundListener(NJS_POINT3 *position, f32 *distance)
{
    NJS_VECTOR displacement[2];
    f32 first;
    f32 second;

    first = SoundCameraDistance(position, 0, &displacement[0]);
    second = SoundCameraDistance(position, 1, &displacement[1]);
    if (first < 0.0f && second < 0.0f) {
        if (distance != NULL) *distance = -1.0f;
        return -1;
    }
    if (first < 0.0f) {
        if (distance != NULL) *distance = second;
        return 1;
    }
    if (second < 0.0f) {
        if (distance != NULL) *distance = first;
        return 0;
    }
    if (first > second) {
        if (distance != NULL) *distance = second;
        return 1;
    }
    if (distance != NULL) *distance = first;
    return 0;
}

static inline void SoundSetChannelStatus(s8 status)
{
    s8 channel;

    for (channel = 0; channel < 8; ++channel) {
        GCAXSetBankEffectLevel(soundWork->handles[channel], status);
    }
}

static inline void SoundRestartSequenceVoice(s32 slot, s8 bankNumber, s8 sound, s32 playMode)
{
    if (slot >= 38) {
        GCAXStartBankTrack(soundWork->handles[slot - 35], bankNumber, sound, playMode);
    } else {
        s32 delay = playMode;
        SoundCommand command;
        u8 bank;
        u8 channel;
        s8 bankIndex;
        s32 midiChannel;

        SoundGetVoiceBankChannel((s8)slot, &bank, &channel);
        bankIndex = bank;
        midiChannel = channel;
        GCAXSetBankCommandValues(soundWork->handles[bankIndex], command,
                    midiChannel | 0x90, 0x30, 0x7F);
        GCAXSetBankCommandValue(soundWork->handles[(s8)bank], command, delay);
    }
}

static inline void SoundRestoreStoppedReverb(s8 saved)
{
    if (soundWork->fxflag & 1) {
        soundWork->fxlev_stop = saved;
        SoundSetChannelStatus(soundWork->fxlev_stop);
    }
}

static inline GC_SEENTRY *SoundRestoreVoiceVolume(s8 slot, GC_SEENTRY *voice)
{
    s8 level = voice->volcur;

    if (slot >= 38) {
        GCAXRampBankVolume(soundWork->handles[slot - 35], level, 0);
    } else {
        SoundCommand command;
        u8 bank;
        u8 channel;
        s8 bankIndex;
        s32 midiChannel;

        if (level > 0) level = (s8)(0.2126f * (f32)level);
        level += 100;
        if (level < 1) level = 1;
        if (level > 127) level = 127;

        SoundGetVoiceBankChannel(slot, &bank, &channel);
        bankIndex = (s8)bank;
        midiChannel = (s8)channel | 0xB0;
        {
            AudioBank *driver = soundWork->handles[bankIndex];
            GCAXSetBankCommandValues(driver, command, midiChannel, 7, level);
        }
        GCAXSetBankCommandValue(soundWork->handles[(s8)bank], command, 0);
    }
    return voice + 1;
}


static inline s8 SoundSequenceType(s32 tone)
{
    return SoundGetSequenceType(tone);
}




void SE_UpdatePositionForPitch(s32 sound, const void *owner, const NJS_POINT3 *position)
{
    int i;
    GC_SEENTRY *slot = soundWork->sebuf;
    for (i = 0; i < 43; slot++, i++) {
        if ((const void *)slot->idp == owner && (slot->tone == sound || sound == -1)) {
            if (position) slot->pos = *position;
            slot->mode = (unsigned short)slot->mode & ~0x200;
            slot->mode = (unsigned short)slot->mode | 0x100;
        }
    }
}

void SE_UpdatePositionForPan(s32 sound, const void *owner, const NJS_POINT3 *position)
{
    int i;
    GC_SEENTRY *slot = soundWork->sebuf;
    for (i = 0; i < 43; slot++, i++) {
        if ((const void *)slot->idp == owner && (slot->tone == sound || sound == -1)) {
            if (position) slot->pos = *position;
            slot->mode = (unsigned short)slot->mode & ~0x80;
            slot->mode = (unsigned short)slot->mode | 0x40;
        }
    }
}

void SE_SetVoicePitch(void *owner, int sound, s16 pitch)
{
    int i;
    GC_SEENTRY *slot = soundWork->sebuf;
    for (i = 0; i < 43; slot++, i++) {
        if ((const void *)slot->idp == owner && (slot->tone == sound || sound == -1)) {
            slot->pitch = pitch;
            slot->mode = (unsigned short)slot->mode & ~0x100;
            slot->mode = (unsigned short)slot->mode | 0x200;
        }
    }
}

void SE_SetVoicePan(taskwk *owner, s32 sound, s8 status)
{
    signed char i;
    GC_SEENTRY *slot = soundWork->sebuf;
    for (i = 0; i < 43; slot++, i++) {
        if ((const void *)slot->idp == owner && (slot->tone == sound || sound == -1)) {
            slot->angle = status;
            slot->mode = (unsigned short)slot->mode & ~0x40;
            slot->mode = (unsigned short)slot->mode | 0x80;
        }
    }
}


void SE_SetVoiceVolume(const void *owner, s32 sound, s8 volume)
{
    s8 i;
    GC_SEENTRY *voice = soundWork->sebuf;

    for (i = 0; i < 43; ++voice, ++i) {
        if (voice->idp == owner && (voice->tone == sound || sound == -1) &&
            voice->vol != (s8)volume) {
            voice->vol = volume;
            voice->mode &= ~0x10;
            voice->mode |= 0x20;
        }
    }
}


static inline void SoundRestoreChannelStatus(void)
{
    if (soundWork->fxflag & 1) {
        SoundSetChannelStatus(soundWork->fxlev_game);
    }
}

void SE_Stop_All(void)
{
    s32 index = 0;
    GC_SEENTRY *voice = soundWork->sebuf;
    u8 channel;
    u8 bank;
    SoundCommand command;

    do {
        voice->timer = 0;
        voice->tone = -1;
        voice->mode |= 4;
        voice->mode &= ~0x1000;
        if ((s32)sa2GameState.languageAndSystemBytes[9] == 1) {
            voice->volcur = -128;
        }
        if ((s8)index >= 38) {
            GCAXStopBank(soundWork->handles[(s8)index - 35]);
        } else {
            s8 bankIndex;
            s32 midiChannel;

            SoundGetVoiceBankChannel((s8)index, &bank, &channel);
            bankIndex = (s8)bank;
            midiChannel = (s8)channel;
            GCAXSetBankCommandValues(soundWork->handles[bankIndex], command, midiChannel | 0x80, 0x30, 0);
            GCAXSetBankCommandValue(soundWork->handles[(s8)bank], command, 0);
        }
        ++voice;
    } while (++index < 43);

    soundWork->next_snd = 0;
    soundWork->next_seq = 38;
    if (soundWork->fxflag & 1) {
        SoundRestoreChannelStatus();
    }
    GCAXUpdateVoices();
}

void SE_Stop(s32 sound, const void *owner)
{
    signed char i;
    GC_SEENTRY *slot = soundWork->sebuf;
    for (i = 0; i < 43; slot++, i++) {
        if ((const void *)slot->idp == owner && (unsigned int)slot->tone == sound) {
            slot->timer = 0;
            slot->mode = (unsigned short)slot->mode | 4;
            slot->mode = (unsigned short)slot->mode & ~0x1000;
        }
    }
}

void SE_Stop_ID(const void *owner)
{
    signed char i;
    GC_SEENTRY *slot = soundWork->sebuf;
    for (i = 0; i < 43; slot++, i++) {
        if ((const void *)slot->idp == owner) {
            slot->timer = 0;
            slot->mode = (unsigned short)slot->mode | 4;
            slot->mode = (unsigned short)slot->mode & ~0x1000;
        }
    }
}

void SE_Stop_Tone(s32 sound)
{
    signed char i;
    GC_SEENTRY *slot = soundWork->sebuf;
    for (i = 0; i < 43; slot++, i++) {
        if (slot->tone == sound) {
            slot->timer = 0;
            slot->mode = (unsigned short)slot->mode | 4;
            slot->mode = (unsigned short)slot->mode & ~0x1000;
        }
    }
}

s8 SE_RestartAtPointForFrames(s32 tone, const void *owner, s32 priority, s32 volume, s32 frames, const NJS_POINT3 *position) {
    SE_TBL *bankEntry;
    GC_SEENTRY *existingVoice;
    GC_SEENTRY *voice;
    s16 existingSlot;
    s8 slot;
    s8 systemTone;
    s8 canPlay;
    s8 bankAttributeStatus;

    if ((s32)sa2GameState.languageAndSystemBytes[9] == 1) {
        systemTone = SoundIsSystemTone((u32)tone);
        if (systemTone == 1) {
            canPlay = 1;
        } else {
            canPlay = 0;
        }
    } else if ((s32)sa2GameState.controllerAndMenuBytes[4] == 1) {
        bankEntry = SoundFindBankEntry(tone);
        if (bankEntry == NULL) {
            bankAttributeStatus = -1;
        } else if ((u8)bankEntry->attr & 4) {
            bankAttributeStatus = 1;
        } else {
            bankAttributeStatus = 0;
        }
        if (bankAttributeStatus == 1) {
            canPlay = 1;
        } else {
            canPlay = 0;
        }
    } else if (SoundFindBankEntry(tone) == NULL) {
        canPlay = 0;
    } else {
        canPlay = 1;
    }
    if (canPlay == 0) {
        return -1;
    }
    existingSlot = SoundFindOwnerVoice((u32)tone, owner);
    if ((s8)existingSlot >= 0) {
        existingVoice = &soundWork->sebuf[(s8)existingSlot];
        existingVoice->pos.x = position->x;
        existingVoice->pos.y = position->y;
        existingVoice->pos.z = position->z;
        return (s8)existingSlot;
    }
    slot = SoundAllocateEffectVoice(tone, priority, NULL);
    if (slot < 0) {
        return -1;
    }
    voice = &soundWork->sebuf[slot];
    voice->timer = (u32)frames + 1U;
    voice->idp = (task *)owner;
    voice->mode = 0x1D;
    voice->tone = tone;
    voice->vol = (s8)volume;
    voice->volmax = (s8)volume;
    voice->pos.x = position->x;
    voice->pos.y = position->y;
    voice->pos.z = position->z;
    voice->pPos = NULL;
    return slot;
}


s8 SE_RestartForFrames(s32 tone, const void *owner, s32 priority, s32 volume, s32 frames) {
    SE_TBL *bankEntry;
    GC_SEENTRY *voice;
    s16 existingSlot;
    s8 slot;
    s8 systemTone;
    s8 canPlay;
    s8 bankAttributeStatus;

    if ((s32)sa2GameState.languageAndSystemBytes[9] == 1) {
        systemTone = SoundIsSystemTone((u32)tone);
        if (systemTone == 1) {
            canPlay = 1;
        } else {
            canPlay = 0;
        }
    } else if ((s32)sa2GameState.controllerAndMenuBytes[4] == 1) {
        bankEntry = SoundFindBankEntry((s32)tone);
        if (bankEntry == NULL) {
            bankAttributeStatus = -1;
        } else if ((u8)bankEntry->attr & 4) {
            bankAttributeStatus = 1;
        } else {
            bankAttributeStatus = 0;
        }
        if (bankAttributeStatus == 1) {
            canPlay = 1;
        } else {
            canPlay = 0;
        }
    } else if (SoundFindBankEntry((s32)tone) == NULL) {
        canPlay = 0;
    } else {
        canPlay = 1;
    }
    if (canPlay == 0) {
        return -1;
    }
    existingSlot = SoundFindOwnedVoice((u32)tone, owner);
    if ((s8)existingSlot >= 0) {
        return (s8)existingSlot;
    }
    slot = SoundAllocateEffectVoice((s32)tone, priority, NULL);
    if (slot < 0) {
        return -1;
    }
    voice = &soundWork->sebuf[slot];
    voice->timer = (u32)frames + 1U;
    voice->idp = (task *)owner;
    voice->mode = 5;
    voice->tone = (s32)tone;
    voice->vol = volume;
    voice->volmax = volume;
    voice->pos.x = 0.0f;
    voice->pos.y = 0.0f;
    voice->pos.z = 0.0f;
    voice->pPos = NULL;
    return slot;
}

void PlayerMotionSoundHook(void) {

}

s8 SoundStartFollowingFor(u32 tone, const task *owner, s32 priority, s16 volume, s32 timer) {
    SE_TBL *toneInfo;
    GC_SEENTRY *existingVoice;
    GC_SEENTRY *voice;
    s32 ownerActive;
    s8 specialTone;
    s8 allowed;
    s8 attributeMatch;
    s8 slot;
    u16 flags;
    task_exec update;

    if ((s32)sa2GameState.languageAndSystemBytes[9] == 1) {
        if (((s32)tone == 0x8000) || ((s32)tone == 0x8001) || ((s32)tone == 0x8002)) {
            specialTone = 1;
        } else {
            specialTone = 0;
        }
        if (specialTone == 1) {
            allowed = 1;
        } else {
            allowed = 0;
        }
    } else if ((s32)sa2GameState.controllerAndMenuBytes[4] == 1) {
        toneInfo = SoundFindBankEntry((s32)tone);
        if (toneInfo == NULL) {
            attributeMatch = -1;
        } else if ((u8)toneInfo->attr & 4) {
            attributeMatch = 1;
        } else {
            attributeMatch = 0;
        }
        if (attributeMatch == 1) {
            allowed = 1;
        } else {
            allowed = 0;
        }
    } else if (SoundFindBankEntry((s32)tone) == NULL) {
        allowed = 0;
    } else {
        allowed = 1;
    }
    if (allowed == 0) {
        return -1;
    }
    if (owner->twp == NULL) {
        ownerActive = 0;
    } else {
        update = owner->exec;
        if (update == NULL) {
            ownerActive = 0;
        } else if (update == DestroyTask) {
            ownerActive = 0;
        } else {
            ownerActive = 1;
        }
    }
    if (ownerActive == 0) {
        return -1;
    }
    slot = (s8)SoundFindOwnerVoice(tone, owner);
    if (slot >= 0) {
        existingVoice = &soundWork->sebuf[slot];
        flags = existingVoice->mode;
        voice = existingVoice;
    } else {
        slot = SoundAllocateEffectVoice((s32)tone, priority, &owner->twp->pos);
        if (slot < 0) {
            return -1;
        }
        voice = &soundWork->sebuf[slot];
        flags = 1;
    }
    voice->tone = (s32)tone;
    voice->timer = (u32)timer + 1U;
    voice->idp = (task *)owner;
    voice->mode = flags | 0x101C;
    voice->vol = (s8)volume;
    voice->volmax = (s8)volume;
    voice->pPos = (NJS_POINT3 *)&owner->twp->pos;
    voice->pos.x = voice->pPos->x;
    voice->pos.y = voice->pPos->y;
    voice->pos.z = voice->pPos->z;
    return slot;
}

s8 SoundStartOwnedFor(u32 tone, const task *owner, s32 priority, s16 volume, s32 timer) {
    SE_TBL *toneInfo;
    GC_SEENTRY *existingVoice;
    GC_SEENTRY *voice;
    s32 ownerActive;
    s8 specialTone;
    s8 allowed;
    s8 attributeMatch;
    s8 slot;
    u16 flags;
    task_exec update;

    if ((s32)sa2GameState.languageAndSystemBytes[9] == 1) {
        if (((s32)tone == 0x8000) || ((s32)tone == 0x8001) || ((s32)tone == 0x8002)) {
            specialTone = 1;
        } else {
            specialTone = 0;
        }
        if (specialTone == 1) {
            allowed = 1;
        } else {
            allowed = 0;
        }
    } else if ((s32)sa2GameState.controllerAndMenuBytes[4] == 1) {
        toneInfo = SoundFindBankEntry((s32)tone);
        if (toneInfo == NULL) {
            attributeMatch = -1;
        } else if ((u8)toneInfo->attr & 4) {
            attributeMatch = 1;
        } else {
            attributeMatch = 0;
        }
        if (attributeMatch == 1) {
            allowed = 1;
        } else {
            allowed = 0;
        }
    } else if (SoundFindBankEntry((s32)tone) == NULL) {
        allowed = 0;
    } else {
        allowed = 1;
    }
    if (allowed == 0) {
        return -1;
    }
    if (owner->twp == NULL) {
        ownerActive = 0;
    } else {
        update = owner->exec;
        if (update == NULL) {
            ownerActive = 0;
        } else if (update == DestroyTask) {
            ownerActive = 0;
        } else {
            ownerActive = 1;
        }
    }
    if (ownerActive == 0) {
        return -1;
    }
    slot = (s8)SoundFindOwnerVoice(tone, owner);
    if (slot >= 0) {
        existingVoice = &soundWork->sebuf[slot];
        flags = existingVoice->mode;
        voice = existingVoice;
    } else {
        slot = SoundAllocateEffectVoice((s32)tone, priority, NULL);
        if (slot < 0) {
            return -1;
        }
        voice = &soundWork->sebuf[slot];
        flags = 1;
    }
    voice->tone = (s32)tone;
    voice->timer = (u32)timer + 1U;
    voice->idp = (task *)owner;
    voice->mode = flags | 0x1004;
    voice->vol = (s8)volume;
    voice->volmax = (s8)volume;
    voice->pPos = NULL;
    voice->pos.x = 0.0f;
    voice->pos.y = 0.0f;
    voice->pos.z = 0.0f;
    return slot;
}

#pragma push
#pragma opt_dead_assignments off
s8 SoundStartFollowingLoop(u32 tone, task *owner, s32 priority, s32 volume) {
    taskwk *work;
    SE_TBL *toneInfo;
    GC_SEENTRY *voice;
    s32 ownerActive;
    s8 specialTone;
    s8 allowed;
    s8 attributeMatch;
    s8 slot;
    u16 flags;
    task_exec update;

    if ((s32)sa2GameState.languageAndSystemBytes[9] == 1) {
        if (((s32)tone == 0x8000) || ((s32)tone == 0x8001) || ((s32)tone == 0x8002)) {
            specialTone = 1;
        } else {
            specialTone = 0;
        }
        if (specialTone == 1) {
            allowed = 1;
        } else {
            allowed = 0;
        }
    } else if ((s32)sa2GameState.controllerAndMenuBytes[4] == 1) {
        toneInfo = SoundFindBankEntry((s32)tone);
        if (toneInfo == NULL) {
            attributeMatch = -1;
        } else if ((u8)toneInfo->attr & 4) {
            attributeMatch = 1;
        } else {
            attributeMatch = 0;
        }
        if (attributeMatch == 1) {
            allowed = 1;
        } else {
            allowed = 0;
        }
    } else if (SoundFindBankEntry((s32)tone) == NULL) {
        allowed = 0;
    } else {
        allowed = 1;
    }
    if (allowed == 0) {
        return -1;
    }
    if ((work = owner->twp) == NULL) {
        ownerActive = 0;
    } else {
        update = owner->exec;
        if (update == NULL) {
            ownerActive = 0;
        } else if (update == DestroyTask) {
            ownerActive = 0;
        } else {
            ownerActive = 1;
        }
    }
    if (ownerActive == 0) {
        return -1;
    }
    slot = (s8)SoundFindOwnerVoice(tone, owner);
    if (slot >= 0) {
        voice = &soundWork->sebuf[slot];
        flags = voice->mode;
    } else {
        slot = SoundAllocateEffectVoice((s32)tone, priority, &work->pos);
        if (slot < 0) {
            return -1;
        }
        voice = &soundWork->sebuf[slot];
        flags = 1;
    }
    voice->tone = (s32)tone;
    voice->timer = -1;
    voice->idp = owner;
    voice->mode = flags | 0x1018;
    voice->vol = (s8)volume;
    voice->volmax = (s8)volume;
    voice->pPos = &owner->twp->pos;
    voice->pos.x = voice->pPos->x;
    voice->pos.y = voice->pPos->y;
    voice->pos.z = voice->pPos->z;
    return slot;
}

signed char SoundStartOwnedSequence(int sound, void *owner, int unused, int volume)
{
    signed char bank;
    signed char entry;
    signed char voice;
    GC_SEENTRY *slot;

    if (SoundGetBankInfo(sound, &bank, &entry) < 0) return -1;
    if (SoundGetSequenceType(sound) != 1) return -1;
    voice = SoundAllocateVoiceSlot(2, sound);
    if (voice < 0) return -1;
    slot = &soundWork->sebuf[voice];
    slot->mbank = bank;
    slot->index = entry;
    slot->timer = 10;
    slot->pri = 2;
    slot->idp = owner;
    slot->mode = 0x401;
    slot->tone = sound;
    slot->angle = 0;
    slot->volmax = slot->vol = (signed char)volume;
    slot->pitch = 0;
    slot->pos.x = 0.0f;
    slot->pos.y = 0.0f;
    slot->pos.z = 0.0f;
    slot->pPos = 0;
    slot->bflag = 31;
    return voice;
}

s8 SE_CallRing(s8 player) {
    SE_TBL *entryInfo;
    struct {
        GC_SEENTRY *entry;
        s8 slot;
    } selectedVoice;
    static_assert(sizeof(selectedVoice) == 8)
    s8 allowed;
    s8 stageAllowed;
    taskwk **playerSlot;
    taskwk *playerWork;
    u8 panValue;
    u8 pan;
    /* Two-player caller domain: player 0 or 1. */
    if ((s32)sa2GameState.languageAndSystemBytes[9] == 1) {
        allowed = 0;
    } else if ((s32)sa2GameState.controllerAndMenuBytes[4] == 1) {
        entryInfo = SoundFindBankEntry(0x8005);
        if (entryInfo == NULL) {
            stageAllowed = -1;
        } else if ((u8)entryInfo->attr & 4) {
            stageAllowed = 1;
        } else {
            stageAllowed = 0;
        }
        if (stageAllowed == 1) {
            allowed = 1;
        } else {
            allowed = 0;
        }
    } else if (SoundFindBankEntry(0x8005) == NULL) {
        allowed = 0;
    } else {
        allowed = 1;
    }
    if (allowed == 0) {
        return -1;
    }
    selectedVoice.slot = SoundAllocateEffectVoice(0x8005, 0, NULL);
    if (selectedVoice.slot < 0) {
        return -1;
    }
    selectedVoice.entry = &soundWork->sebuf[selectedVoice.slot];
    selectedVoice.entry->timer = 0x78;
    selectedVoice.entry->idp = NULL;
    selectedVoice.entry->mode = 0x2085;
    selectedVoice.entry->tone = 0x8005;
    if ((s8)(u8)sa2GameState.TWO_PLAYER == 0) {
        if ((s32)((s16)GetRingNumber((int)player) % 2) == 1) {
            panValue = ringSoundPanValues[0];
        } else {
            panValue = ringSoundPanValues[1];
        }
        selectedVoice.entry->angle = (s8)panValue;
    } else {
        if (player == 0) {
            if ((s32)((s16)GetRingNumber((int)player) % 2) == 1) {
                pan = ringSoundPanValues[2];
            } else {
                pan = ringSoundPanValues[3];
            }
        }
        if (player == 1) {
            if ((s32)((s16)GetRingNumber((int)player) % 2) == 1) {
                pan = ringSoundPanValues[4];
            } else {
                pan = ringSoundPanValues[5];
            }
        }
        selectedVoice.entry->angle = (s8)pan;
    }
    selectedVoice.entry->vol = 0;
    selectedVoice.entry->volmax = 0;
    playerSlot = &playertwp[player];
    playerWork = *playerSlot;
    if (playerWork != NULL) {
        selectedVoice.entry->pos.x = playerWork->pos.x;
        selectedVoice.entry->pos.y = (*playerSlot)->pos.y;
        selectedVoice.entry->pos.z = (*playerSlot)->pos.z;
        selectedVoice.entry->pPos = &(*playerSlot)->pos;
    }
    selectedVoice.entry->bflag = 0;
    return selectedVoice.slot;
}

s8 SE_CallV2_SCLoop(s32 tone, const void *owner, s32 priority, s32 volume, s32 timer, const NJS_POINT3 *position) {
    SE_TBL *entryInfo;
    GC_SEENTRY *existingVoice;
    GC_SEENTRY *newVoice;
    GC_SEENTRY *voice;
    s8 isSystemTone;
    s8 allowed;
    s8 stageAllowed;
    s8 slot;
    u16 flags;

    if ((s32)sa2GameState.languageAndSystemBytes[9] == 1) {
        isSystemTone = SoundIsSystemTone((u32)tone);
        if (isSystemTone == 1) {
            allowed = 1;
        } else {
            allowed = 0;
        }
    } else if ((s32)sa2GameState.controllerAndMenuBytes[4] == 1) {
        entryInfo = SoundFindBankEntry(tone);
        if (entryInfo == NULL) {
            stageAllowed = -1;
        } else if ((u8)entryInfo->attr & 4) {
            stageAllowed = 1;
        } else {
            stageAllowed = 0;
        }
        if (stageAllowed == 1) {
            allowed = 1;
        } else {
            allowed = 0;
        }
    } else if (SoundFindBankEntry(tone) == NULL) {
        allowed = 0;
    } else {
        allowed = 1;
    }
    if (allowed == 0) {
        return -1;
    }
    slot = (s8)SoundFindOwnedVoice(tone, owner);
    if (slot >= 0) {
        existingVoice = &soundWork->sebuf[slot];
        flags = existingVoice->mode;
        voice = existingVoice;
        goto refresh_voice;
    }
    slot = SoundAllocateEffectVoice(tone, priority, position);
    if (slot < 0) {
        return -1;
    }
    newVoice = &soundWork->sebuf[slot];
    newVoice->timer = (u32)timer + 1U;
    voice = newVoice;
    flags = 1;
refresh_voice:
    voice->sctimer = (u32)timer + 1U;
    voice->idp = (task *)owner;
    voice->mode = flags | 0x4018;
    voice->tone = tone;
    voice->vol = (s8)volume;
    voice->volmax = (s8)volume;
    voice->pos.x = position->x;
    voice->pos.y = position->y;
    voice->pos.z = position->z;
    voice->pPos = NULL;
    return slot;
}

s8 SE_CallSceneLoopTimed(s32 tone, const void *owner, s32 priority, s32 volume, s32 timer) {
    SE_TBL *entryInfo;
    GC_SEENTRY *existingVoice;
    GC_SEENTRY *newVoice;
    GC_SEENTRY *voice;
    s8 isSystemTone;
    s8 allowed;
    s8 stageAllowed;
    s8 slot;
    u16 flags;

    if ((s32)sa2GameState.languageAndSystemBytes[9] == 1) {
        isSystemTone = SoundIsSystemTone((u32)tone);
        if (isSystemTone == 1) {
            allowed = 1;
        } else {
            allowed = 0;
        }
    } else if ((s32)sa2GameState.controllerAndMenuBytes[4] == 1) {
        entryInfo = SoundFindBankEntry(tone);
        if (entryInfo == NULL) {
            stageAllowed = -1;
        } else if ((u8)entryInfo->attr & 4) {
            stageAllowed = 1;
        } else {
            stageAllowed = 0;
        }
        if (stageAllowed == 1) {
            allowed = 1;
        } else {
            allowed = 0;
        }
    } else if (SoundFindBankEntry(tone) == NULL) {
        allowed = 0;
    } else {
        allowed = 1;
    }
    if (allowed == 0) {
        return -1;
    }
    slot = (s8)SoundFindOwnedVoice(tone, owner);
    if (slot >= 0) {
        existingVoice = &soundWork->sebuf[slot];
        flags = existingVoice->mode;
        voice = existingVoice;
        goto refresh_voice;
    }
    slot = SoundAllocateEffectVoice(tone, priority, NULL);
    if (slot < 0) {
        return -1;
    }
    newVoice = &soundWork->sebuf[slot];
    newVoice->timer = (u32)timer + 1U;
    voice = newVoice;
    flags = 1;
refresh_voice:
    voice->sctimer = (u32)timer + 1U;
    voice->idp = (task *)owner;
    voice->mode = flags | 0x4000;
    voice->tone = tone;
    voice->vol = (s8)volume;
    voice->volmax = (s8)volume;
    voice->pos.x = 0.0f;
    voice->pos.y = 0.0f;
    voice->pos.z = 0.0f;
    voice->pPos = NULL;
    return slot;
}

s8 SE_CallV2_Timer(s32 tone, const void *owner, s32 priority, s16 volume, s32 timer, const NJS_POINT3 *position) {
    SE_TBL *entryInfo;
    GC_SEENTRY *existingVoice;
    GC_SEENTRY *voice;
    s8 isSystemTone;
    s8 allowed;
    s8 stageAllowed;
    s8 slot;
    u16 flags;

    if ((s32)sa2GameState.languageAndSystemBytes[9] == 1) {
        isSystemTone = SoundIsSystemTone((u32)tone);
        if (isSystemTone == 1) {
            allowed = 1;
        } else {
            allowed = 0;
        }
    } else if ((s32)sa2GameState.controllerAndMenuBytes[4] == 1) {
        entryInfo = SoundFindBankEntry(tone);
        if (entryInfo == NULL) {
            stageAllowed = -1;
        } else if ((u8)entryInfo->attr & 4) {
            stageAllowed = 1;
        } else {
            stageAllowed = 0;
        }
        if (stageAllowed == 1) {
            allowed = 1;
        } else {
            allowed = 0;
        }
    } else if (SoundFindBankEntry(tone) == NULL) {
        allowed = 0;
    } else {
        allowed = 1;
    }
    if (allowed == 0) {
        return -1;
    }
    slot = (s8)SoundFindOwnedVoice(tone, owner);
    if (slot >= 0) {
        existingVoice = &soundWork->sebuf[slot];
        flags = existingVoice->mode;
        voice = existingVoice;
        goto refresh_voice;
    }
    slot = SoundAllocateEffectVoice(tone, priority, position);
    if (slot < 0) {
        return -1;
    }
    voice = &soundWork->sebuf[slot];
    flags = 1;
refresh_voice:
    voice->timer = (u32)timer + 1U;
    voice->idp = (task *)owner;
    voice->mode = flags | 0x1C;
    voice->tone = tone;
    voice->vol = (s8)volume;
    voice->volmax = (s8)volume;
    voice->pos.x = position->x;
    voice->pos.y = position->y;
    voice->pos.z = position->z;
    voice->pPos = NULL;
    return slot;
}

s8 SE_CallTimed(s32 tone, const void *owner, s32 priority, s32 volume, s16 timer) {
    SE_TBL *entryInfo;
    GC_SEENTRY *existingVoice;
    GC_SEENTRY *voice;
    s8 isSystemTone;
    s8 allowed;
    s8 stageAllowed;
    s8 slot;
    u16 flags;

    if ((s32)sa2GameState.languageAndSystemBytes[9] == 1) {
        isSystemTone = SoundIsSystemTone((u32)tone);
        if (isSystemTone == 1) {
            allowed = 1;
        } else {
            allowed = 0;
        }
    } else if ((s32)sa2GameState.controllerAndMenuBytes[4] == 1) {
        entryInfo = SoundFindBankEntry(tone);
        if (entryInfo == NULL) {
            stageAllowed = -1;
        } else if ((u8)entryInfo->attr & 4) {
            stageAllowed = 1;
        } else {
            stageAllowed = 0;
        }
        if (stageAllowed == 1) {
            allowed = 1;
        } else {
            allowed = 0;
        }
    } else if (SoundFindBankEntry(tone) == NULL) {
        allowed = 0;
    } else {
        allowed = 1;
    }
    if (allowed == 0) {
        return -1;
    }
    slot = (s8)SoundFindOwnedVoice(tone, owner);
    if (slot >= 0) {
        existingVoice = &soundWork->sebuf[slot];
        flags = existingVoice->mode;
        voice = existingVoice;
        goto refresh_voice;
    }
    slot = SoundAllocateEffectVoice(tone, priority, NULL);
    if (slot < 0) {
        return -1;
    }
    voice = &soundWork->sebuf[slot];
    flags = 1;
refresh_voice:
    voice->timer = (u32)timer + 1U;
    voice->idp = (task *)owner;
    voice->mode = flags | 4;
    voice->tone = tone;
    voice->vol = (s8)volume;
    voice->volmax = (s8)volume;
    voice->pos.x = 0.0f;
    voice->pos.y = 0.0f;
    voice->pos.z = 0.0f;
    voice->pPos = NULL;
    return slot;
}

s8 SE_CallLoopAtPoint(s32 tone, const void *owner, s32 priority, s32 volume, const NJS_POINT3 *position) {
    SE_TBL *entryInfo;
    GC_SEENTRY *existingVoice;
    GC_SEENTRY *voice;
    s8 isSystemTone;
    s8 allowed;
    s8 stageAllowed;
    s8 slot;
    u16 flags;

    if ((s32)sa2GameState.languageAndSystemBytes[9] == 1) {
        isSystemTone = SoundIsSystemTone((u32)tone);
        if (isSystemTone == 1) {
            allowed = 1;
        } else {
            allowed = 0;
        }
    } else if ((s32)sa2GameState.controllerAndMenuBytes[4] == 1) {
        entryInfo = SoundFindBankEntry(tone);
        if (entryInfo == NULL) {
            stageAllowed = -1;
        } else if ((u8)entryInfo->attr & 4) {
            stageAllowed = 1;
        } else {
            stageAllowed = 0;
        }
        if (stageAllowed == 1) {
            allowed = 1;
        } else {
            allowed = 0;
        }
    } else if (SoundFindBankEntry(tone) == NULL) {
        allowed = 0;
    } else {
        allowed = 1;
    }
    if (allowed == 0) {
        return -1;
    }
    slot = (s8)SoundFindOwnedVoice(tone, owner);
    if (slot >= 0) {
        existingVoice = &soundWork->sebuf[slot];
        flags = existingVoice->mode;
        voice = existingVoice;
        goto refresh_voice;
    }
    slot = SoundAllocateEffectVoice(tone, priority, position);
    if (slot < 0) {
        return -1;
    }
    voice = &soundWork->sebuf[slot];
    flags = 1;
refresh_voice:
    voice->timer = -1;
    voice->idp = (task *)owner;
    voice->mode = flags | 0x18;
    voice->tone = tone;
    voice->vol = (s8)volume;
    voice->volmax = (s8)volume;
    voice->pos.x = position->x;
    voice->pos.y = position->y;
    voice->pos.z = position->z;
    voice->pPos = NULL;
    return slot;
}

s8 SE_CallLoop(s32 tone, const void *owner, s32 priority, s32 volume) {
    SE_TBL *entryInfo;
    GC_SEENTRY *voice;
    s8 isSystemTone;
    s8 allowed;
    s8 stageAllowed;
    s8 slot;
    u16 flags;

    if ((s32)sa2GameState.languageAndSystemBytes[9] == 1) {
        isSystemTone = SoundIsSystemTone((u32)tone);
        if (isSystemTone == 1) {
            allowed = 1;
        } else {
            allowed = 0;
        }
    } else if ((s32)sa2GameState.controllerAndMenuBytes[4] == 1) {
        entryInfo = SoundFindBankEntry(tone);
        if (entryInfo == NULL) {
            stageAllowed = -1;
        } else if ((u8)entryInfo->attr & 4) {
            stageAllowed = 1;
        } else {
            stageAllowed = 0;
        }
        if (stageAllowed == 1) {
            allowed = 1;
        } else {
            allowed = 0;
        }
    } else if (SoundFindBankEntry(tone) == NULL) {
        allowed = 0;
    } else {
        allowed = 1;
    }
    if (allowed == 0) {
        return -1;
    }
    slot = (s8)SoundFindOwnedVoice(tone, owner);
    if (slot >= 0) {
        voice = &soundWork->sebuf[slot];
        flags = 0;
        goto refresh_voice;
    }
    slot = SoundAllocateEffectVoice(tone, priority, NULL);
    if (slot < 0) {
        return -1;
    }
    voice = &soundWork->sebuf[slot];
    flags = 1;
refresh_voice:
    voice->timer = -1;
    voice->idp = (task *)owner;
    voice->mode = flags;
    voice->tone = tone;
    voice->vol = (s8)volume;
    voice->volmax = (s8)volume;
    voice->pos.x = 0.0f;
    voice->pos.y = 0.0f;
    voice->pos.z = 0.0f;
    voice->pPos = NULL;
    return slot;
}

s8 SE_CallAtPoint(s32 tone, const void *owner, s32 priority, s16 volume, const NJS_POINT3 *position) {
    SE_TBL *entryInfo;
    GC_SEENTRY *voice;
    s8 slot;
    s8 isSystemTone;
    s8 allowed;
    s8 stageAllowed;

    if ((s32)sa2GameState.languageAndSystemBytes[9] == 1) {
        isSystemTone = SoundIsSystemTone((u32)tone);
        if (isSystemTone == 1) {
            allowed = 1;
        } else {
            allowed = 0;
        }
    } else if ((s32)sa2GameState.controllerAndMenuBytes[4] == 1) {
        entryInfo = SoundFindBankEntry(tone);
        if (entryInfo == NULL) {
            stageAllowed = -1;
        } else if ((u8)entryInfo->attr & 4) {
            stageAllowed = 1;
        } else {
            stageAllowed = 0;
        }
        if (stageAllowed == 1) {
            allowed = 1;
        } else {
            allowed = 0;
        }
    } else if (SoundFindBankEntry(tone) == NULL) {
        allowed = 0;
    } else {
        allowed = 1;
    }
    if (allowed == 0) {
        return -1;
    }
    slot = SoundAllocateEffectVoice(tone, priority, position);
    if (slot < 0) {
        return -1;
    }
    voice = &soundWork->sebuf[slot];
    voice->timer = 0x78;
    voice->idp = (task *)owner;
    voice->mode = 0x15;
    voice->tone = tone;
    voice->vol = (s8)volume;
    voice->volmax = (s8)volume;
    voice->pos.x = position->x;
    voice->pos.y = position->y;
    voice->pos.z = position->z;
    voice->pPos = NULL;
    return slot;
}

s8 SE_Call(s32 tone, const void *owner, s32 priority, s16 volume) {
    NJS_POINT3 zeroPosition;
    SE_TBL *entryInfo;
    GC_SEENTRY *voice;
    s8 slot;
    s8 isSystemTone;
    s8 allowed;
    s8 stageAllowed;

    if ((s32)sa2GameState.languageAndSystemBytes[9] == 1) {
        isSystemTone = SoundIsSystemTone((u32)tone);
        if (isSystemTone == 1) {
            allowed = 1;
        } else {
            allowed = 0;
        }
    } else if ((s32)sa2GameState.controllerAndMenuBytes[4] == 1) {
        entryInfo = SoundFindBankEntry(tone);
        if (entryInfo == NULL) {
            stageAllowed = -1;
        } else if ((u8)entryInfo->attr & 4) {
            stageAllowed = 1;
        } else {
            stageAllowed = 0;
        }
        if (stageAllowed == 1) {
            allowed = 1;
        } else {
            allowed = 0;
        }
    } else if (SoundFindBankEntry(tone) == NULL) {
        allowed = 0;
    } else {
        allowed = 1;
    }
    if (allowed == 0) {
        return -1;
    }
    slot = SoundAllocateEffectVoice(tone, priority, NULL);
    if (slot < 0) {
        return -1;
    }
    voice = &soundWork->sebuf[slot];
    voice->timer = 0x78;
    voice->idp = (task *)owner;
    voice->mode = 5;
    voice->tone = tone;
    voice->vol = (s8)volume;
    voice->volmax = (s8)volume;
    zeroPosition.x = zeroPosition.y = zeroPosition.z = 0.0f;
    voice->pos.x = zeroPosition.x;
    voice->pos.y = zeroPosition.y;
    voice->pos.z = zeroPosition.z;
    voice->pPos = NULL;
    return slot;
}


#pragma pop

s8 SoundAllocateEffectVoice(s32 tone, s32 priority, const NJS_POINT3 *position) {
    f32 distance;
    SE_TBL *entryInfo;
    GC_SEENTRY *voice;
    f32 distanceLimit;
    f32 maxDistance;
    s8 slot;
    u32 range;
    u16 entryRange;
    u8 entryPriority;
    u8 bankId;
    s32 selectedPriority;
    u8 entryId;
    u8 reuseFlags;

    reuseFlags = 0;
    entryInfo = SoundFindBankEntry(tone);
    if (entryInfo == NULL) {
        return -1;
    }
    entryId = (u8)entryInfo->list;
    bankId = (u8)entryInfo->bank;
    if ((s8)entryId < 0) {
        return -1;
    }
    if (((u8)entryInfo->attr & 8) && (position != NULL)) {
        entryRange = (u16)entryInfo->range;
        maxDistance = (f32)entryRange;
        if (0.0f == (f32)entryRange) {
            maxDistance = 600.0f;
        }
        FindNearestSoundListener((NJS_POINT3 *)position, &distance);
        if ((distance > maxDistance) || (distance < 0.0f)) {
            return -1;
        }
    }
    entryPriority = (u8)entryInfo->pri;
    selectedPriority = priority;
    if ((s8)entryPriority > 0) {
        selectedPriority = entryPriority;
    }
    slot = SoundAllocateVoiceSlot(selectedPriority, tone);
    if (slot < 0) {
        return -1;
    }
    voice = &soundWork->sebuf[slot];
    if ((voice->bflag & 0x80) && !(voice->mode & 1)) {
        if ((s8)bankId == voice->mbank) {
            reuseFlags |= 1;
            if ((s8)entryId == voice->index) {
                reuseFlags |= 2;
            }
        }
        if (voice->angle == 0) {
            reuseFlags |= 8;
        }
        if (voice->pitch == 0) {
            reuseFlags |= 0x10;
        }
        reuseFlags |= 0x80;
    }
    voice->mbank = (s8)bankId;
    voice->index = (s8)entryId;
    voice->angle = 0;
    voice->pitch = 0;
    voice->bflag = reuseFlags;
    voice->pri = (u8)selectedPriority;
    range = (u16)entryInfo->range;
    if (range == 0) {
        distanceLimit = 600.0f;
    } else {
        distanceLimit = (f32)range;
    }
    voice->distmax = distanceLimit;
    return slot;
}

static inline s8 SoundMidiLevel(s8 level)
{
    if (level < 1) {
        level = 1;
    }
    if (level > 127) {
        level = 127;
    }
    return level;
}

void SoundResumeVoices(void)
{
    BankStatus status;
    s8 sequence;
    s8 slot;
    GC_SEENTRY *voice;

    if ((soundWork->fxflag & 1) && (soundWork->fxflag & 2)) {
        SoundRestoreStoppedReverb(soundWork->fxlev_stop);
    }
    voice = soundWork->sebuf;
    for (slot = 0; slot < 38; ++slot) {
        s32 tone = voice->tone;
        s8 systemTone;

        if (tone < 0) {
            ++voice;
            continue;
        }
        if ((u32)(tone - 0x8000) <= 2U) {
            systemTone = 1;
        } else {
            systemTone = 0;
        }
        if (systemTone == 1) {
            ++voice;
            continue;
        }
        voice = SoundRestoreVoiceVolume(slot, voice);
    }

    for (sequence = 0; sequence < 5; ++sequence) {
        AudioBank **bank;

        if (voice->tone < 0) {
            ++voice;
            continue;
        }
        bank = &soundWork->handles[sequence + 3];
        GCAXGetBankStatus(*bank, &status);
        if ((status.flags & 1) && (status.flags & 2)) {
            GCAXResumeBank(*bank);
        } else if (!(voice->mode & 0x400)) {
            s32 sound = voice->index;
            s32 bankNumber = voice->mbank;
            s32 playMode;

            if ((s8)voice->pri == 2) playMode = 15;
            else playMode = 1;
            SoundRestartSequenceVoice(sequence + 38, bankNumber, sound, playMode);
        }
        ++voice;
    }
}

// DEV: The original MIDI volume path retains both clamp tests, even for a fixed mute level.
#pragma push
#pragma opt_propagation off


void SoundPauseVoices(void) {
    s8 slot;
    GC_SEENTRY *voice;
    BOOL interrupts;

    if ((soundWork->fxflag & 1) && (soundWork->fxflag & 2)) {
        SoundRestoreChannelStatus();
    }

    voice = soundWork->sebuf;
    for (slot = 0; slot < 38; ++slot) {
        s32 tone = voice->tone;
        s8 systemTone;

        if (tone < 0) {
            ++voice;
            continue;
        }
        if ((u32)(tone - 0x8000) <= 2U) {
            systemTone = 1;
        } else {
            systemTone = 0;
        }
        if (systemTone == 1) {
            ++voice;
            continue;
        }
        /* The same volume dispatch serves MIDI and sequenced slots. */
        if (slot >= 38) {
            GCAXRampBankVolume(soundWork->handles[slot - 35], -128, 0);
        } else {
            u8 channel;
            u8 bank;
            SoundCommand command;
            s8 bankIndex;
            s32 midiChannel;
            s8 level = SoundMidiLevel(-128 + 100);

            SoundGetVoiceBankChannel(slot, &bank, &channel);
            bankIndex = (s8)bank;
            midiChannel = (s8)channel;
            GCAXSetBankCommandValues(soundWork->handles[bankIndex], command,
                        midiChannel | 0xB0, 7, level);
            GCAXSetBankCommandValue(soundWork->handles[(s8)bank], command, 0);
        }
        ++voice;
    }

    interrupts = OSDisableInterrupts();
    GCAXUpdateVoices();
    for (slot = 0; slot < 5; ++slot) {
        GCAXPauseBank(soundWork->handles[3 + slot]);
    }
    OSRestoreInterrupts(interrupts);
}
#pragma pop


s8 SoundAllocateVoiceSlot(int priority, int tone) {
    s16 scanSlot;
    s8 result;
    GC_SEENTRY *selectedVoice;
    s8 oldSystemTone;
    s8 newSystemTone;
    s16 selectedSlot;
    s8 isSequence;
    u8 channel;
    u8 bank;
    SoundCommand command;

    SoundFindBankEntry(tone);
    isSequence = SoundSequenceType(tone);
    selectedSlot = -1;
    if (isSequence == 1) {
        s16 sequenceRemaining;
        GC_SEENTRY *sequenceVoice;
        s8 oldestEqualSlot;
        s8 lowerPrioritySlot;
        // DEV: A lower-priority voice before an equal-priority voice leaves oldestTimer uninitialized. Retail reads the incoming r30 byte.
        s8 oldestTimer;
        s16 sequenceTimer;
        u8 sequencePriority;
        u8 nextSequence;
        sequenceRemaining = 0x2B;
        nextSequence = (u8)soundWork->next_seq;
        oldestEqualSlot = -1;
        sequenceVoice = &soundWork->sebuf[(s8)nextSequence];
        scanSlot = (s8)nextSequence;
        lowerPrioritySlot = -1;
        while (sequenceRemaining > 0x26) {
            if ((s32)sequenceVoice->tone < 0) {
                selectedSlot = scanSlot;
                break;
            } else {
                sequencePriority = (u8)sequenceVoice->pri;
                if ((s8)sequencePriority < (s8)priority) {
                    lowerPrioritySlot = scanSlot;
                } else if ((s8)sequencePriority == (s8)priority) {
                    if (lowerPrioritySlot < 0) {
                        lowerPrioritySlot = scanSlot;
                        oldestTimer = (s8)sequenceVoice->timer;
                    } else {
                        sequenceTimer = sequenceVoice->timer;
                        if (oldestTimer >= sequenceTimer) {
                            oldestEqualSlot = scanSlot;
                            oldestTimer = (s8)sequenceTimer;
                        }
                    }
                }
                scanSlot += 1;
                sequenceRemaining -= 1;
                sequenceVoice += 1;
                if ((s16)scanSlot >= 0x2B) {
                    scanSlot = 0x26;
                    sequenceVoice = &soundWork->sebuf[0x26];
                }
            }
        }
        if ((s16)selectedSlot < 0) {
            if (oldestEqualSlot > 0) {
                selectedSlot = oldestEqualSlot;
                goto advance_sequence_cursor;
            }
            if (lowerPrioritySlot > 0) {
                selectedSlot = lowerPrioritySlot;
                goto advance_sequence_cursor;
            }
            return -1;
        }
    advance_sequence_cursor:
        soundWork->next_seq = selectedSlot + 1;
        if ((s8)(u8)soundWork->next_seq >= 0x2B) {
            soundWork->next_seq = 0x26;
        }
        goto return_slot;
    }
    if ((s32)sa2GameState.languageAndSystemBytes[9] == 1) {
        s16 systemSlot;
        GC_SEENTRY *systemVoice;
        s16 systemRemaining;
        s8 oldestSystemSlot;
        s8 oldestSystemTimer;
        s16 systemTimer;
        systemSlot = 0x20;
        systemRemaining = 0x25;
        systemVoice = &soundWork->sebuf[0x20];
        oldestSystemSlot = 0x20;
        oldestSystemTimer = (s8)soundWork->sebuf[0x20].timer;
        while (((s16)selectedSlot < 0) && (systemRemaining > 0x20)) {
            if ((s32)systemVoice->tone < 0) {
                selectedSlot = systemSlot;
            } else {
                systemTimer = systemVoice->timer;
                if (systemTimer == 0) {
                    selectedSlot = systemSlot;
                } else if (systemTimer < oldestSystemTimer) {
                    oldestSystemSlot = systemSlot;
                    oldestSystemTimer = (s8)systemTimer;
                }
            }
            systemSlot += 1;
            if ((s16)systemSlot >= 0x26) {
                systemSlot = 0;
            }
            systemRemaining -= 1;
            systemVoice += 1;
        }
        if ((s16)selectedSlot < 0) {
            selectedSlot = oldestSystemSlot;
        }
    } else {
        GC_SEENTRY *normalVoice;
        s16 normalRemaining;
        s8 equalSlot;
        u8 normalPriority;
        scanSlot = soundWork->next_snd;
        normalVoice = &soundWork->sebuf[scanSlot];
        equalSlot = -1;
        normalRemaining = 32;
        while (((s16)selectedSlot < 0) && (normalRemaining > 0)) {
            if ((s32)normalVoice->tone < 0) {
                selectedSlot = scanSlot;
            } else {
                normalPriority = (u8)normalVoice->pri;
                if ((s8)normalPriority < (s8)priority) {
                    selectedSlot = scanSlot;
                } else if (((s8)normalPriority == (s8)priority) && (equalSlot < 0)) {
                    equalSlot = scanSlot;
                }
            }
            scanSlot += 1;
            normalRemaining -= 1;
            normalVoice += 1;
            if ((s16)scanSlot >= 0x20) {
                scanSlot = 0;
                normalVoice = soundWork->sebuf;
            }
        }
        if ((s16)selectedSlot < 0) {
            selectedSlot = equalSlot;
        }
        soundWork->next_snd = selectedSlot + 1;
        if (soundWork->next_snd >= 32) {
            soundWork->next_snd = 0;
        }
    }
    if ((s16)selectedSlot >= 0) {
        selectedVoice = &soundWork->sebuf[(s16)selectedSlot];
        if ((u32)(selectedVoice->tone - 0x8000) <= 2U) {
            oldSystemTone = 1;
        } else {
            oldSystemTone = 0;
        }
        if (oldSystemTone == 0) {
            newSystemTone = SoundIsSystemTone((u32)tone);
            if ((newSystemTone == 1) && ((s32)sa2GameState.languageAndSystemBytes[9] == 1)) {
                selectedVoice->volcur = -0x7F;
            }
        }
        if ((s8)selectedSlot >= 38) {
            GCAXStopBank(soundWork->handles[(s8)selectedSlot - 35]);
        } else {
            s8 bankIndex;
            s32 midiChannel;

            SoundGetVoiceBankChannel((s8)selectedSlot, &bank, &channel);
            bankIndex = (s8)bank;
            midiChannel = (s8)channel;
            GCAXSetBankCommandValues(soundWork->handles[bankIndex], command, midiChannel | 0x80, 0x30, 0);
            GCAXSetBankCommandValue(soundWork->handles[(s8)bank], command, 0);
        }
    }

return_slot:
    result = selectedSlot;
    return (s8)result;
}

void SoundGetVoiceBankChannel(short index, unsigned char *bank, unsigned char *channel)
{
    unsigned char group;
    if (index > 31) group = 2;
    else if (index > 15) group = 1;
    else group = 0;
    *bank = group;
    *channel = index & 15;
}

void ResetSoundChannelCursor(void)
{
    signed char i;
    for (i = 3; i > 0; i--)
        GCAXStartBankTrack(soundWork->handles[i - 1], 0, 49, 0);
    soundWork->current = -1;
}

signed char SoundGetSequenceType(int sound)
{
    SE_TBL *entry = SoundFindBankEntry(sound);
    signed char flags;
    if (!entry) return -1;
    flags = (signed char)entry->attr;
    if (flags & 1) return 1;
    if (flags & 2) return 2;
    if ((int)(u8)entry->bank == 6 && GetStageNum() < 90) return 1;
    if ((signed char)entry->list >= 50) return 1;
    return 2;
}

SE_TBL *SoundFindBankEntry(int sound)
{
    signed char bank;
    unsigned char index;
    const SoundBank *header;
    SE_TBL *entries;
    SE_TBL *entry;
    if (sound < 0) return 0;
    switch (sound & 0xF000) {
    case 0x8000: bank = 0;
    break;
    case 0x1000: bank = 1;
    break;
    case 0x2000: bank = 2;
    break;
    case 0x3000: bank = 3;
    break;
    case 0x4000: bank = 4;
    break;
    case 0x6000: bank = 6;
    break;
    case 0x7000: bank = 7;
    break;
    case 0: bank = 5;
    break;
    default: return 0;
    }
    header = soundWork->bank.banks[bank];
    index = sound & 0xFFF;
    if (!header) return 0;
    if (index >= header->entry_num) return 0;
    entries = header->se_tbl;
    if (!entries) return 0;
    entry = entries + index;
    if (entry) return entry;
    return 0;
}

void SoundStageChangeHook(void)
{
}

void SoundApplySavedOutputMode(void)
{
    int mode = (unsigned char)sa2GameState.languageAndSystemBytes[0];
    if (mode == 1) {
        OSSetSoundMode(0);
        MIXSetSoundMode(0);
        GCAXSetOutputMode(0);
        BGM_Volume(0);
        GCAXSetMasterLevel(15);
    } else {
        OSSetSoundMode(1);
        MIXSetSoundMode(1);
        GCAXSetOutputMode(1);
        BGM_Volume(0);
        GCAXSetMasterLevel(15);
    }
}

void SoundToggleOutputMode(void)
{
    s8 *mode = (s8 *)&sa2GameState.languageAndSystemBytes[0];
    if (!*mode) {
        OSSetSoundMode(0);
        MIXSetSoundMode(0);
        GCAXSetOutputMode(0);
        *mode = 1;
        GCAXSetMasterLevel(15);
        BGM_Volume(0);
    } else {
        OSSetSoundMode(1);
        MIXSetSoundMode(1);
        GCAXSetOutputMode(1);
        *mode = 0;
        BGM_Volume(0);
        GCAXSetMasterLevel(15);
    }
}

void SoundResetEffects(void) { SE_Stop_All();
sa2GameState.languageAndSystemBytes[9] = 0; }

void SoundResumeAfterDiscError(void) { sa2GameState.languageAndSystemBytes[9] = 0;
ResumeStageMusic();
SoundResumeVoices(); }

void SoundResumeGame(void) { sa2GameState.languageAndSystemBytes[9] = 0;
ResumeStagePauseMusic();
SoundResumeVoices(); }

void SoundPauseForDiscError(void) { sa2GameState.languageAndSystemBytes[9] = 1;
PauseMusicPlayback();
SoundPauseVoices(); }

void SoundPauseGame(void) { sa2GameState.languageAndSystemBytes[9] = 1;
PauseActiveMusicPlayback();
SoundPauseVoices(); }

void StopSoundBankHandles(void)
{
    signed char i;
    for (i = 0; i < 8; i++) GCAXSetBankEffectLevel(soundWork->handles[i], 0);
}

void SoundClearChannelStatus(void)
{
    if (soundWork->fxflag & 1) {
        soundWork->fxlev_stop = 0;
        soundWork->fxlev_game = 0;
        SoundStopChannels();
        soundWork->fxflag &= ~1;
        soundWork->fxflag &= ~2;
    }
}


void SoundEnableChannelStatus(s8 status)
{
    soundWork->fxflag |= 1;
    soundWork->fxflag &= ~2;
    soundWork->fxlev_game = status;
    SoundSetChannelStatus(status);
}

void SoundClearBankPointers(signed char mode)
{
    signed char start;
    signed char end;
    signed char i;
    const SoundBank **bank;
    switch (mode) {
    case 8: start = 0;
    end = 8;
    break;
    case 4: start = 4;
    end = 8;
    break;
    case 5: start = 5;
    end = 8;
    break;
    default: start = 0;
    end = 8;
    break;
    }
    bank = &soundWork->bank.banks[start];
    for (i = start; i < end; i++) *bank++ = 0;
}

void SoundInitializeVoiceSlots(void)
{
    signed char i;
    GC_SEENTRY *slot = soundWork->sebuf;
    float zero = 0.0f;
    for (i = 0; i < 43; i++, slot++) {
        slot->pri = -1;
        slot->mbank = -1;
        slot->index = -1;
        slot->angle = 0;
        slot->volcur = 0;
        slot->vol = 0;
        slot->volmax = 0;
        slot->pitch = 0;
        slot->timer = 0;
        slot->bflag = 0;
        slot->idp = 0;
        slot->mode = 0;
        slot->tone = -1;
        slot->pos.x = zero;
        slot->pos.y = zero;
        slot->pos.z = zero;
        slot->pPos = 0;
        slot->distcur = zero;
        slot->distmax = zero;
    }
}


static inline s32 SoundSetBankData(BankHandle *handle, const BankHeader *data, s32 bytes)
{
    return GCAXSetBankHandleSource(handle, data, bytes, (Completion)-1, NULL);
}

static inline void SoundSelectBankKind(u32 magic, u32 *kind)
{
    switch (magic) {
    case 'BDMS':
        *kind = 'BDMS';
        break;
    case 'BSMS':
        *kind = 'BSMS';
        break;
    case 'BPMS':
        *kind = 'BPMS';
        break;
    case 'BSOS':
        *kind = 'BSOS';
        break;
    default:
        *kind = 'BPMS';
        break;
    }
}

static inline void SoundReleaseBankHandle(void *handle)
{
    BankHandle *bank = handle;

    if (bank != NULL) {
        GCAXReleaseBankHandle(bank);
    }
}

void InstallIndexedSoundBank(const BankHeader *data, s32 index, s32 bytes)
{
    void *handle = NULL;
    u32 kind;

    SoundSelectBankKind(data->magic, &kind);
    if (GCAXAllocBankHandle(&handle) == 0 && SoundSetBankData(handle, data, bytes) == 0) {
        GCAXLoadBankWavePart(handle, kind, (s8)index);
    }
    SoundReleaseBankHandle(handle);
}

void InstallSoundBankArchive(const BankHeader *data, s32 bytes)
{
    void *handle = NULL;

    SE_Stop_All();
    if (GCAXAllocBankHandle(&handle) == 0 && SoundSetBankData(handle, data, bytes) == 0) {
        GCAXLoadBankContainer(handle);
    }
    if (handle != NULL) {
        GCAXReleaseBankHandle(handle);
    }
}

s32 LoadIndexedSoundBankFile(s32 mode, const char *filename)
{
    s32 size = ReadResourceFileSize(filename, OSPhysicalToCached(PRS_OUTPUT_BUFFER_PHYSICAL));
    if (!size) return -1;
    InstallIndexedSoundBank(OSPhysicalToCached(PRS_OUTPUT_BUFFER_PHYSICAL), mode, size);
    return 0;
}

s32 SoundLoadCharacterBank(const char *filename)
{
    s32 result = 0;
    void *handle;
    s32 bytes;

    bytes = ReadResourceFileSize(filename, OSPhysicalToCached(PRS_OUTPUT_BUFFER_PHYSICAL));
    if (bytes == 0) {
        result = -1;
        return result;
    }

    handle = NULL;
    SE_Stop_All();
    if (GCAXAllocBankHandle(&handle) == 0 &&
        GCAXSetBankHandleSource(handle, OSPhysicalToCached(PRS_OUTPUT_BUFFER_PHYSICAL),
                    bytes, (Completion)-1, NULL) == 0) {
        GCAXLoadBankContainer(handle);
    }
    if (handle != NULL) {
        GCAXReleaseBankHandle(handle);
    }
    return result;
}

s32 SoundResetMixChannels(void)
{
    GCAXClearOutputRouting();
    GCAXUpdateVoicesWithMode(2);
    return 0;
}

void SoundSetBankPointer(const SoundBank *bank, s8 index)
{
    soundWork->banks[index] = 0;
    soundWork->banks[index] = bank;
}

void SoundLoadGameBank(const char *filename, const SoundBank *bank)
{
    SE_Stop_All();
    SE_Stop_All();
    if (soundWork->fxflag & 1) {
        soundWork->fxlev_stop = 0;
        soundWork->fxlev_game = 0;
        StopSoundBankHandles();
        soundWork->fxflag &= ~1;
        soundWork->fxflag &= ~2;
    }
    GCAXClearOutputRouting();
    GCAXUpdateVoicesWithMode(2);
    SoundInitializeVoiceSlots();
    soundWork->current = -1;
    SoundClearBankPointers(8);
    sa2GameState.languageAndSystemBytes[9] = 0;
    if (filename) {
        if (!SoundLoadBankArchive(filename)) {
            soundWork->bank.banks[5] = bank;
            SoundAttachCommonBankSlots(&soundWork->bank.banks[0]);
            SoundAttachStageBankSlots(&soundWork->bank.banks[0]);
        }
    }
    GCAXResetAllBankChannels();
    ResetSoundChannelCursor();
    GCAXRestoreOutputRouting(0, 0);
    GCAXUpdateVoicesWithMode(2);
}

static const char testBankFilename[] = {
ASSET_testBankFilename
};
static const char eventBankPrefix[] = {
ASSET_eventBankPrefix
};

void SoundReplaceStageBank(const char *filename, const SoundBank *bank)
{
    SE_Stop_All();
    sa2GameState.languageAndSystemBytes[9] = 0;
    if (soundWork->fxflag & 1) {
        soundWork->fxlev_stop = 0;
        soundWork->fxlev_game = 0;
        SoundStopChannels();
        soundWork->fxflag &= ~1;
        soundWork->fxflag &= ~2;
    }
    GCAXClearOutputRouting();
    GCAXUpdateVoicesWithMode(2);
    SoundClearBankPointers(4);
    SoundInitializeVoiceSlots();
    if (filename) {
        if (!strncmp(filename, eventBankPrefix, 1)) {
            if (!SoundLoadBankArchive(testBankFilename)) SoundGetIndexedCommonBank(&soundWork->bank.banks[0], 0);
        }
        if (!SoundLoadBankArchive(filename)) soundWork->bank.banks[5] = bank;
    }
    GCAXRestoreOutputRouting(0, 0);
    GCAXUpdateVoicesWithMode(2);
    GCAXResetAllBankChannels();
    SoundResetChannels();
}

void SoundLoadVersusBank(const char *filename, const SoundBank *bank, int mode)
{
    signed char selection;

    sa2GameState.languageAndSystemBytes[9] = 0;
    GCAXClearOutputRouting();
    GCAXUpdateVoicesWithMode(2);
    SoundClearBankPointers(4);
    SoundInitializeVoiceSlots();
    if (filename) {
        if (!SoundLoadBankArchive(filename)) {
            SoundAttachStageBankSlots(&soundWork->bank.banks[0]);
            soundWork->bank.banks[5] = bank;
        }
    }
    selection = GetStagePlayerCharacter(0);
    if (selection >= 0) {
        SoundLoadModeVoiceBank((signed char)mode, selection, &soundWork->bank.banks[3]);
        GCAXRestoreOutputRouting(0, 0);
        GCAXUpdateVoicesWithMode(2);
        GCAXResetAllBankChannels();
        SoundResetChannels();
    }
}

void SoundLoadMenuBank(const char *filename, const SoundBank *bank)
{
    sa2GameState.languageAndSystemBytes[9] = 0;
    GCAXClearOutputRouting();
    GCAXUpdateVoicesWithMode(2);
    SoundClearBankPointers(4);
    SoundInitializeVoiceSlots();
    if (filename) {
        if (!SoundLoadBankArchive(filename)) {
            SoundAttachStageBankSlots(&soundWork->bank.banks[0]);
            soundWork->bank.banks[5] = bank;
        }
    }
    GCAXRestoreOutputRouting(0, 0);
    GCAXUpdateVoicesWithMode(2);
}


static inline struct SoundState *SoundAllocateState(void)
{
    struct SoundState *state;
    soundWork = syCalloc(1, sizeof(*soundWork));
    state = soundWork;
    return state;
}

void ShutdownAudioHardware(void)
{
    ShutdownBgm();
    MIXQuit();
    AXQuit();
}

void ReleaseSoundState(void)
{
    SE_Stop_All();
    GCAXClearOutputRouting();
    GCAXUpdateVoices();
    syFree(soundWork);
    GCAXShutdown();
}

void InitializeSoundState(void)
{
    s32 i;

    if (SoundAllocateState() != NULL) {
        GCAXSetAsyncLoading(1);
        GCAXCheckMidiService(58, 0, 6);
        for (i = 0; i < 8; ++i) {
            GCAXCreateBankHandle((void **)&soundWork->handles[i]);
        }
        SoundInitializeVoiceSlots();
        soundWork->current = -1;
        SoundClearBankPointers(8);
        SoundLoadCharacterAndVoiceBanks(0, &soundWork->bank.banks[2], &soundWork->bank.banks[3]);
        SoundAttachCommonBankSlots(&soundWork->bank.banks[0]);
        GCAXResetAllBankChannels();
        SoundResetChannels();
        GCAXRestoreOutputRouting(0, 0);
        GCAXUpdateVoicesWithMode(2);
    }
}


void StartSoundRuntime(void)
{
    sa2GameState.languageAndSystemBytes[9] = 0;
    InitializeSoundState();
    if ((int)(unsigned char)sa2GameState.languageAndSystemBytes[0] == 1) {
        OSSetSoundMode(0);
        MIXSetSoundMode(0);
        GCAXSetOutputMode(0);
        BGM_Volume(0);
        GCAXSetMasterLevel(15);
    } else {
        OSSetSoundMode(1);
        MIXSetSoundMode(1);
        GCAXSetOutputMode(1);
        BGM_Volume(0);
        GCAXSetMasterLevel(15);
    }
}

void InitializeAudioHardware(void)
{
    sa2GameState.languageAndSystemBytes[9] = 0;
    ARInit(soundAramBlockLengths, 2);
    ARQInit();
    AIInit(0);
    AXInit();
    MIXInit();
    AXRegisterCallback(GCAXAudioFrameCallback);
    InitializeBgmSubsystem();
    if (OSGetSoundMode() == 0) sa2GameState.languageAndSystemBytes[0] = 1;
    else sa2GameState.languageAndSystemBytes[0] = 0;
    /* Original checks initialization status before returning on either path. */
    if (GCAXInitDefaultEngine(0, 0, 0)) return;
}

u32 soundAramBlockLengths[2] = {
ASSET_soundAramBlockLengths
};
u8 ringSoundPanValues[8] = {
ASSET_ringSoundPanValues
};
