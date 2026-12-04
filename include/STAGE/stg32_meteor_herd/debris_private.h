#ifndef STAGE32_DEBRIS_PRIVATE_H
#define STAGE32_DEBRIS_PRIVATE_H
#include <sa2b_types.h>
#include <samt/sonic/task.h>
#include <samt/sonic/player.h>
#include <samt/sonic/njctrl.h>
#include <samt/shinobi/sg_maloc.h>
#include <samt/ninja/njmatrix.h>
#include <samt/ninja/njtexture.h>
#include <samt/ninja/njchunk.h>
#include <samt/ninja/gjmodel.h>
#include <samt/ninja/gjdraw.h>
#include <common/stg32_breakable_debris.h>
#include <include/STAGE/stg32_meteor_herd/contact_runtime_private.h>
#include <MAIN/particle_emitters_local.h>
#include <common/stg21_swaying_model.h>
#include <stddef.h>
#include <stdlib.h>
/* Actual 80B allocation and query contracts, reused from ef_crash3d_flags.h. */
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
typedef struct StageHitRegionResult {
    u32 flags;
    union {
        NJS_VECTOR normal;
        f32 normalComponents[3];
    };
    NJS_VECTOR velocity;
} StageHitRegionResult;
typedef StageHitRegionResult DebrisRegionContact;
#define F017_QUERY QueryStageHitRegion
#define F017_CONTACT_TARGET(result) ((result).velocity)
#define F017_PHASE_EMITTER CreateVerticalGravitySmokeParticle
/* The optional emitter walks 36-byte records but reads only this installed
 * 32-byte prefix. The trailing word has no invented field or semantic name. */
typedef u8 RadiusDebrisRecord36[36];
#define RADIUS_PIECE(record) ((DebrisPiece *)(void *)(record))
void QueryStageHitRegion(NJS_POINT3 *,StageHitRegionResult *);
GC_FLOAT_PHASE_PARTICLE *CreateVerticalGravitySmokeParticle(NJS_POINT3 *,NJS_VECTOR *,f32,f32);
GC_FLOAT_PHASE_PARTICLE *ParticleGCPhaseForcePhaseSpawn(const NJS_POINT3 *,const NJS_VECTOR *,f32,f32);
/* Existing ef_crash3d_flags.h / MAIN task, lighting and chunk declarations. */
f32 fabsf(f32);
void GetMatrixAnglesZYX(s32 *,s32 *,s32 *);
s32 njCnkDrawDirectModel(NJS_CNK_MODEL *);
void constant_material_set(f32,f32,f32,f32);
void ApplyIndexedLight(s32);
extern s8 defaultObjectLightIndex;
extern DebrisFragmentWork *MeteorHerdEfCrash3dExtendedF017FragmentPointer;
extern task *MeteorHerdEfCrash3dExtendedTaskPointer;
extern char EfCrash3DExecTaskName[14];
extern f32 MeteorHerdBombfireMotionSettingsFloatValue_01;
extern f32 MeteorHerdBombfireMotionSettingsFloatValue_02;
extern f32 MeteorHerdBombfireMotionSettingsFloatValue_03;
extern s32 MeteorHerdBombfireMotionSettingsSignedWord;
extern DebrisAxisPermutation MeteorHerdBombfireMotionSettingsStage32AxisMapValues[6];
/* Random fragment factory. */
void SpawnCachedFragments(NJS_POINT3 *,s32,NJS_VECTOR *,Angle,f32,f32,void *,void *,NJS_TEXLIST *,u32);
void SpawnChunkFragments(NJS_POINT3 *origin, s32 distribution,
                        NJS_VECTOR *extent, Angle yaw, f32 speed,
                        f32 floorHeight, void *model,
                        NJS_TEXLIST *textures, u32 flags);
void DebrisCreateChunkFragment(NJS_POINT3 *origin, s32 distribution, NJS_VECTOR *extent, Angle yaw, f32 speed, f32 floorHeight, NJS_CNK_MODEL *model, NJS_TEXLIST *textures);
void DebrisCreateChunkFragmentDefaultFlags(NJS_POINT3 *origin, s32 distribution, NJS_VECTOR *extent, Angle yaw, f32 speed, f32 floorHeight, NJS_CNK_MODEL *model, NJS_CNK_MODEL *convertedModel, NJS_TEXLIST *textures);
void EmitCrashDebrisPieces(NJS_VECTOR *origin, s32 yaw, DebrisPiece *pieces, int count, f32 speed, f32 dispersion, f32 floorHeight, NJS_VECTOR *extraVelocity);
void CatalogEmitDebris(NJS_POINT3 *origin, s32 yaw, void *records, s32 count, f32 speed, f32 dispersion, f32 floorHeight, NJS_POINT3 *extraVelocity, s32 flags, f32 radiusDenominator);
void EfCrash3DExplicit(NJS_POINT3 *origin, NJS_ANGLE3 *angle, f32 scalar3C, NJS_POINT3 *velocity, NJS_ANGLE3 *angularVelocityOverride, void *model, u32 reserved, NJS_TEXLIST *textures, u32 flags);
void EfCrash3DExec_Destroy(task *tp);
void EfCrash3DExec(task *effectTask);
void EfCrash3DExec_Display(task *effectTask);
size_assert(DebrisFragmentVector,12);
size_assert(DebrisFragmentWork,80);
size_assert(DebrisRegionContact,28);
static_assert(offsetof(StageHitRegionResult,flags)==0);
static_assert(offsetof(StageHitRegionResult,normal)==4);
static_assert(offsetof(StageHitRegionResult,velocity)==0x10);
static_assert(offsetof(NJS_CNK_MODEL,center)==8);
static_assert(offsetof(GJS_MODEL,center)==0x14);
static_assert(offsetof(GJS_MODEL,r)==0x20);
size_assert(GJS_MODEL,0x24);
size_assert(DebrisAxisPermutation,12);
size_assert(RadiusDebrisRecord36,36);
static_assert(sizeof(DebrisPiece)==32 && sizeof(DebrisPiece)<=sizeof(RadiusDebrisRecord36));
static_assert(sizeof(MeteorHerdBombfireMotionSettingsStage32AxisMapValues)==72 && sizeof(EfCrash3DExecTaskName)==14);
static_assert(offsetof(DebrisFragmentWork,position)==0);
static_assert(offsetof(DebrisFragmentWork,velocity)==12);
static_assert(offsetof(DebrisFragmentWork,angle)==24);
static_assert(offsetof(DebrisFragmentWork,angularVelocity)==36);
static_assert(offsetof(DebrisFragmentWork,textures)==48);
static_assert(offsetof(DebrisFragmentWork,chunk)==52);
static_assert(offsetof(DebrisFragmentWork,ginja)==56);
static_assert(offsetof(DebrisFragmentWork,floorHeight)==60);
static_assert(offsetof(DebrisFragmentWork,lifetime)==64);
static_assert(offsetof(DebrisFragmentWork,flags)==68);
static_assert(offsetof(DebrisFragmentWork,opacity)==72);
static_assert(offsetof(DebrisFragmentWork,next)==76);
#endif
