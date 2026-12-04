#include <common/enemy_projectile_and_attachment.h>

u32 cannons_core_sonic_enemy_light_queue_count;
task *cannons_core_sonic_projectile_and_light_queue_state_task_pointer __attribute__((aligned(8)));
struct Task *shared_eternal_engine_projectile_effect_state_word_state_bank __attribute__((aligned(8)));
struct Task *shared_enemy_bullet_model_task_state_task_pointer_bank __attribute__((aligned(8)));
task *ShrinkingTextureTask __attribute__((aligned(8)));
task *AttachmentGCCacheTask __attribute__((aligned(8)));
EnemyBombTextureTaskSlot enemy_bomb_word_state __attribute__((aligned(8)));
s32 spring_player_platform_signed_word_state __attribute__((aligned(8)));

#include "src/STAGE/stg34_cannons_core_sonic/assets/projectile_dust_texture_list.inc"

#include "OBJECT/particle_gc_phase_local.h"


extern NJS_TEXLIST shared_dust_texture_list;
s32 PhaseParticleUpdateFading(const GC_FLOAT_PHASE_STYLE *, GC_FLOAT_PHASE_PARTICLE *);
s32 PhaseParticleUpdate(const GC_FLOAT_PHASE_STYLE *, GC_FLOAT_PHASE_PARTICLE *);
s32 PhaseParticleUpdateSimple(const GC_FLOAT_PHASE_STYLE *, GC_FLOAT_PHASE_PARTICLE *);
s32 PhaseParticleUpdateDirectional(const GC_FLOAT_PHASE_STYLE *, GC_FLOAT_PHASE_PARTICLE *);

GC_FLOAT_PHASE_STYLE PhaseParticleFadingStyle = {
    0x1u, &shared_dust_texture_list, 0, 8,
    0.109999999f, 0.930000007f, 0.00650000013f, 0.0500000007f,
    PhaseParticleUpdateFading, 75000.0f, NULL, 0x0u, NULL, NULL
};

GC_FLOAT_PHASE_STYLE PhaseParticleStyle = {
    0x1u, &shared_dust_texture_list, 0, 8,
    0.200000003f, 0.920000017f, 0.00650000013f, 0.0500000007f,
    PhaseParticleUpdate, 22500.0f, NULL, 0x0u, NULL, NULL
};

GC_FLOAT_PHASE_STYLE PhaseParticleExplicitStyle = {
    0x101u, &shared_dust_texture_list, 0, 8,
    0.200000003f, 0.920000017f, 0.00650000013f, 0.0500000007f,
    PhaseParticleUpdateSimple, 14400.0f, NULL, 0x0u, NULL, NULL
};

GC_FLOAT_PHASE_STYLE PhaseParticleDirectionalStyle = {
    0x101u, &shared_dust_texture_list, 0, 8,
    0.200000003f, 0.920000017f, 0.00650000013f, 0.0500000007f,
    PhaseParticleUpdateDirectional, 14400.0f, NULL, 0x0u, NULL, NULL
};

#include "src/STAGE/stg34_cannons_core_sonic/assets/dust_and_ring_texture_bindings.inc"

char RingGroupTaskName[5] __attribute__((aligned(4))) = "Ring";

#include "src/STAGE/stg34_cannons_core_sonic/assets/dust_effect_model_and_texture.inc"
