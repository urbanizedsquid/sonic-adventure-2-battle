#include <boss/boss_golem/player_heading.h>
#include <boss/boss_golem/tracking_radius.h>

#include "assets/Boss_GolemED/shockwave.inc"

/* Golem ED shockwave, attack intervals, and radial movement. */
#include <include/boss/boss_golem/render_api.h>


typedef struct CollisionShape {
    unsigned char kind;
    unsigned char form;
    unsigned char attribute;
    unsigned char damage;
    unsigned flags;
    Vec3 center;
    float radius;
    float height;
    float depth;
    Angle3 angle;
    int unknown;
}
CollisionShape;
typedef struct Collision {
    char prefix[12];
    CollisionShape *shape;
}
Collision;
typedef struct Work {
    signed char mode;
    signed char wait;
    signed char id;
    unsigned char count;
    short flags;
    unsigned short timer;
    Angle3 angle;
    Vec3 position;
    Vec3 scale;
    Collision *collision;
}
Work;
typedef struct Shock {
    float outerGrowth;
    float innerGrowth;
    float outerAlpha;
    float innerAlpha;
    Vec3 outerScale;
    Vec3 innerScale;
    int rotation;
    int spin;
    int frame;
}
Shock;
typedef struct Task Task;
struct Task {
    Task *next, *previous, *parent, *child;
    void (*exec)(Task *), (*display)(Task *), (*destroy)(Task *), (*late)(Task *);
    char gap20[20];
    Work *work;
    void *motion;
    void *force;
    Shock *effect;
};
#include <include/boss/boss_golem/boss252_owner.h>
typedef struct Game {
    char prefix[124];
    unsigned frame;
}
Game;
typedef struct Animation {
    char prefix[12];
    void *motion;
}
Animation;
extern Work *playertwp[];
extern Boss *egg_golem_eggman_golem;
extern Game sa2GameState;
extern float eggmanGolemPlayerImpactRadius;
extern float eggmanGolemImpactRingInitialOuterGrowth;
extern float eggmanGolemImpactRingInitialInnerGrowth;
extern float eggmanGolemImpactRingInitialInnerScale;
extern float eggmanGolemImpactRingInitialOuterScale;
extern float eggmanGolemImpactRingHorizontalGrowthDivisor;
extern float eggmanGolemImpactRingVerticalGrowthDivisor;
extern float eggGolemEggmanPlatformFloor;
extern float eggmanGolemAttackIntervalPerSubprogram;
extern float eggmanGolemAttackIntervalBaseSeconds;
extern float egg_golem_eggman_shockwave_float_one;
extern float eggmanGolemGroundDelayReductionPerLostHealth;
extern float eggmanGolemGroundDelayPerSubprogram;
extern float eggmanGolemGroundDelayBaseSeconds;
extern float eggmanGolemBodyBounceInitialSpeed;
extern float eggmanGolemAttackIdleBounceAmplitude;
extern float eggmanGolemAttackWarningBounceAmplitude;
extern int egg_golem_eggman_shockwave_signed_words_1;
extern int egg_golem_eggman_shockwave_signed_words_2;
extern int egg_golem_eggman_shockwave_signed_words_3;
extern int egg_golem_eggman_shockwave_signed_words_4;
extern int egg_golem_eggman_shockwave_signed_words_5;
extern int egg_golem_eggman_shockwave_signed_words_6;
extern int egg_golem_eggman_shockwave_signed_words_7;
extern int egg_golem_eggman_shockwave_signed_words_8;
extern int egg_golem_eggman_shockwave_signed_words_9;
extern int egg_golem_eggman_shockwave_signed_words_10;
extern int egg_golem_eggman_shockwave_signed_words_11;
extern Vec3 egg_golem_eggman_shockwave_vec3_records[];
extern NJS_CNK_MODEL egg_golem_eggman_scene_resources_chunk_model_28;
extern char egg_golem_eggman_scene_resources_texture_list_10[];
extern char egg_golem_eggman_scene_resources_texture_list_11[];
extern NJS_CNK_OBJECT egg_golem_eggman_scene_resources_chunk_object_22;
extern NJS_MOTION egg_golem_eggman_scene_resources_motion;
extern NJS_MOTION egg_golem_eggman_shockwave_shape_motion;
extern float njScalor(Vec3 *);
extern float njCos(int);
extern float njSin(int);
extern float GetMotionFrame(void *);
extern int GolemHeading(float, float);
extern int AngleDelta(int, int);
extern int GetStageSubprogram(void);
extern Task *CreateChildTask(int, void (*)(Task *), Task *);
extern void *MAlloc(int);
extern void syFree(void *);
extern void GolemPolarPosition(int, float, float *, float *);
extern void CCL_Init(Task *, const CollisionShape *, int, int);
extern void CCL_CalcRange(Task *);
extern void CCL_Entry(Task *);
extern void FreeTask(Task *);
extern void njPushMatrixEx(void);
extern void njPopMatrixEx(void);
extern void njTranslateEx(Vec3 *);
extern void njTranslate(void *, float, float, float);
extern void njRotateY(void *, int);
extern void njSetTexture(void *);
extern void SaveControl3D(void);
extern void SaveConstantAttr(void);
extern void OffControl3D(unsigned);
extern void OnControl3D(unsigned);
extern void gjSetRenderControlMask(int, int);
extern void constant_material_set(float, float, float, float);
extern void LoadConstantAttr(void);
extern void LoadControl3D(void);
extern void gjSetChunkBlendFlags(int);
extern void GolemApproachAngle(int *, int, int);
void GolemImpactRingExec(Task *);
void GolemImpactRingDisp(Task *);
void DestroyGolemShockwave(Task *);
void GolemChooseAttackSector(Task *, int);
void GolemSetAttackSector(Task *, int, int);
int GolemCalcGroundDelay(Task *);
int GolemPlayerInsideImpactRadius(Task *t) {
    Vec3 position;
    position.x = playertwp[0]->position.x;
    position.y = 0.0f;
    position.z = playertwp[0]->position.z;
    return njScalor(&position) < eggmanGolemPlayerImpactRadius;
}

int GolemPlayerInsideTrackingRadius(Task *t) {

    Vec3 position;

    position.x = playertwp[0]->position.x;

    position.y = 0.0f;

    position.z = playertwp[0]->position.z;

    return njScalor(&position) < 165.0f;

}
int GolemPlayerBelowCameraHeight(Task *t) {
    float height;
    if (egg_golem_eggman_golem->mode == 0) height = 160.0f;
    else height = 180.0f;
    return playertwp[0]->position.y < height;
}

int GolemPlayerHeading(void)
{

    return GolemHeading(playertwp[0]->position.x, playertwp[0]->position.z);

}


int GolemCameraAngleDelta(void) {
    int angle = GolemPlayerHeading();
    return AngleDelta(egg_golem_eggman_golem->yaw, angle);
}

const CollisionShape egg_golem_eggman_shockwave_collision_shape_records = {
    0,  1,  0x70, 0x22,      0x400, {
        0, 0, 0
    }
    , 15, 10, 0,    {
        0, 0, 0
    }
    , 0
};
Task *GolemCreateImpactRing(Task *parent, int height) {
    Task *t = CreateChildTask(2, GolemImpactRingExec, parent);
    t->late = GolemImpactRingDisp;
    t->destroy = DestroyGolemShockwave;
    t->effect = MAlloc(52);
    t->effect->frame = 0;
    t->effect->outerAlpha = 1.0f;
    t->effect->innerAlpha = 1.0f;
    t->effect->outerScale.x = t->effect->outerScale.y = t->effect->outerScale.z = eggmanGolemImpactRingInitialOuterScale;
    t->effect->innerScale.x = t->effect->innerScale.z = eggmanGolemImpactRingInitialInnerScale;
    t->effect->innerScale.y = 1.0f;
    t->work->angle.y = egg_golem_eggman_golem->sector * 0x1555;
    GolemPolarPosition(t->work->angle.y, 210.0f, &t->work->position.x, &t->work->position.z);
    if (egg_golem_eggman_golem->mode == 0) {
        switch (height) {
        case 0: t->work->position.y = eggGolemEggmanPlatformFloor;
            break;
        case 1: t->work->position.y = eggGolemEggmanPlatformFloor - 15.0f;
            break;
        case 2: default: t->work->position.y = eggGolemEggmanPlatformFloor - 30.0f;
            break;
        }
    }
    else {
        switch (height) {
        case 0: t->work->position.y = eggGolemEggmanPlatformFloor;
            break;
        case 1: t->work->position.y = eggGolemEggmanPlatformFloor - 15.0f;
            break;
        case 2: default: t->work->position.y = eggGolemEggmanPlatformFloor - 30.0f;
            break;
        }
    }
    CCL_Init(t, &egg_golem_eggman_shockwave_collision_shape_records, 1, 4);
    t->effect->outerGrowth = eggmanGolemImpactRingInitialOuterGrowth;
    t->effect->innerGrowth = eggmanGolemImpactRingInitialInnerGrowth;
    t->effect->spin = egg_golem_eggman_shockwave_signed_words_1;
    return t;
}

void DestroyGolemShockwave(Task *t)
{

    if (t->effect) {

        syFree(t->effect);

        t->effect = 0;

    }

}

void GolemImpactRingExec(Task *t) {
    Work *w = t->work;
    t->effect->outerScale.x += t->effect->outerGrowth / 50.0f;
    t->effect->outerScale.z = t->effect->outerScale.x;
    t->effect->outerScale.y += t->effect->outerGrowth / 200.0f;
    t->effect->outerGrowth *= 0.95;
    t->effect->outerAlpha = njCos((16384.0f / egg_golem_eggman_shockwave_signed_words_2) * t->effect->frame);
    if (t->effect->frame >= 10) {
        t->effect->innerScale.x += t->effect->innerGrowth / eggmanGolemImpactRingHorizontalGrowthDivisor;
        t->effect->innerScale.z = t->effect->innerScale.x;
        t->effect->innerScale.y += t->effect->innerGrowth / eggmanGolemImpactRingVerticalGrowthDivisor;
        t->effect->rotation += t->effect->spin;
        {
            int *spin = &t->effect->spin;
            *spin = 0.95f * (*spin);
        }
        t->effect->innerAlpha = njCos((16384.0f / egg_golem_eggman_shockwave_signed_words_3) * (t->effect->frame - 10));
        w->collision->shape->radius += t->effect->innerGrowth;
        CCL_CalcRange(t);
        t->effect->innerGrowth *= 0.95;
    }
    if (++t->effect->frame > egg_golem_eggman_shockwave_signed_words_3 + 10) FreeTask(t);
    else CCL_Entry(t);
}

void GolemImpactRingDisp(Task *t) {
    struct {
        Task *task;
        Work *work;
    }
    render;
    render.work = t->work;
    render.task = t;
    njPushMatrixEx();
    njTranslateEx(&render.work->position);
    if (render.task->effect->frame < egg_golem_eggman_shockwave_signed_words_2) {
        njPushMatrixEx();
        njSetTexture(egg_golem_eggman_scene_resources_texture_list_10);
        SaveControl3D();
        SaveConstantAttr();
        OffControl3D(0x20);
        OnControl3D(0x810);
        gjSetRenderControlMask(255, 0x8B00);
        constant_material_set(render.task->effect->outerAlpha, 1.0f, 1.0f, 1.0f);
        DrawPlatformBase(&egg_golem_eggman_scene_resources_chunk_model_28, &render.task->effect->outerScale);
        constant_material_set(0.0f, 0.0f, 0.0f, 0.0f);
        LoadConstantAttr();
        LoadControl3D();
        njPopMatrixEx();
    }
    if (render.task->effect->frame > 10) {
        float frame;
        njPushMatrixEx();
        njTranslate(0, 0.0f, 20.0f, 0.0f);
        njRotateY(0, render.task->effect->rotation);
        SaveControl3D();
        SaveConstantAttr();
        OffControl3D(0x20);
        OnControl3D(0x8810);
        gjSetChunkBlendFlags(0x2100);
        gjSetRenderControlMask(255, 0x8B00);
        constant_material_set(render.task->effect->innerAlpha, 1.0f, 1.0f, 1.0f);
        frame = (7.0f / egg_golem_eggman_shockwave_signed_words_4) * (sa2GameState.frame % egg_golem_eggman_shockwave_signed_words_4);
        njSetTexture(egg_golem_eggman_scene_resources_texture_list_11);
        GolemDrawScaledMotion(&egg_golem_eggman_scene_resources_chunk_object_22, &egg_golem_eggman_scene_resources_motion, &egg_golem_eggman_shockwave_shape_motion, frame, &render.task->effect->innerScale);
        constant_material_set(0.0f, 0.0f, 0.0f, 0.0f);
        LoadConstantAttr();
        LoadControl3D();
        njPopMatrixEx();
    }
    njPopMatrixEx();
}

void GolemSetAttackInterval(void) {
    int base = egg_golem_eggman_shockwave_signed_words_7 + egg_golem_eggman_golem->health * egg_golem_eggman_shockwave_signed_words_5;
    int jitter = egg_golem_eggman_shockwave_signed_words_6 * GetStageSubprogram();
    if (egg_golem_eggman_golem->mode == 0) egg_golem_eggman_golem->attackInterval = base + jitter;
    else egg_golem_eggman_golem->attackInterval = (base + jitter) / 2;
}

int GolemIsAttackReady(Task *t) {
    if (GolemPlayerBelowCameraHeight(t) || (egg_golem_eggman_golem->mode == 0 && egg_golem_eggman_golem->groundTimer < GolemCalcGroundDelay(t))) return 0;
    if (!GolemPlayerInsideTrackingRadius(t)) return egg_golem_eggman_golem->attackTimer > egg_golem_eggman_golem->attackInterval;
    else {
        int interval = 60.0f * (eggmanGolemAttackIntervalBaseSeconds + eggmanGolemAttackIntervalPerSubprogram * GetStageSubprogram() - egg_golem_eggman_shockwave_float_one * (egg_golem_eggman_golem->maxHealth - egg_golem_eggman_golem->health));
        return egg_golem_eggman_golem->attackTimer > interval;
    }
}

void GolemSetAttackBehavior(Task *t, int behavior) {
    switch (behavior) {
    case 1: egg_golem_eggman_golem->behavior = behavior;
        GolemChooseAttackSector(t, 0);
        break;
    case 2: egg_golem_eggman_golem->behavior = behavior;
        GolemChooseAttackSector(t, 1);
        break;
    case 3: egg_golem_eggman_golem->behavior = behavior;
        GolemChooseAttackSector(t, 0);
        break;
    case 0: case 4: egg_golem_eggman_golem->behavior = behavior;
        break;
    }
}

int GolemGetPlayerSector(Task *t)
{

    return ((GolemPlayerHeading() + 0xAAA) & 0xFFFF) / 0x1555;

}


void GolemChooseAttackSector(Task *t, int direction) {
    int sector = GolemGetPlayerSector(t);
    if (egg_golem_eggman_golem->health > egg_golem_eggman_golem->phaseThreshold) {
        if (direction == 1) sector = (sector + 1) % 12;
        else sector = (sector + 11) % 12;
    }
    GolemSetAttackSector(t, sector, direction);
}

void GolemUpdateAttackYaw(Task *t) {
    switch (egg_golem_eggman_golem->behavior) {
    case 0: GolemApproachAngle(&egg_golem_eggman_golem->yaw, GolemPlayerHeading(), egg_golem_eggman_shockwave_signed_words_8);
        break;
    case 1: case 2: case 3: GolemApproachAngle(&egg_golem_eggman_golem->yaw, egg_golem_eggman_golem->targetYaw, egg_golem_eggman_shockwave_signed_words_8);
        break;
    }
}

void GolemSetAttackSector(Task *t, int sector, int direction) {
    egg_golem_eggman_golem->sector = sector;
    if (egg_golem_eggman_golem->health <= egg_golem_eggman_golem->phaseThreshold) egg_golem_eggman_golem->targetYaw = egg_golem_eggman_golem->sector * 0x1555;
    else egg_golem_eggman_golem->targetYaw = egg_golem_eggman_golem->sector * 0x1555 - GolemHeading(egg_golem_eggman_shockwave_vec3_records[direction].x, egg_golem_eggman_shockwave_vec3_records[direction].z);
}

int GolemIsPlayerHeadingNegative(void) {

    int angle = GolemPlayerHeading();

    if (AngleDelta(0x4000 - playertwp[0]->angle.y, angle) < 0) return 1;

    else return 0;

}
void GolemUpdateBodyBounce(Task *t) {
    switch (egg_golem_eggman_golem->state) {
    case 2: case 3: case 4: if (egg_golem_eggman_golem->bounceTimer++ == 0) egg_golem_eggman_golem->bounceSpeed = eggmanGolemBodyBounceInitialSpeed;
        else if (egg_golem_eggman_golem->bounceTimer >= egg_golem_eggman_shockwave_signed_words_10) {
            egg_golem_eggman_golem->bounce += egg_golem_eggman_golem->bounceSpeed;
            egg_golem_eggman_golem->bounceSpeed -= eggmanGolemBodyBounceInitialSpeed / (egg_golem_eggman_shockwave_signed_words_9 / 2);
        }
        if (egg_golem_eggman_golem->bounce < 0.0f) {
            egg_golem_eggman_golem->bounce = 0.0f;
            egg_golem_eggman_golem->bounceSpeed = eggmanGolemBodyBounceInitialSpeed;
            egg_golem_eggman_golem->bounceTimer = 0;
        }
        break;
    case 1: if (GolemPlayerInsideTrackingRadius(t)) {
            int interval = 60.0f * (eggmanGolemAttackIntervalBaseSeconds + eggmanGolemAttackIntervalPerSubprogram * GetStageSubprogram() - egg_golem_eggman_shockwave_float_one * (egg_golem_eggman_golem->maxHealth - egg_golem_eggman_golem->health));
            float amplitude;
            if (egg_golem_eggman_golem->timer > interval - 300) amplitude = eggmanGolemAttackWarningBounceAmplitude;
            else amplitude = eggmanGolemAttackIdleBounceAmplitude;
            egg_golem_eggman_golem->bounce = amplitude * njSin(egg_golem_eggman_golem->timer * egg_golem_eggman_shockwave_signed_words_11);
        }
        break;
    default: egg_golem_eggman_golem->bounce = 0.0f;
        break;
    }
}

extern const float egg_golem_eggman_shockwave_parameters[2];
int GolemInAttackFrameWindow(Task *t) {
    float frame = GetMotionFrame(((Animation *)t->effect)->motion);
    int active = 0;
    if (25.0f < frame && frame < egg_golem_eggman_shockwave_parameters[0]) active = 1;
    return active;
}

void GolemUpdateGroundTimer(Task *t) {
    if (GolemPlayerBelowCameraHeight(t)) egg_golem_eggman_golem->groundTimer = 0;
    else egg_golem_eggman_golem->groundTimer++;
}

int GolemCalcGroundDelay(Task *t) {
    return 60.0f * (eggmanGolemGroundDelayBaseSeconds + eggmanGolemGroundDelayPerSubprogram * GetStageSubprogram() - eggmanGolemGroundDelayReductionPerLostHealth * (egg_golem_eggman_golem->maxHealth - egg_golem_eggman_golem->health));
}

const float egg_golem_eggman_shockwave_parameters[2] = {
ASSET_egg_golem_eggman_shockwave_parameters
};

void GolemPolarPosition(int angle, float radius, float *x, float *z)
{
    * x  =  radius  * njSin(angle);
    * z  =  radius  * njCos(angle);
}


float egg_golem_eggman_shockwave_float_one =
ASSET_egg_golem_eggman_shockwave_float_one
;
float eggmanGolemAttackIntervalPerSubprogram =
ASSET_lbl_88_data_DC
;
float eggmanGolemAttackIntervalBaseSeconds =
ASSET_lbl_88_data_E0
;
float eggmanGolemGroundDelayReductionPerLostHealth =
ASSET_eggmanGolemGroundDelayReductionPerLostHealth
;
float eggmanGolemGroundDelayPerSubprogram =
ASSET_eggmanGolemGroundDelayPerSubprogram
;
float eggmanGolemGroundDelayBaseSeconds =
ASSET_lbl_88_data_EC
;

Vec3 egg_golem_eggman_shockwave_vec3_records[2] = {
    {-42.0f, 0.0f, 203.0f},
    {28.0f, 0.0f, 190.0f},
};

float eggmanGolemPlayerImpactRadius = 82.5f;
float eggmanGolemImpactRingInitialOuterGrowth =
ASSET_lbl_88_data_10C
;
float eggmanGolemImpactRingInitialInnerGrowth =
ASSET_eggmanGolemImpactRingInitialInnerGrowth
;
int egg_golem_eggman_shockwave_signed_words_1 =
ASSET_egg_golem_eggman_shockwave_signed_words_1
;
int egg_golem_eggman_shockwave_signed_words_2 =
ASSET_egg_golem_eggman_shockwave_signed_words_2
;
int egg_golem_eggman_shockwave_signed_words_3 =
ASSET_egg_golem_eggman_shockwave_signed_words_3
;
float eggmanGolemImpactRingInitialInnerScale =
ASSET_eggmanGolemImpactRingInitialInnerScale
;
float eggmanGolemImpactRingInitialOuterScale =
ASSET_lbl_88_data_124
;
float eggmanGolemImpactRingHorizontalGrowthDivisor =
ASSET_lbl_88_data_128
;
float eggmanGolemImpactRingVerticalGrowthDivisor =
ASSET_lbl_88_data_12C
;
int egg_golem_eggman_shockwave_signed_words_4 =
ASSET_egg_golem_eggman_shockwave_signed_words_4
;
int egg_golem_eggman_shockwave_signed_words_5 =
ASSET_egg_golem_eggman_shockwave_signed_words_5
;
int egg_golem_eggman_shockwave_signed_words_6 =
ASSET_egg_golem_eggman_shockwave_signed_words_6
;
int egg_golem_eggman_shockwave_signed_words_7 =
ASSET_egg_golem_eggman_shockwave_signed_words_7
;
int egg_golem_eggman_shockwave_signed_words_8 =
ASSET_egg_golem_eggman_shockwave_signed_words_8
;
int egg_golem_eggman_shockwave_signed_words_9 =
ASSET_egg_golem_eggman_shockwave_signed_words_9
;
int egg_golem_eggman_shockwave_signed_words_10 =
ASSET_egg_golem_eggman_shockwave_signed_words_10
;
float eggmanGolemBodyBounceInitialSpeed =
ASSET_eggmanGolemBodyBounceInitialSpeed
;
int egg_golem_eggman_shockwave_signed_words_11 =
ASSET_egg_golem_eggman_shockwave_signed_words_11
;
float eggmanGolemAttackIdleBounceAmplitude =
ASSET_lbl_88_data_154
;

float eggmanGolemAttackWarningBounceAmplitude =
ASSET_lbl_88_data_158
;
