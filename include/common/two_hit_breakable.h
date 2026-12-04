#ifndef COMMON_TWO_HIT_BREAKABLE_H
#define COMMON_TWO_HIT_BREAKABLE_H

#include <sa2b_types.h>
#include <samt/sonic/task.h>
#include <samt/sonic/player.h>
#include <samt/sonic/c_colli.h>
#include <samt/ninja/gjmodel.h>
#include <samt/ninja/njmath.h>
#include <samt/ninja/njmatrix.h>
#include <samt/ninja/njtexture.h>
#include <common/ef_crash3d_flags.h>
#include <MAIN/set_user_flag.h>
#include <stdlib.h>

extern CCL_INFO LargeCollision[2];
extern CCL_INFO SmallCollision[2];
extern GJS_OBJECT LargeIntact;
extern GJS_OBJECT LargeBroken;
extern GJS_OBJECT SmallIntact;
extern GJS_OBJECT SmallBroken;
extern GJS_OBJECT SmallFragment;
extern GJS_OBJECT MiddleFragment;
extern GJS_OBJECT LargeFragment;
extern NJS_TEXLIST LargeIntactTextures;
extern NJS_TEXLIST LargeBrokenTextures;
extern NJS_TEXLIST SmallIntactTextures;
extern NJS_TEXLIST SmallBrokenTextures;
extern NJS_TEXLIST SmallFragmentTextures;
extern NJS_TEXLIST MiddleFragmentTextures;
extern NJS_TEXLIST LargeFragmentTextures;
extern u32 FirstColor;
extern u32 SecondColor;

s32 CheckRangeOut(task *);
void SetConditionFlag(task *, s8);
s32 CCL_GetHitCount(task *);
CCL_HIT_INFO *CCL_GetHitInfo(task *, s32);
s32 player_attacks_task(task *, task *);
void late_DrawModelColor(GJS_MODEL *, u32);
u32 InterpolatePackedColors(u32, u32, f32);
void PlayImpact(u32, const NJS_POINT3 *);
void AddScore(s32);

void DestroyBreakable(task *);
void DrawBreakable(task *);
void UpdateBreakable(task *);

#endif
