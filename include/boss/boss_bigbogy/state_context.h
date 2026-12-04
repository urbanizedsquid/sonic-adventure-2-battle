#ifndef OBJECT_BIGBOGY_STATE_CONTEXT_H
#define OBJECT_BIGBOGY_STATE_CONTEXT_H
#include <include/boss/boss_bigbogy/movement_context.h>
#include <common/sine_particle.h>
f32 fabsf(f32 value);
/* CD8C initializes this genuine prefix of the SDK task work. Ordinary C
 * alignment supplies the byte after restore; 14..1B is not modeled here. */
typedef struct BigBogyPulseWorkPrefix {
    u8 minimum;
    u8 maximum;
    u8 restore;
    s32 period;
    Angle step;
    Angle phase;
    void *owner;
} BigBogyPulseWorkPrefix;
/* Pulse control overlays the real SDK task allocation; its output uses the
 * actual task position's Z slot. Both views retain their defining types. */
typedef union BigBogyPulseWork {
    taskwk task;
    BigBogyPulseWorkPrefix control;
} BigBogyPulseWork;
size_assert(BigBogyPulseWorkPrefix,0x14);
size_assert(BigBogyPulseWork,0x30);
static_assert(offsetof(BigBogyPulseWorkPrefix,minimum)==0);
static_assert(offsetof(BigBogyPulseWorkPrefix,maximum)==1);
static_assert(offsetof(BigBogyPulseWorkPrefix,restore)==2);
static_assert(offsetof(BigBogyPulseWorkPrefix,period)==4);
static_assert(offsetof(BigBogyPulseWorkPrefix,step)==8);
static_assert(offsetof(BigBogyPulseWorkPrefix,phase)==0xC);
static_assert(offsetof(BigBogyPulseWorkPrefix,owner)==0x10);
static_assert(offsetof(BigBogyPulseWork,control)==0);
static_assert(offsetof(BigBogyPulseWork,task.pos.z)==0x1C);
static_assert(offsetof(taskwk,pos.z)+sizeof(f32)<=sizeof(taskwk));
size_assert(Sa2GameState,0xF0);
static_assert(offsetof(Sa2GameState,objectUpdatesSuspended)==9);
static_assert(offsetof(Sa2GameState,timeStopMask)==0x37);
static_assert(offsetof(Sa2GameState,stopped39)==0x39);
static_assert(offsetof(Sa2GameState,stageFrameCount)==0x7C);
/* These interfaces follow the Original defining bodies, using maintained SDK
 * records. Particle creation uses the existing approved sine-particle API. */
s32 GetBigBogyOutwardYaw(task *,s32,s32);
u32 SetBigBogyPulseMaterialByte(void *,s32);
void PositionBigBogyPursuitChild(task *);
void MoveBigBogyPursuitChild(task *);
void WaitBigBogyPursuitChild(task *);
void BounceBigBogyPursuitChild(task *,NJS_POINT3 *,f32,f32);
extern u8 king_boom_boo_pursuit_bytes;
static_assert(sizeof(king_boom_boo_pursuit_bytes)==1);
static_assert(offsetof(taskwk,wtimer)==6);
static_assert(offsetof(taskwk,scl.z)==0x28);
static_assert(offsetof(taskwk,ang.z)==0x10);
#endif
