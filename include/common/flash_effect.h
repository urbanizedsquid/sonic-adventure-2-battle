#ifndef COMMON_FLASH_EFFECT_H
#define COMMON_FLASH_EFFECT_H
#include <MAIN/particle_emitters_local.h>
#include <common/six_point_seed.h>
#include <stddef.h>

extern AL_PARTICLE_GC_DESCRIPTOR FlashParticleStyle;
extern char FlashManagerName[13];
extern NJS_VECTOR FlashBurstHookData;
extern NJS_VECTOR FlashHookDataRecord;
AL_PARTICLE_GC *FlashParticleCreate(const NJS_POINT3 *, const NJS_VECTOR *, f32, f32);
s32 FlashParticleUpdate(const AL_PARTICLE_GC_DESCRIPTOR *, AL_PARTICLE_GC *);
void FlashTaskInitialize(taskwk *);
void FlashTaskDestroy(task *);
void FlashTaskEmit(task *);
void FlashManager(task *);
void FlashTaskCreate(f32, f32, f32, f32);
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
