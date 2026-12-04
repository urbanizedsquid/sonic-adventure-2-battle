#ifndef ETERNAL_ENGINE_2P_FLASH_PARTICLES_H
#define ETERNAL_ENGINE_2P_FLASH_PARTICLES_H

#include <STAGE/eternal_engine_2p/platform.h>
#include <STAGE/eternal_engine_2p_particle_runtime.h>

f32 atan2f(f32,f32);
void LoadTimedBurstTexture(void);
void SpawnTimedBurst(int,const NJS_POINT3 *);

AL_PARTICLE_GC *CreateStageFlashParticle(const NJS_POINT3 *position, const NJS_VECTOR *velocity, float size, float phase);
s32 UpdateStageFlashParticle(const AL_PARTICLE_GC_DESCRIPTOR *params, AL_PARTICLE_GC *particle);
void StageFlashManagerInit(taskwk *twp);
void StageFlashManagerDestroy(task *tp);
void StageFlashManagerEmit(task *tp);
void FlashManager(task *tp);
void FlashTaskCreate(float x,float y,float z,float size);
void CreateStageFlashManagerWithCount(float x, float y, float z, float scale, unsigned char count, float duration);

extern AL_PARTICLE_GC_DESCRIPTOR EternalEngine2pFallingParticleStyle;
extern float EternalEngine2pFlashParticleTurnDegrees;
extern float EternalEngine2pFlashParticleAngleScale;
extern float EternalEngine2pFlashParticleRandomScale;
extern AL_PARTICLE_GC_DESCRIPTOR eternal_engine_2p_flash_particle_style_particle_descriptors;
extern float EternalEngine2pFlashManagerPhaseStep;
extern float EternalEngine2pFlashManagerHorizontalCenter;
extern float EternalEngine2pFlashManagerVelocityScale;
extern float EternalEngine2pFlashManagerPhaseLimit;
extern float EternalEngine2pFlashManagerDefaultGround;
extern float EternalEngine2pFlashManagerVelocityRange;
extern float EternalEngine2pFlashManagerVerticalCenter;
extern NJS_VECTOR EternalEngine2pFlashHookDataRecord;
extern char EternalEngine2pFlashManagerName[];

#endif
