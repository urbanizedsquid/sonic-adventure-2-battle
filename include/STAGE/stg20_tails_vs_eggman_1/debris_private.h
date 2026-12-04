#ifndef STAGE20_DEBRIS_PRIVATE_H
#define STAGE20_DEBRIS_PRIVATE_H
#include <sa2b_types.h>
#include <samt/sonic/task.h>
#include <samt/sonic/player.h>
#include <samt/sonic/njctrl.h>
#include <samt/shinobi/sg_maloc.h>
#include <OBJECT/debris_piece_canonical_types.h>
#include <stdlib.h>

f32 fabsf(f32);
#include <common/omochao_region.h>
#include <common/phase_particle_api.h>
#include <samt/ninja/gjdraw.h>
#include <stddef.h>

/* Exact editable80B fragment and vector/axis types from ef_crash3d_flags.h. */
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


typedef OMOCHAO_REGION DebrisRegionContact;
#define F017_QUERY QueryOmochaoRegion
#define F017_CONTACT_TARGET(result) ((result).target)
#define F017_PHASE_EMITTER CreateVerticalGravitySmokeParticle

extern DebrisFragmentWork *eggman_tails_ef_crash3d_word_state;
extern task *eggman_tails_ef_crash3d_task;
extern char EfCrash3DExecTaskName[14];
extern f32 tails_vs_eggman_crash_fragment_velocity_retention;
extern f32 tails_vs_eggman_crash_fragment_gravity_step;
extern f32 tails_vs_eggman_1_debris_fragment_lifetime_variation;
extern s32 eggman_tails_item_icon_and_particle_models_signed_words;
extern DebrisAxisPermutation eggman_tails_item_icon_and_particle_models_debris_axis_order[6];
extern s8 defaultObjectLightIndex;
/* Existing Ginja tint definition stg20D_2.c uses LateModel == GJS_MODEL. */
void DrawGinjaModelWithVertexColor(GJS_MODEL *,u32);
/* Exact existing flags/MAIN provider declarations. */
void DrawChunkModelColorMultiply(NJS_CNK_MODEL *,u32);
void *AL_CreateSlowAnimatedParticle(const NJS_POINT3 *,const NJS_VECTOR *,f32,f32);
void GetMatrixAnglesZYX(s32 *,s32 *,s32 *);
s32 njCnkDrawDirectModel(NJS_CNK_MODEL *);
void constant_material_set(f32,f32,f32,f32);
void ApplyIndexedLight(s32);
void gjSetRenderControlMask(u32,u32);
void __njColorBlendingMode(int,int);
void LoadControl3D(void);
void SaveControl3D(void);
void LoadConstantAttr(void);
void SaveConstantAttr(void);

void SpawnCachedFragments(NJS_POINT3 *,s32,NJS_VECTOR *,Angle,f32,f32,void *,void *,NJS_TEXLIST *,u32);
void DebrisCreateChunkFragment(NJS_POINT3 *,s32,NJS_VECTOR *,Angle,f32,f32,NJS_CNK_MODEL *,NJS_TEXLIST *);
void DebrisCreateChunkFragmentDefaultFlags(NJS_POINT3 *,s32,NJS_VECTOR *,Angle,f32,f32,NJS_CNK_MODEL *,NJS_CNK_MODEL *,NJS_TEXLIST *);
void EfCrash3DExplicitNoSpin(NJS_POINT3 *,NJS_ANGLE3 *,NJS_VECTOR *,void *,u32,NJS_TEXLIST *,u32,f32);
void EfCrash3DExplicit(NJS_POINT3 *,NJS_ANGLE3 *,f32,NJS_VECTOR *,NJS_ANGLE3 *,void *,u32,NJS_TEXLIST *,u32);
void EfCrash3DExec_Destroy(task *);
void EfCrash3DExec(task *);
void EfCrash3DExec_Display(task *);

size_assert(DebrisFragmentVector,12);
size_assert(DebrisFragmentWork,80);
size_assert(DebrisAxisPermutation,12);
size_assert(DebrisRegionContact,28);
size_assert(DebrisPiece,32);
size_assert(NJS_POINT3,12);
size_assert(NJS_ANGLE3,12);
static_assert(offsetof(DebrisFragmentVector,v)==0 && offsetof(DebrisFragmentVector,component)==0);
static_assert(sizeof(((DebrisFragmentVector *)0)->component)/sizeof(f32)==3);
static_assert(offsetof(NJS_POINT3,x)==0 && offsetof(NJS_POINT3,y)==4 && offsetof(NJS_POINT3,z)==8);
static_assert(offsetof(NJS_ANGLE3,x)==0 && offsetof(NJS_ANGLE3,y)==4 && offsetof(NJS_ANGLE3,z)==8);
static_assert(offsetof(task,twp)==0x34);
static_assert(sizeof(eggman_tails_item_icon_and_particle_models_debris_axis_order)==72 && sizeof(EfCrash3DExecTaskName)==14);
static_assert(offsetof(DebrisFragmentWork,position)==0 && offsetof(DebrisFragmentWork,velocity)==0xC);
static_assert(offsetof(DebrisFragmentWork,angle)==0x18 && offsetof(DebrisFragmentWork,angularVelocity)==0x24);
static_assert(offsetof(DebrisFragmentWork,textures)==0x30 && offsetof(DebrisFragmentWork,chunk)==0x34 && offsetof(DebrisFragmentWork,ginja)==0x38);
static_assert(offsetof(DebrisFragmentWork,floorHeight)==0x3C && offsetof(DebrisFragmentWork,lifetime)==0x40 && offsetof(DebrisFragmentWork,flags)==0x44);
static_assert(offsetof(DebrisFragmentWork,opacity)==0x48 && offsetof(DebrisFragmentWork,next)==0x4C);
static_assert(offsetof(DebrisPiece,texture)==0 && offsetof(DebrisPiece,model)==4 && offsetof(DebrisPiece,position)==8 && offsetof(DebrisPiece,angle)==0x14);
static_assert(offsetof(NJS_CNK_MODEL,center)==8 && offsetof(NJS_CNK_MODEL,r)==0x14);
static_assert(offsetof(GJS_MODEL,center)==0x14 && offsetof(GJS_MODEL,r)==0x20);
static_assert(offsetof(Sa2GameState,timeStopMask)==0x37);
static_assert(offsetof(task,disp)==0x14 && offsetof(task,dest)==0x18);
static_assert(offsetof(taskwk,wtimer)==6);
#endif
