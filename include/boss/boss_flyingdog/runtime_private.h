#ifndef BOSS_FDOG_RUNTIME_PRIVATE_H
#define BOSS_FDOG_RUNTIME_PRIVATE_H
#include <include/boss/boss_flyingdog/particle_placement.h>
#include <common/boss_aim.h>
#include <include/boss/boss_flyingdog/lifecycle.h>
#include <MAIN/camera_modes_local.h>
#include <MAIN/c_colli_local.h>
#include <MAIN/particle_emitters_local.h>
#include <common/boss_collision_child.h>
#include <samt/sonic/player.h>
#include <samt/sonic/njctrl.h>
#include <samt/sonic/sound.h>
#include <samt/ninja/njmath.h>
#include <string.h>
#include <stdlib.h>
inline f32 fabsf(f32);
inline f32 sqrtf(f32);
#undef _nj_current_matrix_ptr_

typedef struct BossMotionState BossMotionState;
typedef BossAimConfig FdogAimConfig;
typedef struct {
    s8 kind;
    const NJS_POINT3 *start;
    const NJS_POINT3 *end;
    const NJS_VECTOR *velocity;
} FdogMotionInput;
typedef struct {
    s8 count;
    f32 radius;
    f32 scale;
    NJS_VECTOR velocity;
} FdogParticleConfig;
typedef struct {
    NJS_POINT3 position;
    NJS_VECTOR normal;
} FdogPositionNormal;
typedef struct {
    u16 type;
    u16 size;
    u16 count;
    u16 index;
    FdogPositionNormal vertex[4];
    u32 end;
} FdogChunk4;
typedef struct {
    u16 type;
    u16 size;
    u16 count;
    u16 index;
    FdogPositionNormal vertex[3];
    u32 end;
} FdogChunk3;
typedef struct {
    u32 header;
    u32 range;
    FdogPositionNormal vertex[6];
    u32 end;
} FdogChunk6;
size_assert(FdogChunk6, 0x9C);



extern FdogChunk4 flyingDogFirstBodyMarkerVertices;
extern FdogChunk4 flyingDogSecondBodyMarkerVertices;
extern FdogChunk3 flying_dog_grobo_body_vertex_chunks_fdog_chunk3_records;
extern FdogChunk6 flying_dog_arena_mesh_and_child_bindings_vertex_commands;
extern GJS_OBJECT flying_dog_arena_mesh_and_child_bindings_geometry_object_1;
extern GJS_OBJECT flying_dog_arena_mesh_and_child_bindings_geometry_object_2;
extern GJS_OBJECT flying_dog_opening_ginja_models_geometry_object_1;
extern GJS_OBJECT flying_dog_opening_ginja_models_geometry_object_4;
extern GJS_OBJECT flying_dog_opening_ginja_models_geometry_object_5;
extern GJS_OBJECT flying_dog_object_meshes_chunk_object;
extern NJS_TEXLIST GroboTextures;
extern NJS_POINT3 flying_dog_boss_controller_points_1_storage;
extern NJS_POINT3 flying_dog_boss_controller_points_5_storage;
extern NJS_POINT3 flying_dog_boss_controller_points_7_storage;
extern NJS_POINT3 flying_dog_boss_controller_points_8;
extern NJS_POINT3 flying_dog_boss_controller_points_2_storage[4];
extern NJS_POINT3 flying_dog_boss_controller_points_3_storage[4];
extern NJS_POINT3 flying_dog_boss_controller_points_4_storage[9];
extern NJS_MATRIX flying_dog_boss_controller_matrix_1;
extern NJS_MATRIX flying_dog_boss_controller_matrix_2;
extern const NJS_POINT3 flying_dog_boss_controller_points_3;
extern const Angle3 flying_dog_boss_controller_angles_1;
extern const Angle3 flying_dog_boss_controller_angles_2;
extern const Angle3 flying_dog_boss_controller_angles_3;
extern const Angle3 flying_dog_boss_controller_angles_4;
extern const NJS_POINT3 flying_dog_boss_controller_points_4;
extern const NJS_POINT3 flying_dog_boss_controller_points_5;
extern const NJS_POINT3 flying_dog_boss_controller_points_7;
extern const Vec flying_dog_boss_controller_vec_records;
extern const NJS_POINT3 flying_dog_boss_controller_points_6[3];
extern const FdogParticleConfig flying_dog_boss_controller_fdog_particle_config_records;
extern NJS_MATRIX *_nj_current_matrix_ptr_;
extern s8 defaultObjectLightIndex;
extern s32 flying_dog_boss_controller_signed_words_3;
extern f32 flyingDogShadowCameraHeight;
extern f32 flying_dog_begin_flying_dog_shadow_texture_direction_y;
extern f32 flyingDogShadowProjectionNear;
s32 SteerFlyingDogToAim(task*,f32);
void UpdateFlyingDogAttachmentOffsets(task*,const NJS_VECTOR*);
void RegisterFlyingDogCollision(task*);
void UpdateFlyingDogAttachmentPose(task*);
void SetBossCameraTarget(task*);
s32 IsFlyingDogBattleActive(task*);
task *BossGaugeGCCreate(task *,f32 *);
void CreateBossOmochaoHint(int,int,void*);
task *CreateGroboVoiceSequence(task*,u8,const f32*);
task *CreateGroboFollower(task*,const NJS_POINT3*,f32);
BossMotionState *GetGroboTargetMotionState(task*);
int DisableGroboTargetMotionIfIdle(task*);
void SetGroboWideCameraFollow(task*,s32);
void SetGroboCloseCameraFollow(s32);
void ShakeGroboCameraAtPoint(NJS_POINT3*,s8);
task *CreateGroboAim(task*,const FdogAimConfig*);
void SetGroboAimMode(task*,u8);
Angle3 *GetGroboAimAngles(task*);
task *GroboAttachmentCreate(task*,NJS_POINT3*,Angle3*);
void GroboAttachmentDropBomb(task*,const NJS_POINT3*,BossMotionState*);
void GroboAttachmentLaunchBeam(task*);
void TrackJointTarget(task*,FdogAimState*,const NJS_POINT3*,f32);
int ReturnJointToRest(FdogAimState*);
void ApplyLimitedJoint(FdogAimState*,const Angle3*);
void RestoreJoint(FdogAimState*);
void BeamEmitterCreate(task*,const FdogMotionInput*);
void EmitGroboParticleRing(NJS_POINT3*,const FdogParticleConfig*);
void ResetChildEffect(task*);
void AdvanceGroboTimer(u8*,u8);
int PlaceGroboAtTarget(task*,const NJS_POINT3*);
task *CreateGroboMissile(task*,NJS_POINT3*,Angle3*,f32);
void LaunchGroboMissile(task*,const NJS_VECTOR*,s32,f32);
s32 GetGroboMissileMode(task*);
void DisableChildCollision(task*);
task *CreateGroboGlyphDisplay(task*,s8,const NJS_POINT3*);

s32 MOV_TurnToAimPos(task*,s32);
void SetPlayerRumble(s32,s32,s32,s32);
void DrawGinjaMotionControl(GJS_OBJECT*,MOTION_CTRL*);
void constant_material_set(f32,f32,f32,f32);
void FinishStageRun(s32);
void DisablePlayerPadRead(s32);
void EnablePlayerPadRead(s32);
void ApplyIndexedLight(s32);
void LoadControl3D(void);
void SaveControl3D(void);
void SetConstantAttrBits(u32,u32);
void LoadConstantAttr(void);
void SaveConstantAttr(void);
s8 SE_CallSceneLoopTimed(s32,const void*,s32,s32,s32);
s8 SE_CallTimed(s32,const void*,s32,s32,s32);
s8 SE_CallAtPoint(s32,const void*,s32,s16,const NJS_POINT3*);

f32 PointDistance(const NJS_POINT3*,const NJS_POINT3*);
void SetPlayerLaunchVelocityAndRotation(int,const NJS_VECTOR*,const Angle3*,int);
void RestorePlayerCameraMode(s32);
s32 GetActiveCameraTaskLevel(s32);
BOOL SetCameraAdjustMode(s32,s32,s32);
void ClearCameraTaskLevel(s32,s32);
OBJ_CAMERAPARAM *SetCameraTaskLevelMode(s32,s32,s32);
void SetCameraFollowMode(s32,s32);
void gjSetCurrentMatrixIdentity(void);
void gjSetMotionObjectCallback(void(*)(const GJS_OBJECT*));
void njCnkDrawModifierObject(const void*);
void SubtractVectors(const NJS_VECTOR*,const NJS_VECTOR*,NJS_VECTOR*);
void FreeTaskC(task*);
Angle SubAngle(Angle,Angle);
void __njColorBlendingMode(int,int);
void ResetFlyingDogHitCollision(task*);
void AdvanceFlyingDogMotion(task*);
void StartFlyingDogEncounter(task*);
void SelectFlyingDogAttackPattern(task*);
void UpdateFlyingDogBeamPass(task*);
void TurnFlyingDogForNextPass(task*);
void PositionFlyingDogForMissileAttack(task*);
void FireFlyingDogMissile(task*);
void HoldFlyingDogMissileAim(task*);
void UpdateFlyingDogHitReaction(task*);
void UpdateFlyingDogDefeat(task*);
void UpdateFlyingDogAttachmentAttack(task*);
void BossFlyingDogExec(task*);
void DrawFlyingDogAttachedModel(task*);
void FlyingDogModelPointCallback(const GJS_OBJECT*);
void InstallBossModelPointCallback(task*);
void BossFlyingDogExec_Display(task*);
void BeginFlyingDogShadowTexture(u32,const NJS_POINT3*,Mtx);

void GolemSetCameraPosition(FdogCommon *,const NJS_POINT3 *,const NJS_VECTOR *);
void *__memcpy(void *,const void *,size_t);
void QueueShadowTexture(u32,const NJS_POINT3 *,f32,GXTexObj *,void *,NJS_MATRIX *);
void CopyBossShadowTexture(s32 size,void *output);
void __njColorBlendingMode(int,int);
typedef struct BossTextureCameraGC {
    Vec position;
    Vec direction;
    Angle roll;
    Angle ang;
    f32 nearClip;
    f32 farClip;
} BossTextureCameraGC;


size_assert(FdogWork,0xC4);
size_assert(FdogCommon,0x2C);
size_assert(NJS_MATRIX,48);
size_assert(FdogAimConfig,36);
size_assert(FdogMotionInput,16);
size_assert(FdogParticleConfig,24);
size_assert(FdogPositionNormal,24);
size_assert(FdogChunk4,0x6C);
size_assert(FdogChunk3,0x54);
size_assert(FdogChunk6,0x9C);
size_assert(BossTextureCameraGC,40);
static_assert(sizeof(BossCollisionDamage[7])==14);
static_assert(offsetof(FdogWork,aim)==0x0);
static_assert(offsetof(FdogWork,missiles)==0x8);
static_assert(offsetof(FdogWork,target38)==0x38);
static_assert(offsetof(FdogWork,aimTask48)==0x48);
static_assert(offsetof(FdogWork,collision4C)==0x4C);
static_assert(offsetof(FdogWork,beamTask50)==0x50);
static_assert(offsetof(FdogWork,angles54)==0x54);
static_assert(offsetof(FdogWork,position60)==0x60);
static_assert(offsetof(FdogWork,playerDistance)==0x6C);
static_assert(offsetof(FdogWork,texture70)==0x70);
static_assert(offsetof(FdogWork,image90)==0x90);
static_assert(offsetof(FdogWork,textureMatrix94)==0x94);
static_assert(offsetof(FdogCommon,attackCount)==0x1);
static_assert(offsetof(FdogCommon,passCount)==0x2);
static_assert(offsetof(FdogCommon,move)==0x8);
static_assert(offsetof(FdogCommon,motion)==0xC);
static_assert(offsetof(FdogCommon,work)==0x10);
static_assert(offsetof(FdogCommon,effect14)==0x14);
static_assert(offsetof(FdogCommon,effect18)==0x18);
static_assert(offsetof(FdogCommon,position)==0x1C);
static_assert(offsetof(FdogCommon,health)==0x28);
static_assert(offsetof(FdogAimConfig,radius)==0x0);
static_assert(offsetof(FdogAimConfig,turnStep)==0x4);
static_assert(offsetof(FdogAimConfig,maximum)==0x8);
static_assert(offsetof(FdogAimConfig,minimum)==0x14);
static_assert(offsetof(FdogAimConfig,target)==0x20);
static_assert(offsetof(FdogMotionInput,kind)==0x0);
static_assert(offsetof(FdogMotionInput,start)==0x4);
static_assert(offsetof(FdogMotionInput,end)==0x8);
static_assert(offsetof(FdogMotionInput,velocity)==0xC);
static_assert(offsetof(FdogParticleConfig,count)==0x0);
static_assert(offsetof(FdogParticleConfig,radius)==0x4);
static_assert(offsetof(FdogParticleConfig,scale)==0x8);
static_assert(offsetof(FdogParticleConfig,velocity)==0xC);
static_assert(offsetof(FdogPositionNormal,position)==0x0);
static_assert(offsetof(FdogPositionNormal,normal)==0xC);
static_assert(offsetof(FdogChunk4,vertex)==0x8);
static_assert(offsetof(FdogChunk4,end)==0x68);
static_assert(offsetof(FdogChunk3,vertex)==0x8);
static_assert(offsetof(FdogChunk3,end)==0x50);
static_assert(offsetof(FdogChunk6,vertex)==0x8);
static_assert(offsetof(FdogChunk6,end)==0x98);
static_assert(offsetof(BossTextureCameraGC,position)==0x0);
static_assert(offsetof(BossTextureCameraGC,direction)==0xC);
static_assert(offsetof(BossTextureCameraGC,roll)==0x18);
static_assert(offsetof(BossTextureCameraGC,ang)==0x1C);
static_assert(offsetof(BossTextureCameraGC,nearClip)==0x20);
static_assert(offsetof(BossTextureCameraGC,farClip)==0x24);
static_assert(offsetof(Sa2GameState,timeStopMask)==0x37);
static_assert(offsetof(Sa2GameState,stopped39)==0x39);
static_assert(offsetof(Sa2GameState,stageFrameCount)==0x7C);

#endif
