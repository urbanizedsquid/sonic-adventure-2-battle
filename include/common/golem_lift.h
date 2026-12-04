#ifndef COMMON_GOLEM_LIFT_H
#define COMMON_GOLEM_LIFT_H
#include <sa2b_types.h>
#include <samt/sonic/task.h>
#include <samt/sonic/player.h>
#include <samt/sonic/sound.h>
#include <samt/sonic/shadow.h>
#include <samt/sonic/c_colli.h>
#include <samt/sonic/njctrl.h>
#include <samt/ninja/njbasic.h>
#include <samt/ninja/njchunk.h>
#include <samt/ninja/njmatrix.h>
#include <samt/ninja/njtexture.h>
#include <samt/shinobi/sg_maloc.h>
#include <MAIN/player_state_api.h>
#include <MAIN/rumble_api.h>
#include <stddef.h>
#include <common/spring_player_platform.h>

typedef struct GolemLiftWork {
    NJS_OBJECT object;
    f32 lift;
    f32 velocity;
    f32 supportHeight;
    f32 supportScale;
    f32 groundHeight;
} GolemLiftWork;
size_assert(GolemLiftWork, 76);
size_assert(NJS_OBJECT, 56);
static_assert(offsetof(GolemLiftWork, lift) == 0x38);
static_assert(offsetof(GolemLiftWork, velocity) == 0x3C);
static_assert(offsetof(GolemLiftWork, supportHeight) == 0x40);
static_assert(offsetof(GolemLiftWork, supportScale) == 0x44);
static_assert(offsetof(GolemLiftWork, groundHeight) == 0x48);
#define LIFT(tp) ((GolemLiftWork *)(tp)->mwp)
f32 fabsf(f32);
s32 EitherPlayerWithinSphere(const NJS_POINT3 *, f32);
void DisablePlayerPadRead(s32);
void EnablePlayerPadRead(s32);
void CCL_CalcRangeFromWork(colliwk *);
void LandAddMobileEntry(u32,task *,void *);
void LandRemoveMobileEntry(task *,void *);
s32 njCnkDrawDirectModel(NJS_CNK_MODEL *);
extern s32 DisableObjectFog;
void gjSetFog(void);
extern s32 shared_golem_lift_signed_words_bank;
extern NJS_OBJECT shared_chunk_models_objects;
extern CCL_INFO shared_chunk_models_collision_shapes[];
extern NJS_CNK_OBJECT shared_chunk_models_chunk_objects;
extern NJS_TEXLIST shared_chunk_models_texture_list;
/* Existing canonical16-byte clipping records: model is the final pointer. */
extern SPRING_PLATFORM_MODEL shared_chunk_models_spring_platform_model_records[3];
void InitializeGolemLift(task *);
void DestroyGolemLift(task *);
void UpdateGolemLift(task *);
void DrawGolemLift(task *);
void DrawGolemLiftAlternate(task *);
void GolemLiftCollisionChildExec(task *);
void DrawRingShadow(void);
extern f32 shared_chunk_models_float_values_1;
extern f32 shared_chunk_models_float_values_2;
extern f32 shared_chunk_models_float_values_3;
extern f32 shared_chunk_models_float_values_4;
extern f32 shared_chunk_models_float_values_5;
extern f32 shared_chunk_models_float_values_6;
extern f32 shared_chunk_models_float_values_7;
extern f32 shared_chunk_models_float_values_8;
extern f32 shared_chunk_models_float_values_9;
extern f32 shared_chunk_models_float_values_10;
extern f32 shared_chunk_models_float_values_11;
extern f32 shared_chunk_models_float_values_12;
extern f32 shared_chunk_models_float_values_13;
extern f32 boss_golem_golem_lift_float_value;
#endif
