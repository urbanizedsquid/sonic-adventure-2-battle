#ifndef RECOVERED_STG17_BOX_RUNTIME_H
#define RECOVERED_STG17_BOX_RUNTIME_H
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
#include <include/STAGE/stg17_mission_street/particle_emit_private.h>
#include <stddef.h>
#include <stdlib.h>
float fabsf(float);
float sqrtf(float);
f32 atan2f(f32, f32);

typedef struct Stage17BoxDescriptor {
    const char *name; f32 cullRadius;
    NJS_TEXLIST *textures; GJS_OBJECT *object;
    NJS_TEXLIST *alternateTextures; GJS_OBJECT *alternateObject;
    s32 modelMode; CCL_INFO *collision; s32 collisionCount;
    f32 halfWidth,height,halfDepth; NJS_VECTOR contactHalfSize;
    f32 upperOffset,lowerOffset; s32 flags;
    GJS_OBJECT *effectObject; GJS_MODEL *clippedModel;
} Stage17BoxDescriptor;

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
#define PD(t) ((Stage17BoxDescriptor *)(t)->awp)
#define BOX_WORD_ADD(a,b) ((s32)((u32)(a)+(u32)(b)))
#define BOX_WORD_SUB(a,b) ((s32)((u32)(a)-(u32)(b)))
#define BOX_WORD_NEG(a) ((s32)(0u-(u32)(a)))
#define BOX_WORD_SHL(a,n) ((s32)((u32)(a)<<(n)))
#define VECTOR3_SET(v,a,b,c) do {(v)->x=(a);(v)->y=(b);(v)->z=(c);} while(0)
#define BOX_RANDOM(range) ((range)*(0.000030517578125f*(f32)rand()))

size_assert(Stage17BoxDescriptor,0x50);
size_assert(BoxMotionAngles,12);
size_assert(BoxMotionHeight,4);
size_assert(BoxMotionBounce,4);
size_assert(PhysicsMotionPrefix,0x100);
size_assert(BoxDebrisWork,0x15C);
size_assert(BoxVertexWord,4);
size_assert(NJS_CNK_MODEL,24);
static_assert(offsetof(Stage17BoxDescriptor,textures)==8);
static_assert(offsetof(Stage17BoxDescriptor,object)==0xC);
static_assert(offsetof(Stage17BoxDescriptor,alternateTextures)==0x10);
static_assert(offsetof(Stage17BoxDescriptor,alternateObject)==0x14);
static_assert(offsetof(Stage17BoxDescriptor,collision)==0x1C);
static_assert(offsetof(Stage17BoxDescriptor,collisionCount)==0x20);
static_assert(offsetof(Stage17BoxDescriptor,halfWidth)==0x24);
static_assert(offsetof(Stage17BoxDescriptor,halfDepth)==0x2C);
static_assert(offsetof(Stage17BoxDescriptor,contactHalfSize)==0x30);
static_assert(offsetof(Stage17BoxDescriptor,flags)==0x44);
static_assert(offsetof(Stage17BoxDescriptor,effectObject)==0x48);
static_assert(offsetof(Stage17BoxDescriptor,clippedModel)==0x4C);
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
void UpdateCarkazCollisionCenters(task *,s32,const Stage17BoxDescriptor *);
void ObjectCarkazExec(task *);
void CarkazDestructor(task *);
void CarkazExec(task *);
u32 GetCarkazReflectionColor(const NJS_POINT3 *,f32 *,u32 *);
u32 RoutePlatformColor(const NJS_POINT3 *,f32 *,u32 *);
void ObjectCarkazDisp(task *);
void ObjectCarkaz(task *);
void CarkazCalcSpin(task *,s32,s32,u32);
void CarkazResolveGroundContact(task *);
task *CreateCarkazCrashFragment(const Stage17BoxDescriptor *,const NJS_POINT3 *,const Angle3 *,const NJS_VECTOR *,const NJS_POINT3 *,const Angle3 *,s16,s32);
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
extern NJS_CNK_MODEL mission_street_chunk_linked_models_chunk_models_bank_1;
extern GJS_OBJECT mission_street_ginja_scene_assets_geometry_object_25;
extern Stage17BoxDescriptor mission_street_breakable_box_catalog_breakable_box_types[16];
extern NJS_VECTOR mission_street_ginja_scene_assets_vectors_1;
extern NJS_VECTOR mission_street_breakable_box_catalog_vectors_1;
extern NJS_VECTOR mission_street_breakable_box_catalog_vectors_2;
extern NJS_VECTOR mission_street_breakable_box_catalog_vectors_3;
extern NJS_POINT3 mission_street_breakable_box_catalog_points_1[2];
extern NJS_POINT3 mission_street_breakable_box_catalog_points_2[2];
extern NJS_TEXLIST mission_street_camera_flare_trail_texture_list;
extern char mission_street_object_car_crash_exec_text[19];
extern s32 mission_street_box_break_state_signed_words;
extern s32 mission_street_ginja_scene_assets_signed_words_1;
extern s32 mission_street_ginja_scene_assets_signed_words_2;
extern u32 mission_street_box_break_state_counter;
extern f32 mission_ginja_scene_float_value;
extern f32 car_wreck_random_spin_x_scale;
extern f32 car_wreck_random_spin_y_scale;
extern f32 car_wreck_random_spin_z_scale;
extern f32 mission_o_carkaz_float_value;
extern f32 car_wreck_gravity;
extern f32 car_wreck_inverted_contact_angle_divisor;
extern f32 car_wreck_inverted_contact_spin_divisor;
extern f32 car_wreck_upright_bounce_angle_divisor;
extern f32 car_wreck_upright_bounce_spin_divisor;
extern f32 mission_street_car_wreck_ground_contact_spin_damping;
extern f32 car_wreck_inverted_contact_spin_damping;
extern f32 car_wreck_upright_bounce_spin_damping;

extern const f32 mission_street_o_carkaz_float_two;
extern const f32 mission_street_o_carkaz_float_zero;
extern const f64 mission_street_sqrtf_double_half;
extern const f64 mission_street_sqrtf_double_three;
extern const f32 mission_o_carkaz_float_value_2;
extern const f64 mission_street_o_carkaz_double_signed_conversion_bias;
extern const f32 mission_street_o_carkaz_float_half;
extern const f32 mission_street_o_carkaz_float_one;
extern const f32 mission_street_o_carkaz_float_three;
extern const f64 mission_street_object_car_crash_exec_display_double_unsigned_conversion_bias;
#endif
