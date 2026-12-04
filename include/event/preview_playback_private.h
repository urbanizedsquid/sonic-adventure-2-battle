#ifndef EVENT_PREVIEW_PLAYBACK_PRIVATE_H
#define EVENT_PREVIEW_PLAYBACK_PRIVATE_H

#include <event/playback_private.h>

typedef struct EventPreviewAssets {
    NJS_TEXLIST *textures;
    NJS_CNK_OBJECT *model;
    NJS_MOTION *motion;
    NJS_MOTION *cameraMotion;
} EventPreviewAssets;

size_assert(EventPreviewAssets, 0x10);
static_assert(offsetof(EventPreviewAssets, cameraMotion) == 0xC);
extern EventPreviewAssets *event_preview_camera_state_event_preview_assets_pointer;
extern NJS_CAMERA event_preview_camera_state_njs_camera;
extern f32 event_preview_camera_state_float_value;

#endif
