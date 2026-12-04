#include <MAIN/stage_number_api.h>
#ifndef COMMON_PLAYER_DUST_H
#define COMMON_PLAYER_DUST_H
#include <common/phase_particle.h>
#include <samt/sonic/task.h>
#include <samt/sonic/player.h>
#include <samt/sonic/sound.h>

typedef struct GC_FLOAT_PHASE_PARTICLE GC_FLOAT_PHASE_PARTICLE;
extern AL_PARTICLE_GC_DESCRIPTOR PlayerDustStyle;
extern task *PlayerDustTasks[2];
extern char PlayerDustTaskName[10];
extern const NJS_VECTOR ParticleGCDustRadialVelocity;
extern const NJS_VECTOR ParticleGCDustRadialOrigin;
f32 fabsf(f32);

void SetPlayerRumble(s32, s32, s32, s32);
GC_FLOAT_PHASE_PARTICLE *PlayerDustSpawn(const NJS_POINT3 *, const NJS_VECTOR *, f32);
void EmitPlayerDustBurst(const NJS_POINT3 *, const NJS_VECTOR *, f32, f32, s32);
task *CreatePlayerDustTask(s32, task *);
void DestroyPlayerDustTask(task *);
void UpdatePlayerDustTask(task *);
size_assert(AL_PARTICLE_GC, 0x40);
size_assert(AL_PARTICLE_GC_DESCRIPTOR, 0x38);
static_assert(OFFSET_OF(AL_PARTICLE_GC, freeNext) == 0x3C);
static_assert(OFFSET_OF(AL_PARTICLE_GC_DESCRIPTOR, update) == 0x20);
#endif
