#ifndef SA2B_MAIN_GCAX_SOUND_LOCAL_H
#define SA2B_MAIN_GCAX_SOUND_LOCAL_H
#include <types.h>
#include <Dolphin/ax.h>
#include <Dolphin/ar.h>
#include <Dolphin/axfx.h>
#include <stddef.h>
typedef void(* Completion)(void *);
typedef struct Link {
    struct Link * next;
    void * value;
}
Link;
typedef void(* LinkCleanup)(Link *);
typedef struct AudioBank AudioBank;
typedef struct VoiceSlot {
    u8 active;
    u8 voice_count;
    u8 channel;
    u8 note;
    u8 velocity;
    s32 priority;
    AudioBank * bank;
    Link * voices;
}
VoiceSlot;
typedef struct HeapBlock {
    u16 status;
    u16 tag;
    struct HeapBlock * next;
}
HeapBlock;
typedef struct Region {
    void * data;
    u32 bytes;
}
Region;
#include <MAIN/sound_bank_header.h>
typedef struct BankEntry {
    u32 kind;
    u32 index;
    u32 offset;
    u32 reservedEntryWord;
}
BankEntry;
typedef struct BankHandle {
    u8 used;
    s8 channel;
    const BankHeader * container;
    u32 containerBytes;
    Completion callback;
    void * context;
}
BankHandle;
typedef struct BankStatus {
    u8 bankStatusPrefix[0x14];
    s32 reserved;
    u32 flags;
}
BankStatus;
typedef struct Tone {
    u32 sample_index;
    u8 reservedToneByte;
    u8 velocity_curve;
    u8 velocity_min;
    u8 velocity_max;
    u8 note_min;
    u8 note_max;
    u8 level;
    u8 pan;
    u8 root_note;
    u8 fine_tune;
    u8 effect_route;
    u8 effect_level;
    u8 attack;
    u8 decay;
    u8 sustain_decay;
    u8 sustain;
    u8 release;
    u8 key_scale;
    u8 attenuation;
    u8 toneDescriptorTail[0x29];
}
Tone;
typedef struct AudioVoice {
    u32 flags;
    s32 index;
    s32 state;
    s32 value;
    f32 volume;
    f32 pitch;
    s32 bend_up;
    s32 bend_down;
    s32 level;
    s32 pan;
    s32 attenuation;
    f32 left;
    f32 right;
    AXVPB * voice;
    AXPBADDR address;
    AXPBSRC src;
    AXPBADPCM adpcm;
    AXPBADPCMLOOP adpcm_loop;
    AXPBMIX mix;
    f32 envelope_time;
    f32 envelope_volume;
    f32 envelope_db;
    f32 attack;
    f32 decay;
    f32 sustain_decay;
    f32 release;
    f32 sustain_level;
    f32 attack_step;
    f32 decay_step;
    f32 sustain_step;
    f32 release_step;
    s32 envelope_state;
    s32 effect_route;
    s32 effect_level;
    s32 bank_index;
    void * program;
    void * sample_bank;
    Tone * tone;
    s32 note;
    u8 * velocity_table;
    s32 velocity;
    s32 gain;
    s32 state104;
    VoiceSlot * channel;
}
AudioVoice;
typedef struct BankChannel {
    s32 state;
    s32 index;
    s32 bank_index;
    u32 program;
    s32 level;
    s32 volume;
    s32 pan;
    s32 pitch;
    s32 expression;
    s32 limit;
    s32 bend;
    f32 right_mix;
    f32 left_mix;
    u32 mask;
    f32 left;
    f32 right;
    u32 mixStateTail;
}
BankChannel;
typedef struct SequencePlayback {
    s16 format;
    u16 formatAlignment;
    s32 ticks_per_beat;
    f32 event_time;
    f32 previous_event;
    f32 clock;
    f32 previous_clock;
    f32 tempo;
    f32 saved_tempo;
    /* Each timestamp keeps its existing word view and its complete tick bits. */
    union {
        struct {
            s32 start_high;
            s32 start_low;
        };
        u64 start_ticks;
    };
    union {
        struct {
            s32 last_high;
            s32 last_low;
        };
        u64 last_ticks;
    };
    u8 status;
    f32 seconds_per_beat;
    f32 advance;
    s32 channel;
    u8 * start;
    u8 * cursor;
    u8 * loop;
    f32 loop_event;
    f32 loop_clock;
    s32 loop_count;
}
SequencePlayback;
struct AudioBank {
    s32 active;
    u32 flags;
    f32 volume;
    f32 volumeDefaultZero;
    f32 volumeDefaultUnity;
    f32 volumeTarget;
    f32 volumeStart;
    f32 volumeDuration;
    f32 volumeRemaining;
    f32 pitch;
    f32 value28;
    f32 pitchTarget;
    f32 pitchStart;
    f32 pitchDuration;
    f32 pitchRemaining;
    f32 effect_volume;
    s64 started;
    SequencePlayback playback;
    Link * links;
    BankChannel channels[16];
    u32 queue[1024];
    s32 readIndex;
    s32 writeIndex;
    s32 count;
};
typedef struct SampleHeader {
    u32 kind;
    u8 nibbleCountAndSampleRate[8];
    u16 loop;
    s32 loop_start;
    s32 end;
    s32 start;
    s16 coefficients[16];
    u16 gain;
    u16 pred_scale;
    u16 yn1;
    u16 yn2;
    u16 loop_pred_scale;
    u16 loop_yn1;
    u16 loop_yn2;
    u8 format;
    s32 offset;
}
SampleHeader;
static_assert(offsetof(SampleHeader, loop) == 0xC);
static_assert(offsetof(SampleHeader, loop_start) == 0x10);
static_assert(offsetof(SampleHeader, format) == 0x4A);
static_assert(offsetof(SampleHeader, offset) == 0x4C);
typedef struct LookupPair {
    f32 value;
    f32 threshold;
}
LookupPair;
typedef struct GcaxTables {
    u8 volume[256];
    u8 pan[32];
    u8 pan_index[128];
    u8 level[64];
    f32 pan_gain[32];
    f32 attack[64];
    f32 decay[64];
}
GcaxTables;
typedef struct Command {
    const char * name;
    int(* handler)(int, char * *);
}
Command;
typedef struct AudioEngine {
    s32 active;
    /* 0x0 */
    u32 bytes;
    /* 0x4 */
    s32 updating;
    /* 0x8 */
    s32 voice_count;
    /* 0xC */
    s32 slot_count;
    /* 0x10 */
    u8 clockAlignment[0x4];
    union {
        s64 ticks;
        struct {
            s32 high;
            s32 low;
        }
        words;
    }
    clock;
    /* 0x18 */
    union {
        s64 ticks;
        struct {
            s32 high;
            s32 low;
        }
        words;
    }
    previous_clock;
    /* 0x20 */
    s32 delta;
    /* 0x28 */
    f32 master_volume;
    /* 0x2C */
    u8 voiceLimitPrefix[0x8];
    s32 max_voices;
    /* 0x38 */
    s32 acquired_voices;
    /* 0x3C */
    s32 callback_count;
    /* 0x40 */
    s32 pause_mode;
    /* 0x44 */
    u8 slotScanPrefix[0x4];
    s32 next_slot;
    /* 0x4C */
    AudioVoice voices[64];
    /* 0x50 */
    VoiceSlot voice_slots[64];
    /* 0x4350 */
    HeapBlock * heap;
    /* 0x4850 */
    u32 heap_bytes;
    /* 0x4854 */
    ARQRequest requests[64];
    /* 0x4858 */
    volatile u8 active_requests[64];
    /* 0x5058 */
    u32 owner;
    /* 0x5098 */
    Completion callbacks[64];
    /* 0x509C */
    void * contexts[64];
    /* 0x519C */
    u8 aramStatePrefix[0x4];
    u32 aram_bytes;
    /* 0x52A0 */
    s32 aram_available;
    /* 0x52A4 */
    u32 aram_next;
    /* 0x52A8 */
    u32 aram_allocation;
    /* 0x52AC */
    u32 silence;
    /* 0x52B0 */
    s32 wave_sizes[16];
    /* 0x52B4 */
    Region waves[16];
    /* 0x52F4 */
    Region programs[16];
    /* 0x5374 */
    Region sequences[16];
    /* 0x53F4 */
    u8 bankSlotsAlignment[0x4];
    AudioBank slots[8];
    /* 0x5478 */
    u8 monoChannelPrefix[0x2];
    u8 mono;
    /* 0xFBFA */
    u8 voiceGroupAlignment[0x1];
    VoiceSlot * currentGroup;
    /* 0xFBFC */
    u8 effectChainPrefix[0x4];
    AXFX_REVERBSTD reverb_std;
    /* 0xFC04 */
    AXFX_REVERBHI reverb_hi;
    /* 0xFD58 */
    AXFX_CHORUS chorus;
    /* 0xFF38 */
    AXFX_DELAY delay;
    /* 0xFFD4 */
    u8 effectsToInterruptState[0x3804];
    u8 interrupt_mode;
    u8 callbacks_in_interrupt;
    u8 callbackModeTailByte;
    u8 missed_updates;
    /* 0x13838 */
    u8 output_mode;
    /* 0x1383C */
    u8 surroundAlignment[0x3];
    f32 surround;
    /* 0x13840 */
    f32 rate;
    /* 0x13844 */
    u32 note_on_count;
    /* 0x13848 */
    u8 noteStatisticsState[0x10];
    u32 note_off_count;
    /* 0x1385C */
    u8 bankHandleStatePrefix[0x508];
    BankHandle handles[64];
    /* 0x13D68 */
    u8 asynchronous;
    /* 0x14268 */
    u8 tailAlignment[0x7];
}
AudioEngine;
/* Private records used by the existing GCAX ABI views. */
typedef char size_assert_Region[sizeof(Region) == 0x8 ? 1 : -1];
typedef char size_assert_BankStatus[sizeof(BankStatus) == 0x1C ? 1 : -1];
typedef char size_assert_LookupPair[sizeof(LookupPair) == 0x8 ? 1 : -1];
typedef char size_assert_GcaxTables[sizeof(GcaxTables) == 0x460 ? 1 : -1];
typedef char size_assert_Command[sizeof(Command) == 0x8 ? 1 : -1];

typedef char size_assert_Link[sizeof(Link) == 0x8 ? 1: - 1];
typedef char size_assert_HeapBlock[sizeof(HeapBlock) == 0x8 ? 1: - 1];
typedef char size_assert_VoiceSlot[sizeof(VoiceSlot) == 0x14 ? 1: - 1];
typedef char size_assert_BankHandle[sizeof(BankHandle) == 0x14 ? 1: - 1];
typedef char offset_assert_VoiceSlot_priority[offsetof(VoiceSlot, priority) == 8 ? 1 : -1];
typedef char offset_assert_VoiceSlot_bank[offsetof(VoiceSlot, bank) == 0xC ? 1 : -1];
typedef char offset_assert_VoiceSlot_voices[offsetof(VoiceSlot, voices) == 0x10 ? 1 : -1];
typedef char offset_assert_BankHandle_container[offsetof(BankHandle, container) == 4 ? 1 : -1];
typedef char offset_assert_BankHandle_callback[offsetof(BankHandle, callback) == 0xC ? 1 : -1];
typedef char offset_assert_BankHandle_context[offsetof(BankHandle, context) == 0x10 ? 1 : -1];
typedef char size_assert_BankHeader[sizeof(BankHeader) == 0x10 ? 1: - 1];
typedef char size_assert_BankEntry[sizeof(BankEntry) == 0x10 ? 1: - 1];
typedef char size_assert_Tone[sizeof(Tone) == 0x40 ? 1: - 1];
typedef char tone_note_min_offset[offsetof(Tone, note_min) == 8 ? 1 : -1];
typedef char tone_note_max_offset[offsetof(Tone, note_max) == 9 ? 1 : -1];
typedef char size_assert_AudioVoice[sizeof(AudioVoice) == 0x10C ? 1: - 1];
typedef char size_assert_BankChannel[sizeof(BankChannel) == 0x44 ? 1: - 1];
typedef char size_assert_SequencePlayback[sizeof(SequencePlayback) == 0x58 ? 1: - 1];
typedef char offset_assert_SequencePlayback_status[offsetof(SequencePlayback, status) == 0x30 ? 1 : -1];
typedef char offset_assert_SequencePlayback_seconds_per_beat[offsetof(SequencePlayback, seconds_per_beat) == 0x34 ? 1 : -1];
typedef char size_assert_SequencePlayback_start_ticks[sizeof(((SequencePlayback *)0)->start_ticks) == 8 ? 1 : -1];
typedef char size_assert_SequencePlayback_last_ticks[sizeof(((SequencePlayback *)0)->last_ticks) == 8 ? 1 : -1];
typedef char offset_assert_SequencePlayback_start_high[offsetof(SequencePlayback, start_high) == 0x20 ? 1 : -1];
typedef char offset_assert_SequencePlayback_start_low[offsetof(SequencePlayback, start_low) == 0x24 ? 1 : -1];
typedef char offset_assert_SequencePlayback_last_high[offsetof(SequencePlayback, last_high) == 0x28 ? 1 : -1];
typedef char offset_assert_SequencePlayback_last_low[offsetof(SequencePlayback, last_low) == 0x2C ? 1 : -1];
typedef char offset_assert_SequencePlayback_start_ticks[offsetof(SequencePlayback, start_ticks) == 0x20 ? 1 : -1];
typedef char offset_assert_SequencePlayback_last_ticks[offsetof(SequencePlayback, last_ticks) == 0x28 ? 1 : -1];
typedef char offset_assert_AudioBank_started[offsetof(AudioBank, started) == 0x40 ? 1 : -1];
typedef char size_assert_AudioBank[sizeof(AudioBank) == 0x14F0 ? 1: - 1];
typedef char size_assert_SampleHeader[sizeof(SampleHeader) == 0x50 ? 1: - 1];
typedef char size_assert_AudioEngine[sizeof(AudioEngine) == 0x14270 ? 1: - 1];
typedef char offset_assert_AudioVoice_voice[offsetof(AudioVoice, voice) == 0x34 ? 1: - 1];
typedef char offset_assert_AudioVoice_envelope_state[offsetof(AudioVoice, envelope_state) == 0xD8 ? 1: - 1];
typedef char offset_assert_AudioVoice_channel[offsetof(AudioVoice, channel) == 0x108 ? 1: - 1];
typedef char offset_assert_AudioBank_playback[offsetof(AudioBank, playback) == 0x48 ? 1: - 1];
typedef char offset_assert_AudioBank_links[offsetof(AudioBank, links) == 0xA0 ? 1: - 1];
typedef char offset_assert_AudioBank_channels[offsetof(AudioBank, channels) == 0xA4 ? 1: - 1];
typedef char offset_assert_AudioBank_queue[offsetof(AudioBank, queue) == 0x4E4 ? 1: - 1];
typedef char offset_assert_AudioBank_readIndex[offsetof(AudioBank, readIndex) == 0x14E4 ? 1: - 1];
typedef char offset_assert_AudioBank_writeIndex[offsetof(AudioBank, writeIndex) == 0x14E8 ? 1: - 1];
typedef char offset_assert_AudioBank_count[offsetof(AudioBank, count) == 0x14EC ? 1: - 1];
typedef char offset_assert_GcaxTables_attack[offsetof(GcaxTables, attack) == 0x260 ? 1: - 1];
typedef char offset_assert_GcaxTables_decay[offsetof(GcaxTables, decay) == 0x360 ? 1: - 1];
typedef char offset_assert_AudioBank_effect_volume[offsetof(AudioBank, effect_volume) == 0x3C ? 1 : -1];
typedef char offset_assert_AudioEngine_interrupt_mode[offsetof(AudioEngine, interrupt_mode) == 0x13838 ? 1 : -1];
typedef char offset_assert_AudioEngine_callbacks_in_interrupt[offsetof(AudioEngine, callbacks_in_interrupt) == 0x13839 ? 1 : -1];

typedef char offset_assert_AudioEngine_active[offsetof(AudioEngine, active) == 0x0 ? 1: - 1];
typedef char offset_assert_AudioEngine_bytes[offsetof(AudioEngine, bytes) == 0x4 ? 1: - 1];
typedef char offset_assert_AudioEngine_updating[offsetof(AudioEngine, updating) == 0x8 ? 1: - 1];
typedef char offset_assert_AudioEngine_voice_count[offsetof(AudioEngine, voice_count) == 0xC ? 1: - 1];
typedef char offset_assert_AudioEngine_slot_count[offsetof(AudioEngine, slot_count) == 0x10 ? 1: - 1];
typedef char offset_assert_AudioEngine_clock[offsetof(AudioEngine, clock) == 0x18 ? 1: - 1];
typedef char offset_assert_AudioEngine_previous_clock[offsetof(AudioEngine, previous_clock) == 0x20 ? 1: - 1];
typedef char offset_assert_AudioEngine_delta[offsetof(AudioEngine, delta) == 0x28 ? 1: - 1];
typedef char offset_assert_AudioEngine_master_volume[offsetof(AudioEngine, master_volume) == 0x2C ? 1: - 1];
typedef char offset_assert_AudioEngine_max_voices[offsetof(AudioEngine, max_voices) == 0x38 ? 1: - 1];
typedef char offset_assert_AudioEngine_acquired_voices[offsetof(AudioEngine, acquired_voices) == 0x3C ? 1: - 1];
typedef char offset_assert_AudioEngine_callback_count[offsetof(AudioEngine, callback_count) == 0x40 ? 1: - 1];
typedef char offset_assert_AudioEngine_pause_mode[offsetof(AudioEngine, pause_mode) == 0x44 ? 1: - 1];
typedef char offset_assert_AudioEngine_next_slot[offsetof(AudioEngine, next_slot) == 0x4C ? 1: - 1];
typedef char offset_assert_AudioEngine_voices[offsetof(AudioEngine, voices) == 0x50 ? 1: - 1];
typedef char offset_assert_AudioEngine_voice_slots[offsetof(AudioEngine, voice_slots) == 0x4350 ? 1: - 1];
typedef char offset_assert_AudioEngine_heap[offsetof(AudioEngine, heap) == 0x4850 ? 1: - 1];
typedef char offset_assert_AudioEngine_heap_bytes[offsetof(AudioEngine, heap_bytes) == 0x4854 ? 1: - 1];
typedef char offset_assert_AudioEngine_requests[offsetof(AudioEngine, requests) == 0x4858 ? 1: - 1];
typedef char offset_assert_AudioEngine_active_requests[offsetof(AudioEngine, active_requests) == 0x5058 ? 1: - 1];
typedef char offset_assert_AudioEngine_owner[offsetof(AudioEngine, owner) == 0x5098 ? 1: - 1];
typedef char offset_assert_AudioEngine_callbacks[offsetof(AudioEngine, callbacks) == 0x509C ? 1: - 1];
typedef char offset_assert_AudioEngine_contexts[offsetof(AudioEngine, contexts) == 0x519C ? 1: - 1];
typedef char offset_assert_AudioEngine_aram_bytes[offsetof(AudioEngine, aram_bytes) == 0x52A0 ? 1: - 1];
typedef char offset_assert_AudioEngine_aram_available[offsetof(AudioEngine, aram_available) == 0x52A4 ? 1: - 1];
typedef char offset_assert_AudioEngine_aram_next[offsetof(AudioEngine, aram_next) == 0x52A8 ? 1: - 1];
typedef char offset_assert_AudioEngine_aram_allocation[offsetof(AudioEngine, aram_allocation) == 0x52AC ? 1: - 1];
typedef char offset_assert_AudioEngine_silence[offsetof(AudioEngine, silence) == 0x52B0 ? 1: - 1];
typedef char offset_assert_AudioEngine_wave_sizes[offsetof(AudioEngine, wave_sizes) == 0x52B4 ? 1: - 1];
typedef char offset_assert_AudioEngine_waves[offsetof(AudioEngine, waves) == 0x52F4 ? 1: - 1];
typedef char offset_assert_AudioEngine_programs[offsetof(AudioEngine, programs) == 0x5374 ? 1: - 1];
typedef char offset_assert_AudioEngine_sequences[offsetof(AudioEngine, sequences) == 0x53F4 ? 1: - 1];
typedef char offset_assert_AudioEngine_slots[offsetof(AudioEngine, slots) == 0x5478 ? 1: - 1];
typedef char offset_assert_AudioEngine_mono[offsetof(AudioEngine, mono) == 0xFBFA ? 1: - 1];
typedef char offset_assert_AudioEngine_currentGroup[offsetof(AudioEngine, currentGroup) == 0xFBFC ? 1: - 1];
typedef char offset_assert_AudioEngine_reverb_std[offsetof(AudioEngine, reverb_std) == 0xFC04 ? 1: - 1];
typedef char offset_assert_AudioEngine_reverb_hi[offsetof(AudioEngine, reverb_hi) == 0xFD58 ? 1: - 1];
typedef char offset_assert_AudioEngine_chorus[offsetof(AudioEngine, chorus) == 0xFF38 ? 1: - 1];
typedef char offset_assert_AudioEngine_delay[offsetof(AudioEngine, delay) == 0xFFD4 ? 1: - 1];
typedef char offset_assert_AudioEngine_output_mode[offsetof(AudioEngine, output_mode) == 0x1383C ? 1: - 1];
typedef char offset_assert_AudioEngine_surround[offsetof(AudioEngine, surround) == 0x13840 ? 1: - 1];
typedef char offset_assert_AudioEngine_rate[offsetof(AudioEngine, rate) == 0x13844 ? 1: - 1];
typedef char offset_assert_AudioEngine_note_on_count[offsetof(AudioEngine, note_on_count) == 0x13848 ? 1: - 1];
typedef char offset_assert_AudioEngine_note_off_count[offsetof(AudioEngine, note_off_count) == 0x1385C ? 1: - 1];
typedef char offset_assert_AudioEngine_handles[offsetof(AudioEngine, handles) == 0x13D68 ? 1: - 1];
typedef char offset_assert_AudioEngine_asynchronous[offsetof(AudioEngine, asynchronous) == 0x14268 ? 1: - 1];
extern AudioEngine * gcaxAudioEngine;
extern const f32 gcaxVoiceEnvelopeRangeDb;
extern const char gcax_snd_memory_ax_sdlib_panic_no_more_at_format[];
extern const char gcax_snd_memory_gcax_snd_memory_c_text[];
extern const char gcax_snd_memory_ax_sdlib_panic_arq_not_found_at_format[];
extern const char gcax_snd_memory_ax_sdlib_gacx_snd_malloc_failed_should_not_happen_rest_format[];
extern const char gcax_snd_memory_ax_sdlib_gcax_new_aram_bank_failed_should_not_happen_format[];
extern const char gcax_sound_gcax_conf_text[];
extern const char gcax_engine_ax_sdlib_aram_rest_format[];
extern const char gcax_engine_ax_sdlib_panic_cannot_allocate_memory_format[];
extern const char gcax_engine_ax_sdlib_allocated_format[];
extern LookupPair gcaxVolumeToDecibelTable[1025];
extern u32 gcaxDecimalDigitValues[23];
extern Command gcaxOptionCommands[];
extern GcaxTables gcax_tables;
extern char gcaxOptionParserWorkspace[];
typedef struct GcaxParserTokens {
    char line[0x104];
    char number[0x100];
} GcaxParserTokens;

size_assert(GcaxParserTokens, 0x204);
extern GcaxParserTokens gcax_parser_tokens;
extern const char *gcax_option_file_path;
extern char * gcaxOptionTokenCursor;
extern s32 gcaxOctaveFrequencyRatio;
extern int gcaxOptionTokenWasQuoted;
extern int gcaxOptionIntegerError;
extern int gcaxOptionFileLineNumber;
extern u8 * gcaxEngineAllocation;
extern const char gcax_sound_line_text[8];
extern const char gcax_reason_separator[3];
extern const char gcax_error_reason_format[8];
extern const f32 gcaxVolumeTableOverflowValue;
extern const f32 gcaxFinishedVoiceEnvelopeThreshold;
extern const f32 gcaxPausedVoiceEnvelopeVolume;
extern const f32 gcaxPausedVoiceEnvelopeDb;
extern const f32 gcaxEnvelopeUpdateInterval;
extern const f32 gcaxPitchRatioFixedPointScale;
extern const f32 gcaxBankVolumeIndexScale;
extern const f32 gcaxSilentVoiceLevelDb;
extern const f32 gcaxVoiceAttenuationBit0Db;
extern const f32 gcaxVoiceAttenuationBit1Db;
extern const f32 gcaxVoiceAttenuationBit2Db;
extern const f32 gcaxVoiceAttenuationBit3Db;
extern const f32 gcaxVoiceAttenuationBit4Db;
extern const f32 gcaxVoiceAttenuationBit5Db;
extern const f32 gcaxVoiceAttenuationBit6Db;
extern const f32 gcaxVoiceAttenuationBit7Db;
extern const f32 gcaxMonoDownmixGain;
extern const f32 gcaxAxMixGainScale;
extern const f32 gcaxAuxiliaryGainLimit;
extern const f32 gcaxRateRounding;
extern const f32 gcaxSampleRate;
extern const f64 gcaxBaseOctaveFrequency;
extern const f64 gcaxFractionalPitchScale;
extern const f64 gcaxSemitoneFrequencyRatio;
extern const f64 gcaxEighthSemitoneFrequencyRatio;
extern const f64 gcaxFinePitchStepRatio;
extern const f32 gcaxRampEndTime;
extern const f32 gcaxRampInactiveTime;
extern const f32 gcaxRampFullProgress;
extern const f32 gcaxRampUpdateInterval;
extern const f32 gcaxDefaultChannelGain;
extern const f32 gcaxMasterVolumeMaxDb;
extern const f32 gcaxMasterVolumeMinDb;
extern const f32 gcaxDefaultMidiTempoBpm;
extern const f32 gcaxSecondsPerMinute;
extern const f32 gcaxMicrosecondsPerMinute;
s32 gcaxTransferToAram(void * source, u32 destination, u32 bytes, Completion callback, void * context, s32 asynchronous);
void gcaxTransferToAramSync(void * source, u32 destination, u32 bytes, Completion callback, void * context);
void gcaxArqComplete(u32 request);
void gcaxSndFree(void * memory);
void * gcaxSndMalloc(u32 bytes);
void gcaxInitSoundHeap(void * memory, u32 bytes);
s32 gcaxLoadSequenceBank(s32 index, const BankHeader * bank, Completion callback, void * context, s32 asynchronous);
s32 gcaxLoadWaveProgramBank(s32 index, const void * container, Completion callback, void * context, s32 asynchronous);
s32 gcaxNewAramBank(s32 index, s32 bytes);
void GCAXReadOptionFile(void);
int GCAXReadInterruptOption(int count, char * * args);
int GCAXReadRateOption(int count, char **arguments);
int GCAXReadSurroundOption(int count, char **arguments);
int GCAXReadOutputOption(int count, char * * args);
int GCAXReadWaveSizeOption(int count, char **arguments);
int GCAXReadReverbMixOption(int count, char **arguments);
int GCAXReadReverbCrosstalkOption(int count, char **arguments);
int GCAXReadReverbColorationOption(int count, char **arguments);
int GCAXReadReverbDampingOption(int count, char **arguments);
int GCAXReadReverbPreDelayOption(int count, char **arguments);
int GCAXReadReverbTimeOption(int count, char **arguments);
int GCAXParseOptionInteger(const char * text);
char * GCAXReadOptionToken(char * line);
char * GCAXFormatOptionInteger(int value);
float gcaxVolumeToDecibels(float input);
Link * GCAXNextLink(Link * * head, Link * current);
Link * GCAXFindLink(Link * * head, int(* predicate)(Link *));
void GCAXClearLinks(Link * * head, LinkCleanup cleanup);
void GCAXRemoveLink(Link * target, Link * * list, void(* cleanup)(Link *));
Link * GCAXAllocLink(unsigned long size, Link * * list, void(* initialize)(Link *));
void GCAXReleaseFinishedVoiceGroups(Link * * groups);
void GCAXPauseVoiceGroups(void * list);
void GCAXResumeVoiceGroups(Link * * list);
int GCAXIsCurrentVoiceGroupLink(Link * node);
void GCAXClearVoiceGroups(Link * * head);
void GCAXUnlinkVoiceGroup(Link * * head, Link * item);
void GCAXReleaseVoiceGroupLink(Link * item);
Link * GCAXNextVoiceGroupLink(Link * * head, Link * current);
Link * GCAXAppendVoiceGroupLink(Link * * head, void * value);
VoiceSlot * GCAXStartMidiVoiceGroup(AudioBank * bank, s32 channel, s32 note, s32 velocity, s32 priority);
int GCAXCountActiveVoiceGroups(void);
VoiceSlot * GCAXAcquirePriorityVoiceGroup(s32 priority, s32 requested);
void GCAXResumeVoice(AudioVoice * work);
void GCAXPauseVoice(AudioVoice * p);
void GCAXAdvanceVoiceEnvelope(AudioVoice * voice);
void GCAXClearVoiceLinks(Link * * head);
void GCAXReleaseVoiceLink(Link * item);
Link * GCAXNextVoiceLink(Link * * head, Link * current);
Link * GCAXAppendVoiceLink(Link * * head, void * value);
void GCAXApplyVoicePitch(AudioVoice * work, int key, float ratio);
void GCAXApplyVoiceMixLevels(AudioVoice * voice, AudioBank * bank);
void GCAXInitBankVoiceLinks(Link * * voices, s32 bank_index, u32 program_index, s32 note, s32 velocity);
s32 GCAXCountProgramVoices(s32 bank_index, u32 program_index, s32 note);
void GCAXInitBankVoice(s32 bank_index, AudioVoice * work, void * group_data, void * bank_data, Tone * tone, s32 note, u8 * velocity_table, s32 velocity);
f32 GCAXPitchToSrcRatio(s32 pitch);
u32 GCAXPitchToSampleRate(s32 pitch, f32 base);
float GCAXPitchRampRatio(int pitch);
float GCAXMidiNoteRatio(int note, int fraction, int base);
int GCAXCountActiveVoices(void);
AudioVoice * GCAXAcquireBankVoice(VoiceSlot * owner, int state, int value);
void GCAXInitAxVoicePool(void);
void SetGcaxBankEffectVolume(AudioBank * p, float value);
void SetGcaxPitchRamp(AudioBank * work, float target, float duration);
void UpdateGcaxPitchRamp(AudioBank * work);
void SetGcaxVolumeRamp(AudioBank * work, float target, float duration);
void UpdateGcaxVolumeRamp(AudioBank * work);
void GCAXRefreshMasterVolume(void);
void GCAXUpdateBankVoices(AudioBank * bank);
void GCAXUpdateBankPitchBend(AudioBank * p);
void GCAXMidiControlChange(AudioBank *bank, u8 channel, u8 controller, u8 value);
void GCAXNoteOff(AudioBank * bank, u8 channel, u8 note);
void GCAXProcessMidiQueue(AudioBank * bank);
void GCAXQueueMidiEvent(AudioBank * work, int value);
void GCAXResetVoiceOwner(void * p);
AudioBank * GCAXCreateBank(void);
void GCAXResetBankChannel(AudioBank * work, int channel);
void GCAXSetAuxEffect(int bus, int mode);
void GCAXAudioFrameCallback(void);
void SetGcaxMasterVolume(float volume);
void SetGcaxMonoMode(int enabled);
void UpdateGcaxEngineVoices(void);
void GCAXShutdownEffects(void);
s32 GCAXInitEngine(s32 max_voices, u32 memory_size, u32 aram_size);
void GCAXLoadEngineOptions(void);
void GCAXAllocateEngine(u32 size);
int GCAXShutdown(void);
int GCAXSetBankEffectLevel(AudioBank * slot, s8 volume);
int GCAXGetBankStatus(AudioBank * bank, BankStatus * result);
int GCAXResumeBank(AudioBank * bank);
int GCAXPauseBank(AudioBank * bank);
s32 GCAXRampBankVolume(AudioBank * bank, s8 volume, s32 duration);
s32 GCAXRampBankPitch(AudioBank * bank, s16 pitch, s32 duration);
int GCAXRampBankPan(AudioBank *bank, s8 pan, s32 duration);
int GCAXStopBank(AudioBank * bank);
int GCAXStartBankTrack(AudioBank * bank, char channel, char value, s32 mode);
s32 GCAXResetAllBankChannels(void);
int GCAXClearOutputRouting(void);
int GCAXRestoreOutputRouting(s32 new_fx_prg_num, s32 new_fx_out_num);
int GCAXUpdateVoicesWithMode(s32 mode);
int GCAXUpdateVoices(void);
int GCAXCheckMidiService(s32, s32, s32);
s32 GCAXSetBankCommandValue(AudioBank * bank, const u8 * command, s32 parameter);
s32 GCAXSetBankCommandValues(AudioBank * bank, u8 * command, s32 status, ...);
int GCAXCreateBankHandle(void * * out);
int GCAXCheckActiveBankHandle(void * handle);
s32 GCAXLoadBankContainer(BankHandle * handle);
s32 GCAXLoadBankWavePart(BankHandle * handle, s32 kind, s8 index);
int GCAXReleaseBankHandle(BankHandle * handle);
int GCAXSetAsyncLoading(int enabled);
int GCAXSetBankHandleSource(BankHandle * event, const BankHeader * container, u32 containerBytes, Completion callback, void * context);
int GCAXAllocBankHandle(void * * out);
s32 GCAXSetMasterLevel(s8 value);
int GCAXSetOutputMode(int mode);
int GCAXInitDefaultEngine(s32 wrk_ptr, s32 mem_blk_handle_max, s32 second_host_cmd_max);
int GCAXCheckRetraceService(void);
void GCAXResumeBankVoices(AudioBank * resource);
void GCAXPauseBankVoices(AudioBank * bank);
int GCAXStopBankVoices(AudioBank * work);
s32 GCAXLoadBankTrack(AudioBank * bank, s32 bank_index, u32 track_id, s32 channel);
void GCAXAdvanceMidiSequence(AudioBank * bank);
int GCAXReadMidiVariableLength(u8 * * cursor);
/* Existing SDK providers omitted from their public headers. */
u32 ARAlloc(u32 length);
u32 ARFree(u32 *length);
void AXFXSetHooks(void *(*allocate)(u32), void (*release)(void *));

#endif
