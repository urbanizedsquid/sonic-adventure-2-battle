#ifndef COMMON_FLASH_MANAGER_H
#define COMMON_FLASH_MANAGER_H

#include <common/flash_effect.h>
#include <common/flash_manager_api.h>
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
extern char FlashManagerName[13];
/* Third actual owner is16 bytes; the callback consumes its12-byte vector prefix. */
extern NJS_VECTOR FlashCountHookData;
void SixPointParticle_Create(const NJS_POINT3 *,const NJS_VECTOR *,f32,f32);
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
