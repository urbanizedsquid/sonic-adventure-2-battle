#ifndef STAGE56_PARTICLE_RUNTIME_H
#define STAGE56_PARTICLE_RUNTIME_H

#ifndef COMMON_FLASH_MANAGER_H
#define COMMON_FLASH_MANAGER_H
#ifndef COMMON_FLASH_EFFECT_H
#define COMMON_FLASH_EFFECT_H
#include <MAIN/particle_emitters_local.h>
#ifndef SIX_POINT_SEED_GC_LOCAL_H
#define SIX_POINT_SEED_GC_LOCAL_H
#include "sa2b_types.h"
#include <samt/sonic/task.h>
#include <samt/shinobi/sg_maloc.h>

#include <common/six_point_seed.h>

extern task *six_point_task;
extern SIX_POINT_POOL *six_point_pool;
extern s32 six_point_instances;
extern char six_point_name[];
extern void SpSparkExec(task *);
extern void SixPointParticle_Draw(task *);
extern void SixPointParticle_Destroy(task *);
extern int rand(void);
/* Void is the observed ignored-result interface, not a universal incidental GP3/FP1 promise. */
#endif

#include <stddef.h>

extern AL_PARTICLE_GC_DESCRIPTOR FlashParticleStyle;
extern const char FlashManagerName[];
extern const NJS_VECTOR FlashBurstHookData;
extern const NJS_VECTOR FlashHookDataRecord;
AL_PARTICLE_GC *FlashParticleCreate(const NJS_POINT3 *, const NJS_VECTOR *, f32, f32);
s32 FlashParticleUpdate(const AL_PARTICLE_GC_DESCRIPTOR *, AL_PARTICLE_GC *);
void FlashTaskInitialize(taskwk *);
void FlashTaskDestroy(task *);
void FlashTaskEmit(task *);
void FlashManager(task *);
void FlashTaskCreateWithCount(f32, f32, f32, f32, u8, f32);

size_assert(task, 0x50);
size_assert(taskwk, 0x30);
size_assert(AL_PARTICLE_GC, 0x40);
size_assert(AL_PARTICLE_GC_DESCRIPTOR, 0x38);
static_assert(offsetof(task, mwp) == 0x38);
static_assert(offsetof(task, mwp_value) == 0x38);
static_assert(offsetof(task, work) == 0x4C);
static_assert(offsetof(taskwk, btimer) == 3);
static_assert(offsetof(taskwk, pos) == 0x14);
static_assert(offsetof(taskwk, scl) == 0x20);
static_assert(offsetof(AL_PARTICLE_GC, oscillationPhase) == 0x38);
static_assert(offsetof(AL_PARTICLE_GC, freeNext) == 0x3C);
#endif

#ifndef COMMON_FLASH_MANAGER_API_H
#define COMMON_FLASH_MANAGER_API_H
/* The two count factories have different argument counts. Both store low8. */
void FlashTaskCreateCount(float,float,float,float,unsigned char);
void FlashTaskCreateWithCount(float,float,float,float,unsigned char,float);
#endif

#include <samt/sonic/task.h>
#include <stddef.h>
typedef NJS_VECTOR Vector;
typedef AL_PARTICLE_GC Particle;
typedef AL_PARTICLE_GC_DESCRIPTOR Descriptor;
typedef taskwk Work;
typedef task Object;
/* Independent consumed four-byte scalar objects; historical C spelling unknown. */
typedef struct FlashManagerParameter {f32 value;} FlashManagerParameter;
size_assert(FlashManagerParameter,4);
static_assert(offsetof(FlashManagerParameter,value)==0);
size_assert(AL_PARTICLE_GC,0x40);
size_assert(AL_PARTICLE_GC_DESCRIPTOR,0x38);
size_assert(task,0x50);
size_assert(taskwk,0x30);
static_assert(offsetof(AL_PARTICLE_GC,angle)==0);
static_assert(offsetof(AL_PARTICLE_GC,size)==4);
static_assert(offsetof(AL_PARTICLE_GC,position)==8);
static_assert(offsetof(AL_PARTICLE_GC,animationFrame)==0x18);
static_assert(offsetof(AL_PARTICLE_GC,velocity)==0x20);
static_assert(offsetof(AL_PARTICLE_GC,angularVelocity)==0x2C);
static_assert(offsetof(AL_PARTICLE_GC,groundHeight)==0x38);
static_assert(offsetof(AL_PARTICLE_GC_DESCRIPTOR,frameCount)==0xC);
static_assert(offsetof(AL_PARTICLE_GC_DESCRIPTOR,frameSpeed)==0x10);
static_assert(offsetof(AL_PARTICLE_GC_DESCRIPTOR,drag)==0x14);
static_assert(offsetof(AL_PARTICLE_GC_DESCRIPTOR,gravity)==0x18);
static_assert(offsetof(AL_PARTICLE_GC_DESCRIPTOR,growth)==0x1C);
static_assert(offsetof(AL_PARTICLE_GC_DESCRIPTOR,update)==0x20);
static_assert(offsetof(task,twp)==0x34);
static_assert(offsetof(task,mwp)==0x38);
static_assert(offsetof(task,mwp_value)==0x38);
static_assert(offsetof(task,dest)==0x18);
static_assert(offsetof(taskwk,mode)==0);
static_assert(offsetof(taskwk,btimer)==3);
static_assert(offsetof(taskwk,pos)==0x14);
static_assert(offsetof(taskwk,scl)==0x20);
extern AL_PARTICLE_GC_DESCRIPTOR FlashParticleStyle;
extern const char FlashManagerName[13];
/* Third actual owner is16 bytes; the callback consumes its12-byte vector prefix. */
extern const NJS_VECTOR FlashBurstHookData;
extern const NJS_VECTOR FlashCountHookData;
extern const NJS_VECTOR FlashHookDataRecord;
extern const FlashManagerParameter FlashParticleAngleScale;
extern const FlashManagerParameter FlashParticleTurnDegrees;
extern const FlashManagerParameter FlashParticleRandomScale;
extern const FlashManagerParameter FlashManagerPhaseStep;
extern const FlashManagerParameter FlashManagerPhaseLimit;
extern const FlashManagerParameter FlashManagerVelocityScale;
extern const FlashManagerParameter FlashManagerVelocityRange;
extern const FlashManagerParameter FlashManagerHorizontalCenter;
extern const FlashManagerParameter FlashManagerVerticalCenter;
extern const FlashManagerParameter FlashManagerDefaultGround;

#endif

#ifndef COMMON_SPARK_PARTICLE_H
#define COMMON_SPARK_PARTICLE_H
#include <samt/core.h>
#include <samt/ninja/njcommon.h>

/* Preserve the existing opaque F001 particle API. */
struct SparkParticleHandle;
struct SparkParticleHandle *CreateSparkParticle(NJS_POINT3 *, NJS_VECTOR *, f32);
struct AL_PARTICLE_GC_DESCRIPTOR;
struct AL_PARTICLE_GC;
s32 SparkParticleUpdate(const struct AL_PARTICLE_GC_DESCRIPTOR *, struct AL_PARTICLE_GC *);
#endif

#include <include/chao/shared/al_particle_gc_local.h>
#include <samt/ninja/njmath.h>
#include <PowerPC_EABI_Support/MSL_C/MSL_Common/rand.h>

size_assert(AL_PARTICLE_GC, 64);
size_assert(AL_PARTICLE_GC_DESCRIPTOR, 56);
static_assert(OFFSET_OF(AL_PARTICLE_GC, color) == 0x14);
static_assert(OFFSET_OF(AL_PARTICLE_GC, animationFrame) == 0x18);
static_assert(OFFSET_OF(AL_PARTICLE_GC, tilt) == 0x1C);
static_assert(OFFSET_OF(AL_PARTICLE_GC, velocity) == 0x20);
static_assert(OFFSET_OF(AL_PARTICLE_GC, angularVelocity) == 0x2C);
static_assert(OFFSET_OF(AL_PARTICLE_GC, phase) == 0x38);
static_assert(OFFSET_OF(AL_PARTICLE_GC_DESCRIPTOR, frameCount) == 0xC);
static_assert(OFFSET_OF(AL_PARTICLE_GC_DESCRIPTOR, update) == 0x20);
static_assert(OFFSET_OF(AL_PARTICLE_GC_DESCRIPTOR, initialParticle) == 0x28);
extern AL_PARTICLE_GC *late_AllocParticle(AL_PARTICLE_GC_DESCRIPTOR *);
extern AL_PARTICLE_GC_DESCRIPTOR SparkParticleStyle;

#endif
