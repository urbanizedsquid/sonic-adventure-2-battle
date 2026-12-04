#ifndef OBJECT_WPHOLE_H
#define OBJECT_WPHOLE_H
#include <common/activation_trail_api.h>
#include <MAIN/late_draw_api.h>
#include <sa2b_types.h>
#include <samt/sonic/task.h>
#include <samt/sonic/player.h>
#include <samt/sonic/camera.h>
#include <samt/ninja/njmatrix.h>
#include <samt/ninja/njmath.h>
#include <samt/shinobi/sg_maloc.h>
#include <include/chao/shared/al_particle_gc_local.h>
#include <stdlib.h>
#include <stddef.h>

typedef struct ActivationTrailWork {
    NJS_VECTOR *velocity;
    u16 *life;
    int count;
    task **owner;
} ActivationTrailWork;
#define ACTIVATION_TRAIL(tp) ((ActivationTrailWork *)(tp)->mwp)
size_assert(ActivationTrailWork,16);
size_assert(task,80);
size_assert(taskwk,48);
size_assert(NJS_VECTOR,12);
size_assert(AL_PARTICLE_GC,64);
size_assert(AL_PARTICLE_GC_DESCRIPTOR,56);
static_assert(offsetof(ActivationTrailWork,owner)==12);
static_assert(offsetof(task,disp_sort)==32);
static_assert(offsetof(task,twp)==52);
static_assert(offsetof(task,mwp)==56);
static_assert(offsetof(task,fwp_float)==60);
static_assert(offsetof(task,awp_value)==64);
static_assert(offsetof(task,work)==76);
static_assert(offsetof(taskwk,pos)==20);
static_assert(offsetof(camposwk,ang)+4==16);
static_assert(offsetof(Sa2GameState,stageFrameCount)==124);
static_assert(offsetof(AL_PARTICLE_GC,position)==8);
static_assert(offsetof(AL_PARTICLE_GC,color)==20);
static_assert(offsetof(AL_PARTICLE_GC,tilt)==28);
static_assert(offsetof(AL_PARTICLE_GC,velocity)==32);
static_assert(offsetof(AL_PARTICLE_GC,angularVelocity)==44);
static_assert(offsetof(AL_PARTICLE_GC_DESCRIPTOR,drag)==20);
static_assert(offsetof(AL_PARTICLE_GC_DESCRIPTOR,gravity)==24);
static_assert(offsetof(AL_PARTICLE_GC_DESCRIPTOR,growth)==28);
static_assert(offsetof(AL_PARTICLE_GC_DESCRIPTOR,update)==32);
extern NJS_TEXLIST ActivationTrailTextures;
extern NJS_TEXLIST ActivationTrailGlowTextures;
extern f32 ActivationTrailDecay;
extern f32 ActivationTrailRotateX;
extern f32 ActivationTrailRotateY;
extern f32 ActivationTrailRotateZ;
extern f32 ActivationTrailSizeDecay;
extern f32 ActivationTrailMinimumSpeed;
extern f32 ActivationTrailSpread;
extern u32 ActivationTrailPasses;
extern char ActivationTrailTaskName[];
extern AL_PARTICLE_GC_DESCRIPTOR ActivationDriftingStyle;
extern Angle ActivationTrailGlowRate0;
extern Angle ActivationTrailGlowRate1;
extern const camposwk *pCameraLocations[];
extern s32 CurrentCameraNumber;
f32 logf(f32);
f32 fabsf(f32);
f32 powf(f32,f32);
s32 CheckRangeOut(task *);
AL_PARTICLE_GC *late_AllocParticle(AL_PARTICLE_GC_DESCRIPTOR *);
void njDisableFog(void);
void njEnableFog(void);
void gjSetFog(void);

#include <MAIN/particle_rectangle_api.h>
/* The point-array renderer takes depth offset before width and height. */

void late_DrawTexturedBillboard(const NJS_POINT3 *, s32, Angle, Angle, f32, f32, u32, s32, f32, f32);
void ActivationTrailInitializeVelocity(NJS_VECTOR *,u16 *,f32,u8);
void WpHoleExec(task *);
void ActivationTrailDraw(task *);
void ActivationTrailDestroy(task *);
s32 ActivationDriftingParticleUpdate(const AL_PARTICLE_GC_DESCRIPTOR *,AL_PARTICLE_GC *);
#endif
