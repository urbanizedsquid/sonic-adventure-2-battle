#ifndef COMMON_DASH_PAD_H
#define COMMON_DASH_PAD_H
#include <sa2b_types.h>
#include <MAIN/c_colli_local.h>
#include <samt/sonic/player.h>
#include <samt/sonic/sound.h>
#include <samt/sonic/njctrl.h>
#include <samt/ninja/njmatrix.h>
#include <samt/ninja/njchunk.h>
#include <samt/ninja/njtexture.h>
#include <include/MAIN/chunk_texture_animation.h>
#include <stddef.h>
/* Observed numeric use of three actual task pointer words until destruction. */
typedef struct DashPadNumericSlots {
 union {
     u32 word;
     u16 phase;
 } aux;
 u32 word3c;
 u32 cooldown;
} DashPadNumericSlots;
#define PAD_SLOTS(tp) ((DashPadNumericSlots *)&(tp)->mwp)
#define PAD_COOLDOWN(tp) (*(u32 *)&(tp)->awp)
/* Original 16-byte descriptor. Only its runtime-filled opaque pointer is read. */
typedef struct DashPadModelCache {
    u32 flags;
    NJS_TEXLIST *textures;
    u32 opaqueWordBeforeModel;
    void *model;
} DashPadModelCache;
size_assert(task,0x50);
size_assert(taskwk,0x30);
size_assert(DashPadNumericSlots,12);
size_assert(DashPadModelCache,16);
size_assert(NJS_VECTOR,12);
size_assert(Angle3,12);
size_assert(NJS_CNK_MODEL,24);
size_assert(NJS_TEXLIST,8);
size_assert(CCL_INFO,48);
static_assert(offsetof(DashPadNumericSlots,aux.phase)==0);
static_assert(offsetof(DashPadNumericSlots,word3c)==4);
static_assert(offsetof(DashPadNumericSlots,cooldown)==8);
static_assert(offsetof(DashPadModelCache,textures)==4);
static_assert(offsetof(DashPadModelCache,model)==0xC);
static_assert(offsetof(task,mwp)==0x38);
static_assert(offsetof(task,fwp)==0x3C);
static_assert(offsetof(task,awp)==0x40);
static_assert(offsetof(task,twp)==0x34);
static_assert(offsetof(task,dest)==0x18);
static_assert(offsetof(task,disp)==0x14);
static_assert(offsetof(taskwk,mode)==0);
static_assert(offsetof(taskwk,smode)==1);
static_assert(offsetof(taskwk,flag)==4);
static_assert(offsetof(taskwk,ang)==8);
static_assert(offsetof(taskwk,pos)==0x14);
static_assert(offsetof(taskwk,scl)==0x20);
static_assert(offsetof(Sa2GameState,stageFrameCount)==0x7C);
extern NJS_TEXLIST DashPadAnimatedTexture;
extern NJS_TEXLIST DashPadBaseTexture;
extern NJS_CNK_MODEL DashPadAnimatedModel;
extern NJS_CNK_MODEL DashPadBaseModel;
extern ChunkMaterialAnimationGC DashPadMaterialAnimation;
extern DashPadModelCache DashPadCachedModel;
extern CCL_INFO DashPadCollision;
/* Eight-byte Original owner, only the first 32-bit selector is read. */
extern int DashPadUseCachedModel;
extern const float DashPadDepthLimit;
extern const float DashPadZero;
extern const float DashPadDefaultSpeed;
extern const NJS_VECTOR DashPadZeroVelocity;
extern const float DashPadDefaultCooldown[];
s32 CapturePointPassesDepth(const NJS_POINT3 *,f32);
f32 ceilf(f32);
s32 njCnkDrawDirectModel(NJS_CNK_MODEL *);
void ds_DrawModelClip(void *);
void SetPlayerLaunchVelocityAndRotation(int,const NJS_VECTOR *,const Angle3 *,int);
void SetPlayerRumble(s32,s32,s32,s32);
s32 CheckRangeOut(task *);

void DashPadDrawChunk(task *);
void DashPadDrawCached(task *);
void DashPadDestroy(task *);
void DashPadUpdate(task *);
#endif
