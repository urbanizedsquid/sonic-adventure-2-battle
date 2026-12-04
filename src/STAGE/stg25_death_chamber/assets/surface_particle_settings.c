#include "OBJECT/particle_gc_phase_local.h"
#include "samt/sonic/task.h"


extern s32 UpdateFadingSmokeParticle(const GC_FLOAT_PHASE_STYLE *, GC_FLOAT_PHASE_PARTICLE *);
extern s32 UpdateSmokeParticle(const GC_FLOAT_PHASE_STYLE *, GC_FLOAT_PHASE_PARTICLE *);
extern s32 UpdateBallisticDustParticle(const GC_FLOAT_PHASE_STYLE *, GC_FLOAT_PHASE_PARTICLE *);
extern s32 PhaseParticleUpdateDirectional(const GC_FLOAT_PHASE_STYLE *, GC_FLOAT_PHASE_PARTICLE *);

char TextureNameDust01[7] __attribute__((aligned(8))) = "dust01";

char TextureNameDust02[7] __attribute__((aligned(4))) = "dust02";

char TextureNameDust03[7] __attribute__((aligned(4))) = "dust03";

char TextureNameDust04[7] __attribute__((aligned(4))) = "dust04";

char TextureNameDust05[7] __attribute__((aligned(4))) = "dust05";

char TextureNameDust06[7] __attribute__((aligned(4))) = "dust06";

char TextureNameDust07[7] __attribute__((aligned(4))) = "dust07";

char TextureNameDust08[7] __attribute__((aligned(4))) = "dust08";

NJS_TEXNAME death_chamber_surface_particle_settings_texture_list_names[8] = {
#include "assets/stg25D/death_chamber_surface_particle_settings_texture_list_names.inc"
    { death_chamber_surface_particle_settings_texture_list_names_fields_0(TextureNameDust01) },
    { death_chamber_surface_particle_settings_texture_list_names_fields_1(TextureNameDust02) },
    { death_chamber_surface_particle_settings_texture_list_names_fields_2(TextureNameDust03) },
    { death_chamber_surface_particle_settings_texture_list_names_fields_3(TextureNameDust04) },
    { death_chamber_surface_particle_settings_texture_list_names_fields_4(TextureNameDust05) },
    { death_chamber_surface_particle_settings_texture_list_names_fields_5(TextureNameDust06) },
    { death_chamber_surface_particle_settings_texture_list_names_fields_6(TextureNameDust07) },
    { death_chamber_surface_particle_settings_texture_list_names_fields_7(TextureNameDust08) },
};

NJS_TEXLIST death_chamber_surface_particle_settings_texture_list = {
#include "assets/stg25D/death_chamber_surface_particle_settings_texture_list.inc"
    death_chamber_surface_particle_settings_texture_list_fields_0(death_chamber_surface_particle_settings_texture_list_names)
};

GC_FLOAT_PHASE_INITIAL death_chamber_surface_particle_settings_particle_initial_state = {
    0, 1.0f, { 0.0f, 0.0f, 0.0f }, 0xff706058u, 0.0f, 16384, { 0.0f, 0.0f, 0.0f }, 0, NULL, 0x0u, 0.0f
};

GC_FLOAT_PHASE_STYLE death_chamber_surface_particle_settings_particle_styles_1 = {
    0x2u, &death_chamber_surface_particle_settings_texture_list, 0, 8,
    0.150000006f, 0.964999974f, 0.000199999995f, 0.0799999982f,
    UpdateFadingSmokeParticle, 22500.0f, &death_chamber_surface_particle_settings_particle_initial_state, 0x0u, NULL, NULL
};

GC_FLOAT_PHASE_STYLE death_chamber_surface_particle_settings_particle_styles_2 = {
    0x1u, &death_chamber_surface_particle_settings_texture_list, 0, 8,
    0.109999999f, 0.930000007f, 0.00650000013f, 0.0500000007f,
    UpdateFadingSmokeParticle, 75000.0f, NULL, 0x0u, NULL, NULL
};

GC_FLOAT_PHASE_STYLE death_chamber_surface_particle_settings_particle_styles_3 = {
    0x1u, &death_chamber_surface_particle_settings_texture_list, 0, 8,
    0.200000003f, 0.920000017f, 0.00650000013f, 0.0500000007f,
    UpdateSmokeParticle, 22500.0f, NULL, 0x0u, NULL, NULL
};

GC_FLOAT_PHASE_STYLE death_chamber_surface_particle_settings_particle_styles_4 = {
    0x101u, &death_chamber_surface_particle_settings_texture_list, 0, 8,
    0.200000003f, 0.920000017f, 0.00650000013f, 0.0500000007f,
    UpdateBallisticDustParticle, 14400.0f, NULL, 0x0u, NULL, NULL
};

GC_FLOAT_PHASE_STYLE death_chamber_surface_particle_settings_particle_styles_5 = {
    0x101u, &death_chamber_surface_particle_settings_texture_list, 0, 8,
    0.200000003f, 0.920000017f, 0.00650000013f, 0.0500000007f,
    PhaseParticleUpdateDirectional, 14400.0f, NULL, 0x0u, NULL, NULL
};

task *death_chamber_surface_particle_settings_task_pointer[2] = { NULL, NULL };

char PlayerDustTaskName[10] __attribute__((aligned(4))) = "SmokeExec";
