#ifndef GROBO_MISSILE_LAUNCH_H
#define GROBO_MISSILE_LAUNCH_H

#include <sa2b_types.h>
#include <samt/sonic/task.h>
#include <samt/sonic/c_colli.h>
#include <samt/sonic/player.h>
#include <samt/ninja/njtexture.h>
#include <samt/shinobi/sg_maloc.h>
#include <stddef.h>

typedef struct GroboMissileWork {
    motionwk motion;
    f32 phase;
    f32 phaseStep;
    NJS_POINT3 target;
    NJS_POINT3 start;
    NJS_POINT3 controlA;
    NJS_POINT3 controlB;
    NJS_POINT3 end;
} GroboMissileWork;
size_assert(GroboMissileWork, 0x84);
static_assert(offsetof(motionwk, launch_position) == 0x34);
static_assert(offsetof(motionwk, launch_angles) == 0x38);
static_assert(offsetof(GroboMissileWork, phase) == 0x40);
static_assert(offsetof(GroboMissileWork, target) == 0x48);
static_assert(offsetof(GroboMissileWork, end) == 0x78);
extern char GroboTextureName[];
extern char GroboTitleTextureName[];
extern char BigFootTitleTextureName[];
extern char HotShotTitleTextureName[];
extern char FlyingDogTitleTextureName[];
extern char BossGaugeTextureName[];
extern char GroboEffectTextureName[];
extern NJS_TEXLIST GroboTextures;
extern NJS_TEXLIST GroboTitleTextures;
extern NJS_TEXLIST BigFootTitleTextures;
extern NJS_TEXLIST HotShotTitleTextures;
extern NJS_TEXLIST FlyingDogTitleTextures;
extern NJS_TEXLIST BossGaugeGCTextureList;
extern NJS_TEXLIST GroboEffectTextures;
extern CCL_INFO GroboMissileCollision;
s32 njReleaseTextureList(NJS_TEXLIST *);
s32 LoadNamedTextureList(const char *, NJS_TEXLIST *);
void UpdateGroboMissile(task *);
void DrawGroboMissile(task *);
void DestroyGroboMissile(task *);
task *CreateGroboMissileExplosionParticles(task *parent, const NJS_POINT3 *position, const NJS_VECTOR *velocity);
s8 SE_CallAtPoint(s32, const void *, s32, s16, const NJS_POINT3 *);
void SpawnTimedBurst(s32, const NJS_POINT3 *);
s32 MOV_TurnToPlayer(task *,s32);

#endif
