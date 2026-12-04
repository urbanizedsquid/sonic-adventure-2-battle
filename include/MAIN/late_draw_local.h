#ifndef MAIN_LATE_DRAW_LOCAL_H
#define MAIN_LATE_DRAW_LOCAL_H
#include <sa2b_types.h>
#include <MAIN/late_draw_api.h>
#include <include/chao/shared/al_particle_gc_local.h>
#include <samt/sonic/task.h>
#include <samt/sonic/player.h>
#include <samt/shinobi/sg_maloc.h>
#include <Dolphin/mtx.h>
#include <Dolphin/GX/GXTransform.h>
#include <stddef.h>

extern AL_PARTICLE_GC_DESCRIPTOR *particleStyleListHead;
extern AL_PARTICLE_GC *particleNodePool, *late_particle_free_head;
extern const char late_draw_particlecoretask_text[0x11];
extern const f32 late_draw_float_zero;
void *MAlloc(u32 bytes);
void late_FreeParticleList(AL_PARTICLE_GC *node);
void late_ExecParticles(void);
void late_FreeParticle(AL_PARTICLE_GC *node);
void ParticleCoreTask(task *owner);
void ParticleCoreDest(task *owner);
void ParticleCoreTask_DisplayDelayed(task *owner);
void ParticleCoreExec(task *owner);

size_assert(AL_PARTICLE_GC, 0x40);
size_assert(AL_PARTICLE_GC_DESCRIPTOR, 0x38);
size_assert(AL_PARTICLE_GC_UPDATE, 4);
size_assert(Mtx, 0x30);
static_assert(offsetof(AL_PARTICLE_GC, animationFrame) == 0x18);
static_assert(offsetof(AL_PARTICLE_GC, next) == 0x30);
static_assert(offsetof(AL_PARTICLE_GC, flags) == 0x34);
static_assert(offsetof(AL_PARTICLE_GC, freeNext) == 0x3C);
static_assert(offsetof(AL_PARTICLE_GC_DESCRIPTOR, update) == 0x20);
static_assert(offsetof(AL_PARTICLE_GC_DESCRIPTOR, particles) == 0x30);
static_assert(offsetof(AL_PARTICLE_GC_DESCRIPTOR, next) == 0x34);
static_assert(offsetof(task, disp_dely) == 0x1C);
static_assert(offsetof(task, exec) == 0x10);
static_assert(offsetof(task, dest) == 0x18);
static_assert(offsetof(Sa2GameState, timeStopMask) == 0x37);
#endif
