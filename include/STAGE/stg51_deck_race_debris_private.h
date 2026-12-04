#ifndef STAGE51_DEBRIS_PRIVATE_H
#define STAGE51_DEBRIS_PRIVATE_H
#include <OBJECT/ef_crash3D.h>
#include <samt/sonic/task.h>
#include <samt/sonic/player.h>
#include <samt/sonic/njctrl.h>
#include <samt/ninja/gjdraw.h>
#include <samt/shinobi/sg_maloc.h>
#include <stddef.h>

typedef union DebrisVector {
    NJS_VECTOR v;
    f32 component[3];
} DebrisVector;
typedef struct DebrisFragment {
    DebrisVector position;
    DebrisVector velocity;
    NJS_ANGLE3 angle;
    NJS_VECTOR angularVelocity;
    NJS_TEXLIST *textures;
    NJS_CNK_MODEL *chunk;
    GJS_MODEL *ginja;
    f32 floorHeight;
    s32 lifetime;
    s32 flags;
    f32 opacity;
    struct DebrisFragment *next;
} DebrisFragment;
typedef s32 DebrisAxisMap[3];

/* Preserve the installed query interfaces, including their nominal records. */
typedef struct StageHitRegionResult {
    u32 flags;
    union {
        NJS_VECTOR normal;
        f32 normalComponents[3];
    };
    NJS_VECTOR velocity;
} StageHitRegionResult;
typedef StageHitRegionResult DebrisContact;
#define F017_QUERY QueryStageHitRegion
#define F017_CONTACT_TARGET(result) ((result).velocity)
#define F017_PHASE_EMITTER CreateVerticalGravitySmokeParticle
void QueryStageHitRegion(NJS_POINT3 *, StageHitRegionResult *);
typedef struct GC_FLOAT_PHASE_PARTICLE GC_FLOAT_PHASE_PARTICLE;
GC_FLOAT_PHASE_PARTICLE *F017_PHASE_EMITTER(NJS_POINT3 *, NJS_VECTOR *, f32, f32);
GC_FLOAT_PHASE_PARTICLE *ParticleGCPhaseForcePhaseSpawn(const NJS_POINT3 *, const NJS_VECTOR *, f32, f32);
void DrawGinjaModelWithVertexColor(GJS_MODEL *, u32);
void DrawChunkModelColorMultiply(NJS_CNK_MODEL *, u32);

extern DebrisFragment *ShortDeck2pEfCrash3dDebrisFragmentPointer;
extern task *ShortDeck2pEfCrash3dTaskPointer;
extern char short_deck_2p_particle_uv_and_runtime_controls_efcrash3dexec_name[];
extern f32 deck_race_debris_fragment_drag;
extern f32 deck_race_debris_fragment_gravity;
extern f32 shortdeck_2p_particle_uv_and_controls_float_value;
extern s32 short_deck_2p_particle_uv_and_runtime_controls_signed_word;
extern DebrisAxisMap shortdeck_2p_particle_uv_and_controls_data[6];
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

s32 DebrisSelectReferenceAxis(void);
void DebrisCreateChunkFragment(NJS_POINT3 *, s32, NJS_VECTOR *, Angle, f32, f32, NJS_CNK_MODEL *, NJS_TEXLIST *);
void DebrisCreateChunkFragmentDefaultFlags(NJS_POINT3 *, s32, NJS_VECTOR *, Angle, f32, f32, NJS_CNK_MODEL *, NJS_CNK_MODEL *, NJS_TEXLIST *);
void SpawnCachedFragments(NJS_POINT3 *, s32, NJS_VECTOR *, Angle, f32, f32, void *, void *, NJS_TEXLIST *, u32);
void EfCrash3DSpawnExplosionPieces(NJS_VECTOR *, int, ExplosionPiece_t *, int, f32, f32, f32, NJS_VECTOR *, int);
void EfCrash3DExec_Destroy(task *);
void EfCrash3DExec(task *);
void EfCrash3DExec_Display(task *);

void EfCrash3DWithFlags(NJS_POINT3 *, s32, NJS_VECTOR *, Angle, f32, f32,
                        void *, NJS_TEXLIST *, u32);
void EfCrash3DExplicitNoSpin(NJS_POINT3 *, NJS_ANGLE3 *, NJS_VECTOR *,
                           void *, u32, NJS_TEXLIST *, u32, f32);
void EfCrash3DExplicit(NJS_POINT3 *, NJS_ANGLE3 *, f32, NJS_VECTOR *,
                      NJS_ANGLE3 *, void *, u32, NJS_TEXLIST *, u32);

void EfCrash3DExplicitDefault(NJS_POINT3 *, NJS_ANGLE3 *, f32, NJS_VECTOR *, void *, NJS_TEXLIST *, u32);

#define DEBRIS_ASSERT(name, condition) typedef char stage51_debris_check_##name[(condition) ? 1 : -1]
DEBRIS_ASSERT(task_size, sizeof(task) == 0x50);
DEBRIS_ASSERT(work_size, sizeof(taskwk) == 0x30);
DEBRIS_ASSERT(scalar_sizes, sizeof(int) == 4 && sizeof(s32) == 4 && sizeof(u32) == 4 && sizeof(f32) == 4 && sizeof(Angle) == 4);
DEBRIS_ASSERT(task_display, offsetof(task, disp) == 0x14);
DEBRIS_ASSERT(task_destructor, offsetof(task, dest) == 0x18);
DEBRIS_ASSERT(point_size, sizeof(NJS_VECTOR) == 12);
DEBRIS_ASSERT(point_x, offsetof(NJS_VECTOR, x) == 0);
DEBRIS_ASSERT(point_y, offsetof(NJS_VECTOR, y) == 4);
DEBRIS_ASSERT(point_z, offsetof(NJS_VECTOR, z) == 8);
DEBRIS_ASSERT(angles_size, sizeof(NJS_ANGLE3) == 12);
DEBRIS_ASSERT(angle_x, offsetof(NJS_ANGLE3, x) == 0);
DEBRIS_ASSERT(angle_y, offsetof(NJS_ANGLE3, y) == 4);
DEBRIS_ASSERT(angle_z, offsetof(NJS_ANGLE3, z) == 8);
DEBRIS_ASSERT(contact_flags, offsetof(StageHitRegionResult, flags) == 0);
DEBRIS_ASSERT(contact_normal, offsetof(StageHitRegionResult, normal) == 4);
DEBRIS_ASSERT(contact_velocity, offsetof(StageHitRegionResult, velocity) == 0x10);
DEBRIS_ASSERT(position, offsetof(DebrisFragment, position) == 0);
DEBRIS_ASSERT(vector_size, sizeof(DebrisVector) == 0xC);
DEBRIS_ASSERT(fragment_size, sizeof(DebrisFragment) == 0x50);
DEBRIS_ASSERT(velocity, offsetof(DebrisFragment, velocity) == 0xC);
DEBRIS_ASSERT(angle, offsetof(DebrisFragment, angle) == 0x18);
DEBRIS_ASSERT(spin, offsetof(DebrisFragment, angularVelocity) == 0x24);
DEBRIS_ASSERT(textures, offsetof(DebrisFragment, textures) == 0x30);
DEBRIS_ASSERT(chunk, offsetof(DebrisFragment, chunk) == 0x34);
DEBRIS_ASSERT(ginja, offsetof(DebrisFragment, ginja) == 0x38);
DEBRIS_ASSERT(floor, offsetof(DebrisFragment, floorHeight) == 0x3C);
DEBRIS_ASSERT(lifetime, offsetof(DebrisFragment, lifetime) == 0x40);
DEBRIS_ASSERT(flags, offsetof(DebrisFragment, flags) == 0x44);
DEBRIS_ASSERT(opacity, offsetof(DebrisFragment, opacity) == 0x48);
DEBRIS_ASSERT(next, offsetof(DebrisFragment, next) == 0x4C);
DEBRIS_ASSERT(piece_size, sizeof(ExplosionPiece_t) == 0x20);
DEBRIS_ASSERT(piece_model, offsetof(ExplosionPiece_t, mdl) == 4);
DEBRIS_ASSERT(piece_position, offsetof(ExplosionPiece_t, offset) == 8);
DEBRIS_ASSERT(piece_angle, offsetof(ExplosionPiece_t, orientation) == 0x14);
DEBRIS_ASSERT(chunk_center, offsetof(NJS_CNK_MODEL, center) == 8);
DEBRIS_ASSERT(chunk_radius, offsetof(NJS_CNK_MODEL, r) == 0x14);
DEBRIS_ASSERT(ginja_center, offsetof(GJS_MODEL, center) == 0x14);
DEBRIS_ASSERT(ginja_radius, offsetof(GJS_MODEL, r) == 0x20);
DEBRIS_ASSERT(contact_size, sizeof(DebrisContact) == 0x1C);
DEBRIS_ASSERT(pause, offsetof(Sa2GameState, timeStopMask) == 0x37);
DEBRIS_ASSERT(task_work, offsetof(task, twp) == 0x34);
DEBRIS_ASSERT(task_count, offsetof(taskwk, wtimer) == 6);
#undef DEBRIS_ASSERT
#endif
