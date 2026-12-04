#ifndef RECOVERED_STG39_BOX_RUNTIME_H
#define RECOVERED_STG39_BOX_RUNTIME_H
#include <sa2b_types.h>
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
#include <include/STAGE/stg39_mission_street_2p/particle_emit_private.h>
#include <stddef.h>
#include <stdlib.h>

typedef struct Stage39BoxDescriptor {
    const char *name; f32 cullRadius;
    NJS_TEXLIST *textures; GJS_OBJECT *object;
    NJS_TEXLIST *alternateTextures; GJS_OBJECT *alternateObject;
    s32 modelMode; CCL_INFO *collision; s32 collisionCount;
    f32 halfWidth,height,halfDepth; NJS_VECTOR contactHalfSize;
    f32 upperOffset,lowerOffset; s32 flags;
    GJS_OBJECT *effectObject; GJS_MODEL *clippedModel;
} Stage39BoxDescriptor;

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
#define PD(t) ((Stage39BoxDescriptor *)(t)->awp)
#define BOX_WORD_ADD(a,b) ((s32)((u32)(a)+(u32)(b)))
#define BOX_WORD_SUB(a,b) ((s32)((u32)(a)-(u32)(b)))
#define BOX_WORD_NEG(a) ((s32)(0u-(u32)(a)))
#define BOX_WORD_SHL(a,n) ((s32)((u32)(a)<<(n)))
#define VECTOR3_SET(v,a,b,c) do {(v)->x=(a);(v)->y=(b);(v)->z=(c);} while(0)
#define BOX_RANDOM(range) ((range)*(0.000030517578f*(f32)rand()))

size_assert(Stage39BoxDescriptor,0x50);
size_assert(BoxMotionAngles,12);
size_assert(BoxMotionHeight,4);
size_assert(BoxMotionBounce,4);
size_assert(PhysicsMotionPrefix,0x100);
size_assert(BoxDebrisWork,0x15C);
size_assert(BoxVertexWord,4);
size_assert(NJS_CNK_MODEL,24);
static_assert(offsetof(Stage39BoxDescriptor,textures)==8);
static_assert(offsetof(Stage39BoxDescriptor,object)==0xC);
static_assert(offsetof(Stage39BoxDescriptor,alternateTextures)==0x10);
static_assert(offsetof(Stage39BoxDescriptor,alternateObject)==0x14);
static_assert(offsetof(Stage39BoxDescriptor,collision)==0x1C);
static_assert(offsetof(Stage39BoxDescriptor,collisionCount)==0x20);
static_assert(offsetof(Stage39BoxDescriptor,halfWidth)==0x24);
static_assert(offsetof(Stage39BoxDescriptor,halfDepth)==0x2C);
static_assert(offsetof(Stage39BoxDescriptor,contactHalfSize)==0x30);
static_assert(offsetof(Stage39BoxDescriptor,flags)==0x44);
static_assert(offsetof(Stage39BoxDescriptor,effectObject)==0x48);
static_assert(offsetof(Stage39BoxDescriptor,clippedModel)==0x4C);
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

void CalcStageBoxCorners(const Angle3 *,f32,f32);
s32 GetStageBoxHitPlayer(task *,s32 *);
s32 ChooseStageBoxVariant(void);
void SetStageBoxCollisionCenters(task *,s32,const Stage39BoxDescriptor *);
void ObjectCarkazExec(task *);
void ObjectCarkazDest(task *);
void StageBoxPhysicsExec(task *);
u32 GetStageBoxSurfaceColor(const NJS_POINT3 *,f32 *,u32 *);
u32 RoutePlatformColor(const NJS_POINT3 *,f32 *,u32 *);
void ObjectCarkazDisp(task *);
void ObjectCarkaz(task *);
void CalcStageBoxSpin(task *,s32,s32,u32);
void ResolveStageBoxGroundContact(task *);
task *CreateObjectCarCrash(const Stage39BoxDescriptor *,const NJS_POINT3 *,const Angle3 *,const NJS_VECTOR *,const NJS_POINT3 *,const Angle3 *,s16,s32);
void ObjectCarCrashExec(task *);
void ObjectCarCrashExec_Display(task *);
void ObjectCarCrashDispShadow(task *);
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
extern NJS_CNK_MODEL mission_2p_scene_model_06;
extern GJS_OBJECT mission_2p_ginja_scene_object_25;
extern Stage39BoxDescriptor mission_2p_ginja_scene_stage39_box_descriptor_values[16];
extern NJS_VECTOR mission_2p_ginja_scene_vectors_01;
extern NJS_VECTOR mission_2p_ginja_scene_vectors_02;
extern NJS_VECTOR mission_2p_ginja_scene_vectors_03;
extern NJS_VECTOR mission_2p_ginja_scene_vectors_04;
extern NJS_POINT3 mission_2p_ginja_scene_positions_01[2];
extern NJS_POINT3 mission_2p_ginja_scene_positions_02[2];
extern NJS_TEXLIST mission_2p_catalog_texture_list_texture_list;
extern const char ObjectCarCrashExecTaskName[];
extern s32 Mission2pStageBoxPlacementSignedWordStorage;
extern s32 mission_street_2p_stage_box_physics_exec_sound_volume;
extern s32 mission_2p_slane_word_values;
extern u32 Mission2pStageBoxPlacementUnsignedWordStorage;
extern f32 mission_2p_slane_float_value;
extern f32 mission_street_2p_stage_box_wall_bounce_spin_x_degrees;
extern f32 mission_street_2p_stage_box_wall_bounce_spin_y_degrees;
extern f32 mission_street_2p_stage_box_wall_bounce_spin_z_degrees;
extern f32 mission_street_2p_stage_box_effect_billboard_size;
extern f32 mission_street_2p_stage_box_gravity_step;
extern f32 mission_2p_slane_float_value_2;
extern f32 mission_2p_slane_float_value_3;
extern f32 mission_2p_slane_float_value_4;
extern f32 mission_2p_ginja_scene_float_value_10;
extern f32 mission_2p_ginja_scene_float_value_11;
extern f32 mission_2p_ginja_scene_float_value_12;
extern f32 mission_2p_ginja_scene_float_value_13;

#endif
