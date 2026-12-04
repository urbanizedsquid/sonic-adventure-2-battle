#ifndef SA2B_GC_FLOAT_PHASE_PARTICLE_LOCAL_H
#define SA2B_GC_FLOAT_PHASE_PARTICLE_LOCAL_H

#include "OBJECT/particle_gc_phase_records.h"

extern GC_FLOAT_PHASE_PARTICLE *late_AllocParticle(GC_FLOAT_PHASE_STYLE *);
extern int rand(void);
extern GC_FLOAT_PHASE_STYLE ParticleGCPhaseFadeStyle;
extern GC_FLOAT_PHASE_STYLE ParticleGCPhaseStyle;
extern GC_FLOAT_PHASE_STYLE ParticleGCPhasePhaseStyle;
extern GC_FLOAT_PHASE_STYLE ParticleGCPhaseForceStyle;
extern NJS_VECTOR activeLandGravityVector;
GC_FLOAT_PHASE_PARTICLE *ParticleGCPhaseFadeSpawn(const NJS_POINT3 *,const NJS_VECTOR *,f32);
GC_FLOAT_PHASE_PARTICLE *ParticleGCPhaseSpawn(const NJS_POINT3 *,const NJS_VECTOR *,f32);
GC_FLOAT_PHASE_PARTICLE *ParticleGCPhaseExplicitPhaseSpawn(const NJS_POINT3 *,const NJS_VECTOR *,f32,f32);
GC_FLOAT_PHASE_PARTICLE *ParticleGCPhaseForcePhaseSpawn(const NJS_POINT3 *,const NJS_VECTOR *,f32,f32);
u32 ParticleGCPhaseTriangle(u32,u32);
s32 ParticleGCPhaseFadeUpdate(const GC_FLOAT_PHASE_STYLE *,GC_FLOAT_PHASE_PARTICLE *);
s32 ParticleGCPhaseUpdate(const GC_FLOAT_PHASE_STYLE *,GC_FLOAT_PHASE_PARTICLE *);
s32 ParticleGCPhaseSimpleUpdate(const GC_FLOAT_PHASE_STYLE *,GC_FLOAT_PHASE_PARTICLE *);
s32 ParticleGCPhaseForceUpdate(const GC_FLOAT_PHASE_STYLE *,GC_FLOAT_PHASE_PARTICLE *);
void ParticleGCPhaseRectangleEmit(const NJS_POINT3 *,f32,f32,const Angle3 *,f32,f32,f32);
void ParticleGCPhaseRandomEmit(const NJS_POINT3 *,f32,f32,f32);
typedef char style_initial_check[offsetof(GC_FLOAT_PHASE_STYLE,initialParticle)==0x28?1:-1];
typedef char particle_size_check[sizeof(GC_FLOAT_PHASE_PARTICLE)==0x40?1:-1];
typedef char particle_phase_check[offsetof(GC_FLOAT_PHASE_PARTICLE,oscillationPhase)==0x38?1:-1];
typedef char style_size_check[sizeof(GC_FLOAT_PHASE_STYLE)==0x38?1:-1];
typedef char style_update_check[offsetof(GC_FLOAT_PHASE_STYLE,update)==0x20?1:-1];
#endif
