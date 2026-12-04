#ifndef COMMON_GLOW_SPRITE_H
#define COMMON_GLOW_SPRITE_H
#include <sa2b_types.h>
#include <samt/sonic/task.h>
#include <samt/ninja/gjmodel.h>
#include <samt/ninja/njmatrix.h>
#include <samt/ninja/njtexture.h>
#include <samt/ninja/njmath.h>
#include <stddef.h>

typedef struct GlowDrawSettings {
    u16 phase;
    u16 flags;
} GlowDrawSettings;
size_assert(GlowDrawSettings, 4);
size_assert(task, 0x50);
size_assert(taskwk, 0x30);
size_assert(NJS_POINT3, 12);
size_assert(NJS_VECTOR, 12);
size_assert(NJS_ANGLE3, 12);
size_assert(NJS_TEXLIST, 8);
size_assert(GJS_MODEL, 0x24);
static_assert(sizeof(f32) == 4 && sizeof(u32) == 4 && sizeof(s32) == 4);
static_assert(sizeof(u16) == 2 && sizeof(void *) == 4);
static_assert(offsetof(GlowDrawSettings, phase) == 0);
static_assert(offsetof(GlowDrawSettings, flags) == 2);
static_assert(offsetof(task, twp) == 0x34);
static_assert(offsetof(taskwk, wtimer) == 6);
static_assert(offsetof(taskwk, pos) == 0x14);
static_assert(offsetof(taskwk, ang) == 8);
static_assert(offsetof(NJS_ANGLE3, y) == 4);
static_assert(offsetof(NJS_ANGLE3, z) == 8);
static_assert(offsetof(NJS_VECTOR, x) == 0);
static_assert(offsetof(NJS_VECTOR, y) == 4);
static_assert(offsetof(NJS_VECTOR, z) == 8);

extern NJS_TEXLIST GlowSpriteTextures;
extern f32 GlowSpriteScale;
extern u32 GlowSpriteFirstColor;
extern u32 GlowSpriteSecondColor;
extern NJS_POINT3 GlowSpritePosition;
void njDisableFog(void);
void njEnableFog(void);
void gjSetFog(void);
void __njColorBlendingMode(int, int);
u32 InterpolatePackedColors(u32, u32, f32);
void late_DrawTexturedBillboard(const NJS_POINT3 *, s32, Angle, Angle, f32, f32, u32, s32, f32, f32);
void late_DrawModel(GJS_MODEL *);
void late_EntryDrawTaskAtWithMatrix(task *, const NJS_POINT3 *, task_exec, f32);
void GlowSpriteDisplay(task *);
#endif
