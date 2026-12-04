#include <samt/core.h>
#include <samt/ninja/njmath.h>
#include <samt/ninja/njmatrix.h>
#include <samt/ninja/njcollision.h>
#include <samt/sonic/c_colli.h>
#include <MAIN/enemy_work_api.h>
#include "assets/stg47D/enemy1000_release_textures.inc"

#include <MAIN/texture_list_release_api.h>
#include <MAIN/ninja_unit_matrix_api.h>
#include <MAIN/player_nearest_api.h>
struct cnkmdl;
struct njmot;
extern const float ShortPyramid2pSceneFloatValues_03[2];
#include <samt/ninja/njvector_types.h>
typedef NJS_POINT3 Vec3;
#include <samt/ninja/njcommon.h>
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
    char textureTimerAndHomeBytes[10];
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
    char animation[18];
    signed char animationMode;
    signed char animationRequest;
    int motionHistoryAndTimer;
    EnemyMotionEntry *motions;
    void *model;
}
Enemy;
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
    char rest[32];
    Extra *effects;
};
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
extern int EnemyFindPlayerNearHomeOffset(Work *, Enemy *);
extern int EnemyFindPlayerNearHome(Work *, Enemy *);
extern int EnemyCheckDamage(Work *, Enemy *);
extern int player_touch_attacks(Task *);
extern int AdjustAngle(int, int, int);
extern int DiffAngle(int, int);
extern float asinf(float);
extern float atan2f(float, float);
extern void EnemyReadHomeOffset(Work *, Enemy *);
extern void EnemySetHomePosition(Work *, Enemy *);
extern void EnemyUpdateAnimation(void *);
extern void LoadShrinkingSpriteTextures(void);
extern void LoadNamedTextureList(void *, void *);
extern void BeetonDisp(Task *);
extern void BeetonTextureTaskExec(Task *);
extern void BeetonTextureDest(Task *);
extern void EnemyTurnToPlayer(Work *, Enemy *, int);
extern void CreateEnemyFragmentGroup(Work *, struct cnkmdl **, void *);
extern void AddEnemyTechniqueScore(int);
extern void EnemyOnDefeated(Work *, Enemy *);
extern void CreateHeldEnemyBall(int, void *, void *, Vec3 *, Vec3 *);
extern void SE_Stop_ID(Task *);
extern void DeadOut(Task *);
void EnemyStartDest(Task *);
extern task *short_pyramid_2p_enemy_runtime_state_task_pointer_01;
extern Extra *stg47_enemy_runtime_state_word_storage;
extern NJS_MATRIX short_pyramid_2p_enemy_runtime_state_matrix_01;
extern NJS_MATRIX short_pyramid_2p_enemy_runtime_state_matrix_02;
extern CCL_INFO short_pyramid_2p_enemy_motion_registry_collision_shapes[1];
extern NJS_CNK_OBJECT short_pyramid_2p_scene_object_14;
extern char short_pyramid_2p_enemy_motion_registry_e_1000tex_name[];
extern char short_pyramid_2p_enemy_motion_registry_mantex_name[];
extern NJS_CNK_OBJECT short_pyramid_2p_scene_object_11;
extern NJS_CNK_OBJECT short_pyramid_2p_scene_object_07;
extern NJS_CNK_OBJECT short_pyramid_2p_scene_object_02;
extern NJS_CNK_OBJECT short_pyramid_2p_scene_object_06;
extern NJS_CNK_OBJECT short_pyramid_2p_scene_object_01;
extern struct cnkmdl *short_pyramid_2p_enemy_motion_registry_model_table[14];
extern EnemyMotionEntry short_pyramid_2p_enemy_motion_registry_enemy_motion_entry_values[8];
extern float sqrtf(float);
extern float fabsf(float);
extern float EnemyHomeDistanceSquared(Work *, Enemy *);
extern int rand(void);
extern int SubAngle(int, int);
extern void LoadEnemyBulletTextures(void);
extern void EnemyLightLoadTexture(void);
extern void SoundStartFollowingLoop(int, Task *, int, int);
extern void LoadShrinkingSpriteTextures(void);
extern void Enemy1000Display(task *);
extern void Enemy1000ManTex(task *);
extern void Enemy1000ReleaseTextures(task *);
extern void EnemyTurnToHome(Work *, Enemy *);
extern void EnemyUpdateGroundContact(Work *, Enemy *);
extern void EnemyClampToHomeRadius(Work *, Enemy *, float);
extern void CreateEnemyBullet(Task *, int, Vec3 *, Vec3 *);
void Enemy1000Destroy(Task *);
#define RANDOM_UNIT (0.000030517578125f*rand())

extern struct njtexlist short_pyramid_2p_scene_texture_list;

void Enemy1000ReleaseTextures(task *tp)
{
    njReleaseTextureList(&short_pyramid_2p_scene_texture_list);
    short_pyramid_2p_enemy_runtime_state_task_pointer_01 = 0;
}

void Enemy1000ManTex(task *tp)
{
}

void Enemy1000Init(Task *t, Work *w) {
    void *p = syCalloc(1, 56);
    if (p) {
        Enemy *e;
        t->effects = p;
        e = EnemyInitRewardGroup(t);
        w->wait = njRoundOff(w->scale.x);
        if (w->wait >= 2 || w->wait < 0) w->wait = 0;
        CCL_Init((task *)t, short_pyramid_2p_enemy_motion_registry_collision_shapes, 1, 3);
        if (w->collision) w->collision->radius = 22.0f;
        e->shots = w->angle.x & 255;
        e->duration = (short)w->angle.z;
        if (e->duration < 60) e->duration = 60;
        e->projectileSpeed = w->scale.y;
        e->model = &short_pyramid_2p_scene_object_14;
        LoadEnemyBulletTextures();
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
        e->motions = short_pyramid_2p_enemy_motion_registry_enemy_motion_entry_values;
        if (w->wait == 1) {
            w->mode = 3;
            e->animationRequest = 5;
            e->altitude = -6.4f;
            SoundStartFollowingLoop(0x401C, t, 0, -15);
        }
        else {
            w->mode = 1;
            e->animationRequest = 0;
        }
        EnemyUpdateAnimation(e->animation);
        e->radius = 6.0f;
        e->scale = 1.5f;
        e->flags |= 4;
        e->flags |= 8;
        ((task *)t)->disp = Enemy1000Display;
        t->destroy = Enemy1000Destroy;
        LoadShrinkingSpriteTextures();
        if (!short_pyramid_2p_enemy_runtime_state_task_pointer_01) {
            LoadNamedTextureList(short_pyramid_2p_enemy_motion_registry_e_1000tex_name, &short_pyramid_2p_scene_texture_list);
            short_pyramid_2p_enemy_runtime_state_task_pointer_01 = CreateElementalTask(0, 0, Enemy1000ManTex, short_pyramid_2p_enemy_motion_registry_mantex_name);
            short_pyramid_2p_enemy_runtime_state_task_pointer_01->dest = Enemy1000ReleaseTextures;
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

const float ShortPyramid2pSceneFloatValues_02[1] = {
ASSET_ShortPyramid2pSceneFloatValues_02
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

void Enemy1000EnterRetirement(Work *w)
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
        CreateEnemyFragmentGroup(w, short_pyramid_2p_enemy_motion_registry_model_table, &short_pyramid_2p_scene_texture_list);
        score = 200;
        if (player_touch_attacks(t)) score *= 2;
        AddEnemyTechniqueScore(score);
        EnemyOnDefeated(w, e);
        if (e->flags & 0x400) {
            Vec3 position;
            Vec3 scale;
            int light = e->light;
            position.x = ShortPyramid2pSceneFloatValues_02[0];
            position.y = -11.0f;
            position.z = ShortPyramid2pSceneFloatValues_02[0];
            scale.x = scale.y = scale.z = 0.17f;
            CreateHeldEnemyBall(light, &short_pyramid_2p_scene_object_14, &short_pyramid_2p_scene_texture_list, &scale, &position);
        }
    }
}

void Enemy1000UpdateTargetFlag(Work *w, Enemy *e)
/** Checks whether a player is close enough to the guard's home to wake its pursuit logic. */
{
    if (EnemyFindPlayerNearHome( w ,  e ))  w -> flags  |=  0x2000 ;
    else  w -> flags  &= ~ 0x2000 ;
}


void Enemy1000Move(Work *w, Enemy *e) {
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
            if (fabsf(e->velocity.y) < 0.1f) e->velocity.y = ShortPyramid2pSceneFloatValues_02[0];
        }
        EnemyClampToHomeRadius(w, e, 60.0f + w->scale.z);
    }
}



void Enemy1000StationaryAttackHook(Work * w, Enemy * e)
{
}

void Enemy1000AdvanceRotation(Work *w, Enemy *e)
#define E1000_TEXTURE_SCROLL_V (*(short *)((char *)e + 0x50))

/** Scrolls the guard's texture through its patrol frames while gameplay is running. */
{
    if (!sa2GameState.paused) {
        E1000_TEXTURE_SCROLL_V -= 34;
    }
}

#undef E1000_TEXTURE_SCROLL_V


void Enemy1000AimProjectile(Work *w, Extra *p, Vec3 *position, Vec3 *velocity, int high) {
    Vec3 target;
    float distance;
    float vertical;
    int pitch;
    int yaw;
    target = playertwp[FindNearestPlayerIndex(&w->position)]->collision->data->center;
    distance = njDistanceP2P(position, &target);
    if (high) vertical = 2.5f + (target.y - position->y);
    else vertical = target.y - position->y - 2.5f;
    if (ShortPyramid2pSceneFloatValues_02[0] != distance) {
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
#pragma opt_common_subs off
void Enemy1000FireProjectile(Task *t, Work *w, Enemy *e, int high) {
    Extra *p = t->effects;
    Vec3 position;
    Vec3 velocity;
    if (high == 1) position = p->right;
    else position = p->left;
    velocity.x = e->projectileSpeed;
    velocity.y = ShortPyramid2pSceneFloatValues_02[0];
    velocity.z = ShortPyramid2pSceneFloatValues_02[0];
    Enemy1000AimProjectile(w, p, &position, &velocity, high);
    CreateEnemyBullet(t, 1, &velocity, &position);
}

void Enemy1000UpdateAimPitch(Work *w, Extra *p) {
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
    if (ShortPyramid2pSceneFloatValues_02[0] != distance) pitch = 10430.38043493439 * asinf(vertical / distance);
    else if (vertical > ShortPyramid2pSceneFloatValues_02[0]) pitch = 0x4000;
    else pitch = 0xC000;
    p->pitch = AdjustAngle(p->pitch, pitch, 0x200);
    delta = SubAngle(0, p->pitch);
    if (delta > 0x2800) p->pitch = 0x2800;
    else if (delta < -0x2800) p->pitch = -0x2800;
}

void Enemy1000Destroy(Task *t)
#define ENEMY1000_DESTROY_T (task *)t
{
    EnemyReleaseGroup( ENEMY1000_DESTROY_T );
    SE_Stop_ID( t );
}
#undef ENEMY1000_DESTROY_T


void Enemy1000DeadOut(Task *t)
{
    DeadOut( t );
}


void Enemy1000WaitForTarget(Task *t, Work *w, Enemy *e)
/** Keeps the guard waiting until a player comes into range and advances its next animation. */
{
    Enemy1000UpdateTargetFlag(w, e);
    if (!sa2GameState.paused) w->timer++;
    if (w->flags & 0x2000) {
        e-> animationRequest  = 1;
        w->mode = 2;
        w->timer = e->duration - 60;
    }
    Enemy1000CheckDamage(t, w, e);
}


/** Fires from both mounts at the same animation frame when the target remains in range. */
void Enemy1000FireStationary(Task *t, Work *w, Enemy *e) {
    Enemy1000UpdateTargetFlag(w, e);
    if (e->animationMode == 2) Enemy1000UpdateHeading(w, e, t->effects);
    Enemy1000StationaryAttackHook(w, e);
    Enemy1000UpdateAimPitch(w, t->effects);
    Enemy1000CheckDamage(t, w, e);
    if (w->mode != 5) {
        if (!sa2GameState.paused) w->timer++;
        if (w->wait == 0 && e->shots > 0) {
            if (!(w->flags & 0x2000)) {
                w->timer = 0;
                w->count = 0;
                e->animationRequest = 4;
                w->mode = 1;
            }
            else if (w->timer > e->duration) {
                if (e->animationMode == 2) e->animationRequest = 3;
                else if (e->animationMode == 3) {
                    float phase = *(float *)e->animation;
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
    Enemy1000AdvanceRotation(w, e);
    Enemy1000CheckDamage(t, w, e);
    if (w->mode != 5) {
        if (!sa2GameState.paused) w->timer++;
        if (w->flags & 0x2000) {
            w->timer = 0;
            w->count = 0;
            e->animationRequest = 6;
            w->mode = 4;
        }
    }
}

/** Tracks the player while moving and fires from both mounts at the shot animation frame. */
void Enemy1000FireMoving(Task *t, Work *w, Enemy *e) {
    UpdateE1000RangeFlag(w, e);
    Enemy1000UpdateTargetFlag(w, e);
    Enemy1000UpdateHeading(w, e, t->effects);
    Enemy1000Move(w, e);
    Enemy1000UpdateAimPitch(w, t->effects);
    Enemy1000AdvanceRotation(w, e);
    Enemy1000CheckDamage(t, w, e);
    if (w->mode != 5) {
        if (!sa2GameState.paused) w->timer++;
        if (e->shots > 0) {
            if (!(w->flags & 0x2000)) {
                w->timer = 0;
                w->count = 0;
                w->mode = 3;
                e->animationRequest = 5;
            }
            else if (w->timer > e->duration) {
                if (e->animationMode == 6) e->animationRequest = 7;
                else if (e->animationMode == 7) {
                    float phase = *(float *)e->animation;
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

void Enemy1000CaptureAttachmentPoints(NJS_CNK_OBJECT *object) {
    Vec3 point;
    if (object == &short_pyramid_2p_scene_object_14) {
        point.x = 7.5f;
        point.y = 3.0f;
        point.z = ShortPyramid2pSceneFloatValues_02[0];
        njCalcPoint(0, &point, &point);
        njCalcPoint(&short_pyramid_2p_enemy_runtime_state_matrix_01, &point, &stg47_enemy_runtime_state_word_storage->a);
        point.x = 8.0f;
        point.y = 3.0f;
        point.z = ShortPyramid2pSceneFloatValues_02[0];
        njCalcPoint(0, &point, &point);
        njCalcPoint(&short_pyramid_2p_enemy_runtime_state_matrix_01, &point, &stg47_enemy_runtime_state_word_storage->b);
    }
    else if (object == &short_pyramid_2p_scene_object_11) njGetMatrix(&short_pyramid_2p_enemy_runtime_state_matrix_02);
    else if (object == &short_pyramid_2p_scene_object_07 || object == &short_pyramid_2p_scene_object_02) njRotateZ(0, -stg47_enemy_runtime_state_word_storage->pitch);
    else if (object == &short_pyramid_2p_scene_object_06) {
        point.x = ShortPyramid2pSceneFloatValues_03[0];
        point.y = ShortPyramid2pSceneFloatValues_02[0];
        point.z = 0.05f;
        njCalcPoint(0, &point, &point);
        njCalcPoint(&short_pyramid_2p_enemy_runtime_state_matrix_01, &point, &stg47_enemy_runtime_state_word_storage->right);
    }
    else if (object == &short_pyramid_2p_scene_object_01) {
        point.x = ShortPyramid2pSceneFloatValues_03[0];
        point.y = ShortPyramid2pSceneFloatValues_02[0];
        point.z = 0.05f;
        njCalcPoint(0, &point, &point);
        njCalcPoint(&short_pyramid_2p_enemy_runtime_state_matrix_01, &point, &stg47_enemy_runtime_state_word_storage->left);
    }
}

const float ShortPyramid2pSceneFloatValues_03[2] = {
ASSET_ShortPyramid2pSceneFloatValues_03
};

#include <common/chain_enemy_work.h>
#include <samt/sonic/task.h>
#include <samt/ninja/njmatrix.h>
#include <samt/ninja/njtexture.h>

typedef struct Extra Extra;
extern Extra *stg47_enemy_runtime_state_word_storage;
extern NJS_MATRIX short_pyramid_2p_enemy_runtime_state_matrix_01;
extern NJS_MATRIX short_pyramid_2p_enemy_runtime_state_matrix_02;
extern NJS_TEXLIST short_pyramid_2p_scene_texture_list;
extern NJS_CNK_OBJECT short_pyramid_2p_scene_object_11;
extern NJS_CNK_OBJECT short_pyramid_2p_scene_object_15;
extern s8 defaultObjectLightIndex;

void ApplyIndexedLight(s32 index);
void njSetChunkMotionCallback(void (*draw)(NJS_CNK_OBJECT *));
void njCnkDrawCachedMotion(NJS_CNK_OBJECT *object, NJS_MOTION *motion, f32 frame);
void njCnkDrawCachedMotionLink(NJS_CNK_OBJECT *object, const NJS_MOTION_LINK *motion, f32 frame);
void Enemy1000CaptureAttachmentPoints(NJS_CNK_OBJECT *object);
void EnemyDrawShadow(taskwk *work, EnemyWork *enemy);

void Enemy1000Display(task *tp)
{
    taskwk *work = tp->twp;
    EnemyWork *enemy = (EnemyWork *)tp->mwp;
    u8 framePad[24]; // stack padding

    ApplyIndexedLight(8);
    stg47_enemy_runtime_state_word_storage = (Extra *)tp->awp;
    njSetChunkMotionCallback(Enemy1000CaptureAttachmentPoints);
    njGetMatrix(&short_pyramid_2p_enemy_runtime_state_matrix_01);
    njInvertMatrix(&short_pyramid_2p_enemy_runtime_state_matrix_01);
    short_pyramid_2p_scene_object_11.evalflags |= NJD_EVAL_HIDE;

    if (enemy->animation.motion >= 5) {
        Sint16 *uv = short_pyramid_2p_scene_object_15.model->plist + 13;

        *uv++ = enemy->textureScrollU + 433;
        *uv++ = enemy->textureScrollV + 202;
        ++uv;
        *uv++ = enemy->textureScrollU + 512;
        *uv++ = enemy->textureScrollV;
        ++uv;
        *uv++ = enemy->textureScrollU + 412;
        *uv++ = enemy->textureScrollV + 224;
        ++uv;
        *uv++ = enemy->textureScrollU + 362;
        *uv++ = enemy->textureScrollV + 18;
        ++uv;
        *uv++ = enemy->textureScrollU + 256;
        *uv++ = enemy->textureScrollV + 255;
        ++uv;
        *uv++ = enemy->textureScrollU + 256;
        *uv++ = enemy->textureScrollV + 19;
        ++uv;
        *uv++ = enemy->textureScrollU + 100;
        *uv++ = enemy->textureScrollV + 224;
        ++uv;
        *uv++ = enemy->textureScrollU + 150;
        *uv++ = enemy->textureScrollV + 18;
        ++uv;
        *uv++ = enemy->textureScrollU + 79;
        *uv++ = enemy->textureScrollV + 202;
        ++uv;
        *uv++ = enemy->textureScrollU;
        *uv = enemy->textureScrollV;
    }

    njPushMatrixEx();
    njTranslateEx(&work->pos);
    njRotateY(NULL, work->ang.y + 0x4000);
    njSetTexture(&short_pyramid_2p_scene_texture_list);
    if (enemy->animation.mode != 2) {
        njCnkDrawCachedMotion(enemy->animation.object, enemy->animation.entries[enemy->animation.motion].motion,
                              enemy->animation.frame);
    } else {
        njCnkDrawCachedMotionLink(enemy->animation.object, &enemy->animation.blended, enemy->animation.frame);
    }
    njPopMatrixEx();

    if (enemy->animation.motion >= 5) {
        njPushMatrixEx();
        njSetMatrix(NULL, &short_pyramid_2p_enemy_runtime_state_matrix_02);
        njCnkCacheDrawModel(short_pyramid_2p_scene_object_15.model);
        njPopMatrixEx();
    }
    njSetChunkMotionCallback(NULL);
    EnemyDrawShadow(work, enemy);
    ApplyIndexedLight(defaultObjectLightIndex);
}
