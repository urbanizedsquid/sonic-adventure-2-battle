#ifndef COMMON_MIZUGOMI_H
#define COMMON_MIZUGOMI_H
#include <sa2b_types.h>
#include <samt/sonic/task.h>
#include <samt/sonic/player.h>
#include <samt/sonic/camera.h>
#include <samt/shinobi/sg_maloc.h>
#include <stddef.h>
#include <MAIN/particle_rectangle_api.h>
#include <MAIN/ninja_point_hooks.h>
#include <MAIN/scene_draw_api.h>
#include <samt/ninja/njtexture.h>

typedef struct MizugomiHarmonic {
    s32 frequency;
    f32 amplitude;
} MizugomiHarmonic;
typedef struct MizugomiWork {
    NJS_VECTOR *points;
    int count;
    task **owner;
} MizugomiWork;
size_assert(MizugomiHarmonic,8);
size_assert(MizugomiWork,12);
#ifdef MIZUGOMI_EXTENDED_WORK
/* The field helpers allocate one float offset per point. */
typedef struct MizugomiFieldWork {
    MizugomiWork base;
    f32 *offsets;
} MizugomiFieldWork;
size_assert(MizugomiFieldWork,16);
static_assert(offsetof(MizugomiFieldWork,offsets)==12);
typedef MizugomiFieldWork MizugomiStorage;
#else
typedef MizugomiWork MizugomiStorage;
#endif
#include <common/mizugomi_assets.h>
extern f32 MizugomiPointSize;
extern u32 MizugomiColor;
size_assert(task,0x50);
size_assert(taskwk,0x30);
size_assert(camposwk,64);
size_assert(NJS_POINT3,12);
size_assert(NJS_VECTOR,12);
size_assert(Sa2GameState,0xF0);
static_assert(sizeof(int)==4 && sizeof(s32)==4 && sizeof(u32)==4);
static_assert(sizeof(u8)==1 && sizeof(f32)==4 && sizeof(Angle)==4 && sizeof(void*)==4);
static_assert(offsetof(MizugomiHarmonic,frequency)==0 && offsetof(MizugomiHarmonic,amplitude)==4);
static_assert(offsetof(MizugomiWork,points)==0 && offsetof(MizugomiWork,count)==4 && offsetof(MizugomiWork,owner)==8);
static_assert(offsetof(task,twp)==0x34 && offsetof(task,mwp)==0x38);
static_assert(offsetof(task,exec)==0x10 && offsetof(task,dest)==0x18 && offsetof(task,disp_dely)==0x1C);
static_assert(offsetof(taskwk,pos)==0x14 && offsetof(taskwk,mode)==0 && offsetof(taskwk,btimer)==3);
static_assert(offsetof(camposwk,pos)==0);
static_assert(offsetof(NJS_VECTOR,x)==0 && offsetof(NJS_VECTOR,y)==4 && offsetof(NJS_VECTOR,z)==8);
static_assert(offsetof(Sa2GameState,stageFrameCount)==0x7C);
extern const camposwk *pCameraLocations[4];
extern f32 MizugomiRadius;
extern f32 MizugomiRotationRate;
extern MizugomiHarmonic MizugomiWaves[3];
extern char MizugomiName[13];
void MizugomiGetCenter(NJS_POINT3 *);
f32 MizugomiEvaluateWaves(const MizugomiHarmonic *,int,u32);
void MizugomiRandomPoint(NJS_POINT3 *,f32,u8);
task *MizugomiCreate(int,int,task **);
void MizugomiExec(task *);
void MizugomiDisplay(task *);
void MizugomiDestroy(task *);
f32 fabsf(f32);

#ifdef MIZUGOMI_EXTENDED_WORK
#define FIELD_WORK(tp) ((MizugomiFieldWork *)(tp)->mwp)
extern f32 FieldPointSize;
extern f32 RiseVariation;
extern f32 RiseSpeed;
extern f32 TravelVariation;
extern f32 TravelSpeed;
extern f32 ResetChance;
extern f32 ResetMargin;
void UpdateRisingField(task *);
void DrawPointField(task *);
void UpdateDirectionalField(task *);
void ResolvePlanarOffset(int, f32, f32 *, f32 *);
void RotateFieldPoint(f32, f32, int, NJS_VECTOR *);
#ifndef MIZUGOMI_PAUSE_GUARD
int PointFieldVisible(void *);
#endif
#endif
#endif
