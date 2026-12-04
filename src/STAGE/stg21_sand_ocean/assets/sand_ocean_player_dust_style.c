#include <MAIN/late_particle_draw_local.h>
#include <common/phase_particle.h>
#include <common/player_dust.h>

extern NJS_TEXLIST DustTextureList;

LateParticlePrefix sand_ocean_sand_ocean_player_dust_style_late_particle_prefix_records = {
    0, 1.0f, { 0.0f, 0.0f, 0.0f }, 0xFF706058u, 0.0f, 0x4000,
    { 0.0f, 0.0f, 0.0f }, 0, NULL, 0, 0,
};

AL_PARTICLE_GC_DESCRIPTOR PlayerDustStyle = {
    2, &DustTextureList, 0, 8,
    0.15f, 0.965f, 0.0002f, 0.08f,
    PhaseParticleUpdateFading, 22500.0f, &sand_ocean_sand_ocean_player_dust_style_late_particle_prefix_records, 0, NULL, NULL,
};

AL_PARTICLE_GC_DESCRIPTOR PhaseParticleFadingStyle = {
    1, &DustTextureList, 0, 8,
    0.11f, 0.93f, 0.0065f, 0.05f,
    PhaseParticleUpdateFading, 75000.0f, NULL, 0, NULL, NULL,
};

AL_PARTICLE_GC_DESCRIPTOR PhaseParticleStyle = {
    1, &DustTextureList, 0, 8,
    0.2f, 0.92f, 0.0065f, 0.05f,
    PhaseParticleUpdate, 22500.0f, NULL, 0, NULL, NULL,
};

AL_PARTICLE_GC_DESCRIPTOR PhaseParticleExplicitStyle = {
    0x101, &DustTextureList, 0, 8,
    0.2f, 0.92f, 0.0065f, 0.05f,
    PhaseParticleUpdateSimple, 14400.0f, NULL, 0, NULL, NULL,
};

AL_PARTICLE_GC_DESCRIPTOR PhaseParticleDirectionalStyle = {
    0x101, &DustTextureList, 0, 8,
    0.2f, 0.92f, 0.0065f, 0.05f,
    PhaseParticleUpdateDirectional, 14400.0f, NULL, 0, NULL, NULL,
};

task *PlayerDustTasks[2] = { NULL, NULL };
char PlayerDustTaskName[10] ATTRIBUTE_ALIGN(4) = "SmokeExec";
