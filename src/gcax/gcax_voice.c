/** Manage the AX voices that play bank samples, including note layers, envelopes and pitch conversion. */

#include "assets/main/gcax_voice.inc"

#include <samt/core.h>

#include <MAIN/gcax_sound_local.h>
#include <Dolphin/os.h>
#include <Dolphin/dvd.h>
#include <Dolphin/mix.h>
#include <string.h>
#include <stdarg.h>
f64 log10(f64);
f64 pow(f64, f64);
void *OSAllocFromArenaLo(u32 size, u32 align);
static inline AudioVoice *GCAXFindFreeVoice(void)
{
    int i;
    AudioVoice *entry = gcaxAudioEngine->voices;
    for (i = 0; i < 64; ++i, ++entry) {
        if (!(entry->flags & 0x80000000u) && entry->voice != NULL) return entry;
    }
    return NULL;
}

static inline void GcaxRemoveVoiceGroup(Link *group, Link **links)
{
    GCAXRemoveLink(group, links, GCAXReleaseVoiceGroupLink);
}

static inline void GcaxReleaseVoiceSlot(VoiceSlot *slot)
{
    if (slot != NULL && slot->bank->links != NULL) {
        Link **links = &slot->bank->links;
        Link *found;

        gcaxAudioEngine->currentGroup = slot;
        found = GCAXFindLink(links, GCAXIsCurrentVoiceGroupLink);
        if (found != NULL) {
            GcaxRemoveVoiceGroup(found, links);
        }
    }
}

static inline VoiceSlot *GcaxAdvanceSlotCursor(s32 index) {
    gcaxAudioEngine->next_slot = index + 1;
    return &gcaxAudioEngine->voice_slots[index];
}

static inline s32 GcaxSlotIndexAtOffset(s32 offset) {
    return (gcaxAudioEngine->next_slot + offset) % 64;
}

static inline VoiceSlot *GcaxFindIdleSlot(void) {
    s32 i;
    for (i = 0; i < 64; ++i) {
        s32 index = GcaxSlotIndexAtOffset(i);
        if (gcaxAudioEngine->voice_slots[index].active == 0) {
            return GcaxAdvanceSlotCursor(index);
        }
    }
    return NULL;
}

static inline VoiceSlot *GcaxTakePrioritySlot(s32 priority)
{
    s32 i;
    s32 index;

    for (i = 0; i < 64; i++) {
        index = (gcaxAudioEngine->next_slot + i) % 64;
        if (gcaxAudioEngine->voice_slots[index].active != 0 &&
            gcaxAudioEngine->voice_slots[index].priority <= priority) {
            GcaxReleaseVoiceSlot(&gcaxAudioEngine->voice_slots[index]);
            return GcaxAdvanceSlotCursor(index);
        }
    }
    return NULL;
}

/** Allocate the bank's sample layers for a MIDI note, reclaiming eligible active voices when needed. */
VoiceSlot *GCAXStartMidiVoiceGroup(AudioBank *bank, s32 channel, s32 note, s32 velocity, s32 priority) {
    s32 bank_index;
    s32 required;
    s32 excess;
    s32 allocated;
    u32 program;
    VoiceSlot *slot;
    AudioVoice *voice;

    program = bank->channels[channel].program;
    bank_index = bank->channels[channel].bank_index;
    required = GCAXCountProgramVoices(bank_index, program, note);
    if (required <= 0) {
        return NULL;
    }
    excess = required - (gcaxAudioEngine->max_voices - GCAXCountActiveVoices());
    if (excess < 0) {
        excess = 0;
    }
    if (excess != 0) {
        slot = GCAXAcquirePriorityVoiceGroup(priority, excess);
        if (slot == NULL) {
            return NULL;
        }
    } else {
        slot = GcaxFindIdleSlot();
        if (slot == NULL) {
            if ((slot = GcaxTakePrioritySlot(priority)) == NULL) {
                return NULL;
            }
        }
    }

    slot->bank = bank;
    slot->note = note;
    slot->channel = channel;
    slot->velocity = velocity;
    slot->priority = priority;
    slot->voice_count = required;
    slot->active = 1;
    slot->voices = NULL;

    for (allocated = 0; allocated < required; ++allocated) {
        voice = GCAXAcquireBankVoice(slot, 5, 0);
        if (voice == NULL) {
            GcaxReleaseVoiceSlot(slot);
            return NULL;
        }
        if (GCAXAppendVoiceLink(&slot->voices, voice) == NULL) {
            GcaxReleaseVoiceSlot(slot);
            return NULL;
        }
    }

    GCAXInitBankVoiceLinks(&slot->voices, bank_index, program, note, velocity);
    return slot;
}


int GCAXCountActiveVoiceGroups(void) {
    int count = 0;
    int i;
    for (i = 0; i < 64; ++i) {
        if (gcaxAudioEngine->voice_slots[i].active != 0) ++count;
    }
    return count;
}

static inline s32 GcaxCountLinkedVoices(VoiceSlot *slot) {
    s32 count = 0;
    if (slot != NULL) {
        Link *node = NULL;
        while ((node = GCAXNextLink(&slot->voices, node)) != NULL) {
            if (node->value != NULL) {
                count++;
            }
        }
    }
    return count;
}

/** Free whole active groups in slot order to make room for the requested voices. */
VoiceSlot *GCAXAcquirePriorityVoiceGroup(s32 priority, s32 requested) {
    VoiceSlot *result = NULL;
    s32 i;
    s32 index;
    s32 remaining;

    if (requested <= 0) {
        return GcaxTakePrioritySlot(priority);
    }
    remaining = requested;
    while (remaining > 0) {
        for (i = 0; i < 64; i++) {
            index = (gcaxAudioEngine->next_slot + i) % 64;
            if (gcaxAudioEngine->voice_slots[index].active != 0 &&
                gcaxAudioEngine->voice_slots[index].priority <= priority) {
                s32 voiceCount = GcaxCountLinkedVoices(&gcaxAudioEngine->voice_slots[index]);
                remaining -= voiceCount;
                GcaxReleaseVoiceSlot(&gcaxAudioEngine->voice_slots[index]);
                result = GcaxAdvanceSlotCursor(index);
                break;
            }
        }
        if (remaining == requested) {
            break;
        }
    }
    return result;
}


void GCAXResumeVoice(AudioVoice *work) {
    if (work && work->voice && (work->flags & 0x80000000) && (work->flags & 1)) {
        GCAXInitBankVoice(work->bank_index, work, work->program, work->sample_bank, work->tone, work->note, work->velocity_table, work->velocity);
        work->flags &= ~1u;
    }
}

void GCAXPauseVoice(AudioVoice *p) {
    if (p && p->voice && (p->flags & 0x80000000)) {
        p->flags |= 1;
        AXSetVoiceState(p->voice, 0);
        MIXReleaseChannel(p->voice);
    }
}

void GCAXAdvanceVoiceEnvelope(AudioVoice *voice) {
    if (voice->flags & 1) return;
    switch (voice->envelope_state) {
    case 0:
        voice->envelope_volume += voice->attack_step;
        voice->envelope_db = -__fnmsubs(96.0f, voice->envelope_volume, 96.0f);
        if (voice->envelope_volume >= 1.0f) {
            voice->envelope_volume = 1.0f;
            voice->envelope_db = -__fnmsubs(96.0f, voice->envelope_volume, 96.0f);
            ++voice->envelope_state;
        }
        break;
    case 1:
        if (voice->envelope_db <= voice->sustain_level) {
            ++voice->envelope_state;
            goto decay_done;
        }
        voice->envelope_volume -= voice->decay_step;
        voice->envelope_db = -__fnmsubs(96.0f, voice->envelope_volume, 96.0f);
        if (voice->envelope_volume <= 0.0f) {
            voice->envelope_volume = 0.0f;
            voice->envelope_db = -__fnmsubs(96.0f, voice->envelope_volume, 96.0f);
        }
        if (voice->envelope_db <= voice->sustain_level) {
            ++voice->envelope_state;
            goto decay_done;
        }
        break;
    case 2:
    decay_done:
        ++voice->envelope_state;
    case 3:
        voice->envelope_volume -= voice->sustain_step;
        voice->envelope_db = -__fnmsubs(96.0f, voice->envelope_volume, 96.0f);
        if (voice->envelope_volume <= 0.0f) {
            voice->envelope_volume = 0.0f;
            voice->envelope_db = -__fnmsubs(96.0f, voice->envelope_volume, 96.0f);
        }
        break;
    case 4:
        ++voice->envelope_state;
    case 5:
        voice->envelope_volume -= voice->release_step;
        voice->envelope_db = -__fnmsubs(96.0f, voice->envelope_volume, 96.0f);
        if (voice->envelope_volume <= 0.0f) {
            voice->envelope_volume = 0.0f;
            voice->envelope_db = -__fnmsubs(96.0f, voice->envelope_volume, 96.0f);
        }
        break;
    }
    voice->envelope_time += 5.0f;
}

void GCAXClearVoiceLinks(Link **head) {
    GCAXClearLinks(head, GCAXReleaseVoiceLink);
}

void GCAXReleaseVoiceLink(Link *item) {
    AudioVoice *p;
    if (item && (p = item->value) != 0) {
        p->state104 = 0;
        if (p->voice) {
            AXSetVoiceState(p->voice, 0);
            MIXReleaseChannel(p->voice);
        }
        p->flags = 0;
        p->state = 0;
    }
}

Link *GCAXNextVoiceLink(Link **head, Link *current)
{
    return GCAXNextLink(head, current);
}


Link *GCAXAppendVoiceLink(Link **head, void *value)
{
    Link *item = GCAXAllocLink(8, head, 0);
    if (item) item->value = value;
    return item;
}


void GCAXApplyVoicePitch(AudioVoice *work, int key, float ratio) {
    int pitch;
    if (key >= 0) pitch = key * work->bend_up;
    else pitch = key * work->bend_down;
    {
        float frequency = GCAXPitchToSrcRatio(pitch);
        frequency *= work->pitch;
        frequency /= 65536.0f;
        frequency *= ratio;
        AXSetVoiceSrcRatio(work->voice, frequency);
    }
}

static inline void GCAXApplyLevelDecibels(f32 *decibels, u8 level)
{
    if ((s32)level == 0) {
        *decibels += -96.0f;
    } else {
        *decibels += (f32)(-(15 - level) * 3);
    }
}

static inline void GCAXClampMidiValue(s32 *value)
{
    if (*value < 0) {
        *value = 0;
    }
    if (*value > 127) {
        *value = 127;
    }
}

typedef struct GCAXAuxiliaryGains {
    f32 auxA;
    f32 auxB;
} GCAXAuxiliaryGains;
size_assert(GCAXAuxiliaryGains, 8);

void GCAXApplyVoiceMixLevels(AudioVoice *voice, AudioBank *bank)
{
    GCAXAuxiliaryGains auxiliaryGain;

    f32 envelopeGain;
    f32 stereoGain;
    f32 right;
    f32 left;
    f32 routeA;
    f32 routeB;
    f32 decibels;
    f32 effectDecibels;
    f32 monoGain;
    f32 sendA;
    f32 sendB;
    s32 effectRoute;
    s32 channelIndex;
    const GcaxTables *tables = &gcax_tables;
    s32 volumeIndex;
    s32 levelIndex;
    s32 effectLevelIndex;
    s32 pan;
    s32 channelGain;
    s32 attenuationBits;
    u8 effectLevel;

    if (bank->active != 0) {
        channelIndex = voice->channel->channel;
        channelGain = (bank->channels[channelIndex].level + 1) *
                      (bank->channels[channelIndex].volume + 1) - 1;
        channelGain /= 128;
        GCAXClampMidiValue(&channelGain);
        ++channelGain;
        volumeIndex = channelGain * voice->gain;
        volumeIndex = (u8)((volumeIndex * (256 - voice->attenuation) - 1) >> 14);
        volumeIndex = (s32)(255.0f * bank->volume) + volumeIndex;
        if (volumeIndex < 0) {
            volumeIndex = 0;
        }
        if (volumeIndex > 0xFF) {
            volumeIndex = 0xFF;
        }
        attenuationBits = tables->volume[volumeIndex] - 3;
        if (attenuationBits > 0xFF) {
            attenuationBits = 0xFF;
        }

        decibels = 0.0f;
        levelIndex = voice->level * 4;
        if (levelIndex < 0) {
            levelIndex = 0;
        }
        if (levelIndex > 0x3F) {
            levelIndex = 0x3F;
        }
        levelIndex = tables->level[levelIndex];
        if (levelIndex == 0) {
            decibels += -96.0f;
        } else {
            decibels += -(15 - levelIndex) * 3;
        }
        decibels += gcaxAudioEngine->master_volume;
        if (attenuationBits & 1) {
            decibels += -0.375f;
        }
        if (attenuationBits & 2) {
            decibels += -0.75f;
        }
        if (attenuationBits & 4) {
            decibels += -1.5f;
        }
        if (attenuationBits & 8) {
            decibels += -3.0f;
        }
        if (attenuationBits & 0x10) {
            decibels += -6.0f;
        }
        if (attenuationBits & 0x20) {
            decibels += -12.0f;
        }
        if (attenuationBits & 0x40) {
            decibels += -24.0f;
        }
        if (attenuationBits & 0x80) {
            decibels += -48.0f;
        }
        decibels += voice->envelope_db;
        envelopeGain = gcaxVolumeToDecibels(decibels);

        pan = voice->pan + bank->channels[channelIndex].pan - 64;
        if (pan < 0) {
            pan = 0;
        }
        if (pan > 127) {
            pan = 127;
        }
        pan = tables->pan_index[pan];
        left = tables->pan_gain[pan];
        right = tables->pan_gain[pan ^ 0x10];
        if (gcaxAudioEngine->mono != 0) {
            monoGain = 0.7f * (left + right);
            if (monoGain > 1.0f) {
                monoGain = 1.0f;
            }
            left = right = monoGain;
        }
        voice->left = left;
        left *= envelopeGain;
        voice->right = right;
        right *= envelopeGain;
        bank->channels[channelIndex].left_mix = left;
        bank->channels[channelIndex].right_mix = right;
        voice->mix.vL = (u16)(s32)(32768.0f * (voice->volume * bank->channels[channelIndex].left_mix));
        voice->mix.vR = (u16)(s32)(32768.0f * (voice->volume * bank->channels[channelIndex].right_mix));

        routeB = -2.0f;
        effectRoute = voice->effect_route;
        routeA = routeB;
        if (effectRoute == 0) {
            routeA = 1.0f;
        }
        if (effectRoute == 1) {
            routeB = 1.0f;
        }
        effectDecibels = 0.0f;
        effectLevelIndex = voice->effect_level * 4;
        if (effectLevelIndex < 0) {
            effectLevelIndex = 0;
        }
        if (effectLevelIndex > 0x3F) {
            effectLevelIndex = 0x3F;
        }
        effectLevel = tables->level[effectLevelIndex];
        GCAXApplyLevelDecibels(&effectDecibels, effectLevel);
        sendA = gcaxVolumeToDecibels(effectDecibels);
        sendA = __fmadds(routeA, sendA, bank->effect_volume);
        if (sendA < 0.0f) {
            sendA = 0.0f;
        }
        if (sendA > 1.0f) {
            sendA = 1.0f;
        }
        stereoGain = left + right;
        auxiliaryGain.auxA = sendA * stereoGain;
        if (auxiliaryGain.auxA > 2.0f) {
            auxiliaryGain.auxA = 2.0f;
        }
        voice->mix.vAuxAL = (u16)(s32)(32768.0f * (left * sendA));
        voice->mix.vAuxAR = (u16)(s32)(32768.0f * (right * sendA));
        sendB = __fmadds(routeB, sendA, bank->effect_volume);
        if (sendB < 0.0f) {
            sendB = 0.0f;
        }
        if (sendB > 1.0f) {
            sendB = 1.0f;
        }
        auxiliaryGain.auxB = sendB * stereoGain;
        if (auxiliaryGain.auxB > 2.0f) {
            auxiliaryGain.auxB = 2.0f;
        }
        voice->mix.vAuxBL = (u16)(s32)(32768.0f * (left * sendB));
        voice->mix.vAuxBR = (u16)(s32)(32768.0f * (right * sendB));

        voice->mix.vDeltaL = 0;
        voice->mix.vDeltaR = 0;
        voice->mix.vDeltaAuxAL = 0;
        voice->mix.vDeltaAuxAR = 0;
        voice->mix.vDeltaAuxBL = 0;
        voice->mix.vDeltaAuxBR = 0;
        voice->mix.vAuxBS = 0;
        voice->mix.vDeltaAuxBS = 0;
        voice->mix.vS = 0;
        voice->mix.vDeltaS = 0;
        voice->mix.vAuxAS = 0;
        voice->mix.vDeltaAuxAS = 0;
        if (gcaxAudioEngine->output_mode == 1) {
            voice->mix.vAuxAS = (u16)(s32)(32768.0f * gcaxAudioEngine->surround * auxiliaryGain.auxA);
            voice->mix.vAuxBS = (u16)(s32)(32768.0f * gcaxAudioEngine->surround * auxiliaryGain.auxB);
        }
        AXSetVoiceMix(voice->voice, &voice->mix);
    }
}

void GCAXInitBankVoiceLinks(Link **voices, s32 bank_index, u32 program_index, s32 note, s32 velocity)
{
    Link *cursor = NULL;
    u8 *bank = gcaxAudioEngine->programs[bank_index].data;

    if (bank != NULL) {
        u32 directory = ((u32 *)bank)[2];
        if ((directory >> 24) > program_index) {
            u32 *programs;
            u32 program;
            u8 *sample_data;
            s32 group_count;
            u32(*groups)[4];
            s32 group_index;

            programs = (u32 *)(bank + (directory & 0xFFFFFFU));
            programs += program_index;
            program = *programs;
            sample_data = bank + (((u32 *)bank)[1] & 0xFFFFFFU);
            group_count = (s32)(program >> 24);
            groups = (u32(*)[4])(bank + (program & 0xFFFFFFU));
            for (group_index = 0; group_index < group_count; ++group_index) {
                u32 *group = groups[group_index];
                u32 descriptor = group[0];
                s32 tone_count = (s32)(descriptor >> 24);
                Tone *tones = (Tone *)(bank + (descriptor & 0xFFFFFFU));
                s32 tone_index;

                for (tone_index = 0; tone_index < tone_count; ++tone_index) {
                    Tone *tone = &tones[tone_index];
                    if ((s32)tone->note_min <= note && note <= (s32)tone->note_max) {
                        Link *link = GCAXNextLink(voices, cursor);
                        cursor = link;
                        if (link != NULL) {
                            if (link->value != NULL) {
                                GCAXInitBankVoice(bank_index, (AudioVoice *)link->value, group, bank, tone, note, sample_data, velocity);
                            }
                        }
                    }
                }
            }
        }
    }
}


static inline u32 GcaxReadPackedProgram(const u8 *bank, u32 directory, u32 program_index)
{
    const u32 *programs = (const u32 *)(bank + (directory & 0xFFFFFFU));
    programs += program_index;
    return *programs;
}

s32 GCAXCountProgramVoices(s32 bank_index, u32 program_index, s32 note)
{
    const u8 *bank = gcaxAudioEngine->programs[bank_index].data;
    s32 count = 0;

    if (bank != NULL) {
        u32 directory = ((const u32 *)bank)[2];
        if ((directory >> 24) > program_index) {
            u32 program;
            s32 group_count;
            const u32(*groups)[4];
            s32 index;

            program = GcaxReadPackedProgram(bank, directory, program_index);
            group_count = (s32)(program >> 24);
            groups = (const u32(*)[4])(bank + (program & 0xFFFFFFU));
            for (index = 0; index < group_count; ++index) {
                u32 descriptor = groups[index][0];
                s32 remaining = (s32)(descriptor >> 24);
                const Tone *tone = (const Tone *)(bank + (descriptor & 0xFFFFFFU));
                s32 tone_index;
                for (tone_index = 0; tone_index < remaining; ++tone_index) {
                    if ((s32)tone[tone_index].note_min <= note && note <= (s32)tone[tone_index].note_max) {
                        ++count;
                    }
                }
            }
        }
    }
    return count;
}

/* The low 24 bits of each directory word hold a bank-relative offset. */
typedef struct GcaxBankDirectory {
    u32 samples;
    u32 velocity_curves;
    u32 programs;
} GcaxBankDirectory;

/* Header fields within the 16-byte tone group. */
typedef struct GcaxToneGroupHeader {
    u32 tones;
    u8 bend_up;
    u8 bend_down;
} GcaxToneGroupHeader;

size_assert(GcaxBankDirectory, 12);
size_assert(GcaxToneGroupHeader, 8);
static_assert(offsetof(GcaxToneGroupHeader, bend_up) == 4);
static_assert(offsetof(GcaxToneGroupHeader, bend_down) == 5);

static inline s32 GcaxFrequencyOctave(u32 ratio, f32 *roundedRate)
{
    return (s32)(log10((f64)(s32)(*roundedRate =
                               __fmadds(gcaxSampleRate, (f32)ratio / 65536.0f, gcaxRateRounding)) /
                       172.265625) /
                 log10(2.0));
}

const f32 gcaxRateRounding =
ASSET_gcaxRateRounding
;
const f32 gcaxSampleRate =
ASSET_gcaxSampleRate
;

void GCAXInitBankVoice(s32 bank_index, AudioVoice *work, void *group_data, void *bank_data, Tone *tone, s32 note, u8 *velocity_table, s32 velocity) {
    const GcaxTables *tables = &gcax_tables;

    s32 envelope_index;
    f32 rounded_rate;
    f64 base_rate;
    s32 octave;
    s32 fractional_pitch;
    u32 pcm16_offset;
    u32 pcm16_wave_address;
    u32 pcm8_wave_address;
    u32 adpcm_offset;
    AudioBank *bank;
    const SampleHeader *sample;
    u8 channel;
    s32 octave_shift;
    s32 bend;
    u32 adpcm_loop;
    u32 adpcm_end;
    u32 adpcm_start;
    u16 pcm16_loop_flag;
    u16 pcm8_loop_flag;
    u32 ratio;
    u32 pcm16_end;
    u32 pcm16_start;
    u32 pcm16_loop;
    u32 pcm8_loop;
    u32 pcm8_end;
    u32 pcm8_start;
    u8 velocity_max;
    u8 sustain;
    u8 sample_format;
    const u8 *velocity_curve;

    work->bank_index = bank_index;
    work->program = group_data;
    work->sample_bank = bank_data;
    work->tone = tone;
    work->note = note;
    work->velocity_table = velocity_table;
    work->velocity = velocity;
    sample = (const SampleHeader *)((const u8 *)bank_data + (((const GcaxBankDirectory *)bank_data)->samples & 0xFFFFFFU));
    sample += tone->sample_index;
    bank = work->channel->bank;
    channel = work->channel->channel;
    velocity_curve = ((const u8(*)[128])velocity_table)[tone->velocity_curve];
    if (velocity < (s32)tone->velocity_min) {
        velocity = (s32)tone->velocity_min;
    }
    velocity_max = tone->velocity_max;
    if (velocity > (s32)velocity_max) {
        velocity = (s32)velocity_max;
    }
    if (velocity < 0) {
        velocity = 0;
    }
    if (velocity > 0x7F) {
        velocity = 0x7F;
    }
    velocity = velocity_curve[velocity];
    if (velocity < 0) {
        velocity = 0;
    }
    if (velocity > 0x7F) {
        velocity = 0x7F;
    }
    work->gain = velocity;
    work->level = (s32)tone->level;
    work->pan = (s32)tables->pan[tone->pan & 0x1F];
    work->attenuation = (s32)tone->attenuation;
    work->volume = 1.0f;
    work->pitch = GCAXMidiNoteRatio(tone->root_note, tone->fine_tune, note);
    work->bend_up = (s32)((const GcaxToneGroupHeader *)group_data)->bend_up;
    work->bend_down = (s32)((const GcaxToneGroupHeader *)group_data)->bend_down;
    bend = bank->channels[channel].bend;
    if (bend >= 0) {
        bend = bend * work->bend_up;
    }
    else {
        bend = bend * work->bend_down;
    }
    ratio = GCAXPitchToSampleRate(bend, work->pitch);
    work->effect_route = (s32)tone->effect_route;
    work->effect_level = (s32)tone->effect_level;
    work->src.ratioHi = (u16)(ratio >> 16);
    work->src.ratioLo = (u16)ratio;
    work->src.currentAddressFrac = 0;
    work->src.last_samples[0] = 0;
    work->src.last_samples[1] = 0;
    work->src.last_samples[2] = 0;
    work->src.last_samples[3] = 0;
    octave = GcaxFrequencyOctave(ratio, &rounded_rate);
    octave_shift = (octave - 8) & 0xF;
    base_rate = 172.265625 / pow((f64)gcaxOctaveFrequencyRatio, (f64)-octave);
    fractional_pitch = (s32)((1024.0 * ((f64)(s32)rounded_rate - base_rate)) / base_rate);
    if (octave_shift > 8) {
        octave_shift = -(0x10 - octave_shift);
    }
    {
        s32 pitch_correction;

        if (fractional_pitch & 0x200) {
            pitch_correction = 1;
        }
        else {
            pitch_correction = 0;
        }
        envelope_index = (pitch_correction + (tone->key_scale + octave_shift)) + (tone->attack * 2);
        if (envelope_index < 0) {
            envelope_index = 0;
        }
        if (envelope_index > 63) {
            envelope_index = 63;
        }
        work->attack = tables->attack[envelope_index];
        envelope_index = (pitch_correction + (tone->key_scale + octave_shift)) + (tone->decay * 2);
        if (envelope_index < 0) {
            envelope_index = 0;
        }
        if (envelope_index > 63) {
            envelope_index = 63;
        }
        work->decay = tables->decay[envelope_index];
        envelope_index = (pitch_correction + (tone->key_scale + octave_shift)) + (tone->sustain_decay * 2);
        if (envelope_index < 0) {
            envelope_index = 0;
        }
        if (envelope_index > 63) {
            envelope_index = 63;
        }
        work->sustain_decay = tables->decay[envelope_index];
        envelope_index = (pitch_correction + (tone->key_scale + octave_shift)) + (tone->release * 2);
        if (envelope_index < 0) {
            envelope_index = 0;
        }
        if (envelope_index > 63) {
            envelope_index = 63;
        }
        work->release = tables->decay[envelope_index];
    }
    if (work->attack < 5.0f) {
        work->attack_step = 1.0f;
    }
    else {
        work->attack_step = 5.0f / work->attack;
    }
    work->envelope_state = 0;
    if (work->attack_step >= 1.0f) {
        work->attack_step = 1.0f;
        work->envelope_volume = 1.0f;
        work->envelope_db = 0.0f;
        work->envelope_state = 1;
    }
    else {
        work->envelope_volume = 0.0f;
        work->envelope_db = -96.0f;
    }
    work->decay_step = 5.0f / work->decay;
    work->sustain_step = 5.0f / work->sustain_decay;
    work->release_step = 5.0f / work->release;
    sustain = tone->sustain;
    if (sustain == 0) {
        work->sustain_level = 0.0f;
    }
    else {
        work->sustain_level = gcaxVolumeToDecibels(1.5f * -(f32)(0x1F - sustain));
    }
    work->envelope_time = 0.0f;
    MIXInitChannel(work->voice, 0U, 0, -0x3C, -0x3C, 0x40, 0, 0);
    sample_format = sample->format;
    switch ((s32)sample_format) {
    case 0:
        adpcm_offset = (u32)sample->offset * 2;
        adpcm_loop = ((u32)sample->loop_start + adpcm_offset) + ((u32)gcaxAudioEngine->waves[bank_index].data * 2);
        adpcm_end = ((u32)sample->end + adpcm_offset) + ((u32)gcaxAudioEngine->waves[bank_index].data * 2);
        adpcm_start = ((u32)sample->start + adpcm_offset) + ((u32)gcaxAudioEngine->waves[bank_index].data * 2);
        work->address.loopFlag = sample->loop;
        work->address.format = 0;
        work->address.loopAddressHi = (u16)(adpcm_loop >> 0x10U);
        work->address.loopAddressLo = adpcm_loop;
        work->address.endAddressHi = (u16)(adpcm_end >> 0x10U);
        work->address.endAddressLo = adpcm_end;
        work->address.currentAddressHi = (u16)(adpcm_start >> 0x10U);
        work->address.currentAddressLo = adpcm_start;
        memcpy(work->adpcm.a, sample->coefficients, sizeof(sample->coefficients));
        work->adpcm.gain = sample->gain;
        work->adpcm.pred_scale = sample->pred_scale;
        work->adpcm.yn1 = sample->yn1;
        work->adpcm.yn2 = sample->yn2;
        work->adpcm_loop.loop_pred_scale = sample->loop_pred_scale;
        work->adpcm_loop.loop_yn1 = sample->loop_yn1;
        work->adpcm_loop.loop_yn2 = sample->loop_yn2;
        AXSetVoiceAddr(work->voice, &work->address);
        AXSetVoiceSrcType(work->voice, 1U);
        AXSetVoiceSrc(work->voice, &work->src);
        AXSetVoiceAdpcm(work->voice, &work->adpcm);
        AXSetVoiceAdpcmLoop(work->voice, &work->adpcm_loop);
        GCAXApplyVoiceMixLevels(work, bank);
        if ((u32)sample->kind >= 3U) {
            AXSetVoiceState(work->voice, 1U);
        }
        work->flags |= 2;
        return;
    case 10:
        pcm16_wave_address = (u32)gcaxAudioEngine->waves[bank_index].data;
        pcm16_offset = sample->offset;
        pcm16_loop = (pcm16_offset + (u32)sample->loop_start * 2U) + pcm16_wave_address;
        pcm16_end = (pcm16_offset + (u32)sample->end * 2U) + pcm16_wave_address;
        pcm16_start = (sample->offset + (u32)sample->start * 2U) + (u32)gcaxAudioEngine->waves[bank_index].data;
        if ((pcm16_loop_flag = sample->loop) == 0) {
            pcm16_loop = gcaxAudioEngine->silence;
        }
        work->address.loopFlag = pcm16_loop_flag;
        pcm16_loop >>= 1U;
        pcm16_end >>= 1U;
        pcm16_start >>= 1U;
        work->address.format = 0xA;
        work->address.loopAddressHi = (u16)(pcm16_loop >> 0x10U);
        work->address.loopAddressLo = (u16)pcm16_loop;
        work->address.endAddressHi = (u16)(pcm16_end >> 0x10U);
        work->address.endAddressLo = (u16)pcm16_end;
        work->address.currentAddressHi = (u16)(pcm16_start >> 0x10U);
        work->address.currentAddressLo = (u16)pcm16_start;
        AXSetVoiceAddr(work->voice, &work->address);
        AXSetVoiceSrcType(work->voice, 1U);
        AXSetVoiceSrc(work->voice, &work->src);
        GCAXApplyVoiceMixLevels(work, bank);
        AXSetVoiceState(work->voice, 1U);
        work->flags |= 2;
        return;
    case 25:
        pcm8_wave_address = (u32)gcaxAudioEngine->waves[bank_index].data;
        pcm8_loop = ((u32)sample->loop_start + sample->offset) + pcm8_wave_address;
        pcm8_end = ((u32)sample->end + sample->offset) + pcm8_wave_address;
        pcm8_start = ((u32)sample->start + sample->offset) + (u32)gcaxAudioEngine->waves[bank_index].data;
        if ((pcm8_loop_flag = sample->loop) == 0) {
            pcm8_loop = gcaxAudioEngine->silence;
        }
        work->address.loopFlag = pcm8_loop_flag;
        work->address.format = 0x19;
        work->address.loopAddressHi = (u16)(pcm8_loop >> 0x10U);
        work->address.loopAddressLo = (u16)pcm8_loop;
        work->address.endAddressHi = (u16)(pcm8_end >> 0x10U);
        work->address.endAddressLo = pcm8_end;
        work->address.currentAddressHi = (u16)(pcm8_start >> 0x10U);
        work->address.currentAddressLo = pcm8_start;
        AXSetVoiceAddr(work->voice, &work->address);
        AXSetVoiceSrcType(work->voice, 1U);
        AXSetVoiceSrc(work->voice, &work->src);
        GCAXApplyVoiceMixLevels(work, bank);
        AXSetVoiceState(work->voice, 1U);
        work->flags |= 2;
        return;
    }
}


f32 GCAXPitchToSrcRatio(s32 pitch) {
    f32 ratio = 1.0f;
    s32 semitones;
    s32 fraction;
    s32 negative = 0;
    if (pitch < 0) {
        negative = 1;
        pitch = -pitch;
    }
    semitones = pitch / 8192;
    fraction = pitch % 8192;
    fraction <<= 7;
    fraction /= 8192;
    while (semitones >= 12) {
        ratio *= 2.0;
        semitones -= 12;
    }
    while (semitones > 0) {
        ratio *= 1.0594630943592953;
        semitones--;
    }
    while (fraction > 16) {
        ratio *= 1.007246412223704;
        fraction -= 16;
    }
    while (fraction > 0) {
        ratio *= 1.0004513695322617;
        fraction--;
    }
    if (negative) return 1.0f / ratio;
    return ratio;
}

u32 GCAXPitchToSampleRate(s32 pitch, f32 base) {
    f32 ratio = 1.0f;
    f32 frequency;
    s32 negative = 0;
    u32 semitones;
    u32 fraction;
    u32 result;
    if (pitch < 0) {
        negative = 1;
        pitch = -pitch;
    }
    semitones = pitch / 8191;
    fraction = ((pitch % 8191) << 7) / 8190;
    while ((s32)semitones >= 12) {
        ratio *= 2.0;
        semitones -= 12;
    }
    while ((s32)semitones > 0) {
        ratio *= 1.0594630943592953;
        semitones--;
    }
    while ((s32)fraction > 16) {
        ratio *= 1.007246412223704;
        fraction -= 16;
    }
    while ((s32)fraction > 0) {
        ratio *= 1.0004513695322617;
        fraction--;
    }
    if (negative) frequency = base / ratio;
    else frequency = base * ratio;
    result = (u32)frequency;
    if ((u32)frequency < 0x200U) result = 0x200;
    if (result > 0x40000U) result = 0x3FFFF;
    return result;
}

float GCAXPitchRampRatio(int pitch) {
    double ratio = 1.0;
    if (pitch > 0) {
        while (pitch >= 256) {
            ratio *= 1.0594630943592953;
            pitch -= 256;
        }
        while (pitch > 0) {
            ratio *= 1.0004513695322617;
            pitch -= 2;
        }
    }
    if (pitch < 0) {
        while (pitch <= -256) {
            ratio /= 1.0594630943592953;
            pitch += 256;
        }
        while (pitch < 0) {
            ratio /= 1.0004513695322617;
            pitch += 2;
        }
    }
    return (float)ratio;
}

float GCAXMidiNoteRatio(int note, int fraction, int base) {
    double ratio = 90316.8;
    if (fraction < 0) {
        note++;
        fraction += 128;
    }
    note -= base;
    if (note >= 0) {
        while (note >= 12) {
            ratio *= 0.5;
            note -= 12;
        }
        while (note > 0) {
            ratio /= 1.0594630943592953;
            note--;
        }
    }
    else {
        note = -note;
        while (note >= 12) {
            ratio *= 2.0;
            note -= 12;
        }
        while (note > 0) {
            ratio *= 1.0594630943592953;
            note--;
        }
    }
    while (fraction > 16) {
        ratio *= 1.007246412223704;
        fraction -= 16;
    }
    while (fraction > 0) {
        ratio *= 1.0004513695322617;
        fraction--;
    }
    return (float)ratio;
}

int GCAXCountActiveVoices(void) {
    int count = 0;
    int i;
    for (i = 0; i < 64; ++i) {
        if ((s32)gcaxAudioEngine->voices[i].flags != 0) ++count;
    }
    return count;
}

AudioVoice *GCAXAcquireBankVoice(VoiceSlot *owner, int state, int value) {
    AudioVoice *entry = GCAXFindFreeVoice();
    if (entry) {
        entry->volume = 1.0f;
        entry->channel = owner;
        entry->state = state;
        entry->value = value;
        entry->flags = 0x80000000u;
        entry->state104 = 0;
    }
    return entry;
}

void GCAXInitAxVoicePool(void) {
    int i;
    int count;
    switch (gcaxAudioEngine->output_mode) {
    case 0:
        AXSetMode(0);
        break;
    case 1:
        AXSetMode(1);
        break;
    }
    memset(gcaxAudioEngine->voices, 0, sizeof(gcaxAudioEngine->voices));
    for (i = 0; i < 64; i++) {
        gcaxAudioEngine->voices[i].index = i;
    }
    count = gcaxAudioEngine->max_voices;
    if (count > 64) count = 64;
    for (i = 0; i < count; i++) {
        gcaxAudioEngine->voices[i].voice = AXAcquireVoice(31, 0, 0);
        if (!gcaxAudioEngine->voices[i].voice) break;
        gcaxAudioEngine->acquired_voices++;
    }
}

GcaxTables gcax_tables = {
ASSET_gcax_tables
};

s32 gcaxOctaveFrequencyRatio =
ASSET_gcaxOctaveFrequencyRatio
;
