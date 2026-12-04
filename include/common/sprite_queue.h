#ifndef COMMON_SPRITE_QUEUE_H
#define COMMON_SPRITE_QUEUE_H
#include <OBJECT/particle_queue_owned.h>
#include <samt/ninja/njdraw.h>
#include <stddef.h>
extern NJS_TEXLIST BillboardTextures;
s32 FadeSpriteGCQueue(const NJS_POINT3 *,s32,u32);
void __njColorBlendingMode(int,int);
void gjSetFog(void);
#include <samt/sonic/camera.h>
#include <samt/ninja/njmatrix.h>
typedef struct SpriteQueueQuad { NJS_TEXTURE_VTX vertices[4]; } SpriteQueueQuad;
size_assert(ParticleQueueEntry,16);
static_assert(offsetof(ParticleQueueEntry,position)==4);
size_assert(NJS_TEXTURE_VTX,24);
size_assert(SpriteQueueQuad,96);
static_assert(offsetof(camposwk,ang)==12);
extern task *SpriteQueueTask;
extern unsigned int SpriteQueueCount;
extern ParticleQueueEntry SpriteQueueEntries[512];
extern char SpriteQueueTaskName[];
extern s32 CurrentCameraNumber;
extern const camposwk *pCameraLocations[4];
extern const SpriteQueueQuad SpriteQueueTemplate;
extern const f32 SpriteQueueScale0[];
extern const f32 SpriteQueueScale1[];
extern const f32 SpriteQueueScale2[];
extern const f32 SpriteQueueScale3[];
void njDisableFog(void);
void njEnableFog(void);
void njDrawTexture3DEx(const NJS_TEXTURE_VTX *,s32,s32);
void SpriteQueueDisplay(task *);
void SpriteQueueDestroy(task *);
void EnemyLightPtclDrawExec(task *);
#endif
