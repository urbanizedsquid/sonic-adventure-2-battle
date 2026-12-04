#ifndef EVENT_SCENE_BINDING_PRIVATE_H
#define EVENT_SCENE_BINDING_PRIVATE_H

#include <event/playback_private.h>

typedef struct EventModelBinding {
    NJS_CNK_OBJECT *source;
    NJS_CNK_OBJECT *model;
} EventModelBinding;

typedef struct EventObjectBinding {
    NJS_CNK_OBJECT *root;
    EventModelBinding bindings[2];
} EventObjectBinding;

enum { EVENT_OBJECT_BINDINGS = 18 };

size_assert(EventModelBinding, 8);
size_assert(EventObjectBinding, 0x14);
static_assert(offsetof(EventObjectBinding, bindings[0].source) == 4);
static_assert(offsetof(EventObjectBinding, bindings[1].source) == 12);
static_assert(sizeof(NJS_MATRIX) == 0x30);

extern NJS_MATRIX EventSceneBindingsMatrixValues[EVENT_OBJECT_BINDINGS][2];
extern s8 EventSceneBindingsSignedByteValues[EVENT_OBJECT_BINDINGS][2];
extern s32 EventPlaybackManagerSignedWordValues[EVENT_OBJECT_BINDINGS];

s32 IsEventBindingEnabled(s32 binding);
void CaptureEventBindingMatrices(NJS_CNK_OBJECT *object);
void ClearEventObjectBindingCallback(void);

#endif
