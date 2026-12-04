/** Chaos Drives bounce along the current gravity axis before players can collect them. */
#include "assets/main/chaos_drive.inc"
#include <samt/core.h>

#include "MAIN/chaos_drive_local.h"
#include <MAIN/chaos_drive_models.h>

extern const char chaos_drive_sikake_24_64_text[];
extern const NJS_TEXANIM chaosDriveSpriteAnimation[];
extern NJS_TEXLIST chaosDriveTrailTextures;

NJS_TEXNAME chaosDriveTextureNames[8] = {{NULL, 0, 0}};

typedef struct {
    NJS_TEXNAME name;
    NJS_TEXLIST *lists[2];
} ChaosDriveTrailTexture;
size_assert(ChaosDriveTrailTexture, 20);

ChaosDriveTrailTexture chaos_drive_trail_texture = {
    {(void *)chaos_drive_sikake_24_64_text, 0, 0},
                                                    {&chaosDriveTrailTextures, NULL}
};

AL_TRAIL_STYLE chaosDriveTrailStyle = {
    0, 0.8f, 0.15f, 0x30FFFF00U, 0x02FFFF00U, &chaosDriveTrailTextures, 0
};

static NJS_SPRITE driveSprite = {
    {0.0f, 0.0f, 0.0f},         1.0f, 1.0f, 0, &chaosDriveTextures, (NJS_TEXANIM *)chaosDriveSpriteAnimation
};

NJS_CNK_OBJECT *chaosDriveModels[4] = {
    &chaos_drive_yellow_root, &chaos_drive_green_root, &chaos_drive_red_root, &chaos_drive_purple_root
};

static struct {
    f32 initialSpeed;
    f32 deceleration;
    f32 damping;
    Angle rotationStep;
    Angle tiltAngle;
    Angle pulseAngleStep;
    f32 firstPulseParameter;
    f32 secondPulseParameter;
    f32 pulseScale;
    f32 pulseOffset;
    f32 travel;
} driveParameters = {
    6.0f, 0.05f, 0.85f, 0x280, 0x1400, 0x2C0,
    0.16f, 1.0f, 0.3f, 0.6f, 7.5f
};

NJS_TEXLIST chaosDriveTextures = {
#include "assets/main/chaosDriveTextures.inc"
    chaosDriveTextures_fields_0(chaosDriveTextureNames)
};
NJS_TEXLIST chaosDriveTrailTextures = {
#include "assets/main/chaosDriveTrailTextures.inc"
    chaosDriveTrailTextures_fields_0(&chaos_drive_trail_texture.name)
};

void CreateChaosDrive(const NJS_POINT3 *position)
{
    taskwk *work = CreateElementalTask(IM_TWK, LEV_2, ChaosDrive, chaos_drive_chaosdrive_text)->twp;
    work->pos = *position;
    work->btimer = (u8)(s32)(3.9999f * ((1.0f / 32768.0f) * (f32)rand()));
}
/** Give the drive its initial movement, pickup collision and a separate trail for each camera. */
void ChaosDrive(task *tp)
{
    taskwk *work = tp->twp;
    NJS_POINT3 position = work->pos;
    AL_TRAIL_BUFFER *handle;
    position.y += chaosDriveGroundProbeOffset;
    work->scl.x = GetChaosDriveGroundHeight(&position);
    work->scl.y = driveParameters.initialSpeed;
    work->scl.z = chaosDriveInitialDisplayScale;
    CCL_Init(tp, (CCL_INFO *)&chaos_drive_collision_shapes, 1, 4);
    tp->exec = ChaosDriveExec;
    tp->disp_dely = ChaosDrive_DisplayDelayed;
    tp->dest = ChaosDrive_Destroy;
    tp->awp = (anywk *)syCalloc(1, 8);
    handle = chaos_drive_provider.trailCreate(&chaosDriveTrailStyle, 8);
    DRIVE_HANDLES_OF(tp)->trail[0] = handle;
    handle = chaos_drive_provider.trailCreate(&chaosDriveTrailStyle, 8);
    DRIVE_HANDLES_OF(tp)->trail[1] = handle;
}

void ChaosDrive_Destroy(task *tp)
{
    if (DRIVE_HANDLES_OF(tp)->trail[0]) {
        chaos_drive_provider.trailFree(&chaosDriveTrailStyle, DRIVE_HANDLES_OF(tp)->trail[0]);
        DRIVE_HANDLES_OF(tp)->trail[0] = NULL;
    }
    if (DRIVE_HANDLES_OF(tp)->trail[1]) {
        chaos_drive_provider.trailFree(&chaosDriveTrailStyle, DRIVE_HANDLES_OF(tp)->trail[1]);
        DRIVE_HANDLES_OF(tp)->trail[1] = NULL;
    }
}

/** Draw the pulsing pickup and update the trail for the current view. */
void ChaosDrive_DisplayDelayed(task *tp)
{
    taskwk *work = tp->twp;
    f32 colorScale;
    f32 scale;
    NJS_VECTOR offset;
    NJS_VECTOR direction;
    NJS_VECTOR projected;
    const Angle3 *cameraAngles;
    const camposwk *camera;
    njCos(work->ang.z);
    colorScale = driveParameters.pulseScale * (njCos(work->ang.z) - chaosDriveInitialDisplayScale) + driveParameters.pulseOffset;
    colorScale *= work->scl.z;
    njDisableFog();
    gjSetFog();
    njSetTexture(&chaosDriveTextures);
    njPushMatrixEx();
    njTranslateEx(&work->pos);
    njPushMatrixEx();
    switch (CCL_GetOffsetAxisMode()) {
    case 0: case 1: njRotateZ(NULL, 0x4000);
    break;
    case 4: case 5: njRotateX(NULL, 0x4000);
    break;
    }
    njRotateY(NULL, work->ang.y);
    scale = work->scl.z;
    njScale(NULL, scale, scale, scale);
    njPushMatrixEx();
    njRotateX(NULL, driveParameters.tiltAngle);
    njRotateY(NULL, work->ang.y >> 1);
    njScale(NULL, chaosDriveModelScale, chaosDriveModelScale, chaosDriveModelScale);
    njCnkDrawCachedObject(chaosDriveModels[work->btimer]);
    njPopMatrixEx();
    njScale(NULL, chaosDriveShadowScaleX, chaosDriveShadowScaleY, chaosDriveShadowScaleZ);
    njCnkDrawModifierModel(&shadow_volume_root_model);
    njPopMatrixEx();
    njPushMatrixEx();
    __njColorBlendingMode(0, 8);
    __njColorBlendingMode(1, 10);
    switch (work->btimer) {
    case 0: constant_material_set(colorScale, chaosDriveInitialDisplayScale, chaosDriveInitialDisplayScale, chaosDriveTintOff);
    break;
    case 1: constant_material_set(colorScale, chaosDriveTintOff, chaosDriveInitialDisplayScale, chaosDriveTintOff);
    break;
    case 2: constant_material_set(colorScale, chaosDriveInitialDisplayScale, chaosDriveTintOff, chaosDriveTintOff);
    break;
    case 3: constant_material_set(colorScale, chaosDrivePurpleTintRed, chaosDriveTintOff, chaosDriveInitialDisplayScale);
    break;
    }
    camera = pCameraLocations[CurrentCameraNumber];
    offset.x = camera->pos.x;
    offset.y = camera->pos.y;
    offset.z = camera->pos.z;
    offset.x -= work->pos.x;
    offset.y -= work->pos.y;
    offset.z -= work->pos.z;
    njUnitVector(&offset);
    {
        f32 viewOffset = chaosDriveGroundProbeOffset;
        offset.x *= viewOffset;
        offset.y *= viewOffset;
        offset.z *= viewOffset;
    }
    njTranslateEx(&offset);
    driveSprite.sx = scale;
    driveSprite.sy = scale;
    camera = pCameraLocations[CurrentCameraNumber];
    cameraAngles = &camera->ang;
    direction.x = work->pos.x;
    direction.y = work->pos.y;
    direction.z = work->pos.z;
    direction.x -= camera->pos.x;
    direction.y -= camera->pos.y;
    direction.z -= camera->pos.z;
    njUnitVector(&direction);
    njPushMatrix(&nj_unit_matrix);
    njRotateX(NULL, (Angle)(0U - (u32)cameraAngles->x));
    njRotateY(NULL, (Angle)(0U - (u32)cameraAngles->y));
    njCalcVector(NULL, &direction, &direction);
    njPopMatrixEx();
    driveSprite.ang = (Angle)((u32)(s32)(chaosDriveSpriteAcosScale * acosf(direction.z)) << 2);
    gjDrawWorldBillboard(&driveSprite, 0, 0x33);
    njPopMatrixEx();
    constant_material_set(chaosDriveTintOff, chaosDriveTintOff, chaosDriveTintOff, chaosDriveTintOff);
    __njColorBlendingMode(0, 8);
    __njColorBlendingMode(1, 6);
    njPopMatrixEx();
    njCalcPoint(NULL, &work->pos, &projected);
    if (__fabsf(projected.z) < chaosDriveNearViewDepth) {
        __njColorBlendingMode(0, 8);
        __njColorBlendingMode(1, 10);
        switch (work->btimer) {
        case 0: chaosDriveTrailStyle.startColor = 0x30FFFF00U;
        chaosDriveTrailStyle.endColor = 0x02FFFF00U;
        break;
        case 1: chaosDriveTrailStyle.startColor = 0x3033FF33U;
        chaosDriveTrailStyle.endColor = 0x0233FF33U;
        break;
        case 2: chaosDriveTrailStyle.startColor = 0x30FF3333U;
        chaosDriveTrailStyle.endColor = 0x02FF3333U;
        break;
        case 3: chaosDriveTrailStyle.startColor = 0x30C02222U;
        chaosDriveTrailStyle.endColor = 0x02C02222U;
        break;
        }
        chaos_drive_provider.trailSetPosition(&chaosDriveTrailStyle, DRIVE_HANDLES_OF(tp)->trail[CurrentCameraNumber], &work->pos);
        __njColorBlendingMode(0, 8);
        __njColorBlendingMode(1, 6);
    }
    njEnableFog();
    gjSetFog();
}
/** Award the drive, mech health and ten points on contact, then shrink it away. */
void ChaosDriveExec(task *tp)
{
    taskwk *work = tp->twp;
    task *player;
    s32 playerIndex;
    if (CheckRangeOut(tp)) return;
    switch (CCL_GetOffsetAxisMode()) {
    case 0:
        work->pos.x -= work->scl.y;
        if (work->scl.y > chaosDriveTintOff || work->pos.x < work->scl.x - driveParameters.travel) work->scl.y -= driveParameters.deceleration;
        break;
    case 1:
        work->pos.x += work->scl.y;
        if (work->scl.y > chaosDriveTintOff || work->pos.x > work->scl.x + driveParameters.travel) work->scl.y -= driveParameters.deceleration;
        break;
    case 2:
        work->pos.y -= work->scl.y;
        if (work->scl.y > chaosDriveTintOff || work->pos.y < work->scl.x - driveParameters.travel) work->scl.y -= driveParameters.deceleration;
        break;
    case 3:
        work->pos.y += work->scl.y;
        if (work->scl.y > chaosDriveTintOff || work->pos.y > work->scl.x + driveParameters.travel) work->scl.y -= driveParameters.deceleration;
        break;
    case 4:
        work->pos.z -= work->scl.y;
        if (work->scl.y > chaosDriveTintOff || work->pos.z < work->scl.x - driveParameters.travel) work->scl.y -= driveParameters.deceleration;
        break;
    case 5:
        work->pos.z += work->scl.y;
        if (work->scl.y > chaosDriveTintOff || work->pos.z > work->scl.x + driveParameters.travel) work->scl.y -= driveParameters.deceleration;
        break;
    }
    work->scl.y *= driveParameters.damping;
    work->ang.y = (Angle)((u32)work->ang.y + (u32)driveParameters.rotationStep);
    work->ang.z = (Angle)((u32)work->ang.z + (u32)driveParameters.pulseAngleStep);
    switch (work->mode) {
    case 0:
        player = CCL_IsHitPlayer(tp);
        if (player) {
            playerIndex = IsThisTaskPlayer(player);
            item_stock_push(playerIndex, work->btimer + 0x15);
            AddMechHP(playerIndex, chaosDriveMechHealthRecovery);
            AddScore(10);
            work->mode = (s8)((u8)work->mode + 1U);
        }
        if (work->scl.y <= chaosDriveTintOff) CCL_Entry(tp);
        break;
    case 1:
        if (work->scl.z > chaosDriveTintOff) work->scl.z -= chaosDriveShrinkStep;
        else FreeTask(tp);
        break;
    }
}
/** Find the supporting surface along the current gravity axis. */
f32 GetChaosDriveGroundHeight(const NJS_POINT3 *position)
{
    zxsdwstr query;
    xyyzzxsdwstr shadow;
    f32 result;
    s32 index;
    if ((s32)CCL_GetOffsetAxisMode() == 3) {
        result = chaosDriveGroundHeightFallback;
        CollectLandCollisionInRadius(position->x, position->y, position->z, chaosDriveLandSearchRadius);
        query.pos.x = position->x;
        query.pos.y = position->y;
        query.pos.z = position->z;
        for (index = 0; index < landCollisionCandidateCount; index++) {
            if (QueryCachedLandVerticalHits(&query, land_manager_collision_entries[index].pObject, 0) && query.lower.findflag && result < query.lower.onpos) result = query.lower.onpos;
        }
        return result;
    } else {
        shadow.pos = *position;
        GetShadowPosXYZ(&shadow);
        switch (CCL_GetOffsetAxisMode()) {
        case 0: return shadow.hit[1].onpos;
        case 1: return shadow.hit[0].onpos;
        case 2: return shadow.hit[3].onpos;
        case 3: return shadow.hit[2].onpos;
        case 4: return shadow.hit[5].onpos;
        case 5: return shadow.hit[4].onpos;
        }
        /* Outside the original axis0..5 domain, FP1 is incidental/unassigned. */
    }
}

const f32 chaosDriveGroundProbeOffset =
ASSET_chaosDriveGroundProbeOffset
;
const f32 chaosDriveInitialDisplayScale =
ASSET_chaosDriveInitialDisplayScale
;
const f32 chaosDriveModelScale =
ASSET_chaosDriveModelScale
;
const f32 chaosDriveShadowScaleX =
ASSET_chaosDriveShadowScaleX
;
const f32 chaosDriveShadowScaleY =
ASSET_chaosDriveShadowScaleY
;
const f32 chaosDriveShadowScaleZ =
ASSET_chaosDriveShadowScaleZ
;
const f32 chaosDriveTintOff =
ASSET_chaosDriveTintOff
;
const f32 chaosDrivePurpleTintRed =
ASSET_chaosDrivePurpleTintRed
;
const f64 chaosDriveSpriteAcosScale =
ASSET_chaosDriveSpriteAcosScale
;
const f32 chaosDriveNearViewDepth =
ASSET_chaosDriveNearViewDepth
;
const f32 chaosDriveMechHealthRecovery =
ASSET_chaosDriveMechHealthRecovery
;
const f32 chaosDriveShrinkStep =
ASSET_chaosDriveShrinkStep
;
const f32 chaosDriveGroundHeightFallback =
ASSET_chaosDriveGroundHeightFallback
;

const char chaos_drive_sikake_24_64_text[] = {
ASSET_chaos_drive_sikake_24_64_text
};
const NJS_TEXANIM chaosDriveSpriteAnimation[] = {{14, 14, 7, 7, 0, 0, 256, 256, 5, 0}};
const CCL_INFO chaos_drive_collision_shapes = {
ASSET_chaos_drive_collision_shapes
};
const char chaos_drive_chaosdrive_text[] = {
ASSET_chaos_drive_chaosdrive_text
};

const f32 chaosDriveLandSearchRadius =
ASSET_chaosDriveLandSearchRadius
;
