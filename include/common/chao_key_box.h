#ifndef COMMON_CHAO_KEY_BOX_H
#define COMMON_CHAO_KEY_BOX_H
#include <sa2b_types.h>
#include <samt/sonic/task.h>
#include <samt/sonic/player.h>
#include <samt/sonic/c_colli.h>
#include <samt/sonic/shadow.h>
#include <samt/sonic/sound.h>
#include <samt/ninja/njmath.h>
#include <include/MAIN/set_manager.h>
#include <MAIN/minimal_api.h>
#include <common/chao_key_api.h>
#include <OBJECT/ef_crash3D.h>
#include <stddef.h>
#include <stdlib.h>
size_assert(task,0x50);
size_assert(taskwk,0x30);
size_assert(colliwk,0xA8);
size_assert(CCL_INFO,0x30);
size_assert(ExplosionPiece_t,0x20);
size_assert(NJS_POINT3,12);
size_assert(Angle3,12);
static_assert(offsetof(task,ctp)==0xC);
static_assert(offsetof(task,exec)==0x10);
static_assert(offsetof(task,disp)==0x14);
static_assert(offsetof(task,dest)==0x18);
static_assert(offsetof(task,ocp)==0x30);
static_assert(offsetof(task,twp)==0x34);
static_assert(offsetof(task,awp_value)==0x40);
static_assert(offsetof(taskwk,smode)==1);
static_assert(offsetof(taskwk,wtimer)==6);
static_assert(offsetof(taskwk,ang)==8);
static_assert(offsetof(taskwk,pos)==0x14);
static_assert(offsetof(taskwk,scl)==0x20);
static_assert(offsetof(taskwk,cwp)==0x2C);
static_assert(offsetof(colliwk,flag)==4);
static_assert(offsetof(colliwk,info)==0xC);
static_assert(offsetof(colliwk,mytask)==0x9C);
static_assert(offsetof(colliwk,hit_cwp)==0xA4);
static_assert(offsetof(CCL_INFO,attr)==4);
static_assert(offsetof(playerwk,equipment)==0x24);
static_assert(offsetof(ExplosionPiece_t,mdl)==4);
static_assert(offsetof(ExplosionPiece_t,offset)==8);
static_assert(offsetof(ExplosionPiece_t,orientation)==0x14);
extern CCL_INFO ChaoKeyBoxCollision[1];
extern ExplosionPiece_t ChaoKeyBoxPieces[9];
extern s32 ChaoKeyBoxRenderMode;
extern int stageInteractionFlags;
void ChaoKeyBoxInitialize(task *);
void ChaoKeyBoxDestroy(task *);
void ChaoKeyBoxUpdate(task *);
void ChaoKeyBoxDrawClipped(task *);
void ChaoKeyBoxDrawDirect(task *);
s32 player_attacks_task(task *,task *);
s32 RegisterStackedObject(task *);
void UnregisterStackedObject(task *);
/* Keep each installed provider's nominal declaration context. */
#ifdef CHAO_KEY_BOX_CANONICAL_CAPTURE
s32 AdvanceStackedObjectsAbovePoint(const NJS_POINT3 *);
task *CreateObjectCollisionChildTask(task *,NJS_TEXLIST *,void *,CCL_INFO *,s32,s32);
#else
s32 AdvanceStackedObjectsAbovePoint(NJS_POINT3 *);
task *CreateObjectCollisionChildTask(task *,NJS_TEXLIST *,void *,CCL_INFO *,int,int);
#endif
void AL_CreateSphericalParticleBurst(const NJS_POINT3 *,f32,f32,f32);
void EmitRectangularDust(const NJS_POINT3 *,f32,f32,const Angle3 *,f32,f32,f32);
void AddScore(s32);
f32 fabsf(f32);
#endif
