#ifndef EVENT_TASK_WORK_H
#define EVENT_TASK_WORK_H

#include <samt/ninja/njcommon.h>

struct cnkobj;
struct njmot;

typedef struct EventWork {
    struct cnkobj *object;
    struct njmot *motion;
    struct njmot *shape;
    f32 frame;
    s32 mode;
    s32 flags;
    s32 displayMode;
    s32 counter;
    f32 opacity;
} EventWork;

typedef union EventScreenPosition {
    struct {
        s16 x;
        s16 y;
    };
    u32 packed;
} EventScreenPosition;

typedef struct EventOverlayScale {
    f32 x;
    f32 y;
} EventOverlayScale;

typedef struct EventOverlayWork {
    s32 startFrame;
    s8 fadeIn;
    s8 fadeOut;
    s16 texture;
    s32 duration;
    union { EventScreenPosition position; struct { s16 x, y; }; };
    union { EventOverlayScale scale; struct { f32 scaleX, scaleY; }; };
    NJS_ARGB color;
} EventOverlayWork;

#endif
