#ifndef COMMON_TRIGGERED_SOLID_MOTION_H
#define COMMON_TRIGGERED_SOLID_MOTION_H
#include <common/stage_interaction.h>
#include <common/phase_particle.h>
#include <include/MAIN/set_manager.h>
#include <samt/sonic/c_colli.h>
#include <samt/sonic/sound.h>
#include <samt/ninja/njmatrix.h>
#include <samt/ninja/njmath.h>
#include <samt/ninja/njtexture.h>
#include <samt/shinobi/sg_maloc.h>

typedef struct SolidShakeHarmonic {
    int frequency;
    f32 amplitude;
} SolidShakeHarmonic;
/* The motion slot owns exactly the one-float allocation made by this actor. */
typedef struct TriggeredSolidTravelWork { f32 distance; } TriggeredSolidTravelWork;
#define F066_MOTION(tp) ((TriggeredSolidTravelWork *)(tp)->mwp)
extern SolidShakeHarmonic F066ShakeZ[3];
extern SolidShakeHarmonic F066ShakeFirst[3];
extern SolidShakeHarmonic F066ShakeSecond[3];
extern CCL_INFO F066HorizontalCollision[5];
extern CCL_INFO F066VerticalCollision[5];
extern f32 F066FragmentSpeed;
extern f32 F066FragmentRandomScale;
extern f32 F066FragmentBaseScale;
extern NJS_TEXLIST F066Textures;
#include <common/triggered_solid_motion_assets.h>
s32 njCnkDrawDirectModel(NJS_CNK_MODEL *);
float SumSolidHarmonics(SolidShakeHarmonic *,int,unsigned short);
void EmitSolidMotionFragments(task *,NJS_POINT3 *,int);
void InitializeSolidMotion(task *);
void DestroySolidMotion(task *);
void ExecuteSolidMotion(task *);
void DrawSolidMotion(task *);
size_assert(SolidShakeHarmonic,8);
size_assert(TriggeredSolidTravelWork,4);
size_assert(CCL_INFO,48);
size_assert(NJS_CNK_MODEL,24);
size_assert(NJS_TEXLIST,8);
size_assert(task,0x50);
size_assert(taskwk,0x30);
static_assert(OFFSET_OF(SolidShakeHarmonic,amplitude)==4);
static_assert(OFFSET_OF(CCL_INFO,center)==8);
static_assert(OFFSET_OF(colliwk,info)==0xC);
static_assert(OFFSET_OF(task,mwp)==0x38);
static_assert(OFFSET_OF(task,work)==0x4C);
static_assert(OFFSET_OF(taskwk,wtimer)==6);
#endif
