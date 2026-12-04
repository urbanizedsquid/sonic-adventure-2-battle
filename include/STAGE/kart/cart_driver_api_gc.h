#ifndef CART_CODE5152_GC_SOURCE_H
#define CART_CODE5152_GC_SOURCE_H
#include <MAIN/sound_voice_api.h>
/* Private source context. Shared owner retains these immutable proposal headers. */
#include <STAGE/kart/cart_work_gc.h>
#include <STAGE/kart/cart_race_records_gc.h>
#include <samt/sonic/camera.h>
#include <samt/sonic/player.h>
#include <samt/shinobi/sg_pad.h>
#include <samt/ninja/njmatrix.h>
#include <samt/sonic/misc.h>
#include <samt/sonic/c_colli.h>
/* Both native character parameter tables store ten floats.
 * The roles of the two unnamed coefficients remain unverified. */
typedef struct CartPhysicsGC {
    f32 throttle;
    f32 brake;
    f32 coast;
    f32 cruiseSpeed;
    f32 gravity;
    f32 gravityCompanion;
    f32 lateralScale18; /* Original399C reads this complete float. */
    f32 driftThreshold;
    f32 speedLimitPrefix;
    f32 maximumSpeed;
} CartPhysicsGC;
/* The SDK explicitly supplies256B any-work scratch for each camera callback.
 * OriginalF18 accesses exactly these20B; no larger camera view is inferred. */
typedef struct CartCameraWorkGC {
    s32 mode;
    s32 nextMode;
    NJS_POINT3 previousPosition;
} CartCameraWorkGC;
typedef char cart_physics40[(sizeof(CartPhysicsGC)==40)?1:-1];
typedef char cart_camera_work20[(sizeof(CartCameraWorkGC)==20)?1:-1];
typedef char cart_camera_point8[(offsetof(CartCameraWorkGC,previousPosition)==8)?1:-1];
typedef char cart_camera_work14[(offsetof(OBJ_CAMERAPARAM,work)==0x14)?1:-1];
typedef char cart_camera_capacity[(sizeof(((OBJ_CAMERAPARAM*)0)->work)==256 && sizeof(CartCameraWorkGC)<=256)?1:-1];
extern task *cart_driver_work_task_pointers[6];
extern CartWorkGC cart_driver_work_cart_work_gc;
extern CartPhysicsGC cart_driver_work_cart_physics_gc;
extern CartPhysicsGC cart_cart_character_settings_cart_physics_gc_values_01[CART_CAR_MAX];
extern CartStageStateGC course_gate_runtime_block_state;
extern CartRaceStateGC CartRaceStartCartRaceStateGc;
extern Angle3 cart_cart_motion_sprite_rotations_01;
extern const camposwk *pCameraLocations[4];
extern camcontwk currentCameraControlWork;
typedef char cart_input52[(sizeof(PDS_PERIPHERAL)==52)?1:-1];
typedef char cart_input_sample1C[(offsetof(PDS_PERIPHERAL,x1)==0x1C)?1:-1];
extern PDS_PERIPHERAL CartInputHistoryPdsPeripheralValues[][2];
extern int CartInputHistorySignedWordStorage_03;
extern s32 CurrentCameraNumber;
extern s32 activeCameraViewCount;
extern s32 cart_lead_tunnel_sound_state;
extern s32 cart_start_countdown_digits_remaining;
extern s32 cart_race_finished;
extern s32 cart_track_gate_count;
extern s32 cart_start_approach_active;
extern s32 CartLimousineSignedWordStorage;
extern s32 CartRaceStartSignedWord_01;
extern void AddVectors(const NJS_VECTOR*,const NJS_VECTOR*,NJS_VECTOR*);
extern void SubtractVectors(const NJS_VECTOR*,const NJS_VECTOR*,NJS_VECTOR*);
extern float CartAbsFloat(float value);
extern void RotateCartVector(const Angle3*,NJS_VECTOR*);
extern void InverseRotateCartVector(const NJS_ANGLE3*,const NJS_VECTOR*,NJS_VECTOR*);
extern void GetCartVelocitySample(int player,int age,NJS_POINT3 *out);
extern void GetCartAngleSample(int player,int age,Angle3 *out);
extern void RecordCartSteeringSample(int player);
extern int SumCartSteeringSamples(int player,int count);

extern s8 SE_CallLoop(s32 tone,const void *owner,s32 priority,s32 volumeOffset);
extern int CheckLeadCartTunnelSound(void);
extern void CreateCartStartTask(void);
extern void CreateCartTimeOverTask(void);
/* SDK declaration below is the proposed narrow nominal maintenance of the
 * actual selected Vector-typed interpolation provider, algorithm unchanged. */
extern void LerpCartVector(NJS_VECTOR*,const NJS_VECTOR*,const NJS_VECTOR*,float);
/* Actual constructor returns its CreateElementalTask task; selected legacy
 * defining-provider nominal maintenance is separately required. */
extern task *CreateCartLimousine(task *parent);
extern void point_move_by_pad(NJS_POINT3*,s32,s32,f32);
extern void InitCartGateFollowing(task*);
extern void CheckCartGroundContact(task*);
extern void ResolveCartContactMotion(task*);
extern void CartPostDrive(task*);
extern void CartPostContact(task*);
extern void ReadCartDrivingButtons(task*);
extern void UpdateCartDriving(task*);
extern void RecoverCartSteeringAngle(task*);
extern void StartCartSlideTurn(task*);
extern void UpdateCartSlideTurn(task*);
extern void UpdateCartSpin(task*);
extern void DriveCartAfterTargetCatch(task*);
extern void DriveCartStartApproach(task*);
extern void DriveCartAlongCourse(task*);
extern void CheckCartCollisionSpin(task*);
extern void RecoverCartFromFall(task*);
extern void UpdateCartBoost(task*);
extern void UpdateCartEngineSounds(task*);
#endif
