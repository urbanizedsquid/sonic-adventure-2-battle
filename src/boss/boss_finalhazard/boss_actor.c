/** Finalhazard camera helpers and the beam attack's aiming, sweep, collision, and draw tasks. */
#include "assets/Boss_Last2D/camera_requests.inc"
#include "OBJECT/chunk_geometry.h"
#include "samt/ninja/gjmodel.h"
#include "samt/ninja/njmotion.h"
#include "samt/sonic/land.h"

/* Ninja chunk models, object hierarchies, polygon commands, and vertex streams. */
#define CNK_COLOR32(argb) (((argb)>>16)&65535),((argb)&65535)
extern NJS_MKEY_F BossLast2CameraRequestsVectorKeys_01[65];
extern NJS_MKEY_F BossLast2CameraRequestsVectorKeys_02[65];
extern NJS_MKEY_A1 BossLast2CameraRequestsNjsMkeyA1Values_01[2];
extern NJS_MKEY_A1 BossLast2CameraRequestsNjsMkeyA1Values_02[2];
extern NJS_MDATA4 BossLast2CameraRequestsMotionTracks_01[1];
extern NJS_MOTION BossLast2CameraRequestsMotion_01;
extern NJS_MKEY_F BossLast2CameraRequestsVectorKeys_03[160];
extern NJS_MKEY_F BossLast2CameraRequestsVectorKeys_04[160];
extern NJS_MKEY_A1 BossLast2CameraRequestsNjsMkeyA1Values_03[2];
extern NJS_MKEY_A1 BossLast2CameraRequestsNjsMkeyA1Values_04[2];
extern NJS_MDATA4 BossLast2CameraRequestsMotionTracks_02[1];
extern NJS_MOTION BossLast2CameraRequestsMotion_02;
extern NJS_MKEY_F BossLast2CameraRequestsVectorKeys_05[6];
extern NJS_MKEY_F BossLast2CameraRequestsVectorKeys_06[7];
extern NJS_MKEY_A1 BossLast2CameraRequestsNjsMkeyA1Values_05[2];
extern NJS_MDATA3 BossLast2CameraRequestsMotionTracks_03[1];
extern NJS_MOTION BossLast2CameraRequestsMotion_03;

NJS_MKEY_F BossLast2CameraRequestsVectorKeys_01[65] = {ASSET_BossLast2CameraRequestsVectorKeys_01};

NJS_MKEY_F BossLast2CameraRequestsVectorKeys_02[65] = {ASSET_BossLast2CameraRequestsVectorKeys_02};

NJS_MKEY_A1 BossLast2CameraRequestsNjsMkeyA1Values_01[2] = {
    ASSET_BossLast2CameraRequestsNjsMkeyA1Values_01};

NJS_MKEY_A1 BossLast2CameraRequestsNjsMkeyA1Values_02[2] = {
    ASSET_BossLast2CameraRequestsNjsMkeyA1Values_02};

NJS_MDATA4 BossLast2CameraRequestsMotionTracks_01[1] = {
#include "assets/Boss_Last2D/BossLast2CameraRequestsMotionTracks_01.inc"
    {BossLast2CameraRequestsMotionTracks_01_fields_0(
        BossLast2CameraRequestsVectorKeys_01, BossLast2CameraRequestsVectorKeys_02,
        BossLast2CameraRequestsNjsMkeyA1Values_01, BossLast2CameraRequestsNjsMkeyA1Values_02)},
};

NJS_MOTION BossLast2CameraRequestsMotion_01 = {
#include "assets/Boss_Last2D/BossLast2CameraRequestsMotion_01.inc"
    BossLast2CameraRequestsMotion_01_fields_0(BossLast2CameraRequestsMotionTracks_01)};

NJS_MKEY_F BossLast2CameraRequestsVectorKeys_03[160] = {ASSET_BossLast2CameraRequestsVectorKeys_03};

NJS_MKEY_F BossLast2CameraRequestsVectorKeys_04[160] = {ASSET_BossLast2CameraRequestsVectorKeys_04};

NJS_MKEY_A1 BossLast2CameraRequestsNjsMkeyA1Values_03[2] = {
    ASSET_BossLast2CameraRequestsNjsMkeyA1Values_03};

NJS_MKEY_A1 BossLast2CameraRequestsNjsMkeyA1Values_04[2] = {
    ASSET_BossLast2CameraRequestsNjsMkeyA1Values_04};

NJS_MDATA4 BossLast2CameraRequestsMotionTracks_02[1] = {
#include "assets/Boss_Last2D/BossLast2CameraRequestsMotionTracks_02.inc"
    {BossLast2CameraRequestsMotionTracks_02_fields_0(
        BossLast2CameraRequestsVectorKeys_03, BossLast2CameraRequestsVectorKeys_04,
        BossLast2CameraRequestsNjsMkeyA1Values_03, BossLast2CameraRequestsNjsMkeyA1Values_04)},
};

NJS_MOTION BossLast2CameraRequestsMotion_02 = {
#include "assets/Boss_Last2D/BossLast2CameraRequestsMotion_02.inc"
    BossLast2CameraRequestsMotion_02_fields_0(BossLast2CameraRequestsMotionTracks_02)};

NJS_MKEY_F BossLast2CameraRequestsVectorKeys_05[6] = {ASSET_BossLast2CameraRequestsVectorKeys_05};

NJS_MKEY_F BossLast2CameraRequestsVectorKeys_06[7] = {ASSET_BossLast2CameraRequestsVectorKeys_06};

NJS_MKEY_A1 BossLast2CameraRequestsNjsMkeyA1Values_05[2] = {
    ASSET_BossLast2CameraRequestsNjsMkeyA1Values_05};

NJS_MDATA3 BossLast2CameraRequestsMotionTracks_03[1] = {
#include "assets/Boss_Last2D/BossLast2CameraRequestsMotionTracks_03.inc"
    {BossLast2CameraRequestsMotionTracks_03_fields_0(BossLast2CameraRequestsVectorKeys_05,
                                                     BossLast2CameraRequestsVectorKeys_06,
                                                     BossLast2CameraRequestsNjsMkeyA1Values_05)},
};

NJS_MOTION BossLast2CameraRequestsMotion_03 = {
#include "assets/Boss_Last2D/BossLast2CameraRequestsMotion_03.inc"
    BossLast2CameraRequestsMotion_03_fields_0(BossLast2CameraRequestsMotionTracks_03)};

NJS_MOTION *BossLast2CameraRequestsMotionPointers[3] = {
    &BossLast2CameraRequestsMotion_03,
    &BossLast2CameraRequestsMotion_01,
    &BossLast2CameraRequestsMotion_02,
};

#undef CNK_COLOR32

#include <MAIN/camera_request_api.h>

extern const NJS_POINT3 BossLast2CollisionTrackingPositions;
extern NJS_MOTION *BossLast2CameraRequestsMotionPointers[3];

CameraFollowRequest BossLast2CameraRequestsCameraFollowRequest = {
#include "assets/Boss_Last2D/BossLast2CameraRequestsCameraFollowRequest.inc"
    BossLast2CameraRequestsCameraFollowRequest_fields_0(NULL)};

s32 GetActiveCameraTaskLevel(s32 player);
void ClearCameraTaskLevel(s32 player, s32 action);
BOOL SetCameraAdjustMode(s32 player, s32 action, s32 adjustment);
void SetCameraTargetPlayer(s32 player);
float fabsf(float value);

void BL2StartCameraMotion(s32 index, f32 speed, s32 mode)
{
    CameraMotionInput request;

    request.origin = &BossLast2CollisionTrackingPositions;
    request.yaw = 0;
    request.flags = 64;
    if ((s8)mode & 1)
        request.flags |= 1;
    else
        request.flags |= 8;
    request.on_finish = NULL;
    request.motion = BossLast2CameraRequestsMotionPointers[(s8)index];
    request.speed = speed;

    if (GetActiveCameraTaskLevel(0) > 13)
        ClearCameraTaskLevel(0, GetActiveCameraTaskLevel(0));
    StartCameraMotion(0, &request);
}

void BL2SetCameraAdjust(void)
{
    s32 action = GetActiveCameraTaskLevel(0);
    SetCameraAdjustMode(0, action, 9);
}

void BL2MirrorCameraTarget(const NJS_POINT3 *source, NJS_POINT3 *result, s32 mode)
{
    NJS_POINT3 point = *source;

    point.z = -point.z;
    if (fabsf(point.z) < 100.0f) {
        if ((s8)mode == 0)
            point.z = -120.0f;
        else
            point.z = 100.0f;
    }
    *result = point;
}

void BL2FollowCameraTarget(NJS_POINT3 *target)
{
    CameraFollowRequest request = BossLast2CameraRequestsCameraFollowRequest;
    request.target = target;
    StartCameraFollow(0, &request);
}

void BL2SetCameraPlayer(s32 player)
{
    SetCameraTargetPlayer((s8)player);
}

float fabsf(float value)
{
    return  __fabsf ( value );
}


#include "assets/Boss_Last2D/material_animati.inc"

#include <samt/core.h>
#include <samt/ninja/njchunk.h>
#include <include/MAIN/chunk_texture_animation.h>

#define MATERIAL_UV_STREAM(blocks, frames) (blocks), (frames)
#define MATERIAL_UV_BLOCK(plist_halfword_offset, vertices) (plist_halfword_offset), (vertices)
#define MATERIAL_UV(u, v) (u), (v)

s16 boss_last2_material_animations_chunk_material_animation_01_keys[180] = {
    ASSET_lbl_89_data_2E10};

ChunkMaterialAnimationGC boss_last2_material_animations_chunk_material_animation_01 = {
#include "assets/Boss_Last2D/boss_last2_material_animations_chunk_material_animation_01.inc"
    boss_last2_material_animations_chunk_material_animation_01_fields_0(
        NULL, (const ChunkAnimationKeys *)boss_last2_material_animations_chunk_material_animation_01_keys,
        NULL, NULL, NULL)};

s16 boss_last2_material_animations_chunk_material_animation_02_keys[156] = {
    ASSET_lbl_89_data_2F9C};

ChunkMaterialAnimationGC boss_last2_material_animations_chunk_material_animation_02 = {
#include "assets/Boss_Last2D/boss_last2_material_animations_chunk_material_animation_02.inc"
    boss_last2_material_animations_chunk_material_animation_02_fields_0(
        NULL, (const ChunkAnimationKeys *)boss_last2_material_animations_chunk_material_animation_02_keys,
        NULL, NULL, NULL)};

s16 boss_last2_material_animations_chunk_material_animation_03_keys[40] = {
    ASSET_lbl_89_data_30F8};

ChunkMaterialAnimationGC boss_last2_material_animations_chunk_material_animation_03 = {
#include "assets/Boss_Last2D/boss_last2_material_animations_chunk_material_animation_03.inc"
    boss_last2_material_animations_chunk_material_animation_03_fields_0(
        NULL, (const ChunkAnimationKeys *)boss_last2_material_animations_chunk_material_animation_03_keys,
        NULL, NULL, NULL)};

s16 boss_last2_material_animations_chunk_material_animation_04_keys[40] = {
    ASSET_lbl_89_data_316C};

ChunkMaterialAnimationGC boss_last2_material_animations_chunk_material_animation_04 = {
#include "assets/Boss_Last2D/boss_last2_material_animations_chunk_material_animation_04.inc"
    boss_last2_material_animations_chunk_material_animation_04_fields_0(
        NULL, (const ChunkAnimationKeys *)boss_last2_material_animations_chunk_material_animation_04_keys,
        NULL, NULL, NULL)};

#undef MATERIAL_UV
#undef MATERIAL_UV_BLOCK
#undef MATERIAL_UV_STREAM

#include "assets/Boss_Last2D/model_tracking_d.inc"

#include <include/boss/boss_finalhazard/model_tracking.h>

NJS_POINT3 boss_last2_model_tracking_positions[27];
NJS_MATRIX boss_last2_model_tracking_matrix[5];
NJS_MATRIX boss_actor_matrix_state;

extern NJS_CNK_OBJECT boss_last2_ninja_vertex_object_39;
extern NJS_CNK_OBJECT boss_last2_ninja_vertex_object_41;
extern NJS_CNK_OBJECT boss_last2_ninja_vertex_object_42;
extern NJS_CNK_OBJECT boss_last2_ninja_vertex_object_43;
extern NJS_CNK_OBJECT boss_last2_ninja_vertex_object_32;
extern NJS_CNK_OBJECT boss_last2_ninja_vertex_object_04;
extern NJS_CNK_OBJECT boss_last2_ninja_vertex_object_02;
extern NJS_CNK_OBJECT boss_last2_ninja_vertex_object_13;
extern NJS_CNK_OBJECT boss_last2_ninja_vertex_object_18;
extern NJS_CNK_OBJECT boss_last2_ninja_vertex_object_17;
extern NJS_CNK_OBJECT boss_last2_ninja_vertex_object_16;
extern NJS_CNK_OBJECT boss_last2_ninja_vertex_object_40;
extern NJS_CNK_OBJECT boss_last2_ninja_vertex_object_38;
extern NJS_CNK_OBJECT boss_last2_ninja_vertex_object_36;
extern NJS_CNK_OBJECT boss_last2_ninja_vertex_object_31;
extern NJS_CNK_OBJECT boss_last2_ninja_vertex_object_28;
extern NJS_CNK_OBJECT boss_last2_ninja_vertex_object_21;
extern NJS_CNK_OBJECT boss_last2_ninja_vertex_object_25;
extern NJS_CNK_OBJECT boss_last2_ninja_vertex_object_24;
extern NJS_CNK_OBJECT boss_last2_ninja_vertex_object_05;

f32 finalHazardTetherLengthStep = ASSET_lbl_89_data_31E0;
f32 finalHazardTetherMaximumSpeed = ASSET_lbl_89_data_31E4;
f32 finalHazardTetherAcceleration = ASSET_lbl_89_data_31E8;
f32 finalHazardTetherMaximumLength = ASSET_lbl_89_data_31EC;
s32 finalHazardPursuitShadowUvScrollSpeed = ASSET_lbl_89_data_31F0;
s32 finalHazardTetherTexturePhaseStep = ASSET_lbl_89_data_31F4;
s32 finalHazardTetherMaximumAngularSpeed = ASSET_lbl_89_data_31F8;
s32 finalHazardTetherAngularAcceleration = ASSET_lbl_89_data_31FC;

/* The model callback visits 27 records and indexes the point cache in this order. */
TrackedModelPoint boss_last2_model_tracking_tracked_model_point_values[27] = {
#include "assets/Boss_Last2D/boss_last2_model_tracking_tracked_model_point_values.inc"
    {boss_last2_model_tracking_tracked_model_point_values_fields_0(
        &boss_last2_model_tracking_positions[0], &boss_last2_ninja_vertex_object_39)},
    {boss_last2_model_tracking_tracked_model_point_values_fields_1(
        &boss_last2_model_tracking_positions[1], &boss_last2_ninja_vertex_object_41)},
    {boss_last2_model_tracking_tracked_model_point_values_fields_2(
        &boss_last2_model_tracking_positions[2], &boss_last2_ninja_vertex_object_42)},
    {boss_last2_model_tracking_tracked_model_point_values_fields_3(
        &boss_last2_model_tracking_positions[3], &boss_last2_ninja_vertex_object_43)},
    {boss_last2_model_tracking_tracked_model_point_values_fields_4(
        &boss_last2_model_tracking_positions[4], &boss_last2_ninja_vertex_object_32)},
    {boss_last2_model_tracking_tracked_model_point_values_fields_5(
        &boss_last2_model_tracking_positions[5], &boss_last2_ninja_vertex_object_04)},
    {boss_last2_model_tracking_tracked_model_point_values_fields_6(
        &boss_last2_model_tracking_positions[6], &boss_last2_ninja_vertex_object_02)},
    {boss_last2_model_tracking_tracked_model_point_values_fields_7(
        &boss_last2_model_tracking_positions[7], &boss_last2_ninja_vertex_object_13)},
    {boss_last2_model_tracking_tracked_model_point_values_fields_8(
        &boss_last2_model_tracking_positions[8], &boss_last2_ninja_vertex_object_13)},
    {boss_last2_model_tracking_tracked_model_point_values_fields_9(
        &boss_last2_model_tracking_positions[9], &boss_last2_ninja_vertex_object_18)},
    {boss_last2_model_tracking_tracked_model_point_values_fields_10(
        &boss_last2_model_tracking_positions[10], &boss_last2_ninja_vertex_object_17)},
    {boss_last2_model_tracking_tracked_model_point_values_fields_11(
        &boss_last2_model_tracking_positions[11], &boss_last2_ninja_vertex_object_16)},
    {boss_last2_model_tracking_tracked_model_point_values_fields_12(
        &boss_last2_model_tracking_positions[12], &boss_last2_ninja_vertex_object_42)},
    {boss_last2_model_tracking_tracked_model_point_values_fields_13(
        &boss_last2_model_tracking_positions[13], &boss_last2_ninja_vertex_object_41)},
    {boss_last2_model_tracking_tracked_model_point_values_fields_14(
        &boss_last2_model_tracking_positions[14], &boss_last2_ninja_vertex_object_40)},
    {boss_last2_model_tracking_tracked_model_point_values_fields_15(
        &boss_last2_model_tracking_positions[15], &boss_last2_ninja_vertex_object_39)},
    {boss_last2_model_tracking_tracked_model_point_values_fields_16(
        &boss_last2_model_tracking_positions[16], &boss_last2_ninja_vertex_object_38)},
    {boss_last2_model_tracking_tracked_model_point_values_fields_17(
        &boss_last2_model_tracking_positions[17], &boss_last2_ninja_vertex_object_38)},
    {boss_last2_model_tracking_tracked_model_point_values_fields_18(
        &boss_last2_model_tracking_positions[18], &boss_last2_ninja_vertex_object_36)},
    {boss_last2_model_tracking_tracked_model_point_values_fields_19(
        &boss_last2_model_tracking_positions[19], &boss_last2_ninja_vertex_object_32)},
    {boss_last2_model_tracking_tracked_model_point_values_fields_20(
        &boss_last2_model_tracking_positions[20], &boss_last2_ninja_vertex_object_31)},
    {boss_last2_model_tracking_tracked_model_point_values_fields_21(
        &boss_last2_model_tracking_positions[21], &boss_last2_ninja_vertex_object_31)},
    {boss_last2_model_tracking_tracked_model_point_values_fields_22(
        &boss_last2_model_tracking_positions[22], &boss_last2_ninja_vertex_object_28)},
    {boss_last2_model_tracking_tracked_model_point_values_fields_23(
        &boss_last2_model_tracking_positions[23], &boss_last2_ninja_vertex_object_21)},
    {boss_last2_model_tracking_tracked_model_point_values_fields_24(
        &boss_last2_model_tracking_positions[24], &boss_last2_ninja_vertex_object_25)},
    {boss_last2_model_tracking_tracked_model_point_values_fields_25(
        &boss_last2_model_tracking_positions[25], &boss_last2_ninja_vertex_object_24)},
    {boss_last2_model_tracking_tracked_model_point_values_fields_26(
        &boss_last2_model_tracking_positions[26], &boss_last2_ninja_vertex_object_05)},
};

#include "assets/Boss_Last2D/boss_actor.inc"

#include <include/boss/boss_finalhazard/model_tracking.h>
#include <include/boss/boss_finalhazard/recovery_context.h>
#include <include/boss/boss_finalhazard/controller.h>
#include <include/boss/boss_finalhazard/collision_tracking.h>
#include <types.h>
#include <stddef.h>

#include <samt/core.h>

#include <include/MAIN/chunk_texture_animation.h>
#include <samt/sonic/camera.h>
#include <samt/sonic/c_colli.h>
#include <samt/shinobi/sg_maloc.h>
#include <samt/ninja/njcommon.h>
#include <samt/sonic/task.h>

extern void AddVectors(const NJS_VECTOR *, const NJS_VECTOR *, NJS_VECTOR *);
extern void CCL_SetInfoCenter(task *, s32, const NJS_POINT3 *);


extern task *collision_tracking_data_task_pointer;

#include <samt/ninja/njmotion.h>

void BL2Idle(task *tp);

extern const NJS_POINT3 BossLast2CollisionTrackingPositions;
extern f32 fabsf(f32);

#include <samt/shinobi/sg_xpt.h>
#include <samt/ninja/njchunk.h>
#include <samt/ninja/njmatrix.h>

extern NJS_CNK_MODEL boss_last2_pursuit_shadow_models_model_01;
extern NJS_CNK_MODEL boss_last2_pursuit_shadow_models_model_02;
extern NJS_CNK_MODEL boss_last2_pursuit_shadow_models_model_03;

extern ChunkMaterialAnimationGC boss_last2_material_animations_chunk_material_animation_02;
extern ChunkMaterialAnimationGC boss_last2_material_animations_chunk_material_animation_01;

extern s32 finalHazardPursuitShadowUvScrollSpeed;

#include <samt/sonic/sound.h>

extern task *BL2GetBeamChild(task *, s32);
extern double __frsqrte(double);
extern NJS_MATRIX boss_actor_matrix_state;
extern void BL2CaptureModelPoints(NJS_CNK_OBJECT *);
extern void njSetChunkMotionCallback(void (*)(NJS_CNK_OBJECT *));

#include <PowerPC_EABI_Support\MSL_C\MSL_Common\rand.h>

extern const f32 BossLast2BossActorFloatConstant_01_01;
extern const f32 BossLast2BossActorFloatConstant_02_01;
extern const f32 BossLast2BossActorFloatConstant_03_01;
extern const f32 BossLast2BossActorFloatConstant_04_01;
extern const f32 BossLast2BossActorFloatConstant_05_01;

extern const f32 BossLast2BossActorFloatConstant_06_01;
extern void SubtractVectors(const NJS_VECTOR *, const NJS_VECTOR *, NJS_VECTOR *);

void SetBossVectorLength(NJS_VECTOR *source, f32 length, NJS_VECTOR *result);

#include <samt/ninja/njmath.h>

extern const f32 BossLast2BossActorFloatConstant_07_01;
extern const f32 BossLast2BossActorFloatConstant_08_01;
extern const f32 BossLast2BossActorFloatConstant_09_01;
extern const f32 BossLast2BossActorFloatConstant_10;
extern const f32 BossLast2BossActorFloatConstant_11;
extern const f32 BossLast2BossActorFloatConstant_12;
#include <MAIN/camera_position_api.h>
static_assert(offsetof(camposwk, pos) == 0);
extern f32 sqrtf(f32);
extern void BL2IkuraSmokeExec(task *);
extern void BL2IkuraSmokeExec_Destroy(task *);
extern void BL2IkuraSmokeDisp(task *);
extern void BL2GetIkuraSmokeAngles(const NJS_VECTOR *, Angle3 *);

extern const char boss_last2_bl2_ikura_smoke_exec_name[];

#include <samt/ninja/njdraw.h>
#include <samt/ninja/njtexture.h>

extern NJS_TEXLIST boss_last2_timed_effect_texture_registry_texture_list;
extern NJS_SPRITE BossLast2PursuitTasksNjsSprite;
extern void njDisableFog(void);
extern void njEnableFog(void);
extern void gjSetFog(void);
extern void __njColorBlendingMode(int, int);
extern void constant_material_set(f32, f32, f32, f32);
extern void gjDrawWorldBillboard(const NJS_SPRITE *, Int, Uint32);

void DrawBossChildRing(task *tp);

extern const f32 BossLast2BossActorFloatConstant_05;
extern const f32 BossLast2BossActorFloatConstant_06;
extern const f32 BossLast2BossActorFloatConstant_07;
extern const f32 BossLast2BossActorFloatConstant_08;
extern const NJS_VECTOR BossLast2BossActorVectors_04;

typedef struct Last2BeamChildren {
    task *first;
    task *second;
} Last2BeamChildren;

size_assert(Last2BeamChildren, 0x8);
static_assert(offsetof(taskwk, ang) + offsetof(Last2BeamChildren, first) == 0x8);
static_assert(offsetof(taskwk, ang) + offsetof(Last2BeamChildren, second) == 0xC);

s32 BL2GetWeakPointAttachment(task *);
task *CreateBL2Beam(task *, s8, const NJS_POINT3 *, const NJS_POINT3 *);

extern const NJS_POINT3 BossLast2BossActorPositions;
extern const f32 BossLast2BossActorFloatConstant_09;
extern NJS_MATRIX boss_last2_model_tracking_matrix[5];

typedef struct Last2TetherWork {
    s8 playerIndex;
    s8 kind;
    s8 segments;
    u8 lengthAlignment;
    f32 length;
    f32 limit;
    f32 speed;
    u8 texturePhasePrefix[4];
    Angle texturePhase;
    Angle angle;
    u32 angularSpeed;
    const NJS_POINT3 *anchor;
    NJS_POINT3 target;
    NJS_POINT3 nextTarget;
    NJS_POINT3 playerPosition;
    NJS_POINT3 endpointA;
    NJS_POINT3 endpointB;
    NJS_POINT3 soundPosition;
} Last2TetherWork;
size_assert(Last2TetherWork, 0x6C);
static_assert(offsetof(Last2TetherWork, speed) == 0xC);
static_assert(offsetof(Last2TetherWork, texturePhase) == 0x14);
static_assert(offsetof(Last2TetherWork, anchor) == 0x20);
static_assert(offsetof(Last2TetherWork, playerPosition) == 0x3C);
static_assert(offsetof(Last2TetherWork, endpointA) == 0x48);
extern f32 finalHazardTetherMaximumSpeed;
extern f32 finalHazardTetherAcceleration;
extern s32 finalHazardTetherTexturePhaseStep;
void njPushUnitMatrix(void);
void BL2ExtendBeam(task *tp);
void BL2RetractBeam(task *tp);
void BL2SweepBeam(task *tp);

void BL2ApplyPlayerImpulse(NJS_VECTOR *, f32);
f32 njDistanceP2L(const NJS_POINT3 *, const NJS_LINE *, NJS_POINT3 *);

extern f32 tanf(f32);
extern f32 finalHazardTetherMaximumLength;
extern f32 finalHazardTetherLengthStep;
extern const f32 BossLast2BossActorFloatConstant_01;
extern const NJS_VECTOR BossLast2BossActorVectors_01;

/* Read the stored segment length instead of emitting another literal. */
#define TETHER_SEGMENT_LENGTH (*(const f32 *)(const void *)&BossLast2BossActorFloatConstant_01)

extern const f32 BossLast2BossActorFloatConstant_01;
extern const f32 BossLast2BossActorFloatConstant_02;
extern const NJS_VECTOR BossLast2BossActorVectors_02;
extern s32 finalHazardTetherMaximumAngularSpeed;
extern s32 finalHazardTetherAngularAcceleration;
extern const f32 BossLast2BossActorFloatConstant_03;
extern const f32 BossLast2BossActorFloatConstant_04;
extern const NJS_VECTOR BossLast2BossActorVectors_03;

void BL2DrawBeamRoot(Angle angle)
{
    NJS_CNK_MODEL *model = &boss_last2_pursuit_shadow_models_model_01;
    OffsetChunkUVKeys(model, &boss_last2_material_animations_chunk_material_animation_02, 0,
                      (finalHazardPursuitShadowUvScrollSpeed * sa2GameState.stageFrameCount) &
                          0x1FFF);
    njCnkCacheDrawModel(model);
    njPushMatrixEx();
    njRotateX(0, angle);
    njCnkCacheDrawModel(&boss_last2_pursuit_shadow_models_model_02);
    njPopMatrixEx();
    model = &boss_last2_pursuit_shadow_models_model_03;
    OffsetChunkUVKeys(model, &boss_last2_material_animations_chunk_material_animation_01, 0,
                      (finalHazardPursuitShadowUvScrollSpeed * sa2GameState.stageFrameCount) &
                          0x1FFF);
    njCnkCacheDrawModel(model);
}

void BL2DrawBeamTip(Angle angle)
{
    NJS_CNK_MODEL *model = &boss_last2_pursuit_shadow_models_model_01;
    OffsetChunkUVKeys(model, &boss_last2_material_animations_chunk_material_animation_02, 0,
                      (-finalHazardPursuitShadowUvScrollSpeed * sa2GameState.stageFrameCount) &
                          0x1FFF);
    njCnkCacheDrawModel(model);
    njPushMatrixEx();
    njRotateX(0, angle);
    njCnkCacheDrawModel(&boss_last2_pursuit_shadow_models_model_02);
    njPopMatrixEx();
    model = &boss_last2_pursuit_shadow_models_model_03;
    OffsetChunkUVKeys(model, &boss_last2_material_animations_chunk_material_animation_01, 0,
                      (-finalHazardPursuitShadowUvScrollSpeed * sa2GameState.stageFrameCount) &
                          0x1FFF);
    njCnkCacheDrawModel(model);
}

void BL2DrawBeamMiddle(void)
{
    NJS_CNK_MODEL *model = &boss_last2_pursuit_effect_models_model_01;
    OffsetChunkUVKeys(model, &boss_last2_material_animations_chunk_material_animation_04, 0,
                      (finalHazardPursuitShadowUvScrollSpeed * sa2GameState.stageFrameCount) &
                          0x1FFF);
    njCnkCacheDrawModel(model);
    model = &boss_last2_pursuit_effect_models_model_02;
    OffsetChunkUVKeys(model, &boss_last2_material_animations_chunk_material_animation_03, 0,
                      (finalHazardPursuitShadowUvScrollSpeed * sa2GameState.stageFrameCount) &
                          0x1FFF);
    njCnkCacheDrawModel(model);
}
/** Keep the beam target on the active fighter's side and leave space between the tip and its target. */
void BL2GetBeamTarget(const NJS_POINT3 *anchor, const NJS_POINT3 *target, NJS_POINT3 *result)
{
    NJS_POINT3 limited;
    NJS_VECTOR difference;
    f32 distance;
    f32 length;

    if (anchor != NULL) {
        limited = *target;
        if (BossLast2TransitionTaskLast2TransitionPointer->player == 0) {
            if (target->z < 0.0f)
                limited.z = 0.0f;
        } else if (target->z > 0.0f) {
            limited.z = 0.0f;
        }
        if (target->x < -300.0f)
            limited.x = -300.0f;
        SubtractVectors(anchor, &limited, &difference);
        distance = njScalor(&difference);
        if (distance > 600.0f)
            length = distance - 400.0f;
        else if (distance < 400.0f)
            length = distance / 2.0f;
        else
            length = 200.0f;
        SetBossVectorLength(&difference, length, &difference);
        AddVectors(&limited, &difference, result);
    }
}
/** Keep the beam's aim above or below the sloped arena boundary according to its launch side. */
void BL2ClampBeamTargetHeight(const NJS_POINT3 *origin, NJS_POINT3 *target)
{
    f32 x;
    f32 boundary;

    if (!(fabsf(target->z) > 600.0f)) {
        if (target->x > -300.0f)
            x = target->x;
        else
            x = -300.0f;
        boundary = x * tanf(0.5235667f);
        if (origin->y > 0.0f) {
            if (target->y < boundary)
                target->y = boundary;
        } else if (target->y > boundary) {
            target->y = boundary;
        }
    }
}

void BL2GetBeamAimAngles(const NJS_POINT3 *origin, const NJS_POINT3 *target, Angle3 *angles)
{
    NJS_VECTOR direction;
    f32 ratio;
    f32 distance;
    f32 secondInverse;

    SubtractVectors(target, origin, &direction);
    distance = njScalor(&direction);
    if (0.0f != distance) {
        angles->y = (Angle)(10430.38043493439 * (f64)atan2f(direction.x, direction.z));
        ratio = 1.0f / sqrtf(distance);
        secondInverse = 1.0f / sqrtf(distance);
        distance = secondInverse * ratio;
        angles->x = (Angle)(10430.38043493439 * (f64)asinf(-direction.y * distance));
    }
}

#include <boss/boss_finalhazard/sqrtf.h>

const NJS_VECTOR BossLast2BossActorVectors_01 = {ASSET_BossLast2BossActorVectors_01};
const f32 BossLast2BossActorFloatConstant_01 = ASSET_BossLast2BossActorFloatConstant_01;
/** Grow the beam toward its target and choose a hold or moving sweep when it reaches full length. */
void BL2ExtendBeam(task *tp)
{
    taskwk *work = tp->twp;
    Last2TetherWork *aux = (Last2TetherWork *)tp->awp;
    NJS_VECTOR vector;
    f32 progress;

    SE_CallV2_Timer(6, tp, 1, 120, 5, &work->pos);
    SE_CallV2_Timer(7, tp, 1, 10, 5, &aux->soundPosition);
    if (work->pos.y < 0.0f)
        SE_SetVoicePan((taskwk *)tp, 7, 0);
    else
        SE_SetVoicePitch(tp, 7, 0x3000);
    SE_CallV2_Timer(8, tp, 1, 120, 5, &work->pos);
    if (work->pos.y < 0.0f)
        SE_SetVoicePan((taskwk *)tp, 7, 0);
    else
        SE_SetVoicePitch(tp, 7, 0x3000);

    aux->length += finalHazardTetherLengthStep;
    if (aux->segments == 2) {
        work->scl.x = (0.5f * aux->length) * SQ(1.0f / sqrtf(TETHER_SEGMENT_LENGTH));
        if (work->scl.x >= 1.0f) {
            ++aux->segments;
            work->scl.x -= 1.0f;
        }
    } else {
        work->scl.x +=
            finalHazardTetherLengthStep * SQ(1.0f / sqrtf(TETHER_SEGMENT_LENGTH));
        progress = aux->length;
        if (progress >= aux->limit) {
            aux->length = aux->limit;
            work->scl.x = (aux->length - TETHER_SEGMENT_LENGTH * (f32)(aux->segments - 1)) *
                          SQ(1.0f / sqrtf(TETHER_SEGMENT_LENGTH));
            if (aux->kind == 0) {
                work->wtimer = 18;
                work->mode = 1;
            } else {
                aux->angle = 0;
                aux->angularSpeed = 0;
                aux->nextTarget = aux->target;
                work->mode = 2;
            }
        } else if (progress > TETHER_SEGMENT_LENGTH * (f32)aux->segments) {
            ++aux->segments;
            work->scl.x = (aux->length - TETHER_SEGMENT_LENGTH * (f32)(aux->segments - 1)) *
                          SQ(1.0f / sqrtf(TETHER_SEGMENT_LENGTH));
        }
    }

    vector = BossLast2BossActorVectors_01;
    vector.x = -aux->length;
    njPushUnitMatrix();
    njRotateY(NULL, work->ang.y);
    njRotateX(NULL, work->ang.x);
    njRotateY(NULL, 0x4000);
    njCalcVector(NULL, &vector, &vector);
    njPopMatrix(1);
    AddVectors(&work->pos, &vector, &aux->endpointB);
}
/** Hold the extended beam briefly before sweeping or retracting according to its attack pattern. */
void BL2HoldBeam(task *tp)
{
    taskwk *work = tp->twp;
    u8 *aux = (u8 *)tp->awp;
    SE_CallV2_Timer(7, tp, 1, 10, 5, (NJS_POINT3 *)(aux + 0x60));
    if (work->pos.y < 0.0f)
        SE_SetVoicePan((taskwk *)tp, 7, 0);
    else
        SE_SetVoicePitch(tp, 7, 12288);
    SE_CallV2_Timer(8, tp, 1, 120, 5, &work->pos);
    if (work->pos.y < 0.0f)
        SE_SetVoicePan((taskwk *)tp, 7, 0);
    else
        SE_SetVoicePitch(tp, 7, 12288);
    SE_CallV2_Timer(6, tp, 1, 60, 5, &work->pos);
    if (--work->wtimer == 0) {
        if ((s8)aux[1] == 0)
            work->mode = 3;
        else {
            work->mode = 2;
            *(u32 *)(aux + 0x18) = 0;
            *(u32 *)(aux + 0x1C) = 0;
            *(NJS_POINT3 *)(aux + 0x30) = *(NJS_POINT3 *)(aux + 0x24);
        }
    }
}
/** Shorten the beam segment by segment and mark it stopped after a stop request. */
void BL2RetractBeam(task *tp)
{
    taskwk *work = tp->twp;
    Last2TetherWork *aux = (Last2TetherWork *)tp->awp;
    NJS_VECTOR vector;

    SE_CallV2_Timer(7, tp, 1, 10, 5, &aux->soundPosition);
    if (work->pos.y < 0.0f)
        SE_SetVoicePan((taskwk *)tp, 7, 0);
    else
        SE_SetVoicePitch(tp, 7, 0x3000);
    SE_CallV2_Timer(8, tp, 1, 120, 5, &aux->endpointA);
    if (work->pos.y < 0.0f)
        SE_SetVoicePan((taskwk *)tp, 7, 0);
    else
        SE_SetVoicePitch(tp, 7, 0x3000);

    aux->length = aux->length - finalHazardTetherLengthStep;
    if (aux->segments == 2) {
        work->scl.x = (0.5f * aux->length) * ((1.0f / sqrtf(TETHER_SEGMENT_LENGTH)) *
                                              (1.0f / sqrtf(TETHER_SEGMENT_LENGTH)));
        if (work->scl.x <= BossLast2BossActorFloatConstant_02) {
            work->wtimer = 30;
            work->scl.x = 0.0f;
            aux->length = 0.0f;
            work->mode = 4;
            work->smode = 0;
            if (work->flag & 0x100)
                work->flag |= 0x200;
        }
    } else {
        work->scl.x -=
            finalHazardTetherLengthStep *
            ((1.0f / sqrtf(TETHER_SEGMENT_LENGTH)) * (1.0f / sqrtf(TETHER_SEGMENT_LENGTH)));
        if (aux->length <= TETHER_SEGMENT_LENGTH * (f32)(aux->segments - 1)) {
            --aux->segments;
            if (aux->segments == 2) {
                work->scl.x = (0.5f * aux->length) * ((1.0f / sqrtf(TETHER_SEGMENT_LENGTH)) *
                                                      (1.0f / sqrtf(TETHER_SEGMENT_LENGTH)));
            } else {
                work->scl.x =
                    (aux->length - TETHER_SEGMENT_LENGTH * (f32)(aux->segments - 1)) *
                    ((1.0f / sqrtf(TETHER_SEGMENT_LENGTH)) * (1.0f / sqrtf(TETHER_SEGMENT_LENGTH)));
            }
        }
    }

    vector = BossLast2BossActorVectors_02;
    vector.x = -(finalHazardTetherMaximumLength - aux->length);
    njPushUnitMatrix();
    njRotateY(NULL, work->ang.y);
    njRotateX(NULL, work->ang.x);
    njRotateY(NULL, 0x4000);
    njCalcVector(NULL, &vector, &vector);
    njPopMatrix(1);
    AddVectors(&work->pos, &vector, &aux->endpointA);
}
/** Wait between passes, then aim the next beam at the current fighter if the attack can continue. */
void BL2RetargetBeam(task *tp)
{
    taskwk *work = tp->twp;
    Last2TetherWork *aux = (Last2TetherWork *)tp->awp;

    if (!(work->flag & 0x200))
        SE_CallV2_Timer(6, tp, 1, 120, 5, &work->pos);
    if (BossLast2TransitionTaskLast2TransitionPointer->phase == 0 && (s8)BL2GetResetFlag() != 1) {
        if (!(work->flag & 0x100)) {
            if (--work->wtimer == 0) {
                BL2GetBeamTarget(aux->anchor, &playertwp[aux->playerIndex]->pos, &aux->target);
                BL2ClampBeamTargetHeight(&work->pos, &aux->target);
                BL2GetBeamAimAngles(&work->pos, &aux->target, &work->ang);
                aux->endpointA = work->pos;
                aux->endpointB = work->pos;
                work->mode = 0;
                work->smode = 0;
            }
        } else {
            work->flag |= 0x200;
        }
    }
}
/** Advance the beam's sweep along its orbit while turning toward the moving target. */
void BL2SweepBeam(task *tp)
{
    taskwk *work = tp->twp;
    Last2TetherWork *aux = (Last2TetherWork *)tp->awp;
    u8 framePad[56]; // stack padding
    NJS_POINT3 target;
    NJS_POINT3 base;
    NJS_VECTOR orbit;
    NJS_VECTOR axis;
    NJS_VECTOR delta;
    NJS_VECTOR vector;
    f32 speed;
    u32 angularSpeed;
    s32 angle;

    SE_CallV2_Timer(7, tp, 1, 10, 5, &aux->soundPosition);
    if (work->pos.y < 0.0f)
        SE_SetVoicePan((taskwk *)tp, 7, 0);
    else
        SE_SetVoicePitch(tp, 7, 0x3000);
    SE_CallV2_Timer(6, tp, 1, 60, 5, &work->pos);
    if ((s8)BL2GetResetFlag() == 0) {
        BL2GetBeamTarget(aux->anchor, &aux->playerPosition, &aux->nextTarget);
        BL2ClampBeamTargetHeight(&work->pos, &aux->nextTarget);
    }

    target = aux->nextTarget;
    if (work->pos.y > aux->anchor->y)
        target.y += BossLast2BossActorFloatConstant_03;
    else
        target.y -= BossLast2BossActorFloatConstant_03;
    base = aux->endpointA;
    axis.x = target.x - base.x;
    axis.y = target.y - base.y;
    axis.z = target.z - base.z;
    njUnitVector(&axis);
    orbit.x = 0.0f;
    if (work->pos.y > 0.0f)
        orbit.y = BossLast2BossActorFloatConstant_04;
    else
        orbit.y = BossLast2BossActorFloatConstant_03;
    orbit.z = 0.0f;
    angle = aux->angle;
    njPushUnitMatrix();
    njTranslateEx(&target);
    njRotate(NULL, &axis, angle);
    njCalcPoint(NULL, &orbit, &orbit);
    njPopMatrixEx();

    if (PointDistance(&aux->target, &orbit) > (speed = aux->speed)) {
        SubtractVectors(&orbit, &aux->target, &delta);
        SetBossVectorLength(&delta, speed, &delta);
        njAddVector(&aux->target, &delta);
    } else {
        aux->target = orbit;
    }
    BL2ClampBeamTargetHeight(&work->pos, &aux->target);
    BL2GetBeamAimAngles(&work->pos, &aux->target, &work->ang);

    vector = BossLast2BossActorVectors_03;
    vector.x = -aux->length;
    njPushUnitMatrix();
    njRotateY(NULL, work->ang.y);
    njRotateX(NULL, work->ang.x);
    njRotateY(NULL, 0x4000);
    njCalcVector(NULL, &vector, &vector);
    njPopMatrix(1);
    AddVectors(&work->pos, &vector, &aux->endpointB);

    angularSpeed = aux->angularSpeed;
    if (angularSpeed < finalHazardTetherMaximumAngularSpeed) {
        aux->angularSpeed = angularSpeed + finalHazardTetherAngularAcceleration;
        if (aux->angularSpeed > finalHazardTetherMaximumAngularSpeed)
            aux->angularSpeed = finalHazardTetherMaximumAngularSpeed;
    }
    aux->angle += aux->angularSpeed;
    if (aux->angle > 0x10000)
        aux->angle -= 0x10000;
    if (work->flag & 0x100)
        work->mode = 3;
}
/** Find the nearest point on the finite beam for its sound and apply knockback if the player is within reach. */
void BL2CheckBeamCollision(task *tp)
{
    Last2TetherWork *aux = (Last2TetherWork *)tp->awp;
    NJS_VECTOR direction;
    NJS_LINE line;
    NJS_POINT3 closest;
    f32 playerDistance;
    f32 length;
    f32 startDistance;
    f32 endDistance;

    if (0.0f != aux->length &&
        !(playertwp[BossLast2TransitionTaskLast2TransitionPointer->player]->flag & 4)) {
        SubtractVectors(&aux->endpointB, &aux->endpointA, &direction);
        line.px = aux->endpointA.x;
        line.py = aux->endpointA.y;
        line.pz = aux->endpointA.z;
        line.vx = direction.x;
        line.vy = direction.y;
        line.vz = direction.z;
        playerDistance = njDistanceP2L(&playertwp[aux->playerIndex]->pos, &line, &closest);
        length = njScalor(&direction);
        startDistance = PointDistance(&aux->endpointA, &closest);
        endDistance = PointDistance(&aux->endpointB, &closest);
        if (length < startDistance) {
            aux->soundPosition = aux->endpointB;
            return;
        }
        if (length < endDistance) {
            aux->soundPosition = aux->endpointA;
            return;
        }
        aux->soundPosition = closest;
        if (!(playerDistance > BossLast2BossActorFloatConstant_05)) {
            BL2ApplyPlayerImpulse(NULL, BossLast2BossActorFloatConstant_06);
            if ((s8)BL2IsModeLocked() != 1) {
                playertwp[BossLast2TransitionTaskLast2TransitionPointer->player]->flag |= 4;
                BL2StartResetTimer();
            }
        }
    }
}
/** Run the beam phases and slow its tracking while the player recovers from a hit. */
void BL2BeamExec(task *tp)
{
    taskwk *work = tp->twp;
    Last2TetherWork *aux = (Last2TetherWork *)tp->awp;
    f32 speed;

    if ((s8)sa2GameState.timeStopMask == 0) {
        switch (work->mode) {
        case 0:
            BL2ExtendBeam(tp);
            break;
        case 1:
            BL2HoldBeam(tp);
            break;
        case 2:
            BL2SweepBeam(tp);
            break;
        case 3:
            BL2RetractBeam(tp);
            break;
        case 4:
            BL2RetargetBeam(tp);
            break;
        }
        if ((s8)BL2GetResetFlag() == 0) {
            speed = aux->speed;
            if (speed < finalHazardTetherMaximumSpeed) {
                aux->speed = speed + finalHazardTetherAcceleration;
                if (aux->speed > finalHazardTetherMaximumSpeed)
                    aux->speed = finalHazardTetherMaximumSpeed;
            }
        }
        if (BossLast2TransitionTaskLast2TransitionPointer->phase == 0 &&
            (s8)BL2GetResetFlag() == 0) {
            aux->playerPosition =
                playertwp[BossLast2TransitionTaskLast2TransitionPointer->player]->pos;
        } else if ((s8)BL2GetResetFlag() == 1) {
            aux->angularSpeed = (s32)((s32)aux->angularSpeed * BossLast2BossActorFloatConstant_07);
            aux->speed *= BossLast2BossActorFloatConstant_07;
        }
        aux->texturePhase += finalHazardTetherTexturePhaseStep;
        BL2CheckBeamCollision(tp);
    }
}

void BL2BeamDisp(task *tp)
{
    taskwk *work = tp->twp;
    const Last2TetherWork *aux = (const Last2TetherWork *)tp->awp;
    NJS_POINT3 position;
    NJS_VECTOR vector;
    f32 scale;
    s8 i;

    ApplyIndexedLight(9);
    njSetTexture(&boss_last2_timed_effect_texture_registry_texture_list);
    njPushMatrixEx();
    position = aux->endpointA;
    for (i = 0; i < aux->segments; ++i) {
        if (aux->segments > 2) {
            if (i == aux->segments - 2)
                scale = work->scl.x;
            else
                scale = 1.0f;
        } else {
            scale = work->scl.x;
        }
        if (scale > 0.0f) {
            njPushMatrixEx();
            njTranslateEx(&position);
            njRotateY(NULL, work->ang.y);
            njRotateX(NULL, work->ang.x);
            njRotateY(NULL, 0x4000);
            if (i == 0) {
                njScale(NULL, scale, 1.0f, 1.0f);
                BL2DrawBeamRoot(aux->texturePhase);
            } else if (i == aux->segments - 1) {
                njTranslate(NULL, BossLast2BossActorFloatConstant_08 * scale, 0.0f, 0.0f);
                njRotateZ(NULL, 0x8000);
                njScale(NULL, scale, 1.0f, 1.0f);
                BL2DrawBeamTip(aux->texturePhase);
            } else {
                njScale(NULL, scale, 1.0f, 1.0f);
                BL2DrawBeamMiddle();
            }
            njPopMatrixEx();
        }
        njPushUnitMatrix();
        vector = BossLast2BossActorVectors_04;
        vector.x = BossLast2BossActorFloatConstant_08 * scale;
        njRotateY(NULL, work->ang.y);
        njRotateX(NULL, work->ang.x);
        njRotateY(NULL, 0x4000);
        njCalcVector(NULL, &vector, &vector);
        njAddVector(&position, &vector);
        njPopMatrixEx();
    }
    njPopMatrixEx();
}



void BL2BeamDestroy(task *tp)
{
}


task *CreateBL2Beam(task *parent, s8 kind, const NJS_POINT3 *position, const NJS_POINT3 *anchor)
{
    task *tp;
    taskwk *work;
    Last2TetherWork *aux;

    if (parent == NULL)
        return NULL;
    tp = CreateChildTask(2, BL2BeamExec, parent);
    if (tp == NULL)
        return NULL;
    work = tp->twp;
    tp->disp = BL2BeamDisp;
    tp->dest = BL2BeamDestroy;
    aux = syCalloc(1, sizeof(*aux));
    if (aux == NULL) {
        DestroyTask(tp);
        return NULL;
    }
    tp->awp = (anywk *)aux;
    work->pos = *position;
    work->scl.x = 0.0f;
    aux->segments = 2;
    aux->length = 0.0f;
    aux->kind = kind;
    aux->limit = finalHazardTetherMaximumLength;
    work->wtimer = 1;
    work->mode = 4;
    aux->playerIndex = BossLast2TransitionTaskLast2TransitionPointer->player;
    aux->anchor = anchor;
    aux->endpointA = work->pos;
    aux->endpointB = work->pos;
    aux->playerPosition = playertwp[BossLast2TransitionTaskLast2TransitionPointer->player]->pos;
    BL2GetBeamTarget(aux->anchor, &aux->playerPosition, &aux->target);
    BL2ClampBeamTargetHeight(&work->pos, &aux->target);
    BL2GetBeamAimAngles(&work->pos, &aux->target, &work->ang);
    return tp;
}

void BL2RequestBeamStop(task *tp)
{
    taskwk *work;
    void *aux;
    if (tp) {
        work = tp->twp;
        aux = tp->awp;
        if (!work || !aux)
            return;
        work->flag |= 0x100;
    }
}

s32 BL2IsBeamStopped(task *tp)
{
    taskwk *work;
    void *aux;
    if (!tp)
        return -1;
    work = tp->twp;
    aux = tp->awp;
    if (!work || !aux)
        return -1;
    if (work->flag & 0x200)
        return 1;
    return 0;
}

task *BL2GetBeamChild(task *tp, s32 selector)
{
    // DEV: Four callers pass 0 or 1; both loops use the beam count, which is always 1 or 2.
    task *child;

    if ((s8)selector == 0)
        child = ((Last2BeamChildren *)&tp->twp->ang)->first;
    if ((s8)selector == 1)
        child = ((Last2BeamChildren *)&tp->twp->ang)->second;
    return child;
}

void BL2BeamControlExec(task *tp)
{
    task *first = BL2GetBeamChild(tp, 0);
    task *second = BL2GetBeamChild(tp, 1);
    /* Both beam handles are fetched before the pause checks. */
    if ((s8)sa2GameState.timeStopMask != 0)
        return;
    if ((s8)sa2GameState.objectUpdatesSuspended != 0)
        return;
}

void BL2BeamControlDestroy(task *tp)
{
    taskwk *work = tp->twp;
    task *first = BL2GetBeamChild(tp, 0);
    task *second = BL2GetBeamChild(tp, 1);

    if (first != NULL) {
        FreeTask(first);
        ((Last2BeamChildren *)&work->ang)->first = NULL;
    }
    if (second != NULL) {
        FreeTask(second);
        ((Last2BeamChildren *)&work->ang)->second = NULL;
    }
}

task *CreateBL2BeamControl(task *parent, const LastBossBeamRequest *request)
{
    task *tp;
    taskwk *work;
    const NJS_POINT3 *anchor;

    if (parent == NULL)
        return NULL;
    tp = CreateChildTask(2, BL2BeamControlExec, parent);
    if (tp == NULL)
        return NULL;
    tp->dest = BL2BeamControlDestroy;
    work = tp->twp;
    work->smode = request->count;
    anchor = &request->actor->twp->pos;
    if (request->count == 1) {
        if (request->second != NULL) {
            if ((s8)BL2GetWeakPointAttachment(request->actor) == 0)
                ((Last2BeamChildren *)&work->ang)->first =
                    CreateBL2Beam(parent, request->side, request->first, anchor);
            else
                ((Last2BeamChildren *)&work->ang)->first =
                    CreateBL2Beam(parent, request->side, request->second, anchor);
            ((Last2BeamChildren *)&work->ang)->second = NULL;
        } else {
            ((Last2BeamChildren *)&work->ang)->first =
                CreateBL2Beam(parent, request->side, request->first, anchor);
            ((Last2BeamChildren *)&work->ang)->second = NULL;
        }
    } else {
        ((Last2BeamChildren *)&work->ang)->first =
            CreateBL2Beam(parent, request->side, request->first, anchor);
        if (request->second != NULL)
            ((Last2BeamChildren *)&work->ang)->second =
                CreateBL2Beam(parent, request->side, request->second, anchor);
        else
            ((Last2BeamChildren *)&work->ang)->second = NULL;
    }
    return tp;
}

void BL2StopBeamChildren(task *tp)
{
    if (tp) {
        taskwk *work = tp->twp;
        s32 index;
        for (index = 0; (s8)index < work->smode; index++)
            BL2RequestBeamStop(BL2GetBeamChild(tp, index));
    }
}

s32 BL2GetLastBeamStatus(task *tp)
{
    s8 result = 0;
    taskwk *work;
    s32 i;
    if (!tp)
        return -1;
    work = tp->twp;
    for (i = 0; (s8)i < work->smode; i++) {
        result = (s8)BL2IsBeamStopped(BL2GetBeamChild(tp, i));
    }
    return result;
}


const NJS_VECTOR BossLast2BossActorVectors_02 = {ASSET_BossLast2BossActorVectors_02};
const f32 BossLast2BossActorFloatConstant_02 = ASSET_BossLast2BossActorFloatConstant_02;
const NJS_VECTOR BossLast2BossActorVectors_03 = {ASSET_BossLast2BossActorVectors_03};
const f32 BossLast2BossActorFloatConstant_03 = ASSET_BossLast2BossActorFloatConstant_03;
const f32 BossLast2BossActorFloatConstant_04 = ASSET_BossLast2BossActorFloatConstant_04;
const f32 BossLast2BossActorFloatConstant_05 = ASSET_BossLast2BossActorFloatConstant_05;
const f32 BossLast2BossActorFloatConstant_06 = ASSET_BossLast2BossActorFloatConstant_06;
const f32 BossLast2BossActorFloatConstant_07 = ASSET_BossLast2BossActorFloatConstant_07;
const NJS_VECTOR BossLast2BossActorVectors_04 = {ASSET_BossLast2BossActorVectors_04};
const f32 BossLast2BossActorFloatConstant_08 = ASSET_BossLast2BossActorFloatConstant_08;
const NJS_POINT3 BossLast2BossActorPositions = {ASSET_BossLast2BossActorPositions};
const f32 BossLast2BossActorFloatConstant_09 = ASSET_BossLast2BossActorFloatConstant_09;
