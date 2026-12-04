#include "assets/eventD/event_select.inc"

#include <OBJECT/sound_bank_nominal_gc.h>

#include <event/playback_private.h>
#include <event/resource_names.h>
#include <samt/sonic/texture.h>
#include <Dolphin/OS/OSUtil.h>
#include <MAIN/controller_input_state.h>
#include <include/MAIN/save_data.h>

/* Event files use the game's fixed scene, subtitle and audio work buffers. */
#define EVENT_SCENE_BUFFER ((u8 *)0x8125FE60)
#define EVENT_AUDIO_BUFFER ((u8 *)0x811FFE60)
#define EVENT_SUBTITLE_BUFFER ((u8 *)0x817AFE60)

enum { EVENT_RUNTIME_WORDS = 218, EVENT_RUNTIME_LANGUAGE = 216 };

s32 LoadNamedTextureList(const char *, NJS_TEXLIST *);
void LoadTextureResourceGroups(TEX_PVMTABLE *, NJS_TEXLIST ***);
void CheckTextureResourceGroupsLoaded(TEX_PVMTABLE *, NJS_TEXLIST ***);
extern NJS_TEXLIST event_resource_names_texture_list;
extern TEX_PVMTABLE event_shared_effect_texture_catalog_texture_archives[];
extern NJS_TEXLIST **event_shared_effect_texture_catalog_texture_list_table_02[];
extern s32 EventEventSelectSignedWordValues[31];
extern s32 stageSequenceCommandWords[4];
extern s32 event_playback_lifecycle_state_word_values;
extern s32 event_playback_lifecycle_state_word_values_6;
extern s32 event_playback_lifecycle_state_word_values_5;
extern s32 event_playback_lifecycle_state_word_values_2;
extern s32 event_selected_id;
extern s32 event_playback_lifecycle_state_word_values_3;
extern s8 EventEventSelectSignedByteValues[800];
extern u32 *EventPlaybackManagerUnsignedWordPointer;
struct EventMotionArchiveEntry;
extern struct EventMotionArchiveEntry *event_playback_lifecycle_state_event_motion_archive_entry_pointer;
u8 GetSaveSequenceFlag(s32);
s32 gdFsChangeDir(const char *);
s32 gjGetTextureHeapSize(s32);
int IsNormalEvent(int);
int IsBigEvent(int);
s32 FindFreeEventAudioCue(EventPlaybackFile *);
s32 LoadPrsResource(const char *, void *);
s32 LoadPrsResourceStatus(const char *, void *);
s32 LoadResourceIntoBuffer(const char *, void *);
void SetSaveSequenceFlag(s32);
void ClearSaveSequenceFlag(s32);
void GetSystemHeapInfo(s32 *, s32 *);
void ClearEmptyEventAudioCue(EventPlaybackFile *, s32);
void BGM_ClearRequest(void);
void OSReport(const char *, ...);
void RelocateEventTextureList(void);
void LoadTextureListFromCompressedArchive(const char *, NJS_TEXLIST *, u8 *, s32);
void RelocateEventSceneMotions(void);
void LoadEventSoundBank(s32);
void LoadCreditRollResources(s32);
const EventCaption EventEventSelectEventCaption = {
ASSET_EventEventSelectEventCaption
};
void HideEventObjectTree(NJS_CNK_OBJECT *object)
{
    object->evalflags |= NJD_EVAL_HIDE;
    if (object->child) {
        HideEventObjectTree(object->child);
    }
    if (object->sibling) {
        HideEventObjectTree(object->sibling);
    }
}

void ApplyEventObjectVisibility(void)
{
    s32 index;
    NJS_CNK_OBJECT *object;
    for (index = 0; index < 31; index++) {
        if (GetSaveSequenceFlag(EventEventSelectSignedWordValues[index])) {
            if (event_playback_buffer_addresses_event_package_pointer->objectSelectors->alternate[index] != NULL) {
                object = event_playback_buffer_addresses_event_package_pointer->objectSelectors->alternate[index];
                object->evalflags |= NJD_EVAL_HIDE;
                if (object->child) {
                    HideEventObjectTree(object->child);
                }
            }
        } else {
            if (event_playback_buffer_addresses_event_package_pointer->objectSelectors->primary[index] != NULL) {
                object = event_playback_buffer_addresses_event_package_pointer->objectSelectors->primary[index];
                object->evalflags |= NJD_EVAL_HIDE;
                if (object->child) {
                    HideEventObjectTree(object->child);
                }
            }
            if (event_playback_buffer_addresses_event_package_pointer->objectSelectors->secondary[index] != NULL) {
                object = event_playback_buffer_addresses_event_package_pointer->objectSelectors->secondary[index];
                object->evalflags |= NJD_EVAL_HIDE;
                if (object->child) {
                    HideEventObjectTree(object->child);
                }
            }
        }
    }
}

s32 SelectEventPlaybackFile(void)
{
    register int event;
    register EventPlaybackFile *destination;
    register int eligible;
    register int disable_channel;
    register int enable_channel;
    register EventPlaybackFile *source;
    register int slot;
    register unsigned remaining;
    u32 *clear_words;
    int size;
    char path[32];
    s32 freeBytes;
    s32 reservedBytes;
    gdFsChangeDir(event_resource_names_event_name);
    {
        if (stageSequenceCommandWords[event_sequence_command_index] == 429 && workingSavePayload.progress.flgBoss[7]) {
            stageSequenceCommandWords[event_sequence_command_index] = 430;
        } else if (stageSequenceCommandWords[event_sequence_command_index] == 532 && workingSavePayload.progress.flgBoss[6]) {
            stageSequenceCommandWords[event_sequence_command_index] = 430;
        }
    }
    if (stageSequenceCommandWords[event_sequence_command_index] == 360 && sa2GameState.eventVariant) {
        stageSequenceCommandWords[event_sequence_command_index] = 361;
    }
    switch (event_playback_lifecycle_state_word_values) {
    case 0:
        event_playback_lifecycle_state_word_values = 1;
        event_playback_lifecycle_state_word_values_6 = 0;
        /* Fall through to the selection screen. */
    case 1:
        if (save_sequence_gc.bytes[0x20]) {
            event_selected_id = stageSequenceCommandWords[event_sequence_command_index++];
            event_playback_lifecycle_state_word_values = 2;
        } else {
            if (event_playback_lifecycle_state_word_values_5) {
                for (disable_channel = 0; disable_channel <= 29; ++disable_channel) {
                    SetSaveSequenceFlag(disable_channel);
                }
                njQueuePrintString(0x00170010, event_lvup_on_name);
            } else {
                for (enable_channel = 0; enable_channel <= 29; ++enable_channel) {
                    ClearSaveSequenceFlag(enable_channel);
                }
                njQueuePrintString(0x00170010, event_lvup_off_name);
            }
            if (playerPressedButtons[0] & 0x400) {
                event_playback_lifecycle_state_word_values_5 = !event_playback_lifecycle_state_word_values_5;
            }
            eligible = 0;
            njQueuePrintString(0x00010002, event_resource_names_characters_03);
            for (event = 0; event < 800; ++event) {
                if (EventEventSelectSignedByteValues[event]) {
                    sprintf(path, event_resource_names_characters_04, event);
                    if (IsNormalEvent(event)) {
                        njSetDebugTextColor(0x00FFFFFF);
                    } else if (IsBigEvent(event)) {
                        njSetDebugTextColor(0x00FF00FF);
                    } else {
                        njSetDebugTextColor(0xFFFF00FF);
                    }
                    njQueuePrintString((eligible % 25 + 3) | ((eligible / 25 * 7 + 3) << 16), path);
                    njSetDebugTextColor(0xFFFFFFFF);
                    if (eligible == event_playback_lifecycle_state_word_values_2) {
                        event_selected_id = event;
                    }
                    ++eligible;
                }
            }
            if (playerPressedButtons[0] & 0x10) {
                --event_playback_lifecycle_state_word_values_2;
            }
            if (playerPressedButtons[0] & 0x20) {
                ++event_playback_lifecycle_state_word_values_2;
            }
            if (playerPressedButtons[0] & 0x40) {
                event_playback_lifecycle_state_word_values_2 -= 25;
            }
            if (playerPressedButtons[0] & 0x80) {
                event_playback_lifecycle_state_word_values_2 += 25;
            }
            if (event_playback_lifecycle_state_word_values_2 < 0) {
                event_playback_lifecycle_state_word_values_2 = 0;
            }
            if (event_playback_lifecycle_state_word_values_2 >= eligible) {
                event_playback_lifecycle_state_word_values_2 = eligible - 1;
            }
            GetSystemHeapInfo(&freeBytes, &reservedBytes);
            njQueuePrintString(0x001C0017, event_resource_names_heap_name);
            njPrintHex(0x001C0018, freeBytes, 8);
            njPrintHex(0x001C0019, reservedBytes, 8);
            njQueuePrintf(0x001C0011, event_resource_names_texture_name);
            njPrintHex(0x001C0012, gjGetTextureHeapSize(0), 8);
            njPrintHex(0x001C0013, gjGetTextureHeapSize(1), 8);
            njPrintHex(0x001C0014, gjGetTextureHeapSize(2), 8);
            njSetDebugTextColor(0x00FFFFFF);
            njQueuePrintString(0x0017000D, event_normal_event_name);
            njSetDebugTextColor(0x00FF00FF);
            njQueuePrintString(0x0017000E, event_big_event_name);
            njSetDebugTextColor(0xFFFF00FF);
            njQueuePrintString(0x0017000F, event_sfd_event_name);
            njSetDebugTextColor(0x8800FFFF);
            njQueuePrintString(0x00170008, event_resource_names_version_name);
            njQueuePrintString(0x00170009, event_resource_names_characters_08);
            njQueuePrintString(0x0017000A, event_resource_names_characters_09);
            njSetDebugTextColor(0xFFFFFFFF);
            njQueuePrintString((event_playback_lifecycle_state_word_values_2 % 25 + 3) | ((event_playback_lifecycle_state_word_values_2 / 25 * 7 + 2) << 16),
                               event_resource_names_characters_10);
            if (controller_raw_buttons.held[0] & 4) {
                event_playback_lifecycle_state_word_values = 2;
                event_playback_lifecycle_state_word_values_3 = 0;
            }
        }
        gdFsChangeDir(event_resource_names_characters_11);
        break;
    case 2:
        ++unpackedSaveEventFlags[event_selected_id];
        if (unpackedSaveEventFlags[event_selected_id] > 200) {
            unpackedSaveEventFlags[event_selected_id] = 200;
        }
        if (event_selected_id >= 400) {
            EventCaption request = EventEventSelectEventCaption;
            sprintf(path, event_resource_names_characters_12, event_selected_id);
            request.filename = path;
            if (save_sequence_gc.bytes[0x20] == 1 && event_selected_id == 409) {
                event_preview_camera_state_word_values_2 = 1;
            } else {
                event_preview_camera_state_word_values_2 = 0;
            }
            PlayEventMovie(&request);
            gdFsChangeDir(event_resource_names_characters_11);
            event_playback_lifecycle_state_word_values = 0;
            return event_selected_id;
        }
        ++event_playback_lifecycle_state_word_values_3;
        if (save_sequence_gc.bytes[0x20] == 0) {
            njQueuePrintf(0x0007000F, event_resource_names_characters_13, event_selected_id);
        }
        if (event_playback_lifecycle_state_word_values_3 > 2) {
            event_playback_lifecycle_state_word_values = 3;
        }
        gdFsChangeDir(event_resource_names_characters_11);
        break;
    case 3: {
        if (event_selected_id < 100) {
            sprintf(path, event_resource_names_characters_14, sa2GameState.language);
        } else if (event_selected_id < 200) {
            sprintf(path, event_resource_names_characters_15, sa2GameState.language);
        } else {
            sprintf(path, event_resource_names_characters_16, sa2GameState.language);
        }
        LoadPrsResourceStatus(path, EVENT_SUBTITLE_BUFFER);
        clear_words = EventPlaybackManagerUnsignedWordPointer;
        remaining = EVENT_RUNTIME_WORDS;
        while (remaining) {
            *clear_words = 0;
            ++clear_words;
            --remaining;
        }
        sprintf(path, event_resource_names_characters_17, event_selected_id);
        LoadPrsResourceStatus(path, EVENT_AUDIO_BUFFER);
        if (sa2GameState.language) {
            sprintf(path, event_resource_names_characters_18, event_selected_id, sa2GameState.language);
            LoadPrsResourceStatus(path, EVENT_AUDIO_BUFFER);
        } else {
            sprintf(path, event_resource_names_characters_19, event_selected_id);
            LoadPrsResourceStatus(path, EVENT_AUDIO_BUFFER);
        }
        if (sa2GameState.language != sa2GameState.subtitleLanguage) {
            source = (EventPlaybackFile *)EVENT_SCENE_BUFFER;
            destination = EventPlaybackManagerEventPlaybackFilePointer;
            if (sa2GameState.subtitleLanguage) {
                sprintf(path, event_resource_names_characters_18, event_selected_id, sa2GameState.subtitleLanguage);
            } else {
                sprintf(path, event_resource_names_characters_19, event_selected_id);
            }
            LoadPrsResourceStatus(path, EVENT_SCENE_BUFFER);
            for (event = 0; event < 512; ++event) {
                if (destination->audio[event].voice >= 0) {
                    destination->audio[event].voice = -1;
                    ClearEmptyEventAudioCue(destination, event);
                }
            }
            for (event = 0; event < 512; ++event) {
                if (source->audio[event].voice >= 0) {
                    slot = FindFreeEventAudioCue(destination);
                    destination->audio[slot].voice = source->audio[event].voice;
                    destination->audio[slot].frame = source->audio[event].frame;
                }
            }
        }
        event_playback_lifecycle_state_event_texture_file_pointer = MAlloc(0x3000);
        if (!event_playback_lifecycle_state_event_texture_file_pointer) {
            BGM_ClearRequest();
            event_playback_lifecycle_state_event_texture_file_pointer = MAlloc(0x3000);
            if (!event_playback_lifecycle_state_event_texture_file_pointer) {
                gdFsChangeDir(event_resource_names_characters_11);
                OSReport(event_resource_names_characters_20);
                event_playback_lifecycle_state_word_values = 0;
                return -2;
            }
        }
        sprintf(path, event_resource_names_characters_21, event_selected_id);
        LoadPrsResourceStatus(path, event_playback_lifecycle_state_event_texture_file_pointer);
        RelocateEventTextureList();
        sprintf(path, event_resource_names_characters_22, event_selected_id);
        LoadTextureListFromCompressedArchive( path, (NJS_TEXLIST *)(event_playback_lifecycle_state_event_texture_file_pointer->textureListOffset + (u32)event_playback_lifecycle_state_event_texture_file_pointer),
            EVENT_SCENE_BUFFER, 0x00400000);
        sprintf(path, event_resource_names_characters_23, event_selected_id);
        size = LoadPrsResource(path, EVENT_SCENE_BUFFER);
        sprintf(path, event_resource_names_characters_24, event_selected_id);
        event_playback_lifecycle_state_event_motion_archive_entry_pointer = (struct EventMotionArchiveEntry *)OSRoundUp32B(EVENT_SCENE_BUFFER + size);
        LoadResourceIntoBuffer(path, event_playback_lifecycle_state_event_motion_archive_entry_pointer);
        event_playback_control_state_event_entry_pointer = event_playback_buffer_addresses_event_package_pointer->entries;
        ((EventPackage *)EVENT_SCENE_BUFFER)->textures =
            (NJS_TEXLIST *)(event_playback_lifecycle_state_event_texture_file_pointer->textureListOffset + (u32)event_playback_lifecycle_state_event_texture_file_pointer);
        RelocateEventSceneMotions();
        LoadNamedTextureList(event_resource_names_eveff_name, &event_resource_names_texture_list);
        gdFsChangeDir(event_resource_names_characters_11);
        LoadTextureResourceGroups(event_shared_effect_texture_catalog_texture_archives, event_shared_effect_texture_catalog_texture_list_table_02);
        CheckTextureResourceGroupsLoaded(event_shared_effect_texture_catalog_texture_archives, event_shared_effect_texture_catalog_texture_list_table_02);
        LoadEventSoundBank(event_selected_id);
        event_playback_lifecycle_state_word_values = 0;
        if (event_selected_id == 210) {
            LoadCreditRollResources(0);
        }
        EventPlaybackManagerUnsignedWordPointer[EVENT_RUNTIME_LANGUAGE] = sa2GameState.language;
        return event_selected_id;
    }
    case 4:
        njQueuePrintf(0x000A000A, event_load_complete_name);
        gdFsChangeDir(event_resource_names_characters_11);
        break;
    }
    return -1;
}

int IsNormalEvent(int index)
{
    return EventEventSelectSignedByteValues[index] == 1;
}

int IsBigEvent(int index)
{
    return EventEventSelectSignedByteValues[index] == 2;
}

const SE_TBL EventEventSelectSeTblValues[1] = {
ASSET_EventEventSelectSeTblValues
};
const SoundBank EventEventSelectSoundBank = {
#include "assets/eventD/EventEventSelectSoundBank.inc"
    EventEventSelectSoundBank_fields_0((SE_TBL *)EventEventSelectSeTblValues)
};

#include <sa2b_types.h>

/* Save flag IDs for the 31 object choices in the event selector. */
s32 EventEventSelectSignedWordValues[31] = {
ASSET_EventEventSelectSignedWordValues
};

/* Indexed by event ID. Zero hides the entry in the event browser. */
s8 EventEventSelectSignedByteValues[800] __attribute__((aligned(8))) = {
ASSET_EventEventSelectSignedByteValues
};

static_assert(sizeof(EventEventSelectSignedWordValues) == 124);
static_assert(sizeof(EventEventSelectSignedByteValues) == 800);
