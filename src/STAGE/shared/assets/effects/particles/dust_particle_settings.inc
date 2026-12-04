#include "OBJECT/particle_gc_phase_local.h"

extern NJS_TEXLIST DustTextureList;
extern s32 UpdateFadingSmokeParticle(const GC_FLOAT_PHASE_STYLE *, GC_FLOAT_PHASE_PARTICLE *);
extern s32 UpdateSmokeParticle(const GC_FLOAT_PHASE_STYLE *, GC_FLOAT_PHASE_PARTICLE *);
extern s32 ParticleGCPhaseSimpleUpdate(const GC_FLOAT_PHASE_STYLE *, GC_FLOAT_PHASE_PARTICLE *);
extern s32 PhaseParticleUpdateDirectional(const GC_FLOAT_PHASE_STYLE *, GC_FLOAT_PHASE_PARTICLE *);

GC_FLOAT_PHASE_INITIAL shared_dust_particle_settings_gc_float_phase_initial_records = { 0, 1.0f, { 0.0f, 0.0f, 0.0f }, 0xFF706058u, 0.0f, 16384, { 0.0f, 0.0f, 0.0f }, 0, NULL, 0u, 0.0f };

GC_FLOAT_PHASE_STYLE CannonsCoreKnucklesDustParticleSettingsGcFloatPhaseStyle_01 = { 2u, &DustTextureList, 0u, 8u, 0.150000006f, 0.964999974f, 0.000199999995f, 0.0799999982f, UpdateFadingSmokeParticle, 22500.0f, &shared_dust_particle_settings_gc_float_phase_initial_records, 0u, NULL, NULL };

GC_FLOAT_PHASE_STYLE CannonsCoreKnucklesDustParticleSettingsGcFloatPhaseStyle_02 = {
    0x1u, &DustTextureList, 0u, 8u, 0.11f, 0.93f, 0.0065f, 0.05f, UpdateFadingSmokeParticle, 75000.0f, NULL, 0u, NULL, NULL
};

GC_FLOAT_PHASE_STYLE CannonsCoreKnucklesDustParticleSettingsGcFloatPhaseStyle_03 = {
    0x1u, &DustTextureList, 0u, 8u, 0.2f, 0.92f, 0.0065f, 0.05f, UpdateSmokeParticle, 22500.0f, NULL, 0u, NULL, NULL
};

GC_FLOAT_PHASE_STYLE CannonsCoreKnucklesDustParticleSettingsGcFloatPhaseStyle_04 = {
    0x101u, &DustTextureList, 0u, 8u, 0.2f, 0.92f, 0.0065f, 0.05f, ParticleGCPhaseSimpleUpdate, 14400.0f, NULL, 0u, NULL, NULL
};

GC_FLOAT_PHASE_STYLE CannonsCoreKnucklesDustParticleSettingsGcFloatPhaseStyle_05 = {
    0x101u, &DustTextureList, 0u, 8u, 0.2f, 0.92f, 0.0065f, 0.05f, PhaseParticleUpdateDirectional, 14400.0f, NULL, 0u, NULL, NULL
};
