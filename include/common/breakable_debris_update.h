#ifndef COMMON_BREAKABLE_DEBRIS_UPDATE_H
#define COMMON_BREAKABLE_DEBRIS_UPDATE_H
#include <sa2b_types.h>
#include <samt/sonic/task.h>
#include <samt/sonic/shadow.h>
#include <OBJECT/ef_crash3D.h>
#include <stddef.h>
size_assert(task,0x50);
size_assert(taskwk,0x30);
size_assert(NJS_POINT3,12);
size_assert(NJS_VECTOR,12);
size_assert(Angle3,12);
size_assert(ExplosionPiece_t,32);
static_assert(sizeof(int32_t)==4 && sizeof(s32)==4 && sizeof(u32)==4 && sizeof(f32)==4 && sizeof(Angle)==4 && sizeof(void*)==4);
static_assert(offsetof(task,twp)==0x34 && offsetof(task,ocp)==0x30);
static_assert(offsetof(taskwk,pos)==0x14 && offsetof(taskwk,ang.y)==0xC);
static_assert(offsetof(NJS_POINT3,x)==0 && offsetof(NJS_POINT3,y)==4 && offsetof(NJS_POINT3,z)==8);
static_assert(offsetof(Angle3,x)==0 && offsetof(Angle3,y)==4 && offsetof(Angle3,z)==8);
static_assert(offsetof(ExplosionPiece_t,tex)==0 && offsetof(ExplosionPiece_t,mdl)==4);
static_assert(offsetof(ExplosionPiece_t,offset)==8 && offsetof(ExplosionPiece_t,orientation)==20);
extern ExplosionPiece_t BreakableDebrisPieces[6];
int32_t CheckRangeOut(task *);
task *CCL_GetBulletHitTask(task *);
void DeadOut(task *);
void FreeTask(task *);
s32 CCL_Entry(task *);
void AddScore(s32);
void CreateBreakableDebris(NJS_VECTOR *,Angle,ExplosionPiece_t *,s32,f32,f32,f32,NJS_VECTOR *,s32);
void PlayBreakableDebrisSound(u32,const NJS_POINT3 *);
void BreakableDebrisUpdate(task *);
#endif
