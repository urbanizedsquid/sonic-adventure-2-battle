#ifndef BOSS_FDOG_LIFECYCLE_GC_H
#define BOSS_FDOG_LIFECYCLE_GC_H
#include <MAIN/sound_voice_api.h>

#include <sa2b_types.h>
#include <samt/sonic/task.h>
#include <samt/sonic/c_colli.h>
#include <samt/sonic/motion.h>
#include <samt/sonic/move.h>
#include <samt/sonic/misc.h>
#include <samt/ninja/njmatrix.h>
#include <samt/ninja/gjmodel.h>
#include <samt/shinobi/sg_maloc.h>
#include <Dolphin/gx.h>
#include <Dolphin/mtx.h>
#include <stddef.h>
#include <include/boss/boss_flyingdog/aim_api.h>
#include <include/boss/boss_flyingdog/collision_configuration.h>

/* The constructor requests this entire C4-byte heap allocation. Unclassified
 * fields are real heap words; no field represents compiler stack storage. */
typedef struct FdogWork {
    FdogAimState *aim[2];
    task *missiles[12];
    task *target38;
    u32 opaqueWordAfterTarget38;
    u32 opaqueWordBeforeAimTask48;
    u32 opaqueWordBeforeAimTask482;
    task *aimTask48;
    task *collision4C;
    task *beamTask50;
    Angle3 angles54;
    NJS_POINT3 position60;
    f32 playerDistance;
    GXTexObj texture70;
    void *image90;
    NJS_MATRIX textureMatrix94;
} FdogWork;

typedef struct FdogCommon {
    s8 opaqueByteBeforeAttackCount;
    s8 attackCount;
    s8 passCount;
    s8 opaqueByteAfterPassCount;
    s32 opaqueWordBeforeMove;
    MOVE_WORK *move;
    MOTION_CTRL *motion;
    FdogWork *work;
    task *effect14;
    task *effect18;
    NJS_POINT3 position;
    f32 health;
} FdogCommon;

/* fn_84_515D4 reads kind at 00, two pointers at 04/08, and radius at 0C.
 * The three alignment bytes after kind are deliberately not initialized. */
typedef struct FdogCollisionChildConfig {
    s8 kind;
    const NJS_POINT3 *position;
    const Angle3 *angles;
    f32 radius;
} FdogCollisionChildConfig;

extern GJS_OBJECT flying_dog_opening_ginja_models_geometry_object_1;
extern GJS_OBJECT flying_dog_opening_ginja_models_geometry_object_5;
extern NJS_POINT3 flying_dog_boss_controller_points_1_storage;
extern NJS_POINT3 flying_dog_boss_controller_points_5_storage;
extern NJS_POINT3 flying_dog_boss_controller_points_8;
extern NJS_POINT3 flying_dog_boss_controller_points_4_storage[9];
extern NJS_MATRIX nj_unit_matrix;

/* Borrowed Original-owned tables. MotionInit's installed SDK prototype takes
 * a non-const MOTION_TABLE pointer; this source never writes the table. */
extern const MOTION_TABLE flying_dog_boss_controller_motion_table_records[5];
extern const FdogAimSettings flying_dog_boss_controller_fdog_aim_settings_records_1;
extern const FdogAimSettings flying_dog_boss_controller_fdog_aim_settings_records_2;
extern const f32 flying_dog_boss_controller_float_zero;
extern const f32 flying_dog_boss_controller_float_two;
extern const f32 flying_dog_boss_controller_float_one;
extern const NJS_VECTOR flying_dog_boss_controller_vectors;
extern const NJS_POINT3 flying_dog_boss_controller_points_1;
extern const NJS_POINT3 flying_dog_boss_controller_points_2;

void CreateFlyingDog(const NJS_POINT3 *position, Angle yaw);
void InitFlyingDogState(task *tp);
void FlyingDogDestroy(task *tp);
s32 SteerFlyingDogToAim(task *tp, f32 strength);
void UpdateFlyingDogAttachmentOffsets(task *tp, const NJS_VECTOR *scale);
void RegisterFlyingDogCollision(task *tp);
void UpdateFlyingDogAttachmentPose(task *tp);

void BossFlyingDogExec(task *tp);
void BossFlyingDogExec_Display(task *tp);
void BossFlyingDogExec_DisplayShadow(task *tp);
FdogCommon *CreateGroboCommonWork(task *owner);
FdogWork *AllocateFlyingDogWork(FdogCommon *common, u32 bytes);
void ReleaseGroboCommonWork(task *tp);
task *CreateGroboFadingSprite(task *tp, s32 kind, const NJS_POINT3 *anchor,
                 const NJS_VECTOR *velocity);

void CCL_SetInfoCenter(task *tp, s32 index, const NJS_POINT3 *center);
void Serif_Stop(void);
void DisablePlayerPadRead(s32 player);
s32 MOV_GetAngleToAimPos(task *tp);

void MOV_SetGravity(task *tp, f32 gravity);

typedef char FdogLifecycleWorkSize[(sizeof(FdogWork) == 0xC4) ? 1 : -1];
typedef char FdogLifecycleAimOffset[(offsetof(FdogWork, aim) == 0) ? 1 : -1];
typedef char FdogLifecycleMissileOffset[(offsetof(FdogWork, missiles) == 8) ? 1 : -1];
typedef char FdogLifecycleCollisionOffset[(offsetof(FdogWork, collision4C) == 0x4C) ? 1 : -1];
typedef char FdogLifecycleAnglesOffset[(offsetof(FdogWork, angles54) == 0x54) ? 1 : -1];
typedef char FdogLifecyclePositionOffset[(offsetof(FdogWork, position60) == 0x60) ? 1 : -1];
typedef char FdogLifecycleTextureOffset[(offsetof(FdogWork, texture70) == 0x70) ? 1 : -1];
typedef char FdogLifecycleImageOffset[(offsetof(FdogWork, image90) == 0x90) ? 1 : -1];
typedef char FdogLifecycleMatrixOffset[(offsetof(FdogWork, textureMatrix94) == 0x94) ? 1 : -1];
typedef char FdogLifecycleCommonSize[(sizeof(FdogCommon) == 0x2C) ? 1 : -1];
typedef char FdogLifecycleMotionOffset[(offsetof(FdogCommon, motion) == 0x0C) ? 1 : -1];
typedef char FdogLifecycleWorkOffset[(offsetof(FdogCommon, work) == 0x10) ? 1 : -1];
typedef char FdogLifecycleHealthOffset[(offsetof(FdogCommon, health) == 0x28) ? 1 : -1];
typedef char FdogCollisionChildSize[(sizeof(FdogCollisionChildConfig) == 16) ? 1 : -1];
typedef char FdogCollisionChildPosition[(offsetof(FdogCollisionChildConfig, position) == 4) ? 1 : -1];
typedef char FdogCollisionChildAngles[(offsetof(FdogCollisionChildConfig, angles) == 8) ? 1 : -1];
typedef char FdogCollisionChildRadius[(offsetof(FdogCollisionChildConfig, radius) == 12) ? 1 : -1];

#endif
