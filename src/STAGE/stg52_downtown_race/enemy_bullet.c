

#include <samt/core.h>
#include <samt/ninja/njchunk.h>
#include <samt/ninja/njmatrix.h>
#include <samt/ninja/njtexture.h>
#include <samt/sonic/c_colli/ccl_info.h>

#include "assets/stg13D/enemy_bullet.inc"

extern const float shared_enemy_bullet_float_values_1[2];
typedef NJS_VECTOR Vec3;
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
extern Task *shared_enemy_bullet_model_task_state_task_pointer_bank;
extern NJS_TEXLIST city_escape_bullet_gc_textures[];
extern NJS_CNK_MODEL EnemyBulletTrailChunkModel;
extern char EnemyBulletCoreChunkModel[];
extern char EnemyBulletCoreCacheObject[];
extern char shared_attachment_bullet_assets_e_bultex_text[];
extern char shared_bullet_texture_task_name[];
extern NJS_CNK_OBJECT EnemyBulletTrailAlphaCacheObject;
extern char city_escape_bullet_gc_task_name[];

extern CCL_INFO shared_attachment_bullet_assets_collision_shapes[1];
extern void njEnableFog(void);
extern void gjSetFog(void);
#include <MAIN/constant_material_api.h>
#include <MAIN/clipped_model_api.h>
extern void njCnkDrawDirectModel(void *);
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
void EnemyBulletTrailDisp(Task *t) {
    Work *w = t->work;
    unsigned offset;
    if (t->parent->child == t) {
        if (sa2GameState.displayMode != 1) njSetTexture(city_escape_bullet_gc_textures);
        njPushMatrixEx();
    }
    if (w->scale.x > -1.0f) {
        if (sa2GameState.displayMode != 1) constant_material_set(w->scale.x, 0.0f, 0.0f, 0.0f);
        else {
            offset = w->timer;
            if (offset >= 10) offset = 9;
            offset *= shared_enemy_bullet_model_task_state_task_pointer_bank->modelSize;
        }
        njTranslateEx(&w->position);
        njRotateY(0, w->angle.y);
        njRotateX(0, w->angle.x);
        njRotateZ(0, w->angle.z);
        if (shared_enemy_bullet_model_task_state_task_pointer_bank->model) ds_DrawModelClip(shared_enemy_bullet_model_task_state_task_pointer_bank->model + offset);
        else njCnkDrawDirectModel(&EnemyBulletTrailChunkModel);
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

void EnemyBulletTrailExec(Task *t) {
    Work *w = t->work;
    if (!CheckRangeOut(t) && !sa2GameState.special) {
        if (w->timer++ >= 10) FreeTask(t);
        else w->scale.x -= 0.04f;
    }
}

void EnemyBulletTrailCreate(Task *parent, Vec3 *position, Angle3 *angle, Vec3 *speed) {
    if (!(sa2GameState.frame & 1)) {
        Task *t = CreateChildTask(2, EnemyBulletTrailExec, parent);
        if (t) {
            Work *w = t->work;
            w->position = *position;
            w->angle = *angle;
            w->scale.x = -1.0f + 0.3f * njScalor(speed);
            if (w->scale.x > -0.5f) w->scale.x = -0.5f;
            t->delayed = EnemyBulletTrailDisp;
        }
    }
}

void EnemyBulletMove(Work *w, Movement *m) {
    if (!sa2GameState.special) {
        w->position.x += m->speed.x;
        w->position.y += m->speed.y;
        w->position.z += m->speed.z;
        m->scale.x = 0.0f;
        m->scale.y = 0.0f;
        m->scale.z = 0.0f;
    }
}

void EnemyBulletDisp(Task *t) {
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
        if (sa2GameState.displayMode != 1) njSetTexture(city_escape_bullet_gc_textures);
        njTranslateEx(&w->position);
        njRotateY(0, w->angle.y);
        njRotateX(0, w->angle.x);
        njRotateZ(0, w->angle.z);
        if (sa2GameState.displayMode == 1 && shared_enemy_bullet_model_task_state_task_pointer_bank && shared_enemy_bullet_model_task_state_task_pointer_bank->secondModel.ptr) {
            void *model = shared_enemy_bullet_model_task_state_task_pointer_bank->secondModel.ptr;
            ds_DrawModelClip(model);
        }
        else njCnkCacheDrawModel((NJS_CNK_MODEL *)EnemyBulletCoreChunkModel);
        njPopMatrixEx();
    }
}

void EnemyBulletCheckHit(Work *w, Movement *m) {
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

void EnemyBulletUpdateFlight(Work *w, Movement *m) {
    if (w->timer > 20) EnemyBulletCheckHit(w, m);
    EnemyBulletMove(w, m);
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

void EnemyBulletUpdateImpact(Work *w, Movement *m) {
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

void EnemyBulletDest(Task *t)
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
        case 0: EnemyBulletUpdateFlight(w, m);
            if (w->mode == 1) t->delayed = 0;
            else {
                if (!sa2GameState.special) EnemyBulletTrailCreate(t, &w->position, &w->angle, &m->speed);
                CCL_Entry(t);
            }
            break;
        case 1: EnemyBulletUpdateImpact(w, m);
            if (w->mode != 1) {
                FreeTask(t);
                return;
            }
            break;
        }
        if (!sa2GameState.special) w->timer++;
    }
}


void EnemyBulletInitialize(Task *t, Vec3 *speed) {
    struct {
        Vec3 *speed;
        Work *work;
        Movement *movement;
    }
    projectile;
    projectile.speed = speed;
    projectile.work = t->work;
    CCL_Init(t, shared_attachment_bullet_assets_collision_shapes, 1, 3);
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
    t->destroy = EnemyBulletDest;
    t->delayed = EnemyBulletDisp;
}

void EnemyBulletTextureTaskDest(Task *t) {
    njReleaseTextureList(city_escape_bullet_gc_textures);
    shared_enemy_bullet_model_task_state_task_pointer_bank = 0;
}



void EnemyBulletTextureTaskExec(Task *t)
{
}

void LoadEnemyBulletTextures(void) {
    if (!shared_enemy_bullet_model_task_state_task_pointer_bank) {
        LoadNamedTextureList(shared_attachment_bullet_assets_e_bultex_text, city_escape_bullet_gc_textures);
        shared_enemy_bullet_model_task_state_task_pointer_bank = CreateElementalTask(0, 0, EnemyBulletTextureTaskExec, shared_bullet_texture_task_name);
        // original bug - the bullet cache installs its destructor through the unchecked task allocation.
        shared_enemy_bullet_model_task_state_task_pointer_bank->destroy = EnemyBulletTextureTaskDest;
        if (sa2GameState.displayMode == 1 && shared_enemy_bullet_model_task_state_task_pointer_bank) {
            int size;
            njSetTexture(city_escape_bullet_gc_textures);
            ApplyIndexedLight(8);
            njEnableFog();
            gjSetFog();
            njCommitLegacyDrawState();
            size = ds_GetModelBufferSize(&EnemyBulletTrailAlphaCacheObject);
            shared_enemy_bullet_model_task_state_task_pointer_bank->modelSize = size;
            if ((shared_enemy_bullet_model_task_state_task_pointer_bank->model = syCalloc(10, size))) {
                float alpha = -0.5f;
                int i;
                char *dst = shared_enemy_bullet_model_task_state_task_pointer_bank->model;
                for (i = 0; i < 10; i++) {
                    constant_material_set(alpha, 0.0f, 0.0f, 0.0f);
                    ds_CopyModelToBuffer(&EnemyBulletTrailAlphaCacheObject, dst);
                    dst += size;
                    alpha -= 0.04f;
                }
                constant_material_set(0.0f, 0.0f, 0.0f, 0.0f);
            }
            if ((shared_enemy_bullet_model_task_state_task_pointer_bank->secondModel.ptr = syCalloc(1, ds_GetModelBufferSize(EnemyBulletCoreCacheObject)))) {
                void *cache = shared_enemy_bullet_model_task_state_task_pointer_bank->secondModel.ptr;
                ds_CopyModelToBuffer(EnemyBulletCoreCacheObject, cache);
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
        EnemyBulletInitialize(t, speed);
        LoadEnemyBulletTextures();
        v.x = shared_enemy_bullet_float_values_1[0] * speed->x;
        v.y = shared_enemy_bullet_float_values_1[0] * speed->y;
        v.z = shared_enemy_bullet_float_values_1[0] * speed->z;
        SpawnFadingPhaseParticle(position, &v, 2.0f);
        v.x = 0.1f * speed->x;
        v.y = 0.1f * speed->y;
        v.z = 0.1f * speed->z;
        CreateSparkStreaks(8, position, &v);
        SE_CallAtPoint(0x4000, 0, 0, 127, position);
    }
}

const float shared_enemy_bullet_float_values_1[2] = {
ASSET_shared_enemy_bullet_float_values_1
};




#include "assets/stg30D/span_9d7d8.inc"

#include "assets/boss_bigbogyD/span_9d7d8.inc"
#include "assets/stg11D/span_9d7d8.inc"

#include "sa2b_types.h"
#include "samt/ninja/njtexture.h"
#include "samt/ninja/njchunk.h"

/* stg44D .data[0xAA5F8,0xAA6E4), generated from frozen typed CNK geometry. */
typedef struct {
    NJS_POINT3 position;
    NJS_VECTOR normal;
} CnkPositionNormal;
typedef char CheckSize_CnkPositionNormal[(sizeof(CnkPositionNormal) == 24) ? 1 : -1];
typedef struct {
    Uint32 command;
    Uint32 countAndIndex;
    CnkPositionNormal vertices[5];
    Uint32 end;
} CnkVertexNormal5;
typedef char CheckVertexNormal5[(sizeof(CnkVertexNormal5) == 132) ? 1 : -1];
typedef char CheckChunkModel[(sizeof(NJS_CNK_MODEL) == 24) ? 1 : -1];

/* Original CNK polygon commands. */
Sint16 stg52_attachment_bullet_motion_resource_storage_01[40] = {
ASSET_BulletGCTrailModel_polygon_commands
};

CnkVertexNormal5 stg52_attachment_bullet_motion_resource_storage_02 = {
ASSET_shared_cnk_vertex_normal5_records
};
NJS_CNK_MODEL EnemyBulletTrailChunkModel = {
#include "assets/boss_bigbogyD/BulletGCTrailModel.inc"
    BulletGCTrailModel_fields_0((Sint32 *)&stg52_attachment_bullet_motion_resource_storage_02, stg52_attachment_bullet_motion_resource_storage_01)
};

#include "samt/sonic/c_colli/ccl_info.h"

NJS_CNK_OBJECT EnemyBulletTrailAlphaCacheObject = {
#include "assets/stg30D/BulletGCTrailObject.inc"
    BulletGCTrailObject_fields_0(&EnemyBulletTrailChunkModel, NULL, NULL)
};

CCL_INFO shared_attachment_bullet_assets_collision_shapes[1] = {
ASSET_BulletGCCollision
};

char shared_attachment_bullet_assets_e_bultex_text[9] __attribute__((aligned(4))) = "E_BULTEX";

char shared_bullet_texture_task_name[7] __attribute__((aligned(4))) = "ManTex";






char city_escape_bullet_gc_task_name[20] __attribute__((aligned(4))) = "EnemyBulletExecutor";
