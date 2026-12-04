#ifndef SA2B_COMMON_SHADOW_CAPTURE_BUFFER_H
#define SA2B_COMMON_SHADOW_CAPTURE_BUFFER_H

#define DEFINE_SHADOW_CAPTURE_BUFFER() \
void AL_EndShadowCapture(void *stateValue) \
{ \
    CaptureState *state = (CaptureState *)stateValue; \
    u32 resolution = state->resolution; \
    GXSetTexCopySrc(0, 0, (u16)resolution, (u16)resolution); \
    resolution = state->resolution; \
    GXSetTexCopyDst((u16)resolution, (u16)resolution, 2, 0); \
    GXCopyTex(state->buffer, 1); \
    GXPixModeSync(); njPopMatrixEx(); njEnableFog(); gjSetFog(); \
} \
/* Allocate a square capture buffer and bind it to a GX texture. */ \
void AL_InitShadowCapture(void *stateValue, s32 resolutionValue) \
{ \
    CaptureState *state = (CaptureState *)stateValue; \
    u32 resolution = (u32)resolutionValue; \
    state->buffer = syCalloc(1, GXGetTexBufferSize((u16)resolution, (u16)resolution, 2, 0, 0)); \
    state->resolution = resolution; \
    GXInitTexObj(&state->texture, state->buffer, (u16)resolution, (u16)resolution, 2, 0, 0, 0); \
    GXInitTexObjLOD(&state->texture, 1, 1, (0.0f), (10.0f), (0.0f), 0, 0, 0); \
}

#endif
