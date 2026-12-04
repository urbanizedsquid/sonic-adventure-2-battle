#include "STAGE/stg35_cannons_core_eggman/enemy_bullet_bindings.h"

/* Canonical particle interfaces; legacy caller layouts remain unchanged. */
struct njpt3;
struct njang3;
struct GC_DUST_PARTICLE;
struct GC_DUST_PARTICLE *SpawnFadingPhaseParticle(const struct njpt3 *, const struct njpt3 *, float);
extern const float EnemyBulletSpeedScale[2];
typedef struct Vec3 {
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
typedef struct Shape {
    int type;
    unsigned flags;
}
Shape;
typedef struct Collision {
    int kind;
    unsigned short flags;
    char rest[6];
    Shape *shape;
}
Collision;
typedef struct Work {
    signed char mode;
    signed char kind;
    unsigned char id;
    unsigned char index;
    short flags;
    unsigned short timer;
    Angle3 angle;
    Vec3 position;
    Vec3 scale;
    Collision *collision;
}
Work;
typedef struct Movement {
    Vec3 speed;
    Vec3 scale;
    char middle[52];
    short flags;
    char gap[6];
    float radius;
    char space[100];
    Vec3 acceleration;
    Vec3 limits;
}
Movement;
typedef struct Task Task;
struct Task {
    Task *next, *prev, *parent, *child;
    void (*exec)(Task *), (*display)(Task *), (*destroy)(Task *), (*delayed)(Task *);
    char rest[20];
    Work *work;
    Movement *movement;
    char *model;
    union {
        void *ptr;
        unsigned word;
    }
    secondModel;
    char more[8];
    int modelSize;
};
typedef struct Game {
    char prefix[55];
    signed char special;
    char gap[4];
    signed char displayMode;
    char rest[63];
    unsigned frame;
}
Game;
extern Game sa2GameState;
extern Task *EnemyBulletTextureTask;
extern char EnemyBulletTextureList[];
extern char EnemyBulletTrailModel[];
extern char EnemyBulletModel[];
extern char EnemyBulletCollisionShapes[];
extern char EnemyBulletTextureArchive[];
extern char shared_bullet_texture_task_name[];
extern char EnemyBulletTrailCacheModel[];
extern char EnemyBulletSecondaryCacheModel[];
extern char city_escape_bullet_gc_task_name[];
extern void njSetTexture(void *);
extern void njPushMatrixEx(void);
extern void njPopMatrixEx(void);
extern void njTranslateEx(Vec3 *);
extern void njRotateY(void *, int);
extern void njRotateX(void *, int);
extern void njRotateZ(void *, int);
extern void njEnableFog(void);
extern void gjSetFog(void);
#include <MAIN/constant_material_api.h>
#include <MAIN/clipped_model_api.h>
extern void njCnkDrawDirectModel(void *);
extern void njCnkCacheDrawModel(void *);
extern void DrawFieldMarkerModel(Vec3 *, Angle3 *, Vec3 *, int);
extern int CheckRangeOut(Task *);
extern void FreeTask(Task *);
extern void DestroyTask(Task *);
extern void CCL_Entry(Task *);
extern void CCL_Init(Task *, void *, int, int);
extern void EnemyReleaseGroup(Task *);
extern void CCL_SetRange(Task *, float);
extern Movement *EnemyAllocWork(Task *);
extern Task *CreateChildTask(int, void (*)(Task *), Task *), *CreateElementalTask(int, int, void (*)(Task *), char *);
extern float njScalor(Vec3 *);
extern float asinf(float);
extern float atan2f(float, float);
extern void EnemyUpdateGroundContact(Work *, Movement *);
extern void EnemySetHomePosition(Work *, Movement *);
extern void CreateSparkStreaks(int, Vec3 *, Vec3 *);
extern void njReleaseTextureList(void *);
extern void LoadNamedTextureList(char *, void *);
extern void ApplyIndexedLight(int);
extern void njCommitLegacyDrawState(void);
extern void ds_CopyModelToBuffer(void *, void *);
extern void SE_CallAtPoint(int, int, int, short, Vec3 *);
extern unsigned ds_GetModelBufferSize(void *);
extern void *syCalloc(unsigned, unsigned);
void BulletGCTrailDisplay(Task *t) {
    Work *w = t->work;
    unsigned offset;
    if (t->parent->child == t) {
        if (sa2GameState.displayMode != 1) njSetTexture(EnemyBulletTextureList);
        njPushMatrixEx();
    }
    if (w->scale.x > -1.0f) {
        if (sa2GameState.displayMode != 1) constant_material_set(w->scale.x, 0.0f, 0.0f, 0.0f);
        else {
            offset = w->timer;
            if (offset >= 10) offset = 9;
            offset *= EnemyBulletTextureTask->modelSize;
        }
        njTranslateEx(&w->position);
        njRotateY(0, w->angle.y);
        njRotateX(0, w->angle.x);
        njRotateZ(0, w->angle.z);
        if (EnemyBulletTextureTask->model) ds_DrawModelClip(EnemyBulletTextureTask->model + offset);
        else njCnkDrawDirectModel(EnemyBulletTrailModel);
    }
    if (t->parent->child == t->next) {
        njPopMatrixEx();
        njEnableFog();
        gjSetFog();
        constant_material_set(0.0f, 0.0f, 0.0f, 0.0f);
    }
    else {
        njPopMatrixEx();
        njPushMatrixEx();
    }
}

void BulletGCTrailExecutor(Task *t)
{
    Work *w = t->work;
    if (!CheckRangeOut(t) && !sa2GameState.special) {
        if (w->timer++ >= 10) FreeTask(t);
        else w->scale.x -= 0.04f;
    }
}

void BulletGCCreateTrail(Task *parent, Vec3 *position, Angle3 *angle, Vec3 *speed)
{
    if (!(sa2GameState.frame & 1)) {
        Task *t = CreateChildTask(2, BulletGCTrailExecutor, parent);
        if (t) {
            Work *w = t->work;
            w->position = *position;
            w->angle = *angle;
            w->scale.x = -1.0f + 0.3f * njScalor(speed);
            if (w->scale.x > -0.5f) w->scale.x = -0.5f;
            t->delayed = BulletGCTrailDisplay;
        }
    }
}

void BulletGCIntegrate(Work *w, Movement *m)
{
    if (!sa2GameState.special) {
        w->position.x += m->speed.x;
        w->position.y += m->speed.y;
        w->position.z += m->speed.z;
        m->scale.x = 0.0f;
        m->scale.y = 0.0f;
        m->scale.z = 0.0f;
    }
}

void BulletGCDisplay(Task *t) {
    Work *w = t->work;
    if (w->mode == 1) {
        Angle3 a;
        Vec3 s;
        a.x = a.y = a.z = 0;
        s.z = s.y = s.x = w->scale.x;
        DrawFieldMarkerModel(&w->position, &a, &s, 4);
    }
    else {
        njPushMatrixEx();
        if (sa2GameState.displayMode != 1) njSetTexture(EnemyBulletTextureList);
        njTranslateEx(&w->position);
        njRotateY(0, w->angle.y);
        njRotateX(0, w->angle.x);
        njRotateZ(0, w->angle.z);
        if (sa2GameState.displayMode == 1 && EnemyBulletTextureTask && EnemyBulletTextureTask->secondModel.ptr) {
            void *model = EnemyBulletTextureTask->secondModel.ptr;
            ds_DrawModelClip(model);
        }
        else njCnkCacheDrawModel(EnemyBulletModel);
        njPopMatrixEx();
    }
}

void BulletGCDamage(Work *w, Movement *m)
{
    int hit = 0;
    if (w->flags & 13) hit = 1;
    if (hit == 1) {
        w->mode = 1;
        w->timer = 0;
        w->scale.x = 5.0f;
        w->scale.y = 0.0f;
        w->collision->shape->flags |= 0x10;
    }
}

void BulletGCMove(Work *w, Movement *m)
{
    if (w->timer > 20) BulletGCDamage(w, m);
    BulletGCIntegrate(w, m);
    if (w->kind) EnemyUpdateGroundContact(w, m);
    if (m->flags & 0x1C0) {
        Vec3 v;
        v.x = 0.1f * m->speed.x;
        v.y = 0.1f * m->speed.y;
        v.z = 0.1f * m->speed.z;
        CreateSparkStreaks(16, &w->position, &v);
        w->mode = 1;
        w->timer = 0;
        w->scale.x = 5.0f;
        w->scale.y = 0.0f;
        w->collision->shape->flags |= 0x10;
    }
    if (!sa2GameState.special) w->angle.z += 0x1400;
}

void BulletGCExpand(Work *w, Movement *m)
{
    if (!sa2GameState.special) {
        if (w->scale.x < 25.0f) w->scale.x += 1.0f;
        else {
            w->scale.y -= 0.05f;
            if (w->scale.y < -1.0f) {
                w->mode = 2;
                w->timer = 0;
            }
        }
        w->angle.y += 0x100;
    }
}

void BulletGCDestroy(Task *t)
{
    EnemyReleaseGroup( t );
}

void EnemyBulletExecutor(Task *t)
{
    Work *w = t->work;
    Movement *m = t->movement;
    if (!CheckRangeOut(t)) {
        if (t->parent && t->parent->exec == DestroyTask) {
            t->delayed = 0;
            w->collision->shape->flags |= 0x10;
            FreeTask(t);
            return;
        }
        switch (w->mode) {
        case 0: BulletGCMove(w, m);
            if (w->mode == 1) t->delayed = 0;
            else {
                if (!sa2GameState.special) BulletGCCreateTrail(t, &w->position, &w->angle, &m->speed);
                CCL_Entry(t);
            }
            break;
        case 1: BulletGCExpand(w, m);
            if (w->mode != 1) {
                FreeTask(t);
                return;
            }
            break;
        }
        if (!sa2GameState.special) w->timer++;
    }
}

void BulletGCInitialize(Task *t, Vec3 *speed) {
    struct {
        Vec3 *speed;
        Work *work;
        Movement *movement;
    }
    projectile;
    projectile.speed = speed;
    projectile.work = t->work;
    CCL_Init(t, EnemyBulletCollisionShapes, 1, 3);
    t->work->collision->flags &= ~0x40;
    CCL_SetRange(t, 2.0f + njScalor(projectile.speed));
    projectile.movement = EnemyAllocWork(t);
    projectile.movement->speed = *projectile.speed;
    projectile.work->scale.x = 1.0f;
    projectile.work->scale.y = 1.0f;
    projectile.work->angle.x = (int)(10430.38043493439 * asinf(-projectile.movement->speed.y / njScalor(&projectile.movement->speed)));
    projectile.work->angle.y = (int)(10430.38043493439 * atan2f(projectile.movement->speed.x, projectile.movement->speed.z));
    projectile.movement->acceleration.x = 0.0f;
    projectile.movement->acceleration.y = 0.0f;
    projectile.movement->acceleration.z = 0.0f;
    projectile.movement->limits.x = 3.0f;
    projectile.movement->limits.y = 3.0f;
    projectile.movement->limits.z = -3.0f;
    projectile.movement->radius = 2.0f;
    EnemySetHomePosition(projectile.work, projectile.movement);
    t->destroy = BulletGCDestroy;
    t->delayed = BulletGCDisplay;
}

void BulletTextureTaskDestroy(Task *t) {
    njReleaseTextureList(EnemyBulletTextureList);
    EnemyBulletTextureTask = 0;
}



void EnemyBulletTextureTaskExec(Task *t)
{
}

void LoadEnemyBulletTextures(void) {
    if (!EnemyBulletTextureTask) {
        LoadNamedTextureList(EnemyBulletTextureArchive, EnemyBulletTextureList);
        EnemyBulletTextureTask = CreateElementalTask(0, 0, EnemyBulletTextureTaskExec, shared_bullet_texture_task_name);
        EnemyBulletTextureTask->destroy = BulletTextureTaskDestroy;
        if (sa2GameState.displayMode == 1 && EnemyBulletTextureTask) {
            int size;
            njSetTexture(EnemyBulletTextureList);
            ApplyIndexedLight(8);
            njEnableFog();
            gjSetFog();
            njCommitLegacyDrawState();
            size = ds_GetModelBufferSize(EnemyBulletTrailCacheModel);
            EnemyBulletTextureTask->modelSize = size;
            if ((EnemyBulletTextureTask->model = syCalloc(10, size))) {
                float alpha = -0.5f;
                int i;
                char *dst = EnemyBulletTextureTask->model;
                for (i = 0; i < 10; i++) {
                    constant_material_set(alpha, 0.0f, 0.0f, 0.0f);
                    ds_CopyModelToBuffer(EnemyBulletTrailCacheModel, dst);
                    dst += size;
                    alpha -= 0.04f;
                }
                constant_material_set(0.0f, 0.0f, 0.0f, 0.0f);
            }
            if ((EnemyBulletTextureTask->secondModel.ptr = syCalloc(1, ds_GetModelBufferSize(EnemyBulletSecondaryCacheModel)))) {
                void *cache = EnemyBulletTextureTask->secondModel.ptr;
                ds_CopyModelToBuffer(EnemyBulletSecondaryCacheModel, cache);
            }
        }
    }
}
#pragma opt_common_subs off
void CreateEnemyBullet(Task *parent, int kind, Vec3 *speed, Vec3 *position) {
    Task *t;
    if (parent) t = CreateChildTask(2, EnemyBulletExecutor, parent);
    else t = CreateElementalTask(2, 3, EnemyBulletExecutor, city_escape_bullet_gc_task_name);
    if (t) {
        Vec3 v;
        t->work->kind = (signed char)kind;
        t->work->position = *position;
        BulletGCInitialize(t, speed);
        LoadEnemyBulletTextures();
        v.x = EnemyBulletSpeedScale[0] * speed->x;
        v.y = EnemyBulletSpeedScale[0] * speed->y;
        v.z = EnemyBulletSpeedScale[0] * speed->z;
        SpawnFadingPhaseParticle((const struct njpt3 *)(position), (const struct njpt3 *)(&v), 2.0f);
        v.x = 0.1f * speed->x;
        v.y = 0.1f * speed->y;
        v.z = 0.1f * speed->z;
        CreateSparkStreaks(8, position, &v);
        SE_CallAtPoint(0x4000, 0, 0, 127, position);
    }
}

const float EnemyBulletSpeedScale[2] = {
ENEMY_BULLET_SPEED_SCALE_INITIALIZER
};

extern char shared_bullet_texture_task_name[7];
extern char city_escape_bullet_gc_task_name[20];

char shared_bullet_texture_task_name[7] __attribute__((aligned(4))) = "ManTex";

char city_escape_bullet_gc_task_name[20] __attribute__((aligned(4))) = "EnemyBulletExecutor";
