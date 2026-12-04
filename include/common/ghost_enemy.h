#include <MAIN/texture_list_load_api.h>
#ifndef COMMON_GHOST_ENEMY_H
#define COMMON_GHOST_ENEMY_H
#include <MAIN/player_nearest_api.h>
#include <MAIN/enemy_local.h>
#include <MAIN/enemy_control.h>
#include <samt/sonic/reform.h>
#include <samt/sonic/sound.h>

/* Complete 0x210-byte engine allocation, with the ghost's consumed state. */
struct EnemyWork {
    motionwk motion;
    task *lockon_task;
    s8 playerIndex;
    s8 reward_group;
    s8 effectFrame;
    s8 player;
    s16 activationDelay;
    s16 opaqueHalfwordBeforeMovementFlags;
    s16 movementFlags;
    s16 textureFrame;
    /* The common status word exposes the ghost's signed blink timer. */
    union {
        s32 timerWord;
        struct {
            s16 blinkTimer;
            s16 blinkStateCompanion;
        };
    };
    f32 opaqueBeforeHomePosition;
    NJS_POINT3 homePosition;
    NJS_POINT3 targetPosition;
    NJS_VECTOR homeOffset;
    NJS_POINT3 previousPosition;
    NJS_VECTOR force;
    f32 pathDistance;
    f32 modelScale;
    f32 pathSpeed;
    NJS_VECTOR floorNormal;
    f32 deformation[4];
    EnemyPhysics physics;
    f32 scaleVelocity;
    Angle rotationX;
    Angle targetAngularVelocity;
    Angle rotationZ;
    Angle targetAngle;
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
static_assert(OFFSET_OF(EnemyWork, motion.ang_aim.y) == 0x1C);
static_assert(OFFSET_OF(EnemyWork, motion.ang_spd.y) == 0x28);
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

extern NJS_TEXLIST ghost_enemy_texture_list_01;
extern NJS_TEXLIST ghost_enemy_texture_list_02;
extern NJS_TEXLIST ghost_enemy_texture_list_03;
extern NJS_CNK_OBJECT ghost_enemy_chunk_object_01;
extern NJS_CNK_OBJECT ghost_enemy_chunk_object_02;
extern NJS_CNK_OBJECT ghost_enemy_chunk_object_03;
extern NJS_MOTION ghost_enemy_motion_01;
extern NJS_MOTION ghost_enemy_motion_02;
extern NJS_MOTION ghost_enemy_motion_03;
extern NJS_MOTION ghost_enemy_motion_04;
extern NJS_MOTION ghost_enemy_motion_05;
extern NJS_MOTION ghost_enemy_motion_06;
extern CCL_INFO ghost_enemy_collision_shapes[6];
extern NJS_CNK_OBJECT *ghost_enemy_chunk_object_pointers_01[1];
extern NJS_CNK_OBJECT *ghost_enemy_chunk_object_pointers_02[3];
extern NJS_CNK_OBJECT *ghost_enemy_chunk_object_pointers_03[3];
extern NJS_CNK_OBJECT *ghost_enemy_chunk_object_pointers_04[3];
extern NJS_CNK_OBJECT *ghost_enemy_chunk_object_pointers_05[3];
extern char ghost_enemy_e_ghostex_name[10];
extern char ghost_enemy_e_ghostex2_name[11];
extern char ghost_enemy_e_ghostex3_name[11];
extern char ghost_enemy_man_tex_name[7];
/* Consumed pointer word in the retained Original BSS owner; no storage here. */
extern task *ghost_enemy_task_pointer;
extern s8 defaultObjectLightIndex;
void GhostTextureDestructor(task *);
void GhostTextureExec(task *);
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
/* The Original consumes fabsf in FPR1; it is absent from this SDK math header. */
f32 fabsf(f32);
void Dead(task *);
Angle SubAngle(Angle, Angle);
s32 player_touch_attacks(task *);
extern PlayerNearestLookup FindNearestPlayerIndex;
void ApplyIndexedLight(s32);
void AddEnemyTechniqueScore(s32);
void njCnkDrawCachedMotion(NJS_CNK_OBJECT *, NJS_MOTION *, f32);



void GhostInitPulsingReform(reformwk *control);
void GhostInitSlowReform(reformwk *control);
void GhostInitTransitionReform(reformwk *control);
void GhostInitDefaultReform(reformwk *control);
void GhostInitScareReform(reformwk *control);
void GhostInit(task *tp,taskwk *work);
void GhostUpdateFacing(taskwk *work,EnemyWork *enemy);
void GhostCheckHomeRange(taskwk *work,EnemyWork *enemy);
void GhostDisappear(task *task,taskwk *work,EnemyWork *enemy);
void GhostSetPositionFromPlayer(int player,taskwk *work);
void GhostCheckPlayerContact(task *tp,taskwk *work,EnemyWork *enemy);
void GhostCheckPlayerRange(taskwk *work,EnemyWork *enemy);
void GhostMove(taskwk *work,EnemyWork *enemy);
void GhostOrbit(taskwk *work,EnemyWork *enemy);
void GhostBrake(taskwk *work,EnemyWork *enemy);
void GhostDestructor(task *task);
void GhostFreeTask(task *task);
void GhostStartScare(taskwk *work,EnemyWork *enemy);
void GhostWaitForScare(task *task,taskwk *work,EnemyWork *enemy);
void GhostPatrol(task *tp,taskwk *work,EnemyWork *enemy);
void GhostChasePlayer(task *tp,taskwk *work,EnemyWork *enemy);
void GhostChaseAndReturn(task *tp,taskwk *work,EnemyWork *enemy);
void GhostOrbitAndScare(task *tp,taskwk *work,EnemyWork *enemy);
void GhostFadeAfterScare(taskwk *work,EnemyWork *enemy);
void GhostHoldPlayer(taskwk *work,EnemyWork *motion);
void GhostFadeToHome(taskwk *work,EnemyWork *enemy);
void GhostWatchPlayer(task *tp,taskwk *work,EnemyWork *enemy);
void GhostWaitForDamage(task *tp,taskwk *work,EnemyWork *enemy);
void GhostDisp(task *self);
void GhostInitTransitionSegments(GhostResources *enemy);
void GhostInitChaseSegments(GhostResources *enemy);
void ObjectEGhost(task *tp);

static_assert(offsetof(EnemyWork, motion) == offsetof(EnemyControl, control.motion));
static_assert(offsetof(EnemyWork, lockon_task) == offsetof(EnemyControl, control.lockon_task));
static_assert(offsetof(EnemyWork, playerIndex) == offsetof(EnemyControl, control.damager));
static_assert(offsetof(EnemyWork, timerWord) == offsetof(EnemyControl, control.timerWord));
static_assert(offsetof(EnemyWork, opaqueBeforeHomePosition) == offsetof(EnemyControl, control.homeSetupScalar));
static_assert(offsetof(EnemyWork, homePosition) == offsetof(EnemyControl, control.home));
static_assert(offsetof(EnemyWork, targetPosition) == offsetof(EnemyControl, target));
static_assert(offsetof(EnemyWork, homeOffset) == offsetof(EnemyControl, home_offset));
static_assert(offsetof(EnemyWork, previousPosition) == offsetof(EnemyControl, previous_position));
static_assert(offsetof(EnemyWork, force) == offsetof(EnemyControl, force));
static_assert(offsetof(EnemyWork, pathDistance) == offsetof(EnemyControl, pathDistanceAndScale));
static_assert(offsetof(EnemyWork, modelScale) == offsetof(EnemyControl, pathDistanceAndScale.y));
static_assert(offsetof(EnemyWork, floorNormal) == offsetof(EnemyControl, floor_normal));
static_assert(offsetof(EnemyWork, deformation) == offsetof(EnemyControl, deformationAlphaWord));
static_assert(offsetof(EnemyWork, physics) == offsetof(EnemyControl, physics));
static_assert(offsetof(EnemyWork, scaleVelocity) == offsetof(EnemyControl, scale_velocity));
static_assert(offsetof(EnemyWork, targetAngularVelocity) == offsetof(EnemyControl, turn_step));
static_assert(offsetof(EnemyWork, animation) == offsetof(EnemyControl, animation));
#endif
