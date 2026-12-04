#include "assets/Boss_Last2D/pursuit_tasks.inc"

#include "OBJECT/chunk_geometry.h"
#include "samt/ninja/gjmodel.h"
#include "samt/ninja/njmotion.h"
#include "samt/sonic/land.h"

/* Ninja chunk models, object hierarchies, polygon commands, and vertex streams. */
#define CNK_COLOR32(argb) (((argb)>>16)&65535),((argb)&65535)
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[21];
    Uint32 end;
} CnkNormalStream21;
size_assert(CnkNormalStream21, 516);
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[44];
    Uint32 end;
} CnkNormalStream44;
size_assert(CnkNormalStream44, 1068);
extern Sint16 boss_last2_pursuit_tasks_polygons_01[425];
extern CnkNormalStream44 boss_last2_pursuit_tasks_vertices_01;
extern NJS_CNK_MODEL BossLast2PursuitTasksModel_01;
extern NJS_CNK_OBJECT BossLast2PursuitTasksObject_01;
extern Sint16 boss_last2_pursuit_tasks_polygons_02[165];
extern CnkNormalStream21 boss_last2_pursuit_tasks_vertices_02;
extern NJS_CNK_MODEL BossLast2PursuitTasksModel_02;
extern NJS_CNK_OBJECT BossLast2PursuitTasksObject_02;

Sint16 boss_last2_pursuit_tasks_polygons_01[425] = {
ASSET_boss_last2_pursuit_tasks_polygons_01
};

CnkNormalStream44 boss_last2_pursuit_tasks_vertices_01 = {
ASSET_boss_last2_pursuit_tasks_vertices_01
};

NJS_CNK_MODEL BossLast2PursuitTasksModel_01 = {
#include "assets/Boss_Last2D/BossLast2PursuitTasksModel_01.inc"
    BossLast2PursuitTasksModel_01_fields_0((Sint32 *)&boss_last2_pursuit_tasks_vertices_01, boss_last2_pursuit_tasks_polygons_01)
};

NJS_CNK_OBJECT BossLast2PursuitTasksObject_01 = {
#include "assets/Boss_Last2D/BossLast2PursuitTasksObject_01.inc"
    BossLast2PursuitTasksObject_01_fields_0(&BossLast2PursuitTasksModel_01, NULL, NULL)
};

Sint16 boss_last2_pursuit_tasks_polygons_02[165] = {
ASSET_boss_last2_pursuit_tasks_polygons_02
};

CnkNormalStream21 boss_last2_pursuit_tasks_vertices_02 = {
ASSET_boss_last2_pursuit_tasks_vertices_02
};

NJS_CNK_MODEL BossLast2PursuitTasksModel_02 = {
#include "assets/Boss_Last2D/BossLast2PursuitTasksModel_02.inc"
    BossLast2PursuitTasksModel_02_fields_0((Sint32 *)&boss_last2_pursuit_tasks_vertices_02, boss_last2_pursuit_tasks_polygons_02)
};

NJS_CNK_OBJECT BossLast2PursuitTasksObject_02 = {
#include "assets/Boss_Last2D/BossLast2PursuitTasksObject_02.inc"
    BossLast2PursuitTasksObject_02_fields_0(&BossLast2PursuitTasksModel_02, NULL, NULL)
};

#undef CNK_COLOR32

#include <sa2b_types.h>
#include <samt/sonic/c_colli.h>
#include <stddef.h>
#include <include/boss/boss_finalhazard/recovery_context.h>
#include <include/boss/boss_finalhazard/controller.h>
#include <samt/ninja/njcommon.h>
#include <samt/sonic/task.h>
#include <njCubicBezier.h>
#include <samt/sonic/camera.h>
#include <samt/shinobi/sg_maloc.h>
#include <samt/ninja/njmath.h>
#include <samt/ninja/njdraw.h>

extern int rand(void);
typedef struct Last2PursuitScaleRule {
    f32 maximum;
    f32 minimum;
    u8 reservedScaleWord[4]; /* Both 32-byte rule records store zero here. */
    f32 riseStep;
    f32 riseSpread;
    f32 fallStep;
    f32 fallSpread;
    f32 lowChance;
} Last2PursuitScaleRule;
size_assert(Last2PursuitScaleRule, 0x20);
static_assert(offsetof(Last2PursuitScaleRule, riseStep) == 0xC);
static_assert(offsetof(Last2PursuitScaleRule, lowChance) == 0x1C);
extern Last2PursuitScaleRule BossLast2PursuitTasksLast2PursuitScaleRuleValues[2];

void SetBossVectorLength(NJS_VECTOR *source, f32 length, NJS_VECTOR *result);
task *CreateBL2TrailFlash(task *parent, const NJS_POINT3 *position, s8 kind);
s8 SE_CallAtPoint(s32, const void *, s32, s16, const NJS_POINT3 *);
void njPushUnitMatrix(void);
void SubtractVectors(const NJS_VECTOR *, const NJS_VECTOR *, NJS_VECTOR *);
void AddVectors(const NJS_VECTOR *, const NJS_VECTOR *, NJS_VECTOR *);
task *BossLast2PursuitTasksTaskPointers[128];
f32 finalhazardPursuitVerticalBobAmplitude;
extern f32 finalhazardPursuitCurveRateFactor;
extern s32 BossLast2PursuitTasksSignedWord_02;
f32 sqrtf(f32);

#include <MAIN/camera_position_api.h>
f32 fabsf(f32 value);
s8 SE_CallV2_SCLoop(s32, const void *, s32, s32, s32, const NJS_POINT3 *);
void CreateBL2IkuraSmoke(task *, const NJS_POINT3 *, const NJS_POINT3 *);
void BurstBossPoolChild(task *);
s32 BL2GetResetFlag(void);
void *BL2StartResetTimer(void);
task *CountBossPoolChildRemoved(task *);
struct EnemyParticle;
struct EnemyParticle *CreateAnimatedEnemyParticle(const NJS_POINT3 *, const NJS_VECTOR *, f32);
CCL_HIT_INFO *CCL_IsHitPlayerEx(task *);
s32 BossAttackExceedsDefense(task *, const CCL_HIT_INFO *);
void BL2ApplyPlayerImpulse(NJS_VECTOR *, f32);
void CCL_SetInfoCenter(task *, s32, const NJS_POINT3 *);

extern NJS_TEXLIST boss_last2_timed_effect_texture_registry_texture_list;
extern NJS_CNK_OBJECT *BossLast2PursuitTasksObjectPointers[2];
extern f32 BossLast2PursuitTasksFloatValue_02;
extern s32 BossLast2PursuitTasksSignedWord_01;
extern const NJS_POINT3 BossLast2CollisionTrackingPositions;
Angle GetBossYawToPoint(task *, const NJS_POINT3 *);
Angle BL2GetPitchToPoint(task *, const NJS_POINT3 *, Angle);
void njCnkDrawDirectObject(const NJS_CNK_OBJECT *);
void SaveConstantAttr(void);
void LoadConstantAttr(void);
void SaveControl3D(void);
void LoadControl3D(void);
void SetConstantAttrBits(u32, u32);
void constant_material_set(f32, f32, f32, f32);
s32 GetBossChildPoolVariant(task *);

typedef struct BossChildPoolWork {
    s16 count;
    s16 remaining;
    s16 obstacleCount;
    const void *obstacles;
    s32 progress;
    s32 alternate;
} BossChildPoolWork;

size_assert(BossChildPoolWork, 0x14);
static_assert(offsetof(BossChildPoolWork, remaining) == 2);
static_assert(offsetof(BossChildPoolWork, obstacleCount) == 4);
static_assert(offsetof(BossChildPoolWork, obstacles) == 8);
static_assert(offsetof(BossChildPoolWork, progress) == 0xC);
static_assert(offsetof(BossChildPoolWork, alternate) == 0x10);

extern s16 BossLast2PursuitTasksSignedShort_01;
extern s16 BossLast2PursuitTasksSignedShort_02;
extern s16 BossLast2PursuitTasksSignedShort_03;
extern f32 BossLast2PursuitTasksFloatValues[3];
void AdvanceBossRandomSeed(void);
void ClearBossChildPoolSlots(void);
void BurstBossPoolChildren(task *tp);

/* The pursuit creator passes this 48-byte sphere to CCL_Init. */
const CCL_INFO BossLast2PursuitTasksCollisionShapes = {
ASSET_BossLast2PursuitTasksCollisionShapes
};
size_assert(CCL_INFO, 0x30);

typedef struct Last2PursuitWork {
    s8 kind;
    u8 slot;
    Angle pulseAngle;
    Angle bobAngle;
    Angle bobSpeed;
    s32 alternate;
    f32 playerDistance;
    f32 drawMeasure;
    f32 curveRate;
    f32 curveAccel;
    f32 curveT;
    f32 opacity;
    NJS_VECTOR velocity;
    NJS_VECTOR scale;
    NJS_VECTOR previousScale;
    f32 scaleStep;
    u8 pursuitStateTail[0x14];
    NJS_POINT3 target;
    NJS_POINT3 curveStart;
    NJS_POINT3 curveFirst;
    NJS_POINT3 curveSecond;
    NJS_POINT3 collisionCenter;
} Last2PursuitWork;
size_assert(Last2PursuitWork, 0xA4);
static_assert(offsetof(Last2PursuitWork, kind) == 0x0);
static_assert(offsetof(Last2PursuitWork, slot) == 0x1);
static_assert(offsetof(Last2PursuitWork, pulseAngle) == 0x4);
static_assert(offsetof(Last2PursuitWork, bobAngle) == 0x8);
static_assert(offsetof(Last2PursuitWork, bobSpeed) == 0xC);
static_assert(offsetof(Last2PursuitWork, alternate) == 0x10);
static_assert(offsetof(Last2PursuitWork, drawMeasure) == 0x18);
static_assert(offsetof(Last2PursuitWork, curveRate) == 0x1C);
static_assert(offsetof(Last2PursuitWork, curveAccel) == 0x20);
static_assert(offsetof(Last2PursuitWork, curveT) == 0x24);
static_assert(offsetof(Last2PursuitWork, opacity) == 0x28);
static_assert(offsetof(Last2PursuitWork, velocity) == 0x2C);
static_assert(offsetof(Last2PursuitWork, scale) == 0x38);
static_assert(offsetof(Last2PursuitWork, previousScale) == 0x44);
static_assert(offsetof(Last2PursuitWork, scaleStep) == 0x50);
static_assert(offsetof(Last2PursuitWork, target) == 0x68);
static_assert(offsetof(Last2PursuitWork, curveStart) == 0x74);
static_assert(offsetof(Last2PursuitWork, curveFirst) == 0x80);
static_assert(offsetof(Last2PursuitWork, curveSecond) == 0x8C);

typedef struct Last2TrailStyle {
    u16 lifetime;
    u16 period;
    u16 count;
    f32 initialScale;
    f32 maximumScale;
    f32 growthRate;
    f32 spriteFade;
    f32 modelFade;
} Last2TrailStyle;

typedef struct Last2TrailWorkPrefix {
    u8 mode;
    u8 count;
    u8 id;
    u8 style;
    s16 flags;
    u16 timer;
    const NJS_POINT3 *anchor;
} Last2TrailWorkPrefix;

size_assert(Last2TrailStyle, 0x1C);
size_assert(Last2TrailWorkPrefix, 0xC);
static_assert(offsetof(Last2TrailWorkPrefix, anchor) == offsetof(taskwk, ang));
static_assert(offsetof(Last2TrailStyle, initialScale) == 8);
static_assert(offsetof(Last2TrailStyle, modelFade) == 0x18);
static_assert(offsetof(Last2PursuitWork, playerDistance) == 0x14);
static_assert(offsetof(Last2PursuitWork, collisionCenter) == 0x98);

extern Last2TrailStyle BossLast2PursuitTasksLast2TrailStyleValues[2];
extern NJS_CNK_OBJECT boss_last2_timed_effect_and_pursuit_models_object;

extern char boss_last2_bl2_ikura_smoke_exec_name[];
extern NJS_SPRITE BossLast2PursuitTasksNjsSprite;
void njDisableFog(void);
void njEnableFog(void);
void gjSetFog(void);
void __njColorBlendingMode(int, int);
void gjDrawWorldBillboard(const NJS_SPRITE *, Int, Uint32);
task *CreateBL2TrailRing(task *, const NJS_POINT3 *, s8, s8);
f32 atan2f(f32, f32);
f32 asinf(f32);

extern NJS_CNK_OBJECT BossLast2PursuitTasksObject_01;
extern NJS_CNK_OBJECT BossLast2PursuitTasksObject_02;

s16 BossLast2PursuitTasksSignedShort_01 =
ASSET_BossLast2PursuitTasksSignedShort_01
;
s16 BossLast2PursuitTasksSignedShort_02 =
ASSET_BossLast2PursuitTasksSignedShort_02
;
s16 BossLast2PursuitTasksSignedShort_03 =
ASSET_BossLast2PursuitTasksSignedShort_03
;
f32 BossLast2PursuitTasksFloatValue_02 =
ASSET_BossLast2PursuitTasksFloatValue_02
;
s32 BossLast2PursuitTasksSignedWord_01 =
ASSET_BossLast2PursuitTasksSignedWord_01
;
f32 finalhazardPursuitCurveRateFactor =
ASSET_finalhazardPursuitCurveRateFactor
;
NJS_CNK_OBJECT *BossLast2PursuitTasksObjectPointers[2] = {
    &BossLast2PursuitTasksObject_01, &BossLast2PursuitTasksObject_02
};
Last2PursuitScaleRule BossLast2PursuitTasksLast2PursuitScaleRuleValues[2] = {
ASSET_BossLast2PursuitTasksLast2PursuitScaleRuleValues
};
s32 BossLast2PursuitTasksSignedWord_02 =
ASSET_BossLast2PursuitTasksSignedWord_02
;
f32 BossLast2PursuitTasksFloatValues[3] = {
ASSET_BossLast2PursuitTasksFloatValues
};

f32 StepBossChildScale(f32 value, f32 *step, s8 kind)
{
    const Last2PursuitScaleRule *rule = &BossLast2PursuitTasksLast2PursuitScaleRuleValues[(s32)kind];

    u8 framePad[8]; // stack padding

    if (*step == 0.0f) {
        *step = rule->riseStep - rule->riseSpread * ((1.0f / 32768.0f) * (f32)rand());
    } else if (value >= rule->maximum) {
        *step = -rule->fallStep + rule->fallSpread * ((1.0f / 32768.0f) * (f32)rand());
    } else if (value <= rule->minimum &&
               (value < 0.5f || (1.0f / 32768.0f) * (f32)rand() < rule->lowChance)) {
        *step = rule->riseStep - rule->riseSpread * ((1.0f / 32768.0f) * (f32)rand());
    }
    return value + *step;
}

void BL2PursuitApproachTarget(task *tp)
{
    taskwk *work = tp->twp;
    Last2PursuitWork *boss = (Last2PursuitWork *)tp->awp;
    NJS_VECTOR direction;
    f32 magnitude;

    switch (work->smode) {
    case 0:
        SubtractVectors(&boss->target, &work->pos, &direction);
        SetBossVectorLength(&direction, 0.2f + 0.3f * ((1.0f / 32768.0f) * rand()), &direction);
        boss->velocity = direction;
        work->smode++;
        /* Fall through and move on the first tick. */
    case 1:
        njAddVector(&work->pos, &boss->velocity);
        if (njScalor(&boss->velocity) < 10.0f) {
            boss->velocity.x *= 1.2f;
            boss->velocity.y *= 1.2f;
            boss->velocity.z *= 1.2f;
        }
        magnitude = njScalor(&work->pos);
        if (njScalor(&boss->target) <= magnitude) {
            work->pos.x = boss->target.x;
            work->pos.y = boss->target.y;
            work->pos.z = boss->target.z;
            boss->velocity.x = 0.0f;
            boss->velocity.y = 0.0f;
            boss->velocity.z = 0.0f;
            work->mode = 1;
            work->smode = 0;
        }
        break;
    }
}

void BL2PursuitHover(task *tp)
{
    Last2PursuitWork *boss = (Last2PursuitWork *)tp->awp;

    boss->previousScale = boss->scale;
    {
        f32 scaleInput = boss->scale.x;
        boss->scale.x = StepBossChildScale(scaleInput, &boss->scaleStep, 0);
    }
    boss->scale.y = boss->scale.z = boss->scale.x;
    boss->pulseAngle = (s32)((f32)boss->pulseAngle +
                             (4096.0f + 10.0f * (2048.0f * (boss->previousScale.x - 1.0f))));
    if (boss->pulseAngle >= 0x10000)
        boss->pulseAngle -= 0x10000;
    boss->previousScale.x = 1.0f + 0.02f * njSin(boss->pulseAngle);
    boss->previousScale.y = 1.0f + 0.02f * njSin(boss->pulseAngle + 0x8000);
    boss->previousScale.z = 1.0f + 0.02f * njSin(boss->pulseAngle);
    if (boss->alternate != 1) {
        boss->bobAngle = boss->bobAngle + boss->bobSpeed;
        if (boss->bobAngle > 0x10000)
            boss->bobAngle -= 0x10000;
    }
}

void BL2PursuitAim(task *tp)
{
    taskwk *work = tp->twp;
    Last2PursuitWork *boss = (Last2PursuitWork *)tp->awp;
    NJS_VECTOR control;
    NJS_VECTOR relative;
    Angle angle;
    f32 inverse;
    f32 distance;
    f32 roll;

    switch (work->smode) {
    case 0:
        work->wtimer = 30;
        tp->twp->cwp->flag &= ~0x40;
        work->pos.y += finalhazardPursuitVerticalBobAmplitude * njSin(boss->bobAngle);
        boss->bobAngle = 0;
        CreateBL2TrailFlash(tp, &work->pos, 0);
        SE_CallAtPoint(12, NULL, 0, 0, &work->pos);
        ++work->smode;
        /* fall through */
    case 1:
        if (work->wtimer-- == 0) {
            boss->target = playertwp[BossLast2TransitionTaskLast2TransitionPointer->player]->pos;
            boss->curveStart = work->pos;
            SubtractVectors(&boss->target, &work->pos, &relative);
            roll = (1.0f / 32768.0f) * (f32)rand();
            angle = (Angle)(1024.0f + 1024.0f * roll);
            if ((s8)(10.0f * ((1.0f / 32768.0f) * rand())) % 2 == 0) {
                angle = -angle;
            }
            njPushUnitMatrix();
            njRotateZ(NULL, angle);
            njCalcVector(NULL, &relative, &relative);
            njPopMatrixEx();

            control = relative;
            control.x *= 0.25f;
            control.y *= 0.25f;
            control.z *= 0.25f;
            AddVectors(&work->pos, &control, &boss->curveFirst);
            control = relative;
            control.x *= 0.75f;
            control.y *= 0.75f;
            control.z *= 0.75f;
            AddVectors(&work->pos, &control, &boss->curveSecond);

            distance = PointDistance(&work->pos, &boss->target);
            inverse = (1.0f / sqrtf(distance)) * (1.0f / sqrtf(distance));
            boss->curveRate = finalhazardPursuitCurveRateFactor * inverse;
            boss->curveT = 0.0f;
            boss->curveAccel = 0.0005f;
            work->wtimer = (u16)BossLast2PursuitTasksSignedWord_02;
            work->mode = 3;
            work->smode = 0;
        }
        break;
    }
}

void BL2PursuitFollowCurve(task *tp)
{
    taskwk *work = tp->twp;
    Last2PursuitWork *boss = (Last2PursuitWork *)tp->awp;
    NJS_POINT3 before;
    NJS_VECTOR relative;
    NJS_VECTOR offset;
    f32 xSquared;
    f32 zSquared;
    f32 distance;
    f32 speed;
    f32 length;
    NJS_VECTOR origin;

    SE_CallV2_SCLoop(11, tp, 1, 0, 5, &work->pos);
    before = work->pos;
    offset.z = boss->target.z - work->pos.z;
    zSquared = offset.z * offset.z;
    offset.x = boss->target.x - work->pos.x;
    xSquared = offset.x * offset.x;
    offset.y = boss->target.y - work->pos.y;
    distance = sqrtf(zSquared + (xSquared + offset.y * offset.y));
    if (distance < 10.0f) {
        SE_CallAtPoint(10, NULL, 0, 30, &work->pos);
        BurstBossPoolChild(tp);
        SE_CallAtPoint(0x8015, NULL, 0, 0, &work->pos);
        return;
    }
    origin.z = work->pos.z;
    zSquared = origin.z * origin.z;
    origin.x = work->pos.x * work->pos.x;
    origin.y = work->pos.y;
    if (sqrtf(zSquared + (origin.x + origin.y * origin.y)) > 2000.0f) {
        BurstBossPoolChild(tp);
        return;
    }
    if ((s8)BL2GetResetFlag() == 1 && fabsf(work->pos.z) > 1450.0f) {
        BurstBossPoolChild(tp);
        return;
    }

    if (distance > 50.0f && boss->curveT <= 1.0f) {
        NJS_POINT3 curve[4];
        NJS_POINT3 position;

        if (work->wtimer != 0) {
            if ((s8)BL2GetResetFlag() == 0)
                boss->target = playertwp[BossLast2TransitionTaskLast2TransitionPointer->player]->pos;
            --work->wtimer;
        }
        curve[0] = boss->curveStart;
        curve[1] = boss->curveFirst;
        curve[2] = boss->curveSecond;
        curve[3] = boss->target;
        njCubicBezier(curve, &position, 0, boss->curveT);
        work->pos = position;
    } else {
        NJS_POINT3 position;

        SubtractVectors(&boss->target, &work->pos, &relative);
        speed = njScalor(&boss->velocity);
        length = njScalor(&relative);
        if (length < speed)
            speed = length;
        SetBossVectorLength(&relative, speed, &relative);
        AddVectors(&work->pos, &relative, &position);
        work->pos = position;
    }
    boss->curveT += boss->curveRate;
    boss->curveT += boss->curveAccel;
    if (boss->curveAccel < 0.01f)
        boss->curveAccel += 0.001f;
    SubtractVectors(&work->pos, &before, &boss->velocity);
    CreateBL2IkuraSmoke(NULL, &before, &work->pos);
}

void BL2PursuitFadeOut(task *tp)
{
    taskwk *work = tp->twp;
    Last2PursuitWork *pursuit = (Last2PursuitWork *)tp->awp;

    switch (work->smode) {
    case 0:
        CreateBL2TrailFlash(tp, &work->pos, 0);
        work->wtimer = 60;
        ++work->smode;
        /* fall through */
    case 1:
        if (work->wtimer == 30)
            CreateBL2TrailFlash(tp, &work->pos, 0);
        if (work->wtimer-- == 0) {
            FreeTask(tp);
            return;
        }
        break;
    }
    pursuit->opacity -= 0.016f;
    if (pursuit->opacity < -1.0f) {
        FreeTask(tp);
        return;
    }
}

void BurstBossPoolChild(task *tp)
{
    static const NJS_VECTOR initialVelocity = {0.0f, 0.2f, 0.0f};
    taskwk *work = tp->twp;
    NJS_VECTOR velocity = initialVelocity;
    if ((s8)work->mode <= 1)
        CountBossPoolChildRemoved(tp->ptp);
    CreateAnimatedEnemyParticle(&work->pos, &velocity, 5.0f);
    FreeTask(tp);
}

void BL2CheckPursuitCollision(task *tp)
{
    taskwk *work = tp->twp;
    Last2PursuitWork *pursuit = (Last2PursuitWork *)tp->awp;
    NJS_POINT3 *position = &work->pos;
    NJS_POINT3 *player = &playertwp[BossLast2TransitionTaskLast2TransitionPointer->player]->pos;
    f32 x = player->x - position->x;
    f32 xSquared = x * x;
    f32 z = player->z - position->z;
    CCL_HIT_INFO *hit;
    pursuit->playerDistance = sqrtf(xSquared + z * z);
    if (pursuit->playerDistance > 100.0f)
        return;
    hit = CCL_IsHitPlayerEx(tp);
    if (hit != NULL) {
        if (BossAttackExceedsDefense(tp, hit) == 1) {
            SE_CallAtPoint(10, NULL, 0, 30, &work->pos);
            BL2ApplyPlayerImpulse(NULL, 5.0f);
            BurstBossPoolChild(tp);
            BL2StartResetTimer();
        } else {
            BurstBossPoolChild(tp);
        }
    }
    CCL_SetInfoCenter(tp, 0, &pursuit->collisionCenter);
    CCL_Entry(tp);
}

void BL2UpdatePursuitCameraDistance(task *tp)
{
    taskwk *work = tp->twp;
    Last2PursuitWork *pursuit = (Last2PursuitWork *)tp->awp;
    const camposwk *camera = pCameraLocations[(s8)BossLast2TransitionTaskLast2TransitionPointer->player];

    if (camera != NULL) {
        NJS_POINT3 *position = &work->pos;
        f32 dy;
        f32 y2;
        f32 dx;
        f32 x2;
        f32 dz;
        f32 z2;

        dz = camera->pos.z - position->z;
        z2 = dz * dz;
        dx = camera->pos.x - position->x;
        x2 = dx * dx;
        dy = camera->pos.y - position->y;
        y2 = dy * dy;
        pursuit->drawMeasure = sqrtf(z2 + (x2 + y2));
    }
}

void BL2UpdatePursuitCollisionCenter(task *tp)
{
    Last2PursuitWork *pursuit = (Last2PursuitWork *)tp->awp;
    pursuit->collisionCenter = tp->twp->pos;
}

void BL2PursuitExec(task *tp)
{
    taskwk *work = tp->twp;
    if (sa2GameState.timeStopMask != 0)
        return;
    switch ((s8)work->mode) {
    case 0: BL2PursuitApproachTarget(tp);
    break;
    case 1: BL2PursuitHover(tp);
    break;
    case 2: BL2PursuitAim(tp);
    break;
    case 3: BL2PursuitFollowCurve(tp);
    break;
    case 4: BurstBossPoolChild(tp);
    break;
    case 5: BL2PursuitFadeOut(tp);
    break;
    }
    BL2UpdatePursuitCameraDistance(tp);
    BL2UpdatePursuitCollisionCenter(tp);
    BL2CheckPursuitCollision(tp);
}

void BL2PursuitDisp(task *tp)
{
    Last2PursuitWork *pursuit = (Last2PursuitWork *)tp->awp;
    taskwk *work = tp->twp;
    f32 opacity;
    Angle yaw;
    Angle pitch;
    s8 model;

    // Keep the two camera angles across draw calls.
    u8 framePad[8]; // stack padding

    njSetTexture(&boss_last2_timed_effect_texture_registry_texture_list);
    if (pursuit->opacity < 0.0f) {
        SaveConstantAttr();
        SaveControl3D();
        OnControl3D(0x820);
        SetConstantAttrBits(0, 0x800);
        opacity = pursuit->opacity;
        constant_material_set(opacity, opacity, opacity, opacity);
    }
    njPushMatrixEx();
    njTranslateEx(&work->pos);
    njTranslate(NULL, 0.0f, finalhazardPursuitVerticalBobAmplitude * njSin(pursuit->bobAngle), 0.0f);
    if (pursuit->drawMeasure < BossLast2PursuitTasksFloatValue_02) {
        njRotateY(NULL, 0x4000);
        model = 0;
    } else {
        /* Stage 66 installs camera zero before this task can draw. A restart restores it first. */
        if (pCameraLocations[0] != NULL) {
            yaw = GetBossYawToPoint(tp, &pCameraLocations[0]->pos);
            pitch = BL2GetPitchToPoint(tp, &pCameraLocations[0]->pos, -0x4000);
        }
        njRotateY(NULL, yaw); // DEV: A null camera slot zero leaves yaw and pitch unassigned when the far model draws.
        njRotateX(NULL, pitch);
        model = 1;
    }
    gjScaleCurrentMatrix(&pursuit->scale);
    njCnkDrawDirectObject(BossLast2PursuitTasksObjectPointers[model]);
    njPopMatrixEx();
    ApplyIndexedLight(defaultObjectLightIndex);
    if (pursuit->opacity < 0.0f) {
        constant_material_set(0.0f, 0.0f, 0.0f, 0.0f);
        LoadConstantAttr();
        LoadControl3D();
    }
}

void DestroyBossPoolChild(task *tp)
{
    Last2PursuitWork *pursuit = (Last2PursuitWork *)tp->awp;
    BossLast2PursuitTasksTaskPointers[pursuit->slot] = NULL;
}

task *CreateBL2Pursuit(task *parent, const NJS_POINT3 *target, s8 kind, s8 slot)
{
    s32 rate;
    task *tp;
    taskwk *work;
    Last2PursuitWork *pursuit;

    if (parent == NULL)
        return NULL;
    tp = CreateChildTask(2, BL2PursuitExec, parent);
    if (tp == NULL)
        return NULL;
    tp->disp = BL2PursuitDisp;
    tp->dest = DestroyBossPoolChild;
    work = tp->twp;
    pursuit = syCalloc(1, sizeof(*pursuit));
    if (pursuit == NULL) {
        DestroyTask(tp);
        return NULL;
    }
    tp->awp = (anywk *)pursuit;
    pursuit->target = *target;
    work->pos = BossLast2CollisionTrackingPositions;
    pursuit->scale.x = pursuit->scale.y = pursuit->scale.z = 1.0f;
    pursuit->previousScale.x = pursuit->previousScale.y = pursuit->previousScale.z = 1.0f;
    pursuit->kind = kind;
    pursuit->slot = slot;
    pursuit->alternate = GetBossChildPoolVariant(parent);
    work->mode = 0;
    rate = BossLast2PursuitTasksSignedWord_01;
    pursuit->bobSpeed = (s32)(0.5f * (f32)rate +
        0.5f * ((f32)rate * ((1.0f / 32768.0f) * (f32)rand())));
    if (!CCL_Init(tp, (CCL_INFO *)&BossLast2PursuitTasksCollisionShapes, 1, 3)) {
        DestroyTask(tp);
        return NULL;
    }
    return tp;
}

void StartBossChildPursuitAim(task *tp)
{
    taskwk *work = tp->twp;
    work->mode = 2;
    work->smode = 0;
}


void StartBossPoolChildBurst(task *tp)
{
    taskwk *work = tp->twp;
    work->mode = 4;
    work->smode = 0;
}


void StartBossPoolChildFade(task *tp)
{
    taskwk *work = tp->twp;
    Last2PursuitWork *pursuit = (Last2PursuitWork *)tp->awp;

    work->mode = 5;
    work->smode = 0;
    BossLast2PursuitTasksTaskPointers[pursuit->slot] = NULL;
}

void DetachBossPoolChild(task *tp)
{
    taskwk *work = tp->twp;
    Last2PursuitWork *pursuit = (Last2PursuitWork *)tp->awp;

    work->mode = 6;
    work->smode = 0;
    BossLast2PursuitTasksTaskPointers[pursuit->slot] = NULL;
}

void GetBossPoolChildEffectPosition(task *tp, NJS_POINT3 *position)
#define BOSS_CHILD_POOL_POSITION (((const Last2PursuitWork *)tp->awp)->collisionCenter)
{
    *position = BOSS_CHILD_POOL_POSITION;
}
#undef BOSS_CHILD_POOL_POSITION

task *PickActiveBossPoolChild(task *tp)
{
    s32 index;
    s16 remaining;
    s16 count;
    BossChildPoolWork *pool = (BossChildPoolWork *)tp->awp;
    f32 random;
    s32 initial;
    task **cursor;
    s16 nextSlot;

    remaining = pool->count;
    AdvanceBossRandomSeed();
    random = (1.0f / 32768.0f) * (f32)rand();
    count = pool->count;
    initial = (s32)((f32)count * random);
    cursor = &BossLast2PursuitTasksTaskPointers[(s16)initial];
    index = initial;
    while (remaining > 0) {
        if (*cursor != NULL) {
            task *child = *cursor;
            return child;
        }
        ++index;
        nextSlot = (s16)index;
        remaining = (s16)(remaining - 1);
        if (nextSlot == count) {
            index = 0;
            cursor = BossLast2PursuitTasksTaskPointers;
        } else {
            ++cursor;
        }
    }
    return NULL;
}

void BL2PopulatePursuitPool(task *tp)
{
    u8 framePad[52]; // stack padding
    const f32 *scaleVector;
    s32 columnDivisor;
    BossChildPoolWork *pool;
    s16 rows;
    s32 columns;
    const f32 *radialScale;
    taskwk *work = tp->twp;
    s16 remainder;
    s8 extra;
    task **slot;
    s8 column;
    u32 row;
    s8 created;
    s32 rowDivisor;
    Angle latitudeStep;
    Angle latitude;
    Angle longitudeStep;
    Angle longitude;
    NJS_POINT3 position;
    f32 y;
    f32 radius;
    task *child;

    pool = (BossChildPoolWork *)tp->awp;
    rows = (s16)(s32)njRoundOff(sqrtf((f32)pool->count));
    remainder = (s16)(pool->count - rows * rows);
    if ((s8)(remainder % rows) == 0)
        extra = (s8)(remainder / rows);
    else
        extra = (s8)((remainder / rows) + 1);
    rowDivisor = rows + 1;
    latitudeStep = 0x6000 / rowDivisor;
    latitude = -0x3000;
    created = 0;
    slot = BossLast2PursuitTasksTaskPointers;
    row = 0;
    columnDivisor = (columns = (s16)(rows + extra)) + 1;
    for (; (s8)row < rows; ++row) {
        radialScale = (scaleVector = BossLast2PursuitTasksFloatValues) + 2;
        latitude = (Angle)((u32)latitude + (u32)latitudeStep);
        y = -(*radialScale * njSin(latitude));
        radius = *radialScale * njCos(latitude);
        longitudeStep = 0x6000 / columnDivisor;
        if (BossLast2TransitionTaskLast2TransitionPointer->player == 0)
            longitude = -0x7000;
        else
            longitude = 0x1000;
        for (column = 0; column < columns;) {
            longitude = (Angle)((u32)longitude + (u32)longitudeStep);
            position.x = radius * njCos(longitude);
            position.y = y;
            position.z = -(radius * njSin(longitude));
            child = CreateBL2Pursuit(tp, &position, 0, created);
            if (child == NULL) {
                pool->count = created;
                return;
            }
            {
                task **destination = slot;
                *destination = child;
            }
            ++column;
            created = (s8)(created + 1);
            if (created == pool->count) {
                if (work->flag & 0x100)
                    work->wtimer = 60;
                work->mode = 1;
                work->smode = 0;
                return;
            }
            ++slot;
        }
    }
    if (work->flag & 0x100)
        work->wtimer = 60;
    work->mode = 1;
    work->smode = 0;
}

void BL2WaitForPursuitLaunch(task *tp)
{
    taskwk *work = tp->twp;
    if (work->flag & 0x100) {
        if (--work->wtimer == 0) {
            work->wtimer = 30;
            work->mode = 2;
            work->smode = 0;
        }
    }
}

void BL2LaunchPursuitChildren(task *tp)
{
    taskwk *work = tp->twp;
    task **fallback;
    BossChildPoolWork *pool = (BossChildPoolWork *)tp->awp;
    s16 remaining = pool->count;
    s8 choices;
    s16 total;
    task **selectedSlot;
    u32 selectedIndex;
    s16 nextCount;
    task **cursor;
    s16 last;
    u32 index;
    f32 random;

    if (tp->ctp == NULL) {
        if (!(work->flag & 0x100)) {
            work->mode = 4;
            work->smode = 0;
        } else {
            work->wtimer = 120;
            work->mode = 8;
            work->smode = 0;
        }
    }
    if (work->wtimer == 0) {
        last = -1;
        random = (1.0f / 32768.0f) * (f32)rand();
        total = pool->count;
        selectedIndex = index = (u32)((f32)total * random);
        selectedSlot = &BossLast2PursuitTasksTaskPointers[selectedIndex];
        cursor = selectedSlot;
        if (total == BossLast2PursuitTasksSignedShort_01)
            choices = 1;
        else
            choices = 2;
        while (choices > 0 && remaining > 0) {
            if (*cursor != NULL) {
                last = (s16)index;
                StartBossChildPursuitAim(*cursor);
                *cursor = NULL;
                random = (1.0f / 32768.0f) * (f32)rand();
                nextCount = pool->count;
                index = (u32)((f32)nextCount * random);
                --pool->remaining;
                --choices;
                if (choices > 0) {
                    remaining = pool->count;
                    random = (1.0f / 32768.0f) * (f32)rand();
                    selectedIndex = (u32)((f32)pool->count * random);
                    cursor = &BossLast2PursuitTasksTaskPointers[selectedIndex];
                    index = selectedIndex;
                    continue;
                }
            }
            ++index;
            --remaining;
            if (index == (u32)pool->count) {
                index = 0;
                cursor = BossLast2PursuitTasksTaskPointers;
            } else {
                ++cursor;
            }
        }
        if (choices > 0 && remaining == 0 && last != -1) {
            fallback = &BossLast2PursuitTasksTaskPointers[last];
            if (*fallback != NULL) {
                StartBossChildPursuitAim(*fallback);
                *fallback = NULL;
                --pool->remaining;
            }
        }
        work->wtimer = 30;
    } else {
        --work->wtimer;
    }
}

void FadeBossPoolChildren(task *tp)
{
    taskwk *work = tp->twp;
    s32 i;
    if ((u32)sa2GameState.stageFrameCount % 5 == 0) {
        for (i = 0; (s8)i < 2; i++) {
            task *found = PickActiveBossPoolChild(tp);
            if (!found) {
                work->mode = 4;
                work->smode = 0;
                break;
            }
            StartBossPoolChildFade(found);
        }
    }
}

void DetachBossPoolChildren(task *tp)
{
    taskwk *work = tp->twp;
    const BossChildPoolWork *pool = (const BossChildPoolWork *)tp->awp;
    s16 index;
    task **slot;

    switch ((s8)work->smode) {
    case 0:
        slot = BossLast2PursuitTasksTaskPointers;
        for (index = 0; index < pool->count; ++slot, ++index) {
            if (*slot != NULL) {
                DetachBossPoolChild(*slot);
            }
        }
        ++work->smode;
        /* fall through */
    case 1:
        if (tp->ctp == NULL) {
            work->mode = 4;
            work->smode = 0;
        }
        break;
    }
}

void BurstBossPoolChildren(task *tp)
{
    taskwk *work = tp->twp;
    s32 index;
    for (index = 0; (s8)index < 2; ++index) {
        task *child = PickActiveBossPoolChild(tp);
        if (child == NULL) {
            work->mode = 4;
            work->smode = 0;
            break;
        }
        StartBossPoolChildBurst(child);
    }
}

void BL2WaitForPoolRestart(task *tp)
{
    taskwk *work = tp->twp;
    if (--work->wtimer == 0) {
        work->mode = 0;
        work->smode = 0;
    }
}

void BL2PursuitPoolExec(task *tp)
{
    taskwk *work = tp->twp;

    if ((s8)sa2GameState.timeStopMask != 0)
        return;
    if ((s8)sa2GameState.objectUpdatesSuspended != 0)
        return;
    if ((s8)BL2GetResetFlag() == 1)
        return;
    if (BossLast2TransitionTaskLast2TransitionPointer->phase != 0) {
        FreeTask(tp);
        return;
    }
    switch (work->mode) {
    case 0: BL2PopulatePursuitPool(tp);
    break;
    case 1: BL2WaitForPursuitLaunch(tp);
    break;
    case 2: BL2LaunchPursuitChildren(tp);
    break;
    case 5: BurstBossPoolChildren(tp);
    break;
    case 6: FadeBossPoolChildren(tp);
    break;
    case 7: DetachBossPoolChildren(tp);
    break;
    case 8: BL2WaitForPoolRestart(tp);
    break;
    }
}

NJS_POLYGON_VTX BossLast2PursuitTasksNjsPolygonVtxValues[8] = {
ASSET_BossLast2PursuitTasksNjsPolygonVtxValues
};
u32 BossLast2PursuitTasksUnsignedWordValues[] = {
ASSET_BossLast2PursuitTasksUnsignedWordValues
};
char boss_last2_bl2_ikura_smoke_exec_name[] = {
ASSET_boss_last2_bl2_ikura_smoke_exec_name
};
Last2TrailStyle BossLast2PursuitTasksLast2TrailStyleValues[2] = {
ASSET_BossLast2PursuitTasksLast2TrailStyleValues
};
NJS_TEXANIM BossLast2PursuitTasksTextureAnimation = {
ASSET_BossLast2PursuitTasksTextureAnimation
};
NJS_SPRITE BossLast2PursuitTasksNjsSprite = {
#include "assets/Boss_Last2D/BossLast2PursuitTasksNjsSprite.inc"
    BossLast2PursuitTasksNjsSprite_fields_0(&boss_last2_timed_effect_texture_registry_texture_list, &BossLast2PursuitTasksTextureAnimation)
};
size_assert(NJS_TEXANIM, 0x14);
size_assert(NJS_SPRITE, 0x20);

void BL2PursuitPoolDestroy(task *tp)
{
    task *parent = tp->ptp;
    anywk *outer;
    Last2BossControl *control;

    if (parent == NULL)
        return;
    outer = parent->awp;
    if (outer == NULL)
        return;
    control = LAST2_LINK_CONTROL(outer);
    if (control == NULL)
        return;
    if (control->fields.pursuit == tp)
        control->fields.pursuit = NULL;
}

task *CreateBL2PursuitPool(task *parent, const void *obstacles, s16 obstacleCount, s32 kind)
{
    task *tp;
    BossChildPoolWork *pool;

    // DEV: The null-parent guard preserves incoming r3; both original callers already dereferenced this task.
    if (parent == NULL)
        return;

    tp = CreateChildTask(2, BL2PursuitPoolExec, parent);
    if (tp == NULL)
        return NULL;
    tp->dest = BL2PursuitPoolDestroy;
    pool = syCalloc(1, sizeof(*pool));
    if (pool == NULL) {
        DestroyTask(tp);
        return NULL;
    }

    tp->awp = (anywk *)pool;
    switch ((s8)kind) {
    case 0:
        pool->count = BossLast2PursuitTasksSignedShort_01;
        break;
    case 1:
        pool->count = BossLast2PursuitTasksSignedShort_02;
        break;
    case 2:
        pool->count = BossLast2PursuitTasksSignedShort_03;
        break;
    }
    pool->remaining = pool->count;
    pool->alternate = 0;
    if ((u16)obstacleCount != 0) {
        pool->obstacles = obstacles;
        pool->obstacleCount = obstacleCount;
    } else {
        pool->obstacles = NULL;
        pool->obstacleCount = 0;
    }
    ClearBossChildPoolSlots();
    return tp;
}

void BL2StartPursuitPool(task *tp)
{
    if (tp != NULL) {
        taskwk *work = tp->twp;
        work->wtimer = 30;
        work->mode = 2;
        work->smode = 0;
    }
}

s32 BL2FinishPursuitPool(task *tp)
{
    if (tp == NULL)
        return 1;
    if (tp->twp->mode == 4) {
        FreeTask(tp);
        return 1;
    }
    return 0;
}

s32 BL2ArmPursuitPool(task *tp)
{
    if (tp == NULL)
        return -1;
    tp->twp->flag |= 0x100;
    return 1;
}

s32 GetBossChildPoolVariant(task *tp)
{
    const BossChildPoolWork *pool = (const BossChildPoolWork *)tp->awp;
    return pool->alternate;
}

task *CountBossPoolChildRemoved(task *tp)
{
    BossChildPoolWork *pool = (BossChildPoolWork *)tp->awp;
    if (pool->remaining > 0)
        --pool->remaining;
    return tp;
}

void ClearBossChildPoolSlots(void)
{
    u8 index;
    task **slot = BossLast2PursuitTasksTaskPointers;
    for (index = 0; index < 128; slot += 8, index += 8) {
        slot[0] = NULL;
        slot[1] = NULL;
        slot[2] = NULL;
        slot[3] = NULL;
        slot[4] = NULL;
        slot[5] = NULL;
        slot[6] = NULL;
        slot[7] = NULL;
    }
}

void BL2GetIkuraSmokeAngles(const NJS_VECTOR *vector, Angle3 *angles)
{
    f32 inverse;
    f32 magnitude;
    f32 secondInverse;
    magnitude = njScalor(vector);
    if (0.0f != magnitude) {
        angles->y = (Angle)((65536.0 / (2.0 * NJD_PI)) * atan2f(vector->x, vector->z));
        inverse = 1.0f / sqrtf(magnitude);
        secondInverse = 1.0f / sqrtf(magnitude);
        magnitude = secondInverse * inverse;
        angles->x = (Angle)((65536.0 / (2.0 * NJD_PI)) * asinf(-vector->y * magnitude));
        angles->z = 0;
    }
}

void BL2IkuraSmokeDisp(task *tp)
{
    taskwk *work = tp->twp;
    const u32 *colors;
    u32 color;

    if (!(PointDistance(&pCameraLocations[0]->pos, &work->pos) > 500.0f)) {
        colors = &BossLast2PursuitTasksUnsignedWordValues[(s8)work->wtimer];
        color = colors[0];
        BossLast2PursuitTasksNjsPolygonVtxValues[6].col = color;
        BossLast2PursuitTasksNjsPolygonVtxValues[4].col = color;
        BossLast2PursuitTasksNjsPolygonVtxValues[2].col = color;
        BossLast2PursuitTasksNjsPolygonVtxValues[0].col = color;
        color = colors[1];
        BossLast2PursuitTasksNjsPolygonVtxValues[7].col = color;
        BossLast2PursuitTasksNjsPolygonVtxValues[5].col = color;
        BossLast2PursuitTasksNjsPolygonVtxValues[3].col = color;
        BossLast2PursuitTasksNjsPolygonVtxValues[1].col = color;
        __njColorBlendingMode(0, 8);
        __njColorBlendingMode(1, 10);
        njPushMatrixEx();
        njTranslateEx(&work->pos);
        njRotateY(NULL, work->ang.y);
        njRotateX(NULL, work->ang.x);
        njScale(NULL, 1.2f, 1.2f, work->scl.x);
        gjDrawColoredStrip(BossLast2PursuitTasksNjsPolygonVtxValues, 8, 1);
        njPopMatrixEx();
        __njColorBlendingMode(0, 8);
        __njColorBlendingMode(1, 6);
    }
}

void BL2IkuraSmokeExec(task *tp)
{
    taskwk *work = tp->twp;
    if (sa2GameState.timeStopMask != 0)
        return;
    if (sa2GameState.objectUpdatesSuspended != 0)
        return;
    if (++work->wtimer >= 12) {
        FreeTask(tp);
        return;
    }
}



void BL2IkuraSmokeExec_Destroy(task *tp)
{
}


void CreateBL2IkuraSmoke(task *parent, const NJS_POINT3 *start, const NJS_POINT3 *end)
{
    task *tp;
    if (parent == NULL)
        tp = CreateElementalTask(2, LEV_2, BL2IkuraSmokeExec, boss_last2_bl2_ikura_smoke_exec_name);
    else
        tp = CreateChildTask(2, BL2IkuraSmokeExec, parent);
    if (tp != NULL) {
        taskwk *work;
        NJS_VECTOR delta;

        tp->dest = BL2IkuraSmokeExec_Destroy;
        tp->disp = BL2IkuraSmokeDisp;
        work = tp->twp;
        work->wtimer = 0;
        work->mode = 0;
        work->pos = *start;
        delta = *end;
        njSubVector(&delta, start);
        BL2GetIkuraSmokeAngles(&delta, &work->ang);
        work->scl.x = njScalor(&delta);
    }
}

void BL2TrailRingExec(task *tp)
{
    taskwk *work = tp->twp;
    const Last2TrailStyle *style = &BossLast2PursuitTasksLast2TrailStyleValues[work->btimer];
    if (sa2GameState.timeStopMask != 0)
        return;
    if (sa2GameState.objectUpdatesSuspended != 0)
        return;
    if (work->scl.x < style->maximumScale)
        work->scl.x += style->growthRate;
    else
        work->scl.z -= style->spriteFade;
    if (work->scl.z < 0.05f) {
        const Last2TrailWorkPrefix *trail = (const Last2TrailWorkPrefix *)work;
        const NJS_POINT3 *anchor = trail->anchor;
        CreateBL2TrailRing(tp->ptp, anchor, (u8)work->smode - 1, work->btimer);
        FreeTask(tp);
        return;
    }
}

void DrawBossChildRing(task *tp)
{
    taskwk *work = tp->twp;
    f32 opacity = work->scl.z;
    f32 scale;
    njDisableFog();
    gjSetFog();
    __njColorBlendingMode(0, 8);
    __njColorBlendingMode(1, 10);
    constant_material_set(opacity, opacity, opacity, opacity);
    njSetTexture(&boss_last2_timed_effect_texture_registry_texture_list);
    scale = work->scl.x;
    BossLast2PursuitTasksNjsSprite.sy = scale;
    BossLast2PursuitTasksNjsSprite.sx = scale;
    BossLast2PursuitTasksNjsSprite.p = work->pos;
    gjDrawWorldBillboard(&BossLast2PursuitTasksNjsSprite, 0, 0x32);
    opacity = 0.0f;
    constant_material_set(opacity, opacity, opacity, opacity);
    __njColorBlendingMode(0, 8);
    __njColorBlendingMode(1, 6);
    njEnableFog();
    gjSetFog();
}

void BL2TrailRingDestroy(task *tp)
{
}


task *CreateBL2TrailRing(task *parent, const NJS_POINT3 *position, s8 count, s8 kind)
{
    task *tp;
    taskwk *work;
    if ((s8)count <= 0)
        return NULL;
    if (parent == NULL)
        return NULL;
    tp = CreateChildTask(2, BL2TrailRingExec, parent);
    if (tp == NULL)
        return NULL;
    tp->disp = DrawBossChildRing;
    tp->dest = BL2TrailRingDestroy;
    work = tp->twp;
    GetBossPoolChildEffectPosition(tp->ptp, &work->pos);
    work->scl.x = BossLast2PursuitTasksLast2TrailStyleValues[(s8)kind].initialScale;
    work->scl.z = 1.0f;
    work->smode = count;
    work->btimer = kind;
    return tp;
}

void BL2TrailFlashExec(task *tp)
{
    taskwk *work = tp->twp;
    if (sa2GameState.timeStopMask != 0)
        return;
    if (sa2GameState.objectUpdatesSuspended != 0)
        return;
    GetBossPoolChildEffectPosition(tp->ptp, &work->pos);
    work->scl.z -= BossLast2PursuitTasksLast2TrailStyleValues[work->btimer].modelFade;
    if (work->scl.z <= -1.0f) {
        FreeTask(tp);
        return;
    }
    if (work->wtimer < 0xFFFF && --work->wtimer == 0) {
        FreeTask(tp);
        return;
    }
}

void DrawBossChildFlash(task *tp)
{
    taskwk *work = tp->twp;
    u16 period = BossLast2PursuitTasksLast2TrailStyleValues[work->btimer].period;
    f32 opacity;
    if ((f32)((s32)work->wtimer % (s32)period) >= 0.5f * (f32)period)
        return;
    SaveConstantAttr();
    SaveControl3D();
    OnControl3D(0x820);
    SetConstantAttrBits(0, 0x800);
    ApplyIndexedLight(9);
    njPushMatrixEx();
    njTranslateEx(&work->pos);
    opacity = work->scl.z;
    constant_material_set(opacity, opacity, opacity, opacity);
    njCnkDrawDirectObject(&boss_last2_timed_effect_and_pursuit_models_object);
    njPopMatrixEx();
    ApplyIndexedLight(defaultObjectLightIndex);
    constant_material_set(0.0f, 0.0f, 0.0f, 0.0f);
    LoadConstantAttr();
    LoadControl3D();
}

void BL2TrailFlashDestroy(task *tp)
{
}


task *CreateBL2TrailFlash(task *parent, const NJS_POINT3 *position, s8 kind)
{
    Last2TrailWorkPrefix *trail;
    taskwk *work;
    task *tp;
    const Last2TrailStyle *style = &BossLast2PursuitTasksLast2TrailStyleValues[(s8)kind];
    if (parent == NULL)
        return NULL;
    tp = CreateChildTask(2, BL2TrailFlashExec, parent);
    if (tp == NULL)
        return NULL;
    tp->disp = DrawBossChildFlash;
    tp->dest = BL2TrailFlashDestroy;
    work = tp->twp;
    work->pos = *position;
    work->wtimer = style->lifetime;
    work->btimer = kind;
    trail = (Last2TrailWorkPrefix *)work;
    trail->anchor = position;
    work->scl.z = 0.0f;
    CreateBL2TrailRing(parent, position, (s8)style->count, kind);
    return tp;
}

#include "assets/Boss_Last2D/pursuit_tasks_part_02.inc"

#include <MAIN/texture_list_load_api.h>
#include <MAIN/texture_list_release_api.h>


extern NJS_TEXLIST boss_last2_timed_effect_texture_registry_texture_list;
extern NJS_TEXLIST boss_last2_defense_texture_registry_texture_list;
extern NJS_TEXLIST boss_last2_title_texture_registry_texture_list;

char boss_last2_modeltex_bosslast2_name[] = {
ASSET_boss_last2_modeltex_bosslast2_name
};
char boss_last2_efftex_bosslast2_name[] = {
ASSET_boss_last2_efftex_bosslast2_name
};
char boss_last2_efftex2_bosslast1_name[] = {
ASSET_boss_last2_efftex2_bosslast1_name
};
char boss_last2_titletex_bosslast2_name[] = {
ASSET_boss_last2_titletex_bosslast2_name
};

void LoadBL2Textures(void)
{
    LoadNamedTextureList(boss_last2_modeltex_bosslast2_name,
                         &boss_last2_model_texture_registry_texture_list);
    LoadNamedTextureList(boss_last2_efftex_bosslast2_name,
                         &boss_last2_timed_effect_texture_registry_texture_list);
    LoadNamedTextureList(boss_last2_efftex2_bosslast1_name,
                         &boss_last2_defense_texture_registry_texture_list);
    LoadNamedTextureList(boss_last2_titletex_bosslast2_name,
                         &boss_last2_title_texture_registry_texture_list);
}

void ReleaseBL2Textures(void)
{
    njReleaseTextureList(&boss_last2_model_texture_registry_texture_list);
    njReleaseTextureList(&boss_last2_timed_effect_texture_registry_texture_list);
    njReleaseTextureList(&boss_last2_defense_texture_registry_texture_list);
    njReleaseTextureList(&boss_last2_title_texture_registry_texture_list);
}

#include "assets/Boss_Last2D/pursuit_tasks_vertex_streams.inc"

#include "OBJECT/chunk_geometry.h"
#include "samt/ninja/gjmodel.h"
#include "samt/ninja/njmotion.h"

/* Ninja scene models, vertex commands, and their typed resources. */
#define CNK_COLOR32(argb) (((argb)>>16)&65535),((argb)&65535)
#define CNK_CACHE_POLYGONS(slot) (NJD_CB_CP|((slot)<<8))
#define CNK_COLOR(a,r,g,b) (Sint16)(((g)<<8)|(b)), (Sint16)(((a)<<8)|(r))
#define CNK_DRAW_CACHED_POLYGONS(slot) (NJD_CB_DP|((slot)<<8))
#define CNK_INDEX_UV(index,u,v) (index), (u), (v)
#define CNK_MATERIAL(type,blend,halfwords) ((type)|(blend)), (halfwords)
#define CNK_STRIPS(type,state,halfwords,count) ((type)|(state)), (halfwords), (count)
#define CNK_STRIP_LENGTH(count,reverse) ((reverse)?-(count):(count))
#define CNK_TEXTURE(state,filter,sample,id) (NJD_CT_TID|(state)), ((filter)|(sample)|(id))
#define CNK_VERTEX_HEADER(type, flags, count, stride) ((type) | (flags) | ((1u+(count)*(stride))<<16))
#define CNK_VERTEX_RANGE(count, first) (((count)<<16)|(first))
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[12];
    Uint32 end;
} CnkNormalStream12;
size_assert(CnkNormalStream12,300);
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[27];
    Uint32 end;
} CnkNormalStream27;
size_assert(CnkNormalStream27,660);
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[39];
    Uint32 end;
} CnkNormalStream39;
size_assert(CnkNormalStream39,948);
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[41];
    Uint32 end;
} CnkNormalStream41;
size_assert(CnkNormalStream41,996);
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[59];
    Uint32 end;
} CnkNormalStream59;
size_assert(CnkNormalStream59,1428);
typedef struct {
    struct {
        Uint32 header;
        Uint32 range;
        CnkNormalVertex vertices[10];
    } chunk0;
    struct {
        Uint32 header;
        Uint32 range;
        CnkNormalVertex vertices[15];
    } chunk1;
    struct {
        Uint32 header;
        Uint32 range;
        CnkNormalVertex vertices[15];
    } chunk2;
    struct {
        Uint32 header;
        Uint32 range;
        CnkNormalVertex vertices[345];
    } chunk3;
    struct {
        Uint32 header;
        Uint32 range;
        CnkNormalNinjaVertex vertices[37];
    } chunk4;
    struct {
        Uint32 header;
        Uint32 range;
        CnkNormalNinjaVertex vertices[30];
    } chunk5;
    Uint32 end;
} CnkNormal10_Normal15_Normal15_Normal345_NormalNinja37_NormalNinja30Stream;
size_assert(CnkNormal10_Normal15_Normal15_Normal345_NormalNinja37_NormalNinja30Stream,11168);
typedef struct {
    struct {
        Uint32 header;
        Uint32 range;
        CnkNormalVertex vertices[129];
    } chunk0;
    struct {
        Uint32 header;
        Uint32 range;
        CnkNormalNinjaVertex vertices[37];
    } chunk1;
    Uint32 end;
} CnkNormal129_NormalNinja37Stream;
size_assert(CnkNormal129_NormalNinja37Stream,4152);
typedef struct {
    struct {
        Uint32 header;
        Uint32 range;
        CnkNormalVertex vertices[186];
    } chunk0;
    struct {
        Uint32 header;
        Uint32 range;
        CnkNormalVertex vertices[346];
    } chunk1;
    struct {
        Uint32 header;
        Uint32 range;
        CnkNormalNinjaVertex vertices[66];
    } chunk2;
    Uint32 end;
} CnkNormal186_Normal346_NormalNinja66Stream;
size_assert(CnkNormal186_Normal346_NormalNinja66Stream,14644);
typedef struct {
    struct {
        Uint32 header;
        Uint32 range;
        CnkNormalVertex vertices[1];
    } chunk0;
    struct {
        Uint32 header;
        Uint32 range;
        CnkNormalNinjaVertex vertices[10];
    } chunk1;
    Uint32 end;
} CnkNormal1_NormalNinja10Stream;
size_assert(CnkNormal1_NormalNinja10Stream,324);
typedef struct {
    struct {
        Uint32 header;
        Uint32 range;
        CnkNormalVertex vertices[1];
    } chunk0;
    struct {
        Uint32 header;
        Uint32 range;
        CnkNormalNinjaVertex vertices[15];
    } chunk1;
    struct {
        Uint32 header;
        Uint32 range;
        CnkNormalNinjaVertex vertices[13];
    } chunk2;
    Uint32 end;
} CnkNormal1_NormalNinja15_NormalNinja13Stream;
size_assert(CnkNormal1_NormalNinja15_NormalNinja13Stream,836);
typedef struct {
    struct {
        Uint32 header;
        Uint32 range;
        CnkNormalVertex vertices[1];
    } chunk0;
    struct {
        Uint32 header;
        Uint32 range;
        CnkNormalNinjaVertex vertices[22];
    } chunk1;
    Uint32 end;
} CnkNormal1_NormalNinja22Stream;
size_assert(CnkNormal1_NormalNinja22Stream,660);
typedef struct {
    struct {
        Uint32 header;
        Uint32 range;
        CnkNormalVertex vertices[2];
    } chunk0;
    struct {
        Uint32 header;
        Uint32 range;
        CnkNormalNinjaVertex vertices[18];
    } chunk1;
    Uint32 end;
} CnkNormal2_NormalNinja18Stream;
size_assert(CnkNormal2_NormalNinja18Stream,572);
typedef struct {
    struct {
        Uint32 header;
        Uint32 range;
        CnkNormalVertex vertices[62];
    } chunk0;
    struct {
        Uint32 header;
        Uint32 range;
        CnkNormalVertex vertices[3];
    } chunk1;
    struct {
        Uint32 header;
        Uint32 range;
        CnkNormalVertex vertices[9];
    } chunk2;
    struct {
        Uint32 header;
        Uint32 range;
        CnkNormalVertex vertices[9];
    } chunk3;
    struct {
        Uint32 header;
        Uint32 range;
        CnkNormalNinjaVertex vertices[38];
    } chunk4;
    struct {
        Uint32 header;
        Uint32 range;
        CnkNormalNinjaVertex vertices[120];
    } chunk5;
    Uint32 end;
} CnkNormal62_Normal3_Normal9_Normal9_NormalNinja38_NormalNinja120Stream;
size_assert(CnkNormal62_Normal3_Normal9_Normal9_NormalNinja38_NormalNinja120Stream,6468);
typedef struct {
    struct {
        Uint32 header;
        Uint32 range;
        CnkNormalVertex vertices[74];
    } chunk0;
    struct {
        Uint32 header;
        Uint32 range;
        CnkNormalNinjaVertex vertices[15];
    } chunk1;
    Uint32 end;
} CnkNormal74_NormalNinja15Stream;
size_assert(CnkNormal74_NormalNinja15Stream,2216);
typedef struct {
    struct {
        Uint32 header;
        Uint32 range;
        CnkNormalNinjaVertex vertices[13];
    } chunk0;
    struct {
        Uint32 header;
        Uint32 range;
        CnkNormalNinjaVertex vertices[5];
    } chunk1;
    Uint32 end;
} CnkNormalNinja13_NormalNinja5Stream;
size_assert(CnkNormalNinja13_NormalNinja5Stream,524);
typedef struct {
    struct {
        Uint32 header;
        Uint32 range;
        CnkNormalNinjaVertex vertices[15];
    } chunk0;
    struct {
        Uint32 header;
        Uint32 range;
        CnkNormalNinjaVertex vertices[16];
    } chunk1;
    Uint32 end;
} CnkNormalNinja15_NormalNinja16Stream;
size_assert(CnkNormalNinja15_NormalNinja16Stream,888);
typedef struct {
    struct {
        Uint32 header;
        Uint32 range;
        CnkNormalNinjaVertex vertices[21];
    } chunk0;
    struct {
        Uint32 header;
        Uint32 range;
        CnkNormalNinjaVertex vertices[9];
    } chunk1;
    struct {
        Uint32 header;
        Uint32 range;
        CnkNormalNinjaVertex vertices[18];
    } chunk2;
    Uint32 end;
} CnkNormalNinja21_NormalNinja9_NormalNinja18Stream;
size_assert(CnkNormalNinja21_NormalNinja9_NormalNinja18Stream,1372);
typedef struct {
    struct {
        Uint32 header;
        Uint32 range;
        CnkNormalNinjaVertex vertices[22];
    } chunk0;
    Uint32 end;
} CnkNormalNinja22Stream;
size_assert(CnkNormalNinja22Stream,628);
typedef struct {
    struct {
        Uint32 header;
        Uint32 range;
        CnkNormalNinjaVertex vertices[70];
    } chunk0;
    Uint32 end;
} CnkNormalNinja70Stream;
size_assert(CnkNormalNinja70Stream,1972);
typedef struct {
    struct {
        Uint32 header;
        Uint32 range;
        CnkNormalNinjaVertex vertices[8];
    } chunk0;
    Uint32 end;
} CnkNormalNinja8Stream;
size_assert(CnkNormalNinja8Stream,236);
typedef struct {
    struct {
        Uint32 header;
        Uint32 range;
        CnkNormalNinjaVertex vertices[8];
    } chunk0;
    struct {
        Uint32 header;
        Uint32 range;
        CnkNormalNinjaVertex vertices[3];
    } chunk1;
    Uint32 end;
} CnkNormalNinja8_NormalNinja3Stream;
size_assert(CnkNormalNinja8_NormalNinja3Stream,328);
extern Sint16 boss_last2_ninja_vertex_01_model_polygons[4294];
extern NJS_CNK_MODEL boss_last2_ninja_vertex_01_model;
extern NJS_CNK_OBJECT boss_last2_ninja_vertex_object_01;
extern NJS_CNK_OBJECT boss_last2_ninja_vertex_object_02;
extern Sint16 boss_last2_ninja_vertex_03_model_polygons[348];
extern CnkNormalStream41 boss_last2_ninja_vertex_02_vertices;
extern NJS_CNK_MODEL boss_last2_ninja_vertex_03_model;
extern NJS_CNK_OBJECT boss_last2_ninja_vertex_object_03;
extern NJS_CNK_OBJECT boss_last2_ninja_vertex_object_04;
extern Sint16 boss_last2_ninja_vertex_05_model_polygons[392];
extern CnkNormalStream59 boss_last2_ninja_vertex_03_vertices;
extern NJS_CNK_MODEL boss_last2_ninja_vertex_05_model;
extern NJS_CNK_OBJECT boss_last2_ninja_vertex_object_05;
extern Sint16 boss_last2_ninja_vertex_06_model_polygons[250];
extern CnkNormalStream39 boss_last2_ninja_vertex_04_vertices;
extern NJS_CNK_MODEL boss_last2_ninja_vertex_06_model;
extern NJS_CNK_OBJECT boss_last2_ninja_vertex_object_06;
extern Sint16 boss_last2_ninja_vertex_07_model_polygons[178];
extern CnkNormalStream27 boss_last2_ninja_vertex_05_vertices;
extern NJS_CNK_MODEL boss_last2_ninja_vertex_07_model;
extern NJS_CNK_OBJECT boss_last2_ninja_vertex_object_07;
extern Sint16 boss_last2_ninja_vertex_08_model_polygons[88];
extern CnkNormalStream12 boss_last2_ninja_vertex_06_vertices;
extern NJS_CNK_MODEL boss_last2_ninja_vertex_08_model;
extern NJS_CNK_OBJECT boss_last2_ninja_vertex_object_08;
extern Sint16 boss_last2_ninja_vertex_09_model_polygons[2640];
extern NJS_CNK_MODEL boss_last2_ninja_vertex_09_model;
extern NJS_CNK_OBJECT boss_last2_ninja_vertex_object_09;
extern Sint16 boss_last2_ninja_vertex_10_model_polygons[192];
extern NJS_CNK_MODEL boss_last2_ninja_vertex_10_model;
extern NJS_CNK_OBJECT boss_last2_ninja_vertex_object_10;
extern Sint16 boss_last2_ninja_vertex_11_model_polygons[322];
extern NJS_CNK_MODEL boss_last2_ninja_vertex_11_model;
extern NJS_CNK_OBJECT boss_last2_ninja_vertex_object_11;
extern NJS_CNK_OBJECT boss_last2_ninja_vertex_object_12;
extern Sint16 boss_last2_ninja_vertex_13_model_polygons[2];
extern CnkNormal2_NormalNinja18Stream boss_last2_ninja_vertex_10_vertices;
extern NJS_CNK_MODEL boss_last2_ninja_vertex_13_model;
extern NJS_CNK_OBJECT boss_last2_ninja_vertex_object_13;
extern NJS_CNK_OBJECT boss_last2_ninja_vertex_object_14;
extern NJS_CNK_OBJECT boss_last2_ninja_vertex_object_15;
extern CnkNormal74_NormalNinja15Stream boss_last2_ninja_vertex_11_vertices;
extern NJS_CNK_MODEL boss_last2_ninja_vertex_16_model;
extern NJS_CNK_OBJECT boss_last2_ninja_vertex_object_16;
extern CnkNormal1_NormalNinja15_NormalNinja13Stream boss_last2_ninja_vertex_12_vertices;
extern NJS_CNK_MODEL boss_last2_ninja_vertex_17_model;
extern NJS_CNK_OBJECT boss_last2_ninja_vertex_object_17;
extern CnkNormalNinja13_NormalNinja5Stream boss_last2_ninja_vertex_13_vertices;
extern NJS_CNK_MODEL boss_last2_ninja_vertex_18_model;
extern NJS_CNK_OBJECT boss_last2_ninja_vertex_object_18;
extern NJS_CNK_OBJECT boss_last2_ninja_vertex_object_19;
extern NJS_CNK_OBJECT boss_last2_ninja_vertex_object_20;
extern CnkNormal1_NormalNinja10Stream boss_last2_ninja_vertex_14_vertices;
extern NJS_CNK_MODEL boss_last2_ninja_vertex_21_model;
extern NJS_CNK_OBJECT boss_last2_ninja_vertex_object_21;
extern NJS_CNK_OBJECT boss_last2_ninja_vertex_object_22;
extern NJS_CNK_OBJECT boss_last2_ninja_vertex_object_23;
extern CnkNormalNinja8Stream boss_last2_ninja_vertex_15_vertices;
extern NJS_CNK_MODEL boss_last2_ninja_vertex_24_model;
extern NJS_CNK_OBJECT boss_last2_ninja_vertex_object_24;
extern CnkNormalNinja8_NormalNinja3Stream boss_last2_ninja_vertex_16_vertices;
extern NJS_CNK_MODEL boss_last2_ninja_vertex_25_model;
extern NJS_CNK_OBJECT boss_last2_ninja_vertex_object_25;
extern NJS_CNK_OBJECT boss_last2_ninja_vertex_object_26;
extern NJS_CNK_OBJECT boss_last2_ninja_vertex_object_27;
extern CnkNormal1_NormalNinja10Stream boss_last2_ninja_vertex_17_vertices;
extern NJS_CNK_MODEL boss_last2_ninja_vertex_28_model;
extern NJS_CNK_OBJECT boss_last2_ninja_vertex_object_28;
extern NJS_CNK_OBJECT boss_last2_ninja_vertex_object_29;
extern NJS_CNK_OBJECT boss_last2_ninja_vertex_object_30;
extern CnkNormal1_NormalNinja22Stream boss_last2_ninja_vertex_18_vertices;
extern NJS_CNK_MODEL boss_last2_ninja_vertex_31_model;
extern NJS_CNK_OBJECT boss_last2_ninja_vertex_object_31;
extern CnkNormalNinja22Stream boss_last2_ninja_vertex_19_vertices;
extern NJS_CNK_MODEL boss_last2_ninja_vertex_32_model;
extern NJS_CNK_OBJECT boss_last2_ninja_vertex_object_32;
extern NJS_CNK_OBJECT boss_last2_ninja_vertex_object_33;
extern NJS_CNK_OBJECT boss_last2_ninja_vertex_object_34;
extern NJS_CNK_OBJECT boss_last2_ninja_vertex_object_35;
extern CnkNormal129_NormalNinja37Stream boss_last2_ninja_vertex_20_vertices;
extern NJS_CNK_MODEL boss_last2_ninja_vertex_36_model;
extern NJS_CNK_OBJECT boss_last2_ninja_vertex_object_36;
extern NJS_CNK_OBJECT boss_last2_ninja_vertex_object_37;
extern CnkNormal10_Normal15_Normal15_Normal345_NormalNinja37_NormalNinja30Stream boss_last2_ninja_vertex_21_vertices;
extern NJS_CNK_MODEL boss_last2_ninja_vertex_38_model;
extern NJS_CNK_OBJECT boss_last2_ninja_vertex_object_38;
extern NJS_CNK_OBJECT boss_last2_ninja_vertex_object_39;
extern CnkNormalNinja21_NormalNinja9_NormalNinja18Stream boss_last2_ninja_vertex_22_vertices;
extern NJS_CNK_MODEL boss_last2_ninja_vertex_40_model;
extern NJS_CNK_OBJECT boss_last2_ninja_vertex_object_40;
extern CnkNormalNinja15_NormalNinja16Stream boss_last2_ninja_vertex_23_vertices;
extern NJS_CNK_MODEL boss_last2_ninja_vertex_41_model;
extern NJS_CNK_OBJECT boss_last2_ninja_vertex_object_41;
extern CnkNormal62_Normal3_Normal9_Normal9_NormalNinja38_NormalNinja120Stream boss_last2_ninja_vertex_24_vertices;
extern NJS_CNK_MODEL boss_last2_ninja_vertex_42_model;
extern NJS_CNK_OBJECT boss_last2_ninja_vertex_object_42;
extern CnkNormalNinja70Stream boss_last2_ninja_vertex_25_vertices;
extern NJS_CNK_MODEL boss_last2_ninja_vertex_43_model;
extern NJS_CNK_OBJECT boss_last2_ninja_vertex_object_43;
extern NJS_CNK_OBJECT boss_last2_ninja_vertex_object_44;
extern CnkNormal186_Normal346_NormalNinja66Stream boss_last2_ninja_vertex_26_vertices;

Sint16 boss_last2_ninja_vertex_01_model_polygons[4294] = {
ASSET_boss_last2_ninja_vertex_01_model_polygons
};

NJS_CNK_MODEL boss_last2_ninja_vertex_01_model = {
#include "assets/Boss_Last2D/boss_last2_ninja_vertex_01_model.inc"
    boss_last2_ninja_vertex_01_model_fields_0(NULL, boss_last2_ninja_vertex_01_model_polygons)
};

NJS_CNK_OBJECT boss_last2_ninja_vertex_object_01 = {
#include "assets/Boss_Last2D/boss_last2_ninja_vertex_object_01.inc"
    boss_last2_ninja_vertex_object_01_fields_0(&boss_last2_ninja_vertex_01_model, NULL, NULL)
};

NJS_CNK_OBJECT boss_last2_ninja_vertex_object_02 = {
ASSET_boss_last2_ninja_vertex_object_02
};

Sint16 boss_last2_ninja_vertex_03_model_polygons[348] = {
ASSET_boss_last2_ninja_vertex_03_model_polygons
};

CnkNormalStream41 boss_last2_ninja_vertex_02_vertices = {
ASSET_boss_last2_ninja_vertex_02_vertices
};

NJS_CNK_MODEL boss_last2_ninja_vertex_03_model = {
#include "assets/Boss_Last2D/boss_last2_ninja_vertex_03_model.inc"
    boss_last2_ninja_vertex_03_model_fields_0((Sint32 *)&boss_last2_ninja_vertex_02_vertices, boss_last2_ninja_vertex_03_model_polygons)
};

NJS_CNK_OBJECT boss_last2_ninja_vertex_object_03 = {
#include "assets/Boss_Last2D/boss_last2_ninja_vertex_object_03.inc"
    boss_last2_ninja_vertex_object_03_fields_0(&boss_last2_ninja_vertex_03_model, &boss_last2_ninja_vertex_object_02, &boss_last2_ninja_vertex_object_01)
};

NJS_CNK_OBJECT boss_last2_ninja_vertex_object_04 = {
ASSET_boss_last2_ninja_vertex_object_04
};

Sint16 boss_last2_ninja_vertex_05_model_polygons[392] = {
ASSET_boss_last2_ninja_vertex_05_model_polygons
};

CnkNormalStream59 boss_last2_ninja_vertex_03_vertices = {
ASSET_boss_last2_ninja_vertex_03_vertices
};

NJS_CNK_MODEL boss_last2_ninja_vertex_05_model = {
#include "assets/Boss_Last2D/boss_last2_ninja_vertex_05_model.inc"
    boss_last2_ninja_vertex_05_model_fields_0((Sint32 *)&boss_last2_ninja_vertex_03_vertices, boss_last2_ninja_vertex_05_model_polygons)
};

NJS_CNK_OBJECT boss_last2_ninja_vertex_object_05 = {
#include "assets/Boss_Last2D/boss_last2_ninja_vertex_object_05.inc"
    boss_last2_ninja_vertex_object_05_fields_0(&boss_last2_ninja_vertex_05_model, &boss_last2_ninja_vertex_object_04, &boss_last2_ninja_vertex_object_03)
};

Sint16 boss_last2_ninja_vertex_06_model_polygons[250] = {
ASSET_boss_last2_ninja_vertex_06_model_polygons
};

CnkNormalStream39 boss_last2_ninja_vertex_04_vertices = {
ASSET_boss_last2_ninja_vertex_04_vertices
};

NJS_CNK_MODEL boss_last2_ninja_vertex_06_model = {
#include "assets/Boss_Last2D/boss_last2_ninja_vertex_06_model.inc"
    boss_last2_ninja_vertex_06_model_fields_0((Sint32 *)&boss_last2_ninja_vertex_04_vertices, boss_last2_ninja_vertex_06_model_polygons)
};

NJS_CNK_OBJECT boss_last2_ninja_vertex_object_06 = {
#include "assets/Boss_Last2D/boss_last2_ninja_vertex_object_06.inc"
    boss_last2_ninja_vertex_object_06_fields_0(&boss_last2_ninja_vertex_06_model, NULL, &boss_last2_ninja_vertex_object_05)
};

Sint16 boss_last2_ninja_vertex_07_model_polygons[178] = {
ASSET_boss_last2_ninja_vertex_07_model_polygons
};

CnkNormalStream27 boss_last2_ninja_vertex_05_vertices = {
ASSET_boss_last2_ninja_vertex_05_vertices
};

NJS_CNK_MODEL boss_last2_ninja_vertex_07_model = {
#include "assets/Boss_Last2D/boss_last2_ninja_vertex_07_model.inc"
    boss_last2_ninja_vertex_07_model_fields_0((Sint32 *)&boss_last2_ninja_vertex_05_vertices, boss_last2_ninja_vertex_07_model_polygons)
};

NJS_CNK_OBJECT boss_last2_ninja_vertex_object_07 = {
#include "assets/Boss_Last2D/boss_last2_ninja_vertex_object_07.inc"
    boss_last2_ninja_vertex_object_07_fields_0(&boss_last2_ninja_vertex_07_model, NULL, &boss_last2_ninja_vertex_object_06)
};

Sint16 boss_last2_ninja_vertex_08_model_polygons[88] = {
ASSET_boss_last2_ninja_vertex_08_model_polygons
};

CnkNormalStream12 boss_last2_ninja_vertex_06_vertices = {
ASSET_boss_last2_ninja_vertex_06_vertices
};

NJS_CNK_MODEL boss_last2_ninja_vertex_08_model = {
#include "assets/Boss_Last2D/boss_last2_ninja_vertex_08_model.inc"
    boss_last2_ninja_vertex_08_model_fields_0((Sint32 *)&boss_last2_ninja_vertex_06_vertices, boss_last2_ninja_vertex_08_model_polygons)
};

NJS_CNK_OBJECT boss_last2_ninja_vertex_object_08 = {
#include "assets/Boss_Last2D/boss_last2_ninja_vertex_object_08.inc"
    boss_last2_ninja_vertex_object_08_fields_0(&boss_last2_ninja_vertex_08_model, NULL, &boss_last2_ninja_vertex_object_07)
};

Sint16 boss_last2_ninja_vertex_09_model_polygons[2640] = {
ASSET_boss_last2_ninja_vertex_09_model_polygons
};

NJS_CNK_MODEL boss_last2_ninja_vertex_09_model = {
#include "assets/Boss_Last2D/boss_last2_ninja_vertex_09_model.inc"
    boss_last2_ninja_vertex_09_model_fields_0(NULL, boss_last2_ninja_vertex_09_model_polygons)
};

NJS_CNK_OBJECT boss_last2_ninja_vertex_object_09 = {
#include "assets/Boss_Last2D/boss_last2_ninja_vertex_object_09.inc"
    boss_last2_ninja_vertex_object_09_fields_0(&boss_last2_ninja_vertex_09_model, NULL, &boss_last2_ninja_vertex_object_08)
};

Sint16 boss_last2_ninja_vertex_10_model_polygons[192] = {
ASSET_boss_last2_ninja_vertex_10_model_polygons
};

NJS_CNK_MODEL boss_last2_ninja_vertex_10_model = {
#include "assets/Boss_Last2D/boss_last2_ninja_vertex_10_model.inc"
    boss_last2_ninja_vertex_10_model_fields_0(NULL, boss_last2_ninja_vertex_10_model_polygons)
};

NJS_CNK_OBJECT boss_last2_ninja_vertex_object_10 = {
#include "assets/Boss_Last2D/boss_last2_ninja_vertex_object_10.inc"
    boss_last2_ninja_vertex_object_10_fields_0(&boss_last2_ninja_vertex_10_model, NULL, &boss_last2_ninja_vertex_object_09)
};

Sint16 boss_last2_ninja_vertex_11_model_polygons[322] = {
ASSET_boss_last2_ninja_vertex_11_model_polygons
};

NJS_CNK_MODEL boss_last2_ninja_vertex_11_model = {
#include "assets/Boss_Last2D/boss_last2_ninja_vertex_11_model.inc"
    boss_last2_ninja_vertex_11_model_fields_0(NULL, boss_last2_ninja_vertex_11_model_polygons)
};

NJS_CNK_OBJECT boss_last2_ninja_vertex_object_11 = {
#include "assets/Boss_Last2D/boss_last2_ninja_vertex_object_11.inc"
    boss_last2_ninja_vertex_object_11_fields_0(&boss_last2_ninja_vertex_11_model, NULL, &boss_last2_ninja_vertex_object_10)
};

NJS_CNK_OBJECT boss_last2_ninja_vertex_object_12 = {
ASSET_boss_last2_ninja_vertex_object_12
};

Sint16 boss_last2_ninja_vertex_13_model_polygons[2] = {
ASSET_boss_last2_ninja_vertex_13_model_polygons
};

CnkNormal2_NormalNinja18Stream boss_last2_ninja_vertex_10_vertices = {
ASSET_boss_last2_ninja_vertex_10_vertices
};

NJS_CNK_MODEL boss_last2_ninja_vertex_13_model = {
#include "assets/Boss_Last2D/boss_last2_ninja_vertex_13_model.inc"
    boss_last2_ninja_vertex_13_model_fields_0((Sint32 *)&boss_last2_ninja_vertex_10_vertices, boss_last2_ninja_vertex_13_model_polygons)
};

NJS_CNK_OBJECT boss_last2_ninja_vertex_object_13 = {
#include "assets/Boss_Last2D/boss_last2_ninja_vertex_object_13.inc"
    boss_last2_ninja_vertex_object_13_fields_0(&boss_last2_ninja_vertex_13_model, &boss_last2_ninja_vertex_object_12, NULL)
};

NJS_CNK_OBJECT boss_last2_ninja_vertex_object_14 = {
#include "assets/Boss_Last2D/boss_last2_ninja_vertex_object_14.inc"
    boss_last2_ninja_vertex_object_14_fields_0(NULL, &boss_last2_ninja_vertex_object_13, NULL)
};

NJS_CNK_OBJECT boss_last2_ninja_vertex_object_15 = {
ASSET_boss_last2_ninja_vertex_object_15
};

CnkNormal74_NormalNinja15Stream boss_last2_ninja_vertex_11_vertices = {
ASSET_boss_last2_ninja_vertex_11_vertices
};

NJS_CNK_MODEL boss_last2_ninja_vertex_16_model = {
#include "assets/Boss_Last2D/boss_last2_ninja_vertex_16_model.inc"
    boss_last2_ninja_vertex_16_model_fields_0((Sint32 *)&boss_last2_ninja_vertex_11_vertices, NULL)
};

NJS_CNK_OBJECT boss_last2_ninja_vertex_object_16 = {
#include "assets/Boss_Last2D/boss_last2_ninja_vertex_object_16.inc"
    boss_last2_ninja_vertex_object_16_fields_0(&boss_last2_ninja_vertex_16_model, &boss_last2_ninja_vertex_object_15, NULL)
};

CnkNormal1_NormalNinja15_NormalNinja13Stream boss_last2_ninja_vertex_12_vertices = {
ASSET_boss_last2_ninja_vertex_12_vertices
};

NJS_CNK_MODEL boss_last2_ninja_vertex_17_model = {
#include "assets/Boss_Last2D/boss_last2_ninja_vertex_17_model.inc"
    boss_last2_ninja_vertex_17_model_fields_0((Sint32 *)&boss_last2_ninja_vertex_12_vertices, NULL)
};

NJS_CNK_OBJECT boss_last2_ninja_vertex_object_17 = {
#include "assets/Boss_Last2D/boss_last2_ninja_vertex_object_17.inc"
    boss_last2_ninja_vertex_object_17_fields_0(&boss_last2_ninja_vertex_17_model, &boss_last2_ninja_vertex_object_16, NULL)
};

CnkNormalNinja13_NormalNinja5Stream boss_last2_ninja_vertex_13_vertices = {
ASSET_boss_last2_ninja_vertex_13_vertices
};

NJS_CNK_MODEL boss_last2_ninja_vertex_18_model = {
#include "assets/Boss_Last2D/boss_last2_ninja_vertex_18_model.inc"
    boss_last2_ninja_vertex_18_model_fields_0((Sint32 *)&boss_last2_ninja_vertex_13_vertices, NULL)
};

NJS_CNK_OBJECT boss_last2_ninja_vertex_object_18 = {
#include "assets/Boss_Last2D/boss_last2_ninja_vertex_object_18.inc"
    boss_last2_ninja_vertex_object_18_fields_0(&boss_last2_ninja_vertex_18_model, &boss_last2_ninja_vertex_object_17, NULL)
};

NJS_CNK_OBJECT boss_last2_ninja_vertex_object_19 = {
#include "assets/Boss_Last2D/boss_last2_ninja_vertex_object_19.inc"
    boss_last2_ninja_vertex_object_19_fields_0(NULL, &boss_last2_ninja_vertex_object_18, &boss_last2_ninja_vertex_object_14)
};

NJS_CNK_OBJECT boss_last2_ninja_vertex_object_20 = {
ASSET_boss_last2_ninja_vertex_object_20
};

CnkNormal1_NormalNinja10Stream boss_last2_ninja_vertex_14_vertices = {
ASSET_boss_last2_ninja_vertex_14_vertices
};

NJS_CNK_MODEL boss_last2_ninja_vertex_21_model = {
#include "assets/Boss_Last2D/boss_last2_ninja_vertex_21_model.inc"
    boss_last2_ninja_vertex_21_model_fields_0((Sint32 *)&boss_last2_ninja_vertex_14_vertices, NULL)
};

NJS_CNK_OBJECT boss_last2_ninja_vertex_object_21 = {
#include "assets/Boss_Last2D/boss_last2_ninja_vertex_object_21.inc"
    boss_last2_ninja_vertex_object_21_fields_0(&boss_last2_ninja_vertex_21_model, &boss_last2_ninja_vertex_object_20, NULL)
};

NJS_CNK_OBJECT boss_last2_ninja_vertex_object_22 = {
#include "assets/Boss_Last2D/boss_last2_ninja_vertex_object_22.inc"
    boss_last2_ninja_vertex_object_22_fields_0(NULL, &boss_last2_ninja_vertex_object_21, &boss_last2_ninja_vertex_object_19)
};

NJS_CNK_OBJECT boss_last2_ninja_vertex_object_23 = {
ASSET_boss_last2_ninja_vertex_object_23
};

CnkNormalNinja8Stream boss_last2_ninja_vertex_15_vertices = {
ASSET_boss_last2_ninja_vertex_15_vertices
};

NJS_CNK_MODEL boss_last2_ninja_vertex_24_model = {
#include "assets/Boss_Last2D/boss_last2_ninja_vertex_24_model.inc"
    boss_last2_ninja_vertex_24_model_fields_0((Sint32 *)&boss_last2_ninja_vertex_15_vertices, NULL)
};

NJS_CNK_OBJECT boss_last2_ninja_vertex_object_24 = {
#include "assets/Boss_Last2D/boss_last2_ninja_vertex_object_24.inc"
    boss_last2_ninja_vertex_object_24_fields_0(&boss_last2_ninja_vertex_24_model, &boss_last2_ninja_vertex_object_23, NULL)
};

CnkNormalNinja8_NormalNinja3Stream boss_last2_ninja_vertex_16_vertices = {
ASSET_boss_last2_ninja_vertex_16_vertices
};

NJS_CNK_MODEL boss_last2_ninja_vertex_25_model = {
#include "assets/Boss_Last2D/boss_last2_ninja_vertex_25_model.inc"
    boss_last2_ninja_vertex_25_model_fields_0((Sint32 *)&boss_last2_ninja_vertex_16_vertices, NULL)
};

NJS_CNK_OBJECT boss_last2_ninja_vertex_object_25 = {
#include "assets/Boss_Last2D/boss_last2_ninja_vertex_object_25.inc"
    boss_last2_ninja_vertex_object_25_fields_0(&boss_last2_ninja_vertex_25_model, &boss_last2_ninja_vertex_object_24, NULL)
};

NJS_CNK_OBJECT boss_last2_ninja_vertex_object_26 = {
#include "assets/Boss_Last2D/boss_last2_ninja_vertex_object_26.inc"
    boss_last2_ninja_vertex_object_26_fields_0(NULL, &boss_last2_ninja_vertex_object_25, &boss_last2_ninja_vertex_object_22)
};

NJS_CNK_OBJECT boss_last2_ninja_vertex_object_27 = {
ASSET_boss_last2_ninja_vertex_object_27
};

CnkNormal1_NormalNinja10Stream boss_last2_ninja_vertex_17_vertices = {
ASSET_boss_last2_ninja_vertex_17_vertices
};

NJS_CNK_MODEL boss_last2_ninja_vertex_28_model = {
#include "assets/Boss_Last2D/boss_last2_ninja_vertex_28_model.inc"
    boss_last2_ninja_vertex_28_model_fields_0((Sint32 *)&boss_last2_ninja_vertex_17_vertices, NULL)
};

NJS_CNK_OBJECT boss_last2_ninja_vertex_object_28 = {
#include "assets/Boss_Last2D/boss_last2_ninja_vertex_object_28.inc"
    boss_last2_ninja_vertex_object_28_fields_0(&boss_last2_ninja_vertex_28_model, &boss_last2_ninja_vertex_object_27, NULL)
};

NJS_CNK_OBJECT boss_last2_ninja_vertex_object_29 = {
#include "assets/Boss_Last2D/boss_last2_ninja_vertex_object_29.inc"
    boss_last2_ninja_vertex_object_29_fields_0(NULL, &boss_last2_ninja_vertex_object_28, &boss_last2_ninja_vertex_object_26)
};

NJS_CNK_OBJECT boss_last2_ninja_vertex_object_30 = {
ASSET_boss_last2_ninja_vertex_object_30
};

CnkNormal1_NormalNinja22Stream boss_last2_ninja_vertex_18_vertices = {
ASSET_boss_last2_ninja_vertex_18_vertices
};

NJS_CNK_MODEL boss_last2_ninja_vertex_31_model = {
#include "assets/Boss_Last2D/boss_last2_ninja_vertex_31_model.inc"
    boss_last2_ninja_vertex_31_model_fields_0((Sint32 *)&boss_last2_ninja_vertex_18_vertices, NULL)
};

NJS_CNK_OBJECT boss_last2_ninja_vertex_object_31 = {
#include "assets/Boss_Last2D/boss_last2_ninja_vertex_object_31.inc"
    boss_last2_ninja_vertex_object_31_fields_0(&boss_last2_ninja_vertex_31_model, &boss_last2_ninja_vertex_object_30, NULL)
};

CnkNormalNinja22Stream boss_last2_ninja_vertex_19_vertices = {
ASSET_boss_last2_ninja_vertex_19_vertices
};

NJS_CNK_MODEL boss_last2_ninja_vertex_32_model = {
#include "assets/Boss_Last2D/boss_last2_ninja_vertex_32_model.inc"
    boss_last2_ninja_vertex_32_model_fields_0((Sint32 *)&boss_last2_ninja_vertex_19_vertices, NULL)
};

NJS_CNK_OBJECT boss_last2_ninja_vertex_object_32 = {
#include "assets/Boss_Last2D/boss_last2_ninja_vertex_object_32.inc"
    boss_last2_ninja_vertex_object_32_fields_0(&boss_last2_ninja_vertex_32_model, &boss_last2_ninja_vertex_object_31, NULL)
};

NJS_CNK_OBJECT boss_last2_ninja_vertex_object_33 = {
#include "assets/Boss_Last2D/boss_last2_ninja_vertex_object_33.inc"
    boss_last2_ninja_vertex_object_33_fields_0(NULL, &boss_last2_ninja_vertex_object_32, &boss_last2_ninja_vertex_object_29)
};

NJS_CNK_OBJECT boss_last2_ninja_vertex_object_34 = {
ASSET_boss_last2_ninja_vertex_object_34
};

NJS_CNK_OBJECT boss_last2_ninja_vertex_object_35 = {
ASSET_boss_last2_ninja_vertex_object_35
};

CnkNormal129_NormalNinja37Stream boss_last2_ninja_vertex_20_vertices = {
ASSET_boss_last2_ninja_vertex_20_vertices
};

NJS_CNK_MODEL boss_last2_ninja_vertex_36_model = {
#include "assets/Boss_Last2D/boss_last2_ninja_vertex_36_model.inc"
    boss_last2_ninja_vertex_36_model_fields_0((Sint32 *)&boss_last2_ninja_vertex_20_vertices, NULL)
};

NJS_CNK_OBJECT boss_last2_ninja_vertex_object_36 = {
#include "assets/Boss_Last2D/boss_last2_ninja_vertex_object_36.inc"
    boss_last2_ninja_vertex_object_36_fields_0(&boss_last2_ninja_vertex_36_model, &boss_last2_ninja_vertex_object_35, NULL)
};

NJS_CNK_OBJECT boss_last2_ninja_vertex_object_37 = {
#include "assets/Boss_Last2D/boss_last2_ninja_vertex_object_37.inc"
    boss_last2_ninja_vertex_object_37_fields_0(NULL, &boss_last2_ninja_vertex_object_36, &boss_last2_ninja_vertex_object_34)
};

CnkNormal10_Normal15_Normal15_Normal345_NormalNinja37_NormalNinja30Stream boss_last2_ninja_vertex_21_vertices = {
ASSET_boss_last2_ninja_vertex_21_vertices
};

NJS_CNK_MODEL boss_last2_ninja_vertex_38_model = {
#include "assets/Boss_Last2D/boss_last2_ninja_vertex_38_model.inc"
    boss_last2_ninja_vertex_38_model_fields_0((Sint32 *)&boss_last2_ninja_vertex_21_vertices, NULL)
};

NJS_CNK_OBJECT boss_last2_ninja_vertex_object_38 = {
#include "assets/Boss_Last2D/boss_last2_ninja_vertex_object_38.inc"
    boss_last2_ninja_vertex_object_38_fields_0(&boss_last2_ninja_vertex_38_model, &boss_last2_ninja_vertex_object_37, NULL)
};

NJS_CNK_OBJECT boss_last2_ninja_vertex_object_39 = {
#include "assets/Boss_Last2D/boss_last2_ninja_vertex_object_39.inc"
    boss_last2_ninja_vertex_object_39_fields_0(NULL, &boss_last2_ninja_vertex_object_38, NULL)
};

CnkNormalNinja21_NormalNinja9_NormalNinja18Stream boss_last2_ninja_vertex_22_vertices = {
ASSET_boss_last2_ninja_vertex_22_vertices
};

NJS_CNK_MODEL boss_last2_ninja_vertex_40_model = {
#include "assets/Boss_Last2D/boss_last2_ninja_vertex_40_model.inc"
    boss_last2_ninja_vertex_40_model_fields_0((Sint32 *)&boss_last2_ninja_vertex_22_vertices, NULL)
};

NJS_CNK_OBJECT boss_last2_ninja_vertex_object_40 = {
#include "assets/Boss_Last2D/boss_last2_ninja_vertex_object_40.inc"
    boss_last2_ninja_vertex_object_40_fields_0(&boss_last2_ninja_vertex_40_model, &boss_last2_ninja_vertex_object_39, NULL)
};

CnkNormalNinja15_NormalNinja16Stream boss_last2_ninja_vertex_23_vertices = {
ASSET_boss_last2_ninja_vertex_23_vertices
};

NJS_CNK_MODEL boss_last2_ninja_vertex_41_model = {
#include "assets/Boss_Last2D/boss_last2_ninja_vertex_41_model.inc"
    boss_last2_ninja_vertex_41_model_fields_0((Sint32 *)&boss_last2_ninja_vertex_23_vertices, NULL)
};

NJS_CNK_OBJECT boss_last2_ninja_vertex_object_41 = {
#include "assets/Boss_Last2D/boss_last2_ninja_vertex_object_41.inc"
    boss_last2_ninja_vertex_object_41_fields_0(&boss_last2_ninja_vertex_41_model, &boss_last2_ninja_vertex_object_40, NULL)
};

CnkNormal62_Normal3_Normal9_Normal9_NormalNinja38_NormalNinja120Stream boss_last2_ninja_vertex_24_vertices = {
ASSET_boss_last2_ninja_vertex_24_vertices
};

NJS_CNK_MODEL boss_last2_ninja_vertex_42_model = {
#include "assets/Boss_Last2D/boss_last2_ninja_vertex_42_model.inc"
    boss_last2_ninja_vertex_42_model_fields_0((Sint32 *)&boss_last2_ninja_vertex_24_vertices, NULL)
};

NJS_CNK_OBJECT boss_last2_ninja_vertex_object_42 = {
#include "assets/Boss_Last2D/boss_last2_ninja_vertex_object_42.inc"
    boss_last2_ninja_vertex_object_42_fields_0(&boss_last2_ninja_vertex_42_model, &boss_last2_ninja_vertex_object_41, NULL)
};

CnkNormalNinja70Stream boss_last2_ninja_vertex_25_vertices = {
ASSET_boss_last2_ninja_vertex_25_vertices
};

NJS_CNK_MODEL boss_last2_ninja_vertex_43_model = {
#include "assets/Boss_Last2D/boss_last2_ninja_vertex_43_model.inc"
    boss_last2_ninja_vertex_43_model_fields_0((Sint32 *)&boss_last2_ninja_vertex_25_vertices, NULL)
};

NJS_CNK_OBJECT boss_last2_ninja_vertex_object_43 = {
#include "assets/Boss_Last2D/boss_last2_ninja_vertex_object_43.inc"
    boss_last2_ninja_vertex_object_43_fields_0(&boss_last2_ninja_vertex_43_model, &boss_last2_ninja_vertex_object_42, NULL)
};

NJS_CNK_OBJECT boss_last2_ninja_vertex_object_44 = {
#include "assets/Boss_Last2D/boss_last2_ninja_vertex_object_44.inc"
    boss_last2_ninja_vertex_object_44_fields_0(NULL, &boss_last2_ninja_vertex_object_43, &boss_last2_ninja_vertex_object_33)
};

CnkNormal186_Normal346_NormalNinja66Stream boss_last2_ninja_vertex_26_vertices = {
ASSET_boss_last2_ninja_vertex_26_vertices
};

/* Ninja scene models, vertex commands, and their typed resources. */
#define CNK_COLOR32(argb) (((argb)>>16)&65535),((argb)&65535)
#define CNK_CACHE_POLYGONS(slot) (NJD_CB_CP|((slot)<<8))
#define CNK_COLOR(a,r,g,b) (Sint16)(((g)<<8)|(b)), (Sint16)(((a)<<8)|(r))
#define CNK_DRAW_CACHED_POLYGONS(slot) (NJD_CB_DP|((slot)<<8))
#define CNK_INDEX_UV(index,u,v) (index), (u), (v)
#define CNK_MATERIAL(type,blend,halfwords) ((type)|(blend)), (halfwords)
#define CNK_STRIPS(type,state,halfwords,count) ((type)|(state)), (halfwords), (count)
#define CNK_STRIP_LENGTH(count,reverse) ((reverse)?-(count):(count))
#define CNK_TEXTURE(state,filter,sample,id) (NJD_CT_TID|(state)), ((filter)|(sample)|(id))
#define CNK_VERTEX_HEADER(type, flags, count, stride) ((type) | (flags) | ((1u+(count)*(stride))<<16))
#define CNK_VERTEX_RANGE(count, first) (((count)<<16)|(first))

size_assert(CnkNormal186_Normal346_NormalNinja66Stream,14644);
extern NJS_CNK_MODEL boss_last2_ninja_vertex_45_model;
extern NJS_CNK_OBJECT boss_last2_ninja_vertex_object_45;
extern Sint16 boss_last2_ninja_vertex_46_model_polygons[5410];
extern NJS_CNK_MODEL boss_last2_ninja_vertex_46_model;


NJS_CNK_MODEL boss_last2_ninja_vertex_45_model = {
#include "assets/Boss_Last2D/boss_last2_ninja_vertex_45_model.inc"
    boss_last2_ninja_vertex_45_model_fields_0((Sint32 *)&boss_last2_ninja_vertex_26_vertices, NULL)
};

NJS_CNK_OBJECT boss_last2_ninja_vertex_object_45 = {
#include "assets/Boss_Last2D/boss_last2_ninja_vertex_object_45.inc"
    boss_last2_ninja_vertex_object_45_fields_0(&boss_last2_ninja_vertex_45_model, &boss_last2_ninja_vertex_object_44, &boss_last2_ninja_vertex_object_11)
};

Sint16 boss_last2_ninja_vertex_46_model_polygons[5410] = {
ASSET_boss_last2_ninja_vertex_46_model_polygons
};

NJS_CNK_MODEL boss_last2_ninja_vertex_46_model = {
#include "assets/Boss_Last2D/boss_last2_ninja_vertex_46_model.inc"
    boss_last2_ninja_vertex_46_model_fields_0(NULL, boss_last2_ninja_vertex_46_model_polygons)
};

NJS_CNK_OBJECT boss_last2_ninja_vertex_object_46 = {
#include "assets/Boss_Last2D/boss_last2_ninja_vertex_object_46.inc"
    boss_last2_ninja_vertex_object_46_fields_0(&boss_last2_ninja_vertex_46_model, &boss_last2_ninja_vertex_object_45, NULL)
};

char boss_last2_model_texture_names_bs0_ml1_name[8] __attribute__((aligned(4))) = "bs0_ml1";
char boss_last2_model_texture_names_last1body01_name[12] __attribute__((aligned(4))) = "last1body01";
char boss_last2_model_texture_names_last1body05_name[12] __attribute__((aligned(4))) = "last1body05";
char boss_last2_model_texture_names_last1body06_name[12] __attribute__((aligned(4))) = "last1body06";
char boss_last2_model_texture_names_last1body08_name[12] __attribute__((aligned(4))) = "last1body08";
char boss_last2_model_texture_names_last1brain0_name[12] __attribute__((aligned(4))) = "last1brain0";
char boss_last2_model_texture_names_last1metal01_name[13] __attribute__((aligned(4))) = "last1metal01";
char boss_last2_model_texture_names_last1metal03_name[13] __attribute__((aligned(4))) = "last1metal03";
char boss_last2_model_texture_names_last1metal04_name[13] __attribute__((aligned(4))) = "last1metal04";
char boss_last2_model_texture_names_last1metal06_name[13] __attribute__((aligned(4))) = "last1metal06";
char boss_last2_model_texture_names_last1metal07_name[13] __attribute__((aligned(4))) = "last1metal07";
char boss_last2_model_texture_names_last1moutheff_name[14] __attribute__((aligned(4))) = "last1moutheff";
char boss_last2_model_texture_names_last1_ref0_name[11] __attribute__((aligned(4))) = "last1_ref0";
char boss_last2_model_texture_names_lastmech00_name[11] __attribute__((aligned(4))) = "lastmech00";
char boss_last2_model_texture_names_last2_kizu0_name[12] __attribute__((aligned(4))) = "last2_kizu0";
char boss_last2_model_texture_names_last2hare_name[10] __attribute__((aligned(4))) = "last2hare";
