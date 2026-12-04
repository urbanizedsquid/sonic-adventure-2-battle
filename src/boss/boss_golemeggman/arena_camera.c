
#include "assets/Boss_GolemD/arena_camera.inc"

#include <MAIN/camera_modes_local.h>
#include <include/boss/boss_golem/task_work.h>

#define GOLEM_BOSS(tp) (((GolemTaskWork *)(tp)->awp)->boss)


extern task_exec egg_golem_eggman_camera_mode_initializers[9];
extern task_exec egg_golem_eggman_camera_mode_updates[9];

void GolemInitCameraMode(task *tp, s32 mode)
{
    GOLEM_BOSS(tp)->cameraMode = mode;
    GOLEM_BOSS(tp)->nextCameraMode = -1;
    GOLEM_BOSS(tp)->previousCameraMode = mode;
    GOLEM_BOSS(tp)->elapsed = 0;
    egg_golem_eggman_camera_mode_initializers[GOLEM_BOSS(tp)->cameraMode](tp);
}

void GolemUpdateCameraMode(task *tp)
{
    if (GOLEM_BOSS(tp)->nextCameraMode != -1) {
        GOLEM_BOSS(tp)->previousCameraMode = GOLEM_BOSS(tp)->cameraMode;
        GOLEM_BOSS(tp)->cameraMode = GOLEM_BOSS(tp)->nextCameraMode;
        GOLEM_BOSS(tp)->nextCameraMode = -1;
        GOLEM_BOSS(tp)->elapsed = 0;
        if (GetCameraTaskMode(0, GetActiveCameraTaskLevel(0)) == 16) {
            ClearCameraTaskLevel(0, GetActiveCameraTaskLevel(0));
            SetCameraAdjustMode(0, GetActiveCameraTaskLevel(0), 10);
        }
        egg_golem_eggman_camera_mode_initializers[GOLEM_BOSS(tp)->cameraMode](tp);
    }
    egg_golem_eggman_camera_mode_updates[GOLEM_BOSS(tp)->cameraMode](tp);
    ++GOLEM_BOSS(tp)->elapsed;
}

void SetControllerPayload(task *tp, int mode)
{
    GOLEM_BOSS(tp)->nextCameraMode = mode;
}

#include <include/boss/boss_golem/task_work.h>
#include <MAIN/camera_arena_request_api.h>
#include <MAIN/camera_request_api.h>
#include <samt/sonic/camera.h>
#include <samt/sonic/player.h>
#include <samt/ninja/njcollision.h>

#define GOLEM_BOSS(tp) (((GolemTaskWork *)(tp)->awp)->boss)

extern camcontwk easySetCameraControls[4];
extern f32 OrbitSpeed;
extern f32 OrbitHeight;
extern f32 OrbitFirstDistance;
extern f32 OrbitSecondDistance;
extern Angle OrbitYawOffset;
extern Angle OrbitRotation;
extern Angle GroundPitch;
extern Angle ImpactPitch;
extern f32 GroundBlend;
extern f32 GroundOffset;
extern f32 GroundDistance;
extern f32 CloseGroundOffset;
extern f32 CloseGroundDistance;
extern f32 ImpactBlend;
extern f32 ImpactThreshold;
extern f32 ImpactDistance;
extern f32 ImpactDistanceScale;
extern f32 ImpactMinDistance;
extern f32 FollowRadius;
extern f32 FollowHeightScale;
extern f32 FollowDistance;
extern f32 FollowHeight;
extern f32 CloseFollowRadius;
extern f32 CloseFollowHeightScale;
extern f32 CloseFollowDistance;
extern f32 CloseFollowHeight;

void GolemSetCameraPosition(GolemTaskWork *, NJS_POINT3 *, NJS_VECTOR *);
void SetControllerPayload(task *, int);
Angle GolemHeading(f32, f32);
Angle GolemPlayerHeading(void);
Angle GolemCameraAngleDelta(void);
s32 GolemPlayerBelowCameraHeight(task *);
s32 GolemPlayerInsideTrackingRadius(task *);
s32 GolemPlayerInsideImpactRadius(task *);
f32 GolemWeightedValue(f32, f32, f32, f32);
f32 sqrtf(f32);
f32 fabsf(f32);
void GolemPolarPosition(Angle, f32, f32 *, f32 *);
void DisablePlayerPadRead(s32);
void EnablePlayerPadRead(s32);
OBJ_CAMERAPARAM *SetCameraTaskLevelMode(s32, s32, s32);
BOOL SetCameraAdjustMode(s32, s32, s32);
s32 GetActiveCameraTaskLevel(s32);

void GolemStartOrbit(task *tp)
{
    CameraOrbitRequest orbit;
    NJS_VECTOR offset;
    taskwk *tw = tp->twp;
    GolemTaskWork *work = (GolemTaskWork *)tp->awp;

    orbit.speed = OrbitSpeed;
    orbit.yaw = tw->ang.y + OrbitYawOffset;
    offset.x = offset.z = 0.0f;
    offset.y = OrbitHeight;
    GolemSetCameraPosition(work, &tw->pos, &offset);
    orbit.target = &work->position;
    orbit.first_distance = OrbitFirstDistance;
    orbit.second_distance = OrbitSecondDistance;
    orbit.rotation = OrbitRotation;
    StartCameraOrbit(0, &orbit);
    DisablePlayerPadRead(0);
}

void GolemOrbitIdle(task *tp)
{
}

void GolemRestoreCamera(task *tp)
{
    EnablePlayerPadRead(0);
    SetCameraTaskLevelMode(0, 2, 20);
    if (GOLEM_BOSS(tp)->cameraConfigured)
        SetCameraAdjustMode(0, GetActiveCameraTaskLevel(0), 10);
    GOLEM_BOSS(tp)->cameraConfigured = 1;
}

void GolemTrackGround(task *tp)
{
    taskwk *tw = tp->twp;

    if (playerpwp[0]->shadow.y_bottom > 100.0f)
        GOLEM_BOSS(tp)->playerGroundHeight = playerpwp[0]->shadow.y_bottom;
    GOLEM_BOSS(tp)->cameraGroundHeight = GolemWeightedValue(
        GOLEM_BOSS(tp)->cameraGroundHeight, GOLEM_BOSS(tp)->playerGroundHeight, 1.0f, GroundBlend);
    easySetCameraControls[0].tgt = tw->pos;
    easySetCameraControls[0].tgt.y = GOLEM_BOSS(tp)->cameraGroundHeight + GroundOffset;
    easySetCameraControls[0].ang.x = GroundPitch;
    easySetCameraControls[0].ang.y = GolemPlayerHeading();
    easySetCameraControls[0].ang.z = 0;
    easySetCameraControls[0].dist = GroundDistance;
    easySetCameraControls[0].tgtmode = 3;
    easySetCameraControls[0].colflag = 0;
    easySetCameraControls[0].timer = 0;

    if (playertwp[0]->mode != 51 && GolemPlayerBelowCameraHeight(tp))
        SetControllerPayload(tp, 7);
    else if (GolemPlayerInsideTrackingRadius(tp))
        SetControllerPayload(tp, 3);
    else if (!GOLEM_BOSS(tp)->mode && fabsf((f32)GolemCameraAngleDelta()) > 26624.0f)
        SetControllerPayload(tp, 4);
}

__declspec(weak) f32 fabsf(f32 value)
{
    return __fabsf(value);
}

void GolemResetImpactCamera(task *tp)
{
    SetCameraTaskLevelMode(0, 2, 20);
    SetCameraAdjustMode(0, GetActiveCameraTaskLevel(0), 12);
}

void GolemTrackImpact(task *tp)
{
    f32 distance = njDistanceP2P(&GOLEM_BOSS(tp)->explosionPosition, &playertwp[0]->pos);
    f32 radius;
    f32 minimum;

    easySetCameraControls[0].tgt.x = GolemWeightedValue(GOLEM_BOSS(tp)->explosionPosition.x,
                                                        playertwp[0]->pos.x, 1.0f, ImpactBlend);
    easySetCameraControls[0].tgt.y = GolemWeightedValue(GOLEM_BOSS(tp)->explosionPosition.y,
                                                        playertwp[0]->pos.y, 1.0f, ImpactBlend);
    easySetCameraControls[0].tgt.z = GolemWeightedValue(GOLEM_BOSS(tp)->explosionPosition.z,
                                                        playertwp[0]->pos.z, 1.0f, ImpactBlend);
    if (distance > ImpactThreshold) {
        easySetCameraControls[0].ang.x = ImpactPitch;
        easySetCameraControls[0].ang.y =
            GolemHeading(playertwp[0]->pos.x - easySetCameraControls[0].tgt.x,
                         playertwp[0]->pos.z - easySetCameraControls[0].tgt.z);
        easySetCameraControls[0].ang.z = 0;
    }
    radius = ImpactDistance + ImpactDistanceScale * distance;
    minimum = ImpactMinDistance;
    if (radius < minimum)
        radius = minimum;
    easySetCameraControls[0].dist = radius;
    easySetCameraControls[0].tgtmode = 3;
    easySetCameraControls[0].colflag = 0;
    easySetCameraControls[0].timer = 0;
    if (GOLEM_BOSS(tp)->cameraOverride)
        SetControllerPayload(tp, 5);
    else if (GolemPlayerBelowCameraHeight(tp))
        SetControllerPayload(tp, 7);
    else if (!GolemPlayerInsideImpactRadius(tp))
        SetControllerPayload(tp, 3);
}

void GolemStartFollow(task *tp)
{
    CameraFollowRequest request;

    GOLEM_BOSS(tp)->cameraYaw = GolemPlayerHeading();
    GolemPolarPosition(GOLEM_BOSS(tp)->cameraYaw, FollowRadius, &GOLEM_BOSS(tp)->cameraTarget.x,
                       &GOLEM_BOSS(tp)->cameraTarget.z);
    GOLEM_BOSS(tp)->cameraTarget.y = playertwp[0]->pos.y * FollowHeightScale;
    request.target = &GOLEM_BOSS(tp)->cameraTarget;
    request.distance = FollowDistance;
    request.height = FollowHeight;
    request.blend = 1.0f;
    request.adjust = 12;
    request.flags.bytes.collision = 0;
    request.flags.bytes.timer = 0;
    request.offset = 0.0f;
    request.mode = 0;
    EnablePlayerPadRead(0);
    StartCameraFollow(0, &request);
}

void GolemUpdateFollow(task *tp)
{
    f32 x = playertwp[0]->pos.x;
    f32 z = playertwp[0]->pos.z;

    if (sqrtf(x * x + z * z) > ImpactThreshold)
        GOLEM_BOSS(tp)->cameraYaw = GolemPlayerHeading();
    GolemPolarPosition(GOLEM_BOSS(tp)->cameraYaw, FollowRadius, &GOLEM_BOSS(tp)->cameraTarget.x,
                       &GOLEM_BOSS(tp)->cameraTarget.z);
    GOLEM_BOSS(tp)->cameraTarget.y = playertwp[0]->pos.y * FollowHeightScale;
    if (GolemPlayerBelowCameraHeight(tp)) {
        SetControllerPayload(tp, 7);
    } else if (!GolemPlayerInsideTrackingRadius(tp)) {
        if (!GOLEM_BOSS(tp)->cameraOverride) {
            if (!GOLEM_BOSS(tp)->mode && fabsf((f32)GolemCameraAngleDelta()) > 26624.0f)
                SetControllerPayload(tp, 4);
            else
                SetControllerPayload(tp, 1);
        }
    } else if (!GOLEM_BOSS(tp)->mode && GolemPlayerInsideImpactRadius(tp)) {
        SetControllerPayload(tp, 2);
    }
}

f32 sqrtf(f32 value)
{
    // DEV: The SDK sqrtf rounds through single-precision memory before returning.
    volatile f32 rounded;
    if (value > 0.0f) {
        f64 estimate = __frsqrte((f64)value);
        estimate = 0.5 * estimate * (3.0 - estimate * estimate * value);
        estimate = 0.5 * estimate * (3.0 - estimate * estimate * value);
        estimate = 0.5 * estimate * (3.0 - estimate * estimate * value);
        rounded = (f32)(value * estimate);
        return rounded;
    }
    return value;
}

void GolemResetGroundCamera(task *tp)
{
    SetCameraTaskLevelMode(0, 2, 20);
    SetCameraAdjustMode(0, GetActiveCameraTaskLevel(0), 10);
}

void GolemTrackGroundClose(task *tp)
{
    taskwk *tw = tp->twp;

    if (playerpwp[0]->shadow.y_bottom > 100.0f)
        GOLEM_BOSS(tp)->playerGroundHeight = playerpwp[0]->shadow.y_bottom;
    GOLEM_BOSS(tp)->cameraGroundHeight = GolemWeightedValue(
        GOLEM_BOSS(tp)->cameraGroundHeight, GOLEM_BOSS(tp)->playerGroundHeight, 1.0f, GroundBlend);
    easySetCameraControls[0].tgt = tw->pos;
    easySetCameraControls[0].tgt.y = GOLEM_BOSS(tp)->cameraGroundHeight + CloseGroundOffset;
    easySetCameraControls[0].ang.x = ImpactPitch;
    easySetCameraControls[0].ang.y = GolemPlayerHeading();
    easySetCameraControls[0].ang.z = 0;
    easySetCameraControls[0].dist = CloseGroundDistance;
    easySetCameraControls[0].tgtmode = 3;
    easySetCameraControls[0].colflag = 0;
    easySetCameraControls[0].timer = 0;

    if (GolemPlayerBelowCameraHeight(tp))
        SetControllerPayload(tp, 7);
    else if (GolemPlayerInsideTrackingRadius(tp))
        SetControllerPayload(tp, 3);
    else if (fabsf((f32)GolemCameraAngleDelta()) < 24576.0f)
        SetControllerPayload(tp, 1);
}

void GolemStartCloseFollow(task *tp)
{
    CameraFollowRequest request;

    GOLEM_BOSS(tp)->cameraYaw = GolemPlayerHeading();
    GolemPolarPosition(GOLEM_BOSS(tp)->cameraYaw, CloseFollowRadius,
                       &GOLEM_BOSS(tp)->cameraTarget.x, &GOLEM_BOSS(tp)->cameraTarget.z);
    GOLEM_BOSS(tp)->cameraTarget.y = playertwp[0]->pos.y * CloseFollowHeightScale;
    request.target = &GOLEM_BOSS(tp)->cameraTarget;
    request.distance = CloseFollowDistance;
    request.height = CloseFollowHeight;
    request.blend = 1.0f;
    request.adjust = 11;
    request.flags.bytes.collision = 0;
    request.flags.bytes.timer = 0;
    request.offset = 0.0f;
    request.mode = 0;
    EnablePlayerPadRead(0);
    StartCameraFollow(0, &request);
}

void GolemUpdateCloseFollow(task *tp)
{
    f32 x = playertwp[0]->pos.x;
    f32 z = playertwp[0]->pos.z;

    if (sqrtf(x * x + z * z) > ImpactThreshold)
        GOLEM_BOSS(tp)->cameraYaw = GolemPlayerHeading();
    GolemPolarPosition(GOLEM_BOSS(tp)->cameraYaw, CloseFollowRadius,
                       &GOLEM_BOSS(tp)->cameraTarget.x, &GOLEM_BOSS(tp)->cameraTarget.z);
    GOLEM_BOSS(tp)->cameraTarget.y = playertwp[0]->pos.y * CloseFollowHeightScale;
    if (GolemPlayerBelowCameraHeight(tp)) {
        SetControllerPayload(tp, 7);
    } else if (!GolemPlayerInsideTrackingRadius(tp)) {
        if (!GOLEM_BOSS(tp)->cameraOverride) {
            if (!GOLEM_BOSS(tp)->mode && fabsf((f32)GolemCameraAngleDelta()) > 26624.0f)
                SetControllerPayload(tp, 4);
            else
                SetControllerPayload(tp, 1);
        }
    }
}

extern f32 ExplosionDistance;
extern f32 ExplosionHeight;
extern Angle ExplosionPitch;
extern Angle ExplosionYaw;
extern Angle RadialPitch;
extern f32 RadialHeight;
extern f32 RadialDistance;
extern f32 RadialNearRadius;
extern f32 RadialFarRadius;
extern f32 RadialNearDistance;
extern f32 RadialFarDistance;
extern f32 PlayerHeightDistance;

void GolemStartExplosionCamera(task *tp)
{
    SetCameraTaskLevelMode(0, 2, 20);
    SetCameraAdjustMode(0, GetActiveCameraTaskLevel(0), 0);
}

void GolemTrackExplosion(task *tp)
{
    Boss *boss = ((GolemTaskWork *)tp->awp)->boss;
    camcontwk *camera = &easySetCameraControls[0];

    camera->tgt = boss->explosionPosition;
    camera->tgt.y += ExplosionHeight;
    camera->ang.x = ExplosionPitch;
    camera->ang.y = ExplosionYaw;
    camera->ang.z = 0;
    camera->dist = ExplosionDistance;
    camera->tgtmode = 3;
    camera->colflag = 0;
    camera->timer = 0;
}

void GolemStartRadialCamera(task *tp)
{
    EnablePlayerPadRead(0);
    SetCameraTaskLevelMode(0, 2, 20);
    SetCameraAdjustMode(0, GetActiveCameraTaskLevel(0), 10);
}

void GolemTrackRadial(task *tp)
{
    f32 relativeDistance;
    NJS_POINT3 player;
    NJS_POINT3 position;
    f32 distance;
    f32 radius;
    f32 nearRadius;
    f32 radiusSpan;
    f32 nearDistance;
    Angle angle;

    player = playertwp[0]->pos;
    distance = sqrtf(player.x * player.x + player.z * player.z);
    nearRadius = RadialNearRadius;
    radiusSpan = RadialFarRadius - nearRadius;
    nearDistance = RadialNearDistance;
    relativeDistance = distance - nearDistance;
    radius = nearRadius + radiusSpan * (relativeDistance / (RadialFarDistance - nearDistance));
    angle = GolemPlayerHeading();
    GolemPolarPosition(angle, radius, &position.x, &position.z);
    position.y = player.y + RadialHeight;
    easySetCameraControls[0].tgt = position;
    easySetCameraControls[0].ang.x = RadialPitch;
    easySetCameraControls[0].ang.y = angle;
    easySetCameraControls[0].ang.z = 0;
    easySetCameraControls[0].dist = RadialDistance;
    easySetCameraControls[0].tgtmode = 3;
    easySetCameraControls[0].colflag = 0;
    easySetCameraControls[0].timer = 0;
    if (playertwp[0]->mode == 51)
        SetControllerPayload(tp, 8);
    else if (!GolemPlayerBelowCameraHeight(tp))
        SetControllerPayload(tp, 1);
}

void GolemStartPlayerCamera(task *tp)
{
    SetCameraTaskLevelMode(0, 2, 20);
    SetCameraAdjustMode(0, GetActiveCameraTaskLevel(0), 10);
}

void GolemTrackPlayerHeight(task *tp)
{
    camcontwk *camera = &easySetCameraControls[0];

    camera->tgt = tp->twp->pos;
    camera->tgt.y = playertwp[0]->pos.y;
    camera->ang.x = GroundPitch;
    camera->ang.y = GolemPlayerHeading();
    camera->ang.z = 0;
    camera->dist = PlayerHeightDistance;
    camera->tgtmode = 3;
    camera->colflag = 0;
    camera->timer = 0;
    if (playertwp[0]->mode != 51 || !GolemPlayerBelowCameraHeight(tp))
        SetControllerPayload(tp, 1);
}


Angle GroundPitch = ASSET_GroundPitch;
f32 GroundOffset = ASSET_GroundOffset;
f32 GroundDistance = ASSET_GroundDistance;
Angle ImpactPitch = ASSET_ImpactPitch;
f32 CloseGroundOffset = ASSET_CloseGroundOffset;
f32 CloseGroundDistance = ASSET_CloseGroundDistance;
f32 OrbitHeight = ASSET_OrbitHeight;
f32 OrbitFirstDistance = ASSET_OrbitFirstDistance;
f32 OrbitSecondDistance = ASSET_OrbitSecondDistance;
f32 FollowRadius = ASSET_FollowRadius;
f32 FollowHeightScale = ASSET_FollowHeightScale;
f32 ImpactThreshold = ASSET_ImpactThreshold;

task_exec egg_golem_eggman_camera_mode_initializers[9] = {
    GolemStartOrbit,           GolemRestoreCamera,     GolemResetImpactCamera,
    GolemStartFollow,          GolemResetGroundCamera, GolemStartCloseFollow,
    GolemStartExplosionCamera, GolemStartRadialCamera, GolemStartPlayerCamera,
};

task_exec egg_golem_eggman_camera_mode_updates[9] = {
    GolemOrbitIdle,      GolemTrackGround,      GolemTrackImpact,
    GolemUpdateFollow,   GolemTrackGroundClose, GolemUpdateCloseFollow,
    GolemTrackExplosion, GolemTrackRadial,      GolemTrackPlayerHeight,
};

f32 OrbitSpeed = ASSET_OrbitSpeed;
Angle OrbitYawOffset = ASSET_OrbitYawOffset;
Angle OrbitRotation = ASSET_OrbitRotation;
f32 GroundBlend = ASSET_GroundBlend;
f32 ImpactDistanceScale = ASSET_ImpactDistanceScale;
f32 ImpactDistance = ASSET_ImpactDistance;
f32 ImpactBlend = ASSET_ImpactBlend;
f32 ImpactMinDistance = ASSET_ImpactMinDistance;
f32 FollowDistance = ASSET_FollowDistance;
f32 CloseFollowRadius = ASSET_CloseFollowRadius;
f32 CloseFollowHeightScale = ASSET_CloseFollowHeightScale;
f32 CloseFollowDistance = ASSET_CloseFollowDistance;
f32 ExplosionDistance = ASSET_ExplosionDistance;
f32 ExplosionHeight = ASSET_ExplosionHeight;
Angle ExplosionPitch = ASSET_ExplosionPitch;
Angle ExplosionYaw = ASSET_ExplosionYaw;
Angle RadialPitch = ASSET_RadialPitch;
f32 RadialHeight = ASSET_RadialHeight;
f32 RadialDistance = ASSET_RadialDistance;
f32 RadialNearRadius = ASSET_RadialNearRadius;
f32 RadialFarRadius = ASSET_RadialFarRadius;
f32 RadialNearDistance = ASSET_RadialNearDistance;
f32 RadialFarDistance = ASSET_RadialFarDistance;
f32 PlayerHeightDistance = ASSET_PlayerHeightDistance;


#include <sa2b_types.h>

f32 CloseFollowHeight;
f32 FollowHeight;
