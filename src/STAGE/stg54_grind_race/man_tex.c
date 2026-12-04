/** Grind Race's stationary and patrolling shooters, from target acquisition through defeat. */
#include "assets/stg54D/man_tex.inc"

#include <samt/core.h>
#include <MAIN/ninja_unit_matrix_api.h>
#include <MAIN/player_nearest_api.h>
extern const float PyramidCave2pSceneFloatValues_05[2];
typedef struct njpt3 {
    float x;
    float y;
    float z;
}
Vec3;
typedef struct Angle3 {
    int x;
    int y;
    int z;
}
Angle3;
typedef struct CollisionData {
    int kind;
    int flags;
    Vec3 center;
}
CollisionData;
typedef struct Hit {
    unsigned short flags;
}
Hit;
typedef struct Collision {
    int idAndHitCount;
    unsigned short flags;
    unsigned short nbInfo;
    float radius;
    CollisionData *data;
    char contactResults[148];
    Hit *hit;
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

struct njmot;

typedef struct E1000ChunkModel {
    s32 *vertices;
    s16 *polygons;
    Vec3 center;
    f32 radius;
} E1000ChunkModel;

typedef struct E1000ChunkObject {
    u32 flags;
    E1000ChunkModel *model;
    Vec3 position;
    Angle3 angle;
    Vec3 scale;
    struct E1000ChunkObject *child;
    struct E1000ChunkObject *sibling;
    f32 clipRadius;
} E1000ChunkObject;

typedef struct E1000MotionEntry {
    struct njmot *motion;
    s16 type;
    s16 next;
    f32 blend;
    f32 step;
} E1000MotionEntry;

typedef struct E1000MotionLink {
    struct njmot *motions[2];
    f32 frames[2];
} E1000MotionLink;

typedef struct E1000Animation {
    f32 frame;
    f32 blend;
    f32 step;
    f32 speed;
    s8 mode;
    s8 flags;
    s8 motion;
    s8 request;
    s8 previous;
    s8 queuedMotion;
    s16 timer;
    E1000MotionEntry *entries;
    E1000ChunkObject *object;
    E1000MotionLink blended;
} E1000Animation;

size_assert(E1000ChunkModel, 0x18);
size_assert(E1000ChunkObject, 0x38);
size_assert(E1000MotionEntry, 0x10);
size_assert(E1000Animation, 0x30);

typedef struct Enemy {
    Vec3 velocity;
    Vec3 acceleration;
    int targetPitch;
    int heading;
    char motionAndLockonBytes[36];
    signed char light;
    signed char rewardGroup;
    signed char opaqueByteBeforeShots;
    signed char shots;
    short duration;
    short activationStateTail;
    short flags;
    s16 textureU;
    s16 textureV;
    char timerTailAndHomeScalarBytes[6];
    Vec3 target;
    Vec3 goal;
    char homeOffsetAndPositionBytes[36];
    float projectileSpeed;
    float height;
    char deformationAndProbeBytes[52];
    float altitude;
    char floorAndWallResponseBytes[24];
    float radius;
    float scale;
    int shadowQueryXBits;
    float baseY;
    char shadowQueryBeforeFloorY[84];
    float floorY;
    char shadowHitsAndScaleVelocityBytes[112];
    int phase;
    int turn;
    int rotationZ;
    int goalYaw;
    int cone;
    float range;
    float rangeSquared;
    E1000Animation animation;
}
Enemy;
size_assert(Enemy, 0x210);
static_assert(offsetof(Enemy, animation) == 0x1E0);

typedef struct Extra {
    short timer;
    short timerAlignment;
    int pitch;
    Vec3 a;
    Vec3 b;
    Vec3 right;
    Vec3 left;
}
Extra;
typedef struct Task Task;
struct Task {
    Task *next, *prev, *parent, *child;
    void (*exec)(Task *), (*display)(Task *), (*destroy)(Task *), (*delayed)(Task *);
    char rest[20];
    Work *work;
    Enemy *enemy;
    void *forceWork;
    Extra *effects;
};
static_assert(offsetof(Task, work) == 0x34);
static_assert(offsetof(Task, enemy) == 0x38);
static_assert(offsetof(Task, effects) == 0x40);

typedef struct Game {
    char prefix[55];
    signed char paused;
}
Game;
extern Game sa2GameState;
extern Work *playertwp[];
extern Task *GreenHillSceneTaskPointer_01;
extern Vec3 *GreenHillSceneVectorsPointer;
extern Enemy *stg31_stg31_d_89_word_storage;
extern float GreenHillSceneMatrixStorage_01[];
extern char green_hill_chunk_models_collision_shapes[];
extern char green_hill_chunk_models_object_05[];
extern char green_hill_chunk_models_enemy_motion_entry_values[];
extern char green_hill_chunk_models_e_beetontex_name[];
extern char green_hill_chunk_models_texture_list[];
extern char green_hill_chunk_models_mantex_name[];
extern char green_hill_chunk_models_model_table[];
extern void *syCalloc(int, int);
extern Enemy *EnemyInitRewardGroup(Task *);
extern Task *CreateElementalTask(int, int, void (*)(Task *), void *);
extern int EnemyFindPlayerNearHomeOffset(Work *, Enemy *);
extern int EnemyFindPlayerNearHome(Work *, Enemy *);
extern int EnemyCheckDamage(Work *, Enemy *);
extern int player_touch_attacks(Task *);
extern int AdjustAngle(int, int, int);
extern int DiffAngle(int, int);
extern float njSin(int);
extern float njCos(int);
extern float njScalor(Vec3 *);
extern float njDistanceP2P(Vec3 *, Vec3 *);
extern float asinf(float);
extern float atan2f(float, float);
extern void CCL_Init(Task *, void *, int, int);
extern void EnemyReadHomeOffset(Work *, Enemy *);
extern void EnemySetHomePosition(Work *, Enemy *);
extern void EnemyUpdateAnimation(E1000Animation *);
extern void LoadShrinkingSpriteTextures(void);
extern void LoadNamedTextureList(void *, void *);
extern void BeetonDisp(Task *);
extern void BeetonTextureTaskExec(Task *);
extern void BeetonTextureDest(Task *);
extern void EnemyTurnToPlayer(Work *, Enemy *, int);
extern void CreateEnemyFragmentGroup(Work *, void *, void *);
extern void AddEnemyTechniqueScore(int);
extern void EnemyOnDefeated(Work *, Enemy *);
extern void CreateHeldEnemyBall(int, void *, void *, Vec3 *, Vec3 *);
extern void njPopMatrixEx(void);
extern void njTranslateEx(Vec3 *);
extern void njRotateY(void *, int);
extern void njRotateZ(void *, int);
extern void njCalcPoint(void *, Vec3 *, Vec3 *);
extern void njCalcVector(void *, Vec3 *, Vec3 *);
extern void EnemyReleaseGroup(Task *);
extern void SE_Stop_ID(Task *);
extern void DeadOut(Task *);
void EnemyStartDest(Task *);
extern Task *PyramidCave2pAnimatedEnemyTextureTask_02;
extern Extra *stg54_enemy_texture_and_matrix_state_word_storage;
extern float pyramid_cave_2p_enemy_texture_and_matrix_state_matrix_01[];
extern float pyramid_cave_2p_enemy_texture_and_matrix_state_matrix_02[];
extern char pyramid_cave_2p_sdk_scene_collision_shapes[];
extern char pyramid_cave_2p_sdk_scene_object_14[];
extern char pyramid_cave_2p_sdk_scene_gc_golem_motion_entry_values[];
extern char stg54_e_1000_tex_name[];
extern char pyramid_cave_2p_sdk_scene_texture_list[];
extern char stg54_man_tex_name_05[];
extern char pyramid_cave_2p_sdk_scene_model_table[];
extern char pyramid_cave_2p_sdk_scene_object_07[];
extern char pyramid_cave_2p_sdk_scene_object_02[];
extern char pyramid_cave_2p_sdk_scene_object_06[];
extern char pyramid_cave_2p_sdk_scene_object_01[];
extern E1000ChunkObject pyramid_cave_2p_sdk_scene_object_11;
extern E1000ChunkObject pyramid_cave_2p_sdk_scene_object_15;
extern float njRoundOff(float);
extern float sqrtf(float);
extern float fabsf(float);
extern float EnemyHomeDistanceSquared(Work *, Enemy *);
extern int rand(void);
extern int SubAngle(int, int);
extern void EnemyBulletLoadResources(void);
extern void EnemyLightLoadTexture(void);
extern void SoundStartFollowingLoop(int, Task *, int, int);
extern void ManTex_54_text_2C2B4(void);
extern void Enemy1000Display(Task *);
extern void Enemy1000ReleaseTextures(Task *);
extern void EnemyTurnToHome(Work *, Enemy *);
extern void EnemyUpdateGroundContact(Work *, Enemy *);
extern void EnemyClampToHomeRadius(Work *, Enemy *, float);
extern void CreateEnemyBullet(Task *, int, Vec3 *, Vec3 *);
extern void njGetMatrix(void *);
void Enemy1000Destroy(Task *);
#define RANDOM_UNIT (0.000030517578125f*rand())
static void ManTex(Task *t) {
}

void Enemy1000Init(Task *t, Work *w) {
    void *p = syCalloc(1, 56);
    if (p) {
        Enemy *e;
        t->effects = p;
        e = EnemyInitRewardGroup(t);
        w->wait = njRoundOff(w->scale.x);
        if (w->wait >= 2 || w->wait < 0) w->wait = 0;
        CCL_Init(t, pyramid_cave_2p_sdk_scene_collision_shapes, 1, 3);
        if (w->collision) w->collision->radius = 22.0f;
        e->shots = w->angle.x & 255;
        e->duration = (short)w->angle.z;
        if (e->duration < 60) e->duration = 60;
        e->projectileSpeed = w->scale.y;
        e->animation.object = (E1000ChunkObject *)pyramid_cave_2p_sdk_scene_object_14;
        EnemyBulletLoadResources();
        w->angle.x = 0;
        w->angle.z = 0;
        w->scale.y = 1.0f;
        e->range = 3600.0f;
        e->cone = 0x71C7;
        e->rangeSquared = (60.0f + w->scale.z) * (60.0f + w->scale.z);
        e->velocity.x = 1.0f;
        e->turn = 0x800;
        EnemyLightLoadTexture();
        EnemySetHomePosition(w, e);
        e->animation.entries = (E1000MotionEntry *)pyramid_cave_2p_sdk_scene_gc_golem_motion_entry_values;
        if (w->wait == 1) {
            w->mode = 3;
            e->animation.request = 5;
            e->altitude = -6.4f;
            SoundStartFollowingLoop(0x401C, t, 0, -15);
        }
        else {
            w->mode = 1;
            e->animation.request = 0;
        }
        EnemyUpdateAnimation(&e->animation);
        e->radius = 6.0f;
        e->scale = 1.5f;
        e->flags |= 4;
        e->flags |= 8;
        t->display = Enemy1000Display;
        t->destroy = Enemy1000Destroy;
        ManTex_54_text_2C2B4();
        if (!PyramidCave2pAnimatedEnemyTextureTask_02) {
            LoadNamedTextureList(stg54_e_1000_tex_name, pyramid_cave_2p_sdk_scene_texture_list);
            PyramidCave2pAnimatedEnemyTextureTask_02 = CreateElementalTask(0, 0, ManTex, stg54_man_tex_name_05);
            PyramidCave2pAnimatedEnemyTextureTask_02->destroy = Enemy1000ReleaseTextures;
        }
    }
}

void Enemy1000ChoosePatrolGoal(Work *w, Enemy *e)
{
    float radius = sqrtf(e->rangeSquared);
    e->goal.x = e->target.x + 0.2f * (radius * (RANDOM_UNIT - 0.5f));
    e->goal.y = e->target.y;
    e->goal.z = e->target.z + 0.2f * (radius * (RANDOM_UNIT - 0.5f));
    e->goalYaw = (int)(10430.38043493439 * atan2f(e->goal.x - w->position.x, e->goal.z - w->position.z)) - 0x4000;
}

const float PyramidCave2pSceneFloatValues_04[1] = {
ASSET_PyramidCave2pSceneFloatValues_04
};
void Enemy1000UpdateHeading(Work *w, Enemy *e, Extra *p)
{
    if (!sa2GameState.paused) {
        if (w->flags & 0x1000) EnemyTurnToHome(w, e);
        else if (w->flags & 0x2000) {
            int player = FindNearestPlayerIndex(&w->position);
            if (player == 0) goto apply;
            if (player != 1) return;
        apply: EnemyTurnToPlayer(w, e, player);
        }
        else if (p->timer-- < 0 || ((w->collision->flags & 1) && w->collision->hit->flags)) {
            Enemy1000ChoosePatrolGoal(w, e);
            p->timer = 60.0f + 60.0f * (3.0f * RANDOM_UNIT);
        }
        else w->angle.y = AdjustAngle(w->angle.y, e->goalYaw, e->turn);
    }
}

void UpdateE1000RangeFlag(Work *w, Enemy *e)
{
    if (!sa2GameState.paused) {
        if (EnemyHomeDistanceSquared(w, e) > (60.0f + w->scale.z) * (60.0f + w->scale.z)) w->flags |= 0x1000;
        else w->flags &= ~0x1000;
    }
}

void Enemy1000EnterRetirement(Work *w, Enemy *enemy)
{
     w -> mode  = 6;
}

#pragma opt_common_subs off
void Enemy1000CheckDamage(Task *t, Work *w, Enemy *e) {
    if (EnemyCheckDamage(w, e)) {
        int score;
        w->mode = 5;
        w->collision->data->flags |= 0x10;
        w->timer = 0;
        EnemySetHomePosition(w, e);
        CreateEnemyFragmentGroup(w, pyramid_cave_2p_sdk_scene_model_table, pyramid_cave_2p_sdk_scene_texture_list);
        score = 200;
        if (player_touch_attacks(t)) score *= 2;
        AddEnemyTechniqueScore(score);
        EnemyOnDefeated(w, e);
        if (e->flags & 0x400) {
            Vec3 position;
            Vec3 scale;
            int light = e->light;
            position.x = PyramidCave2pSceneFloatValues_04[0];
            position.y = -11.0f;
            position.z = PyramidCave2pSceneFloatValues_04[0];
            scale.x = scale.y = scale.z = 0.17f;
            CreateHeldEnemyBall(light, pyramid_cave_2p_sdk_scene_object_14, pyramid_cave_2p_sdk_scene_texture_list, &scale, &position);
        }
    }
}

void Enemy1000UpdateTargetFlag(Work *w, Enemy *e)
/** Checks whether a player is close enough to the guard's home to wake its pursuit logic. */
{
    if (EnemyFindPlayerNearHome( w ,  e ))  w -> flags  |=  0x2000 ;
    else  w -> flags  &= ~ 0x2000 ;
}


#define E1000_ZERO PyramidCave2pSceneFloatValues_04[0]
void Enemy1000Move(Work *w, Enemy *e)
{
    if (!sa2GameState.paused) {
        e->velocity.x += e->acceleration.x;
        e->velocity.z += e->acceleration.z;
        if (e->velocity.x > 1.0f) e->velocity.x = 1.0f;
        else if (e->velocity.x < 0.5f) e->velocity.x = 0.5f;
        w->position.x += e->velocity.x * njCos(w->angle.y) + e->velocity.z * njSin(w->angle.y);
        w->position.y += e->velocity.y;
        w->position.z += -(e->velocity.x * njSin(w->angle.y)) + e->velocity.z * njCos(w->angle.y);
        w->position.y -= w->scale.y * njSin(e->phase);
        e->phase += 0x300;
        EnemyUpdateGroundContact(w, e);
        w->position.y += w->scale.y * njSin(e->phase);
        if (e->floorY < e->baseY + e->altitude) {
            e->velocity.y -= 0.05f;
            if (e->velocity.y < -2.0f) e->velocity.y = -2.0f;
        }
        else {
            e->velocity.y *= 0.95f;
            if (fabsf(e->velocity.y) < 0.1f) e->velocity.y = E1000_ZERO;
        }
        EnemyClampToHomeRadius(w, e, 60.0f + w->scale.z);
    }
}
#undef E1000_ZERO



void Enemy1000StationaryAttackHook(Work * w, Enemy * e)
{
}

void Enemy1000ScrollTextureV(Work *w, Enemy *e)
#define E1000_TEXTURE_SCROLL_V (*(short *)((char *)e + 0x50))

/** Scrolls the guard's texture through its patrol frames while gameplay is running. */
{
    if (!sa2GameState.paused) {
        E1000_TEXTURE_SCROLL_V -= 34;
    }
}

#undef E1000_TEXTURE_SCROLL_V


#define E1000_ZERO PyramidCave2pSceneFloatValues_04[0]
void Enemy1000AimProjectile(Work *w, Extra *p, Vec3 *position, Vec3 *velocity, int high)
{
    Vec3 target;
    float distance;
    float vertical;
    int pitch;
    int yaw;
    target = playertwp[FindNearestPlayerIndex(&w->position)]->collision->data->center;
    distance = njDistanceP2P(position, &target);
    if (high) vertical = 2.5f + (target.y - position->y);
    else vertical = target.y - position->y - 2.5f;
    if (E1000_ZERO != distance) {
        pitch = 10430.38043493439 * asinf(vertical / distance);
        yaw = 10430.38043493439 * atan2f(position->z - target.z, target.x - position->x);
    }
    else {
        pitch = 0;
        yaw = w->angle.y;
    }
    {
        pitch = AdjustAngle(p->pitch, pitch, 0x1800);
        yaw = AdjustAngle(w->angle.y, yaw, 0x800);
        njPushMatrix(&nj_unit_matrix);
        njRotateY(0, yaw);
        njRotateZ(0, pitch);
        njCalcVector(0, velocity, velocity);
        njPopMatrixEx();
    }
}
#undef E1000_ZERO
#pragma opt_common_subs off
#define E1000_ZERO PyramidCave2pSceneFloatValues_04[0]
void Enemy1000FireProjectile(Task *t, Work *w, Enemy *e, int high)

{
    Extra *p = t->effects;
    Vec3 position;
    Vec3 velocity;
    if (high == 1) position = p->right;
    else position = p->left;
    velocity.x = e->projectileSpeed;
    velocity.y = E1000_ZERO;
    velocity.z = E1000_ZERO;
    Enemy1000AimProjectile(w, p, &position, &velocity, high);
    CreateEnemyBullet(t, 1, &velocity, &position);
}

#undef E1000_ZERO
#pragma opt_common_subs on
#define E1000_ZERO PyramidCave2pSceneFloatValues_04[0]
void Enemy1000UpdateAimPitch(Work *w, Extra *p)
{
    Vec3 target;
    Vec3 center;
    float distance;
    float vertical;
    int pitch;
    int delta;
    target = playertwp[FindNearestPlayerIndex(&w->position)]->collision->data->center;
    center.x = 0.5f * (p->right.x + p->left.x);
    center.y = 0.5f * (p->right.y + p->left.y);
    center.z = 0.5f * (p->right.z + p->left.z);
    distance = njDistanceP2P(&center, &target);
    vertical = target.y - center.y;
    if (E1000_ZERO != distance) pitch = 10430.38043493439 * asinf(vertical / distance);
    else if (vertical > E1000_ZERO) pitch = 0x4000;
    else pitch = 0xC000;
    p->pitch = AdjustAngle(p->pitch, pitch, 0x200);
    delta = SubAngle(0, p->pitch);
    if (delta > 0x2800) p->pitch = 0x2800;
    else if (delta < -0x2800) p->pitch = -0x2800;
}
#undef E1000_ZERO

void Enemy1000Destroy(Task *t)
{
    EnemyReleaseGroup( t );
    SE_Stop_ID( t );
}


void Enemy1000DeadOut(Task *t)
{
    DeadOut( t );
}


void Enemy1000WaitForTarget(Task *t, Work *w, Enemy *e)
#define ENEMY1000_WAIT_FOR_TARGET_ANIMATION_REQUEST animation . request
/** Keeps the guard waiting until a player comes into range and advances its next animation. */
{
    Enemy1000UpdateTargetFlag(w, e);
    if (!sa2GameState.paused) w->timer++;
    if (w->flags & 0x2000) {
        e-> ENEMY1000_WAIT_FOR_TARGET_ANIMATION_REQUEST  = 1;
        w->mode = 2;
        w->timer = e->duration - 60;
    }
    Enemy1000CheckDamage(t, w, e);
}
#undef ENEMY1000_WAIT_FOR_TARGET_ANIMATION_REQUEST


void Enemy1000FireStationary(Task *t, Work *w, Enemy *e) {
    Enemy1000UpdateTargetFlag(w, e);
    if (e->animation.motion == 2) Enemy1000UpdateHeading(w, e, t->effects);
    Enemy1000StationaryAttackHook(w, e);
    Enemy1000UpdateAimPitch(w, t->effects);
    Enemy1000CheckDamage(t, w, e);
    if (w->mode != 5) {
        if (!sa2GameState.paused) w->timer++;
        if (w->wait == 0 && e->shots > 0) {
            if (!(w->flags & 0x2000)) {
                w->timer = 0;
                w->count = 0;
                e->animation.request = 4;
                w->mode = 1;
            }
            else if (w->timer > e->duration) {
                if (e->animation.motion == 2) e->animation.request = 3;
                else if (e->animation.motion == 3) {
                    float phase = e->animation.frame;
                    if (phase >= 1.0f && phase < 1.11f) {
                        Enemy1000FireProjectile(t, w, e, 1);
                        Enemy1000FireProjectile(t, w, e, 0);
                        w->count++;
                        if (w->count >= e->shots) {
                            w->count = 0;
                            w->timer = 0;
                        }
                    }
                }
            }
        }
    }
}

void Enemy1000Patrol(Task *t, Work *w, Enemy *e) {
    UpdateE1000RangeFlag(w, e);
    Enemy1000UpdateTargetFlag(w, e);
    Enemy1000UpdateHeading(w, e, t->effects);
    Enemy1000Move(w, e);
    Enemy1000ScrollTextureV(w, e);
    Enemy1000CheckDamage(t, w, e);
    if (w->mode != 5) {
        if (!sa2GameState.paused) w->timer++;
        if (w->flags & 0x2000) {
            w->timer = 0;
            w->count = 0;
            e->animation.request = 6;
            w->mode = 4;
        }
    }
}

/** Keeps the enemy moving while it aims and fires from both mounts at the shot animation frame. */
void Enemy1000FireMoving(Task *t, Work *w, Enemy *e) {
    UpdateE1000RangeFlag(w, e);
    Enemy1000UpdateTargetFlag(w, e);
    Enemy1000UpdateHeading(w, e, t->effects);
    Enemy1000Move(w, e);
    Enemy1000UpdateAimPitch(w, t->effects);
    Enemy1000ScrollTextureV(w, e);
    Enemy1000CheckDamage(t, w, e);
    if (w->mode != 5) {
        if (!sa2GameState.paused) w->timer++;
        if (e->shots > 0) {
            if (!(w->flags & 0x2000)) {
                w->timer = 0;
                w->count = 0;
                w->mode = 3;
                e->animation.request = 5;
            }
            else if (w->timer > e->duration) {
                if (e->animation.motion == 6) e->animation.request = 7;
                else if (e->animation.motion == 7) {
                    float phase = e->animation.frame;
                    if (phase >= 1.0f && phase < 1.11f) {
                        Enemy1000FireProjectile(t, w, e, 1);
                        Enemy1000FireProjectile(t, w, e, 0);
                        w->count++;
                    }
                    if (w->count >= e->shots) {
                        w->timer = 0;
                        w->count = 0;
                    }
                }
            }
        }
    }
}

#define E1000_ZERO PyramidCave2pSceneFloatValues_04[0]
#define E1000_ATTACHMENT_NODE &pyramid_cave_2p_sdk_scene_object_11
#define E1000_LIMB_PROBE_X PyramidCave2pSceneFloatValues_05[0]
void Enemy1000CaptureAttachmentPoints(void *object)
{
    Vec3 point;
    if (object == pyramid_cave_2p_sdk_scene_object_14) {
        point.x = 7.5f;
        point.y = 3.0f;
        point.z = E1000_ZERO;
        njCalcPoint(0, &point, &point);
        njCalcPoint(pyramid_cave_2p_enemy_texture_and_matrix_state_matrix_01, &point, &stg54_enemy_texture_and_matrix_state_word_storage->a);
        point.x = 8.0f;
        point.y = 3.0f;
        point.z = E1000_ZERO;
        njCalcPoint(0, &point, &point);
        njCalcPoint(pyramid_cave_2p_enemy_texture_and_matrix_state_matrix_01, &point, &stg54_enemy_texture_and_matrix_state_word_storage->b);
    }
    else if (object == E1000_ATTACHMENT_NODE) njGetMatrix(pyramid_cave_2p_enemy_texture_and_matrix_state_matrix_02);
    else if (object == pyramid_cave_2p_sdk_scene_object_07 || object == pyramid_cave_2p_sdk_scene_object_02) njRotateZ(0, -stg54_enemy_texture_and_matrix_state_word_storage->pitch);
    else if (object == pyramid_cave_2p_sdk_scene_object_06) {
        point.x = E1000_LIMB_PROBE_X;
        point.y = E1000_ZERO;
        point.z = 0.05f;
        njCalcPoint(0, &point, &point);
        njCalcPoint(pyramid_cave_2p_enemy_texture_and_matrix_state_matrix_01, &point, &stg54_enemy_texture_and_matrix_state_word_storage->right);
    }
    else if (object == pyramid_cave_2p_sdk_scene_object_01) {
        point.x = E1000_LIMB_PROBE_X;
        point.y = E1000_ZERO;
        point.z = 0.05f;
        njCalcPoint(0, &point, &point);
        njCalcPoint(pyramid_cave_2p_enemy_texture_and_matrix_state_matrix_01, &point, &stg54_enemy_texture_and_matrix_state_word_storage->left);
    }
}
#undef E1000_LIMB_PROBE_X
#undef E1000_ATTACHMENT_NODE
#undef E1000_ZERO

const float PyramidCave2pSceneFloatValues_05[2] = {
ASSET_PyramidCave2pSceneFloatValues_05
};

char stg54_e_1000_tex_name[10] __attribute__((aligned(4))) = "E_1000TEX";
char stg54_man_tex_name_05[7] __attribute__((aligned(4))) = "ManTex";

extern s8 defaultObjectLightIndex;
extern void njSetChunkMotionCallback(void (*callback)(void *));
extern void ApplyIndexedLight(s32 mode);
extern void njInvertMatrix(void *matrix);
extern void njSetMatrix(void *destination, const void *source);
extern void njPushMatrixEx(void);
extern void njSetTexture(void *textures);
extern void njCnkCacheDrawModel(E1000ChunkModel *model);
extern void njCnkDrawCachedMotion(E1000ChunkObject *object, struct njmot *motion, f32 frame);
extern void njCnkDrawCachedMotionLink(E1000ChunkObject *object, E1000MotionLink *motion, f32 frame);
extern void EnemyDrawShadow(Work *work, Enemy *enemy);
extern s32 CheckRangeOut(Task *tp);
extern void CCL_Entry(Task *tp);

void Enemy1000Display(Task *tp)
{
    u8 pad[24]; // stack padding
    Work *work = tp->work;
    Enemy *enemy = tp->enemy;

    ApplyIndexedLight(8);
    stg54_enemy_texture_and_matrix_state_word_storage = tp->effects;
    njSetChunkMotionCallback(Enemy1000CaptureAttachmentPoints);
    njGetMatrix(pyramid_cave_2p_enemy_texture_and_matrix_state_matrix_01);
    njInvertMatrix(pyramid_cave_2p_enemy_texture_and_matrix_state_matrix_01);
    pyramid_cave_2p_sdk_scene_object_11.flags |= 8;

    if (enemy->animation.motion >= 5) {
        s16 *uv = pyramid_cave_2p_sdk_scene_object_15.model->polygons + 13;

        /* Update the U and V channels of ten successive strip vertices. */
        *uv++ = enemy->textureU + 433;
        *uv++ = enemy->textureV + 202;
        ++uv;
        *uv++ = enemy->textureU + 512;
        *uv++ = enemy->textureV;
        ++uv;
        *uv++ = enemy->textureU + 412;
        *uv++ = enemy->textureV + 224;
        ++uv;
        *uv++ = enemy->textureU + 362;
        *uv++ = enemy->textureV + 18;
        ++uv;
        *uv++ = enemy->textureU + 256;
        *uv++ = enemy->textureV + 255;
        ++uv;
        *uv++ = enemy->textureU + 256;
        *uv++ = enemy->textureV + 19;
        ++uv;
        *uv++ = enemy->textureU + 100;
        *uv++ = enemy->textureV + 224;
        ++uv;
        *uv++ = enemy->textureU + 150;
        *uv++ = enemy->textureV + 18;
        ++uv;
        *uv++ = enemy->textureU + 79;
        *uv++ = enemy->textureV + 202;
        ++uv;
        *uv++ = enemy->textureU;
        *uv = enemy->textureV;
    }

    njPushMatrixEx();
    njTranslateEx(&work->position);
    njRotateY(NULL, work->angle.y + 0x4000);
    njSetTexture(pyramid_cave_2p_sdk_scene_texture_list);
    if (enemy->animation.mode != 2) {
        njCnkDrawCachedMotion(enemy->animation.object,
                              enemy->animation.entries[enemy->animation.motion].motion,
                              enemy->animation.frame);
    } else {
        njCnkDrawCachedMotionLink(enemy->animation.object, &enemy->animation.blended,
                                  enemy->animation.frame);
    }
    njPopMatrixEx();

    if (enemy->animation.motion >= 5) {
        njPushMatrixEx();
        njSetMatrix(NULL, pyramid_cave_2p_enemy_texture_and_matrix_state_matrix_02);
        njCnkCacheDrawModel(pyramid_cave_2p_sdk_scene_object_15.model);
        njPopMatrixEx();
    }
    njSetChunkMotionCallback(NULL);
    EnemyDrawShadow(work, enemy);
    ApplyIndexedLight(defaultObjectLightIndex);
}

void Enemy1000(Task *tp)
{
    Work *work = tp->work;
    Enemy *enemy = tp->enemy;

    if (work->mode && CheckRangeOut(tp)) {
        return;
    }

    switch (work->mode) {
    case 0:
        Enemy1000Init(tp, work);
        return;
    case 1:
        Enemy1000WaitForTarget(tp, work, enemy);
        break;
    case 2:
        Enemy1000FireStationary(tp, work, enemy);
        break;
    case 3:
        Enemy1000Patrol(tp, work, enemy);
        break;
    case 4:
        Enemy1000FireMoving(tp, work, enemy);
        break;
    case 5:
        Enemy1000EnterRetirement(work, enemy);
        /* fall through */
    case 6:
        Enemy1000DeadOut(tp);
        return;
    }

    if (!sa2GameState.paused) {
        EnemySavePositionAndReward(work, enemy);
        EnemyUpdateAnimation(&enemy->animation);
    }
    CCL_Entry(tp);
}
