#ifndef EVENT_SPRITE_OVERLAY_PRIVATE_H
#define EVENT_SPRITE_OVERLAY_PRIVATE_H

#include <event/playback_private.h>

size_assert(EventOverlayWork, 0x28);
static_assert(offsetof(task, twp) == 0x34);
static_assert(offsetof(EventOverlayWork, color) == 0x18);

static_assert(offsetof(taskwk, eventOverlay) == 0);
static_assert(sizeof(EventOverlayWork) <= offsetof(taskwk, cwp));

#endif
