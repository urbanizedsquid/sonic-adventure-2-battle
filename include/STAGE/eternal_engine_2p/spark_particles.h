#ifndef ETERNAL_ENGINE_2P_SPARK_PARTICLES_H
#define ETERNAL_ENGINE_2P_SPARK_PARTICLES_H

#include <STAGE/eternal_engine_2p/platform.h>
#include <STAGE/eternal_engine_2p_particle_runtime.h>

struct SparkParticleHandle *CreateSparkParticle(NJS_POINT3 *position,NJS_VECTOR *velocity,f32 size);
s32 UpdateStageSparkParticle(const AL_PARTICLE_GC_DESCRIPTOR *settings, AL_PARTICLE_GC *particle);

void SixPointParticle_Create(const NJS_POINT3 *position, const NJS_POINT3 *velocity, float spread, float parameter);
void SpSparkExec(task *tp);
void SpSparkExec_Display(task *tp);
void SpSparkExec_Destroy(task *tp);

extern s32 EternalEngine2pSixPointInstances;
extern char eternal_engine_2p_stage_effect_texture_spsparkexec_name[];
extern task *EternalEngine2pSixPointTask;
struct SIX_POINT_POOL;
extern struct SIX_POINT_POOL *EternalEngine2pSixPointPool;
extern float eternal_engine_2p_six_point_drag;
extern float eternal_engine_2p_six_point_gravity;
extern float eternal_engine_2p_six_point_bounce;
extern void njPointDriverBegin(int, unsigned, int);
extern void njPointDriverEnd(void);
extern NJS_TEXLIST eternal_engine_2p_stage_effect_texture_texture_list_02;
extern float eternal_engine_2p_six_point_size;
extern void njPointDriverDraw(NJS_VECTOR *, int, float, float);

#endif
