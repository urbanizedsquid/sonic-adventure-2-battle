#ifndef STAGE_STG13_CAPTURE_API_H
#define STAGE_STG13_CAPTURE_API_H
#include <OBJECT/capture_value_gc_types.h>
/* The float-first source contract agrees with the maintained goal-ring caller.
 * Gekko uses independent GPR/FPR argument banks: state/position/angles in
 * r3..r6 and extent/offset in f1/f2. The camera reads both angle pointers. */
void AL_BeginShadowCapture(CaptureState *,f32,f32,const NJS_POINT3 *,const Angle *,const Angle *);
void InitStageShadowCapture(CaptureState *,u32);
void DrawStageCapturedShadow(s32,const NJS_POINT3 *,f32,CaptureState *);
void FinishStageShadowCapture(CaptureState *);
void FreeStageShadowCapture(CaptureState *);
#endif
