/** Turn bank and MIDI channel state into AX voice updates and route the engine's auxiliary effects. */

#include "assets/main/gcax_channel_mix.inc"

#include <MAIN/gcax_sound_local.h>
#include <Dolphin/os.h>
#include <Dolphin/dvd.h>
#include <Dolphin/mix.h>
#include <string.h>
#include <stdarg.h>
f64 log10(f64);
f64 pow(f64, f64);
void *OSAllocFromArenaLo(u32 size, u32 align);

void SetGcaxBankEffectVolume(AudioBank *p, float value) {
    p->effect_volume = value;
}

void SetGcaxPitchRamp(AudioBank *work, float target, float duration) {
    int level = OSDisableInterrupts();
    work->pitchStart = work->pitch;
    work->pitchTarget = target;
    work->pitchDuration = duration;
    work->pitchRemaining = duration;
    if (work->pitchRemaining <= gcaxRampEndTime) {
        work->pitch = work->pitchTarget;
        work->pitchDuration = gcaxRampEndTime;
        work->pitchRemaining = gcaxRampInactiveTime;
    }
    else work->pitch = __fmadds(work->pitchTarget - work->pitchStart, gcaxRampFullProgress - work->pitchRemaining / work->pitchDuration, work->pitchStart);
    OSRestoreInterrupts(level);
}

void UpdateGcaxPitchRamp(AudioBank *work) {
    if (work->pitchRemaining >= gcaxRampEndTime) {
        work->pitchRemaining -= gcaxRampUpdateInterval;
        if (work->pitchRemaining <= gcaxRampEndTime) {
            work->pitch = work->pitchTarget;
            work->pitchDuration = gcaxRampEndTime;
            work->pitchRemaining = gcaxRampInactiveTime;
        }
        else work->pitch = __fmadds(work->pitchTarget - work->pitchStart, gcaxRampFullProgress - work->pitchRemaining / work->pitchDuration, work->pitchStart);
    }
}

void SetGcaxVolumeRamp(AudioBank *work, float target, float duration) {
    int level = OSDisableInterrupts();
    work->volumeStart = work->volume;
    work->volumeTarget = target;
    work->volumeDuration = duration;
    work->volumeRemaining = duration;
    if (work->volumeRemaining <= gcaxRampEndTime) {
        work->volume = work->volumeTarget;
        work->volumeDuration = gcaxRampEndTime;
        work->volumeRemaining = gcaxRampInactiveTime;
    }
    else work->volume = __fmadds(work->volumeTarget - work->volumeStart, gcaxRampFullProgress - work->volumeRemaining / work->volumeDuration, work->volumeStart);
    OSRestoreInterrupts(level);
}

void UpdateGcaxVolumeRamp(AudioBank *work) {
    if (work->volumeRemaining >= gcaxRampEndTime) {
        work->volumeRemaining -= gcaxRampUpdateInterval;
        if (work->volumeRemaining <= gcaxRampEndTime) {
            work->volume = work->volumeTarget;
            work->volumeDuration = gcaxRampEndTime;
            work->volumeRemaining = gcaxRampInactiveTime;
        }
        else work->volume = __fmadds(work->volumeTarget - work->volumeStart, gcaxRampFullProgress - work->volumeRemaining / work->volumeDuration, work->volumeStart);
    }
}

#define GCAX_VISIT_ARRAY(array, index, element, action) \
    for ((index) = 0; (index) < ARRAY_COUNT(array); ++(index)) { \
        (element) = &(array)[index]; \
        action \
    }

void GCAXRefreshMasterVolume(void)
{
    BOOL enabled = OSDisableInterrupts();
    int bank_index;
    int channel_index;
    AudioBank *bank;
    BankChannel *channel;

    // Refresh the volume on every bank and channel before restoring interrupts.
    GCAX_VISIT_ARRAY(gcaxAudioEngine->slots, bank_index, bank, {
        GCAX_VISIT_ARRAY(bank->channels, channel_index, channel, {});
    });
    OSRestoreInterrupts(enabled);
}

void GCAXUpdateBankVoices(AudioBank *bank) {
    s32 channel;
    Link *outer, *inner;
    VoiceSlot *voice;
    if (bank->active) {
        outer = 0;
        while ((outer = GCAXNextVoiceGroupLink(&bank->links, outer)) != 0) {
            voice = outer->value;
            channel = voice->channel;
            inner = 0;
            while ((inner = GCAXNextVoiceLink(&((VoiceSlot *)outer->value)->voices, inner)) != 0) {
                GCAXAdvanceVoiceEnvelope(inner->value);
                GCAXApplyVoiceMixLevels(inner->value, bank);
                GCAXApplyVoicePitch(inner->value, bank->channels[channel].bend, bank->pitch);
            }
        }
    }
}

static inline void GCAXUpdateChannelBend(AudioBank *bank, int index)
{
    bank->channels[index].bend = bank->channels[index].pitch - 0x2000;
}

void GCAXUpdateBankPitchBend(AudioBank *p) {
    int i;
    if (p->active == 0) return;
    for (i = 0; i < 16; i++) {
        GCAXUpdateChannelBend(p, i);
    }
}

void GCAXMidiControlChange(AudioBank *bank, u8 channel, u8 controller, u8 value)
{
    u32 setting = value & 0x7F;
    BOOL enabled;

    switch (controller) {
    case 0:
    case 0x20:
        bank->channels[channel].bank_index = setting;
        return;
    case 7:
        bank->channels[channel].level = setting;
        return;
    case 10:
        bank->channels[channel].pan = setting;
        return;
    case 11:
        bank->channels[channel].volume = setting;
        return;
    case 0x40:
        if (setting >= 0x40) {
            bank->channels[channel].state |= 1;
        } else {
            bank->channels[channel].state &= ~1U;
        }
        return;
    case 0x79:
        enabled = OSDisableInterrupts();
        bank->channels[channel].state = 0;
        bank->channels[channel].level = 100;
        bank->channels[channel].pan = 64;
        bank->channels[channel].pitch = 0x2000;
        bank->channels[channel].volume = 127;
        bank->channels[channel].expression = 127;
        bank->channels[channel].limit = 127;
        bank->channels[channel].mask = 0x88888888;
        bank->channels[channel].left = gcaxDefaultChannelGain;
        bank->channels[channel].right = gcaxDefaultChannelGain;
        OSRestoreInterrupts(enabled);
        return;
    }
}

void GCAXNoteOff(AudioBank *bank, u8 channel, u8 note) {
    Link *item = NULL, *voice;
    VoiceSlot *slot;
    AudioVoice *work;
    while ((item = GCAXNextVoiceGroupLink(&bank->links, item)) != NULL) {
        slot = item->value;
        if (slot != NULL && slot->channel == channel && slot->note == note) {
            ++gcaxAudioEngine->note_off_count;
            voice = NULL;
            while ((voice = GCAXNextLink(&slot->voices, voice)) != NULL) {
                work = voice->value;
                if (work != NULL && work->envelope_state < 4) work->envelope_state = 4;
            }
        }
    }
}


void GCAXProcessMidiQueue(AudioBank *bank)
{
    BOOL enabled;
    Link *item;
    u32 event;
    u8 channel;
    u8 note;
    u8 velocity;
    int priority;
    VoiceSlot *slot;
    while (bank->count != 0) {
        enabled = OSDisableInterrupts();
        --bank->count;
        event = bank->queue[bank->readIndex];
        ++bank->readIndex;
        bank->readIndex %= 1024;
        OSRestoreInterrupts(enabled);
        channel = (event >> 24) & 15;
        note = (u8)(event >> 16);
        velocity = (u8)(event >> 8);
        priority = (s8)(event & 0xFF);
        switch ((event >> 24) & 0xF0) {
        case 0x80:
            if (!(bank->channels[channel].state & 1)) GCAXNoteOff(bank, channel, note);
            break;
        case 0x90:
            if (velocity != 0) {
                item = GCAXAppendVoiceGroupLink(&bank->links, NULL);
                if (item != NULL) {
                    slot = GCAXStartMidiVoiceGroup(bank, channel, note, velocity, priority);
                    if (slot == NULL) GCAXUnlinkVoiceGroup(&bank->links, item);
                    else {
                        slot->bank = bank;
                        slot->note = note;
                        slot->channel = channel;
                        item->value = slot;
                    }
                }
            }
            else if (!(bank->channels[channel].state & 1)) GCAXNoteOff(bank, channel, note);
            break;
        case 0xA0: /* Polyphonic key pressure */
            break;
        case 0xB0:
            GCAXMidiControlChange(bank, channel, note, velocity);
            break;
        case 0xC0:
            bank->channels[channel].program = note & 0x7F;
            break;
        case 0xD0: /* Channel pressure */
            break;
        case 0xE0: {
            u16 pitch = ((velocity & 0x7F) << 7) + (note & 0x7F);
            bank->channels[channel].pitch = pitch & 0x3FFF;
            GCAXUpdateChannelBend(bank, channel);
            break;
        }
        }
    }
}


void GCAXQueueMidiEvent(AudioBank *work, int value) {
    int level = OSDisableInterrupts();
    if (work->count < 1024) {
        work->queue[work->writeIndex] = value;
        ++work->count;
        ++work->writeIndex;
        work->writeIndex %= 1024;
    }
    OSRestoreInterrupts(level);
}

void GCAXResetVoiceOwner(void *p) {
    typedef struct Owner {
        u32 state;
        u8 layout04[0x9c];
        Link *head;
    }
    Owner;
    typedef char owner_prefix_size_assert[sizeof(Owner) == 0xA4 ? 1 : -1];
    typedef char owner_state_offset_assert[offsetof(Owner, state) == 0 ? 1 : -1];
    typedef char owner_head_offset_assert[offsetof(Owner, head) == 0xA0 ? 1 : -1];
    Owner *owner = p;
    int state = OSDisableInterrupts();
    if (owner->head) {
        GCAXClearVoiceGroups(&owner->head);
        owner->head = 0;
    }
    owner->state = 0;
    OSRestoreInterrupts(state);
}

AudioBank *GCAXCreateBank(void) {
    BOOL interrupts = OSDisableInterrupts();
    BOOL channel_interrupts;
    s32 index;
    AudioBank *bank;
    f32 channel_gain;
    for (index = 0; index < 8; index++) {
        if (gcaxAudioEngine->slots[index].active == 0) goto bank_found;
    }
    OSRestoreInterrupts(interrupts);
    return 0;
bank_found:
    bank = &gcaxAudioEngine->slots[index];
    memset(bank, 0, sizeof(*bank));
    bank->active = 1;
    bank->volume = gcaxRampEndTime;
    bank->volumeDefaultZero = gcaxRampEndTime;
    bank->pitch = gcaxRampFullProgress;
    bank->value28 = gcaxRampEndTime;
    bank->volumeDefaultUnity = gcaxRampFullProgress;
    bank->volumeRemaining = gcaxRampInactiveTime;
    bank->pitchRemaining = gcaxRampInactiveTime;
    channel_gain = gcaxDefaultChannelGain;
    for (index = 0; index < 16; index++) {
        bank->channels[index].index = index;
        channel_interrupts = OSDisableInterrupts();
        bank->channels[index].state = 0;
        bank->channels[index].level = 100;
        bank->channels[index].pan = 64;
        bank->channels[index].pitch = 0x2000;
        bank->channels[index].volume = 127;
        bank->channels[index].expression = 127;
        bank->channels[index].limit = 127;
        bank->channels[index].mask = 0x88888888;
        bank->channels[index].left = channel_gain;
        bank->channels[index].right = channel_gain;
        OSRestoreInterrupts(channel_interrupts);
    }
    OSRestoreInterrupts(interrupts);
    return bank;
}


void GCAXResetBankChannel(AudioBank *work, int channel) {
    int level = OSDisableInterrupts();
    work->channels[channel].state = 0;
    work->channels[channel].level = 100;
    work->channels[channel].pan = 64;
    work->channels[channel].pitch = 8192;
    work->channels[channel].volume = 127;
    work->channels[channel].expression = 127;
    work->channels[channel].limit = 127;
    work->channels[channel].mask = 0x88888888;
    work->channels[channel].left = gcaxDefaultChannelGain;
    work->channels[channel].right = gcaxDefaultChannelGain;
    OSRestoreInterrupts(level);
}

void GCAXSetAuxEffect(int bus, int mode) {
    void (*callback)(void *, void *);
    void *work;
    switch (mode) {
    default:
        return;
    case 0:
        callback = 0;
        work = 0;
        break;
    case 1:
        callback = AXFXReverbStdCallback;
        work = &gcaxAudioEngine->reverb_std;
        break;
    case 2:
        callback = AXFXReverbHiCallback;
        work = &gcaxAudioEngine->reverb_hi;
        break;
    case 3:
        callback = (void (*)(void *, void *))AXFXChorusCallback;
        work = &gcaxAudioEngine->chorus;
        break;
    case 4:
        callback = (void (*)(void *, void *))AXFXDelayCallback;
        work = &gcaxAudioEngine->delay;
        break;
    }
    switch (bus) {
    case 0:
        AXRegisterAuxACallback(callback, work);
        break;
    case 1:
        AXRegisterAuxBCallback(callback, work);
        break;
    }
}

/** Service voices and publish mixer settings at the AX frame boundary. */
void GCAXAudioFrameCallback(void) {
    AudioEngine *work = gcaxAudioEngine;
    if (work && work->interrupt_mode) {
        ++work->callbacks_in_interrupt;
        OSEnableInterrupts();
        if (gcaxAudioEngine && gcaxAudioEngine->active) {
            UpdateGcaxEngineVoices();
            gcaxAudioEngine->callback_count += (u32)1;
        }
        OSDisableInterrupts();
        MIXUpdateSettings();
    }
    else {
        if (work && work->active) UpdateGcaxEngineVoices();
        MIXUpdateSettings();
    }
}

void SetGcaxMasterVolume(float volume) {
    if (volume > gcaxMasterVolumeMaxDb) volume = gcaxMasterVolumeMaxDb;
    if (volume < gcaxMasterVolumeMinDb) volume = gcaxMasterVolumeMinDb;
    gcaxAudioEngine->master_volume = volume;
    GCAXRefreshMasterVolume();
}

void SetGcaxMonoMode(int enabled) {
    gcaxAudioEngine->mono = enabled ? 1 : 0;
}

/** Advance sequences and ramps, apply channel controls and retire finished voice groups. */
void UpdateGcaxEngineVoices(void) {
    int i;
    int state;
    if (!gcaxAudioEngine || gcaxAudioEngine->active == 0) return;
    state = OSDisableInterrupts();
    gcaxAudioEngine->updating++;
    OSRestoreInterrupts(state);
    if (gcaxAudioEngine->updating != 1) {
        gcaxAudioEngine->missed_updates++;
        state = OSDisableInterrupts();
        gcaxAudioEngine->updating--;
        OSRestoreInterrupts(state);
        return;
    }
    gcaxAudioEngine->previous_clock.ticks = gcaxAudioEngine->clock.ticks;
    gcaxAudioEngine->clock.ticks = OSGetTime();
    gcaxAudioEngine->slot_count = GCAXCountActiveVoiceGroups();
    gcaxAudioEngine->voice_count = GCAXCountActiveVoices();
    for (i = 0; i < 8; i++) {
        if (gcaxAudioEngine->slots[i].active != 0) {
            GCAXAdvanceMidiSequence(&gcaxAudioEngine->slots[i]);
            GCAXProcessMidiQueue(&gcaxAudioEngine->slots[i]);
        }
        UpdateGcaxVolumeRamp(&gcaxAudioEngine->slots[i]);
        UpdateGcaxPitchRamp(&gcaxAudioEngine->slots[i]);
        GCAXUpdateBankPitchBend(&gcaxAudioEngine->slots[i]);
        GCAXUpdateBankVoices(&gcaxAudioEngine->slots[i]);
        GCAXReleaseFinishedVoiceGroups(&gcaxAudioEngine->slots[i].links);
    }
    gcaxAudioEngine->slot_count = GCAXCountActiveVoiceGroups();
    gcaxAudioEngine->voice_count = GCAXCountActiveVoices();
    state = OSDisableInterrupts();
    gcaxAudioEngine->updating--;
    OSRestoreInterrupts(state);
}

const f32 gcaxRampEndTime =
ASSET_gcaxRampEndTime
;
const f32 gcaxRampInactiveTime =
ASSET_gcaxRampInactiveTime
;
const f32 gcaxRampFullProgress =
ASSET_gcaxRampFullProgress
;
const f32 gcaxRampUpdateInterval =
ASSET_gcaxRampUpdateInterval
;
const f32 gcaxDefaultChannelGain =
ASSET_gcaxDefaultChannelGain
;
const f32 gcaxMasterVolumeMaxDb __attribute__((aligned(8))) = 0.0f;
const f32 gcaxMasterVolumeMinDb =
ASSET_gcaxMasterVolumeMinDb
;

#include <MAIN/gcax_sound_local.h>
#include <Dolphin/os.h>
#include <Dolphin/dvd.h>
#include <Dolphin/mix.h>
#include <string.h>
#include <stdarg.h>
f64 log10(f64);
f64 pow(f64, f64);
void *OSAllocFromArenaLo(u32 size, u32 align);
static inline int GCAXValidateBank(AudioBank *bank)
{
    int i;
    if (bank == NULL) return 0x07000103;
    for (i = 0; i < 8; ++i) {
        if (bank == &gcaxAudioEngine->slots[i]) {
            if (bank->active != 0) return 0;
            break;
        }
    }
    return 0x07000102;
}

static inline s32 GCAXValidateHandle(BankHandle *handle)
{
    s32 i;
    if (handle == NULL) return 0x07000103;
    for (i = 0; i < 64; ++i) {
        if (handle == &gcaxAudioEngine->handles[i]) {
            if (handle->used != 0) return 0;
            break;
        }
    }
    return 0x07000102;
}

void GCAXShutdownEffects(void) {
    u32 freed;
    if (gcaxAudioEngine) {
        int enabled = OSDisableInterrupts();
        gcaxAudioEngine->active = 0;
        gcaxAudioEngine->updating++;
        OSRestoreInterrupts(enabled);
    }
    AXFXReverbStdShutdown(&gcaxAudioEngine->reverb_std);
    AXFXReverbHiShutdown(&gcaxAudioEngine->reverb_hi);
    AXFXChorusShutdown(&gcaxAudioEngine->chorus);
    AXFXDelayShutdown(&gcaxAudioEngine->delay);
    if (gcaxAudioEngine) {
        gcaxAudioEngine = 0;
        gcaxEngineAllocation = 0;
        ARFree(&freed);
    }
}

s32 GCAXInitEngine(s32 max_voices, u32 memory_size, u32 aram_size) {
    void *silence;
    GCAXAllocateEngine(memory_size);
    gcaxAudioEngine->bytes = 0x14270;
    gcaxAudioEngine->master_volume = 0.0f;
    gcaxAudioEngine->owner = 15;
    gcaxAudioEngine->max_voices = max_voices;
    gcaxAudioEngine->aram_bytes = aram_size;
    gcaxAudioEngine->aram_allocation = ARAlloc(gcaxAudioEngine->aram_bytes);
    gcaxAudioEngine->aram_next = (gcaxAudioEngine->aram_allocation + 31) & ~31U;
    gcaxAudioEngine->aram_available = gcaxAudioEngine->aram_bytes - (gcaxAudioEngine->aram_next - gcaxAudioEngine->aram_allocation);
    silence = (void *)(((u32)((u8 *)gcaxAudioEngine) + 0x13867) & ~31U);
    memset(silence, 0, 0x500);
    gcaxTransferToAramSync(silence, gcaxAudioEngine->aram_next, 0x500, 0, 0);
    gcaxAudioEngine->silence = gcaxAudioEngine->aram_next;
    gcaxAudioEngine->aram_next += 0x500;
    gcaxAudioEngine->aram_available -= 0x500;
    gcaxAudioEngine->rate = 1.0f;
    GCAXLoadEngineOptions();
    gcaxAudioEngine->pause_mode = 1;
    GCAXInitAxVoicePool();
    AXFXSetHooks(gcaxSndMalloc, gcaxSndFree);
    AXFXReverbStdInit(&gcaxAudioEngine->reverb_std);
    AXFXReverbHiInit(&gcaxAudioEngine->reverb_hi);
    AXFXChorusInit(&gcaxAudioEngine->chorus);
    AXFXDelayInit(&gcaxAudioEngine->delay);
    gcaxAudioEngine->active = 1;
    return 0;
}

void GCAXLoadEngineOptions(void) {
    int i;
    gcaxAudioEngine->wave_sizes[0] = 512000;
    gcaxAudioEngine->wave_sizes[1] = 460000;
    gcaxAudioEngine->wave_sizes[2] = 360000;
    gcaxAudioEngine->wave_sizes[3] = 400000;
    gcaxAudioEngine->wave_sizes[4] = 360000;
    gcaxAudioEngine->wave_sizes[5] = 360000;
    gcaxAudioEngine->wave_sizes[6] = 140000;
    gcaxAudioEngine->wave_sizes[7] = 100000;
    gcaxAudioEngine->wave_sizes[8] = 170016;
    gcaxAudioEngine->wave_sizes[9] = 200000;
    gcaxAudioEngine->wave_sizes[10] = 240000;
    gcaxAudioEngine->wave_sizes[11] = 24000;
    gcaxAudioEngine->wave_sizes[12] = 400000;
    gcaxAudioEngine->wave_sizes[13] = 40000;
    GCAXReadOptionFile();
    for (i = 0; i < 16; i++) {
        u32 size = gcaxAudioEngine->wave_sizes[i];
        if (size) gcaxNewAramBank(i, (size + 31) & ~31);
    }
    OSReport(gcax_engine_ax_sdlib_aram_rest_format, gcaxAudioEngine->aram_available);
}

void GCAXAllocateEngine(u32 size) {
    int saved;
    u8 *allocation;
    void *heap;
    saved = OSDisableInterrupts();
    allocation = OSAllocFromArenaLo(size, 32);
    if (!allocation) {
        OSReport(gcax_engine_ax_sdlib_panic_cannot_allocate_memory_format, size);
        for (;;) {
        }
    }
    OSReport(gcax_engine_ax_sdlib_allocated_format, size);
    gcaxEngineAllocation = allocation;
    gcaxAudioEngine = (AudioEngine *)(((u32)allocation + 31) & ~31);
    gcaxAudioEngine->active = 0;
    OSRestoreInterrupts(saved);
    memset(gcaxAudioEngine, 0, 0x14270);
    heap = (void *)(((u32)(((u8 *)gcaxAudioEngine) + 0x14270) + 31) & ~31);
    gcaxInitSoundHeap(heap, size - ((u8 *)heap - allocation));
    gcaxAudioEngine->reverb_std.tempDisableFX = 0;
    gcaxAudioEngine->reverb_std.time = 3.0f;
    gcaxAudioEngine->reverb_std.preDelay = 0.100000001f;
    gcaxAudioEngine->reverb_std.damping = 0.5f;
    gcaxAudioEngine->reverb_std.coloration = 0.5f;
    gcaxAudioEngine->reverb_std.mix = 0.5f;
    gcaxAudioEngine->reverb_hi.tempDisableFX = 0;
    gcaxAudioEngine->reverb_hi.time = 3.0f;
    gcaxAudioEngine->reverb_hi.preDelay = 0.100000001f;
    gcaxAudioEngine->reverb_hi.damping = 0.5f;
    gcaxAudioEngine->reverb_hi.coloration = 0.5f;
    gcaxAudioEngine->reverb_hi.crosstalk = 0.300000012f;
    gcaxAudioEngine->reverb_hi.mix = 0.5f;
    gcaxAudioEngine->chorus.baseDelay = 15;
    gcaxAudioEngine->chorus.variation = 0;
    gcaxAudioEngine->chorus.period = 500;
    gcaxAudioEngine->delay.delay[0] = 500;
    gcaxAudioEngine->delay.delay[1] = 500;
    gcaxAudioEngine->delay.delay[2] = 500;
    gcaxAudioEngine->delay.feedback[0] = 50;
    gcaxAudioEngine->delay.feedback[1] = 50;
    gcaxAudioEngine->delay.feedback[2] = 50;
    gcaxAudioEngine->delay.output[0] = 100;
    gcaxAudioEngine->delay.output[1] = 100;
    gcaxAudioEngine->delay.output[2] = 100;
}

static inline void GCAXReleaseBanks(AudioEngine *engine)
{
    u32 address;
    int i;
    if (engine == NULL) return;
    /* Retail tests 64 addresses. Only the eight bank slots can pass validation. */
    address = (u32)&engine->slots[0];
    for (i = 0; i < 64; ++i) {
        AudioBank *candidate = (AudioBank *)address;
        if (gcaxAudioEngine && GCAXCheckActiveBankHandle(candidate) == 0) {
            GCAXResetVoiceOwner(candidate);
        }
        address += sizeof(AudioBank);
    }
}

int GCAXShutdown(void)
{
    if (!gcaxAudioEngine) return 0x0d000001;
    GCAXReleaseBanks(gcaxAudioEngine);
    GCAXShutdownEffects();
    return 0;
}

int GCAXSetBankEffectLevel(AudioBank *slot, s8 volume) {
    s32 error;
    if (!gcaxAudioEngine) return 0x0D000001;
    error = GCAXValidateBank(slot);
    if (error != 0) return error;
    if (volume < -127 || volume > 127) return 0x03000001;
    SetGcaxBankEffectVolume(slot, (f32)volume / 127.0f);
    return 0;
}

int GCAXGetBankStatus(AudioBank *bank, BankStatus *result) {
    int error;
    if (!gcaxAudioEngine) return 0x0d000001;
    error = GCAXValidateBank(bank);
    if (error) return error;
    result->reserved = 0;
    result->flags = 0;
    if (bank->flags & 2) result->flags |= 1;
    if (bank->flags & 1) result->flags |= 2;
    return 0;
}

int GCAXResumeBank(AudioBank *bank) {
    int error;
    if (!gcaxAudioEngine) return 0x0d000001;
    error = GCAXValidateBank(bank);
    if (error) return error;
    GCAXResumeBankVoices(bank);
    return 0;
}

int GCAXPauseBank(AudioBank *bank) {
    int error;
    if (!gcaxAudioEngine) return 0x0d000001;
    error = GCAXValidateBank(bank);
    if (error) return error;
    GCAXPauseBankVoices(bank);
    return 0;
}

s32 GCAXRampBankVolume(AudioBank *bank, s8 volume, s32 duration) {
    s32 error;
    if (gcaxAudioEngine == 0) return 0x0D000001;
    error = GCAXValidateBank(bank);
    if (error != 0) return error;
    if (volume < -127 || volume > 127) return 0x03000001;
    SetGcaxVolumeRamp((AudioBank *)bank, (f32)volume / 127.0f, (f32)duration);
    return 0;
}

s32 GCAXRampBankPitch(AudioBank *bank, s16 pitch, s32 duration) {
    AudioBank *work;
    s32 error;
    f32 target;
    work = (AudioBank *)bank;
    if (gcaxAudioEngine == 0) return 0x0D000001;
    error = GCAXValidateBank(work);
    if (error != 0) return error;
    target = GCAXPitchRampRatio(pitch);
    SetGcaxPitchRamp(work, target, (f32)duration);
    return 0;
}

int GCAXRampBankPan(AudioBank *bank, s8 pan, s32 duration)
{
    return 0;
}


int GCAXStopBank(AudioBank *bank) {
    int error;
    if (!gcaxAudioEngine) return 0x0d000001;
    error = GCAXValidateBank(bank);
    if (error) return error;
    GCAXStopBankVoices(bank);
    return 0;
}

int GCAXStartBankTrack(AudioBank *bank, char channel, char value, s32 mode) {
    int error;
    if (!gcaxAudioEngine) return 0x0d000001;
    error = GCAXValidateBank(bank);
    if (error) return error;
    if (channel < 0 || channel > 31) return 0x03000001;
    if (value < 0 || value > 127) return 0x03000001;
    GCAXLoadBankTrack(bank, channel, value, (s8)mode);
    return 0;
}

static inline void GCAXResetBankChannels(AudioEngine *engine, int index)
{
    int channel;
    AudioBank *bank = &engine->slots[index];
    if (!gcaxAudioEngine) return;
    if (GCAXCheckActiveBankHandle(bank) != 0) return;
    for (channel = 0; channel < 16; ++channel) {
        GCAXResetBankChannel(bank, channel);
    }
}

s32 GCAXResetAllBankChannels(void)
{
    int i;
    if (!gcaxAudioEngine) return 0x0D000001;
    for (i = 0; i < 8; ++i) {
        GCAXResetBankChannels(gcaxAudioEngine, i);
    }
    return 0;
}

int GCAXClearOutputRouting(void) {
    if (gcaxAudioEngine == 0) return 0x0d000001;
    GCAXSetAuxEffect(0, 0);
    GCAXSetAuxEffect(1, 0);
    return 0;
}

int GCAXRestoreOutputRouting(s32 new_fx_prg_num, s32 new_fx_out_num) {
    if (gcaxAudioEngine == 0) return 0x0d000001;
    GCAXSetAuxEffect(0, 2);
    GCAXSetAuxEffect(1, 0);
    return 0;
}

int GCAXUpdateVoicesWithMode(s32 mode) {
    int state;
    if (gcaxAudioEngine == 0) return 0x0d000001;
    state = OSDisableInterrupts();
    gcaxAudioEngine->updating++;
    OSRestoreInterrupts(state);
    UpdateGcaxEngineVoices();
    state = OSDisableInterrupts();
    gcaxAudioEngine->updating--;
    OSRestoreInterrupts(state);
    return 0;
}

int GCAXUpdateVoices(void) {
    int state;
    if (gcaxAudioEngine == 0) return 0x0d000001;
    state = OSDisableInterrupts();
    gcaxAudioEngine->updating++;
    OSRestoreInterrupts(state);
    UpdateGcaxEngineVoices();
    state = OSDisableInterrupts();
    gcaxAudioEngine->updating--;
    OSRestoreInterrupts(state);
    return 0;
}

int GCAXCheckMidiService(s32 midi_slot_max, s32 shot_slot_max, s32 pstm_slot_max) {
    if (gcaxAudioEngine == 0) return 0x0d000001;
    return 0;
}

s32 GCAXSetBankCommandValue(AudioBank *bank, const u8 *command, s32 parameter) {
    s32 result;
    u32 packed;
    if (gcaxAudioEngine == 0) return 0x0D000001;
    result = GCAXValidateBank(bank);
    if (result != 0) return result;
    packed = ((u32)command[0] << 24) | ((u32)command[1] << 16) | ((u32)command[2] << 8) | (parameter & 255);
    GCAXQueueMidiEvent((AudioBank *)bank, (int)packed);
    return 0;
}

s32 GCAXSetBankCommandValues(AudioBank *bank, u8 *command, s32 status, ...) {
    s32 result;
    va_list args;
    if (gcaxAudioEngine == 0) return 0x0D000001;
    result = GCAXValidateBank(bank);
    if (result != 0) return result;
    va_start(args, status);
    command[0] = status;
    command[1] = va_arg(args, int);
    switch (status & 0xF0) {
    case 0x80:
    case 0x90:
    case 0xA0:
    case 0xB0:
    case 0xD0:
    case 0xE0:
        command[2] = va_arg(args, int);
        break;
    default:
        command[2] = 0;
        break;
    }
    command[3] = 0;
    va_end(args);
    return 0;
}

int GCAXCreateBankHandle(void **out) {
    void *p;
    if (gcaxAudioEngine == 0) return 0x0d000001;
    p = GCAXCreateBank();
    if (p == 0) return 0x07000101;
    *out = p;
    return 0;
}

int GCAXCheckActiveBankHandle(void *handle)
{
    AudioBank *bank;
    int i;

    if (handle == NULL) return 0x07000103;
    for (i = 0; i < ARRAY_COUNT(gcaxAudioEngine->slots); ++i) {
        bank = &gcaxAudioEngine->slots[i];
        if (handle == bank) {
            if (((AudioBank *)handle)->active != 0) return 0;
            break;
        }
    }
    return 0x07000102;
}

static inline int GCAXLoadBankEntry(BankHandle *handle, const BankEntry *entry,
                                    const u8 *base)
{
    int slot = (entry->index >> 24) & 15;
    int result = -1;

    switch ((entry->kind >> 24) & 15) {
    case 1:
        result = gcaxLoadWaveProgramBank(slot, base + entry->offset, handle->callback,
                                         handle->context, gcaxAudioEngine->asynchronous);
        break;
    case 4:
        result = gcaxLoadSequenceBank(slot, (const BankHeader *)(base + entry->offset),
                             handle->callback, handle->context, gcaxAudioEngine->asynchronous);
        break;
    }
    return result;
}

s32 GCAXLoadBankContainer(BankHandle *handle)
{
    const BankHeader *container, *table;
    int error;
    const u8 *base;
    int remaining;
    const BankEntry *entry;

    if (gcaxAudioEngine == NULL) {
        return 0x0D000001;
    }
    if ((error = GCAXValidateHandle(handle)) != 0) {
        return error;
    }

    container = handle->container;
    table = container + 1;
    entry = (const BankEntry *)(container + 2);
    base = (const u8 *)entry;
    if (container->magic != 0x67636178 || container->type != 0x4D4C5420 ||
        table->magic != 0x67636178 || table->type != 0x4D4C544D) {
        return 0x09000001;
    }
    error = 0;
    remaining = table->bytes >> 4;
    while (remaining-- > 0) {
        /* Original leaves the entry pointer fixed on a sentinel. */
        if (entry->index == 0xFFFFFFFF) {
            continue;
        }
        if (GCAXLoadBankEntry(handle, entry, base) < 0) {
            error = 0x09000101;
            break;
        }
        ++entry;
    }
    return error;
}


s32 GCAXLoadBankWavePart(BankHandle *handle, s32 kind, s8 index)
{
    s32 error;
    if (!gcaxAudioEngine) return 0x0D000001;
    if ((error = GCAXValidateHandle(handle)) != 0) return error;
    if (index >= 16) return 0x09000004;
    switch (kind) {
    case 'BSMS':
        break;
    case 'BSOS':
    case 'BPFS':
    case 'BOFS':
        return 0;
    case 'BPMS':
        /* Retail checks only the upper bound on the signed bank index. */
        if (gcaxAudioEngine->waves[index].data == NULL) return 0x09000004;
        break;
    }
    error = 0;
    switch (kind) {
    case 'BPMS':
        if (gcaxLoadWaveProgramBank(index, handle->container, handle->callback,
                        handle->context, gcaxAudioEngine->asynchronous) < 0) {
            error = 0x09000101;
        }
        break;
    case 'BSMS':
        gcaxLoadSequenceBank(index, handle->container, handle->callback,
                    handle->context, gcaxAudioEngine->asynchronous);
        break;
    }
    return error;
}

int GCAXReleaseBankHandle(BankHandle *handle)
{
    int error;
    if (!gcaxAudioEngine) return 0x0D000001;
    error = GCAXValidateHandle(handle);
    if (error != 0) return error;
    if (handle->used && handle->channel >= 0) {
        const volatile u8 *requestActive = &gcaxAudioEngine->active_requests[handle->channel];
        u8 busy = *requestActive;
        // ARQ completion clears this flag.
        while (busy != 0) {
        }
    }
    handle->used = 0;
    return 0;
}

int GCAXSetAsyncLoading(int enabled) {
    AudioEngine *context = gcaxAudioEngine;
    if (context == 0) return 0x0d000001;
    context->asynchronous = enabled;
    return 0;
}

int GCAXSetBankHandleSource(BankHandle *event, const BankHeader *container, u32 containerBytes, Completion callback, void *context) {
    int error;
    if (!gcaxAudioEngine) return 0x0d000001;
    error = GCAXValidateHandle(event);
    if (error) return error;
    event->container = container;
    event->channel = -1;
    event->containerBytes = containerBytes;
    event->callback = callback;
    event->context = context;
    return 0;
}

int GCAXAllocBankHandle(void **out)
{
    BankHandle *handle;
    int i;

    if (!gcaxAudioEngine) return 0x0D000001;
    handle = gcaxAudioEngine->handles;
    for (i = 0; i < 64; ++i, ++handle) {
        if (!handle->used) goto found;
    }
    return 0x07000101;

found:
    memset(handle, 0, sizeof(*handle));
    handle->used = 1;
    *out = handle;
    return 0;
}

s32 GCAXSetMasterLevel(s8 value) {
    f32 volume;
    if (!gcaxAudioEngine) return 0x0D000001;
    if (value < 0 || value > 15) return 0x03000001;
    if (value == 0) volume = -96.0f;
    else volume = (f32)(-(15 - value) * 3);
    SetGcaxMasterVolume(volume);
    return 0;
}

int GCAXSetOutputMode(int mode) {
    if (gcaxAudioEngine == 0) return 0x0d000001;
    switch (mode) {
    case 0:
        SetGcaxMonoMode(1);
        break;
    case 1:
        SetGcaxMonoMode(0);
        break;
    default:
        return 0x03000001;
    }
    return 0;
}

int GCAXInitDefaultEngine(s32 wrk_ptr, s32 mem_blk_handle_max, s32 second_host_cmd_max) {
    GCAXInitEngine(0x30, 0xe1000, 0x400000);
    return 0;
}

int GCAXCheckRetraceService(void) {
    if (gcaxAudioEngine == 0) return 0x0d000001;
    return 0;
}

void GCAXResumeBankVoices(AudioBank *resource) {
    int saved;
    int state;
    if (resource->active != 0) {
        saved = OSDisableInterrupts();
        state = OSDisableInterrupts();
        gcaxAudioEngine->updating++;
        OSRestoreInterrupts(state);
        if (!(resource->flags & 2)) {
            resource->flags &= ~1;
            state = OSDisableInterrupts();
            gcaxAudioEngine->updating--;
            OSRestoreInterrupts(state);
            OSRestoreInterrupts(saved);
            return;
        }
        if (resource->flags & 1) {
            resource->playback.start_ticks += (u64)gcaxAudioEngine->clock.ticks - (u64)resource->started;
            resource->playback.last_ticks += (u64)gcaxAudioEngine->clock.ticks - (u64)resource->started;
            resource->flags &= ~1;
            if (gcaxAudioEngine->pause_mode == 1) GCAXResumeVoiceGroups(&resource->links);
        }
        state = OSDisableInterrupts();
        gcaxAudioEngine->updating--;
        OSRestoreInterrupts(state);
        OSRestoreInterrupts(saved);
    }
}

void GCAXPauseBankVoices(AudioBank *bank) {
    BOOL outer;
    BOOL inner;
    if (bank->active != 0) {
        outer = OSDisableInterrupts();
        inner = OSDisableInterrupts();
        (*(int *)(((u8 *)gcaxAudioEngine) + 8))++;
        OSRestoreInterrupts(inner);
        if (!(bank->flags & 1)) {
            bank->started = gcaxAudioEngine->clock.ticks;
            bank->flags |= 1;
            if (bank->links != NULL) {
                if (gcaxAudioEngine->pause_mode == 1) GCAXPauseVoiceGroups(&bank->links);
                else {
                    GCAXClearVoiceGroups(&bank->links);
                    bank->links = NULL;
                }
            }
        }
        inner = OSDisableInterrupts();
        (*(int *)(((u8 *)gcaxAudioEngine) + 8))--;
        OSRestoreInterrupts(inner);
        OSRestoreInterrupts(outer);
    }
}

int GCAXStopBankVoices(AudioBank *work) {
    int level;
    if (work->active == 0) return -1;
    level = OSDisableInterrupts();
    work->flags &= ~2u;
    if (work->links) {
        GCAXClearVoiceGroups(&work->links);
        work->links = 0;
    }
    memset(&work->playback, 0, 0x58);
    OSRestoreInterrupts(level);
    return 0;
}

s32 GCAXLoadBankTrack(AudioBank *bank, s32 bank_index, u32 track_id, s32 channel) {
    u32 *entries;
    u32 *entry;
    SequencePlayback *playback;
    u8 *header;
    u8 *midi;
    BOOL interrupts;
    u64 start;

    if (!bank->active)
        return -1;
    entries = gcaxAudioEngine->sequences[bank_index].data;
    if (entries == NULL)
        return -1;
    for (entry = entries; *entry; ++entry) {
        if ((*entry >> 24) == track_id)
            goto found_track;
    }
    return -1;

found_track:
    header = (u8 *)entries + (*entry & 0xFFFFFF);
    if (*(u32 *)header != 0x67636178 || *(u32 *)(header + 4) != 0x4D53424D)
        return -1;

    interrupts = OSDisableInterrupts();
    bank->flags = 0;
    bank->flags |= 2;
    if (bank->links != NULL) {
        GCAXClearVoiceGroups(&bank->links);
        bank->links = NULL;
    }

    header = (u8 *)entries + (*entry & 0xFFFFFF);
    playback = &bank->playback;
    bank->playback.format = *(s16 *)(header + 0x10);
    midi = header + 0x12;
    /* The retail loader clears the format along with the playback state. */
    memset(playback, 0, sizeof(*playback));
    playback->ticks_per_beat = *(u16 *)(midi + 0xC);
    start = gcaxAudioEngine->clock.ticks;
    playback->last_ticks = playback->start_ticks = start;
    playback->tempo = gcaxDefaultMidiTempoBpm;
    playback->channel = channel;
    playback->start = midi + 0x16;
    playback->cursor = midi + 0x16;
    OSRestoreInterrupts(interrupts);
    return 0;
}

AudioEngine *gcaxAudioEngine;
u8 *gcaxEngineAllocation;

const char gcax_engine_ax_sdlib_aram_rest_format[] ATTRIBUTE_ALIGN(4) = "AX SDLIB: aramRest=%d\n";
const char gcax_engine_ax_sdlib_panic_cannot_allocate_memory_format[] ATTRIBUTE_ALIGN(4) = "AX SDLIB: Panic: cannot allocate memory (%d)\n";
const char gcax_engine_ax_sdlib_allocated_format[] ATTRIBUTE_ALIGN(4) = "AX SDLIB: allocated (%d)\n";
