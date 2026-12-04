#ifndef MAIN_CONTROL3D_REFORM_LOCAL_H
#define MAIN_CONTROL3D_REFORM_LOCAL_H
#include <MAIN/control3d_local.h>
#include <samt/util/cnkmdl.h>
#include <samt/sonic/task.h>
#include <samt/sonic/player.h>
#include <samt/sonic/reform.h>
#include <samt/sonic/land.h>
#include <MAIN/polygon_collision_local.h>
#include <string.h>

/* Genuine MWCC scalar/copy intrinsics, verified with the actual compiler. */
void *__memcpy(void *, const void *, size_t);
f64 __fabs(f64);
f32 powf(f32,f32);
f32 ceilf(f32);
f32 atanf(f32);
f32 asinf(f32);
int rand(void);
extern NJS_POINT3 reformChainReferencePositions[11];
extern NJS_VECTOR activeLandGravityVector;
extern s32 reformVertexPhaseStep;
extern f32 reformIntensityDecayThreshold;
extern f32 reformHighIntensityDecayFactor;
extern f32 reformVertexIntensityDecay;
extern f32 reformIntensityRestThreshold;
extern f32 reformVertexIntensityLimit;
extern f32 reformChainPullStepRatio;
extern f32 reformChainBasePullStep;
extern f32 reformChainIdleNormalXLimit;
extern f32 reformChainInnerPullBiasPerLink;
extern f32 reformChainOuterPullBiasPerLink;
extern f32 reformChainPreviousNormalWeight;
extern f32 reformChainIdleInputMagnitudeLimit;
extern f32 reformChainRelaxationInputLimit;
extern f32 reformChainPullPositionXThreshold;
extern OBJ_LANDCOLL *land_manager_collision_entries;
extern s16 landCollisionCandidateCount;
extern const f32 control3d_float_one;
extern const f32 control3d_float_minus_half;
extern NJS_MATRIX nj_unit_matrix;
s32 SweepSphereAgainstLandObject(CSTS *,NJS_OBJECT *,u32,s32);

size_assert(reformwk,0x13C);
size_assert(CSTS,0x84);
size_assert(OBJ_LANDCOLL,0xC);
size_assert(NJS_CNK_OBJECT,0x38);
size_assert(NJS_CNK_MODEL,0x18);
static_assert(offsetof(reformwk,vnum)==2);
static_assert(offsetof(reformwk,phase)==0xC);
static_assert(offsetof(reformwk,baseobj)==0x14);
static_assert(offsetof(reformwk,workobj)==0x18);
static_assert(offsetof(reformwk,pos)==0x34);
static_assert(offsetof(reformwk,nrm)==0xB8);
static_assert(offsetof(CSTS,normal2)==0x48);
static_assert(offsetof(CSTS,pshbk)==0x60);
static_assert(offsetof(CSTS,anaspdh)==0x6C);
static_assert(sizeof(CNK_VERTEX_VN) == 0x18);
static_assert(offsetof(CNK_VERTEX_VN, nrm) == 0xC);
void UpdateReformChain(const CNK_VERTEX_VN *reference, CNK_VERTEX_VN *current,
                 reformwk *work, s32 flags);
void BlendReformBend(const NJS_POINT3 *reference, NJS_POINT3 *current,
                 reformwk *work, f32 weight);
static_assert(offsetof(CNK_VERTEX_VN, pos_components) == offsetof(CNK_VERTEX_VN, pos));
size_assert(((CNK_VERTEX_VN *)0)->pos_components, sizeof(NJS_POINT3));

void BlendReformVertices(f32 *current, const f32 *reference,
                 reformwk *work, f32 weight);
void ApplyReformBend(const CNK_VERTEX_VN *reference, f32 *output,
                 reformwk *work, f32 weight);
void UpdateReformVertices(reformwk *work);
f32 ApproachFloat(f32 current, f32 target, f32 step);
s32 ResolveLandSphereCollision(NJS_VECTOR *position, NJS_VECTOR *velocity, Angle3 *orientation, s32 excluded_attributes, f32 radius);

void *MAlloc(u32 bytes);
void njMemCopy4(void *destination, const void *source, u32 words);
extern playerobj playerObjectCatalog[532];
extern NJS_POINT3 reformChainInitialPositions[11];

#endif
