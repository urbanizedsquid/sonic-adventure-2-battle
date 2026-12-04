#ifndef MAIN_PLAYER_BARRIER_EFFECTS_LOCAL_H
#define MAIN_PLAYER_BARRIER_EFFECTS_LOCAL_H
#include <MAIN/player_sub_local.h>
#include <samt/ninja/njdraw.h>
#include <samt/ninja/njtexture.h>
#include <stdlib.h>

/* Existing CAC84 owner: model/object prefix, then the two texture-list banks.
 * These are access views of Original storage; this unit defines no assets. */
typedef struct BarrierModelTextures {
    NJS_CNK_MODEL model;
    NJS_CNK_OBJECT object;
    NJS_TEXLIST animation[9];
    NJS_TEXLIST variants[4];
} BarrierModelTextures;
#define BARRIER_ASSERT(name, test) typedef char barrier_##name[(test) ? 1 : -1]
BARRIER_ASSERT(model_owner, sizeof(BarrierModelTextures) == 0xB8);
BARRIER_ASSERT(model, offsetof(BarrierModelTextures, model) == 0);
BARRIER_ASSERT(object, offsetof(BarrierModelTextures, object) == 0x18);
BARRIER_ASSERT(animation, offsetof(BarrierModelTextures, animation) == 0x50);
BARRIER_ASSERT(variants, offsetof(BarrierModelTextures, variants) == 0x98);
BARRIER_ASSERT(vertex, sizeof(NJS_TEXTURE_VTX) == 0x18 && offsetof(NJS_TEXTURE_VTX, col) == 0x14);
BARRIER_ASSERT(task_links, offsetof(task, ptp) == 8 && offsetof(task, ctp) == 0xC && offsetof(task, last) == 4);
BARRIER_ASSERT(task_work, offsetof(task, twp) == 0x34 && offsetof(task, disp_dely) == 0x1C);
BARRIER_ASSERT(work_timers, offsetof(taskwk, smode) == 1 && offsetof(taskwk, btimer) == 3 && offsetof(taskwk, wtimer) == 6);
BARRIER_ASSERT(work_transform, offsetof(taskwk, pos) == 0x14 && offsetof(taskwk, scl) == 0x20);
BARRIER_ASSERT(player_positions, offsetof(playerwk, user0_pos) == 0x218 && offsetof(playerwk, root_pos) == 0x230);
#undef BARRIER_ASSERT

extern BarrierModelTextures barrier_model_textures;
extern NJS_TEXLIST muteki_particle_disp_delayed_textures[8];
extern NJS_TEXLIST nbarrier_particle_disp_delayed_textures[16];
extern NJS_TEXLIST muteki_display_delayed_textures;
#include <MAIN/hud_textures_api.h>
#include <MAIN/barrier_model_texture.h>
/* Only the four consumed vertices of this 0xC4-byte owner are exposed. */
extern NJS_TEXTURE_VTX tprominence_disp_delayed_textured_vertices[4];
extern const char player_barrier_effects_tprominence_text[12];
extern const char player_barrier_effects_tbarrier_text[9];
extern const char player_barrier_effects_nbarrier_text[9];
extern const char player_barrier_effects_muteki_text[7];
extern const f32 playerBarrierParticleEmissionThreshold;
extern const f32 player_barrier_effects_float_one;
extern const f32 player_barrier_effects_float_half;
extern const f32 player_barrier_effects_float_zero;
extern const f32 playerBarrierParticleIntensityScale;
extern const f32 playerBarrierParticleFadeStep;
extern const f32 playerBarrierParticleTimerRandomRange;
extern const f32 prominenceRandomPitchRange;

void MutekiParticleDispDelayed(task *tp);
void MutekiParticle_Update(task *tp);
void Muteki(task *tp);
void Muteki_DisplayDelayed(task *tp);
void BarrierEffectDest(task *unusedTask);
void NBarrierParticleDispDelayed(task *tp);
void NBarrierParticleExec(task *tp);
void NBarrier(task *tp);
void NBarrier_DisplayDelayed(task *tp);
task *CreateTProminence(task *parent, const NJS_POINT3 *position, f32 radius);
void TProminenceDispDelayed(task *tp);
void TProminence(task *tp);
void ThunderBarrierEffectDest(task *unusedTask);
void TBarrierParticleDispDelayed(task *tp);
void TBarrierParticleExec(task *tp);
void TBarrier(task *tp);
void TBarrier_DisplayDelayed(task *tp);
task *CreateInvincibilityEffect(s32 player);
task *CreateThunderBarrierEffect(s32 player);
task *CreateNormalBarrierEffect(s32 player);

void njDisableFog(void);
void njEnableFog(void);
void gjSetFog(void);
void gjSetChunkBlendFlags(s32);
void constant_material_set(f32, f32, f32, f32);
s32 njCnkDrawDirectModel(const NJS_CNK_MODEL *);
void njDrawTexture3DEx(const NJS_TEXTURE_VTX *, s32, s32);
#endif
