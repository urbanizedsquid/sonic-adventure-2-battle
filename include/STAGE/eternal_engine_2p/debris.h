#ifndef ETERNAL_ENGINE_2P_DEBRIS_H
#define ETERNAL_ENGINE_2P_DEBRIS_H

#include <STAGE/eternal_engine_2p/platform.h>
#include <STAGE/eternal_engine_2p/influence.h>
#include <STAGE/eternal_engine_2p_contact_runtime.h>

#ifndef COMMON_EF_CRASH3D_H
#define COMMON_EF_CRASH3D_H
#ifndef __EF_CRASH3D_H_
#define __EF_CRASH3D_H_

#include "sa2b_types.h"
#include "samt/ninja/ninja.h"

typedef struct DebrisPiece {
  NJS_TEXLIST * tex;
  NJS_CNK_MODEL* mdl;
  NJS_VECTOR offset;
  NJS_ANGLE3 orientation;
} ExplosionPiece_t;

void CreateExplosionEffect(NJS_VECTOR *center, Angle yRotation,
                                   ExplosionPiece_t *pieces, int count, f32,
                                   f32, f32, NJS_VECTOR *velocity);

#endif // !__EF_CRASH3D_H_

#include <samt/sonic/task.h>
#include <samt/sonic/player.h>
#include <samt/sonic/njctrl.h>
#include <samt/ninja/gjdraw.h>
#include <samt/shinobi/sg_maloc.h>
#include <stddef.h>

typedef union DebrisFragmentVector {
    NJS_VECTOR v;
    f32 component[3];
} DebrisFragmentVector;
typedef struct DebrisFragmentWork {
    DebrisFragmentVector position;
    DebrisFragmentVector velocity;
    NJS_ANGLE3 angle;
    NJS_VECTOR angularVelocity;
    NJS_TEXLIST *textures;
    NJS_CNK_MODEL *chunk;
    GJS_MODEL *ginja;
    f32 floorHeight;
    s32 lifetime;
    s32 flags;
    f32 opacity;
    struct DebrisFragmentWork *next;
} DebrisFragmentWork;
typedef s32 DebrisAxisPermutation[3];

/* Preserve the installed query interfaces, including their nominal records. */
#ifdef F017_USE_F008_API
typedef OMOCHAO_REGION DebrisRegionContact;
#define F017_QUERY QueryOmochaoRegion
#define F017_CONTACT_TARGET(result) ((result).target)
#define F017_PHASE_EMITTER CreateActorPhaseParticle
#else
typedef StageInfluenceResult StageHitRegionResult;
typedef StageHitRegionResult DebrisRegionContact;
#define F017_QUERY QueryOmochaoRegion
#define F017_CONTACT_TARGET(result) ((result).target)
#define F017_PHASE_EMITTER CreateActorPhaseParticle
void QueryStageHitRegion(NJS_POINT3 *, StageHitRegionResult *);
#endif
typedef struct GC_FLOAT_PHASE_PARTICLE GC_FLOAT_PHASE_PARTICLE;
GC_FLOAT_PHASE_PARTICLE *F017_PHASE_EMITTER(NJS_POINT3 *, NJS_VECTOR *, f32, f32);
GC_FLOAT_PHASE_PARTICLE *CreateFragmentTrailPhaseParticle(const NJS_POINT3 *, const NJS_VECTOR *, f32, f32);

extern DebrisFragmentWork *eternal_engine_2p_active_debris_fragment_head;
extern task *eternal_engine_2p_crash3d_state_task_pointer;
extern char eternal_engine_2p_crash3d_and_earthshake_settings_efcrash3dexec_name[];
extern f32 eternal_engine_2p_debris_fragment_drag;
extern f32 eternal_engine_2p_debris_fragment_gravity;
extern f32 eternal_engine_2p_debris_fragment_lifetime_random_range;
extern s32 eternal_engine_2p_crash3d_and_earthshake_settings_signed_word;
extern DebrisAxisPermutation eternal_engine_2p_debris_fragment_axis_permutations[6];
extern NJS_VECTOR activeLandGravityVector;
extern s8 defaultObjectLightIndex;
int rand(void);
void *AL_CreateSlowAnimatedParticle(const NJS_POINT3 *, const NJS_VECTOR *, f32, f32);
void GetMatrixAnglesZYX(s32 *, s32 *, s32 *);
void ApplyIndexedLight(s32);
void LoadControl3D(void);
void SaveControl3D(void);
void LoadConstantAttr(void);
void SaveConstantAttr(void);

void DebrisCreateFragmentGroup(NJS_VECTOR *, Angle, ExplosionPiece_t *, s32, f32, f32, f32, NJS_VECTOR *, s32);

#define F017_ASSERT(name, condition) typedef char F017_check_##name[(condition) ? 1 : -1]
F017_ASSERT(vector_size, sizeof(DebrisFragmentVector) == 0xC);
F017_ASSERT(fragment_size, sizeof(DebrisFragmentWork) == 0x50);
F017_ASSERT(velocity, offsetof(DebrisFragmentWork, velocity) == 0xC);
F017_ASSERT(angle, offsetof(DebrisFragmentWork, angle) == 0x18);
F017_ASSERT(spin, offsetof(DebrisFragmentWork, angularVelocity) == 0x24);
F017_ASSERT(textures, offsetof(DebrisFragmentWork, textures) == 0x30);
F017_ASSERT(chunk, offsetof(DebrisFragmentWork, chunk) == 0x34);
F017_ASSERT(ginja, offsetof(DebrisFragmentWork, ginja) == 0x38);
F017_ASSERT(floor, offsetof(DebrisFragmentWork, floorHeight) == 0x3C);
F017_ASSERT(lifetime, offsetof(DebrisFragmentWork, lifetime) == 0x40);
F017_ASSERT(flags, offsetof(DebrisFragmentWork, flags) == 0x44);
F017_ASSERT(opacity, offsetof(DebrisFragmentWork, opacity) == 0x48);
F017_ASSERT(next, offsetof(DebrisFragmentWork, next) == 0x4C);
F017_ASSERT(piece_size, sizeof(ExplosionPiece_t) == 0x20);
F017_ASSERT(piece_model, offsetof(ExplosionPiece_t, mdl) == 4);
F017_ASSERT(piece_position, offsetof(ExplosionPiece_t, offset) == 8);
F017_ASSERT(piece_angle, offsetof(ExplosionPiece_t, orientation) == 0x14);
F017_ASSERT(chunk_center, offsetof(NJS_CNK_MODEL, center) == 8);
F017_ASSERT(chunk_radius, offsetof(NJS_CNK_MODEL, r) == 0x14);
F017_ASSERT(ginja_center, offsetof(GJS_MODEL, center) == 0x14);
F017_ASSERT(ginja_radius, offsetof(GJS_MODEL, r) == 0x20);
F017_ASSERT(contact_size, sizeof(DebrisRegionContact) == 0x1C);
F017_ASSERT(pause, offsetof(Sa2GameState, timeStopMask) == 0x37);
F017_ASSERT(task_work, offsetof(task, twp) == 0x34);
F017_ASSERT(task_count, offsetof(taskwk, wtimer) == 6);
#undef F017_ASSERT
#endif

void DebrisCreateChunkFragment(NJS_POINT3 *origin, s32 distribution, NJS_VECTOR *extent, Angle yaw, f32 speed, f32 floorHeight, NJS_CNK_MODEL *model, NJS_TEXLIST *textures);
void DebrisCreateChunkFragmentDefaultFlags(NJS_POINT3 *origin, s32 distribution, NJS_VECTOR *extent, Angle yaw, f32 speed, f32 floorHeight, NJS_CNK_MODEL *model, GJS_MODEL *convertedModel, NJS_TEXLIST *textures);
void SpawnCachedFragments(NJS_POINT3 *origin, s32 distribution, NJS_VECTOR *extent, Angle yaw, f32 speed, f32 floorHeight, void *model, void *convertedModel, NJS_TEXLIST *textures, u32 flags);
extern DebrisVelocityCreator EfCrash3DExplicitNoSpin;
void EfCrash3DExplicit(const NJS_POINT3 *origin, const Angle3 *angle, f32 floorHeight,
                  const NJS_VECTOR *velocity, const Angle3 *angularVelocityOverride,
                  void *model, GJS_MODEL *cachedModel, NJS_TEXLIST *textures, u32 flags);
void EfCrash3DExec_Destroy(task *tp);
void EfCrash3DExec(task *effectTask);
void EfCrash3DExec_Display(task *effectTask);

#endif
