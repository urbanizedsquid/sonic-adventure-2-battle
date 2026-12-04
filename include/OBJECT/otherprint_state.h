#ifndef OBJECT_OTHERPRINT_STATE_H
#define OBJECT_OTHERPRINT_STATE_H

#include <samt/core.h>
#include <samt/ninja/njtexture.h>

/* Both records are the original bounded eight-byte global objects. */
typedef struct OtherPrintCompletionState {
    s32 complete;
    s32 reserved;
} OtherPrintCompletionState;
typedef struct OtherPrintFadeState {
    f32 brightness;
    s32 timer;
} OtherPrintFadeState;

extern OtherPrintCompletionState splashProgramState;
extern OtherPrintFadeState segaLogoState;
extern OtherPrintFadeState tentoEndingState;

int StepSplashBrightness(f32 *value, f32 target, f32 step);
void SetSplashDrawBrightness(f32 brightness);
void ResetSplashDrawState(void);
void DrawSplashTilesAtOrigin(int frame, NJS_TEXLIST *textures, f32 depth, int options);

#endif
