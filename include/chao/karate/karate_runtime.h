#ifndef KARATE_RUNTIME_H
#define KARATE_RUNTIME_H
#include <sa2b_types.h>
#include <samt/sonic/task.h>
#include <samt/sonic/texture.h>
#include <samt/sonic/sound.h>
#include <stl/stddef.h>

/* A CPU opponent selects its Chao appearance, name, skill set and difficulty.
 * Descriptor reads are evidenced in fn_72_11038 at 111C4,111DC,11268,112B4.
 * The alternate at +8 is selected here. The byte at +5 is unaccessed so far;
 * +9 is normal 16-bit structure alignment, not an explicit field. */
typedef struct KarateOpponent {
    u16 appearance;
    u16 name;
    s8 skill_set;
    s16 difficulty;
    s8 alternate;
} KarateOpponent;

/* The controller allocates 0x40 bytes in fn_72_3E3C. Unknown members retain
 * offset names pending recovery; no storage is added for compiler fitting.
 * Player entries are Chao save parameters, whereas CPU entries are the
 * descriptor above; fn_72_11038's last argument selects the interpretation. */
typedef struct KarateMatch {
    u16 matchControlPrefix;
    s8 phase;
    s8 busy;
    s8 timerMode;
    s8 two_player;
    u8 competition;
    u8 bout;
    u8 boutStateTail;
    u8 grade;
    s8 choice;
    s8 result;
    u32 roundClockWord;
    task *left;
    task *right;
    void *left_entry;
    void *right_entry;
    f32 *left_meter;
    f32 *right_meter;
    f32 *left_lower_meter;
    f32 *right_lower_meter;
    task *menu;
    task *round_timer; /* fn_72_A390: 90-second clock child */
    task *presentation;
    task *hint; /* +0x3C: hint task read by fn_72_8B9C/9050/9D0C */
} KarateMatch;
#define KARATE_ASSERT(n,x) typedef char karate_assert_##n[(x)?1:-1]
KARATE_ASSERT(opponent_size,sizeof(KarateOpponent)==10);
KARATE_ASSERT(alternate,offsetof(KarateOpponent,alternate)==8);
KARATE_ASSERT(match_size,sizeof(KarateMatch)==0x40);
KARATE_ASSERT(left,offsetof(KarateMatch,left)==0x10);
KARATE_ASSERT(meter,offsetof(KarateMatch,left_meter)==0x20);
KARATE_ASSERT(round_timer,offsetof(KarateMatch,round_timer)==0x34);
KARATE_ASSERT(presentation,offsetof(KarateMatch,presentation)==0x38);
extern KarateMatch *al_karate_arena_scenery_word_state;
extern task *al_karate_arena_scenery_task_pointer;
extern KarateOpponent ChaostgkarateAlKarateCompetitorSetupKarateOpponentValues[];
extern NJS_POINT3 ChaostgkarateAlKarateCompetitorSetupPositions[];
extern NJS_POINT3 ChaostgkarateAlKarateRoundCompletionPositions[];
extern char chao_stg_karate_c_btl_gm_adx_name[];
extern char chao_stg_karate_c_btl_dr_adx_name[];
extern char chao_stg_karate_c_btl_wn_adx_name[];
extern char chao_stg_karate_c_btl_ls_adx_name[];
extern TEX_PVMTABLE KarateSceneTextureArchives[];
extern NJS_TEXLIST **KarateSceneEffectTextureBanks[];
void AL_KarateSceneInitialize(task *);
int rand(void);
task *AL_KarateCreateFighter(void *entry,NJS_POINT3 *position,Angle angle,int side,int player);
f32 *AL_KarateGetFighterStaminaWork(task *);
f32 *AL_KarateGetFighterCheerMeterWork(task *);
task *AL_KarateGetFighterChao(task *);
task *AL_KarateCreateHudFrame(task *);
task *AL_KarateCreateCompetitorName(task *,task *,s8);
task *AL_KarateCreateBoutIndicators(task *);
task *AL_KarateCreateUpperMeter(task *,s8,f32 *);
task *AL_KarateCreateLowerMeter(task *,s8,f32 *);
task *AL_KarateCreateRoundClockHud(task *);
task *AL_KarateCreateRoundClock(task *);
void BGM_Volume(int);
void BGM_ReplaceAndRestart(const char *);
void AL_KarateRecordBoutOutcome(void);
void AL_KarateSetFighterPose(task *,NJS_POINT3 *,int);
void AL_KarateSetResultCamera(task *);
task *AL_KarateCreateOutcomeLabel(task *,const NJS_POINT3 *,s8,f32);
void BGM_QueueTrack(const char *);
int GetBgmStreamStatus(void);
#endif
