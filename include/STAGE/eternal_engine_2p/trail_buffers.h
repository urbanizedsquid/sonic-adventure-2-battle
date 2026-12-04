#ifndef ETERNAL_ENGINE_2P_TRAIL_BUFFERS_H
#define ETERNAL_ENGINE_2P_TRAIL_BUFFERS_H

#include <STAGE/eternal_engine_2p/platform.h>
#include <STAGE/eternal_engine_2p_contact_runtime.h>

AL_TRAIL_BUFFER *AL_TrailReservePoints(void *unused,s32 count);
f32 TrailCurveSquare(f32 value);
f32 TrailCurveSine(f32 value);
f32 TrailCurveIdentity(f32 value);
AL_TRAIL_EVALUATOR TrailGetCurve(int flags);
void DrawColoredStageTrail(const AL_TRAIL_STYLE *style, AL_TRAIL_BUFFER *trail, const NJS_POINT3 *position);
void DrawTexturedStageTrail(const AL_TRAIL_STYLE *style, AL_TRAIL_BUFFER *trail, const NJS_POINT3 *position);
void AL_TrailDraw(void *configValue,AL_TRAIL_BUFFER *instance,NJS_VECTOR *position);
void AL_TrailFree(void *unused,AL_TRAIL_BUFFER *instance);
s32 RemoveOldestTrailPoint(AL_TRAIL_BUFFER *instance);

#endif
