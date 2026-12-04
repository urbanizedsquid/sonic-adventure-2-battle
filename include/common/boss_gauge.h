#ifndef COMMON_BOSS_GAUGE_H
#define COMMON_BOSS_GAUGE_H

#include <sa2b_types.h>
#include <samt/sonic/task.h>
#include <samt/sonic/player.h>
#include <samt/ninja/njtexture.h>
#include <MAIN/ninja_billboard_draw_local.h>

/* The HUD actor allocates ordinary task work. Its angle word retains the
 * health pointer; position and scale slots hold the gauge animation values. */
typedef taskwk GC_BOSS_GAUGE_WORK;

#define BOSS_GAUGE_HEALTH(work) ((f32 *)(work)->ang.x)
#define BOSS_GAUGE_WIDTH(work) ((work)->pos.x)
#define BOSS_GAUGE_OPENING_RATE(work) ((work)->pos.z)
#define BOSS_GAUGE_SETTLING_RATE(work) ((work)->scl.y)
#define BOSS_GAUGE_INITIAL_HEALTH(work) ((work)->scl.z)

size_assert(GC_BOSS_GAUGE_WORK, 0x30);
static_assert(OFFSET_OF(GC_BOSS_GAUGE_WORK, wtimer) == 6);
static_assert(OFFSET_OF(GC_BOSS_GAUGE_WORK, ang.x) == 8);
static_assert(OFFSET_OF(GC_BOSS_GAUGE_WORK, pos.x) == 0x14);
static_assert(OFFSET_OF(GC_BOSS_GAUGE_WORK, pos.z) == 0x1C);
static_assert(OFFSET_OF(GC_BOSS_GAUGE_WORK, scl.y) == 0x24);
static_assert(OFFSET_OF(GC_BOSS_GAUGE_WORK, scl.z) == 0x28);
static_assert(OFFSET_OF(Sa2GameState, timeStopMask) == 0x37);
static_assert(OFFSET_OF(Sa2GameState, stopped39) == 0x39);
size_assert(NJS_SPRITE, 32);
size_assert(NJS_TEXANIM, 20);
static_assert(OFFSET_OF(NJS_SPRITE, tlist) == 24);
static_assert(OFFSET_OF(NJS_SPRITE, tanim) == 28);
static_assert(OFFSET_OF(NJS_TEXANIM, texid) == 16);

/* Original reads both gates as signed bytes. */
#define BOSS_GAUGE_HIDDEN (*(const s8 *)&sa2GameState.stopped39)

extern f32 BossGaugeGCConfig[6];
extern char BossGaugeGCTaskName[];
extern NJS_TEXLIST BossGaugeGCTextureList;
void njDisableFog(void);
void njEnableFog(void);
void gjSetFog(void);
void __njColorBlendingMode(s32, s32);
void constant_material_set(f32, f32, f32, f32);

task *BossGaugeGCCreate(task *, f32 *);
void BossGaugeGCDestructor(task *);
void BossPowerGuageExec(task *);
void BossGaugeGCDisplayer(task *);

#endif
