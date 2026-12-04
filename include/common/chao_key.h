#ifndef COMMON_CHAO_KEY_H
#define COMMON_CHAO_KEY_H
#include <sa2b_types.h>
#include "common/chao_key_api.h"
#include <samt/sonic/task.h>
#include <samt/sonic/player.h>
#include <samt/sonic/c_colli.h>
#include <samt/sonic/sound.h>
#include <samt/ninja/njchunk.h>
#include <samt/ninja/njmatrix.h>
#include <samt/ninja/njmath.h>
#include <samt/ninja/njtexture.h>
#include <Dolphin/GX/GXPixel.h>
#include <stddef.h>
size_assert(task,0x50);
size_assert(taskwk,0x30);
size_assert(NJS_POINT3,12);
size_assert(NJS_CNK_OBJECT,0x38);
size_assert(NJS_CNK_MODEL,0x18);
static_assert(offsetof(task,work.l)==0x4C);
static_assert(offsetof(task,disp_sort)==0x20);
static_assert(offsetof(taskwk,wtimer)==6);
static_assert(offsetof(NJS_CNK_MODEL,r)==0x14);
static_assert(offsetof(NJS_CNK_OBJECT,child)==0x2C);
static_assert(offsetof(NJS_POINT3,x)==0 && offsetof(NJS_POINT3,y)==4 && offsetof(NJS_POINT3,z)==8);
static_assert(offsetof(Sa2GameState, chaoKeyCollected) == 0x44);
static_assert(offsetof(taskwk, posComponent) == offsetof(taskwk, pos));
#define F034_KEY sa2GameState.chaoKeyCollected
extern NJS_CNK_OBJECT chaoKeyChunkObject;
extern NJS_CNK_MODEL chaoKeyChunkModel;
extern NJS_TEXLIST chaoKeyTextures;
extern f32 chaoKeyCollectionScale;
typedef union ChaoKeyPosition {
    NJS_POINT3 point;
    f32 component[3];
} ChaoKeyPosition;
size_assert(ChaoKeyPosition, sizeof(NJS_POINT3));
extern ChaoKeyPosition chaoKeyCollectionDestination;
extern task *chaoKeyCollectTask;
extern char chaoKeyCollectTaskName[];
extern char chaoKeyPickupTaskName[];
extern CCL_INFO chaoKeyCollisionShape[1];
extern s32 chaoKeyYawStep;
extern s32 chaoKeyDisplayPitch;
void gjLockDepthMode(void);
void gjUnlockDepthMode(void);
void gjRestoreDepthMode(void);
void gjSetFog(void);
void njDisableFog(void);
void njEnableFog(void);
void __njColorBlendingMode(int, int);
void late_DrawTexturedBillboard(const NJS_POINT3 *, s32, Angle, Angle, f32, f32, u32, s32, f32, f32);
void DrawRingShadow(void);
s32 EitherPlayerWithinSphere(const NJS_POINT3 *,f32);
task *CCL_IsHitPlayer(task *);
f32 fabsf(f32);
void ChaoKeyTask_Display(task *);
void FinishChaoKeyCollection(task *);
void CreateChaoKeyCollectionEffect(const NJS_POINT3 *);
void ChaoKeyPickupHook(task *);
void InitChaoKey(task *);
void ChaoKeyDest(task *);
void ObjectChaoKeyDisp(task *);
void ObjectChaoKeyDispSort(task *);
#endif
