/** Grind Race enemy shots and the trail, spark and flash phases they use. */
#include "assets/stg54D/enemy_bullet.inc"

extern const float PyramidCave2pEnemyBulletFloatConstant_01;
extern const float PyramidCave2pEnemyBulletFloatConstant_02;
extern const float PyramidCave2pEnemyBulletFloatConstant_03;
extern const double PyramidCave2pEnemyBulletDoubleConstant;
extern const float PyramidCave2pEnemyBulletFloatValues[2];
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
extern Task *stg54_projectile_and_sprite_task_state_word_storage;
extern char pyramid_cave_2p_uv_strip_animation_texture_list_02[];
extern char BulletGCTrailModel[];
extern char pyramid_cave_2p_uv_strip_animation_model[];
extern char pyramid_cave_2p_collision_shapes[];
extern char grind_race_e_bultex_text[];
extern char stg54_man_tex_name_01[];
extern char pyramid_cave_2p_object[];
extern char pyramid_cave_2p_uv_strip_animation_object[];
extern char stg54_enemy_bullet_executor_name[];
extern void njSetTexture(void *);
extern void njPushMatrixEx(void);
extern void njPopMatrixEx(void);
extern void njTranslateEx(Vec3 *);
extern void njRotateY(void *, int);
extern void njRotateX(void *, int);
extern void njRotateZ(void *, int);
extern void njEnableFog(void);
extern void gjSetFog(void);
extern void constant_material_set(float, float, float, float);
extern void ds_DrawModelClip(void *);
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
extern void SpawnFadingPhaseParticle(Vec3 *, Vec3 *, float);
extern void SE_CallAtPoint(int, int, int, short, Vec3 *);
extern unsigned ds_GetModelBufferSize(void *);
extern void *syCalloc(unsigned, unsigned);
void BulletGCTrailDisplay(Task *t) {
    Work *w = t->work;
    unsigned offset;
    if (t->parent->child == t) {
        if (sa2GameState.displayMode != 1) njSetTexture(pyramid_cave_2p_uv_strip_animation_texture_list_02);
        njPushMatrixEx();
    }
    if (w->scale.x > -1.0f) {
        if (sa2GameState.displayMode != 1) constant_material_set(w->scale.x, 0.0f, 0.0f, 0.0f);
        else {
            offset = w->timer;
            if (offset >= 10) offset = 9;
            offset *= stg54_projectile_and_sprite_task_state_word_storage->modelSize;
        }
        njTranslateEx(&w->position);
        njRotateY(0, w->angle.y);
        njRotateX(0, w->angle.x);
        njRotateZ(0, w->angle.z);
        if (stg54_projectile_and_sprite_task_state_word_storage->model) ds_DrawModelClip(stg54_projectile_and_sprite_task_state_word_storage->model + offset);
        else njCnkDrawDirectModel(BulletGCTrailModel);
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

/** Leaves the afterimage in place to fade for a short time after the shot passes. */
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
        if (sa2GameState.displayMode != 1) njSetTexture(pyramid_cave_2p_uv_strip_animation_texture_list_02);
        njTranslateEx(&w->position);
        njRotateY(0, w->angle.y);
        njRotateX(0, w->angle.x);
        njRotateZ(0, w->angle.z);
        if (sa2GameState.displayMode == 1 && stg54_projectile_and_sprite_task_state_word_storage && stg54_projectile_and_sprite_task_state_word_storage->secondModel.ptr) {
            void *model = stg54_projectile_and_sprite_task_state_word_storage->secondModel.ptr;
            ds_DrawModelClip(model);
        }
        else njCnkCacheDrawModel(pyramid_cave_2p_uv_strip_animation_model);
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

/** Checks for hits after the initial flight window and creates sparks if the shot strikes terrain. */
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
    CCL_Init(t, pyramid_cave_2p_collision_shapes, 1, 3);
    t->work->collision->flags &= ~0x40;
    CCL_SetRange(t, PyramidCave2pEnemyBulletFloatConstant_01 + njScalor(projectile.speed));
    projectile.movement = EnemyAllocWork(t);
    projectile.movement->speed = *projectile.speed;
    projectile.work->scale.x = 1.0f;
    projectile.work->scale.y = 1.0f;
    projectile.work->angle.x = (int)(PyramidCave2pEnemyBulletDoubleConstant * asinf(-projectile.movement->speed.y / njScalor(&projectile.movement->speed)));
    projectile.work->angle.y = (int)(PyramidCave2pEnemyBulletDoubleConstant * atan2f(projectile.movement->speed.x, projectile.movement->speed.z));
    projectile.movement->acceleration.x = 0.0f;
    projectile.movement->acceleration.y = 0.0f;
    projectile.movement->acceleration.z = 0.0f;
    projectile.movement->limits.x = PyramidCave2pEnemyBulletFloatConstant_02;
    projectile.movement->limits.y = PyramidCave2pEnemyBulletFloatConstant_02;
    projectile.movement->limits.z = PyramidCave2pEnemyBulletFloatConstant_03;
    projectile.movement->radius = PyramidCave2pEnemyBulletFloatConstant_01;
    EnemySetHomePosition(projectile.work, projectile.movement);
    t->destroy = BulletGCDestroy;
    t->delayed = BulletGCDisplay;
}

void BulletGCCacheDestroy(Task *t) {
    njReleaseTextureList(pyramid_cave_2p_uv_strip_animation_texture_list_02);
    stg54_projectile_and_sprite_task_state_word_storage = 0;
}

static void EnemyBombTextureTaskExec(Task *t) {
}

void EnemyBulletLoadResources(void) {
    if (!stg54_projectile_and_sprite_task_state_word_storage) {
        LoadNamedTextureList(grind_race_e_bultex_text, pyramid_cave_2p_uv_strip_animation_texture_list_02);
        stg54_projectile_and_sprite_task_state_word_storage = CreateElementalTask(0, 0, EnemyBombTextureTaskExec, stg54_man_tex_name_01);
        stg54_projectile_and_sprite_task_state_word_storage->destroy = BulletGCCacheDestroy;
        if (sa2GameState.displayMode == 1 && stg54_projectile_and_sprite_task_state_word_storage) {
            int size;
            njSetTexture(pyramid_cave_2p_uv_strip_animation_texture_list_02);
            ApplyIndexedLight(8);
            njEnableFog();
            gjSetFog();
            njCommitLegacyDrawState();
            size = ds_GetModelBufferSize(pyramid_cave_2p_object);
            stg54_projectile_and_sprite_task_state_word_storage->modelSize = size;
            if ((stg54_projectile_and_sprite_task_state_word_storage->model = syCalloc(10, size))) {
                float alpha = -0.5f;
                int i;
                char *dst = stg54_projectile_and_sprite_task_state_word_storage->model;
                for (i = 0; i < 10; i++) {
                    constant_material_set(alpha, 0.0f, 0.0f, 0.0f);
                    ds_CopyModelToBuffer(pyramid_cave_2p_object, dst);
                    dst += size;
                    alpha -= 0.04f;
                }
                constant_material_set(0.0f, 0.0f, 0.0f, 0.0f);
            }
            if ((stg54_projectile_and_sprite_task_state_word_storage->secondModel.ptr = syCalloc(1, ds_GetModelBufferSize(pyramid_cave_2p_uv_strip_animation_object)))) {
                void *cache = stg54_projectile_and_sprite_task_state_word_storage->secondModel.ptr;
                ds_CopyModelToBuffer(pyramid_cave_2p_uv_strip_animation_object, cache);
            }
        }
    }
}
#pragma opt_common_subs off
void CreateEnemyBullet(Task *parent, int kind, Vec3 *speed, Vec3 *position) {
    Task *t;
    if (parent) t = CreateChildTask(2, EnemyBulletExecutor, parent);
    else t = CreateElementalTask(2, 3, EnemyBulletExecutor, stg54_enemy_bullet_executor_name);
    if (t) {
        Vec3 v;
        t->work->kind = (signed char)kind;
        t->work->position = *position;
        BulletGCInitialize(t, speed);
        EnemyBulletLoadResources();
        v.x = PyramidCave2pEnemyBulletFloatValues[0] * speed->x;
        v.y = PyramidCave2pEnemyBulletFloatValues[0] * speed->y;
        v.z = PyramidCave2pEnemyBulletFloatValues[0] * speed->z;
        SpawnFadingPhaseParticle(position, &v, PyramidCave2pEnemyBulletFloatConstant_01);
        v.x = 0.1f * speed->x;
        v.y = 0.1f * speed->y;
        v.z = 0.1f * speed->z;
        CreateSparkStreaks(8, position, &v);
        SE_CallAtPoint(0x4000, 0, 0, 127, position);
    }
}

const float PyramidCave2pEnemyBulletFloatConstant_01 =
ASSET_PyramidCave2pEnemyBulletFloatConstant_01
;
const double PyramidCave2pEnemyBulletDoubleConstant =
ASSET_PyramidCave2pEnemyBulletDoubleConstant
;
const float PyramidCave2pEnemyBulletFloatConstant_02 =
ASSET_PyramidCave2pEnemyBulletFloatConstant_02
;
const float PyramidCave2pEnemyBulletFloatConstant_03 =
ASSET_PyramidCave2pEnemyBulletFloatConstant_03
;
const float PyramidCave2pEnemyBulletFloatValues[2] = {
ASSET_PyramidCave2pEnemyBulletFloatValues
};
