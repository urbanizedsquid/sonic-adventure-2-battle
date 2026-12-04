#ifndef STAGE_STG16_FORCE_FIELD_H
#define STAGE_STG16_FORCE_FIELD_H

#include <include/STAGE/stg16_wild_canyon/particle.h>
#include <samt/sonic/player.h>
#include <samt/shinobi/sg_pad.h>
#include <samt/ninja/njmath.h>
#include <MAIN/player_state_api.h>
#include <MAIN/rumble_api.h>
#include <PowerPC_EABI_Support/MSL_C/MSL_Common/rand.h>

extern PDS_PERIPHERAL *playerPeripheralPorts[8];
/* Exact GC defining contract in MAIN/set_manager.c; PC set.h owns other APIs. */
int32_t CheckRangeOut(task *tp);
extern s32 ForceFieldVibrationState;
extern f32 wild_canyon_smoke_texture_registry_float_three;
extern f32 wildcanyon_stonehead_texture_float_value;
extern f32 wildcanyon_stonehead_texture_float_value_2;
extern f32 wildcanyon_stonehead_texture_float_value_3;
extern f32 wildcanyon_stonehead_texture_float_value_4;
extern f32 wild_canyon_smoke_texture_registry_float_two_1;
extern f32 wild_canyon_smoke_texture_registry_float_two_2;
extern s32 wild_canyon_smoke_texture_registry_signed_words_1;
extern f32 wild_canyon_smoke_texture_registry_float_values_1;
extern f32 wild_canyon_smoke_texture_registry_float_values_2;
extern f32 wild_canyon_smoke_texture_registry_float_values_3;
extern s32 wild_canyon_smoke_texture_registry_signed_words_2;
extern s32 wild_canyon_smoke_texture_registry_signed_words_3;
extern s32 wild_canyon_smoke_texture_registry_signed_words_4;
extern s32 wild_canyon_smoke_texture_registry_signed_words_5;
extern s32 wild_canyon_smoke_texture_registry_signed_words_6;
extern s32 wild_canyon_smoke_texture_registry_signed_words_7;

Stg16Particle *CreateCanyonParticle(task *tp, NJS_VECTOR *position);
void UpdateCanyonParticle(Stg16Particle *particle);
void DrawCanyonParticle(Stg16Particle *particle);
void CreateVibSlight(int player, int frames, int first, int second, int third);
/* Existing Matching _14 Source owns this legacy opaque tag. */
struct Task;
f32 GetCanyonWindStrength(struct Task *tp, int player);
void ExecuteForceField(task *tp);
void DisplayForceField(task *tp);

#endif
