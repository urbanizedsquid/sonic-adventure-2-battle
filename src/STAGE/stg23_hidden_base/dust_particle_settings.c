/* Keep the Stage23 bindings for the shared provider. */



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
s32 UpdateBallisticDustParticle(const GC_FLOAT_PHASE_STYLE *,GC_FLOAT_PHASE_PARTICLE *);
s32 ParticleGCPhaseForceUpdate(const GC_FLOAT_PHASE_STYLE *,GC_FLOAT_PHASE_PARTICLE *);
void ParticleGCPhaseRectangleEmit(const NJS_POINT3 *,f32,f32,const Angle3 *,f32,f32,f32);
void ParticleGCPhaseRandomEmit(const NJS_POINT3 *,f32,f32,f32);
typedef char style_initial_check[offsetof(GC_FLOAT_PHASE_STYLE,initialParticle)==0x28?1:-1];
typedef char particle_size_check[sizeof(GC_FLOAT_PHASE_PARTICLE)==0x40?1:-1];
typedef char particle_phase_check[offsetof(GC_FLOAT_PHASE_PARTICLE,oscillationPhase)==0x38?1:-1];
typedef char style_size_check[sizeof(GC_FLOAT_PHASE_STYLE)==0x38?1:-1];
typedef char style_update_check[offsetof(GC_FLOAT_PHASE_STYLE,update)==0x20?1:-1];

extern NJS_TEXLIST shared_dust_texture_list;
extern s32 UpdateFadingSmokeParticle(const GC_FLOAT_PHASE_STYLE *, GC_FLOAT_PHASE_PARTICLE *);
extern s32 UpdateSmokeParticle(const GC_FLOAT_PHASE_STYLE *, GC_FLOAT_PHASE_PARTICLE *);
extern s32 UpdateBallisticDustParticle(const GC_FLOAT_PHASE_STYLE *, GC_FLOAT_PHASE_PARTICLE *);
extern s32 PhaseParticleUpdateDirectional(const GC_FLOAT_PHASE_STYLE *, GC_FLOAT_PHASE_PARTICLE *);

GC_FLOAT_PHASE_INITIAL shared_dust_particle_settings_gc_float_phase_initial_records = { 0, 1.0f, { 0.0f, 0.0f, 0.0f }, 0xFF706058u, 0.0f, 16384, { 0.0f, 0.0f, 0.0f }, 0, NULL, 0u, 0.0f };

GC_FLOAT_PHASE_STYLE hidden_base_dust_particle_settings_particle_styles_1 = { 2u, &shared_dust_texture_list, 0u, 8u, 0.150000006f, 0.964999974f, 0.000199999995f, 0.0799999982f, UpdateFadingSmokeParticle, 22500.0f, &shared_dust_particle_settings_gc_float_phase_initial_records, 0u, NULL, NULL };

GC_FLOAT_PHASE_STYLE hidden_base_dust_particle_settings_particle_styles_2 = {
    0x1u, &shared_dust_texture_list, 0u, 8u, 0.11f, 0.93f, 0.0065f, 0.05f, UpdateFadingSmokeParticle, 75000.0f, NULL, 0u, NULL, NULL
};

GC_FLOAT_PHASE_STYLE hidden_base_dust_particle_settings_particle_styles_3 = {
    0x1u, &shared_dust_texture_list, 0u, 8u, 0.2f, 0.92f, 0.0065f, 0.05f, UpdateSmokeParticle, 22500.0f, NULL, 0u, NULL, NULL
};

GC_FLOAT_PHASE_STYLE hidden_base_dust_particle_settings_particle_styles_4 = {
    0x101u, &shared_dust_texture_list, 0u, 8u, 0.2f, 0.92f, 0.0065f, 0.05f, UpdateBallisticDustParticle, 14400.0f, NULL, 0u, NULL, NULL
};

GC_FLOAT_PHASE_STYLE hidden_base_dust_particle_settings_particle_styles_5 = {
    0x101u, &shared_dust_texture_list, 0u, 8u, 0.2f, 0.92f, 0.0065f, 0.05f, PhaseParticleUpdateDirectional, 14400.0f, NULL, 0u, NULL, NULL
};

#include <samt/sonic/task.h>

task *hidden_base_dust_particle_settings_task_pointer[2] = { NULL, NULL };
char PlayerDustTaskName[10] __attribute__((aligned(4))) = "SmokeExec";
#include "src/STAGE/stg23_hidden_base/assets/dust_particle_texture_name.inc"
