#ifndef BOSS_GOLEM_PARTS_PRIVATE_H
#define BOSS_GOLEM_PARTS_PRIVATE_H
#include <sa2b_types.h>
#include <stddef.h>
#include <stdlib.h>
#include <MAIN/angle_matrix_api.h>
#include <common/radial_particle_api.h>
#include <MAIN/enemy_local.h>
#include <include/MAIN/chunk_texture_animation.h>
#include <MAIN/camera_modes_local.h>
#include <MAIN/collision_range_api.h>
#include <MAIN/c_colli_local.h>
#include <Collision/ccl_search_results_gc.h>
#include <MAIN/enemy_work_api.h>
#include <MAIN/late_draw_local.h>
#include <MAIN/scene_draw_api.h>
#include <common/stg21_swaying_model.h>
#include <include/boss/boss_golem/boss252_owner.h>
#include <include/boss/boss_golem/render_api.h>
#include <OBJECT/gc_mobile_land_api.h>
#include <include/boss/boss_golem/emission_api.h>
#include <samt/sonic/figure/sonic.h>
#include <samt/sonic/uvcng.h>

#include <include/boss/boss_golem/arm_work.h>

/* Actual 48-byte shockwave work: six independent random scale values. */
typedef struct GolemWave48 {
    s32 kind;
    f32 radialRate;
    f32 verticalRate;
    f32 radius;
    f32 height;
    NJS_VECTOR firstScale;
    NJS_VECTOR secondScale;
    union {
        s32 ticks;
        u32 tickWord;
    };
} GolemWave48;
/* Actual calloc(10,88) shard records. Angles begin as allocated zeros. */
typedef struct GolemShard88 {
    NJS_CNK_MODEL *model;
    NJS_TEXLIST *textures;
    s32 active;
    NJS_POINT3 position;
    NJS_ANGLE3 angles;
    NJS_VECTOR scale;
    NJS_VECTOR velocity;
    NJS_ANGLE3 angularVelocity;
    s32 age;
    s32 lifetime;
    s32 alpha;
    s32 emitParticles;
} GolemShard88;
#define WAVE(tp) ((GolemWave48 *)(tp)->awp)
typedef CCL_GC_SEARCH_ENTRY Candidate;
#define GOLEM_SIZE_RANDOM (golemShockwaveBaseSize+golemShockwaveSizeRandomRange*(0.000030517578125f*(f32)rand()))
#define SHARD_RANDOM (0.000030517578125f*(f32)rand())
#define SHARD_VARIATION (0.89999997615814209f+0.20000000298023224f*SHARD_RANDOM)

void GolemCreateBodyParts(task *parent);
void DestroyGolemBodyPartCollision(task *);
void GolemBodyPartDisp(task *);
void GolemBodyParticleExec(task *);
void GolemArmHitExec(task *);
void GolemArmHitDest(task *);
void GolemUpdateBodyPartTransforms(void);
task *GolemCreateShockwave(task *,s32);
void GolemShockwaveDest(task *);
void GolemShockwaveExec(task *);
void GolemShockwaveDisp(task *);
void GolemCreateShardBurst(task *,s32);
void DestroyGolemBurstWork(task *);
void GolemShardBurstExec(task *);
void GolemShardBurstDisp(task *);
/* Original-only module helpers, using their maintained donor contracts. */
void GolemArmPlatformDest(task *);
void GolemArmPlatformDisp(task *);
void GolemArmExec(task *);
void InitializeGolemArmState(task *,int);
void GolemGetArmEndpoint(void *,NJS_POINT3 *);
void GolemUpdateMobileJoint(task *child, void *model, NJS_MATRIX *current, f32 radius, NJS_MATRIX *previous);
unsigned int GolemDistanceFlags(f32);
void SpawnStageDebrisDust(NJS_POINT3 *,NJS_VECTOR *,f32,f32);

extern Boss *egg_golem_golem;
extern task *egg_golem_body_parts_task_1[4];
extern task *egg_golem_body_parts_task_2[3];
extern NJS_MATRIX egg_golem_golem_joint_state_matrix_2[4];
extern NJS_MATRIX egg_golem_golem_joint_state_matrix_3[9];
extern NJS_MATRIX egg_golem_golem_joint_state_matrix_4[9];
extern NJS_MATRIX egg_golem_body_parts_matrix[4];
extern NJS_CNK_OBJECT *egg_golem_body_parts_chunk_objects_1[4];
extern NJS_CNK_OBJECT *egg_golem_body_parts_chunk_objects_2[3];
extern GJS_OBJECT *egg_golem_body_parts_geometry_objects[3];
extern NJS_TEXLIST *egg_golem_body_parts_texture_lists[3];
extern f32 egg_golem_body_parts_float_values_2[4];
extern NJS_CNK_OBJECT egg_golem_ninja_meshes_chunk_object_1;
extern NJS_CNK_OBJECT egg_golem_ninja_meshes_chunk_object_2;
extern NJS_CNK_MODEL egg_golem_ginja_scene_assets_chunk_model_20;
extern NJS_TEXLIST egg_golem_ninja_meshes_texture_list_3;
extern NJS_TEXLIST egg_golem_ninja_meshes_texture_list_4;
extern NJS_TEXLIST egg_golem_ginja_scene_assets_texture_list_1;
extern ChunkMaterialAnimationGC egg_golem_uv_change_info_uv_program;
/* Retail collision templates copied into task-owned work. */
extern const CCL_INFO egg_golem_body_parts_collision_shapes_1;
extern const CCL_INFO egg_golem_body_parts_collision_shapes_2;
extern f32 egg_golem_body_parts_float_values_1;
extern s32 egg_golem_body_parts_signed_words_6;
extern f32 golemBodyPartHitCollisionExtentA;
extern f32 golemFirstBodyPartInitialBound;
extern f32 golemLastBodyPartInitialBound;
extern f32 golemFirstBodyPartScale;
extern f32 golemMiddleBodyPartScale;
extern f32 golemLastBodyPartScale;
extern f32 golemBodyPartDisplayAlpha;
extern f32 egg_golem_golem_create_body_parts_position_z;
extern f32 egg_golem_golem_create_body_parts_position_x;
extern f32 egg_golem_golem_create_body_parts_position_y;
extern f32 golemMiddleBodyPartDepth;
extern s32 egg_golem_body_parts_signed_words_1;
extern s32 egg_golem_body_parts_signed_words_2;
extern f32 egg_golem_golem_shard_burst_exec_velocity_y_step;
extern f32 golemShardVelocityDamping;
extern f32 golemShardAngularVelocityDamping;
extern f32 golemBodyPartMaterialIntensity;
extern f32 golemBodyPartFlutterRadius;
extern f32 golemBodyPartFlutterSpeed;
extern s32 egg_golem_body_parts_signed_words_3;
extern u32 egg_golem_body_parts_unsigned_words;
extern f32 golemCollidingShockwaveRadialRate;
extern f32 golemCollidingShockwaveVerticalRate;
extern f32 golemShockwaveInitialRadialRate;
extern f32 golemVisualShockwaveVerticalRate;
extern f32 golemCollidingShockwaveFallStep;
extern f32 golemVisualShockwaveFallStep;
extern s32 egg_golem_body_parts_signed_words_4;
extern s32 egg_golem_body_parts_signed_words_5;
extern s32 egg_golem_body_parts_signed_words_7;
extern s32 egg_golem_body_parts_signed_words_8;
extern f32 golemShockwaveInitialRadius;
extern f32 golemShockwaveInitialHeight;
extern f32 golemShockwaveSpawnOffsetY;
extern f32 golemShockwaveSecondScaleFactor;
extern f32 golemShockwaveSizeRandomRange;
extern f32 golemShockwaveBaseSize;
extern f32 golemVisualShockwaveAlphaScale;
extern s32 egg_golem_body_parts_signed_words_9;
extern s32 egg_golem_body_parts_signed_words_10;
extern f32 golemJointShardLocalOffsetZ;
extern f32 egg_golem_body_parts_float_values_3;
extern s32 egg_golem_body_parts_signed_words_11;
extern s32 egg_golem_body_parts_signed_words_12;
extern f32 golemShardBaseScale;
extern f32 golemShardInitialAlpha;
extern f32 golemJointShardDustOffsetScale;
extern f32 golemShardEmissionVelocityFactor;
extern f32 egg_golem_body_parts_float_values_5;
extern f32 golemJointShardDustRateBase;
extern f32 golemShardMotionDeltaThreshold;
extern f32 golemJointShardInheritedVelocityScale;
extern f32 golemJointShardBurstChance;
extern s32 egg_golem_body_parts_signed_words_13;
extern f32 golemShardEmissionProbability;
extern f32 golemShardTrailDustChance;
extern f32 golemShardTrailDustRateBase;
extern s32 egg_golem_body_parts_signed_words_14;

#define GOLEM_OFFSET(type,field,off) static_assert(offsetof(type,field)==(off))
size_assert(GolemArm92,92);
size_assert(GolemWave48,48);
size_assert(GolemShard88,88);
size_assert(NJS_CNK_OBJECT,56);
size_assert(CCL_INFO,48);
size_assert(Vec3,12);
GOLEM_OFFSET(GolemArm92,position,0x18);
GOLEM_OFFSET(GolemArm92,scaleX,0x24);
GOLEM_OFFSET(GolemArm92,lowerBound,0x30);
GOLEM_OFFSET(GolemArm92,endpoint,0x38);
GOLEM_OFFSET(GolemArm92,active,0x44);
GOLEM_OFFSET(GolemArm92,mode,0x48);
GOLEM_OFFSET(GolemArm92,timer,0x4C);
GOLEM_OFFSET(GolemArm92,primary,0x50);
GOLEM_OFFSET(GolemArm92,secondary,0x54);
GOLEM_OFFSET(GolemArm92,textures,0x58);
GOLEM_OFFSET(GolemWave48,firstScale,0x14);
GOLEM_OFFSET(GolemWave48,secondScale,0x20);
GOLEM_OFFSET(GolemWave48,ticks,0x2C);
GOLEM_OFFSET(GolemShard88,position,0xC);
GOLEM_OFFSET(GolemShard88,angles,0x18);
GOLEM_OFFSET(GolemShard88,scale,0x24);
GOLEM_OFFSET(GolemShard88,velocity,0x30);
GOLEM_OFFSET(GolemShard88,angularVelocity,0x3C);
GOLEM_OFFSET(GolemShard88,age,0x48);
GOLEM_OFFSET(GolemShard88,lifetime,0x4C);
GOLEM_OFFSET(GolemShard88,alpha,0x50);
GOLEM_OFFSET(GolemShard88,emitParticles,0x54);
GOLEM_OFFSET(Boss,activeDebris,0x90);
GOLEM_OFFSET(camposwk,ang,0xC);
GOLEM_OFFSET(sonicwk,counter364,0x364);
GOLEM_OFFSET(colliwk,mytask,0x9C);
GOLEM_OFFSET(taskwk,cwp,0x2C);
GOLEM_OFFSET(CCL_INFO,a,0x14);
GOLEM_OFFSET(CCL_INFO,b,0x18);
GOLEM_OFFSET(GolemArm92,state,0x0);
GOLEM_OFFSET(GolemArm92,previous,0x4);
GOLEM_OFFSET(GolemArm92,ticks,0x8);
GOLEM_OFFSET(GolemArm92,index,0xC);
GOLEM_OFFSET(GolemArm92,enabled,0x10);
GOLEM_OFFSET(GolemArm92,id,0x14);
GOLEM_OFFSET(GolemArm92,scaleY,0x28);
GOLEM_OFFSET(GolemArm92,depth,0x2C);
GOLEM_OFFSET(GolemArm92,upperBound,0x34);
GOLEM_OFFSET(GolemWave48,kind,0x0);
GOLEM_OFFSET(GolemWave48,radialRate,0x4);
GOLEM_OFFSET(GolemWave48,verticalRate,0x8);
GOLEM_OFFSET(GolemWave48,radius,0xC);
GOLEM_OFFSET(GolemWave48,height,0x10);
GOLEM_OFFSET(GolemShard88,model,0x0);
GOLEM_OFFSET(GolemShard88,textures,0x4);
GOLEM_OFFSET(GolemShard88,active,0x8);
GOLEM_OFFSET(task,ptp,0x8);
GOLEM_OFFSET(task,ctp,0xC);
GOLEM_OFFSET(task,exec,0x10);
GOLEM_OFFSET(task,disp,0x14);
GOLEM_OFFSET(task,dest,0x18);
GOLEM_OFFSET(task,twp,0x34);
GOLEM_OFFSET(task,mwp,0x38);
GOLEM_OFFSET(task,awp,0x40);
GOLEM_OFFSET(task,work,0x4C);
GOLEM_OFFSET(taskwk,mode,0x0);
GOLEM_OFFSET(taskwk,id,0x2);
GOLEM_OFFSET(taskwk,flag,0x4);
GOLEM_OFFSET(taskwk,ang,0x8);
GOLEM_OFFSET(taskwk,pos,0x14);
GOLEM_OFFSET(NJS_CNK_OBJECT,evalflags,0x0);
GOLEM_OFFSET(NJS_CNK_OBJECT,model,0x4);
GOLEM_OFFSET(NJS_CNK_OBJECT,pos,0x8);
GOLEM_OFFSET(NJS_CNK_OBJECT,ang,0x14);
GOLEM_OFFSET(NJS_CNK_OBJECT,scl,0x20);
GOLEM_OFFSET(NJS_CNK_OBJECT,child,0x2C);
GOLEM_OFFSET(NJS_CNK_OBJECT,sibling,0x30);
GOLEM_OFFSET(NJS_CNK_OBJECT,re_quat,0x34);
GOLEM_OFFSET(NJS_POINT3,x,0x0);
GOLEM_OFFSET(NJS_POINT3,y,0x4);
GOLEM_OFFSET(NJS_POINT3,z,0x8);
GOLEM_OFFSET(NJS_ANGLE3,x,0x0);
GOLEM_OFFSET(NJS_ANGLE3,y,0x4);
GOLEM_OFFSET(NJS_ANGLE3,z,0x8);
GOLEM_OFFSET(Vec3,x,0x0);
GOLEM_OFFSET(Vec3,y,0x4);
GOLEM_OFFSET(Vec3,z,0x8);
GOLEM_OFFSET(colliwk,flag,0x4);
GOLEM_OFFSET(colliwk,info,0xC);
size_assert(NJS_POINT3,12);
size_assert(NJS_ANGLE3,12);
size_assert(NJS_MATRIX,48);
size_assert(ChunkMaterialAnimationGC,36);
static_assert(offsetof(camposwk,ang)+offsetof(NJS_ANGLE3,y)==0x10);
static_assert(sizeof(((sonicwk *)0)->counter364)==2);
static_assert(sizeof(((Sa2GameState *)0)->stageFrameCount)==4);
static_assert(sizeof(egg_golem_body_parts_task_1)==16 && sizeof(egg_golem_body_parts_task_2)==12);
static_assert(sizeof(egg_golem_body_parts_chunk_objects_1)==16 && sizeof(egg_golem_body_parts_float_values_2)==16);
static_assert(sizeof(egg_golem_body_parts_chunk_objects_2)==12 && sizeof(egg_golem_body_parts_geometry_objects)==12 && sizeof(egg_golem_body_parts_texture_lists)==12);
GOLEM_OFFSET(GolemArm92,timerWord,0x4C);
GOLEM_OFFSET(GolemWave48,tickWord,0x2C);
GOLEM_OFFSET(Boss,activeDebrisWord,0x90);
#undef GOLEM_OFFSET
#endif
