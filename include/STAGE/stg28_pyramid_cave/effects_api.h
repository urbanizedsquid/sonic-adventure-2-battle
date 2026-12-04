#ifndef STG28_EFFECTS_API_H
#define STG28_EFFECTS_API_H
#include <samt/core.h>
#include <samt/ninja/njcommon.h>
#include <samt/ninja/njtexture.h>
#include <samt/sonic/task.h>
#include <stddef.h>

void DrawUniformScaledChunkModel(void *model, f32 scale);
void RotateStageVectorXZ(f32 depth, f32 width, int yaw, NJS_POINT3 *offset);

/* Torch Cup registration and flame textures shared with object_meshes.c. */
void ObjectTorchcup(task *tp);
extern NJS_TEXLIST Stg28FireRedTextures;

size_assert(NJS_POINT3, 12);
static_assert(offsetof(NJS_POINT3, x) == 0);
static_assert(offsetof(NJS_POINT3, y) == 4);
static_assert(offsetof(NJS_POINT3, z) == 8);
#endif
