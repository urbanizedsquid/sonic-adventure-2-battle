#ifndef STAGE42_ARENA_CONTROLLER_H
#define STAGE42_ARENA_CONTROLLER_H
#include <samt/core.h>
#include <samt/sonic/task.h>
#include <samt/sonic/player.h>
#include <samt/sonic/input.h>
#include <samt/sonic/misc.h>
#include <samt/sonic/sound.h>
#include <samt/shinobi/sg_maloc.h>
#include <samt/ninja/njmath.h>
#include <MAIN/camera_system_local.h>
#include <MAIN/camera_arena_request_api.h>
#include <MAIN/player_state_api.h>
#include <MAIN/sound_voice_api.h>
#include <MAIN/texture_list_load_api.h>
#include <OBJECT/stg42_text_data_gc_local.h>
#include <PowerPC_EABI_Support/MSL_C/MSL_Common/rand.h>
#include <stddef.h>

typedef struct ArenaControllerWork
{
    s8 mode;
    s8 phase;
    s16 timer;
    s16 limit;
    NJS_POINT3 focus;
    NJS_POINT3 target;
} ArenaControllerWork;
size_assert(ArenaControllerWork, 32);
static_assert(offsetof(ArenaControllerWork, focus) == 8);
static_assert(offsetof(ArenaControllerWork, target) == 20);
static_assert(offsetof(Sa2GameState, ringAttacks[1].first) == 0x30);
static_assert(offsetof(Sa2GameState, ringAttacks[1].second) == 0x31);
static_assert(offsetof(Sa2GameState, ringAttacks[1].third) == 0x32);
extern SONIC_INPUT sonic_input_table[2];
extern u8 playerActionButtonPressed[];
extern u8 playerJumpButtonPressed[];
extern u8 playerActionButtonHeld[];
extern u8 playerJumpButtonHeld[];
extern task * playerMissedTaskParent;
extern NJS_POINT3 sonic_vs_shadow_final_arena_camera_settings_positions;
extern f32 sonic_vs_shadow_final_arena_camera_settings_float_value;
extern char stg42_control_shadow_name[];
extern char stg42_titletex_sonic_name[];
extern char stg42_titletex_shadow_name[];
/* Current canonical provider contracts, without broad implementation contexts. */
s32 GetStageSubprogramStep(void);
s32 CanUseVoiceChannel(s32, s32);
s32 voice_play(s32, s32);
s32 GetStageSubprogram(void);
void Serif_StopNum(s32);
void DisablePlayerPadRead(s32);
void EnablePlayerPadRead(s32);
void DisableStagePauseInput(void);
void EnableStagePauseInput(void);
void CreateRivalWarpEffect(s32, const NJS_POINT3 *);
void ClearPlayerVelocities(motionwk *, playerwk *);
void SetPlayerLocalVelocity(s32, f32, f32, f32);
void SetPlayerLookTarget(int, void *, const NJS_POINT3 *, int);
f32 ApproachFloat(f32, f32, f32);
s32 njReleaseTextureList(NJS_TEXLIST *);
f32 atan2f(f32, f32);
f32 fabsf(f32);
/* Exact public contracts: common/omochao.c and common/boss_gauge.c. */
task * MessengerActorCreate(NJS_POINT3 *, Angle, s32, s32, s32, task *);
task * BossGaugeGCCreate(task *, f32 *);
int ClampRivalArenaZ(ArenaControllerWork *, taskwk *);
void UpdateRivalArenaTarget(ArenaControllerWork *, taskwk *, taskwk *);
int CheckRivalAttackRange(ArenaControllerWork *, taskwk *, taskwk *, playerwk *);
int CheckRivalRushAttack(ArenaControllerWork *, taskwk *, taskwk *, playerwk *);
int CheckRivalAttackFacing(ArenaControllerWork *, taskwk *, taskwk *);
void ControlShadow(task *);
void RivalSonicTextureDest(task *);
void RivalShadowTextureDest(task *);
void CreateRivalArenaController(void);
#define FACING() \
    (0x4000 - (int)(10430.38043493439 * \
        atan2f(player->pos.x - rival->pos.x, player->pos.z - rival->pos.z)))
#define REQUEST_ATTACK() \
    do { \
        playerJumpButtonPressed[1] = 1; \
        playerJumpButtonHeld[1] = 1; \
    } while (0)
#define STOP_VOICES(i) \
    for (i = 0; i < 2; ++i) { \
        if (CanUseVoiceChannel(3, i) == 1) \
            Serif_StopNum(i); \
    }
#define RANDOM_TIME(base, span) \
    ((base) + (span) * (3.0517578125e-05f * (Float)rand()))
#define FAST_BOTH() \
    (playerInfo->spd.x > playerInfo->p.rush_speed && \
        rivalInfo->spd.x > rivalInfo->p.rush_speed)
#endif
