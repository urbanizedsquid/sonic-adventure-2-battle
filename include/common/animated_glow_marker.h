#ifndef COMMON_ANIMATED_GLOW_MARKER_H
#define COMMON_ANIMATED_GLOW_MARKER_H
#include <sa2b_types.h>
#include <samt/sonic/task.h>
#include <samt/sonic/player.h>
#include <samt/ninja/njtexture.h>
#include <stddef.h>

size_assert(task, 0x50);
size_assert(taskwk, 0x30);
size_assert(NJS_POINT3, 12);
size_assert(NJS_VECTOR, 12);
size_assert(NJS_TEXLIST, 8);
size_assert(Sa2GameState, 0xF0);
static_assert(sizeof(f32) == 4 && sizeof(u32) == 4 && sizeof(s32) == 4);
static_assert(sizeof(Angle) == 4 && sizeof(void *) == 4);
static_assert(offsetof(task, twp) == 0x34);
static_assert(offsetof(taskwk, pos) == 0x14);
static_assert(offsetof(NJS_POINT3, x) == 0);
static_assert(offsetof(NJS_POINT3, y) == 4);
static_assert(offsetof(NJS_POINT3, z) == 8);
static_assert(offsetof(Sa2GameState, stageFrameCount) == 0x7C);
extern NJS_TEXLIST AnimatedGlowMarkerBaseTextures;
extern NJS_TEXLIST AnimatedGlowMarkerTextures;
void njDisableFog(void);
void njEnableFog(void);
void gjSetFog(void);
void __njColorBlendingMode(int, int);
void late_DrawTexturedBillboard(const NJS_POINT3 *, s32, Angle, Angle, f32, f32, u32, s32, f32, f32);
void AnimatedGlowMarkerDisplay(task *);
#endif
