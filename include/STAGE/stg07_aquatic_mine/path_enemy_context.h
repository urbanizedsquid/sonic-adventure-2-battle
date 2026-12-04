#ifndef STAGE_STG07_PATH_ENEMY_CONTEXT_H
#define STAGE_STG07_PATH_ENEMY_CONTEXT_H
#include <common/path_enemy.h>
/* Reuse the maintained allocator/animation/path views; no donor gap fields. */
size_assert(StageEnemyView,0x210);
size_assert(EnemyPhysics,0x104);
size_assert(EnemyAnimation,0x30);
size_assert(NJS_VECTOR,12);
size_assert(PATH_TAG,16);
size_assert(PathSample,0x44);
size_assert(PathTriggerWork,0x3C);
static_assert(offsetof(StageEnemyView,velocity)==0);
static_assert(offsetof(StageEnemyView,limits)==0xC);
static_assert(offsetof(StageEnemyView,pathType)==0x46);
static_assert(offsetof(StageEnemyView,attackDelay)==0x48);
static_assert(offsetof(StageEnemyView,wait)==0x4E);
static_assert(offsetof(StageEnemyView,progress)==0x94);
static_assert(offsetof(StageEnemyView,frame)==0x1E0);
static_assert(offsetof(StageEnemyView,animation)==0x1F2);
static_assert(offsetof(StageEnemyView,nextAnimation)==0x1F3);
static_assert(offsetof(PathTriggerWork,path)==0x38);
static_assert(offsetof(PATH_TAG,totallen)==4);
static_assert(offsetof(PATH_TAG,points)==2);
static_assert(offsetof(PathSample,distance)==0x10);
static_assert(offsetof(PathSample,position)==0x14);
static_assert(offsetof(PathSample,pitch)==8);
static_assert(offsetof(PathSample,roll)==12);
#endif
