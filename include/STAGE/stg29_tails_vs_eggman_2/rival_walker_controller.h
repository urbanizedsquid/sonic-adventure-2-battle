#ifndef STAGE29_RIVAL_WALKER_CONTROLLER_H
#define STAGE29_RIVAL_WALKER_CONTROLLER_H
#include <samt/core.h>
#include <samt/sonic/task.h>
#include <samt/sonic/player.h>
#include <samt/sonic/figure/ewalker.h>
#include <samt/sonic/input.h>
#include <samt/sonic/misc.h>
#include <samt/shinobi/sg_maloc.h>
#include <samt/ninja/njmatrix.h>
#include <samt/ninja/njcollision.h>
#include <MAIN/camera_arena_request_api.h>
#include <MAIN/camera_request_api.h>
#include <MAIN/player_state_api.h>
#include <MAIN/texture_list_load_api.h>
#include <MAIN/bgm_control_api.h>
#include <PowerPC_EABI_Support/MSL_C/MSL_Common/rand.h>
#include <stddef.h>

typedef struct RivalWalkerControl {
    s8 mode;
    s8 phase;
    s16 timer;
    s16 interval;
    f32 health;
    NJS_POINT3 target;
} RivalWalkerControl;
size_assert(RivalWalkerControl, 24);
static_assert(offsetof(RivalWalkerControl, health) == 8);
static_assert(offsetof(RivalWalkerControl, target) == 12);
static_assert(offsetof(walkerwk, lockon_task) == 0x38C);
static_assert(offsetof(Sa2GameState, ringAttacks[1].first) == 0x30);
static_assert(offsetof(Sa2GameState, ringAttacks[1].second) == 0x31);
static_assert(offsetof(Sa2GameState, ringAttacks[1].third) == 0x32);

/* Exact opaque nominal types of the current defining stg29D_59.c provider.
 * They are not canonical task and no layout bridge is introduced. */
struct Task;
struct TextData;
struct Task *BossTitleCreate(struct Task *, struct TextData *);
extern struct TextData eggman_tails_2_rival_walker_controller_stage_text_data_records_1;
extern struct TextData eggman_tails_2_rival_walker_controller_stage_text_data_records_2;

/* Actual public Native bindings and current defining-C contracts. */
task *MessengerActorCreate(NJS_POINT3 *, Angle, s32, s32, s32, task *);
task *BossGaugeGCCreate(task *, f32 *);
s32 njReleaseTextureList(NJS_TEXLIST *);
s32 GetStageSubprogramStep(void);
s32 GetStageSubprogram(void);
s32 CanUseVoiceChannel(s32, s32);
void voice_play_priority_2(s32);
void DisablePlayerPadRead(s32);
void EnablePlayerPadRead(s32);
void DisableStagePauseInput(void);
void EnableStagePauseInput(void);
void RestorePlayerCameraMode(s32);
void walker_fill_gauge(playerwk *);

/* Actual Original rival-controller callback; context is intentionally opaque.
 * The complete body is recovered in the owning controller TU. */
int ClampWalkerToGround(void *, taskwk *);
void ControlTWalkerDisp(task *);
extern SONIC_INPUT sonic_input_table[8];
extern s8 playerActionButtonPressed[];
extern s8 playerActionButtonHeld[];
extern NJS_POINT3 eggman_tails_2_capsule_model_bindings_points;
extern f32 eggman_tails_2_rival_arena_boundary_radius;
extern f32 eggman_tails_2_rival_arena_center_radius;
extern NJS_TEXLIST eggman_tails_2_capsule_model_bindings_texture_list_1;
extern NJS_TEXLIST eggman_tails_2_capsule_model_bindings_texture_list_2;
extern char TitleTexTailsArchiveName[];
extern char TitleTexEggmanArchiveName[];
extern char ControlTWalkerTaskName[];
int ClampWalkerToArena(void *, taskwk *);
int CheckRivalWalkerLockOn(void *, const taskwk *, const taskwk *);
int IsRivalWalkerAimingAtPlayer(void *, const taskwk *, const taskwk *);
int IsRivalWalkerNearArenaPoint(void *, const taskwk *, const taskwk *);
int CanRivalWalkerSeePlayer(void *, const taskwk *, const taskwk *);
int IsPlayerInRivalWalkerRange(void *, const taskwk *, const taskwk *);
void StartWalkerRivalThirdRingAttack(RivalWalkerControl *, const playerwk *);
void StartWalkerRivalSecondRingAttack(RivalWalkerControl *, const playerwk *);
void ControlTWalker(task *);
void ReleaseTitletexTailsTextures(task *);
void ReleaseTitletexEggmanTextures(task *);
void CreateControlTWalker(void);
#endif
