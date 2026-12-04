#ifndef RECOVERED_BOSS_BIGFOOT_BOX_RUNTIME_H
#define RECOVERED_BOSS_BIGFOOT_BOX_RUNTIME_H
#include <sa2b_types.h>
#include <include/boss/boss_bigfoot/box_runtime_data.h>
#include <samt/sonic/task.h>
#include <samt/sonic/player.h>
#include <samt/sonic/shadow.h>
#include <samt/sonic/score.h>
#include <samt/shinobi/sg_maloc.h>
#include <samt/ninja/gjmodel.h>
#include <samt/ninja/njmatrix.h>
#include <samt/ninja/njmath.h>
#include <samt/ninja/njdraw.h>
#include <samt/ninja/njtexture.h>
#include <MAIN/c_colli_local.h>
#include <OBJECT/capture_value_gc_types.h>
#include <common/capture_callback_api.h>
#include <common/flash_manager_api.h>
#include <STAGE/particle_emit_private.h>
#include <common/phase_particle_api.h>
#include <stddef.h>
#include <stdlib.h>
#include <fabsf.h>
#ifdef BIGFOOT_BOX_EXTERNAL_MATH
f32 sqrtf(f32);
f32 atan2f(f32, f32);
#else
#include <math.h>
#endif

/* Only the consumed windows of the task's real72-byte allocation are typed.
 * The remaining bytes are left unidentified; these views contain no gap fields. */
typedef struct BoxMotionAngles { Angle3 angle; } BoxMotionAngles;
typedef struct BoxMotionHeight { f32 heightOffset; } BoxMotionHeight;
typedef struct BoxMotionBounce { f32 bounceOffset; } BoxMotionBounce;
enum {
    BOX_MOTION_ALLOCATION_SIZE=0x48,
    BOX_MOTION_ANGLES_OFFSET=0x1C,
    BOX_MOTION_HEIGHT_OFFSET=0x2C,
    BOX_MOTION_BOUNCE_OFFSET=0x40
};
#define BOX_MOTION_ANGLES(t) ((BoxMotionAngles *)((u8 *)(t)->mwp+BOX_MOTION_ANGLES_OFFSET))
#define BOX_MOTION_HEIGHT(t) ((BoxMotionHeight *)((u8 *)(t)->mwp+BOX_MOTION_HEIGHT_OFFSET))
#define BOX_MOTION_BOUNCE(t) ((BoxMotionBounce *)((u8 *)(t)->mwp+BOX_MOTION_BOUNCE_OFFSET))

typedef struct PhysicsMotionPrefix {
    NJS_VECTOR velocity; NJS_POINT3 origin;
    Angle3 aim,angular_speed; s32 frames; xyyzzxsdwstr shadow;
} PhysicsMotionPrefix;
typedef struct BoxDebrisWork {
    PhysicsMotionPrefix body; s32 visibility_misses; CaptureState capture;
} BoxDebrisWork;
typedef union BoxVertexWord {
    u32 word;
    f32 scalar;
} BoxVertexWord;
#define PM(t) (&((BoxDebrisWork *)(t)->mwp)->body)
#define PS(t) ((BoxDebrisWork *)(t)->mwp)
#define PD(t) ((BigfootBoxDescriptor *)(t)->awp)
#define BOX_WORD_ADD(a,b) ((s32)((u32)(a)+(u32)(b)))
#define BOX_WORD_SUB(a,b) ((s32)((u32)(a)-(u32)(b)))
#define BOX_WORD_NEG(a) ((s32)(0u-(u32)(a)))
#define BOX_WORD_SHL(a,n) ((s32)((u32)(a)<<(n)))
#define VECTOR3_SET(v,a,b,c) do {(v)->x=(a);(v)->y=(b);(v)->z=(c);} while(0)
#define BOX_RANDOM(range) ((range)*((1.0f / 32768.0f) * (f32)rand()))

size_assert(BoxMotionAngles,12);
size_assert(BoxMotionHeight,4);
size_assert(BoxMotionBounce,4);
size_assert(PhysicsMotionPrefix,0x100);
size_assert(BoxDebrisWork,0x15C);
size_assert(BoxVertexWord,4);
size_assert(NJS_CNK_MODEL,24);
static_assert(offsetof(BigfootBoxDescriptor,textures)==8);
static_assert(offsetof(BigfootBoxDescriptor,object)==0xC);
static_assert(offsetof(BigfootBoxDescriptor,alternateTextures)==0x10);
static_assert(offsetof(BigfootBoxDescriptor,alternateObject)==0x14);
static_assert(offsetof(BigfootBoxDescriptor,collision)==0x1C);
static_assert(offsetof(BigfootBoxDescriptor,collisionCount)==0x20);
static_assert(offsetof(BigfootBoxDescriptor,halfWidth)==0x24);
static_assert(offsetof(BigfootBoxDescriptor,halfDepth)==0x2C);
static_assert(offsetof(BigfootBoxDescriptor,contactHalfSize)==0x30);
static_assert(offsetof(BigfootBoxDescriptor,flags)==0x44);
static_assert(offsetof(BigfootBoxDescriptor,effectObject)==0x48);
static_assert(offsetof(BigfootBoxDescriptor,clippedModel)==0x4C);
static_assert(offsetof(BoxMotionAngles,angle)==0);
static_assert(offsetof(BoxMotionHeight,heightOffset)==0);
static_assert(offsetof(BoxMotionBounce,bounceOffset)==0);
static_assert(BOX_MOTION_ANGLES_OFFSET+sizeof(BoxMotionAngles)<=BOX_MOTION_ALLOCATION_SIZE);
static_assert(BOX_MOTION_HEIGHT_OFFSET+sizeof(BoxMotionHeight)<=BOX_MOTION_ALLOCATION_SIZE);
static_assert(BOX_MOTION_BOUNCE_OFFSET+sizeof(BoxMotionBounce)<=BOX_MOTION_ALLOCATION_SIZE);
static_assert(offsetof(PhysicsMotionPrefix,velocity)==0);
static_assert(offsetof(PhysicsMotionPrefix,origin)==0xC);
static_assert(offsetof(PhysicsMotionPrefix,aim)==0x18);
static_assert(offsetof(PhysicsMotionPrefix,angular_speed)==0x24);
static_assert(offsetof(PhysicsMotionPrefix,frames)==0x30);
static_assert(offsetof(PhysicsMotionPrefix,shadow)==0x34);
static_assert(offsetof(BoxDebrisWork,visibility_misses)==0x100);
static_assert(offsetof(BoxDebrisWork,capture)==0x104);
static_assert(offsetof(playerwk,basechar)==1);
static_assert(offsetof(playerwk,equipment)==0x24);
static_assert(offsetof(playerwk,eff)==0x4C);

void DrawCarkazBoxModifier(const Angle3 *,f32,f32);
s32 CarkazCheckPlayerHit(task *,s32 *);
s32 ChooseCarkazVariant(void);
void UpdateCarkazCollisionCenters(task *,s32,const BigfootBoxDescriptor *);
void ObjectCarkazExec(task *);
void FreeBigFootBoxMotion(task *);
void CarkazExec(task *);
u32 GetCarkazReflectionColor(const NJS_POINT3 *,f32 *,u32 *);
u32 RoutePlatformColor(const NJS_POINT3 *,f32 *,u32 *);
void ObjectCarkazDisp(task *);
void InitBigFootBoxFragmentMode(task *);
void CarkazCalcSpin(task *,s32,s32,u32);
void CarkazResolveGroundContact(task *);
task *CreateCarkazCrashFragment(const BigfootBoxDescriptor *,const NJS_POINT3 *,const Angle3 *,const NJS_VECTOR *,const NJS_POINT3 *,const Angle3 *,s16,s32);
void ObjectCarCrashExec(task *);
void ObjectCarCrashExec_Display(task *);
void CarkazDispShadow(task *);
void ObjectCarCrashExec_Destroy(task *);
void PitchCreate(task *);
s32 CheckTransformedPointDepth(const NJS_POINT3 *,f32,f32 *);
void AL_InitShadowCapture(void *,s32);
void AL_EndShadowCapture(void *);
void AL_DrawCapturedShadow(s32, NJS_POINT3 *, f32, void *);
s32 njCnkDrawModifierModel(const NJS_CNK_MODEL *);
void late_DrawModelColor(GJS_MODEL *,u32);
void gjSetRenderControlMask(u32,u32);
void late_DrawModel(GJS_MODEL *);
void ds_DrawModelClip(void *);
void njDisableFog(void);
void njEnableFog(void);
void gjSetFog(void);
void __njColorBlendingMode(int,int);
void late_DrawTexturedBillboard(const NJS_POINT3 *, s32, Angle, Angle, f32, f32, u32, s32, f32, f32);
void AddScore(s32 amount);
int32_t CheckRangeOut(task *tp);
void DeadOut(task *);
s8 SE_CallV2_Timer(s32,const void *,s32,s16,s32,const NJS_POINT3 *);
s8 SE_CallAtPoint(s32,const void *,s32,s16,const NJS_POINT3 *);
extern NJS_CNK_MODEL big_foot_arena_chunk_models_chunk_model_1;
extern GJS_OBJECT big_foot_ginja_scene_assets_geometry_object_25;
extern NJS_VECTOR big_foot_box_collision_settings_vectors;
extern NJS_TEXLIST big_foot_additional_stage_texture_names_texture_list;
extern s32 big_foot_box_debris_state_signed_words;
extern s32 big_foot_ginja_scene_assets_signed_words_1;
extern s32 big_foot_ginja_scene_assets_signed_words_2;
extern u32 big_foot_box_debris_state_counter;
extern f32 bigFootBoxContactFlashScale;

extern const f32 bigFootBoxModifierRadiusMargin;
extern const f32 big_foot_box_collision_dimensions_float_two;
extern const f32 big_foot_box_dynamics_float_zero;
extern const f64 big_foot_box_dynamics_double_signed_conversion_bias;
extern const f32 big_foot_box_dynamics_float_half;
extern const f32 big_foot_box_dynamics_float_one;
extern const f32 big_foot_box_dynamics_float_three;
extern const f64 big_foot_object_car_crash_exec_display_double_unsigned_conversion_bias;
extern const f32 big_foot_box_capture_angle_parameters[2];
#endif
