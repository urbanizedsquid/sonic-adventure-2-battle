#ifndef OBJECT_BIGBOGY_PROJECTILE_WORK_H
#define OBJECT_BIGBOGY_PROJECTILE_WORK_H
#include <samt/core.h>
#include <samt/sonic/task.h>
#include <samt/sonic/player.h>
#include <samt/ninja/njmatrix.h>
#include <stl/stddef.h>
/* fn_85_AF50 allocates 0x20 bytes. Only +8..1F is recovered here;
 * no fields or padding are invented for its opaque first eight bytes. */
typedef struct BigBogyProjectileMotionTail {
    NJS_POINT3 target;
    NJS_VECTOR step;
} BigBogyProjectileMotionTail;
enum { BIGBOGY_PROJECTILE_TAIL_OFFSET=8, BIGBOGY_PROJECTILE_WORK_BYTES=0x20 };
#define BIGBOGY_PROJECTILE_TAIL(base) \
    ((BigBogyProjectileMotionTail *)((u8 *)(base)+BIGBOGY_PROJECTILE_TAIL_OFFSET))
#define BIGBOGY_PROJECTILE_TARGET(base) \
    ((NJS_POINT3 *)((u8 *)(base)+BIGBOGY_PROJECTILE_TAIL_OFFSET+offsetof(BigBogyProjectileMotionTail,target)))
#define BIGBOGY_PROJECTILE_STEP(base) \
    ((NJS_VECTOR *)((u8 *)(base)+BIGBOGY_PROJECTILE_TAIL_OFFSET+offsetof(BigBogyProjectileMotionTail,step)))
size_assert(BigBogyProjectileMotionTail,0x18);
static_assert(BIGBOGY_PROJECTILE_TAIL_OFFSET+offsetof(BigBogyProjectileMotionTail,target)==8);
static_assert(BIGBOGY_PROJECTILE_TAIL_OFFSET+offsetof(BigBogyProjectileMotionTail,step)==0x14);
static_assert(BIGBOGY_PROJECTILE_TAIL_OFFSET+sizeof(BigBogyProjectileMotionTail)==BIGBOGY_PROJECTILE_WORK_BYTES);
extern char king_boom_boo_bogy_fire_wall_exec_text[];
s8 SE_CallAtPoint(s32,const void *,s32,s16,const NJS_POINT3 *);
s32 CheckBigBogySphereHit(task *,f32);
task *CreateBogyFireWall(task *,const NJS_POINT3 *,s32,f32);
void BogyFireWallExec(task *);
void BogyFireWallExec_DisplayDelayed(task *);
void BogyFireWallExec_Destroy(task *);
size_assert(task,0x50);
size_assert(taskwk,0x30);
size_assert(Sa2GameState,0xF0);
static_assert(offsetof(BigBogyProjectileMotionTail,target.x)==0x0);
static_assert(offsetof(BigBogyProjectileMotionTail,target.y)==0x4);
static_assert(offsetof(BigBogyProjectileMotionTail,target.z)==0x8);
static_assert(offsetof(BigBogyProjectileMotionTail,step.x)==0xC);
static_assert(offsetof(BigBogyProjectileMotionTail,step.y)==0x10);
static_assert(offsetof(BigBogyProjectileMotionTail,step.z)==0x14);
static_assert(offsetof(task,twp)==0x34);
static_assert(offsetof(task,mwp)==0x38);
static_assert(offsetof(task,dest)==0x18);
static_assert(offsetof(task,disp_dely)==0x1C);
static_assert(offsetof(taskwk,smode)==0x1);
static_assert(offsetof(taskwk,btimer)==0x3);
static_assert(offsetof(taskwk,wtimer)==0x6);
static_assert(offsetof(taskwk,ang.x)==0x8);
static_assert(offsetof(taskwk,ang.y)==0xC);
static_assert(offsetof(taskwk,ang.z)==0x10);
static_assert(offsetof(taskwk,pos.x)==0x14);
static_assert(offsetof(taskwk,pos.y)==0x18);
static_assert(offsetof(taskwk,pos.z)==0x1C);
static_assert(offsetof(taskwk,scl.x)==0x20);
static_assert(offsetof(taskwk,scl.y)==0x24);
static_assert(offsetof(taskwk,scl.z)==0x28);
static_assert(offsetof(Sa2GameState,objectUpdatesSuspended)==0x9);
static_assert(offsetof(Sa2GameState,timeStopMask)==0x37);
#endif
