#ifndef OBJECT_BIGBOGY_MOVEMENT_CONTEXT_H
#define OBJECT_BIGBOGY_MOVEMENT_CONTEXT_H
#include <include/boss/boss_bigbogy/aux_prefix.h>
#include <samt/sonic/player.h>
#include <samt/sonic/move.h>
#include <samt/ninja/njmath.h>

/* Native phase byte is an existing signed byte of the controller's anywk. */
enum { BIGBOGY_CONTROL_PHASE_BYTE = 2 };
size_assert(anywk,0x10);
static_assert(offsetof(anywk,work.sb[BIGBOGY_CONTROL_PHASE_BYTE])==2);
static_assert(offsetof(BigBogyControlPrefix,work.work.sb[BIGBOGY_CONTROL_PHASE_BYTE])==2);
size_assert(playerwk,0x35C);
size_assert(player_parameter,0x84);
static_assert(offsetof(playerwk,p)==0xC0);
static_assert(offsetof(playerwk,p.max_x_spd)==0xD0);
size_assert(MOVE_WORK,0x26C);
static_assert(offsetof(MOVE_WORK,Velo)==0);
static_assert(offsetof(MOVE_WORK,Gravity)==0x48);
static_assert(offsetof(MOVE_WORK,CliffHeight)==0xC0);
size_assert(task,0x50);
size_assert(taskwk,0x30);
static_assert(offsetof(task,twp)==0x34);
static_assert(offsetof(task,awp)==0x40);
static_assert(offsetof(task,mwp)==0x38);
static_assert(offsetof(taskwk,smode)==1);
static_assert(offsetof(taskwk,wtimer)==6);
extern f32 king_boom_boo_movement_settings_parameters[45];
extern f32 kingBoomBooHoverAttackDistance;
extern const f32 king_boom_boo_boss_controller_float_zero;
extern const f32 kingBoomBooHoverMotionScale;
static_assert(sizeof(king_boom_boo_movement_settings_parameters)==0xB4);
static_assert(sizeof(kingBoomBooHoverAttackDistance)==4);
static_assert(sizeof(king_boom_boo_boss_controller_float_zero)==4);
static_assert(sizeof(kingBoomBooHoverMotionScale)==4);
void AdjustBigBogyHeightToPlayer(task *);
void SetBigBogyHorizontalAcceleration(task *,f32);
void SelectBigBogyOpeningAction(task *);
s32 IsPlayerInBigBogyFrontArc(task *,f32 *);
Angle TurnBigBogyTowardHomeYaw(task *,Angle);
s32 TurnBigBogyTowardPlayer(task *,Angle,Angle);
/* Defining MAIN/bgm.c consumes a full-width signed voice index. */
void voice_play_priority_2(s32);

/* Attack-phase accesses and provider interfaces. */
#include <samt/sonic/sound.h>
#include <PowerPC_EABI_Support/MSL_C/MSL_Common/rand.h>
size_assert(MOTION_CTRL,0x4C);
static_assert(offsetof(MOTION_CTRL,curr_num)==4);
static_assert(offsetof(Sa2GameState,stageFrameCount)==0x7C);
extern NJS_POINT3 king_boom_boo_attack_transform_state_points_2;
task *CreateBogyFireBowl(void *,void *);
void LowerBigBogyHomeHeight(task *,f32);
void LaunchBogyFireBowl(task *);
static_assert(offsetof(MOVE_WORK,Acc.y)==0x10);
static_assert(offsetof(MOVE_WORK,Velo.y)==4);
static_assert(offsetof(MOVE_WORK,Velo.z)==8);
static_assert(offsetof(MOTION_CTRL,flag)==0);
static_assert(offsetof(MOTION_CTRL,minfo[0].frame)==0x1C);
static_assert(offsetof(taskwk,flag)==4);
#include <MAIN/sound_voice_api.h>
extern const f32 king_boom_boo_boss_controller_float_half;
extern const f32 king_boom_boo_boss_controller_float_four;
extern const f32 king_boom_boo_boss_controller_float_one;
extern NJS_POINT3 king_boom_boo_attack_transform_state_points_6;
f32 fabsf(f32);
void EaseBigBogyMotionPhases(task *,Angle);
void ClearBigBogyMotionPhases(task *);
s8 SE_CallTimed(s32,const void *,s32,s32,s16);
void SetPlayerRumblePulsed(s32,s32,s32,s32);
task *CreateBigBogyBreathEmitter(task *,const NJS_POINT3 *);
static_assert(offsetof(MOVE_WORK,HomePos.y)==0x70);
static_assert(offsetof(MOVE_WORK,BottomY)==0xD8);
static_assert(offsetof(taskwk,btimer)==3);
Angle GetBigBogyOrbitHeading(task *);
Angle RotateBigBogyArenaPoint(task *,const NJS_POINT3 *,Angle,NJS_POINT3 *);
void ResetBigBogyAngleEffect(task *);
s32 ChooseBigBogyNextAction(task *);
f32 sqrtf(f32);
static_assert(offsetof(MOVE_WORK,HomeAng.y)==0x7C);
static_assert(offsetof(MOVE_WORK,held_rotation)==0x30);
static_assert(offsetof(MOVE_WORK,AimPos)==0x54);
static_assert(offsetof(MOVE_WORK,Acc.x)==0xC);
extern const NJS_POINT3 king_boom_boo_stage_main_points_1;
f32 GetBigBogyArenaRadius(const NJS_POINT3 *,NJS_VECTOR *);
/* The input and output use r3 and r4, and the radius uses f1. */
void GetBigBogyArenaRadialPoint(const NJS_VECTOR *input, f32 radius, NJS_POINT3 *out);
static_assert(offsetof(MOVE_WORK,Bottom)==0xBC);
size_assert(NJS_POINT3,12);
static_assert(offsetof(NJS_POINT3,x)==0);
static_assert(offsetof(NJS_POINT3,y)==4);
static_assert(offsetof(NJS_POINT3,z)==8);
static_assert(sizeof(king_boom_boo_stage_main_points_1)==12);
extern char king_boom_boo_bogy_fire_breath_bexec_text[20];
extern const f32 king_boom_boo_create_bogy_fire_breath_b_float_three;
extern const f32 king_boom_boo_create_bogy_fire_breath_b_float_half;
extern const f32 kingBoomBooBreathScaleDecayFactor;
void BogyFireBreathBExec(task *);
void BogyFireBreathBExec_DisplayDelayed(task *);
void DestroyBogyFireBreathEffect(task *);
static_assert(sizeof(uintptr_t)==4);
static_assert(offsetof(task,exec)==0x10);
static_assert(offsetof(task,disp_dely)==0x1C);
static_assert(offsetof(task,dest)==0x18);
task *GetBigBogyDoorSandglass(s32);
extern const f64 king_boom_boo_moving_object_double_one;
extern const f64 kingBoomBooDoorOpeningTravel;
extern const f32 king_boom_boo_moving_object_float_zero;
void PlayBigBogyDoorOpenSound(task *);
void SetCollisionMode(task *,s32);
void PlayBigBogyDoorResetSound(task *);
static_assert(offsetof(anywk,work.sl[1])==4);
static_assert(sizeof(kingBoomBooDoorOpeningTravel)==8);
static_assert(sizeof(king_boom_boo_moving_object_double_one)==8);
/* Player-directed effect views recovered from the Original creators and
 * consumers. Only the actual pointer tail and flight coordinates are exposed. */
#include <samt/sonic/misc.h>
f32 acosf(f32);
f32 atan2f(f32, f32);
f32 ceilf(f32);
f32 cosf(f32);
f32 floorf(f32);
f32 sinf(f32);
f32 tanf(f32);
f64 atan2(f64, f64);
f64 sqrt(f64);
typedef struct BigBogyAngleEffectAim {
    Angle *heading;
    NJS_POINT3 *position;
} BigBogyAngleEffectAim;
size_assert(BigBogyAngleEffectAim,8);
static_assert(0x34+offsetof(BigBogyAngleEffectAim,heading)==0x34);
static_assert(0x34+offsetof(BigBogyAngleEffectAim,position)==0x38);
static_assert(0x34+sizeof(BigBogyAngleEffectAim)==0x3C);
#define BIGBOGY_EFFECT_HEADING(p) (*(Angle **)((u8 *)(p)+0x34+offsetof(BigBogyAngleEffectAim,heading)))
#define BIGBOGY_EFFECT_POSITION(p) (*(NJS_POINT3 **)((u8 *)(p)+0x34+offsetof(BigBogyAngleEffectAim,position)))
typedef struct BigBogyFlightMotionTail {
    NJS_POINT3 target;
    NJS_VECTOR velocity;
} BigBogyFlightMotionTail;
size_assert(BigBogyFlightMotionTail,0x18);
static_assert(0x28+offsetof(BigBogyFlightMotionTail,target)==0x28);
static_assert(0x28+offsetof(BigBogyFlightMotionTail,velocity)==0x34);
#define BIGBOGY_FLIGHT_TARGET(p) ((NJS_POINT3 *)((u8 *)(p)+0x28+offsetof(BigBogyFlightMotionTail,target)))
Angle GetBigBogyArenaTangent(task *,const NJS_POINT3 *);
Angle SubAngle(Angle,Angle);
s32 GetBigBogyMode(void);
void ApplyBigBogyKnockback(task *);
s32 CheckBigBogySphereHit(task *,f32);
s32 CheckBigBogyCylinderHit(task *,f32,f32);
void GetBigBogyEffectPlayerAngles(Angle3 *,task *);
s8 SE_CallAtPoint(s32,const void *,s32,s16,const NJS_POINT3 *);
static_assert(sizeof(playertwp)==0x20);
static_assert(offsetof(task,ctp)==0xC);
static_assert(offsetof(task,ptp)==8);
static_assert(offsetof(taskwk,mode)==0);
static_assert(offsetof(taskwk,ang.y)==0xC);
static_assert(offsetof(taskwk,pos.x)==0x14);
static_assert(offsetof(taskwk,pos.y)==0x18);
static_assert(offsetof(taskwk,pos.z)==0x1C);
size_assert(Angle3,12);
static_assert(offsetof(Angle3,x)==0);
static_assert(offsetof(Angle3,y)==4);
static_assert(offsetof(Angle3,z)==8);

/* Child collision and movable base-point accesses use existing SDK records. */
#include <samt/sonic/c_colli.h>
static_assert(offsetof(MOVE_WORK,AimPos.x)==0x54);
static_assert(offsetof(MOVE_WORK,AimPos.z)==0x5C);
static_assert(offsetof(MOVE_WORK,Acc.z)==0x14);
size_assert(motionwk,0x40);
static_assert(offsetof(motionwk,acc)==0xC);
static_assert(offsetof(motionwk,acc.x)==0xC);
static_assert(offsetof(motionwk,acc.y)==0x10);
static_assert(offsetof(motionwk,acc.z)==0x14);
size_assert(colliwk,0xA8);
static_assert(offsetof(colliwk,info)==0xC);
size_assert(CCL_INFO,0x30);
static_assert(offsetof(CCL_INFO,attr)==4);
static_assert(offsetof(CCL_INFO,damage)==3);
static_assert(offsetof(taskwk,ang.x)==8);
static_assert(offsetof(taskwk,scl.x)==0x20);
static_assert(offsetof(taskwk,cwp)==0x2C);
#include <include/boss/boss_bigbogy/prop_api.h>
void UpdateBogySandglassFollow(task *,const NJS_POINT3 *,s32);
s32 IsBigBogyPursuitHitActive(task *);
f32 GetBigBogyHorizontalDistance(const NJS_POINT3 *,const NJS_POINT3 *,NJS_VECTOR *);
extern Angle king_boom_boo_pursuit_angles;
extern CCL_INFO king_boom_boo_moving_object_collision_shapes_1[1];
extern CCL_INFO king_boom_boo_moving_object_collision_shapes_2[1];
extern task_exec king_boom_boo_moving_object_task_callbacks[5];
static_assert(sizeof(king_boom_boo_pursuit_angles)==4);
static_assert(sizeof(king_boom_boo_moving_object_collision_shapes_1)==0x30);
static_assert(sizeof(king_boom_boo_moving_object_collision_shapes_2)==0x30);
static_assert(sizeof(king_boom_boo_moving_object_task_callbacks)==0x14);
void BigBogyDoorDisplay(task *);
void BigBogyDoorExec(task *);
void BigBogyDoorDestroy(task *);
static_assert(sizeof(int)==4);

#endif
