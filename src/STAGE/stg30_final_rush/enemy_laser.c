/** Final Rush charged laser from buildup to flight and impact. */
typedef struct Vec3 {
    float x;
    float y;
    float z;
}
Vec3;
typedef struct Angles {
    int x;
    int y;
    int z;
}
Angles;
typedef struct ColInfo {
    int unused;
    unsigned flags;
    char fields[16];
    float height;
    char gap[8];
    int ax;
    int ay;
}
ColInfo;
typedef struct Collision {
    int unused;
    unsigned short flags;
    char fields[6];
    ColInfo *info;
}
Collision;
typedef struct Work {
    signed char mode;
    char fields[3];
    short flags;
    unsigned short timer;
    Angles angle;
    Vec3 position;
    Vec3 scale;
    Collision *collision;
}
Work;
typedef struct Motion {
    Vec3 velocity;
    Vec3 acceleration;
    char fields[52];
    short flags;
    char gap[78];
    float length;
    char other[28];
    Vec3 rotation;
    Vec3 scale;
}
Motion;
typedef struct Task Task;
struct Task {
    Task *next, *prev, *parent, *child;
    void (*exec)(Task *);
    void (*display)(Task *);
    void (*destroy)(Task *);
    void (*shadow)(Task *);
    char fields[20];
    Work *work;
    Motion *motion;
};
extern signed char sa2GameState[];
extern char final_rush_expanding_projectile_texture_list[];
extern char final_rush_expanding_projectile_runtime_models_model[];
extern char final_rush_expanding_projectile_meshes_model[];
extern char final_rush_expanding_projectile_runtime_models_collision_shapes[];
extern void njAddVector(Vec3 *, Vec3 *);
extern void njDisableFog(void);
extern void gjSetFog(void);
extern void njSetTexture(void *);
extern void njPushMatrixEx(void);
extern void njTranslateEx(Vec3 *);
extern void njRotateY(void *, int);
extern void gjScaleCurrentMatrix(Vec3 *);
extern void njCnkCacheDrawModel(void *);
extern void njPopMatrixEx(void);
extern void DrawFieldMarkerModel(Vec3 *, Angles *, Vec3 *, int);
extern void njRotateX(void *, int);
extern void njScale(void *, float, float, float);
extern void njCnkDrawDirectModel(void *);
extern void njEnableFog(void);
extern void SE_CallAtPoint(int, int, int, short, Vec3 *);
extern void CCL_CalcRangeFromWork(Collision *);
extern void EnemyUpdateGroundContact(Work *, Motion *);
extern void EnemyReleaseGroup(Task *);
extern void FreeTask(Task *);
extern void CCL_Entry(Task *);
extern void CCL_Init(Task *, void *, int, int);
extern void CCL_SetRange(Task *, float);
extern void EnemySetHomePosition(Work *, Motion *);
extern int CheckRangeOut(Task *);
extern float sqrtf(float);
extern float njScalor(Vec3 *);
extern float asinf(float);
extern float atan2f(float, float);
extern Motion *EnemyAllocWork(Task *);
void EnemyLaserMove(Work *w, Motion *m)
{
    if (!sa2GameState[0x37]) {
        njAddVector(&w->position, &m->velocity);
        m->acceleration.x = 0.0f;
        m->acceleration.y = 0.0f;
        m->acceleration.z = 0.0f;
    }
}

void EnemyLaserDisp(Task *t) {
    Work *w = t->work;
    njDisableFog();
    gjSetFog();
    if (w->mode == 0) {
        Vec3 scale;
        scale.x = 2.0f * (1.0f / sqrtf(w->scale.x));
        scale.y = scale.x;
        scale.z = 5.0f;
        njSetTexture(final_rush_expanding_projectile_texture_list);
        njPushMatrixEx();
        njTranslateEx(&w->position);
        njRotateY(0, w->angle.y);
        gjScaleCurrentMatrix(&scale);
        njCnkCacheDrawModel(final_rush_expanding_projectile_runtime_models_model);
        njPopMatrixEx();
    }
    else if (w->mode == 3) {
        Angles angle;
        Vec3 scale;
        angle.x = angle.y = angle.z = 0;
        scale.z = scale.y = scale.x = w->scale.x;
        DrawFieldMarkerModel(&w->position, &angle, &scale, 4);
    }
    else {
        njSetTexture(final_rush_expanding_projectile_texture_list);
        njPushMatrixEx();
        njTranslateEx(&w->position);
        njRotateY(0, w->angle.y);
        njRotateX(0, w->angle.x);
        njScale(0, 1.0f, 1.0f, 0.2f * w->scale.z);
        njCnkDrawDirectModel(final_rush_expanding_projectile_meshes_model);
        njPopMatrixEx();
    }
    njEnableFog();
    gjSetFog();
}

void EnemyLaserCheckHit(Work *w, Motion *m)
{
    int hit = 0;
    if ((w->flags & 13) || (w->collision->flags & 1)) hit = 1;
    if (hit == 1) {
        w->mode = 3;
        w->timer = 0;
        w->scale.x = 5.0f;
        w->scale.y = 0.0f;
        w->collision->info->flags |= 16;
    }
}

void EnemyLaserCharge(Work *w, Motion *m)
{
    if (w->scale.x >= 1.0f) {
        w->mode = 1;
        w->scale.x = 1.0f;
        SE_CallAtPoint(0x4002, 0, 0, 0, &w->position);
    }
    else if (!sa2GameState[0x37]) w->scale.x += 0.02f;
}

void EnemyLaserExtend(Work *w, Motion *m)
{
    if (w->scale.z >= m->length) {
        w->mode = 2;
        w->scale.z = m->length;
    }
    else if (!sa2GameState[0x37]) {
        w->position.x += 0.5f * m->velocity.x;
        w->position.y += 0.5f * m->velocity.y;
        w->position.z += 0.5f * m->velocity.z;
        w->scale.z += 0.5f * njScalor(&m->velocity);
    }
    w->collision->info->height = w->scale.z;
    CCL_CalcRangeFromWork(w->collision);
}

/** Advances the laser until terrain contact changes it into an expanding impact. */
void EnemyLaserUpdateFlight(Work *w, Motion *m)
{
    if (w->timer > 20) EnemyLaserCheckHit(w, m);
    EnemyLaserMove(w, m);
    EnemyUpdateGroundContact(w, m);
    if (m->flags & 0x1C0) {
        w->mode = 3;
        w->timer = 0;
        w->scale.x = 5.0f;
        w->scale.y = 0.0f;
        w->collision->info->flags |= 16;
    }
    if (!sa2GameState[0x37]) w->angle.z += 0x1400;
}

void EnemyLaserUpdateImpact(Work *w, Motion *m)
{
    if (!sa2GameState[0x37]) {
        if (w->scale.x < 25.0f) w->scale.x += 1.0f;
        else {
            w->scale.y -= 0.05f;
            if (w->scale.y < -1.0f) {
                w->mode = 4;
                w->timer = 0;
            }
        }
        w->angle.y += 0x100;
    }
}

void EnemyLaserDest(Task *t)
{
    EnemyReleaseGroup( t );
}


void EnemyLaserExecutor(Task *t)
/** Stage enemy laser that grows after charging and keeps its hitbox through impact. */
{
    Work *w = t->work;
    Motion *m = t->motion;
    if (CheckRangeOut(t)) return;
    switch (w->mode) {
    case 0: EnemyLaserCharge(w, m);
        if (t->parent) t->parent->work->flags |= 0x800;
        break;
    case 1: EnemyLaserExtend(w, m);
        break;
    case 2: EnemyLaserUpdateFlight(w, m);
        if (w->mode == 3) t->shadow = 0;
        break;
    case 3: EnemyLaserUpdateImpact(w, m);
        if (w->mode != 3) {
            FreeTask(t);
            return;
        }
        break;
    }
    w->collision->info->ax = w->angle.x + 0x4000;
    w->collision->info->ay = w->angle.y;
    CCL_Entry(t);
    if (!sa2GameState[0x37]) w->timer++;
}


void EnemyLaserInit(Task *t, float length, Vec3 *velocity) {
    struct {
        Work *work;
        Motion *motion;
    }
    projectile;
    projectile.work = t->work;
    CCL_Init(t, final_rush_expanding_projectile_runtime_models_collision_shapes, 1, 3);
    t->work->collision->flags &= ~0x40;
    CCL_SetRange(t, length);
    projectile.motion = EnemyAllocWork(t);
    projectile.motion->velocity = *velocity;
    projectile.motion->length = 0.5f * length;
    projectile.work->scale.z = 0.0f;
    projectile.work->mode = 0;
    projectile.work->scale.x = 0.02f;
    projectile.work->angle.x = (int)(10430.38043493439 * asinf(-projectile.motion->velocity.y / njScalor(&projectile.motion->velocity)));
    projectile.work->angle.y = (int)(10430.38043493439 * atan2f(projectile.motion->velocity.x, projectile.motion->velocity.z));
    projectile.motion->rotation.x = 0.0f;
    projectile.motion->rotation.y = 0.0f;
    projectile.motion->rotation.z = 0.0f;
    projectile.motion->scale.x = 3.0f;
    projectile.motion->scale.y = 3.0f;
    projectile.motion->scale.z = -3.0f;
    EnemySetHomePosition(projectile.work, projectile.motion);
    t->destroy = EnemyLaserDest;
    t->shadow = EnemyLaserDisp;
}

extern Task *EnemyLaserTextureTaskHandle;
extern char final_rush_expanding_projectile_e_lastex_name[];
extern char final_rush_expanding_projectile_mantex_name[];
extern char final_rush_expanding_projectile_enemylaserexecutor_name[];
extern void njReleaseTextureList(void *);
extern void LoadNamedTextureList(void *, void *);
extern Task *CreateElementalTask(int, int, void (*)(Task *), void *), *CreateChildTask(int, void (*)(Task *), Task *);
void EnemyLaserTextureTaskDest(Task *t) {
    njReleaseTextureList(final_rush_expanding_projectile_texture_list);
    EnemyLaserTextureTaskHandle = 0;
}



void EnemyLaserTextureTaskExec(Task *t)
{
}

void LoadExpandingProjectileTextures(void) {
    if (!EnemyLaserTextureTaskHandle) {
        LoadNamedTextureList(final_rush_expanding_projectile_e_lastex_name, final_rush_expanding_projectile_texture_list);
        EnemyLaserTextureTaskHandle = CreateElementalTask(0, 0, EnemyLaserTextureTaskExec, final_rush_expanding_projectile_mantex_name);
        EnemyLaserTextureTaskHandle->destroy = EnemyLaserTextureTaskDest;
    }
}

void SpawnExpandingProjectile(Task *parent, float length, Vec3 *velocity, Vec3 *position) {
    Task *t;
    if (parent) t = CreateChildTask(2, EnemyLaserExecutor, parent);
    else t = CreateElementalTask(2, 3, EnemyLaserExecutor, final_rush_expanding_projectile_enemylaserexecutor_name);
    if (t) {
        t->work->position = *position;
        EnemyLaserInit(t, length, velocity);
        LoadExpandingProjectileTextures();
        SE_CallAtPoint(0x4001, 0, 0, 0, position);
    }
}

void UpdateExpandingProjectileAim(Task *parent, Vec3 *velocity, Vec3 *position)
{
    Task *head;
    Work *childWork;
    Task *cursor, *found;
    Work *w;
    Motion *m;
    if (!parent) return;
    head = parent->child;
    cursor = head;
    if (!head) return;
    found = 0;
    do {
        if (cursor->exec == EnemyLaserExecutor && (childWork = cursor->work) && childWork->mode == 0) {
            found = cursor;
            break;
        }
        cursor = cursor->next;
    }
    while (cursor != head);
    if (!found) return;
    w = found->work;
    m = found->motion;
    if (!w || !m) return;
    if (w->mode == 0) {
        if (position) w->position = *position;
        if (velocity) m->velocity = *velocity;
        if (velocity) {
            w->angle.x = (int)(10430.38043493439 * asinf(-velocity->y / njScalor(velocity)));
            w->angle.y = (int)(10430.38043493439 * atan2f(velocity->x, velocity->z));
        }
    }
}

void CreateChargedEnemyLaser(Task *parent, float length, Vec3 *velocity, Vec3 *position) {
    Task *t;
    if (parent) t = CreateChildTask(2, EnemyLaserExecutor, parent);
    else t = CreateElementalTask(2, 3, EnemyLaserExecutor, final_rush_expanding_projectile_enemylaserexecutor_name);
    if (t) {
        t->work->position = *position;
        EnemyLaserInit(t, length, velocity);
        LoadExpandingProjectileTextures();
        t->work->mode = 1;
        t->work->scale.x = 1.0f;
        SE_CallAtPoint(0x4002, 0, 0, 0, position);
    }
}
