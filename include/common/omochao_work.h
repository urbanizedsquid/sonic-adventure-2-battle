#ifndef COMMON_OMOCHAO_WORK_H
#define COMMON_OMOCHAO_WORK_H
#include <sa2b_types.h>
#include <samt/sonic/task.h>
#include <common/trail_buffer_types.h>
#include <OBJECT/capture_value_gc_types.h>

typedef struct OMOCHAO_WORK {
    NJS_POINT3 position;
    f32 acceleration;
    NJS_POINT3 followPosition;
    Angle secondaryAngle;
    Angle bodyAngle;
    Angle captureAngle;
    Angle animationAngle;
    Angle headAngle;
    f32 scale;
    s32 timer;
    s32 talkTimer;
    task *child;
    NJS_POINT3 initialPosition;
    s32 state;
    s32 player;
    s32 attachedPlayer;
    f32 fogFade;
    f32 fogTarget;
    s32 conversationCount;
    s32 offscreenCounter;
    f32 animationSpeed;
    s32 dialogueIdle;
    s32 attachmentTimer;
    AL_TRAIL_BUFFER *ribbon[4];
    CaptureState capture;
} OMOCHAO_WORK;

size_assert(OMOCHAO_WORK, 0xDC);
static_assert(OFFSET_OF(OMOCHAO_WORK, ribbon) == 0x74);
static_assert(OFFSET_OF(OMOCHAO_WORK, capture) == 0x84);
#endif
