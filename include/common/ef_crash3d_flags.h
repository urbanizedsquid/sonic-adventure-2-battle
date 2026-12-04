#ifndef COMMON_EF_CRASH3D_FLAGS_H
#define COMMON_EF_CRASH3D_FLAGS_H
#include <OBJECT/ef_crash3D.h>
#include <common/debris_velocity.h>
#include <samt/sonic/task.h>
#include <samt/sonic/player.h>
#include <samt/sonic/njctrl.h>
#include <samt/ninja/gjdraw.h>
#include <samt/shinobi/sg_maloc.h>
#include <stddef.h>

#include <common/debris_fragment.h>
typedef s32 DebrisAxisPermutation[3];

/* Preserve the installed query interfaces, including their nominal records. */
#include <common/stage_hit_region_query.h>
typedef StageHitRegionResult DebrisRegionContact;
#define F017_QUERY QueryStageHitRegion
#define F017_CONTACT_TARGET(result) ((result).velocity)
#define F017_PHASE_EMITTER CreateVerticalGravitySmokeParticle
typedef struct GC_FLOAT_PHASE_PARTICLE GC_FLOAT_PHASE_PARTICLE;
GC_FLOAT_PHASE_PARTICLE *F017_PHASE_EMITTER(NJS_POINT3 *, NJS_VECTOR *, f32, f32);
GC_FLOAT_PHASE_PARTICLE *ParticleGCPhaseForcePhaseSpawn(const NJS_POINT3 *, const NJS_VECTOR *, f32, f32);
void DrawGinjaModelWithVertexColor(GJS_MODEL *, u32);
void DrawChunkModelColorMultiply(NJS_CNK_MODEL *, u32);

extern DebrisFragmentWork *debrisFragmentList;
extern task *debrisFragmentEffectTask;
extern char debrisFragmentEffectTaskName[];
extern f32 debrisFragmentDrag;
extern f32 debrisFragmentGravity;
extern f32 debrisFragmentLifetimeVariation;
extern s32 debrisFragmentBaseLifetime;
extern DebrisAxisPermutation debrisFragmentAxisMap[6];
extern NJS_VECTOR activeLandGravityVector;
extern s8 defaultObjectLightIndex;
int rand(void);
f32 fabsf(f32);
void *AL_CreateSlowAnimatedParticle(const NJS_POINT3 *, const NJS_VECTOR *, f32, f32);
void GetMatrixAnglesZYX(s32 *, s32 *, s32 *);
s32 njCnkDrawDirectModel(NJS_CNK_MODEL *);
void constant_material_set(f32, f32, f32, f32);
void ApplyIndexedLight(s32);
void gjSetRenderControlMask(u32, u32);
void __njColorBlendingMode(int, int);
void LoadControl3D(void);
void SaveControl3D(void);
void LoadConstantAttr(void);
void SaveConstantAttr(void);

s32 GetCrashDebrisGravityAxis(void);
void DebrisCreateChunkFragment(NJS_POINT3 *, s32, NJS_VECTOR *, Angle, f32, f32, NJS_CNK_MODEL *, NJS_TEXLIST *);
void DebrisCreateChunkFragmentDefaultFlags(NJS_POINT3 *, s32, NJS_VECTOR *, Angle, f32, f32, NJS_CNK_MODEL *, NJS_CNK_MODEL *, NJS_TEXLIST *);
void DebrisCreateChunkFragmentWithFlags(NJS_POINT3 *, s32, NJS_VECTOR *, Angle, f32, f32, void *, void *, NJS_TEXLIST *, u32);
void DebrisCreateFragmentGroup(NJS_VECTOR *, Angle, ExplosionPiece_t *, s32, f32, f32, f32, NJS_VECTOR *, s32);
void EfCrash3DExec_Destroy(task *);
void EfCrash3DExec(task *);
void EfCrash3DExec_Display(task *);

void EfCrash3DWithFlags(NJS_POINT3 *, s32, NJS_VECTOR *, Angle, f32, f32,
                        void *, NJS_TEXLIST *, u32);
extern DebrisVelocityCreator EfCrash3DExplicitNoSpin;
void EfCrash3DExplicit(const NJS_POINT3 *, const Angle3 *, f32, const NJS_VECTOR *,
                       const Angle3 *, void *, GJS_MODEL *, NJS_TEXLIST *, u32);

#define F017_ASSERT(name, condition) typedef char F017_check_##name[(condition) ? 1 : -1]
F017_ASSERT(task_size, sizeof(task) == 0x50);
F017_ASSERT(work_size, sizeof(taskwk) == 0x30);
F017_ASSERT(scalar_sizes, sizeof(s32) == 4 && sizeof(u32) == 4 && sizeof(f32) == 4 && sizeof(Angle) == 4);
F017_ASSERT(task_display, offsetof(task, disp) == 0x14);
F017_ASSERT(task_destructor, offsetof(task, dest) == 0x18);
F017_ASSERT(point_size, sizeof(NJS_VECTOR) == 12);
F017_ASSERT(point_x, offsetof(NJS_VECTOR, x) == 0);
F017_ASSERT(point_y, offsetof(NJS_VECTOR, y) == 4);
F017_ASSERT(point_z, offsetof(NJS_VECTOR, z) == 8);
F017_ASSERT(angles_size, sizeof(NJS_ANGLE3) == 12);
F017_ASSERT(angle_x, offsetof(NJS_ANGLE3, x) == 0);
F017_ASSERT(angle_y, offsetof(NJS_ANGLE3, y) == 4);
F017_ASSERT(angle_z, offsetof(NJS_ANGLE3, z) == 8);
F017_ASSERT(contact_flags, offsetof(StageHitRegionResult, flags) == 0);
F017_ASSERT(contact_normal, offsetof(StageHitRegionResult, normal) == 4);
F017_ASSERT(contact_velocity, offsetof(StageHitRegionResult, velocity) == 0x10);
F017_ASSERT(position, offsetof(DebrisFragmentWork, position) == 0);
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
