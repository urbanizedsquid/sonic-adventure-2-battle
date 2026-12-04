/** Death Chamber's paired-shot enemy and its stationary and moving firing behavior. */
#include "assets/stg59D/enemy1000_release_textures.inc"

#include <MAIN/texture_list_release_api.h>
#include <MAIN/ninja_unit_matrix_api.h>
#include <MAIN/player_nearest_api.h>
extern const float DeathChamber2pSceneFloatValues_05[2];
typedef struct njpt3 {
    float x;
    float y;
    float z;
} Vec3;
typedef struct Angle3 {
    int x;
    int y;
    int z;
} Angle3;
typedef struct CollisionData {
    int kind;
    int flags;
    Vec3 center;
} CollisionData;
typedef struct Hit {
    unsigned short flags;
} Hit;
typedef struct Collision {
    int idAndHitCount;
    unsigned short flags;
    unsigned short nbInfo;
    float radius;
    CollisionData *data;
    char contactResults[148];
    Hit *hit;
} Collision;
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
} Work;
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
    void *motions;
    void *model;
} Enemy;
typedef struct Extra {
    short timer;
    short timerAlignment;
    int pitch;
    Vec3 a;
    Vec3 b;
    Vec3 right;
    Vec3 left;
} Extra;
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
} Game;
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
extern void EnemyUpdateAnimation(void *);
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
extern Task *death_chamber_2p_composite_enemy_runtime_state_task_pointer;
extern Extra *stg59_composite_enemy_runtime_state_word_storage;
extern float death_chamber_2p_enemy1000_display_view_matrix[];
extern float death_chamber_2p_enemy1000_attachment_matrix[];
extern char death_chamber_2p_render_objects_collision_shapes[];
extern char death_chamber_2p_render_objects_object_13[];
extern char death_chamber_2p_render_objects_gc_golem_motion_entry_values[];
extern char stg59_e_1000_tex_name[];
extern char stg59_man_tex_name[];
extern char death_chamber_2p_render_objects_model_table[];
extern char death_chamber_2p_render_objects_object_10[];
extern char death_chamber_2p_render_objects_object_06[];
extern char death_chamber_2p_render_objects_object_01[];
extern char death_chamber_2p_render_objects_object_05[];
extern char death_chamber_2p_chunk_motion_model_object[];
extern float njRoundOff(float);
extern float sqrtf(float);
extern float fabsf(float);
extern float EnemyHomeDistanceSquared(Work *, Enemy *);
extern int rand(void);
extern int SubAngle(int, int);
extern void LoadEnemyBulletTextures(void);
extern void EnemyLightLoadTexture(void);
extern void SoundStartFollowingLoop(int, Task *, int, int);
extern void LoadShrinkingSpriteTextures(void);
extern void Enemy1000Display(Task *);
extern void Enemy1000TextureManagerExec(Task *);
extern void Enemy1000ReleaseTextures(Task *);
extern void EnemyTurnToHome(Work *, Enemy *);
extern void EnemyUpdateGroundContact(Work *, Enemy *);
extern void EnemyClampToHomeRadius(Work *, Enemy *, float);
extern void CreateEnemyBullet(Task *, int, Vec3 *, Vec3 *);
extern void njGetMatrix(void *);
void Enemy1000Destroy(Task *);
#define RANDOM_UNIT (0.000030517578125f*rand())

extern struct njtexlist death_chamber_2p_chunk_motion_model_texture_list;

#define E1000_TEXTURE_LIST &death_chamber_2p_chunk_motion_model_texture_list
void Enemy1000ReleaseTextures(Task *tp)
{
    njReleaseTextureList(E1000_TEXTURE_LIST);
    death_chamber_2p_composite_enemy_runtime_state_task_pointer = 0;
}
#undef E1000_TEXTURE_LIST

void Enemy1000TextureManagerExec(Task *tp)
{
}

void Enemy1000Initialize(Task *t, Work *w)
{
    void *p = syCalloc(1, 56);
    if (p) {
        Enemy *e;
        t->effects = p;
        e = EnemyInitRewardGroup(t);
        w->wait = njRoundOff(w->scale.x);
        if (w->wait >= 2 || w->wait < 0)
            w->wait = 0;
        CCL_Init(t, death_chamber_2p_render_objects_collision_shapes, 1, 3);
        if (w->collision)
            w->collision->radius = 22.0f;
        e->shots = w->angle.x & 255;
        e->duration = (short)w->angle.z;
        if (e->duration < 60)
            e->duration = 60;
        e->projectileSpeed = w->scale.y;
        e->model = death_chamber_2p_render_objects_object_13;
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
        e->motions = death_chamber_2p_render_objects_gc_golem_motion_entry_values;
        if (w->wait == 1) {
            w->mode = 3;
            e->animationRequest = 5;
            e->altitude = -6.4f;
            SoundStartFollowingLoop(0x401C, t, 0, -15);
        } else {
            w->mode = 1;
            e->animationRequest = 0;
        }
        EnemyUpdateAnimation(e->animation);
        e->radius = 6.0f;
        e->scale = 1.5f;
        e->flags |= 4;
        e->flags |= 8;
        t->display = Enemy1000Display;
        t->destroy = Enemy1000Destroy;
        LoadShrinkingSpriteTextures();
        if (!death_chamber_2p_composite_enemy_runtime_state_task_pointer) {
            LoadNamedTextureList(stg59_e_1000_tex_name,
                                 &death_chamber_2p_chunk_motion_model_texture_list);
            death_chamber_2p_composite_enemy_runtime_state_task_pointer =
                CreateElementalTask(0, 0, Enemy1000TextureManagerExec, stg59_man_tex_name);
            death_chamber_2p_composite_enemy_runtime_state_task_pointer->destroy =
                Enemy1000ReleaseTextures;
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

const float DeathChamber2pSceneFloatValues_04[1] = {ASSET_DeathChamber2pSceneFloatValues_04};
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

void Enemy1000SetRemovalMode(Work *w)
{
     w -> mode  = 6;
}


#pragma opt_common_subs off
void Enemy1000CheckDefeat(Task *t, Work *w, Enemy *e)
{
    if (EnemyCheckDamage(w, e)) {
        int score;
        w->mode = 5;
        w->collision->data->flags |= 0x10;
        w->timer = 0;
        EnemySetHomePosition(w, e);
        CreateEnemyFragmentGroup(w, death_chamber_2p_render_objects_model_table,
                                 &death_chamber_2p_chunk_motion_model_texture_list);
        score = 200;
        if (player_touch_attacks(t))
            score *= 2;
        AddEnemyTechniqueScore(score);
        EnemyOnDefeated(w, e);
        if (e->flags & 0x400) {
            Vec3 position;
            Vec3 scale;
            int light = e->light;
            position.x = DeathChamber2pSceneFloatValues_04[0];
            position.y = -11.0f;
            position.z = DeathChamber2pSceneFloatValues_04[0];
            scale.x = scale.y = scale.z = 0.17f;
            CreateHeldEnemyBall(light, death_chamber_2p_render_objects_object_13,
                                &death_chamber_2p_chunk_motion_model_texture_list, &scale,
                                &position);
        }
    }
}

void Enemy1000UpdateTargetFlag(Work *w, Enemy *e)
/** Checks whether a player is close enough to the guard's home to wake its pursuit logic. */
{
    if (EnemyFindPlayerNearHome( w ,  e ))  w -> flags  |=  0x2000 ;
    else  w -> flags  &= ~ 0x2000 ;
}


#define E1000_ZERO DeathChamber2pSceneFloatValues_04[0]
void Enemy1000UpdateMovement(Work *w, Enemy *e)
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


#define E1000_ZERO DeathChamber2pSceneFloatValues_04[0]
void Enemy1000AimShot(Work *w, Extra *p, Vec3 *position, Vec3 *velocity, int high)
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
#define E1000_ZERO DeathChamber2pSceneFloatValues_04[0]
void Enemy1000FireShot(Task *t, Work *w, Enemy *e, int high)

{
    Extra *p = t->effects;
    Vec3 position;
    Vec3 velocity;
    if (high == 1) position = p->right;
    else position = p->left;
    velocity.x = e->projectileSpeed;
    velocity.y = E1000_ZERO;
    velocity.z = E1000_ZERO;
    Enemy1000AimShot(w, p, &position, &velocity, high);
    CreateEnemyBullet(t, 1, &velocity, &position);
}

#undef E1000_ZERO

#define E1000_ZERO DeathChamber2pSceneFloatValues_04[0]
void Enemy1000AimPitch(Work *w, Extra *p)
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
{
    Enemy1000UpdateTargetFlag(w, e);
    if (!sa2GameState.paused)
        w->timer++;
    if (w->flags & 0x2000) {
        e->animationRequest = 1;
        w->mode = 2;
        w->timer = e->duration - 60;
    }
    Enemy1000CheckDefeat(t, w, e);
}

/** Fires both shots on the animation cue and leaves the attack when the target moves out of range. */
void Enemy1000StationaryAttack(Task *t, Work *w, Enemy *e)
{
    Enemy1000UpdateTargetFlag(w, e);
    if (e->animationMode == 2)
        Enemy1000UpdateHeading(w, e, t->effects);
    Enemy1000StationaryAttackHook(w, e);
    Enemy1000AimPitch(w, t->effects);
    Enemy1000CheckDefeat(t, w, e);
    if (w->mode != 5) {
        if (!sa2GameState.paused)
            w->timer++;
        if (w->wait == 0 && e->shots > 0) {
            if (!(w->flags & 0x2000)) {
                w->timer = 0;
                w->count = 0;
                e->animationRequest = 4;
                w->mode = 1;
            } else if (w->timer > e->duration) {
                if (e->animationMode == 2)
                    e->animationRequest = 3;
                else if (e->animationMode == 3) {
                    float phase = *(float *)e->animation;
                    if (phase >= 1.0f && phase < 1.11f) {
                        Enemy1000FireShot(t, w, e, 1);
                        Enemy1000FireShot(t, w, e, 0);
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

void Enemy1000Patrol(Task *t, Work *w, Enemy *e)
{
    UpdateE1000RangeFlag(w, e);
    Enemy1000UpdateTargetFlag(w, e);
    Enemy1000UpdateHeading(w, e, t->effects);
    Enemy1000UpdateMovement(w, e);
    Enemy1000ScrollTextureV(w, e);
    Enemy1000CheckDefeat(t, w, e);
    if (w->mode != 5) {
        if (!sa2GameState.paused)
            w->timer++;
        if (w->flags & 0x2000) {
            w->timer = 0;
            w->count = 0;
            e->animationRequest = 6;
            w->mode = 4;
        }
    }
}

void Enemy1000MovingAttack(Task *t, Work *w, Enemy *e)
{
    UpdateE1000RangeFlag(w, e);
    Enemy1000UpdateTargetFlag(w, e);
    Enemy1000UpdateHeading(w, e, t->effects);
    Enemy1000UpdateMovement(w, e);
    Enemy1000AimPitch(w, t->effects);
    Enemy1000ScrollTextureV(w, e);
    Enemy1000CheckDefeat(t, w, e);
    if (w->mode != 5) {
        if (!sa2GameState.paused)
            w->timer++;
        if (e->shots > 0) {
            if (!(w->flags & 0x2000)) {
                w->timer = 0;
                w->count = 0;
                w->mode = 3;
                e->animationRequest = 5;
            } else if (w->timer > e->duration) {
                if (e->animationMode == 6)
                    e->animationRequest = 7;
                else if (e->animationMode == 7) {
                    float phase = *(float *)e->animation;
                    if (phase >= 1.0f && phase < 1.11f) {
                        Enemy1000FireShot(t, w, e, 1);
                        Enemy1000FireShot(t, w, e, 0);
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

#define E1000_ZERO DeathChamber2pSceneFloatValues_04[0]
#define E1000_LIMB_PROBE_X DeathChamber2pSceneFloatValues_05[0]
void Enemy1000CaptureAttachmentPoints(void *object)
{
    Vec3 point;
    if (object == death_chamber_2p_render_objects_object_13) {
        point.x = 7.5f;
        point.y = 3.0f;
        point.z = E1000_ZERO;
        njCalcPoint(0, &point, &point);
        njCalcPoint(death_chamber_2p_enemy1000_display_view_matrix, &point, &stg59_composite_enemy_runtime_state_word_storage->a);
        point.x = 8.0f;
        point.y = 3.0f;
        point.z = E1000_ZERO;
        njCalcPoint(0, &point, &point);
        njCalcPoint(death_chamber_2p_enemy1000_display_view_matrix, &point, &stg59_composite_enemy_runtime_state_word_storage->b);
    }
    else if (object == death_chamber_2p_render_objects_object_10) njGetMatrix(death_chamber_2p_enemy1000_attachment_matrix);
    else if (object == death_chamber_2p_render_objects_object_06 || object == death_chamber_2p_render_objects_object_01) njRotateZ(0, -stg59_composite_enemy_runtime_state_word_storage->pitch);
    else if (object == death_chamber_2p_render_objects_object_05) {
        point.x = E1000_LIMB_PROBE_X;
        point.y = E1000_ZERO;
        point.z = 0.05f;
        njCalcPoint(0, &point, &point);
        njCalcPoint(death_chamber_2p_enemy1000_display_view_matrix, &point, &stg59_composite_enemy_runtime_state_word_storage->right);
    }
    else if (object == death_chamber_2p_chunk_motion_model_object) {
        point.x = E1000_LIMB_PROBE_X;
        point.y = E1000_ZERO;
        point.z = 0.05f;
        njCalcPoint(0, &point, &point);
        njCalcPoint(death_chamber_2p_enemy1000_display_view_matrix, &point, &stg59_composite_enemy_runtime_state_word_storage->left);
    }
}
#undef E1000_LIMB_PROBE_X
#undef E1000_ZERO

const float DeathChamber2pSceneFloatValues_05[2] = {ASSET_DeathChamber2pSceneFloatValues_05};
