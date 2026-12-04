#ifndef COMMON_COLLISION_MODE_CALLBACKS_H
#define COMMON_COLLISION_MODE_CALLBACKS_H
#include <common/ef_crash3d.h>
#include <common/phase_particle_api.h>
#include <sa2b_types.h>
#include <samt/ninja/njchunk.h>
#include <samt/ninja/njmath.h>
#include <samt/ninja/njmatrix.h>
#include <samt/ninja/njtexture.h>
#include <samt/sonic/c_colli.h>
#include <samt/sonic/shadow.h>
#include <samt/sonic/task.h>
extern NJS_CNK_MODEL *IntactModels[1];
extern NJS_CNK_MODEL *CrackedModels[1];
extern NJS_CNK_MODEL *BrokenModels[1];
extern NJS_TEXLIST *IntactTextures[1];
extern NJS_TEXLIST *CrackedTextures[1];
extern NJS_TEXLIST *BrokenTextures[1];
extern ExplosionPiece_t FirstBreakPieces[8];
extern ExplosionPiece_t LastBreakPieces[11];
extern f32 DebrisRise;
extern f32 DebrisSpeed;
extern f32 DebrisDispersion;
extern s32 HitSound;
extern s32 BreakSound;
extern s8 SE_CallAtPoint(s32, const void *, s32, s16, const NJS_POINT3 *);
extern void SetConditionFlag(task *, s8);
void SetCollisionMode(task *, int);
void CollisionModeDestroy(task *);
void CollisionModeExec(task *);
void CollisionModeDisplay(task *);
void ApplyCollisionMode(task *);
s32 CheckRangeOut(task *);
#include <MAIN/set_user_flag.h>
extern CCL_INFO CollisionInfo[1];
extern task_exec ModeHandlers[4];
size_assert(ExplosionPiece_t, 0x20);
size_assert(task, 0x50);
size_assert(taskwk, 0x30);

#endif
