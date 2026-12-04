#ifndef COMMON_GOLEM_PLATFORM_H
#define COMMON_GOLEM_PLATFORM_H

#include <sa2b_types.h>
#include <samt/sonic/task.h>
#include <samt/sonic/player.h>
#include <samt/sonic/njctrl.h>
#include <samt/ninja/njmath.h>
#include <samt/ninja/njchunk.h>
#include <samt/ninja/gjmodel.h>
#include <samt/ninja/njmatrix.h>
#include <samt/ninja/njtexture.h>
#include <OBJECT/gc_mobile_land_api.h>
#include <include/boss/boss_golem/render_api.h>
#ifndef GOLEM_PLATFORM_COLLISION_OBJECT_TYPE
#define GOLEM_PLATFORM_COLLISION_OBJECT_TYPE NJS_CNK_OBJECT
#endif

typedef GOLEM_PLATFORM_COLLISION_OBJECT_TYPE GolemPlatformCollisionObject;
size_assert(GolemPlatformCollisionObject, 56);
extern GolemPlatformCollisionObject *PlatformCollisions[6];
extern NJS_TEXLIST *PlatformTextures[];
extern GJS_MODEL *PlatformModels[6];
extern f32 PlatformRanges[];
extern NJS_TEXLIST BaseTextures;
extern NJS_CNK_MODEL BaseModel;
s32 CheckRangeOut(task *);
s32 EitherPlayerWithinSphere(const NJS_POINT3 *, f32);
void DrawPlatformModel(GJS_MODEL *, const NJS_POINT3 *, const Angle3 *, const NJS_VECTOR *, f32);
void DestroyGolemPlatform(task *);
void UpdateGolemPlatform(task *);
void DrawGolemPlatform(task *);

#endif
