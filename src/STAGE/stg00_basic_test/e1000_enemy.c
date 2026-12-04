/** E-1000 behavior for stationary and flying placements, including aiming, burst fire, and defeat. */
#include "assets/stg00D/e1000_enemy.inc"
#include <MAIN/texture_list_release_api.h>
#include <MAIN/ninja_unit_matrix_api.h>
#include <samt/core.h>
#include <samt/sonic/task.h>
#include <MAIN/player_nearest_api.h>
extern const float basic_test_e1000_limb_probe_x_constants[2];
typedef NJS_POINT3 Vec3;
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
    char opaqueBeforeHit[148];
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
    int opaqueWordBeforeHeading;
    int heading;
    char opaqueBeforeLight[36];
    signed char light;
    signed char opaqueByteAfterLight;
    signed char opaqueByteBeforeShots;
    signed char shots;
    short duration;
    short opaqueHalfwordBeforeFlags;
    short flags;
    char opaqueBeforeTarget[10];
    Vec3 target;
    Vec3 goal;
    char opaqueBeforeProjectileSpeed[36];
    float projectileSpeed;
    float height;
    char opaqueBeforeAltitude[52];
    float altitude;
    char opaqueBeforeRadius[24];
    float radius;
    float scale;
    int opaqueWordBeforeBaseY;
    float baseY;
    char opaqueBeforeFloorY[84];
    float floorY;
    char opaqueBeforePhase[112];
    int phase;
    int turn;
    int opaqueWordBeforeGoalYaw;
    int goalYaw;
    int cone;
    float range;
    float rangeSquared;
    char animation[18];
    signed char animationMode;
    signed char animationRequest;
    int opaqueWordBeforeMotions;
    void *motions;
    void *model;
}
Enemy;
typedef struct Extra {
    short timer;
    short opaqueHalfwordBeforePitch;
    int pitch;
    Vec3 a;
    Vec3 b;
    Vec3 right;
    Vec3 left;
}
Extra;
typedef task Task;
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
extern void njCalcPoint(const NJS_MATRIX *, const Vec3 *, Vec3 *);
extern void njCalcVector(void *, Vec3 *, Vec3 *);
extern void EnemyReleaseGroup(Task *);
extern void SE_Stop_ID(Task *);
extern void DeadOut(Task *);
void EnemyStartDest(Task *);
NJS_MATRIX basic_test_e1000_enemy_matrix_2;
NJS_MATRIX basic_test_e1000_enemy_matrix_1;
Extra *basic_test_e1000_enemy_word_state;
task *basic_test_e1000_enemy_task;
extern char basic_test_vertex_resources_collision_shapes[];
extern char basic_test_vertex_resources_chunk_object_14[];
extern char basic_test_vertex_resources_enemy_motion_entry_records[];
extern char basic_test_e_1000_tex_texture_name[];
extern char basic_test_man_tex_texture_name_3[];
extern char basic_test_vertex_resources_chunk_model_table[];
extern char basic_test_vertex_resources_chunk_object_11[];
extern char basic_test_vertex_resources_chunk_object_7[];
extern char basic_test_vertex_resources_chunk_object_2[];
extern char basic_test_vertex_resources_chunk_object_6[];
extern char basic_test_vertex_resources_chunk_object_1[];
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
extern void E1000Disp(Task *);
extern void E1000TextureExec(Task *);
extern void E1000TextureDestructor(Task *);
extern void EnemyTurnToHome(Work *, Enemy *);
extern void EnemyUpdateGroundContact(Work *, Enemy *);
extern void EnemyClampToHomeRadius(Work *, Enemy *, float);
extern void CreateEnemyBullet(Task *, int, Vec3 *, Vec3 *);
extern void njGetMatrix(NJS_MATRIX *);
void E1000Destructor(Task *);

extern struct njtexlist basic_test_vertex_resources_texture_list;

void E1000TextureDestructor(Task *tp)
{
    njReleaseTextureList(&basic_test_vertex_resources_texture_list);
    basic_test_e1000_enemy_task = 0;
}

void E1000TextureExec(Task *tp)
{
}

void E1000Init(Task *t, Work *w) {
    void *p = syCalloc(1, 56);
    if (p) {
        Enemy *e;
        t->awp = (struct anywk *)p;
        e = EnemyInitRewardGroup(t);
        w->wait = njRoundOff(w->scale.x);
        if (w->wait >= 2 || w->wait < 0) w->wait = 0;
        CCL_Init(t, basic_test_vertex_resources_collision_shapes, 1, 3);
        if (w->collision) w->collision->radius = 22.0f;
        e->shots = w->angle.x & 255;
        e->duration = (short)w->angle.z;
        if (e->duration < 60) e->duration = 60;
        e->projectileSpeed = w->scale.y;
        e->model = basic_test_vertex_resources_chunk_object_14;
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
        e->motions = basic_test_vertex_resources_enemy_motion_entry_records;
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
        t->disp = E1000Disp;
        t->dest = E1000Destructor;
        LoadShrinkingSpriteTextures();
        if (!basic_test_e1000_enemy_task) {
            LoadNamedTextureList(basic_test_e_1000_tex_texture_name, &basic_test_vertex_resources_texture_list);
            basic_test_e1000_enemy_task = CreateElementalTask(0, 0, E1000TextureExec, basic_test_man_tex_texture_name_3);
            // DEV: original bug - the texture-task destructor store uses the unchecked allocation result.
            basic_test_e1000_enemy_task->dest = E1000TextureDestructor;
        }
    }
}
#include <OBJECT/e1000_patrol.h>

void Enemy1000ChoosePatrolGoal(Work *w, Enemy *e) {
    float radius = sqrtf(e->rangeSquared);
    e->goal.x = e->target.x + 0.2f * (radius * ((0.000030517578125f*rand()) - 0.5f));
    e->goal.y = e->target.y;
    e->goal.z = e->target.z + 0.2f * (radius * ((0.000030517578125f*rand()) - 0.5f));
    e->goalYaw = (int)(10430.38043493439 * atan2f(e->goal.x - w->position.x, e->goal.z - w->position.z)) - 0x4000;
}
const float basic_test_e1000_enemy_float_zero[1] = {
ASSET_basic_test_e1000_enemy_float_zero
};
void E1000UpdateSteering(Work *w, Enemy *e, Extra *p) {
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
            p->timer = 60.0f + 60.0f * (3.0f * (0.000030517578125f*rand()));
        }
        else w->angle.y = AdjustAngle(w->angle.y, e->goalYaw, e->turn);
    }
}
void UpdateE1000RangeFlag(Work *w, Enemy *e) {
    if (!sa2GameState.paused) {
        if (EnemyHomeDistanceSquared(w, e) > (60.0f + w->scale.z) * (60.0f + w->scale.z)) w->flags |= 0x1000;
        else w->flags &= ~0x1000;
    }
}
void E1000BeginDeath(Work *w, Enemy *enemy) {
    w->mode = 6;
}

/** Spawns E-1000 debris and awards a larger technique score for a touch attack. */
void E1000CheckDefeat(Task *t, Work *w, Enemy *e) {
    if (EnemyCheckDamage(w, e)) {
        int score;
        w->mode = 5;
        w->collision->data->flags |= 0x10;
        w->timer = 0;
        EnemySetHomePosition(w, e);
        CreateEnemyFragmentGroup(w, basic_test_vertex_resources_chunk_model_table, &basic_test_vertex_resources_texture_list);
        score = 200;
        if (player_touch_attacks(t)) score *= 2;
        AddEnemyTechniqueScore(score);
        EnemyOnDefeated(w, e);
        if (e->flags & 0x400) {
            Vec3 position;
            Vec3 scale;
            int light = e->light;
            position.x = basic_test_e1000_enemy_float_zero[0];
            position.y = -11.0f;
            position.z = basic_test_e1000_enemy_float_zero[0];
            scale.x = scale.y = scale.z = 0.17f;
            CreateHeldEnemyBall(light, basic_test_vertex_resources_chunk_object_14, &basic_test_vertex_resources_texture_list, &scale, &position);
        }
    }
}

void Enemy1000UpdateTargetFlag(Work *w, Enemy *e)
/** Checks whether a player is close enough to the guard's home to wake its pursuit logic. */
{
    if (EnemyFindPlayerNearHome( w ,  e ))  w -> flags  |=  0x2000 ;
    else  w -> flags  &= ~ 0x2000 ;
}


void E1000Move(Work *w, Enemy *e) {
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
            if (fabsf(e->velocity.y) < 0.1f) e->velocity.y = basic_test_e1000_enemy_float_zero[0];
        }
        EnemyClampToHomeRadius(w, e, 60.0f + w->scale.z);
    }
}

void E1000StationaryAimHook(Work *w, Enemy *e) {
}

void E1000AdvanceFlightRotation(Work *w, Enemy *e)

/** Scrolls the guard's texture through its patrol frames while gameplay is running. */
{
    if (!sa2GameState.paused) {
        (*(short *)((char *)e + 0x50)) -= 34;
    }
}



void E1000AimShot(Work *w, Extra *p, Vec3 *position, Vec3 *velocity, int high) {
    Vec3 target;
    float distance;
    float vertical;
    int pitch;
    int yaw;
    target = playertwp[FindNearestPlayerIndex(&w->position)]->collision->data->center;
    distance = njDistanceP2P(position, &target);
    if (high) vertical = 2.5f + (target.y - position->y);
    else vertical = target.y - position->y - 2.5f;
    if (basic_test_e1000_enemy_float_zero[0] != distance) {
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

void E1000FireShot(Task *t, Work *w, Enemy *e, int high) {
    Extra *p = (Extra *)t->awp;
    Vec3 position;
    Vec3 velocity;
    if (high == 1) position = p->right;
    else position = p->left;
    velocity.x = e->projectileSpeed;
    velocity.y = basic_test_e1000_enemy_float_zero[0];
    velocity.z = basic_test_e1000_enemy_float_zero[0];
    E1000AimShot(w, p, &position, &velocity, high);
    CreateEnemyBullet(t, 1, &velocity, &position);
}

void E1000TrackGunPitch(Work *w, Extra *p) {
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
    if (basic_test_e1000_enemy_float_zero[0] != distance) pitch = 10430.38043493439 * asinf(vertical / distance);
    else if (vertical > basic_test_e1000_enemy_float_zero[0]) pitch = 0x4000;
    else pitch = 0xC000;
    p->pitch = AdjustAngle(p->pitch, pitch, 0x200);
    delta = SubAngle(0, p->pitch);
    if (delta > 0x2800) p->pitch = 0x2800;
    else if (delta < -0x2800) p->pitch = -0x2800;
}

void E1000Destructor(Task *t)
{
    EnemyReleaseGroup( t );
    SE_Stop_ID( t );
}


void Enemy1000DeadOut(Task *t)
{
    DeadOut( t );
}


void E1000Wait(Task *t, Work *w, Enemy *e) {
    Enemy1000UpdateTargetFlag(w, e);
    if (!sa2GameState.paused) w->timer++;
    if (w->flags & 0x2000) {
        e->animationRequest = 1;
        w->mode = 2;
        w->timer = e->duration - 60;
    }
    E1000CheckDefeat(t, w, e);
}

/** Times paired shots to the firing animation while the stationary E-1000 tracks the player. */
void E1000Shoot(Task *t, Work *w, Enemy *e) {
    Enemy1000UpdateTargetFlag(w, e);
    if (e->animationMode == 2) E1000UpdateSteering(w, e, (Extra *)t->awp);
    E1000StationaryAimHook(w, e);
    E1000TrackGunPitch(w, (Extra *)t->awp);
    E1000CheckDefeat(t, w, e);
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
                        E1000FireShot(t, w, e, 1);
                        E1000FireShot(t, w, e, 0);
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

void E1000Patrol(Task *t, Work *w, Enemy *e) {
    UpdateE1000RangeFlag(w, e);
    Enemy1000UpdateTargetFlag(w, e);
    E1000UpdateSteering(w, e, (Extra *)t->awp);
    E1000Move(w, e);
    E1000AdvanceFlightRotation(w, e);
    E1000CheckDefeat(t, w, e);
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

/** Keeps E-1000 flying along its patrol while it aims and fires both guns. */
void E1000ShootInFlight(Task *t, Work *w, Enemy *e) {
    UpdateE1000RangeFlag(w, e);
    Enemy1000UpdateTargetFlag(w, e);
    E1000UpdateSteering(w, e, (Extra *)t->awp);
    E1000Move(w, e);
    E1000TrackGunPitch(w, (Extra *)t->awp);
    E1000AdvanceFlightRotation(w, e);
    E1000CheckDefeat(t, w, e);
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
                        E1000FireShot(t, w, e, 1);
                        E1000FireShot(t, w, e, 0);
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

void E1000GetGunPositions(void *object) {
    Vec3 point;
    if (object == basic_test_vertex_resources_chunk_object_14) {
        point.x = 7.5f;
        point.y = 3.0f;
        point.z = basic_test_e1000_enemy_float_zero[0];
        njCalcPoint(0, &point, &point);
        njCalcPoint(&basic_test_e1000_enemy_matrix_1, &point, &basic_test_e1000_enemy_word_state->a);
        point.x = 8.0f;
        point.y = 3.0f;
        point.z = basic_test_e1000_enemy_float_zero[0];
        njCalcPoint(0, &point, &point);
        njCalcPoint(&basic_test_e1000_enemy_matrix_1, &point, &basic_test_e1000_enemy_word_state->b);
    }
    else if (object == basic_test_vertex_resources_chunk_object_11) njGetMatrix(&basic_test_e1000_enemy_matrix_2);
    else if (object == basic_test_vertex_resources_chunk_object_7 || object == basic_test_vertex_resources_chunk_object_2) njRotateZ(0, -basic_test_e1000_enemy_word_state->pitch);
    else if (object == basic_test_vertex_resources_chunk_object_6) {
        point.x = basic_test_e1000_limb_probe_x_constants[0];
        point.y = basic_test_e1000_enemy_float_zero[0];
        point.z = 0.05f;
        njCalcPoint(0, &point, &point);
        njCalcPoint(&basic_test_e1000_enemy_matrix_1, &point, &basic_test_e1000_enemy_word_state->right);
    }
    else if (object == basic_test_vertex_resources_chunk_object_1) {
        point.x = basic_test_e1000_limb_probe_x_constants[0];
        point.y = basic_test_e1000_enemy_float_zero[0];
        point.z = 0.05f;
        njCalcPoint(0, &point, &point);
        njCalcPoint(&basic_test_e1000_enemy_matrix_1, &point, &basic_test_e1000_enemy_word_state->left);
    }
}

const float basic_test_e1000_limb_probe_x_constants[2] = {
ASSET_basic_test_e1000_limb_probe_x_constants
};
