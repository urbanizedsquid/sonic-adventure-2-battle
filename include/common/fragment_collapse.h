#ifndef COMMON_FRAGMENT_COLLAPSE_H
#define COMMON_FRAGMENT_COLLAPSE_H
#include <sa2b_types.h>
#include <common/fragment_collapse_spec.h>
#include <samt/sonic/task.h>
#include <samt/sonic/shadow.h>
#include <samt/sonic/sound.h>
#include <samt/sonic/c_colli.h>
#include <samt/ninja/njchunk.h>
#include <samt/ninja/gjmodel.h>
#include <samt/shinobi/sg_maloc.h>
#include <stdlib.h>
#include <stddef.h>

/* Sixteen live registrations share one eight-byte value/writeback record. */
typedef struct FragmentPointRegistration {
    s32 value;
    NJS_POINT3 **destination;
} FragmentPointRegistration;
size_assert(FragmentPointRegistration,8);
static_assert(OFFSET_OF(FragmentPointRegistration,value)==0);
static_assert(OFFSET_OF(FragmentPointRegistration,destination)==4);
static_assert(sizeof(NJS_POINT3 **)==4);

#include <common/model_render_info.h>
typedef ModelRenderInfo FragmentCollapseRenderInfo;
size_assert(task,0x50);
size_assert(taskwk,0x30);
size_assert(FragmentCollapseRenderInfo,16);
static_assert(OFFSET_OF(task,awp_value)==0x40);
static_assert(OFFSET_OF(task,mwp)==0x38);
static_assert(OFFSET_OF(FragmentCollapseRenderInfo,cachedModel)==12);
static_assert(sizeof(NJS_POINT3 *)==4);
/* The real four-byte allocation contains a borrowed point pointer. */
#define F030_HANDLE(tp) ((NJS_POINT3 **)(tp)->mwp)
extern FragmentCollapseSpec fragmentCollapseSpecs[3];
extern FragmentCollapseRenderInfo fragmentCollapseVisuals[4];
extern CCL_INFO fragmentCollapseCollisionShapes[1];
extern s32 fragmentCollapseModelCacheReady;
extern u32 fragmentCollapseSoundCounter;
void ObjectOri(task *);
void OOriDestroy(task *);
void ObjectOriExec(task *);
void FragmentCollapseDisplayCachedModel(task *);
void FragmentCollapseDisplayGinjaModel(task *);
void *RegisterStageMessagePoint(s32,NJS_POINT3 **);
void *UnregisterStageMessagePoint(NJS_POINT3 **);
s32 CheckRangeOut(task *);
#ifndef STAGE_STG13_CONTAINER_API_H
s32 RegisterStackedObject(task *);
s32 AdvanceStackedObjectsAbovePoint(const NJS_POINT3 *);
void UnregisterStackedObject(task *);
task *CreateObjectCollisionChildTask(task *,NJS_TEXLIST *,void *,CCL_INFO *,s32,s32);
#endif
BOOL CCL_InitShare(task *,CCL_INFO *,s32,u8);
f32 fabsf(f32);
f32 njDistanceP2P(const NJS_POINT3 *,const NJS_POINT3 *);
task *CCL_SearchHitKindTask(task *,u8);
void AddScore(s32);
void DeadOut(task *);
void EmitRectangularDust(const NJS_POINT3 *,f32,f32,const Angle3 *,f32,f32,f32);
void AL_CreateSphericalParticleBurst(const NJS_POINT3 *,f32,f32,f32);
void DebrisCreateChunkFragment(NJS_POINT3 *,s32,NJS_VECTOR *,Angle,f32,f32,NJS_CNK_MODEL *,NJS_TEXLIST *);
void DebrisCreateChunkFragmentDefaultFlags(NJS_POINT3 *,s32,NJS_VECTOR *,Angle,f32,f32,NJS_CNK_MODEL *,NJS_CNK_MODEL *,NJS_TEXLIST *);
#endif
