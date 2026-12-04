/** Basic Test's enemy laser charges, extends to its set range, then expands on impact. */
#include "src/OBJECT/shared/assets/enemy/projectile/expanding_projectile_models.inc"


#include <MAIN/c_colli_local.h>
#include <MAIN/enemy_local.h>
#include <MAIN/enemy_work_api.h>
#include <MAIN/game_state.h>
#include <MAIN/scene_draw_api.h>
#include <MAIN/texture_list_load_api.h>
#include <MAIN/texture_list_release_api.h>
#include <common/expanding_projectile.h>
#include <samt/ninja/gjmodel.h>

extern NJS_TEXLIST EnemyLaserExecutorTextureList;
extern NJS_CNK_MODEL EnemyLaserExecutorSpawnChunkModel;
extern NJS_CNK_MODEL enemy_laser_draw_flight_model;
extern CCL_INFO EnemyLaserExecutorCollisionShape[1];
extern float sqrtf(float);
extern float asinf(float);
extern float atan2f(float, float);
void EnemyLaserMove(taskwk *w, EnemyWork *m)
{
    if (!sa2GameState.timeStopMask) {
        njAddVector(&w->pos, &PROJECTILE_VELOCITY(m));
        PROJECTILE_ACCELERATION(m).x = 0.0f;
        PROJECTILE_ACCELERATION(m).y = 0.0f;
        PROJECTILE_ACCELERATION(m).z = 0.0f;
    }
}

void EnemyLaserDisp(task *t)
{
    taskwk *w = t->twp;
    njDisableFog();
    gjSetFog();
    if (w->mode == 0) {
        NJS_VECTOR scale;
        scale.x = 2.0f * (1.0f / sqrtf(w->scl.x));
        scale.y = scale.x;
        scale.z = 5.0f;
        njSetTexture(&EnemyLaserExecutorTextureList);
        njPushMatrixEx();
        njTranslateEx(&w->pos);
        njRotateY(0, w->ang.y);
        gjScaleCurrentMatrix(&scale);
        njCnkCacheDrawModel(&EnemyLaserExecutorSpawnChunkModel);
        njPopMatrixEx();
    }
    else if (w->mode == 3) {
        Angle3 angle;
        NJS_VECTOR scale;
        angle.x = angle.y = angle.z = 0;
        scale.z = scale.y = scale.x = w->scl.x;
        DrawFieldMarkerModel(&w->pos, &angle, &scale, 4);
    }
    else {
        njSetTexture(&EnemyLaserExecutorTextureList);
        njPushMatrixEx();
        njTranslateEx(&w->pos);
        njRotateY(0, w->ang.y);
        njRotateX(0, w->ang.x);
        njScale(0, 1.0f, 1.0f, 0.2f * w->scl.z);
        njCnkDrawDirectModel(&enemy_laser_draw_flight_model);
        njPopMatrixEx();
    }
    njEnableFog();
    gjSetFog();
}

void EnemyLaserCheckHit(taskwk *w, EnemyWork *m) {
    int hit = 0;
    if ((w->flag & 13) || (w->cwp->flag & 1)) hit = 1;
    if (hit == 1) {
        w->mode = 3;
        w->wtimer = 0;
        w->scl.x = 5.0f;
        w->scl.y = 0.0f;
        w->cwp->info->attr |= 16;
    }
}

void EnemyLaserCharge(taskwk *w, EnemyWork *m)
{
    if (w->scl.x >= 1.0f) {
        w->mode = 1;
        w->scl.x = 1.0f;
        SE_CallAtPoint(0x4002, 0, 0, 0, &w->pos);
    }
    else if (!sa2GameState.timeStopMask) w->scl.x += 0.02f;
}

void EnemyLaserExtend(taskwk *w, EnemyWork *m)
{
    static_assert(sizeof(uintptr_t) == 4 && sizeof(EnemyWork *) == 4 && 0x9C + sizeof(f32) <= 0x210);
    if (w->scl.z >= *(f32 *)((uintptr_t)m + 0x9CU)) {
        w->mode = 2;
        w->scl.z = PROJECTILE_LIMIT(m);
    }
    else if (!sa2GameState.timeStopMask) {
        w->pos.x += 0.5f * PROJECTILE_VELOCITY(m).x;
        w->pos.y += 0.5f * PROJECTILE_VELOCITY(m).y;
        w->pos.z += 0.5f * PROJECTILE_VELOCITY(m).z;
        w->scl.z += 0.5f * njScalor(&PROJECTILE_VELOCITY(m));
    }
    w->cwp->info->b = w->scl.z;
    CCL_CalcRangeFromWork(w->cwp);
}

void EnemyLaserUpdateFlight(taskwk *w, EnemyWork *m) {
    if (w->wtimer > 20) EnemyLaserCheckHit(w, m);
    EnemyLaserMove(w, m);
    EnemyUpdateGroundContact(w, m);
    if (PROJECTILE_FLAGS(m) & 0x1C0) {
        w->mode = 3;
        w->wtimer = 0;
        w->scl.x = 5.0f;
        w->scl.y = 0.0f;
        w->cwp->info->attr |= 16;
    }
    if (!sa2GameState.timeStopMask) w->ang.z += 0x1400;
}

void EnemyLaserUpdateImpact(taskwk *w, EnemyWork *m)
{
    if (!sa2GameState.timeStopMask) {
        if (w->scl.x < 25.0f) w->scl.x += 1.0f;
        else {
            w->scl.y -= 0.05f;
            if (w->scl.y < -1.0f) {
                w->mode = 4;
                w->wtimer = 0;
            }
        }
        w->ang.y += 0x100;
    }
}

void EnemyLaserDest(task *t) {
    EnemyReleaseGroup(t);
}

void EnemyLaserExecutor(task *t) {
    taskwk *w = t->twp;
    EnemyWork *m = (EnemyWork *)t->mwp;
    if (CheckRangeOut(t)) return;
    switch (w->mode) {
    case 0: EnemyLaserCharge(w, m);
        if (t->ptp) t->ptp->twp->flag |= 0x800;
        break;
    case 1: EnemyLaserExtend(w, m);
        break;
    case 2: EnemyLaserUpdateFlight(w, m);
        if (w->mode == 3) t->disp_dely = 0;
        break;
    case 3: EnemyLaserUpdateImpact(w, m);
        if (w->mode != 3) {
            FreeTask(t);
            return;
        }
        break;
    }
    w->cwp->info->angx = w->ang.x + 0x4000;
    w->cwp->info->angy = w->ang.y;
    CCL_Entry(t);
    if (!sa2GameState.timeStopMask) w->wtimer++;
}

void EnemyLaserInit(task *t, float length, NJS_VECTOR *velocity) {
    struct {
        taskwk *work;
        EnemyWork *motion;
    }
    projectile;
    projectile.work = t->twp;
    CCL_Init(t, EnemyLaserExecutorCollisionShape, 1, 3);
    // original bug - the projectile initializer uses collision work after an unchecked CCL_Init.
    t->twp->cwp->flag &= ~0x40;
    CCL_SetRange(t, length);
    projectile.motion = EnemyAllocWork(t);
    // original bug - the projectile initializer writes velocity through the unchecked enemy-work allocation.
    PROJECTILE_VELOCITY(projectile.motion) = *velocity;
    PROJECTILE_LIMIT(projectile.motion) = 0.5f * length;
    projectile.work->scl.z = 0.0f;
    projectile.work->mode = 0;
    projectile.work->scl.x = 0.02f;
    // original bug - the projectile initializer divides by the velocity length without checking for zero.
    projectile.work->ang.x = (int)(10430.38043493439 * asinf(-PROJECTILE_VELOCITY(projectile.motion).y / njScalor(&PROJECTILE_VELOCITY(projectile.motion))));
    projectile.work->ang.y = (int)(10430.38043493439 * atan2f(PROJECTILE_VELOCITY(projectile.motion).x, PROJECTILE_VELOCITY(projectile.motion).z));
    PROJECTILE_PHYSICS_SCALAR(projectile.motion, probe_offset.x) = 0.0f;
    PROJECTILE_PHYSICS_SCALAR(projectile.motion, probe_offset.y) = 0.0f;
    PROJECTILE_PHYSICS_SCALAR(projectile.motion, probe_offset.z) = 0.0f;
    PROJECTILE_PHYSICS_SCALAR(projectile.motion, ceiling_offset) = 3.0f;
    PROJECTILE_PHYSICS_SCALAR(projectile.motion, radius) = 3.0f;
    PROJECTILE_PHYSICS_SCALAR(projectile.motion, vertical_offset) = -3.0f;
    EnemySetHomePosition(projectile.work, projectile.motion);
    t->dest = EnemyLaserDest;
    t->disp_dely = EnemyLaserDisp;
}

extern task *shared_enemy_laser_task_pointer_bank_1;
extern char shared_fade_sprite_resources_e_lastex_text[];
extern char shared_fade_sprite_resources_man_tex_text[];
extern char shared_fade_sprite_resources_enemy_laser_executor_text[];
void EnemyLaserTextureTaskDest(task *t) {
    njReleaseTextureList(&EnemyLaserExecutorTextureList);
    shared_enemy_laser_task_pointer_bank_1 = 0;
}

void EnemyLaserTextureTaskExec(task *t) {
}

void LoadExpandingProjectileTextures(void) {
    if (!shared_enemy_laser_task_pointer_bank_1) {
        LoadNamedTextureList(shared_fade_sprite_resources_e_lastex_text, &EnemyLaserExecutorTextureList);
        shared_enemy_laser_task_pointer_bank_1 = CreateElementalTask(0, 0, EnemyLaserTextureTaskExec, shared_fade_sprite_resources_man_tex_text);
        // original bug - the first projectile texture load assigns the destructor through an unchecked task allocation.
        shared_enemy_laser_task_pointer_bank_1->dest = EnemyLaserTextureTaskDest;
    }
}

void SpawnExpandingProjectile(task *parent, float length, NJS_VECTOR *velocity, NJS_VECTOR *position)
{
    task *t;
    if (parent) t = CreateChildTask(2, EnemyLaserExecutor, parent);
    else t = CreateElementalTask(2, 3, EnemyLaserExecutor, shared_fade_sprite_resources_enemy_laser_executor_text);
    if (t) {
        t->twp->pos = *position;
        EnemyLaserInit(t, length, velocity);
        LoadExpandingProjectileTextures();
        SE_CallAtPoint(0x4001, 0, 0, 0, position);
    }
}

void UpdateExpandingProjectileAim(task *parent, NJS_VECTOR *velocity, NJS_VECTOR *position)
{
    task *head;
    taskwk *childWork;
    task *cursor;
    task *found;
    taskwk *w;
    EnemyWork *m;
    if (!parent) return;
    head = parent->ctp;
    cursor = head;
    if (!head) return;
    found = 0;
    do {
        if (cursor->exec == EnemyLaserExecutor && (childWork = cursor->twp) && childWork->mode == 0) {
            found = cursor;
            break;
        }
        cursor = cursor->next;
    }
    while (cursor != head);
    if (!found) return;
    w = found->twp;
    m = (EnemyWork *)found->mwp;
    if (!w || !m) return;
    if (w->mode == 0) {
        if (position) w->pos = *position;
        if (velocity) PROJECTILE_VELOCITY(m) = *velocity;
        if (velocity) {
            // original bug - the projectile aiming update divides by a supplied velocity length without checking for zero.
            w->ang.x = (int)(10430.38043493439 * asinf(-velocity->y / njScalor(velocity)));
            w->ang.y = (int)(10430.38043493439 * atan2f(velocity->x, velocity->z));
        }
    }
}

void SpawnChargedExpandingProjectile(task *parent, float length, NJS_VECTOR *velocity, NJS_VECTOR *position)
{
    task *t;
    if (parent) t = CreateChildTask(2, EnemyLaserExecutor, parent);
    else t = CreateElementalTask(2, 3, EnemyLaserExecutor, shared_fade_sprite_resources_enemy_laser_executor_text);
    if (t) {
        t->twp->pos = *position;
        EnemyLaserInit(t, length, velocity);
        LoadExpandingProjectileTextures();
        t->twp->mode = 1;
        t->twp->scl.x = 1.0f;
        SE_CallAtPoint(0x4002, 0, 0, 0, position);
    }
}

task *shared_enemy_laser_task_pointer_bank_1;



#include "assets/stg32D/fade_sprite_resources.inc"

#include "OBJECT/chunk_geometry.h"

#include "samt/ninja/njdraw.h"

char shared_fade_sprite_resources_e_lastex_text[9] __attribute__((aligned(4))) = "E_LASTEX";
char shared_fade_sprite_resources_man_tex_text[7] __attribute__((aligned(4))) = "ManTex";
char shared_fade_sprite_resources_enemy_laser_executor_text[19] __attribute__((aligned(4))) = "EnemyLaserExecutor";
char basic_test_st_c20_label[7] __attribute__((aligned(4))) = "st_c20";

NJS_TEXNAME basic_test_MeteorHerdFadeSpriteTextureNames[1] = {
#include "assets/stg32D/MeteorHerdFadeSpriteTextureNames.inc"
    { MeteorHerdFadeSpriteTextureNames_fields_0(basic_test_st_c20_label) },
};

NJS_TEXLIST BillboardTextures = {
#include "assets/stg32D/BillboardTextures.inc"
    BillboardTextures_fields_0(basic_test_MeteorHerdFadeSpriteTextureNames)
};

char SpriteQueueTaskName[23] __attribute__((aligned(4))) = "EnemyLightPtclDrawExec";

NJS_TEXANIM basic_test_MeteorHerdFadeSpriteTextureAnimation = {
ASSET_MeteorHerdFadeSpriteTextureAnimation
};

NJS_SPRITE FadeSpriteGCSprite = {
#include "assets/stg32D/FadeSpriteGCSprite.inc"
    FadeSpriteGCSprite_fields_0(&BillboardTextures, &basic_test_MeteorHerdFadeSpriteTextureAnimation)
};
