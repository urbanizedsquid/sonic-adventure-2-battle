#ifndef GC_INDEPENDENT_COMPAT_H
#define GC_INDEPENDENT_COMPAT_H
#include <MAIN/player_state_api.h>
#include "sa2b_types.h"
#include "samt/sonic/task.h"
#include "samt/sonic/c_colli.h"
#include "samt/sonic/sound.h"
#include "samt/ninja/njmatrix.h"
#include "samt/ninja/njtexture.h"
#include "samt/ninja/gjdraw.h"
#include "include/chao/shared/al_particle_gc_local.h"
#include <stddef.h>
typedef NJS_POINT3 Vec3;
typedef Angle3 Ang3;
typedef task Task;
typedef taskwk TaskWork;
extern void *syCalloc(u32,u32);
extern void syFree(void *);
extern s32 CheckRangeOut(task *);
extern s32 IsThisTaskPlayer(task *);
extern task *CCL_IsHitPlayer(task *);
extern BOOL CCL_InitShare(task *,CCL_INFO *,s32,u8);
extern AL_PARTICLE_GC *late_AllocParticle(AL_PARTICLE_GC_DESCRIPTOR *);

extern void SetPlayerTimedLaunch(s32,const NJS_VECTOR *,const Angle3 *,s16);
extern void SetPlayerLaunchVelocityAndRotation(s32,const NJS_VECTOR *,const Angle3 *,s32);
extern void SetPlayerRumble(s32,s32,s32,s32);
/* Exact ignored-return consumption views; deeper historical C identities are
   not inferred from these callers. GP5 of73028 is an unsigned frame word. */
extern void OnControl3D(u32);
extern void OffControl3D(u32);
extern void AnimateChunkMaterial(NJS_CNK_MODEL *,void *,u32);
extern void njCnkDrawDirectModel(NJS_CNK_MODEL *);
extern void ds_DrawModelClip(GJS_MODEL *);
typedef char independent_shared_task_layout[(sizeof(task)==80 && sizeof(taskwk)==48 && offsetof(task,twp)==0x34 && offsetof(task,mwp)==0x38 && offsetof(task,fwp)==0x3C && offsetof(task,awp)==0x40 && offsetof(taskwk,cwp)==0x2C && sizeof(NJS_POINT3)==12 && sizeof(Angle3)==12)?1:-1];
#endif
