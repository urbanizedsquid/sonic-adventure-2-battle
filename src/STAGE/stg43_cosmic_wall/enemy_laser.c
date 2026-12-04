/** Cosmic Wall enemy lasers, from the charge and beam extension to the impact flash. */
/* Projectile lifecycle: growth, travel, collision and a fading impact effect.
 * Descriptive structures and field names are inferred from native offsets. */
#include <samt/core.h>
#include <samt/ninja/njcommon.h>

typedef NJS_VECTOR Vector;
typedef struct Angles {
    int x;
    int y;
    int z;
} Angles;
typedef struct CollisionInfo {
    unsigned char prefix[4];
    unsigned flags;
    unsigned char gap08[16];
    float radius;
    unsigned char gap1C[8];
    int angleX;
    int angleY;
} CollisionInfo;
typedef struct Collision {
    unsigned char prefix[4];
    unsigned short flags;
    unsigned char gap06[6];
    CollisionInfo *info;
} Collision;
typedef struct Work {
    signed char state;
    signed char variant;
    signed char byte2;
    signed char byte3;
    short flags;
    unsigned short timer;
    Angles angle;
    Vector position;
    Vector scale;
    Collision *collision;
} Work;
typedef struct Enemy {
    Vector velocity;
    Vector acceleration;
    unsigned char gap18[0x34];
    short flags;
    unsigned char gap4E[0x4E];
    float maxDistance;
    unsigned char gapA0[0x1C];
    Vector target;
    float fC8;
    float fCC;
    float fD0;
} Enemy;
typedef struct Task Task;
struct Task {
    Task *next, *previous, *parent, *child;
    void (*main)(Task *);
    void (*display)(Task *);
    void (*destroy)(Task *);
    void (*effect)(Task *);
    unsigned char gap20[0x14];
    Work *work;
    Enemy *enemy;
};
typedef struct StageState {
    unsigned char prefix[0x37];
    signed char paused;
} StageState;
extern StageState sa2GameState;
extern unsigned char cosmic_wall_expanding_projectile_texture_list[];
extern unsigned char cosmic_wall_expanding_projectile_model_02[];
extern unsigned char cosmic_wall_expanding_projectile_model_01[];
extern unsigned char cosmic_wall_expanding_projectile_collision_shapes[];
extern unsigned char cosmic_wall_expanding_projectile_e_lastex_name[];
extern unsigned char cosmic_wall_expanding_projectile_mantex_name[];
extern unsigned char cosmic_wall_expanding_projectile_enemylaserexecutor_name[];
extern Task *cosmic_wall_enemy_laser_cache_state_task_pointer;
extern void njAddVector(Vector *, Vector *);
extern void njDisableFog(void);
extern void gjSetFog(void);
extern void njEnableFog(void);
extern void njSetTexture(void *);
extern void njPushMatrixEx(void);
extern void njTranslateEx(Vector *);
extern void njRotateY(void *, int);
extern void njRotateX(void *, int);
extern void gjScaleCurrentMatrix(Vector *);
extern void njCnkCacheDrawModel(void *);
extern void njPopMatrixEx(void);
extern void DrawFieldMarkerModel(Vector *, Angles *, Vector *, int);
extern void njScale(void *, float, float, float);
extern void njCnkDrawDirectModel(void *);
extern float sqrtf(float);
extern float njScalor(Vector *);
extern float asinf(float);
extern float atan2f(float, float);
extern void SE_CallAtPoint(int, int, int, short, Vector *);
extern void CCL_CalcRangeFromWork(Collision *);
extern void EnemyUpdateGroundContact(Work *, Enemy *);
extern void EnemyReleaseGroup(Task *);
extern void FreeTask(Task *);
extern void CCL_Entry(Task *);
extern void CCL_Init(Task *, void *, int, int);
extern void CCL_SetRange(Task *, float);
extern void EnemySetHomePosition(Work *, Enemy *);
extern int CheckRangeOut(Task *);
extern Enemy *EnemyAllocWork(Task *);
extern void njReleaseTextureList(void *);
extern void LoadNamedTextureList(void *, void *);
extern Task *CreateElementalTask(int, int, void (*)(Task *), void *),
    *CreateChildTask(int, void (*)(Task *), Task *);
void EnemyLaserMove(Work *work, Enemy *enemy)
{
    if (!sa2GameState.paused) {
        njAddVector(&work->position, &enemy->velocity);
        enemy->acceleration.x = 0.0f;
        enemy->acceleration.y = 0.0f;
        enemy->acceleration.z = 0.0f;
    }
}

void EnemyLaserDisp(Task *task)
{
    Work *work = task->work;
    Vector billboard;
    Angles angles;
    Vector scale;
    njDisableFog();
    gjSetFog();
    if (work->state == 0) {
        billboard.x = 2.0f * (1.0f / sqrtf(work->scale.x));
        billboard.y = billboard.x;
        billboard.z = 5.0f;
        njSetTexture(cosmic_wall_expanding_projectile_texture_list);
        njPushMatrixEx();
        njTranslateEx(&work->position);
        njRotateY(0, work->angle.y);
        gjScaleCurrentMatrix(&billboard);
        njCnkCacheDrawModel(cosmic_wall_expanding_projectile_model_02);
        njPopMatrixEx();
    } else if (work->state == 3) {
        float uniform;
        angles.x = angles.y = angles.z = 0;
        uniform = work->scale.x;
        scale.x = uniform;
        scale.y = uniform;
        scale.z = uniform;
        DrawFieldMarkerModel(&work->position, &angles, &scale, 4);
    } else {
        njSetTexture(cosmic_wall_expanding_projectile_texture_list);
        njPushMatrixEx();
        njTranslateEx(&work->position);
        njRotateY(0, work->angle.y);
        njRotateX(0, work->angle.x);
        njScale(0, 1.0f, 1.0f, 0.2f * work->scale.z);
        njCnkDrawDirectModel(cosmic_wall_expanding_projectile_model_01);
        njPopMatrixEx();
    }
    njEnableFog();
    gjSetFog();
}

void EnemyLaserCheckHit(Work *work, Enemy *unused)
{
    int hit = 0;
    if ((work->flags & 0xD) || (work->collision->flags & 1))
        hit = 1;
    if (hit == 1) {
        work->state = 3;
        work->timer = 0;
        work->scale.x = 5.0f;
        work->scale.y = 0.0f;
        work->collision->info->flags |= 16;
    }
}

void EnemyLaserCharge(Work *work, Enemy *unused)
{
    if (work->scale.x >= 1.0f) {
        work->state = 1;
        work->scale.x = 1.0f;
        SE_CallAtPoint(0x4002, 0, 0, 0, &work->position);
    } else if (!sa2GameState.paused)
        work->scale.x += 0.02f;
}

/** Grows the beam and its hit area until the shot reaches full length. */
void EnemyLaserExtend(Work *work, Enemy *enemy)
{
    if (work->scale.z >= enemy->maxDistance) {
        work->state = 2;
        work->scale.z = enemy->maxDistance;
    } else if (!sa2GameState.paused) {
        work->position.x += 0.5f * enemy->velocity.x;
        work->position.y += 0.5f * enemy->velocity.y;
        work->position.z += 0.5f * enemy->velocity.z;
        work->scale.z += 0.5f * njScalor(&enemy->velocity);
    }
    work->collision->info->radius = work->scale.z;
    CCL_CalcRangeFromWork(work->collision);
}

/** Lets the beam travel before it checks for hits and switches to an impact flash on contact. */
void EnemyLaserUpdateFlight(Work *work, Enemy *enemy)
{
    if (work->timer > 20)
        EnemyLaserCheckHit(work, enemy);
    EnemyLaserMove(work, enemy);
    EnemyUpdateGroundContact(work, enemy);
    if (enemy->flags & 0x1C0) {
        work->state = 3;
        work->timer = 0;
        work->scale.x = 5.0f;
        work->scale.y = 0.0f;
        work->collision->info->flags |= 16;
    }
    if (!sa2GameState.paused)
        work->angle.z += 0x1400;
}

void EnemyLaserUpdateImpact(Work *work, Enemy *unused)
{
    if (!sa2GameState.paused) {
        if (work->scale.x < 25.0f)
            work->scale.x += 1.0f;
        else {
            work->scale.y -= 0.05f;
            if (work->scale.y < -1.0f) {
                work->state = 4;
                work->timer = 0;
            }
        }
        work->angle.y += 0x100;
    }
}

void EnemyLaserDest(Task *task)
{
    EnemyReleaseGroup( task );
}


void EnemyLaserExecutor(Task *task)
{
    Enemy *enemy;
    Work *work = task->work;
    enemy = task->enemy;
    if (!CheckRangeOut(task)) {
        switch (work->state) {
        case 0:
            EnemyLaserCharge(work, enemy);
            if (task->parent)
                task->parent->work->flags |= 0x800;
            break;
        case 1:
            EnemyLaserExtend(work, enemy);
            break;
        case 2:
            EnemyLaserUpdateFlight(work, enemy);
            if (work->state == 3)
                task->effect = 0;
            break;
        case 3:
            EnemyLaserUpdateImpact(work, enemy);
            if (work->state != 3) {
                FreeTask(task);
                return;
            }
            break;
        }
        work->collision->info->angleX = work->angle.x + 0x4000;
        work->collision->info->angleY = work->angle.y;
        CCL_Entry(task);
        if (!sa2GameState.paused)
            work->timer++;
    }
}

void EnemyLaserInit(Task *task, float range, Vector *velocity)
{
    Work *work = task->work;
    Enemy *enemy;
    /* Eight unreferenced bytes precede the original conversion temporaries. */
    unsigned char originalInitializationFrameGap[8];
    CCL_Init(task, cosmic_wall_expanding_projectile_collision_shapes, 1, 3);
    task->work->collision->flags &= ~0x40;
    CCL_SetRange(task, range);
    enemy = EnemyAllocWork(task);
    enemy->velocity = *velocity;
    enemy->maxDistance = 0.5f * range;
    work->scale.z = 0.0f;
    work->state = 0;
    work->scale.x = 0.02f;
    work->angle.x =
        (int)(10430.38043493439 * asinf(-enemy->velocity.y / njScalor(&enemy->velocity)));
    work->angle.y = (int)(10430.38043493439 * atan2f(enemy->velocity.x, enemy->velocity.z));
    enemy->target.x = 0.0f;
    enemy->target.y = 0.0f;
    enemy->target.z = 0.0f;
    enemy->fC8 = 3.0f;
    enemy->fCC = 3.0f;
    enemy->fD0 = -3.0f;
    EnemySetHomePosition(work, enemy);
    task->destroy = EnemyLaserDest;
    task->effect = EnemyLaserDisp;
}

void EnemyLaserTextureTaskDest(Task *task)
{
    njReleaseTextureList(cosmic_wall_expanding_projectile_texture_list);
    cosmic_wall_enemy_laser_cache_state_task_pointer = 0;
}



void EnemyLaserTextureTaskExec(Task *task)
{
}

void LoadExpandingProjectileTextures(void)
{
    if (!cosmic_wall_enemy_laser_cache_state_task_pointer) {
        LoadNamedTextureList(cosmic_wall_expanding_projectile_e_lastex_name,
                             cosmic_wall_expanding_projectile_texture_list);
        cosmic_wall_enemy_laser_cache_state_task_pointer = CreateElementalTask(
            0, 0, EnemyLaserTextureTaskExec, cosmic_wall_expanding_projectile_mantex_name);
        cosmic_wall_enemy_laser_cache_state_task_pointer->destroy = EnemyLaserTextureTaskDest;
    }
}

void SpawnExpandingProjectile(Task *parent, float range, Vector *velocity, Vector *position)
{
    Task *task;
    if (parent)
        task = CreateChildTask(2, EnemyLaserExecutor, parent);
    else
        task = CreateElementalTask(2, 3, EnemyLaserExecutor,
                                   cosmic_wall_expanding_projectile_enemylaserexecutor_name);
    if (task) {
        task->work->position = *position;
        EnemyLaserInit(task, range, velocity);
        LoadExpandingProjectileTextures();
        SE_CallAtPoint(0x4001, 0, 0, 0, position);
    }
}

void SpawnChargedExpandingProjectile(Task *parent, float range, Vector *velocity, Vector *position)
{
    Task *task;
    if (parent)
        task = CreateChildTask(2, EnemyLaserExecutor, parent);
    else
        task = CreateElementalTask(2, 3, EnemyLaserExecutor,
                                   cosmic_wall_expanding_projectile_enemylaserexecutor_name);
    if (task) {
        task->work->position = *position;
        EnemyLaserInit(task, range, velocity);
        LoadExpandingProjectileTextures();
        task->work->state = 1;
        task->work->scale.x = 1.0f;
        SE_CallAtPoint(0x4002, 0, 0, 0, position);
    }
}

struct Task *cosmic_wall_enemy_laser_cache_state_task_pointer;
