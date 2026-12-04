#ifndef COMMON_RUN_TRIGGERED_ANIMATION_H
#define COMMON_RUN_TRIGGERED_ANIMATION_H
#include <sa2b_types.h>
#include <samt/sonic/task.h>
#include <samt/sonic/player.h>
#include <samt/sonic/sound.h>
#include <samt/ninja/njmatrix.h>
#include <samt/ninja/njtexture.h>
#include <samt/ninja/njmotion.h>
#include <include/MAIN/set_manager.h>
#include <MAIN/sound_voice_api.h>
#include <MAIN/ninja_chunk_motion_local.h>
#include <stddef.h>

size_assert(task, 0x50);
size_assert(taskwk, 0x30);
size_assert(NJS_CNK_OBJECT, 0x38);
size_assert(NJS_CNK_MODEL, 0x18);
size_assert(NJS_MOTION, 12);
static_assert(offsetof(task, twp) == 0x34);
static_assert(offsetof(task, work) == 0x4C);
static_assert(offsetof(taskwk, ang) == 8);
static_assert(offsetof(taskwk, pos) == 0x14);
static_assert(offsetof(taskwk, scl) == 0x20);
static_assert(offsetof(NJS_CNK_OBJECT, model) == 4);
static_assert(offsetof(NJS_MOTION, nbFrame) == 4);

/* Original resource owners retain their complete tables and metadata tails. */
extern NJS_CNK_OBJECT *RunTriggeredAnimationObjects[2];
extern NJS_TEXLIST *RunTriggeredAnimationTextures[];
extern NJS_MOTION *RunTriggeredAnimationMotions[2];
extern NJS_MOTION *RunTriggeredAnimationShapes[2];
extern f32 RunTriggeredAnimationHeightFactor;
extern f32 RunTriggeredAnimationRadiusFactor;
/* Only the leading word is consumed here. */
extern s32 RunTriggeredAnimationSoundVolume;

void RunTriggeredAnimationUpdate(task *);
void RunTriggeredAnimationDraw(task *);
int RunTriggeredAnimationContainsPlayer(task *);
void RunTriggeredAnimationDrawModel(void *, float);
f32 fabsf(f32);
#endif
