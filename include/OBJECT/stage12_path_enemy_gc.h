#ifndef STAGE12_PATH_ENEMY_GC_H
#define STAGE12_PATH_ENEMY_GC_H
#include "OBJECT/stage12_enemy_data_gc.h"
#include <samt/sonic/task.h>
#include <stddef.h>
/* Observed 0x200-byte prefix of the common allocator's 0x210-byte work.
 * This view allocates no storage and does not claim the final 0x10 bytes. */
typedef struct StagePathEnemyWork {
 NJS_VECTOR velocity,limits;int targetAngle,initialYaw;unsigned char gap20[4];int bobAngle;unsigned char gap28[0x1C];signed char player,byte45,pathType,byte47;short attackDelay,opaqueHalfwordBeforeFlags,flags,wait;
 unsigned char gap50[8];NJS_VECTOR center;unsigned char gap64[12];NJS_VECTOR originalScale,previous;unsigned char gap88[12];float progress,speed,opaqueFloatBeforeGapA0;
 unsigned char gapA0[0x4C];float fEC,fF0;unsigned char gapF4[0xD4];int turnSpeed;unsigned char gap1CC[0x14];
 float frame;unsigned char gap1E4[12];signed char animationType,animationFlags,animation,nextAnimation,previousAnimation;unsigned char gap1F5[3];GC_GolemMotionEntry* motions;NJS_CNK_OBJECT* model;
} StagePathEnemyWork;
typedef struct StagePathEnemyState {
    unsigned char prefix[0x37];
    signed char paused;
} StagePathEnemyState;
extern StagePathEnemyState sa2GameState;
/* Exact tagged return type of the current common allocator; specialize its
 * allocated work only at the use site. */
typedef struct GC_BULLET_MOTION GC_BULLET_MOTION;
extern GC_BULLET_MOTION *EnemyAllocWork(task *);
extern void EnemySetHomePosition(taskwk *,GC_BULLET_MOTION *);
void PathEnemyInitialize(task *,taskwk *);
void PathEnemyFollowPath(task *,taskwk *,StagePathEnemyWork *);
void PathEnemyUpdateOnPath(task *,taskwk *,StagePathEnemyWork *);
void PathEnemyUpdateDetached(task *,taskwk *,StagePathEnemyWork *);
/* 4A408/4A40C place work/enemy in r3/r4 before the original call. */
void PathEnemySetDeathMode(taskwk *,StagePathEnemyWork *);
void PathEnemyDeadOut(task *);
void PathEnemyCheckProximity(task *,taskwk *,StagePathEnemyWork *);
typedef char PathEnemyView200[sizeof(StagePathEnemyWork)==0x200?1:-1];
typedef char PathEnemyCenter58[offsetof(StagePathEnemyWork,center)==0x58?1:-1];
typedef char PathEnemyScale70[offsetof(StagePathEnemyWork,originalScale)==0x70?1:-1];
typedef char PathEnemyRadius98[offsetof(StagePathEnemyWork,speed)==0x98?1:-1];
typedef char PathEnemyFrame1E0[offsetof(StagePathEnemyWork,frame)==0x1E0?1:-1];
typedef char PathEnemyMotions1F8[offsetof(StagePathEnemyWork,motions)==0x1F8?1:-1];
typedef char PathEnemyModel1FC[offsetof(StagePathEnemyWork,model)==0x1FC?1:-1];
#endif
