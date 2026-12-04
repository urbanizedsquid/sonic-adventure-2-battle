/** Big Foot, Hot Shot and Flying Dog share missile launch and flight behavior and arena title textures. */

#include "assets/boss_bigfootD/grobo_missile_behavior.inc"

#include <common/grobo_missile_launch.h>

extern CCL_INFO hot_shot_grobo_missile_settings_collision_shapes ;
extern NJS_TEXLIST hot_shot_title_and_effect_textures_texture_list_1 ;
extern NJS_TEXLIST hot_shot_title_and_effect_textures_texture_list_2 ;
extern NJS_TEXLIST hot_shot_title_and_effect_textures_texture_list_3 ;
extern NJS_TEXLIST hot_shot_title_and_effect_textures_texture_list_4 ;
extern NJS_TEXLIST shared_object_meshes_texture_list ;
extern char hot_shot_bigfoot_title_tex_texture_name [];
extern char hot_shot_boss_pwguage_tex_texture_name [];
extern char hot_shot_fdog_title_tex_texture_name [];
extern char hot_shot_grobo_eff2_tex_texture_name [];
extern char hot_shot_grobo_tex_texture_name [];
extern char hot_shot_grobo_title_mojitex_texture_name [];
extern char hot_shot_hotshot_title_tex_texture_name [];

void LoadGroboTextures(s8 kind)
{
    LoadNamedTextureList(hot_shot_grobo_tex_texture_name, &GroboTextures);
    LoadNamedTextureList(hot_shot_grobo_title_mojitex_texture_name, &hot_shot_title_and_effect_textures_texture_list_4);
    switch (kind) {
    case 0:
        LoadNamedTextureList(hot_shot_bigfoot_title_tex_texture_name, &hot_shot_title_and_effect_textures_texture_list_1);
        break;
    case 1:
        LoadNamedTextureList(hot_shot_hotshot_title_tex_texture_name, &hot_shot_title_and_effect_textures_texture_list_2);
        break;
    case 2:
        LoadNamedTextureList(hot_shot_fdog_title_tex_texture_name, &hot_shot_title_and_effect_textures_texture_list_3);
        break;
    }
    LoadNamedTextureList(hot_shot_boss_pwguage_tex_texture_name, &BossGaugeGCTextureList);
    LoadNamedTextureList(hot_shot_grobo_eff2_tex_texture_name, &shared_object_meshes_texture_list);
}

void ReleaseGroboTextures(s8 kind)
{
    njReleaseTextureList(&GroboTextures);
    njReleaseTextureList(&hot_shot_title_and_effect_textures_texture_list_4);
    switch (kind) {
    case 0:
        njReleaseTextureList(&hot_shot_title_and_effect_textures_texture_list_1);
        break;
    case 1:
        njReleaseTextureList(&hot_shot_title_and_effect_textures_texture_list_2);
        break;
    case 2:
        njReleaseTextureList(&hot_shot_title_and_effect_textures_texture_list_3);
        break;
    }
    njReleaseTextureList(&BossGaugeGCTextureList);
    njReleaseTextureList(&shared_object_meshes_texture_list);
}

s32 PlaceGroboAtTarget(task *tp, const NJS_POINT3 *position)
{
    taskwk *work = tp->twp;
    if ((s8)sa2GameState.controllerAndMenuBytes[5] == 1) {
        work->pos = *position;
        work->ang.y = MOV_TurnToPlayer(tp, 0);
        return 1;
    }
    return 0;
}

task *CreateGroboMissile(task *parent, NJS_POINT3 *position, Angle3 *angles, f32 size)
{
    task *child;
    taskwk *work;
    GroboMissileWork *missile;

    if (parent == NULL)
        return NULL;
    child = CreateChildTask(2, UpdateGroboMissile, parent);
    if (child == NULL)
        return NULL;
    work = child->twp;
    missile = syCalloc(1, sizeof(*missile));
    if (!missile) {
        FreeTask(child);
        return NULL;
    }
    child->mwp = &missile->motion;
    child->disp = DrawGroboMissile;
    child->dest = DestroyGroboMissile;
    work->mode = 0;
    missile->motion.launch_position = position;
    missile->motion.launch_angles = angles;
    work->pos = *position;
    work->scl.x = size;
    work->id = 6;
    CCL_Init(child, &hot_shot_grobo_missile_settings_collision_shapes, 1, 3);
    child->twp->cwp->flag &= ~0x40;
    return child;
}



void DestroyGroboMissile(task *tp) {}

void SetGroboMissileLaunchPose(task *tp)
{
    taskwk *work = tp->twp;
    GroboMissileWork *missile = (GroboMissileWork *)tp->mwp;
    work->pos = *missile->motion.launch_position;
    work->ang = *missile->motion.launch_angles;
}

void ExplodeGroboMissile(task *tp)
{
    struct {
        task *owner;
        taskwk *work;
    } impact;

    impact.owner = tp;
    impact.work = impact.owner->twp;
    SE_CallAtPoint(0x4019, NULL, 0, 60, &impact.work->pos);
    SpawnTimedBurst(4, &impact.work->pos);
    FreeTask(tp);
}

char hot_shot_grobo_title_mojitex_texture_name[20] __attribute__((aligned(4))) = "grobo_title_mojitex";
char hot_shot_bigfoot_title_tex_texture_name[18] __attribute__((aligned(4))) = "bigfoot_title_tex";
char hot_shot_hotshot_title_tex_texture_name[18] __attribute__((aligned(4))) = "hotshot_title_tex";
char hot_shot_fdog_title_tex_texture_name[15] __attribute__((aligned(4))) = "fdog_title_tex";
char hot_shot_boss_pwguage_tex_texture_name[17] __attribute__((aligned(4))) = "boss_pwguage_tex";
char hot_shot_grobo_eff2_tex_texture_name[15] __attribute__((aligned(4))) = "grobo_eff2_tex";

#include <common/flash_effect.h>
#include <common/flutter_particle.h>
#include <samt/ninja/njmatrix.h>
#include <samt/ninja/njmath.h>
#include <samt/ninja/gjmodel.h>
#include <samt/sonic/njctrl.h>
#include <MAIN/chunk_shadow_api.h>

extern NJS_MATRIX nj_unit_matrix;
void __njColorBlendingMode(s32, s32);

typedef struct GroboTrailStrip {
    NJS_POLYGON_VTX vertices[8];
} GroboTrailStrip;
typedef struct GroboTrailPalette {
    u32 colors[17];
} GroboTrailPalette;
size_assert(GroboTrailStrip, 0x80);
size_assert(GroboTrailPalette, 0x44);

static const struct {
    f64 unitsPerRadian;
} GroboMissileAngleConversion = {10430.38043493439};

const NJS_VECTOR GroboMissileLaunchDirection = {
ASSET_GroboMissileLaunchDirection
};

extern f32 GroboMissileParticleSpreadSpeed;
extern f32 GroboMissileFlutterSpeed;
extern char GroboMissileTrailTaskName[];
extern NJS_CNK_OBJECT GroboMissileModel;
extern NJS_CNK_OBJECT GroboMissileFlightModel;
void njCnkDrawCachedObject(const NJS_CNK_OBJECT *);
void gjDrawColoredStrip(const NJS_POLYGON_VTX *, s32, s32);
void CreateGroboMissileTrail(task *, const NJS_POINT3 *, const NJS_POINT3 *);
task *CCL_IsHitPlayer(task *);
task *CCL_GetObjectHitTask(task *);
void SetGroboMissileLaunchPose(task *);
void ExplodeGroboMissile(task *);
f32 sqrtf(f32);
f32 atan2f(f32, f32);
f32 asinf(f32);

void UpdateGroboMissileFlight(task *tp)
{
    taskwk *work = tp->twp;
    GroboMissileWork *missile = (GroboMissileWork *)tp->mwp;
    NJS_POINT3 previous = work->pos;
    NJS_VECTOR direction;
    NJS_VECTOR rotated;
    NJS_VECTOR velocity;
    NJS_POINT3 control;
    NJS_VECTOR delta;
    f32 speed;
    f32 t;
    f32 remaining;
    f32 w0;
    f32 w1;
    f32 w2;
    f32 w3;
    f32 component;
    f32 xSquared;
    f32 zSquared;
    f32 horizontal;

    /* The launch timer delays the transition to the cubic curve. */
    switch (work->smode) {
    case 0:
        work->wtimer = 5;
        direction = GroboMissileLaunchDirection;
        njPushMatrix(&nj_unit_matrix);
        njRotateY(NULL, work->ang.y + 0x4000);
        njCalcVector(NULL, &direction, &rotated);
        njPopMatrix(1);
        speed = 0.8f * missile->motion.work.f;
        missile->motion.spd.x = rotated.x * speed;
        missile->motion.spd.z = rotated.z * speed;
        missile->motion.spd.y = 0.0f;
        velocity = missile->motion.spd;
        njUnitVector(&velocity);
        CreateGroboMissileExplosionParticles(tp, &work->pos, &velocity);
        ++work->smode;
        /* fall through */
    case 1:
        work->pos.x += missile->motion.spd.x;
        work->pos.z += missile->motion.spd.z;
        if (work->wtimer-- == 0) {
            control.x = 0.5f * (missile->target.x - work->pos.x);
            control.y = 0.5f * (missile->target.y - work->pos.y);
            control.z = 0.5f * (missile->target.z - work->pos.z);
            njPushMatrix(&nj_unit_matrix);
            njRotateY(NULL, missile->motion.held_rotation);
            njCalcVector(NULL, &control, &control);
            njAddVector(&control, &work->pos);
            njPopMatrix(1);
            missile->start = work->pos;
            missile->controlA = control;
            missile->controlB = control;
            missile->controlB.x -= 0.5f * (control.x - missile->target.x);
            missile->controlB.y -= 0.5f * (control.y - missile->target.y);
            missile->controlB.z -= 0.5f * (control.z - missile->target.z);
            missile->end = missile->target;
            component = missile->target.z - work->pos.z;
            zSquared = component * component;
            component = missile->target.x - work->pos.x;
            xSquared = component * component;
            component = missile->target.y - work->pos.y;
            component *= component;
            missile->phaseStep = missile->motion.work.f *
                (1.0f / sqrtf(zSquared + (xSquared + component)));
            missile->phase = 0.0f;
            ++work->smode;
        }
        break;
    case 2:
        t = missile->phase;
        if (t <= 1.0f) {
            /* Cubic Bezier weights for start, the two controls and end. */
            remaining = 1.0f - t;
            w0 = remaining * (remaining * remaining);
            w1 = t * ((3.0f * remaining) * remaining);
            w2 = (3.0f * remaining) * (t * t);
            w3 = t * (t * t);
            work->pos.x = missile->end.x * w3 + (missile->controlB.x * w2 +
                (missile->start.x * w0 + missile->controlA.x * w1));
            work->pos.y = missile->end.y * w3 + (missile->controlB.y * w2 +
                (missile->start.y * w0 + missile->controlA.y * w1));
            work->pos.z = missile->end.z * w3 + (missile->controlB.z * w2 +
                (missile->start.z * w0 + missile->controlA.z * w1));
            missile->phase += missile->phaseStep;
            if (missile->phase > 1.0f) {
                missile->motion.spd.x = work->pos.x - previous.x;
                missile->motion.spd.y = work->pos.y - previous.y;
                missile->motion.spd.z = work->pos.z - previous.z;
            }
        } else {
            njAddVector(&work->pos, &missile->motion.spd);
        }
        CreateGroboMissileTrail(NULL, &previous, &work->pos);
        break;
    }

    delta.x = work->pos.x - previous.x;
    delta.y = work->pos.y - previous.y;
    delta.z = work->pos.z - previous.z;
    horizontal = sqrtf(delta.x * delta.x + delta.z * delta.z);
    work->ang.y = (Angle)(GroboMissileAngleConversion.unitsPerRadian * atan2f(delta.x, delta.z));
    work->ang.x = -(Angle)(GroboMissileAngleConversion.unitsPerRadian * atan2f(delta.y, horizontal));
    if (work->pos.y <= 0.0f)
        ExplodeGroboMissile(tp);
    if (sqrtf(work->pos.x * work->pos.x + work->pos.z * work->pos.z) >
        40.0f + work->scl.x)
        ExplodeGroboMissile(tp);
}

void CheckGroboMissileCollision(task *tp)
{
    u8 framePad[8]; // stack padding
    if (CCL_IsHitPlayer(tp))
        ExplodeGroboMissile(tp);
    if (CCL_GetObjectHitTask(tp))
        ExplodeGroboMissile(tp);
    CCL_Entry(tp);
}

void LaunchGroboMissile(task *tp, const NJS_POINT3 *target, Angle yaw, f32 speed)
{
    taskwk *work = tp->twp;
    GroboMissileWork *missile = (GroboMissileWork *)tp->mwp;
    work->ang = *missile->motion.launch_angles;
    missile->target = *target;
    missile->motion.held_rotation = yaw;
    missile->motion.work.f = speed;
    SE_CallAtPoint(0x4000, NULL, 0, 60, &work->pos);
    work->mode = 1;
    work->smode = 0;
}

s32 GetGroboMissileMode(task *tp)
{
    if (!tp)
        return -1;
    if (!tp->twp)
        return -1;
    return (u8)tp->twp->mode;
}

void UpdateGroboMissile(task *tp)
{
    taskwk *work = tp->twp;

    if (sa2GameState.timeStopMask == 0 && sa2GameState.objectUpdatesSuspended == 0) {
        switch (work->mode) {
        case 0:
            SetGroboMissileLaunchPose(tp);
            break;
        case 1:
            UpdateGroboMissileFlight(tp);
            CheckGroboMissileCollision(tp);
            break;
        }
    }
}

void DrawGroboMissile(task *tp)
{
    taskwk *work = tp->twp;
    njSetTexture(&GroboTextures);
    njPushMatrixEx();
    njTranslateV(NULL, &work->pos);
    njTranslate(NULL, 0.0f, -0.8f, 0.0f);
    njRotateY(NULL, work->ang.y);
    njRotateZ(NULL, work->ang.z);
    njRotateX(NULL, work->ang.x);
    njRotateY(NULL, 0x4000);
    njCnkDrawCachedObject(&GroboMissileModel);
    if (work->mode == 1) {
        OnControl3D(0x2400);
        njCnkDrawModifierObject(&GroboMissileFlightModel);
        OffControl3D(0x2400);
    }
    njPopMatrixEx();
}

void SetGroboMissileTrailAngles(const NJS_VECTOR *direction, Angle3 *angles)
{
    f32 length = njScalor(direction);
    if (length != 0.0f) {
        angles->y = (Angle)(GroboMissileAngleConversion.unitsPerRadian * atan2f(direction->x, direction->z));
        angles->x = (Angle)(GroboMissileAngleConversion.unitsPerRadian * asinf(-direction->y / length));
        angles->z = 0;
    }
}

const GroboTrailStrip GroboMissileTrailVertices = {
ASSET_GroboMissileTrailVertices
};

const GroboTrailPalette GroboMissileTrailColors = {
ASSET_GroboMissileTrailColors
};
void DrawGroboMissileTrail(task *tp)
{
    taskwk *work = tp->twp;
    GroboTrailStrip strip = GroboMissileTrailVertices;
    GroboTrailPalette palette = GroboMissileTrailColors;
    s8 index = (s8)(0.8f * (f32)work->wtimer);
    strip.vertices[0].col = strip.vertices[2].col =
        strip.vertices[4].col = strip.vertices[6].col = palette.colors[index];
    strip.vertices[1].col = strip.vertices[3].col =
        strip.vertices[5].col = strip.vertices[7].col = palette.colors[index + 1];

    __njColorBlendingMode(0, 8);
    __njColorBlendingMode(1, 10);
    njPushMatrixEx();
    njTranslateEx(&work->pos);
    njRotateY(NULL, work->ang.y);
    njRotateX(NULL, work->ang.x);
    njScale(NULL, 1.2f, 1.2f, work->scl.x);
    gjDrawColoredStrip(strip.vertices, 8, 1);
    njRotateX(NULL, 0x4000);
    gjDrawColoredStrip(strip.vertices, 8, 1);
    njPopMatrixEx();
    __njColorBlendingMode(0, 8);
    __njColorBlendingMode(1, 6);
}

void UpdateGroboMissileTrail(task *tp)
{
    taskwk *work = tp->twp;

    if (sa2GameState.timeStopMask == 0 && sa2GameState.objectUpdatesSuspended == 0) {
        if (++work->wtimer >= 20) {
            FreeTask(tp);
            return;
        }
    }
}

void DestroyGroboMissileTrail(task *tp) {}

void CreateGroboMissileTrail(task *parent, const NJS_POINT3 *start, const NJS_POINT3 *end)
{
    task *trail;
    taskwk *work;
    NJS_VECTOR direction;
    if (parent == NULL)
        trail = CreateElementalTask(2, LEV_3, UpdateGroboMissileTrail, GroboMissileTrailTaskName);
    else
        trail = CreateChildTask(2, UpdateGroboMissileTrail, parent);
    if (trail) {
        work = trail->twp;
        work->wtimer = 0;
        work->mode = 0;
        work->pos = *start;
        direction = *end;
        njSubVector(&direction, start);
        SetGroboMissileTrailAngles(&direction, &work->ang);
        work->scl.x = 1.2f * njScalor(&direction);
        trail->dest = DestroyGroboMissileTrail;
        trail->disp_dely = DrawGroboMissileTrail;
    }
}

void UpdateGroboMissileExplosionParticles(task *tp)
{
    taskwk *work = tp->twp;
    motionwk *motion = tp->mwp;
    NJS_VECTOR burstVelocity;
    NJS_POINT3 burstPosition;
    NJS_POINT3 particlePosition;
    NJS_VECTOR spreadVelocity;
    NJS_VECTOR flutterVelocity;
    NJS_VECTOR flashVelocity;
    f32 speed;
    f32 spreadSpeed;
    u8 remaining;

    if (sa2GameState.timeStopMask)
        return;

    switch (work->mode)
    {
    case 0:
        burstVelocity.x = burstVelocity.y = burstVelocity.z = 0.0f;
        burstPosition = work->pos;
        burstPosition.x += 7.5f * motion->spd.x;
        burstPosition.z += 7.5f * motion->spd.z;
        FlashParticleCreate(&burstPosition, &burstVelocity, 3.0f, 0.0f);
        burstVelocity.x = 1.5f * motion->spd.x;
        burstVelocity.y = 0.0f;
        burstVelocity.z = 1.5f * motion->spd.z;
        SixPointParticle_Create(&burstPosition, &burstVelocity, 0.7f, 0.0f);
        SixPointParticle_Create(&burstPosition, &burstVelocity, 0.7f, 0.0f);
        ++work->mode;
        break;

    case 1:
        remaining = work->btimer - 1;
        work->btimer = remaining;
        if (remaining != 0)
            {
            particlePosition = work->pos;
            particlePosition.x -= 4.0f * motion->spd.x;
            particlePosition.z -= 4.0f * motion->spd.z;
            speed = GroboMissileParticleSpreadSpeed;
            spreadSpeed = speed + speed * ((1.0f / 32768.0f) * (f32)rand());
            spreadVelocity.x = -motion->spd.x * spreadSpeed;
            spreadVelocity.y = 0.0f;
            spreadVelocity.z = -motion->spd.z * spreadSpeed;
            SixPointParticle_Create(&particlePosition, &spreadVelocity, 1.0f, 0.0f);
            speed = GroboMissileFlutterSpeed;
            flutterVelocity.x = -motion->spd.x * speed;
            flutterVelocity.y = 0.0f;
            flutterVelocity.z = -motion->spd.z * speed;
            FlutterParticleCreate(&particlePosition, &flutterVelocity, 3.0f);
            flashVelocity.x = flashVelocity.y = flashVelocity.z = 0.0f;
            FlashParticleCreate(&particlePosition, &flashVelocity, 5.0f, 0.0f);
        }
            else
            {
            FreeTask(tp);
            return;
        }
        break;
    }
}

#include "src/boss/boss_hotshot/assets/grobo_missile_flight_object.inc"

#include "assets/boss_hotshotD/grobo_missile_behavior.inc"

#include <MAIN/c_colli_local.h>

CCL_INFO hot_shot_grobo_missile_settings_collision_shapes = {
ASSET_hot_shot_grobo_missile_settings_collision_shapes
};

char GroboMissileTrailTaskName[] __attribute__((aligned(4))) = "BossGroboMSmokeCExec";

f32 GroboMissileParticleSpreadSpeed =
ASSET_GroboMissileParticleSpreadSpeed
;
f32 GroboMissileFlutterSpeed =
ASSET_GroboMissileFlutterSpeed
;
