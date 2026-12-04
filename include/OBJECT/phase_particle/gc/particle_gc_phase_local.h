#ifndef SA2B_GC_FLOAT_PHASE_PARTICLE_LOCAL_H
#define SA2B_GC_FLOAT_PHASE_PARTICLE_LOCAL_H
#include <OBJECT/phase_particle/gc/sa2b_types.h>
#include <OBJECT/phase_particle/gc/njcommon.h>
#include <OBJECT/phase_particle/gc/njtexture.h>
#include <OBJECT/phase_particle/gc/njmatrix.h>
#include <OBJECT/phase_particle/gc/stddef.h>
typedef struct GC_FLOAT_PHASE_PARTICLE GC_FLOAT_PHASE_PARTICLE;
typedef struct GC_FLOAT_PHASE_STYLE GC_FLOAT_PHASE_STYLE;
/* 80032BE0..80032C54 copies this 60-byte template into the allocation;
   freeNext at +0x3C belongs only to the live 64-byte particle. */
typedef struct {
    Angle angle; f32 size; NJS_POINT3 position; u32 color;
    f32 animationFrame; Angle tilt; NJS_VECTOR velocity;
    Angle angularVelocity; GC_FLOAT_PHASE_PARTICLE *next; u32 flags;
    f32 oscillationPhase;
} GC_FLOAT_PHASE_INITIAL;
struct GC_FLOAT_PHASE_PARTICLE {
    Angle angle; f32 size; NJS_POINT3 position; u32 color;
    f32 animationFrame; Angle tilt; NJS_VECTOR velocity;
    Angle angularVelocity; GC_FLOAT_PHASE_PARTICLE *next; u32 flags;
    f32 oscillationPhase; GC_FLOAT_PHASE_PARTICLE *freeNext;
};
struct GC_FLOAT_PHASE_STYLE {
    u32 flags; NJS_TEXLIST *textures; u32 firstFrame,frameCount;
    f32 frameSpeed;
    f32 drag;
    f32 gravity;
    f32 growth;
    s32 (*update)(const GC_FLOAT_PHASE_STYLE *, GC_FLOAT_PHASE_PARTICLE *);
    f32 range; const GC_FLOAT_PHASE_INITIAL *initialParticle;
    u32 opaqueWordBeforeParticles; GC_FLOAT_PHASE_PARTICLE *particles; GC_FLOAT_PHASE_STYLE *next;
};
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
typedef char initial_size_check[sizeof(GC_FLOAT_PHASE_INITIAL)==0x3C?1:-1];
typedef char style_initial_check[offsetof(GC_FLOAT_PHASE_STYLE,initialParticle)==0x28?1:-1];
typedef char particle_size_check[sizeof(GC_FLOAT_PHASE_PARTICLE)==0x40?1:-1];
typedef char particle_phase_check[offsetof(GC_FLOAT_PHASE_PARTICLE,oscillationPhase)==0x38?1:-1];
typedef char style_size_check[sizeof(GC_FLOAT_PHASE_STYLE)==0x38?1:-1];
typedef char style_update_check[offsetof(GC_FLOAT_PHASE_STYLE,update)==0x20?1:-1];
#endif
