#ifndef CHAO_AL_TEXANIM_H
#define CHAO_AL_TEXANIM_H
#include <sa2b_types.h>
#include <samt/sonic/task.h>
#include <samt/ninja/gjmodel.h>
typedef struct TextureAnimation
{
  NJS_CNK_OBJECT *object;
  NJS_TEXLIST *textures;
  int first;
  int count;
  float offset;
  float frame;
  float speed;
  int scroll;
  float stepX;
  float stepY;
} TextureAnimation;

typedef struct GinjaTextureAnimation
{
  GJS_OBJECT *object;
  NJS_TEXLIST *textures;
  s32 first;
  s32 count;
  f32 offset;
  f32 frame;
  f32 speed;
  s32 scroll;
  f32 stepX;
  f32 stepY;
} GinjaTextureAnimation;
size_assert(TextureAnimation, 0x28);
size_assert(GinjaTextureAnimation, 0x28);
void AL_CreateChunkWaterManagers(TextureAnimation *);
void AL_CreateGinjaWaterManagers(GinjaTextureAnimation *);
void AL_CnkWaterManagerDestroy(task *);
void AL_CnkWaterManagerDisplay(task *);
void AL_CnkWaterManagerExecutor(task *);
void AL_WaterManagerDestroy(task *);
void AL_WaterManagerDisplay(task *);
void AL_WaterManagerExecutor(task *);
void AL_SetGinjaWaterMeshTextureFlags(GJS_MESHSET *, int);
void AL_SetGinjaWaterTextureFlags(GJS_MODEL *);
#endif
