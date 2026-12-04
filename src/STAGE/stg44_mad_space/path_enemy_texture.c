

#include <common/path_enemy_texture.h>


    void PathEnemyManagerDestroy0(task *tp)
    {
        njReleaseTextureList(&PathEnemyTextures0);
        PathEnemyManager0 = NULL;
    }

    void PathEnemyManagerDestroy1(task *tp)
    {
        njReleaseTextureList(&PathEnemyTextures1);
        PathEnemyManager1 = NULL;
    }

    void PathEnemyManTex(task *tp)
    {
    }



/** Mad Space path enemy movement and attacks, both on its route and after it detaches. */
#include <samt/core.h>
#include <samt/sonic/c_colli/ccl_info.h>
extern CCL_INFO MadSpacePathEnemyCollisionInfo[6];
#include <samt/core.h>
#include <samt/ninja/njchunk.h>
extern NJS_CNK_OBJECT mad_space_path_enemy_models_object_11;
extern NJS_CNK_OBJECT mad_space_path_enemy_models_object_22;
#include <MAIN/texture_list_load_api.h>
#include <samt/sonic/task.h>
#include <MAIN/ninja_unit_matrix_api.h>
#include <MAIN/player_nearest_api.h>
/* Path-following enemy controller, effects and attack transitions.
 * Views name observed offsets; the original structure declarations are unknown. */
typedef NJS_POINT3 Vector;
typedef struct Angles {
    int x;
    int y;
    int z;
} Angles;
typedef struct Hit {
    unsigned char prefix[4];
    unsigned flags;
    Vector position;
} Hit;
typedef struct Collision {
    unsigned char prefix[12];
    Hit *hit;
} Collision;
typedef struct Work {
    signed char state;
    signed char variant;
    signed char substate;
    unsigned char options;
    short flags;
    unsigned short timer;
    Angles angle;
    Vector position;
    Vector scale;
    Collision *collision;
} Work;
typedef struct Path {
    short type;
    short count;
    float length;
    void *points;
    void *owner;
} Path;
typedef struct PathSample {
    int angle0;
    int angle1;
    int angleX;
    int angleZ;
    float distance;
    Vector position;
    float fields20[6];
    Vector secondPosition;
} PathSample;
typedef struct Custom {
    unsigned char prefix[0x38];
    Path *path;
} Custom;
typedef struct Enemy {
    Vector velocity;
    Vector limits;
    int targetAngle;
    int initialYaw;
    unsigned char gap20[4];
    int bobAngle;
    unsigned char gap28[0x1C];
    signed char player;
    signed char byte45;
    signed char pathType;
    signed char byte47;
    short attackDelay;
    short opaqueHalfwordBeforeFlags;
    short flags;
    short wait;
    unsigned char gap50[8];
    Vector center;
    unsigned char gap64[12];
    Vector originalScale;
    Vector previous;
    unsigned char gap88[12];
    float progress;
    float speed;
    float opaqueFloatBeforeGapA0;
    unsigned char gapA0[0x4C];
    float fEC;
    float fF0;
    unsigned char gapF4[0xD4];
    int turnSpeed;
    unsigned char gap1CC[0x14];
    float frame;
    unsigned char gap1E4[12];
    signed char animationType;
    signed char animationFlags;
    signed char animation;
    signed char nextAnimation;
    signed char previousAnimation;
    unsigned char gap1F5[3];
    void *motions;
    void *model;
} Enemy;
typedef struct Task Task;
struct Task {
    Task *next;
    Task *prev;
    Task *parent;
    Task *child;
    void (*main)(Task *);
    void (*display)(Task *);
    void (*destroy)(Task *);
    unsigned char gap1C[0x18];
    Work *work;
    Enemy *enemy;
    void *opaquePointerBeforeCustom;
    Custom *custom;
};
typedef struct StageState {
    unsigned char prefix[0x37];
    signed char paused;
} StageState;
extern StageState sa2GameState;
extern Work *playertwp[];
extern task *PathEnemyManager0;
extern task *PathEnemyManager1;
extern NJS_TEXLIST PathEnemyTextures0;
extern NJS_TEXLIST PathEnemyTextures1;
extern char PathEnemyTextureFile0[];
extern char PathEnemyManagerName[];
extern char PathEnemyTextureFile1[];
extern Path *PathEnemyPaths[];
extern unsigned char PathEnemyMotions[];
extern unsigned char mad_space_enemy_chunk_object_object[];
extern unsigned char mad_space_path_enemy_damage_models_object_02[];
extern unsigned char PathEnemyDamageModels0[];
extern unsigned char PathEnemyDamageModels1[];
extern unsigned char PathEnemyDamageModels2[];
extern unsigned char PathEnemyDamageModels3[];

extern float fabsf(float);
extern float njFraction(float);
extern float asinf(float);
extern float atan2f(float, float);
extern float njDistanceP2P(Vector *, Vector *);
extern float njScalor(Vector *);
extern float njCos(int);
extern int path_point_distance(Path *, int, float *);
extern int path_segment_at(Path *, float, unsigned *);
extern int path_get_sample(Path *, PathSample *);
extern Enemy *EnemyAllocWork(Task *);
extern void *syCalloc(int, int);
extern void CCL_Init(Task *, void *, int, int);
extern void EnemySetHomePosition(Work *, Enemy *);
extern void EnemyUpdateAnimation(void *);
extern void LoadEnemyBulletTextures(void);
extern void LoadEnemyBombTextures(void);
extern void LoadShrinkingSpriteTextures(void);
extern void EnemyLightLoadTexture(void);
extern void PathEnemyDisplay(Task *);
extern void PathEnemyManagerDestroy0(task *);
extern void PathEnemyManagerDestroy1(task *);
extern void PathEnemyManTex(task *);
extern int EnemyCheckDamage(Work *, Enemy *);
extern int player_touch_attacks(Task *);
extern int AdjustAngle(int, int, int);
extern void CreateEnemyFragmentGroup(Work *, void *, void *);
extern void AddEnemyTechniqueScore(int);
extern void EnemyOnDefeated(Work *, Enemy *);
extern void EnemyReleaseGroup(Task *);
extern void DeadOut(Task *);
extern void njPushMatrixEx(void);
extern void njPopMatrixEx(void);
extern void njUnitMatrix(void *);
extern void njTranslateEx(Vector *);
extern void njRotateX(void *, int);
extern void njRotateY(void *, int);
extern void njRotateZ(void *, int);
extern void njInvertMatrix(void *);
extern void njCalcPoint(void *, Vector *, Vector *);
extern void njCalcVector(void *, Vector *, Vector *);
extern void njAddVector(Vector *, Vector *);
extern void njSubVector(Vector *, Vector *);
extern Task *CreateEnemyBullet(Task *, int, Vector *, Vector *);
extern Task *EnemyBombCreate(Task *, int, int, Vector *);
extern Task *SpawnShrinkingSprite(int, int, Vector *, Vector *);
extern Task *SpawnEnemyLight(Task *, int, Vector *);
void PathEnemyDestroy(Task *);
void PathEnemyConfigurePath(Work *work, Enemy *enemy, Custom *custom)
{
    enemy->pathType = (signed char)((work->angle.x & 0xF000) >> 12);
    if ((unsigned)enemy->pathType >= 12 || enemy->pathType < 0)
        enemy->pathType = 0;
    custom->path = PathEnemyPaths[enemy->pathType];
    work->options = (unsigned char)((work->angle.x & 0xFF0) >> 4);
    {
        int point = (work->angle.z & 0xFF00) >> 8;
        if (!path_point_distance(custom->path, point, &enemy->limits.x))
            enemy->limits.x = 0.0f;
    }
    {
        int point = work->angle.z & 0xFF;
        if (!path_point_distance(custom->path, point, &enemy->limits.y))
            enemy->limits.y = 0.0f;
    }
    if (!path_point_distance(custom->path, (unsigned)fabsf(100.0f * njFraction(work->scale.y)),
                             &enemy->progress))
        enemy->progress = 0.0f;
}

void PathEnemyInitialize(Task *task, Work *work)
{
    unsigned char originalUnusedFrame[16]; /* Inferred unreferenced original stack storage. */
    Enemy *enemy = EnemyAllocWork(task);
    Custom *custom;
    work->variant = work->angle.x & 15;
    if (work->variant >= 4 || work->variant < 0)
        work->variant = 0;
    custom = syCalloc(1, sizeof(Custom));
    task->custom = custom;
    PathEnemyConfigurePath(work, enemy, custom);
    switch (work->variant) {
    case 0:
    case 1:
        CCL_Init(task, MadSpacePathEnemyCollisionInfo, 1, 3);
        break;
    case 2:
    case 3:
        CCL_Init(task, MadSpacePathEnemyCollisionInfo + 1, 5, 3);
        break;
    }
    enemy->originalScale = work->scale;
    enemy->speed = 10.0f + fabsf(400.0f * njFraction(work->scale.x));
    enemy->initialYaw = work->angle.y & 0xFF00;
    work->angle.z = 0;
    work->angle.x = 0;
    enemy->turnSpeed = 1024;
    enemy->wait = (short)fabsf(100.0f * njFraction(work->scale.z));
    EnemySetHomePosition(work, enemy);
    work->state = 1;
    enemy->motions = PathEnemyMotions;
    switch (work->variant) {
    case 0:
        enemy->model = mad_space_enemy_chunk_object_object;
        enemy->nextAnimation = 0;
        enemy->fEC = 12.0f;
        enemy->fF0 = 1.0f;
        LoadEnemyBulletTextures();
        break;
    case 1:
        enemy->model = mad_space_path_enemy_damage_models_object_02;
        enemy->nextAnimation = 2;
        enemy->fEC = 12.0f;
        enemy->fF0 = 1.0f;
        LoadEnemyBombTextures();
        break;
    case 2:
        enemy->model = &mad_space_path_enemy_models_object_11;
        enemy->nextAnimation = 3;
        enemy->fEC = 12.0f;
        enemy->fF0 = 1.0f;
        LoadEnemyBulletTextures();
        break;
    case 3:
        enemy->model = &mad_space_path_enemy_models_object_22;
        enemy->nextAnimation = 4;
        enemy->fEC = 12.0f;
        enemy->fF0 = 1.0f;
        LoadEnemyBulletTextures();
        break;
    }
    EnemyUpdateAnimation(&enemy->frame);
    enemy->flags |= 16;
    enemy->flags |= 4;
    task->display = PathEnemyDisplay;
    task->destroy = PathEnemyDestroy;
    LoadShrinkingSpriteTextures();
    EnemyLightLoadTexture();
    if (work->variant == 0 || work->variant == 1) {
        if (!PathEnemyManager0) {
            LoadNamedTextureList(PathEnemyTextureFile0, &PathEnemyTextures0);
            PathEnemyManager0 = CreateElementalTask(0, 0, PathEnemyManTex, PathEnemyManagerName);
            PathEnemyManager0->dest = PathEnemyManagerDestroy0;
        }
    }
    if (work->variant == 2 || work->variant == 3) {
        if (!PathEnemyManager1) {
            LoadNamedTextureList(PathEnemyTextureFile1, &PathEnemyTextures1);
            PathEnemyManager1 = CreateElementalTask(0, 0, PathEnemyManTex, PathEnemyManagerName);
            PathEnemyManager1->dest = PathEnemyManagerDestroy1;
        }
    }
    switch (work->variant) {
    case 0:
        if (PathEnemyManager0 && PathEnemyManager0->awp)
            work->flags |= 0x1000;
        break;
    case 1:
        if (PathEnemyManager0 && PathEnemyManager0->fwp)
            work->flags |= 0x1000;
        break;
    case 2:
        if (PathEnemyManager1 && PathEnemyManager1->awp)
            work->flags |= 0x1000;
        break;
    case 3:
        if (PathEnemyManager1 && PathEnemyManager1->fwp)
            work->flags |= 0x1000;
        break;
    }
}

void PathEnemySetDeathMode(Work *work, Enemy *enemy)
{
    work->state = 6;
}

void PathEnemyCheckDamage(Task *task, Work *work, Enemy *enemy)
{
    if (EnemyCheckDamage(work, enemy)) {
        int score;
        work->state = 5;
        work->collision->hit->flags |= 16;
        work->timer = 0;
        EnemySetHomePosition(work, enemy);
        switch (work->variant) {
        case 0:
            CreateEnemyFragmentGroup(work, PathEnemyDamageModels0, &PathEnemyTextures0);
            break;
        case 1:
            CreateEnemyFragmentGroup(work, PathEnemyDamageModels1, &PathEnemyTextures0);
            break;
        case 2:
            CreateEnemyFragmentGroup(work, PathEnemyDamageModels2, &PathEnemyTextures1);
            break;
        case 3:
            CreateEnemyFragmentGroup(work, PathEnemyDamageModels3, &PathEnemyTextures1);
            break;
        }
        score = 500;
        if (player_touch_attacks(task))
            score <<= 1;
        AddEnemyTechniqueScore(score);
        EnemyOnDefeated(work, enemy);
    }
}
/* Named conversion table inferred from the original 8-byte read-only value. */
const double MadSpacePathEnemyRadiansToAngles[1] = {10430.38043493439};
void PathEnemyFollowPath(Task *task, Work *work, Enemy *enemy)
{

    PathSample sample;
    unsigned char originalUnusedFrame[52];
    unsigned point;
    unsigned originalUnusedWord;
    Vector direction;
    Path *path;
    float advance;
    if (!sa2GameState.paused) {
        if (work->state == 2) {
            path = task->custom->path;
            switch (work->variant) {
            case 0:
            case 1:
                advance = 2.5f;
                break;
            case 2:
            case 3:
                advance = 5.0f;
                break;
            }
            /* Invalid variants leave advance uninitialized in the original; setup bounds them. */
            if ((work->options & 1) && enemy->progress >= path->length - 50.0f) {
                advance = 0.2f * (advance * (path->length - enemy->progress));
                if (advance < 0.3f)
                    advance = 0.3f;
            }
            enemy->progress += advance;
            sample.distance = enemy->progress;
            if (!path_segment_at(path, enemy->progress, &point) ||
                point >= (unsigned)(path->count - 2) || !path_get_sample(path, &sample)) {
                if (work->options & 1) {
                    work->state = 4;
                    njAddVector(&work->position, &enemy->velocity);
                } else {
                    work->state = 3;
                    njAddVector(&work->position, &enemy->velocity);
                }
                return;
            }
            if (work->options & 0x10)
                sample.position.x = -sample.position.x;
            njPushMatrixEx();
            njUnitMatrix(0);
            njTranslateEx(&enemy->center);
            njRotateY(0, enemy->initialYaw);
            njCalcPoint(0, &sample.position, &work->position);
            njPopMatrixEx();
            enemy->velocity = work->position;
            njSubVector(&enemy->velocity, &enemy->previous);
            direction.x = 0.0f;
            direction.y = 1.0f;
            direction.z = 0.0f;
            njPushMatrixEx();
            njUnitMatrix(0);
            njRotateY(0, enemy->initialYaw);
            njRotateZ(0, sample.angleZ);
            njRotateX(0, sample.angleX);
            njCalcVector(0, &direction, &direction);
            if (enemy->pathType == 4 || work->variant == 1) {
                work->angle.x = 0;
                work->angle.z = 0;
            } else {
                work->angle.x = (int)(MadSpacePathEnemyRadiansToAngles[0] * asinf(direction.z));
                work->angle.z =
                    -(int)(MadSpacePathEnemyRadiansToAngles[0] * atan2f(direction.x, direction.y));
            }
            if (work->variant == 1 || work->variant == 2)
                direction = enemy->velocity;
            else if (work->variant == 3) {
                direction.x = -enemy->velocity.x;
                direction.y = -enemy->velocity.y;
                direction.z = -enemy->velocity.z;
            } else {
                int player = FindNearestPlayerIndex(&work->position);
                if (player != -1) {
                    direction = playertwp[player]->position;
                    njSubVector(&direction, &work->position);
                } else
                    direction = enemy->velocity;
            }
            njUnitMatrix(0);
            njRotateZ(0, work->angle.z);
            njRotateX(0, work->angle.x);
            njInvertMatrix(0);
            njCalcVector(0, &direction, &direction);
            work->angle.y =
                -(int)(MadSpacePathEnemyRadiansToAngles[0] * atan2f(direction.z, direction.x));
            njPopMatrixEx();
            return;
        } else if (work->state == 3) {
            njAddVector(&work->position, &enemy->velocity);
            return;
        }
    }
}

void PathEnemyDestroy(Task *task)
{
    EnemyReleaseGroup(task);
}

void PathEnemyDeadOut(Task *task)
{
    DeadOut(task);
}

void PathEnemyTransformPoint(Work *work, Vector *point)
{
    njPushMatrix(&nj_unit_matrix);
    njTranslateEx(&work->position);
    njRotateZ(0, work->angle.z);
    njRotateX(0, work->angle.x);
    njRotateY(0, work->angle.y);
    njCalcPoint(0, point, point);
    njPopMatrixEx();
}

void PathEnemyTransformVector(Work *work, Vector *vector)
{
    njPushMatrix(&nj_unit_matrix);
    njRotateZ(0, work->angle.z);
    njRotateX(0, work->angle.x);
    njRotateY(0, work->angle.y);
    njCalcVector(0, vector, vector);
    njPopMatrixEx();
}

void PathEnemyAimVector(Work *work, Vector *origin, Vector *vector)
{

    Vector target = playertwp[FindNearestPlayerIndex(&work->position)]->collision->hit->position;
    int pitch;
    int yaw;
    float distance = njDistanceP2P(origin, &target);
    float height = target.y - origin->y;
    if (0.0f != distance) {
        pitch = (int)(MadSpacePathEnemyRadiansToAngles[0] * asinf(height / distance));
        yaw = (int)(MadSpacePathEnemyRadiansToAngles[0] *
                    atan2f(origin->z - target.z, target.x - origin->x));
    } else {
        pitch = 0;
        yaw = work->angle.y;
    }
    pitch = AdjustAngle(0, pitch, 6144);
    yaw = AdjustAngle(work->angle.y, yaw, 2048);
    njPushMatrix(&nj_unit_matrix);
    njRotateY(0, yaw);
    njRotateZ(0, pitch);
    njCalcPoint(0, vector, vector);
    njPopMatrixEx();
}

void PathEnemyShoot(Task *task, Work *work, Enemy *enemy)
{
    Vector position;
    Vector velocity;
    if (work->variant == 0) {
        position.x = 7.5f;
        position.y = -9.2f;
        position.z = 0.0f;
    } else if (work->variant == 2) {
        position.x = 15.6f;
        position.y = 11.5f;
        position.z = 0.0f;
    } else if (work->variant == 3) {
        position.x = 15.6f;
        position.y = 11.5f;
        position.z = 0.0f;
    }
    PathEnemyTransformPoint(work, &position);
    if (work->variant == 0) {
        velocity.x = 3.2f;
    } else if (work->variant == 2) {
        velocity.x = 5.5f;
    } else if (work->variant == 3) {
        velocity.x = 5.5f;
    }
    velocity.y = 0.0f;
    velocity.z = 0.0f;
    PathEnemyAimVector(work, &position, &velocity);
    CreateEnemyBullet(task, !(work->options & 4), &velocity, &position);
}

void PathEnemyEmitSecondary(Task *task, Work *work, Enemy *enemy)
{
    Vector position;
    position.x = -1.2f;
    position.y = -8.1f;
    position.z = 0.0f;
    PathEnemyTransformPoint(work, &position);
    EnemyBombCreate(task, 1, 1, &position);
}

void PathEnemyEmitSideEffects(Work *work, Enemy *enemy)
{
    Vector position;
    Vector velocity;
    if (!sa2GameState.paused) {
        if (work->variant == 2) {
            position.x = -18.6f;
            position.y = 13.2f;
            position.z = 13.5f;
        } else if (work->variant == 3) {
            position.x = 16.6f;
            position.y = 13.2f;
            position.z = 13.5f;
        }
        PathEnemyTransformPoint(work, &position);
        if (work->variant == 2) {
            velocity.x = njScalor(&enemy->velocity) - 1.8f;
        } else if (work->variant == 3) {
            velocity.x = 1.8f - njScalor(&enemy->velocity);
        }
        velocity.y = 0.0f;
        velocity.z = 0.0f;
        PathEnemyTransformVector(work, &velocity);
        SpawnShrinkingSprite(0, 0, &position, &velocity);
        if (work->variant == 2) {
            position.x = -18.6f;
            position.y = 13.2f;
            position.z = -13.5f;
        } else if (work->variant == 3) {
            position.x = 16.6f;
            position.y = 13.2f;
            position.z = -13.5f;
        }
        PathEnemyTransformPoint(work, &position);
        SpawnShrinkingSprite(0, 0, &position, &velocity);
    }
}

void PathEnemyEmitTrailEffects(Task *task, Work *work, Enemy *enemy)
{
    Vector position;
    if (work->variant == 0 || work->variant == 1) {
        position.x = -3.0f;
        position.y = 1.9f;
        position.z = 17.8f;
    } else if (work->variant == 2) {
        position.x = -19.8f;
        position.y = 23.1f;
        position.z = 34.0f;
    } else if (work->variant == 3) {
        position.x = -19.8f;
        position.y = 23.1f;
        position.z = 34.0f;
    }
    PathEnemyTransformPoint(work, &position);
    SpawnEnemyLight(task, 0, &position);
    if (work->variant == 0 || work->variant == 1) {
        position.x = -3.0f;
        position.y = 1.9f;
        position.z = -17.8f;
    } else if (work->variant == 2) {
        position.x = -19.8f;
        position.y = 23.1f;
        position.z = -34.0f;
    } else if (work->variant == 3) {
        position.x = -19.8f;
        position.y = 23.1f;
        position.z = -34.0f;
    }
    PathEnemyTransformPoint(work, &position);
    SpawnEnemyLight(task, 0, &position);
    if (work->variant == 2 || work->variant == 3) {
        if (work->variant == 2) {
            position.x = -24.8f;
            position.y = 23.1f;
            position.z = 0.0f;
        } else if (work->variant == 3) {
            position.x = -24.8f;
            position.y = 23.1f;
            position.z = 0.0f;
        }
        PathEnemyTransformPoint(work, &position);
        SpawnEnemyLight(task, 0, &position);
    }
}

/** Permits each variant's attack only in the designated part of its route. */
void PathEnemyUpdateOnPath(Task *task, Work *work, Enemy *enemy)
{
    PathEnemyFollowPath(task, work, enemy);
    PathEnemyCheckDamage(task, work, enemy);
    if (work->state != 5) {
        if (!sa2GameState.paused)
            work->timer++;
        if (work->variant == 2 || work->variant == 3)
            PathEnemyEmitSideEffects(work, enemy);
        if (work->timer & 16)
            PathEnemyEmitTrailEffects(task, work, enemy);
        if (enemy->progress >= enemy->limits.x && enemy->progress <= enemy->limits.y) {
            if (enemy->attackDelay <= 0) {
                if (work->variant == 0) {
                    if (enemy->animation != 1)
                        enemy->nextAnimation = 1;
                    else if (enemy->frame >= 1.0f && enemy->frame < 1.2f) {
                        PathEnemyShoot(task, work, enemy);
                        enemy->attackDelay = enemy->wait + 6;
                    }
                } else if (work->variant == 1) {
                    PathEnemyEmitSecondary(task, work, enemy);
                    enemy->attackDelay = enemy->wait + 30;
                } else if ((unsigned char)(work->variant - 2) <= 1) {
                    PathEnemyShoot(task, work, enemy);
                    enemy->attackDelay = enemy->wait + 15;
                }
            } else
                enemy->attackDelay--;
        }
    }
}

void PathEnemyTurnToPlayer(Work *work, Enemy *enemy)
{

    Vector direction;
    int player;
    float bob = njCos(enemy->bobAngle);
    enemy->bobAngle += 1024;
    work->position.y += 0.2f * bob;
    player = FindNearestPlayerIndex(&work->position);
    work->angle.x = AdjustAngle(work->angle.x, 0, 256);
    work->angle.z = AdjustAngle(work->angle.z, 0, 256);
    if (player != -1) {
        direction = playertwp[player]->position;
        njSubVector(&direction, &work->position);
    } else
        direction = enemy->velocity;
    njPushMatrixEx();
    njUnitMatrix(0);
    njRotateZ(0, work->angle.z);
    njRotateX(0, work->angle.x);
    njInvertMatrix(0);
    njCalcVector(0, &direction, &direction);
    work->angle.y = -(int)(MadSpacePathEnemyRadiansToAngles[0] * atan2f(direction.z, direction.x));
    njPopMatrixEx();
}

/** Turns the detached enemy toward the nearest player and attacks when its cooldown permits. */
void PathEnemyUpdateDetached(Task *task, Work *work, Enemy *enemy)
{
    PathEnemyTurnToPlayer(work, enemy);
    PathEnemyCheckDamage(task, work, enemy);
    if (work->state != 5) {
        if (!sa2GameState.paused)
            work->timer++;
        if (work->variant == 2 || work->variant == 3)
            PathEnemyEmitSideEffects(work, enemy);
        if (work->timer & 16)
            PathEnemyEmitTrailEffects(task, work, enemy);
        if (enemy->attackDelay <= 0) {
            if (work->variant == 0) {
                if (enemy->animation != 1)
                    enemy->nextAnimation = 1;
                else if (enemy->frame >= 1.0f && enemy->frame < 1.2f) {
                    PathEnemyShoot(task, work, enemy);
                    enemy->attackDelay = enemy->wait + 6;
                }
            } else if (work->variant == 1) {
                PathEnemyEmitSecondary(task, work, enemy);
                enemy->attackDelay = enemy->wait + 30;
            } else if ((unsigned char)(work->variant - 2) <= 1) {
                PathEnemyShoot(task, work, enemy);
                enemy->attackDelay = enemy->wait + 15;
            }
        } else
            enemy->attackDelay--;
    }
}

/* Four trailing original pool bytes have no runtime references; storage meaning unknown. */
const unsigned stg44D_106_originalUnreferencedStorage = 0;

#include "assets/stg44D/chain_enemy_collision_records.inc"

#include "samt/core.h"

#include "samt/sonic/c_colli/ccl_info.h"

CCL_INFO MadSpacePathEnemyCollisionInfo[6] = {
ASSET_MadSpacePathEnemyCollisionInfo
};
