#ifndef ETERNAL_ENGINE_2P_MODEL_RENDERING_H
#define ETERNAL_ENGINE_2P_MODEL_RENDERING_H

#include <STAGE/eternal_engine_2p/platform.h>
#include <STAGE/eternal_engine_2p_contact_runtime.h>

s32 ReplaceChunkVertexStreamColor(u32 *destination, u32 *source, u32 color, u32 unusedMaximum);
void CalcTrailMidpoint(const Point *a, const Point *b, Point *result);
int MultiplyChunkVertexStreamColors(u32 *destination, u32 *source, int tint, u32 unusedMaximum);
int MultiplyGinjaVertexColors(u32 *destination, const u32 *source, int count, u32 tint, u32 argument5);
void DrawChunkModelColorMultiply(Model *model,u32 color);
void DrawModelWithMultipliedColors(LateModel *model,u32 color);
void DrawChunkWithReplacedColors(Model *model,u32 color);

f32 EvaluatePeriodicFade(CAPTURE_PERIOD_PARAM period,CAPTURE_SIGNED_PARAM threshold,CAPTURE_SIGNED_PARAM window);

int PointPassesDepthLimit(NJS_POINT3 *position, float depth);
s32 CheckTransformedPointDepth(const NJS_POINT3 *point,f32 limit,f32 *depth);
int ProjectStagePointToScreen(NJS_VECTOR *point, NJS_VECTOR *output);

void BlendedRadiusChunkDraw(float radius, float blend);

extern unsigned int shared_bombfire_blend_end_color;
extern NJS_TEXLIST shared_bombfire_model_texture_list;
extern unsigned int shared_bombfire_model_unsigned_words;
extern NJS_CNK_MODEL shared_bombfire_model_chunk_models;

#endif
