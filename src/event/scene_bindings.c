#include <event/scene_binding_private.h>

void njSetChunkMotionCallback(void (*callback)(NJS_CNK_OBJECT *object));

void ResetEventObjectBindings(void)
{
    register u32 remaining;
    u8 *flag;

    flag = (u8 *)&EventSceneBindingsSignedByteValues;
    remaining = sizeof(EventSceneBindingsSignedByteValues);
    while (remaining != 0) {
        *flag = 0;
        ++flag;
        --remaining;
    }
    ClearEventObjectBindingCallback();
}

void SetEventObjectBindingCallback(NJS_CNK_OBJECT *object)
{
    s32 i;

    for (i = 0; i < EVENT_OBJECT_BINDINGS; ++i) {
        if (event_playback_buffer_addresses_event_package_pointer->objectBindings[i].root == object)
            njSetChunkMotionCallback(CaptureEventBindingMatrices);
    }
}

void ClearEventObjectBindingCallback(void)
{
    njSetChunkMotionCallback(NULL);
}

void DrawEventBoundModels(void)
{
    s32 i;

    for (i = 0; i < EVENT_OBJECT_BINDINGS; ++i) {
        if (EventSceneBindingsSignedByteValues[i][0] && IsEventBindingEnabled(i) &&
            event_playback_buffer_addresses_event_package_pointer->objectBindings[i].bindings[0].model) {
            njPushMatrixEx();
            njSetMatrix(NULL, &EventSceneBindingsMatrixValues[i][0]);
            event_playback_buffer_addresses_event_package_pointer->objectBindings[i].bindings[0].model->pos.x = 0.0f;
            event_playback_buffer_addresses_event_package_pointer->objectBindings[i].bindings[0].model->pos.y = 0.0f;
            event_playback_buffer_addresses_event_package_pointer->objectBindings[i].bindings[0].model->pos.z = 0.0f;
            event_playback_buffer_addresses_event_package_pointer->objectBindings[i].bindings[0].model->ang.x = 0;
            event_playback_buffer_addresses_event_package_pointer->objectBindings[i].bindings[0].model->ang.y = 0;
            event_playback_buffer_addresses_event_package_pointer->objectBindings[i].bindings[0].model->ang.z = 0;
            njCnkDrawCachedObject(event_playback_buffer_addresses_event_package_pointer->objectBindings[i].bindings[0].model);
            njPopMatrix(1);
        }
        if (EventSceneBindingsSignedByteValues[i][1] && IsEventBindingEnabled(i) &&
            event_playback_buffer_addresses_event_package_pointer->objectBindings[i].bindings[1].model) {
            njPushMatrixEx();
            njSetMatrix(NULL, &EventSceneBindingsMatrixValues[i][1]);
            event_playback_buffer_addresses_event_package_pointer->objectBindings[i].bindings[1].model->pos.x = 0.0f;
            event_playback_buffer_addresses_event_package_pointer->objectBindings[i].bindings[1].model->pos.y = 0.0f;
            event_playback_buffer_addresses_event_package_pointer->objectBindings[i].bindings[1].model->pos.z = 0.0f;
            event_playback_buffer_addresses_event_package_pointer->objectBindings[i].bindings[1].model->ang.x = 0;
            event_playback_buffer_addresses_event_package_pointer->objectBindings[i].bindings[1].model->ang.y = 0;
            event_playback_buffer_addresses_event_package_pointer->objectBindings[i].bindings[1].model->ang.z = 0;
            njCnkDrawCachedObject(event_playback_buffer_addresses_event_package_pointer->objectBindings[i].bindings[1].model);
            njPopMatrix(1);
        }
    }
}

typedef struct EventTextureIndex {
    s32 id;
    u16 *word;
} EventTextureIndex;

typedef struct EventTextureGroup {
    const void *owner;
    s32 count;
    EventTextureIndex **entries;
} EventTextureGroup;

size_assert(EventTextureIndex, 8);
size_assert(EventTextureGroup, 12);

u8 GetSaveSequenceFlag(s32 index);

void CaptureEventBindingMatrices(NJS_CNK_OBJECT *object)
{
    s32 i;

    for (i = 0; i < EVENT_OBJECT_BINDINGS; ++i) {
        if (object == event_playback_buffer_addresses_event_package_pointer->objectBindings[i].bindings[0].source) {
            njGetMatrix(&EventSceneBindingsMatrixValues[i][0]);
            EventSceneBindingsSignedByteValues[i][0] = TRUE;
        }
        if (object == event_playback_buffer_addresses_event_package_pointer->objectBindings[i].bindings[1].source) {
            njGetMatrix(&EventSceneBindingsMatrixValues[i][1]);
            EventSceneBindingsSignedByteValues[i][1] = TRUE;
        }
    }
}

s32 IsEventBindingEnabled(s32 binding)
{
    if (EventPlaybackManagerSignedWordValues[binding] == -1)
        return FALSE;
    if (EventPlaybackManagerSignedWordValues[binding] == -2)
        return TRUE;
    return GetSaveSequenceFlag(EventPlaybackManagerSignedWordValues[binding]);
}

s32 SetEventTextureGroupIndex(void *groups, s32 id, s32 texture)
{
    EventTextureGroup *group = groups;
    s32 matched = 0;
    s32 i;

    while (group->owner) {
        for (i = 0; i < group->count; ++i) {
            if (group->entries[i]->id == id) {
                *group->entries[i]->word = texture + (*group->entries[i]->word & 0xC000);
                ++matched;
            }
        }
        ++group;
    }
    return matched;
}

NJS_MATRIX EventSceneBindingsMatrixValues[EVENT_OBJECT_BINDINGS][2];
s8 EventSceneBindingsSignedByteValues[EVENT_OBJECT_BINDINGS][2];
