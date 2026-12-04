#ifndef COMMON_FLOATING_REWARD_H
#define COMMON_FLOATING_REWARD_H
#include <sa2b_types.h>
#include <samt/sonic/task.h>
#include <samt/sonic/player.h>
#include <samt/sonic/c_colli.h>
#include <samt/sonic/sound.h>
#include <samt/sonic/njctrl.h>
#include <samt/ninja/njmath.h>
#include <samt/ninja/njmatrix.h>
#include <samt/ninja/njtexture.h>
#include <samt/ninja/njchunk.h>
#include <include/chao/shared/al_particle_gc_local.h>

typedef struct FloatingRewardAction {
    s32 action;
    void (*callback)(task *, s32);
} FloatingRewardAction;
size_assert(FloatingRewardAction, 8);
size_assert(task, 0x50);
static_assert(OFFSET_OF(task, fwp) == 0x3C);
static_assert(OFFSET_OF(task, fwp_value) == 0x3C);
static_assert(OFFSET_OF(playerwk, item) == 0x10);
size_assert(CCL_INFO, 0x30);
size_assert(NJS_CNK_MODEL, 0x18);
static_assert(OFFSET_OF(colliwk, hit_cwp) == 0xA4);
static_assert(OFFSET_OF(colliwk, mytask) == 0x9C);
extern FloatingRewardAction FloatingRewardActions[11];
extern CCL_INFO FloatingRewardCollision;
extern NJS_TEXLIST FloatingRewardTextures;
extern NJS_CNK_MODEL FloatingRewardModel;
extern s32 DisableObjectFog;
BOOL CheckBroken(task *);
void SetBroken(task *);
BOOL CheckFlag0x20(task *);
void SetFlag0x20(task *);
void HUDItemIconAdd(s32, s32);
AL_PARTICLE_GC *ItemBoxCreateSnowParticle(const NJS_POINT3 *, const NJS_VECTOR *, f32);
void SetPlayerRumble(s32, s32, s32, s32);
void gjSetFog(void);
void SaveControl3D(void);
void SaveConstantAttr(void);
void LoadConstantAttr(void);
void LoadControl3D(void);
void gjSetRenderControlMask(s32, s32);
void constant_material_set(f32, f32, f32, f32);
void AddScore(s32);
void AddNumRing(s32, s16);
void AddMechHP(s32, f32);
void AddPlayerLives(s32, s16);
void CreatePlayerSpeedUp(s32);
void FloatingRewardInit(task *);
void FloatingRewardAppear(task *);
void FloatingRewardCollect(task *);
void FloatingRewardStartDisappear(task *);
void FloatingRewardDisappear(task *);
void FloatingRewardDraw(task *);
void FloatingRewardDrawFading(task *);
void FloatingRewardDestroy(task *);
void FloatingRewardGrantRing10(task *, s32);
void FloatingRewardGrantLife(task *, s32);
void FloatingRewardGrantRing5(task *, s32);
void FloatingRewardGrantSpeedUp(task *, s32);
void FloatingRewardGrantRing20(task *, s32);
#endif
