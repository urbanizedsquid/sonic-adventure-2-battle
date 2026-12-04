#include <MAIN/texture_list_load_api.h>
#ifndef STAGE54_GHOST_PRIVATE_H
#define STAGE54_GHOST_PRIVATE_H
#include <MAIN/player_nearest_api.h>
#include <MAIN/enemy_local.h>
#include <samt/sonic/reform.h>
#include <samt/sonic/sound.h>

/* Complete 0x210-byte engine allocation, with the ghost's consumed state. */
struct EnemyWork {
    NJS_VECTOR velocity;
    NJS_VECTOR acceleration;
    u8 opaqueBytesBeforeOrbitAngle[4];
    Angle orbitAngle;
    u8 opaqueBytesBeforeAngularVelocity[8];
    Angle angularVelocity;
    u8 opaqueBytesBeforePlayerIndex[0x18];
    s8 playerIndex;
    u8 opaqueBytesBeforeEffectFrame;
    s8 effectFrame;
    u8 opaqueBytesBeforeActivationDelay;
    s16 activationDelay;
    s16 opaqueHalfwordBeforeMovementFlags;
    s16 movementFlags;
    s16 textureFrame;
    s16 blinkTimer;
    u8 opaqueBytesBeforeHomePosition[6];
    NJS_POINT3 homePosition;
    NJS_POINT3 targetPosition;
    NJS_POINT3 homeOffset;
    NJS_POINT3 previousPosition;
    u8 opaqueBytesBeforeModelScale[0x10];
    f32 modelScale;
    u8 opaqueBytesBeforeDeformation[0x10];
    f32 deformation[4];
    EnemyPhysics physics;
    u8 opaqueBytesBeforeTargetAngularVelocity[8];
    Angle targetAngularVelocity;
    s32 opaqueWordAfterTargetAngularVelocity;
    s32 opaqueWordBeforeViewAngle;
    Angle viewAngle;
    f32 viewRangeSquared;
    f32 nearRangeSquared;
    EnemyAnimation animation;
};

/* Three real animation records and their separately allocated reform owners. */
typedef struct GhostResources {
    EnemyAnimation segments[3];
    reformwk *resources[3];
} GhostResources;
typedef struct OrbitSteering {
    f32 radius;
    Angle facing;
} OrbitSteering;
size_assert(EnemyWork, 0x210);
size_assert(EnemyAnimation, 0x30);
size_assert(reformwk, 0x13C);
size_assert(GhostResources, 0x9C);
size_assert(OrbitSteering, 8);
static_assert(OFFSET_OF(GhostResources, resources) == 0x90);
static_assert(OFFSET_OF(EnemyAnimation, request) == 0x13);
static_assert(OFFSET_OF(EnemyAnimation, object) == 0x1C);
static_assert(OFFSET_OF(EnemyWork, orbitAngle) == 0x1C);
static_assert(OFFSET_OF(EnemyWork, angularVelocity) == 0x28);
static_assert(OFFSET_OF(EnemyWork, activationDelay) == 0x48);
static_assert(OFFSET_OF(EnemyWork, textureFrame) == 0x4E);
static_assert(OFFSET_OF(EnemyWork, blinkTimer) == 0x50);
static_assert(OFFSET_OF(EnemyWork, homePosition) == 0x58);
static_assert(OFFSET_OF(EnemyWork, deformation) == 0xAC);
static_assert(OFFSET_OF(EnemyWork, physics) == 0xBC);
static_assert(OFFSET_OF(EnemyWork, physics.vertical_offset) == 0xD0);
static_assert(OFFSET_OF(EnemyWork, physics.contacts.pos.y) == 0xF8);
static_assert(OFFSET_OF(EnemyWork, physics.contacts.hit[2].onpos) == 0x150);
static_assert(OFFSET_OF(EnemyWork, targetAngularVelocity) == 0x1C8);
static_assert(OFFSET_OF(EnemyWork, animation) == 0x1E0);
static_assert(OFFSET_OF(EnemyWork, animation.request) == 0x1F3);
static_assert(OFFSET_OF(task, ocp) == 0x30);
static_assert(OFFSET_OF(playerwk, basechar) == 1);
static_assert(OFFSET_OF(playerwk, character) == 3);
static_assert(OFFSET_OF(Sa2GameState, timeStopMask) == 0x37);
static_assert(OFFSET_OF(colliwk, info) == 0xC);
static_assert(OFFSET_OF(CCL_INFO, center) == 8);

/* Interior fields used by these Original ghost routines. */
static_assert(OFFSET_OF(EnemyWork, velocity) == 0x0);
static_assert(OFFSET_OF(EnemyWork, acceleration) == 0xC);
static_assert(OFFSET_OF(EnemyWork, movementFlags) == 0x4C);
static_assert(OFFSET_OF(EnemyWork, targetPosition) == 0x64);
static_assert(OFFSET_OF(EnemyWork, homeOffset) == 0x70);
static_assert(OFFSET_OF(EnemyWork, previousPosition) == 0x7C);
static_assert(OFFSET_OF(EnemyWork, modelScale) == 0x98);
static_assert(OFFSET_OF(EnemyWork, viewAngle) == 0x1D4);
static_assert(OFFSET_OF(EnemyWork, viewRangeSquared) == 0x1D8);
static_assert(OFFSET_OF(EnemyWork, nearRangeSquared) == 0x1DC);
static_assert(OFFSET_OF(GhostResources, segments) == 0);
static_assert(OFFSET_OF(EnemyAnimation, frame) == 0);
static_assert(OFFSET_OF(reformwk, mode) == 0x0);
static_assert(OFFSET_OF(reformwk, inten) == 0x4);
static_assert(OFFSET_OF(reformwk, freq) == 0x8);
static_assert(OFFSET_OF(reformwk, phase) == 0xC);
static_assert(OFFSET_OF(reformwk, speed) == 0x10);
static_assert(OFFSET_OF(reformwk, workobj) == 0x18);
static_assert(OFFSET_OF(OrbitSteering, radius) == 0);
static_assert(OFFSET_OF(OrbitSteering, facing) == 4);

extern NJS_TEXLIST pyramid_cave_2p_ghost_model_and_motion_texture_list_01;
extern NJS_TEXLIST pyramid_cave_2p_ghost_model_and_motion_texture_list_02;
extern NJS_TEXLIST pyramid_cave_2p_ghost_model_and_motion_texture_list_03;
extern NJS_CNK_OBJECT pyramid_cave_2p_ghost_model_group_object_01;
extern NJS_CNK_OBJECT pyramid_cave_2p_ghost_model_group_object_04;
extern NJS_CNK_OBJECT pyramid_cave_2p_ghost_model_group_object_07;
extern NJS_MOTION pyramid_cave_2p_vector_track_motion_motion_01;
extern NJS_MOTION pyramid_cave_2p_vector_track_motion_motion_02;
extern NJS_MOTION pyramid_cave_2p_vector_track_motion_motion_03;
extern NJS_MOTION pyramid_cave_2p_vector_track_motion_motion_04;
extern NJS_MOTION pyramid_cave_2p_vector_track_motion_motion_05;
extern NJS_MOTION pyramid_cave_2p_vector_track_motion_motion_06;
extern CCL_INFO pyramid_cave_2p_vector_track_motion_collision_shapes[6];
extern NJS_CNK_OBJECT *pyramid_cave_2p_vector_track_motion_object_table_01[1];
extern NJS_CNK_OBJECT *pyramid_cave_2p_vector_track_motion_object_table_02[3];
extern NJS_CNK_OBJECT *pyramid_cave_2p_vector_track_motion_object_table_03[3];
extern NJS_CNK_OBJECT *pyramid_cave_2p_vector_track_motion_object_table_04[3];
extern NJS_CNK_OBJECT *pyramid_cave_2p_vector_track_motion_object_table_05[3];
extern char stg54_e_ghostex_name[10];
extern char stg54_e_ghostex2_name[11];
extern char stg54_e_ghostex3_name[11];
extern char stg54_man_tex_name_04[7];
/* Consumed pointer word in the retained Original BSS owner; no storage here. */
extern task *pyramid_cave_2p_ghost_private_task_pointer;
extern s8 defaultObjectLightIndex;
void GhostTextureTaskDest(task *);
static void ManTex(task *);
void AL_CreateSphericalParticleBurst(const NJS_POINT3 *, f32, f32, f32);
reformwk *CreateReformWork(NJS_CNK_OBJECT *);
void FreeReformWork(reformwk *);
void UpdateReformVertices(reformwk *);
void SaveControl3D(void);
void LoadControl3D(void);
void OffConstantAttr(u32, u32);
void njCnkDrawCachedShapeMotion(NJS_CNK_OBJECT *, NJS_MOTION *, NJS_MOTION *, f32);
void SetPlayerRumblePulsed(s32, s32, s32, s32);
void voice_play_priority_2(s32);
f32 fabsf(f32);
f32 atan2f(f32 y, f32 x);
f32 powf(f32 value, f32 exponent);
void Dead(task *);
Angle SubAngle(Angle, Angle);
s32 player_touch_attacks(task *);
extern PlayerNearestLookup FindNearestPlayerIndex;
void ApplyIndexedLight(s32);
void AddEnemyTechniqueScore(s32);
void njCnkDrawCachedMotion(NJS_CNK_OBJECT *, NJS_MOTION *, f32);



void GhostSetOrbitReform(reformwk *control);
void GhostSetInitialDamageFormReform(reformwk *control);
void GhostSetSecondDamageFormReform(reformwk *control);
void GhostSetStandardReform(reformwk *control);
void GhostSetReactiveReform(reformwk *control);
void GhostInitialize(task *tp,taskwk *work);
void GhostUpdateFacing(taskwk *work,EnemyWork *enemy);
void GhostUpdateHomeRangeFlag(taskwk *work,EnemyWork *enemy);
void GhostFadeAndRemove(task *task,taskwk *work,EnemyWork *enemy);
void GhostFollowGrabbedPlayer(int player,taskwk *work);
void GhostCheckGrabAndDamage(task *tp,taskwk *work,EnemyWork *enemy);
void GhostUpdatePlayerDetection(taskwk *work,EnemyWork *enemy);
void GhostUpdateLocalMotion(taskwk *work,EnemyWork *enemy);
void GhostUpdateOrbit(taskwk *work,EnemyWork *enemy);
void GhostCoast(taskwk *work,EnemyWork *enemy);
void GhostDestroy(task *task);
void GhostFreeTask(task *task);
void GhostStartScare(taskwk *work,EnemyWork *enemy);
void GhostWaitToScare(task *task,taskwk *work,EnemyWork *enemy);
void GhostUpdateRoaming(task *tp,taskwk *work,EnemyWork *enemy);
void GhostUpdateChaseAndReset(task *tp,taskwk *work,EnemyWork *enemy);
void GhostUpdateGrabApproach(task *tp,taskwk *work,EnemyWork *enemy);
void GhostUpdateOrbitAttack(task *tp,taskwk *work,EnemyWork *enemy);
void GhostFadeAfterScare(taskwk *work,EnemyWork *enemy);
void GhostHoldPlayer(taskwk *work,EnemyWork *motion);
void GhostFadeAndReset(taskwk *work,EnemyWork *enemy);
void GhostUpdateStationaryAttack(task *tp,taskwk *work,EnemyWork *enemy);
void GhostWaitForHit(task *tp,taskwk *work,EnemyWork *enemy);
void GhostDisplay(task *self);
void GhostLoadSecondDamageForm(GhostResources *enemy);
void GhostLoadThirdDamageForm(GhostResources *enemy);
void EnemyGhost(task *tp);
#endif
