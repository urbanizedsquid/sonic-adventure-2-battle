/** Pyramid Cave E-1000 shots, their trails and expanding impact effects. */
#include "assets/stg28D/enemy_bullet.inc"

/* Canonical particle interfaces; legacy caller layouts remain unchanged. */
struct njpt3;
struct njang3;
struct GC_DUST_PARTICLE;
struct GC_DUST_PARTICLE *SpawnFadingPhaseParticle(const struct njpt3 *, const struct njpt3 *, float);
extern const float pyramid_cave_enemy_bullet_parameters[2];
#include <sa2b_types.h>
#include <MAIN/scene_draw_api.h>
#include <MAIN/texture_list_release_api.h>
#include <samt/ninja/njmath.h>
#include <samt/ninja/njmatrix.h>
#include <samt/ninja/njtexture.h>
#include <samt/sonic/c_colli/ccl_info.h>
typedef NJS_POINT3 Vec3;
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
Task *pyramid_cave_enemy_bullet_word_state;
extern NJS_TEXLIST pyramid_cave_enemy_projectile_billboard_resources_texture_list;
extern CCL_INFO pyramid_cave_enemy_projectile_billboard_resources_collision_shapes;
extern NJS_CNK_OBJECT pyramid_cave_enemy_projectile_billboard_resources_chunk_object_1;
extern NJS_CNK_MODEL pyramid_cave_enemy_projectile_billboard_resources_chunk_object_1_model;
extern NJS_CNK_OBJECT pyramid_cave_enemy_projectile_billboard_resources_chunk_object_2;
extern NJS_CNK_MODEL pyramid_cave_enemy_projectile_billboard_resources_chunk_object_2_model;
extern char pyramid_cave_e_bultex_texture_name[];
extern char pyramid_cave_man_tex_texture_name_2[];
extern char BulletGCTaskName[];
extern void constant_material_set(float, float, float, float);
extern void ds_DrawModelClip(void *);
extern s32 njCnkCacheDrawModel(NJS_CNK_MODEL *);
extern void DrawFieldMarkerModel(const NJS_POINT3 *, const Angle3 *, const NJS_VECTOR *, s32);
extern int CheckRangeOut(Task *);
extern void FreeTask(Task *);
extern void DestroyTask(Task *);
extern void CCL_Entry(Task *);
extern void CCL_Init(Task *, void *, int, int);
extern void EnemyReleaseGroup(Task *);
extern void CCL_SetRange(Task *, float);
extern Movement *EnemyAllocWork(Task *);
extern Task *CreateChildTask(int, void (*)(Task *), Task *), *CreateElementalTask(int, int, void (*)(Task *), char *);
extern float asinf(float);
extern float atan2f(float, float);
extern void EnemyUpdateGroundContact(Work *, Movement *);
extern void EnemySetHomePosition(Work *, Movement *);
extern void CreateSparkStreaks(int, Vec3 *, Vec3 *);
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
        if (sa2GameState.displayMode != 1) njSetTexture(&pyramid_cave_enemy_projectile_billboard_resources_texture_list);
        njPushMatrixEx();
    }
    if (w->scale.x > -1.0f) {
        if (sa2GameState.displayMode != 1) constant_material_set(w->scale.x, 0.0f, 0.0f, 0.0f);
        else {
            offset = w->timer;
            if (offset >= 10) offset = 9;
            offset *= pyramid_cave_enemy_bullet_word_state->modelSize;
        }
        njTranslateEx(&w->position);
        njRotateY(0, w->angle.y);
        njRotateX(0, w->angle.x);
        njRotateZ(0, w->angle.z);
        if (pyramid_cave_enemy_bullet_word_state->model) ds_DrawModelClip(pyramid_cave_enemy_bullet_word_state->model + offset);
        else njCnkDrawDirectModel(&pyramid_cave_enemy_projectile_billboard_resources_chunk_object_2_model);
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
        if (sa2GameState.displayMode != 1) njSetTexture(&pyramid_cave_enemy_projectile_billboard_resources_texture_list);
        njTranslateEx(&w->position);
        njRotateY(0, w->angle.y);
        njRotateX(0, w->angle.x);
        njRotateZ(0, w->angle.z);
        if (sa2GameState.displayMode == 1 && pyramid_cave_enemy_bullet_word_state && pyramid_cave_enemy_bullet_word_state->secondModel.ptr) {
            void *model = pyramid_cave_enemy_bullet_word_state->secondModel.ptr;
            ds_DrawModelClip(model);
        }
        else njCnkCacheDrawModel(&pyramid_cave_enemy_projectile_billboard_resources_chunk_object_1_model);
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
/** Moves the shot until a hit starts the impact, throwing sparks on terrain contact. */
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
/** Grows the impact before fading it, with the effect held while the stage is stopped. */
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
    CCL_Init(t, &pyramid_cave_enemy_projectile_billboard_resources_collision_shapes, 1, 3);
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

void EnemyBulletTextureTaskDest(Task *t) {
    njReleaseTextureList(&pyramid_cave_enemy_projectile_billboard_resources_texture_list);
    pyramid_cave_enemy_bullet_word_state = 0;
}



void EnemyBulletTextureTaskExec(Task *t)
{
}

void LoadEnemyBulletModels(void) {
    if (!pyramid_cave_enemy_bullet_word_state) {
        LoadNamedTextureList(pyramid_cave_e_bultex_texture_name, &pyramid_cave_enemy_projectile_billboard_resources_texture_list);
        pyramid_cave_enemy_bullet_word_state = CreateElementalTask(0, 0, EnemyBulletTextureTaskExec, pyramid_cave_man_tex_texture_name_2);
        // DEV: original bug - The projectile model-cache initializer installs its destructor without checking the task allocation.
        pyramid_cave_enemy_bullet_word_state->destroy = EnemyBulletTextureTaskDest;
        if (sa2GameState.displayMode == 1 && pyramid_cave_enemy_bullet_word_state) {
            int size;
            njSetTexture(&pyramid_cave_enemy_projectile_billboard_resources_texture_list);
            ApplyIndexedLight(8);
            njEnableFog();
            gjSetFog();
            njCommitLegacyDrawState();
            size = ds_GetModelBufferSize(&pyramid_cave_enemy_projectile_billboard_resources_chunk_object_2);
            pyramid_cave_enemy_bullet_word_state->modelSize = size;
            if ((pyramid_cave_enemy_bullet_word_state->model = syCalloc(10, size))) {
                float alpha = -0.5f;
                int i;
                char *dst = pyramid_cave_enemy_bullet_word_state->model;
                for (i = 0; i < 10; i++) {
                    constant_material_set(alpha, 0.0f, 0.0f, 0.0f);
                    ds_CopyModelToBuffer(&pyramid_cave_enemy_projectile_billboard_resources_chunk_object_2, dst);
                    dst += size;
                    alpha -= 0.04f;
                }
                constant_material_set(0.0f, 0.0f, 0.0f, 0.0f);
            }
            if ((pyramid_cave_enemy_bullet_word_state->secondModel.ptr = syCalloc(1, ds_GetModelBufferSize(&pyramid_cave_enemy_projectile_billboard_resources_chunk_object_1)))) {
                void *cache = pyramid_cave_enemy_bullet_word_state->secondModel.ptr;
                ds_CopyModelToBuffer(&pyramid_cave_enemy_projectile_billboard_resources_chunk_object_1, cache);
            }
        }
    }
}
#pragma opt_common_subs off
void CreateEnemyBullet(Task *parent, int kind, Vec3 *speed, Vec3 *position) {
    Task *t;
    if (parent) t = CreateChildTask(2, EnemyBulletExecutor, parent);
    else t = CreateElementalTask(2, 3, EnemyBulletExecutor, BulletGCTaskName);
    if (t) {
        Vec3 v;
        t->work->kind = (signed char)kind;
        t->work->position = *position;
        BulletGCInitialize(t, speed);
        LoadEnemyBulletModels();
        v.x = pyramid_cave_enemy_bullet_parameters[0] * speed->x;
        v.y = pyramid_cave_enemy_bullet_parameters[0] * speed->y;
        v.z = pyramid_cave_enemy_bullet_parameters[0] * speed->z;
        SpawnFadingPhaseParticle((const struct njpt3 *)(position), (const struct njpt3 *)(&v), 2.0f);
        v.x = 0.1f * speed->x;
        v.y = 0.1f * speed->y;
        v.z = 0.1f * speed->z;
        CreateSparkStreaks(8, position, &v);
        SE_CallAtPoint(0x4000, 0, 0, 127, position);
    }
}

const float pyramid_cave_enemy_bullet_parameters[2] = {
ASSET_pyramid_cave_enemy_bullet_parameters
};

#include "assets/stg28D/enemy_projectile_billboard_resources.inc"

#include "OBJECT/chunk_geometry.h"
#include "samt/sonic/c_colli/ccl_info.h"



typedef struct {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[13];
    Uint32 end;
} CnkDiffuseStream13;
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[5];
    Uint32 end;
} CnkNormalStream5;



char pyramid_cave_enemy5_label[7] __attribute__((aligned(4))) = "ENEMY5";

NJS_TEXNAME pyramid_cave_enemy_projectile_billboard_resources_texture_list_names[1] = { { pyramid_cave_enemy5_label, 0x0u, 0x0u } };

NJS_TEXLIST pyramid_cave_enemy_projectile_billboard_resources_texture_list = { pyramid_cave_enemy_projectile_billboard_resources_texture_list_names, 1 };

Sint16 pyramid_cave_enemy_projectile_billboard_resources_chunk_object_1_model_polygon_list[84] = {
ASSET_pyramid_cave_enemy_projectile_billboard_resources_chunk_object_1_model_polygon_list
};

CnkDiffuseStream13 pyramid_cave_enemy_projectile_billboard_resources_vertex_list_1 = {
ASSET_pyramid_cave_enemy_projectile_billboard_resources_vertex_list_1
};

NJS_CNK_MODEL pyramid_cave_enemy_projectile_billboard_resources_chunk_object_1_model = {
#include "assets/stg28D/pyramid_cave/enemy_projectile_billboard_resources_chunk_object_1_model.inc"
    enemy_projectile_billboard_resources_chunk_object_1_model_fields_0((Sint32*)&pyramid_cave_enemy_projectile_billboard_resources_vertex_list_1, pyramid_cave_enemy_projectile_billboard_resources_chunk_object_1_model_polygon_list)
};

NJS_CNK_OBJECT pyramid_cave_enemy_projectile_billboard_resources_chunk_object_1 = {
#include "assets/stg28D/pyramid/cave_enemy_projectile_billboard_resources_chunk_object_1.inc"
    cave_enemy_projectile_billboard_resources_chunk_object_1_fields_0(&pyramid_cave_enemy_projectile_billboard_resources_chunk_object_1_model)
};

Sint16 pyramid_cave_enemy_projectile_billboard_resources_chunk_object_2_model_polygon_list[40] = {
ASSET_pyramid_cave_enemy_projectile_billboard_resources_chunk_object_2_model_polygon_list
};

CnkNormalStream5 pyramid_cave_enemy_projectile_billboard_resources_vertex_list_2 = {
ASSET_pyramid_cave_enemy_projectile_billboard_resources_vertex_list_2
};

NJS_CNK_MODEL pyramid_cave_enemy_projectile_billboard_resources_chunk_object_2_model = {
#include "assets/stg28D/pyramid_cave/enemy_projectile_billboard_resources_chunk_object_2_model.inc"
    enemy_projectile_billboard_resources_chunk_object_2_model_fields_0((Sint32*)&pyramid_cave_enemy_projectile_billboard_resources_vertex_list_2, pyramid_cave_enemy_projectile_billboard_resources_chunk_object_2_model_polygon_list)
};

NJS_CNK_OBJECT pyramid_cave_enemy_projectile_billboard_resources_chunk_object_2 = {
#include "assets/stg28D/pyramid/cave_enemy_projectile_billboard_resources_chunk_object_2.inc"
    cave_enemy_projectile_billboard_resources_chunk_object_2_fields_0(&pyramid_cave_enemy_projectile_billboard_resources_chunk_object_2_model)
};

CCL_INFO pyramid_cave_enemy_projectile_billboard_resources_collision_shapes = {
ASSET_pyramid_cave_enemy_projectile_billboard_resources_collision_shapes
};

char pyramid_cave_e_bultex_texture_name[9] __attribute__((aligned(4))) = "E_BULTEX";

char pyramid_cave_man_tex_texture_name_2[7] __attribute__((aligned(4))) = "ManTex";

char BulletGCTaskName[20] __attribute__((aligned(4))) = "EnemyBulletExecutor";
