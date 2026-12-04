#ifndef OBJECT_BIGBOGY_SHAPE_CONTEXT_H
#define OBJECT_BIGBOGY_SHAPE_CONTEXT_H
#include <include/boss/boss_bigbogy/state_context.h>
#include <include/boss/boss_bigbogy/prop_api.h>
#include <include/boss/boss_bigbogy/prop_work.h>
#include <MAIN/ninja_chunk_draw_local.h>
#include <samt/ninja/njtexture.h>
#include <MAIN/task_local.h>



size_assert(NJS_MATRIX,0x30);
static_assert(offsetof(task,ptp)==8);
static_assert(offsetof(task,exec)==0x10);
static_assert(offsetof(taskwk,pos)==0x14);
static_assert(offsetof(taskwk,ang)==8);
static_assert(offsetof(taskwk,mode)==0);
static_assert(offsetof(taskwk,ang.y)==0xC);
static_assert(offsetof(taskwk,cwp)==0x2C);
static_assert(offsetof(MOVE_WORK,RotSpd.x)==0x24);
static_assert(offsetof(MOVE_WORK,RotSpd.y)==0x28);
static_assert(offsetof(MOVE_WORK,RotSpd.z)==0x2C);
static_assert(offsetof(colliwk,flag)==4);
static_assert(offsetof(colliwk,mytask)==0x9C);
static_assert(offsetof(colliwk,hit_cwp)==0xA4);

extern CCL_INFO king_boom_boo_boss_morph_base_model_collision_shapes_2;
extern NJS_TEXLIST king_boom_boo_model_resources_texture_list_1;
extern NJS_CNK_MODEL king_boom_boo_model_resources_chunk_model_1;
extern NJS_CNK_MODEL king_boom_boo_model_resources_chunk_model_2;
extern f32 king_boom_boo_boss_morph_base_model_float_half;
/* Original defining/consumer interfaces; EA00 follows current boss0 Source. */
void DrawBigBogyTintedModel(NJS_CNK_MODEL *,f32,f32,f32,f32);
void BogySandglassPostDraw(task *);
void DrawBogySandglassGlass(task *);
void DrawBogySandglassSand(task *);
void DrawBogySandglass(task *);
void DrawBogySandglassDelayed(task *);
void FreeBogySandglassWork(task *);
void InitBogySandglassHitCollision(task *);
void UpdateBogySandglassHitCollision(task *);
void UpdateBogySandglassPlayerCollision(task *);
void ResetBogySandglassTimer(task *);
void UpdateBogySandglassFlip(task *);
void MoveBogySandglassInFlight(task *);
void BogySandglassFollowIdle(task *);
void DrawBogySandglassSolidFrame(task *);
void DrawBogySandglassBody(task *);
void BogySandglassPostDrawAlt(task *);

/* Existing Original creator, controller and shape-render interfaces. */
task *CreateBogySandglass(const NJS_POINT3 *,Angle,u8,s32);
BigBogyPropFullWork *InitBogySandglassWork(task *);
void InitBogySandglass(task *);
void DestroyBogySandglass(task *);
void ObjectSandglassExec(task *);
void InitBogySandglassPlayerCollision(task *);
void RunBogySandglassTimer(task *);
void SetBogySandglassTickInterval(task *);
void ApplyBogySandglassPendingMode(task *);
void PlayBogySandglassTickSound(const void *);
task **RegisterBogySandglass(task *);
extern task_exec king_boom_boo_boss_morph_base_model_task_callbacks[];
extern char king_boom_boo_object_sandglass_exec_text[];
extern const f32 king_boom_boo_o_sandglass_float_one;
extern const f32 king_boom_boo_o_sandglass_float_zero;
extern CCL_INFO king_boom_boo_boss_morph_base_model_collision_shapes_1;
void SaveControl3D(void);
void SaveConstantAttr(void);
void LoadConstantAttr(void);
void LoadControl3D(void);
/* Current MAIN/ninja_ginja_draw.c mask/control interface. */
void gjSetRenderControlMask(u32,u32);
void njCnkDrawCachedShapeMotion(NJS_CNK_OBJECT *,NJS_MOTION *,NJS_MOTION *,f32);
extern NJS_TEXLIST king_boom_boo_model_resources_texture_list_3;
extern NJS_CNK_OBJECT king_boom_boo_model_resources_chunk_object;
extern NJS_MOTION king_boom_boo_model_resources_motions_1;
extern NJS_MOTION king_boom_boo_model_resources_motions_2;
size_assert(NJS_MOTION,12);
static_assert(offsetof(NJS_MOTION,nbFrame)==4);
static_assert(offsetof(task,disp)==0x14);
static_assert(offsetof(task,ocp)==0x30);
static_assert(offsetof(taskwk,scl.x)==0x20);
static_assert(offsetof(taskwk,ang.z)==0x10);
#endif
