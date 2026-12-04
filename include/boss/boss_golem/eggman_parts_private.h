#ifndef BOSS_GOLEMED_PARTS_PRIVATE_H
#define BOSS_GOLEMED_PARTS_PRIVATE_H
#include <common/model_render_info.h>
#include <stddef.h>
#include <stdlib.h>
#include <sa2b_types.h>
#include <samt/sonic/task.h>
#include <common/trajectory_launcher_types.h>
#include <samt/sonic/player.h>
#include <samt/sonic/c_colli.h>
#include <samt/sonic/sound.h>
#include <samt/sonic/njctrl.h>
#include <samt/shinobi/sg_maloc.h>
#include <samt/ninja/njmatrix.h>
#include <samt/ninja/njdraw.h>
#include <samt/ninja/njchunk.h>
#include <samt/ninja/njtexture.h>
#include <samt/ninja/njmath.h>
#include <include/boss/boss_golem/boss252_owner.h>
#include <include/boss/boss_golem/emission_api.h>
#include <common/phase_particle_api.h>
typedef struct GC_FLOAT_PHASE_PARTICLE GC_FLOAT_PHASE_PARTICLE;
#include <common/flash_manager_api.h>
#include <common/enemy_work.h>
#include <MAIN/sound_voice_api.h>
#include <MAIN/camera_modes_local.h>
#include <MAIN/enemy_work_api.h>
#include <MAIN/ninja_chunk_draw_local.h>
#include <MAIN/late_draw_local.h>
#include <OBJECT/bigbogy_numeric_helpers.h>
#include <common/stg13_record_draw.h>

typedef struct GolemLimbWork {
    s32 state;
    s32 pending;
    s32 ticks;
    int boneIndex;
    int index;
    NJS_POINT3 offset;
    NJS_ANGLE3 rotation;
    int flashTicks;
    int activationDelay;
    NJS_CNK_MODEL *model;
    NJS_TEXLIST *textures;
    int brokenParts[3];
    int collisionEnabled;
} GolemLimbWork;
typedef struct GolemDebrisWork {
    NJS_CNK_MODEL *model;
    NJS_TEXLIST *textures;
    int active;
    NJS_POINT3 position;
    NJS_ANGLE3 rotation;
    NJS_VECTOR scale;
    NJS_VECTOR velocity;
    NJS_ANGLE3 angularVelocity;
    int ticks;
    int lifetime;
    int emit;
} GolemDebrisWork;
#define GOLEM_LIMB_WORK(tp) ((GolemLimbWork *)((tp)->awp))
#define GOLEM_DEBRIS_WORK(tp) ((GolemDebrisWork *)((tp)->awp))

enum { GOLEM_RENDER_SLOT_COUNT = 6 };
extern ModelRenderInfo egg_golem_eggman_golem_limb_dispatch_and_transforms_model_render_info[GOLEM_RENDER_SLOT_COUNT];
#define GOLEM_RENDER_MODEL(index) (egg_golem_eggman_golem_limb_dispatch_and_transforms_model_render_info[(index)].cachedModel)
/* These non-dereferenced byte-address identities distinguish sound owners. */
enum { GOLEM_DAMAGE_SOUND_TAG=6,GOLEM_BREAK_SOUND_TAG=7,GOLEM_BOSS_HIT_SOUND_TAG=8 };
#define GOLEM_SOUND_OWNER(tp,tag) ((const void *)((const u8 *)(tp)+(tag)))

extern Boss *egg_golem_eggman_golem;
extern int egg_golem_eggman_golem_joint_state_signed_words;
extern NJS_MATRIX egg_golem_eggman_golem_joint_state_matrix_2[9];
extern NJS_MATRIX egg_golem_eggman_golem_joint_state_matrix_3[9];
/* Exactly three entries are used; the Original owner also has its align tail. */
extern task *egg_golem_eggman_golem_joint_state_task_3[3];
extern task_exec egg_golem_eggman_golem_limb_dispatch_and_transforms_task_callbacks_1[3];
extern task_exec egg_golem_eggman_golem_limb_dispatch_and_transforms_task_callbacks_2[3];
extern NJS_POINT3 egg_golem_eggman_golem_limb_dispatch_and_transforms_points_1[3];
extern NJS_POINT3 egg_golem_eggman_golem_limb_dispatch_and_transforms_points_2[3];
extern NJS_POINT3 egg_golem_eggman_golem_limb_dispatch_and_transforms_points_3[3];
extern NJS_POINT3 egg_golem_eggman_golem_limb_dispatch_and_transforms_points_4;
extern char egg_golem_eggman_golem_weak_exec_text[14];
extern CCL_INFO egg_golem_eggman_limbs_collision_shapes_storage[1];
extern NJS_TEXLIST egg_golem_eggman_scene_resources_texture_list_4;
extern NJS_TEXLIST egg_golem_eggman_scene_resources_texture_list_5;
extern NJS_TEXLIST egg_golem_eggman_scene_resources_texture_list_6;
extern NJS_TEXLIST egg_golem_eggman_scene_resources_texture_list_7;
extern NJS_TEXLIST egg_golem_eggman_scene_resources_texture_list_8;
extern NJS_TEXLIST egg_golem_eggman_scene_resources_texture_list_9;
extern NJS_CNK_MODEL egg_golem_eggman_scene_resources_chunk_model_20;
extern NJS_CNK_MODEL egg_golem_eggman_scene_resources_chunk_model_21;
extern NJS_CNK_MODEL egg_golem_eggman_scene_resources_chunk_model_22;
extern NJS_CNK_MODEL egg_golem_eggman_scene_resources_chunk_model_23;
extern NJS_CNK_MODEL egg_golem_eggman_scene_resources_chunk_model_24;
extern NJS_CNK_MODEL egg_golem_eggman_scene_resources_chunk_model_25;
extern NJS_CNK_MODEL egg_golem_eggman_scene_resources_chunk_model_26;
extern NJS_CNK_MODEL egg_golem_eggman_scene_resources_chunk_model_27;

f32 fabsf(f32 value);
void SpawnTimedBurst(s32 kind,const NJS_POINT3 *position);
int GolemCameraAngleDelta(void);
void GolemPolarPosition(int angle,f32 radius,f32 *x,f32 *z);
void GolemEmitRadialParticle(NJS_POINT3 *position,NJS_VECTOR *velocity,f32 size,f32 speed);
#include <include/boss/boss_golem/render_api.h>
void GolemEmitSmoke(const NJS_POINT3 *position,const NJS_VECTOR *velocity,f32 size,f32 rate);
void RotateStageVectorXZ(f32 x, f32 z, int angle, NJS_POINT3 *point);
void CreateGolemWeakPoints(task *boss);
void GolemWeakExec_Destroy(task *);
void GolemWeakExec_Display(task *);
void GolemWeakExec(task *);
void DispatchGolemWeakState(task *);
void InitializeGolemWeakState(task *,int);
void RequestGolemWeakState(task *,int);
void GolemWeakBeginActivationWait(task *);
void GolemWeakWaitForActivation(task *);
void GolemWeakBreak(task *);
void GolemWeakWaitForBrokenParts(task *);
void GolemWeakApplyDamage(task *);
void GolemWeakEmitParticles(task *);
void GolemWeakDrawModel(task *,NJS_CNK_MODEL *,const NJS_POINT3 *,const NJS_ANGLE3 *,f32);
void GolemCreateHitDebris(task *,const NJS_POINT3 *);
void GolemCreateWeakBreakDebris(task *);
void GolemCreateJointDebris(task *,int);
void DestroyGolemBurstWork(task *);
void GolemShardBurstExec(task *);
void GolemShardBurstDisp(task *);
void InitializeGolemWeakCollisionChild(task *);
void DestroyGolemWeakCollisionChild(task *);
void GolemWeakPartCollisionExec(task *);
extern f32 eggmanGolemBodyFlashRed;
extern f32 eggmanGolemBodyFlashGreen;
extern f32 eggmanGolemBodyFlashBlue;
extern f32 eggmanGolemShardGravity;
extern f32 eggmanGolemShardVelocityDamping;
extern f32 eggmanGolemShardAngularVelocityDamping;
extern s32 egg_golem_eggman_golem_limb_dispatch_and_transforms_signed_words_1;
extern s32 egg_golem_eggman_golem_limb_dispatch_and_transforms_signed_words_2;
extern s32 egg_golem_eggman_golem_limb_dispatch_and_transforms_signed_words_3;
extern f32 eggmanGolemWeakPointParticleChance;
extern f32 eggmanGolemWeakPointParticleBaseSize;
extern f32 egg_golem_eggman_golem_limb_dispatch_and_transforms_float_three;
extern s32 egg_golem_eggman_golem_limb_dispatch_and_transforms_signed_words_4;
extern f32 eggmanGolemWeakPointFlashRed;
extern f32 eggmanGolemWeakPointFlashGreen;
extern f32 eggmanGolemWeakPointFlashBlue;
extern f32 eggmanGolemWeakPointPulseMaxRed;
extern f32 eggmanGolemWeakPointPulseMinRed;
extern f32 eggmanGolemWeakPointPulseGreen;
extern f32 eggmanGolemWeakPointPulseBlue;
extern s32 egg_golem_eggman_golem_limb_dispatch_and_transforms_signed_words_5;
extern f32 egg_golem_eggman_golem_limb_dispatch_and_transforms_float_values_1;
extern f32 eggmanGolemHitDebrisLocalLaunchSpeedZ;
extern s32 egg_golem_eggman_golem_limb_dispatch_and_transforms_signed_words_6;
extern s32 egg_golem_eggman_golem_limb_dispatch_and_transforms_signed_words_7;
extern f32 eggmanGolemHitDebrisBaseScale;
extern f32 egg_golem_eggman_golem_limb_dispatch_and_transforms_float_values_2;
extern f32 eggmanGolemHitDebrisDustRateBase;
extern f32 eggmanGolemWeakBreakDebrisOffsetZ;
extern f32 egg_golem_eggman_golem_limb_dispatch_and_transforms_float_values_3;
extern s32 egg_golem_eggman_golem_limb_dispatch_and_transforms_signed_words_8;
extern s32 egg_golem_eggman_golem_limb_dispatch_and_transforms_signed_words_9;
extern f32 eggmanGolemWeakBreakDebrisBaseScale;
extern f32 eggmanGolemWeakBreakDustOffsetScale;
extern f32 eggmanGolemWeakDebrisEmissionVelocityFactor;
extern f32 egg_golem_eggman_golem_limb_dispatch_and_transforms_float_values_4;
extern f32 eggmanGolemWeakBreakDustRateBase;
extern f32 eggmanGolemJointShardLocalOffsetZ;
extern f32 egg_golem_eggman_golem_limb_dispatch_and_transforms_float_values_5;
extern s32 egg_golem_eggman_golem_limb_dispatch_and_transforms_signed_words_10;
extern s32 egg_golem_eggman_golem_limb_dispatch_and_transforms_signed_words_11;
extern f32 eggmanGolemJointDebrisBaseScale;
extern f32 eggmanGolemJointShardDustOffsetScale;
extern f32 eggmanGolemJointDebrisEmissionVelocityFactor;
extern f32 egg_golem_eggman_golem_limb_dispatch_and_transforms_float_values_6;
extern f32 eggmanGolemJointShardDustRateBase;
extern f32 eggmanGolemJointDebrisMotionDeltaThreshold;
extern f32 eggmanGolemJointShardInheritedVelocityScale;
extern f32 eggmanGolemJointShardBurstChance;
extern s32 egg_golem_eggman_golem_limb_dispatch_and_transforms_signed_words_12;
extern f32 eggmanGolemJointDebrisEmissionProbability;
extern f32 eggmanGolemShardTrailDustChance;
extern f32 eggmanGolemShardTrailDustRateBase;
extern s32 egg_golem_eggman_limbs_signed_words_1;
extern s32 egg_golem_eggman_limbs_signed_words_2;
extern f32 eggmanGolemWeakPointHitFlashOffsetZ;

extern const f32 egg_golem_eggman_golem_weak_exec_display_float_quarter;
extern const f64 egg_golem_eggman_limbs_double_signed_conversion_bias;
extern const f32 egg_golem_eggman_limbs_float_one;
extern const f32 egg_golem_eggman_limbs_float_zero;
extern const f32 egg_golem_eggman_limbs_float_half;
extern const f32 egg_golem_eggman_limbs_float_three_quarters;

/* Native allocation, consumed-field and bounded-leaf contracts. */
#define GOLEM_FIELD(type,field,offset) static_assert(offsetof(type,field)==(offset))
GOLEM_FIELD(GolemLimbWork,state,0x0);
GOLEM_FIELD(GolemLimbWork,pending,0x4);
GOLEM_FIELD(GolemLimbWork,ticks,0x8);
GOLEM_FIELD(GolemLimbWork,boneIndex,0xC);
GOLEM_FIELD(GolemLimbWork,index,0x10);
GOLEM_FIELD(GolemLimbWork,offset,0x14);
GOLEM_FIELD(GolemLimbWork,rotation,0x20);
GOLEM_FIELD(GolemLimbWork,flashTicks,0x2C);
GOLEM_FIELD(GolemLimbWork,activationDelay,0x30);
GOLEM_FIELD(GolemLimbWork,model,0x34);
GOLEM_FIELD(GolemLimbWork,textures,0x38);
GOLEM_FIELD(GolemLimbWork,brokenParts,0x3C);
GOLEM_FIELD(GolemLimbWork,collisionEnabled,0x48);
GOLEM_FIELD(GolemDebrisWork,model,0x0);
GOLEM_FIELD(GolemDebrisWork,textures,0x4);
GOLEM_FIELD(GolemDebrisWork,active,0x8);
GOLEM_FIELD(GolemDebrisWork,position,0xC);
GOLEM_FIELD(GolemDebrisWork,rotation,0x18);
GOLEM_FIELD(GolemDebrisWork,scale,0x24);
GOLEM_FIELD(GolemDebrisWork,velocity,0x30);
GOLEM_FIELD(GolemDebrisWork,angularVelocity,0x3C);
GOLEM_FIELD(GolemDebrisWork,ticks,0x48);
GOLEM_FIELD(GolemDebrisWork,lifetime,0x4C);
GOLEM_FIELD(GolemDebrisWork,emit,0x50);
GOLEM_FIELD(Boss,health,0x14);
GOLEM_FIELD(Boss,opaqueWordBeforeNextCameraMode,0x20);
GOLEM_FIELD(Boss,damageFlash,0x5C);
GOLEM_FIELD(Boss,damageFlashTicks,0x60);
GOLEM_FIELD(Boss,yaw,0x7C);
GOLEM_FIELD(Boss,activeDebris,0x90);
GOLEM_FIELD(task,ptp,0x8);
GOLEM_FIELD(task,exec,0x10);
GOLEM_FIELD(task,disp,0x14);
GOLEM_FIELD(task,dest,0x18);
GOLEM_FIELD(task,twp,0x34);
GOLEM_FIELD(task,awp,0x40);
GOLEM_FIELD(task,work,0x4C);
GOLEM_FIELD(taskwk,mode,0x0);
GOLEM_FIELD(taskwk,btimer,0x3);
GOLEM_FIELD(taskwk,flag,0x4);
GOLEM_FIELD(taskwk,pos,0x14);
GOLEM_FIELD(taskwk,ang,0x8);
GOLEM_FIELD(taskwk,scl,0x20);
GOLEM_FIELD(NJS_POINT3,x,0x0);
GOLEM_FIELD(NJS_POINT3,y,0x4);
GOLEM_FIELD(NJS_POINT3,z,0x8);
GOLEM_FIELD(NJS_ANGLE3,x,0x0);
GOLEM_FIELD(NJS_ANGLE3,y,0x4);
GOLEM_FIELD(NJS_ANGLE3,z,0x8);
size_assert(GolemLimbWork,76);
size_assert(GolemDebrisWork,84);
size_assert(Boss,252);
size_assert(task,80);
size_assert(taskwk,48);
size_assert(camposwk,64);
GOLEM_FIELD(camposwk,ang,0xC);
GOLEM_FIELD(camposwk,ang.y,0x10);
static_assert(sizeof(pCameraLocations)/sizeof(camposwk *)==4);
size_assert(NJS_POINT3,12);
size_assert(NJS_ANGLE3,12);
size_assert(NJS_MATRIX,48);
size_assert(CCL_INFO,48);
size_assert(NJS_CNK_MODEL,24);
size_assert(NJS_TEXLIST,8);
static_assert(sizeof(((GolemLimbWork *)0)->brokenParts)/sizeof(int)==3);
static_assert(sizeof(egg_golem_eggman_golem_joint_state_matrix_3)==9*sizeof(NJS_MATRIX));
static_assert(sizeof(egg_golem_eggman_golem_joint_state_matrix_2)==9*sizeof(NJS_MATRIX));
static_assert(sizeof(egg_golem_eggman_golem_joint_state_task_3)==3*sizeof(task *));
static_assert(sizeof(((Boss *)0)->gap50)==44 && sizeof(((Boss *)0)->gap88)==12);
#undef GOLEM_FIELD

#endif
