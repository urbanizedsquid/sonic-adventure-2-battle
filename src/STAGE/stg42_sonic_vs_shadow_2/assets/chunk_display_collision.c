#include <OBJECT/chunk_geometry.h>

extern NJS_TEXLIST white_jungle_skull_textures;
NJS_TEXLIST *sonic_vs_shadow_final_chunk_display_collision_texture_list_table[2] = { &white_jungle_skull_textures, NULL };

#include "src/STAGE/shared/assets/cosmic_wall_2p/collision/cosmic_wall_2p_chunk_display_collision.inc"

#include <OBJECT/particle_gc_phase_local.h>

char sonic_vs_shadow_final_dust_particle_dust01_name[7] __attribute__((aligned(4))) = "dust01";
char sonic_vs_shadow_final_dust_particle_dust02_name[7] __attribute__((aligned(4))) = "dust02";

char sonic_vs_shadow_final_dust_particle_dust03_name[7] __attribute__((aligned(4))) = "dust03";

char sonic_vs_shadow_final_dust_particle_dust04_name[7] __attribute__((aligned(4))) = "dust04";

char sonic_vs_shadow_final_dust_particle_dust05_name[7] __attribute__((aligned(4))) = "dust05";

char sonic_vs_shadow_final_dust_particle_dust06_name[7] __attribute__((aligned(4))) = "dust06";

char sonic_vs_shadow_final_dust_particle_dust07_name[7] __attribute__((aligned(4))) = "dust07";

char sonic_vs_shadow_final_dust_particle_dust08_name[7] __attribute__((aligned(4))) = "dust08";

NJS_TEXNAME sonic_vs_shadow_final_dust_particle_texture_names[8] = {
#include "assets/stg42D/sonic_vs_shadow_final_dust_particle_texture_names.inc"
    { sonic_vs_shadow_final_dust_particle_texture_names_fields_0(sonic_vs_shadow_final_dust_particle_dust01_name) },
    { sonic_vs_shadow_final_dust_particle_texture_names_fields_1(sonic_vs_shadow_final_dust_particle_dust02_name) },
    { sonic_vs_shadow_final_dust_particle_texture_names_fields_2(sonic_vs_shadow_final_dust_particle_dust03_name) },
    { sonic_vs_shadow_final_dust_particle_texture_names_fields_3(sonic_vs_shadow_final_dust_particle_dust04_name) },
    { sonic_vs_shadow_final_dust_particle_texture_names_fields_4(sonic_vs_shadow_final_dust_particle_dust05_name) },
    { sonic_vs_shadow_final_dust_particle_texture_names_fields_5(sonic_vs_shadow_final_dust_particle_dust06_name) },
    { sonic_vs_shadow_final_dust_particle_texture_names_fields_6(sonic_vs_shadow_final_dust_particle_dust07_name) },
    { sonic_vs_shadow_final_dust_particle_texture_names_fields_7(sonic_vs_shadow_final_dust_particle_dust08_name) },
};

NJS_TEXLIST sonic_vs_shadow_final_dust_particle_texture_list = {
#include "assets/stg42D/sonic_vs_shadow_final_dust_particle_texture_list.inc"
    sonic_vs_shadow_final_dust_particle_texture_list_fields_0(sonic_vs_shadow_final_dust_particle_texture_names)
};

extern s32 ParticleGCPhaseFadeUpdate(const GC_FLOAT_PHASE_STYLE *, GC_FLOAT_PHASE_PARTICLE *);
extern s32 ParticleGCPhaseUpdate(const GC_FLOAT_PHASE_STYLE *, GC_FLOAT_PHASE_PARTICLE *);
extern s32 ParticleGCPhaseSimpleUpdate(const GC_FLOAT_PHASE_STYLE *, GC_FLOAT_PHASE_PARTICLE *);
extern s32 PhaseParticleUpdateDirectional(const GC_FLOAT_PHASE_STYLE *, GC_FLOAT_PHASE_PARTICLE *);

GC_FLOAT_PHASE_STYLE sonic_vs_shadow_final_dust_particle_gc_float_phase_style_01 = {
    0x1u, &sonic_vs_shadow_final_dust_particle_texture_list, 0u, 8u, 0.11f, 0.93f, 0.0065f, 0.05f, ParticleGCPhaseFadeUpdate, 75000.0f, NULL, 0u, NULL, NULL
};

GC_FLOAT_PHASE_STYLE sonic_vs_shadow_final_dust_particle_gc_float_phase_style_02 = {
    0x1u, &sonic_vs_shadow_final_dust_particle_texture_list, 0u, 8u, 0.2f, 0.92f, 0.0065f, 0.05f, ParticleGCPhaseUpdate, 22500.0f, NULL, 0u, NULL, NULL
};

GC_FLOAT_PHASE_STYLE sonic_vs_shadow_final_dust_particle_gc_float_phase_style_03 = {
    0x101u, &sonic_vs_shadow_final_dust_particle_texture_list, 0u, 8u, 0.2f, 0.92f, 0.0065f, 0.05f, ParticleGCPhaseSimpleUpdate, 14400.0f, NULL, 0u, NULL, NULL
};

GC_FLOAT_PHASE_STYLE sonic_vs_shadow_final_dust_particle_gc_float_phase_style_04 = {
    0x101u, &sonic_vs_shadow_final_dust_particle_texture_list, 0u, 8u, 0.2f, 0.92f, 0.0065f, 0.05f, PhaseParticleUpdateDirectional, 14400.0f, NULL, 0u, NULL, NULL
};
