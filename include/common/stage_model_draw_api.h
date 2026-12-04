#ifndef COMMON_STAGE_MODEL_DRAW_API_H
#define COMMON_STAGE_MODEL_DRAW_API_H
#include <types.h>

struct cnkmdl;
struct gjmdl;
void DrawUniformScaledChunkColor(struct cnkmdl *model, u32 color, f32 scale);
void DrawTintedVertexList(struct cnkmdl *model, u32 color);
void RotatePointXZ(f32 x, f32 z, int angle, f32 *outX, f32 *outZ);
void DrawUniformScaledGinjaModel(struct gjmdl *model, f32 scale);

#endif
