#ifndef OBJECT_STG15_BOSS_GRID_WAVE_GC_H
#define OBJECT_STG15_BOSS_GRID_WAVE_GC_H
#include "samt/core.h"
#include <stddef.h>
typedef struct BOSS_GRID_WAVE {
    f32 x;
    f32 z;
    f32 amplitude;
    s32 angularRate;
    s32 age;
    s32 lifetime;
} BOSS_GRID_WAVE;
typedef char BossGridWaveIs24[(sizeof(BOSS_GRID_WAVE)==24)?1:-1];
extern BOSS_GRID_WAVE weapons_bed_2p_boss_grid_wave_state_boss_grid_wave_records[5];
extern s32 weapons_bed_2p_boss_grid_wave_state_signed_words;
extern s32 captureContactRegistryInitialized;
static_assert(offsetof(BOSS_GRID_WAVE,x)==0x0);
static_assert(offsetof(BOSS_GRID_WAVE,z)==0x4);
static_assert(offsetof(BOSS_GRID_WAVE,amplitude)==0x8);
static_assert(offsetof(BOSS_GRID_WAVE,angularRate)==0xC);
static_assert(offsetof(BOSS_GRID_WAVE,age)==0x10);
static_assert(offsetof(BOSS_GRID_WAVE,lifetime)==0x14);
#endif
