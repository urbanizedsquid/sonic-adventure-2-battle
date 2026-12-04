#ifndef COMMON_FADE_SPRITE_H
#define COMMON_FADE_SPRITE_H
#include <sa2b_types.h>
#include <samt/sonic/task.h>
#include <samt/sonic/player.h>
#include <samt/ninja/njdraw.h>

size_assert(task, 0x50);
size_assert(taskwk, 0x30);
size_assert(NJS_TEXLIST, 8);
size_assert(NJS_SPRITE, 32);
size_assert(NJS_TEXANIM, 20);
static_assert(OFFSET_OF(task, ptp) == 8);
static_assert(OFFSET_OF(task, disp) == 0x14);
static_assert(OFFSET_OF(task, dest) == 0x18);
static_assert(OFFSET_OF(task, twp) == 0x34);
static_assert(OFFSET_OF(taskwk, smode) == 1);
static_assert(OFFSET_OF(taskwk, wtimer) == 6);
static_assert(OFFSET_OF(taskwk, pos) == 0x14);
static_assert(OFFSET_OF(taskwk, scl) == 0x20);
static_assert(OFFSET_OF(NJS_SPRITE, sx) == 12);
static_assert(OFFSET_OF(NJS_SPRITE, sy) == 16);
static_assert(OFFSET_OF(NJS_SPRITE, tlist) == 24);
static_assert(OFFSET_OF(NJS_SPRITE, tanim) == 28);
static_assert(OFFSET_OF(Sa2GameState, timeStopMask) == 0x37);

/* Existing renderer assets and the packed-effect queue retain their owners. */
extern NJS_TEXLIST BillboardTextures;
extern NJS_SPRITE FadeSpriteGCSprite;
s32 FadeSpriteGCQueue(const NJS_POINT3 *, s32, u32);
int32_t CheckRangeOut(task *);
void __njColorBlendingMode(int, int);
void constant_material_set(f32, f32, f32, f32);
void gjDrawWorldBillboard(const NJS_SPRITE *, s32, u32);
void gjSetFog(void);
void FadeSpriteGCDisplay(task *);
void FadeSpriteGCDestroy(task *);
void EnemyLightExecutor(task *);
void InitializeEnemyLight(task *);
#endif
