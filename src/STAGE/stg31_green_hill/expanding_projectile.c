/** Green Hill enemy laser charge, traveling hit box and fading impact, using the stage's projectile models. */
#include "assets/stg31D/expanding_projectile.inc"


#include "common/expanding_projectile.h"

extern CCL_INFO green_hill_chunk_scene_model_collision_shapes[1];

extern NJS_CNK_MODEL GreenHillExpandingProjectileModel ;
extern NJS_CNK_MODEL green_hill_chunk_scene_model_model ;

void ExpandingProjectileIntegrate(taskwk *w, EnemyWork *m)
{
    if (!sa2GameState.timeStopMask) {
        njAddVector(&w->pos, &PROJECTILE_VELOCITY(m));
        PROJECTILE_ACCELERATION(m).x = 0.0f;
        PROJECTILE_ACCELERATION(m).y = 0.0f;
        PROJECTILE_ACCELERATION(m).z = 0.0f;
    }
}

void ExpandingProjectileDraw(task *t)
{
    taskwk *w = t->twp;
    njDisableFog();
    gjSetFog();
    if (w->mode == 0) {
        NJS_VECTOR scale;
        scale.x = 2.0f * (1.0f / sqrtf(w->scl.x));
        scale.y = scale.x;
        scale.z = 5.0f;
        njSetTexture(&ExpandingProjectileTextures);
        njPushMatrixEx();
        njTranslateEx(&w->pos);
        njRotateY(0, w->ang.y);
        gjScaleCurrentMatrix(&scale);
        njCnkCacheDrawModel(&green_hill_chunk_scene_model_model);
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
        njSetTexture(&ExpandingProjectileTextures);
        njPushMatrixEx();
        njTranslateEx(&w->pos);
        njRotateY(0, w->ang.y);
        njRotateX(0, w->ang.x);
        njScale(0, 1.0f, 1.0f, 0.2f * w->scl.z);
        njCnkDrawDirectModel(&GreenHillExpandingProjectileModel);
        njPopMatrixEx();
    }
    njEnableFog();
    gjSetFog();
}

void ExpandingProjectileCheckHit(taskwk *w, EnemyWork *m)
{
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

void ExpandingProjectileGrow(taskwk *w, EnemyWork *m)
{
    if (w->scl.x >= 1.0f) {
        w->mode = 1;
        w->scl.x = 1.0f;
        SE_CallAtPoint(0x4002, 0, 0, 0, &w->pos);
    }
    else if (!sa2GameState.timeStopMask) w->scl.x += 0.02f;
}
/* GC uses flat 32-bit addresses. +9C is an aligned f32 inside the enemy
 * allocator's 0x210-byte block; the later load follows the mode store. */
void ExpandingProjectileExtend(taskwk *w, EnemyWork *m)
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

void ExpandingProjectileTravel(taskwk *w, EnemyWork *m)
{
    if (w->wtimer > 20) ExpandingProjectileCheckHit(w, m);
    ExpandingProjectileIntegrate(w, m);
    EnemyUpdateGroundContact(w, m);
    if (PROJECTILE_FLAGS(m) & 0x1C0) {
        w->mode = 3;
        w->wtimer = 0;
        w->scl.x = 5.0f;
        w->scl.y = 0.0f;
        w->cwp->info->attr |= 16;
    }
    if (!sa2GameState.timeStopMask) w->ang.z = (Angle)((u32)w->ang.z + 0x1400U);
}

void ExpandingProjectileFade(taskwk *w, EnemyWork *m)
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
        w->ang.y = (Angle)((u32)w->ang.y + 0x100U);
    }
}

void ExpandingProjectileDestroy(task *t)
{
    EnemyReleaseGroup( t );
}


void EnemyLaserExecutor(task *t)
{
    taskwk *w = t->twp;
    EnemyWork *m = (EnemyWork *)t->mwp;
    if (CheckRangeOut(t)) return;
    switch (w->mode) {
    case 0: ExpandingProjectileGrow(w, m);
        if (t->ptp) t->ptp->twp->flag |= 0x800;
        break;
    case 1: ExpandingProjectileExtend(w, m);
        break;
    case 2: ExpandingProjectileTravel(w, m);
        if (w->mode == 3) t->disp_dely = 0;
        break;
    case 3: ExpandingProjectileFade(w, m);
        if (w->mode != 3) {
            FreeTask(t);
            return;
        }
        break;
    }
    w->cwp->info->angx = (Angle)((u32)w->ang.x + 0x4000U);
    w->cwp->info->angy = w->ang.y;
    CCL_Entry(t);
    if (!sa2GameState.timeStopMask) w->wtimer++;
}


void ExpandingProjectileInitialize(task *t, float length, NJS_VECTOR *velocity) {
    struct {
        taskwk *work;
        EnemyWork *motion;
    }
    projectile;
    projectile.work = t->twp;
    CCL_Init(t, green_hill_chunk_scene_model_collision_shapes, 1, 3);
    t->twp->cwp->flag &= ~0x40;
    CCL_SetRange(t, length);
    projectile.motion = EnemyAllocWork(t);
    PROJECTILE_VELOCITY(projectile.motion) = *velocity;
    PROJECTILE_LIMIT(projectile.motion) = 0.5f * length;
    projectile.work->scl.z = 0.0f;
    projectile.work->mode = 0;
    projectile.work->scl.x = 0.02f;
    projectile.work->ang.x = (Angle)(10430.38043493439 * asinf(-PROJECTILE_VELOCITY(projectile.motion).y / njScalor(&PROJECTILE_VELOCITY(projectile.motion))));
    projectile.work->ang.y = (Angle)(10430.38043493439 * atan2f(PROJECTILE_VELOCITY(projectile.motion).x, PROJECTILE_VELOCITY(projectile.motion).z));
    PROJECTILE_PHYSICS_SCALAR(projectile.motion, probe_offset.x) = 0.0f;
    PROJECTILE_PHYSICS_SCALAR(projectile.motion, probe_offset.y) = 0.0f;
    PROJECTILE_PHYSICS_SCALAR(projectile.motion, probe_offset.z) = 0.0f;
    PROJECTILE_PHYSICS_SCALAR(projectile.motion, ceiling_offset) = 3.0f;
    PROJECTILE_PHYSICS_SCALAR(projectile.motion, radius) = 3.0f;
    PROJECTILE_PHYSICS_SCALAR(projectile.motion, vertical_offset) = -3.0f;
    EnemySetHomePosition(projectile.work, projectile.motion);
    t->dest = ExpandingProjectileDestroy;
    t->disp_dely = ExpandingProjectileDraw;
}

/** Enemy launchers share a projectile spawner and a texture cache that outlives individual shots. */
#include <sa2b_types.h>
#include <samt/sonic/task.h>

task *ExpandingProjectileTextureTask;

#include <common/gc_runtime_api.h>
#include <MAIN/texture_list_load_api.h>

extern NJS_TEXLIST ExpandingProjectileTextures;
extern task *ExpandingProjectileTextureTask;
extern char ExpandingProjectileArchive[];
extern const char ExpandingProjectileTextureTaskName[];
extern const char ExpandingProjectileTaskName[];
s32 njReleaseTextureList(NJS_TEXLIST *textures);
void EnemyLaserExecutor(task *tp);
void ExpandingProjectileInitialize(task *tp, f32 length, NJS_VECTOR *velocity);

void ReleaseExpandingProjectileTextures(task *tp)
{
    njReleaseTextureList(&ExpandingProjectileTextures);
    ExpandingProjectileTextureTask = NULL;
}




void ExpandingProjectileTextureIdle(task * tp)
{
}

void LoadExpandingProjectileTextures(void)
{
    if (ExpandingProjectileTextureTask == NULL) {
        LoadNamedTextureList(ExpandingProjectileArchive, &ExpandingProjectileTextures);
        ExpandingProjectileTextureTask = CreateElementalTask(IM_NONE, LEV_0,
            ExpandingProjectileTextureIdle, ExpandingProjectileTextureTaskName);
        ExpandingProjectileTextureTask->dest = ReleaseExpandingProjectileTextures;
    }
}


/** Starts a length-configured laser shot, links it to its owner when present, and plays the launch sound. */
void SpawnExpandingProjectile(task *parent, f32 length, NJS_VECTOR *velocity, NJS_POINT3 *position)
{
    task *tp;

    if (parent != NULL)
        tp = CreateChildTask(IM_TWK, EnemyLaserExecutor, parent);
    else
        tp = CreateElementalTask(IM_TWK, LEV_3, EnemyLaserExecutor, ExpandingProjectileTaskName);

    if (tp != NULL) {
        tp->twp->pos = *position;
        ExpandingProjectileInitialize(tp, length, velocity);
        LoadExpandingProjectileTextures();
        SE_CallAtPoint(0x4001, NULL, 0, 0, position);
    }
}

#include "samt/core.h"
#include "sa2b_types.h"
#include "samt/ninja/njchunk.h"
#include "samt/ninja/njmotion.h"
#include "samt/ninja/gjmodel.h"
#include "samt/ninja/njbasic.h"
#include "samt/sonic/c_colli/ccl_info.h"
#include "OBJECT/particle_gc_phase_local.h"
#include "samt/sonic/uvcng.h"
#include "samt/sonic/land.h"
#include "samt/sonic/texture.h"
#include "samt/sonic/light.h"
#include "samt/sonic/path.h"
#include <STAGE/stage_texture_binding.h>
typedef struct {
    Uint32 flags;
    void *entries;
} StagePlayerRegion;
typedef struct { Sint32 axis[3]; } StageAxisMap;
typedef struct {
    Uint32 bindingWord;
    NJS_TEXLIST *textures;
    Uint32 runtime8;
    void *drawModel;
} SpringAssetBinding;
typedef struct {
    Uint32 flags;
    NJS_TEXLIST *textures;
    Uint32 runtime8;
    void *clip;
} ClipTextureBinding;
/* Original GC basic mesh records are24 bytes; the later SDK extension pointer is absent. */
#include <OBJECT/chunk_geometry.h>
typedef struct {
    Uint32 packed;
    NJS_POINT3 **slot;
} CONTROL_SLOT;
typedef struct {
    NJS_TEXLIST *list;
    Uint32 reserved;
} TextureListReference;




typedef struct {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[15];
    Uint32 end;
} CnkDiffuseStream15;
extern Sint16 green_hill_expanding_projectile_polygons[170];
extern CnkDiffuseStream15 green_hill_expanding_projectile_vertices;
extern NJS_CNK_MODEL GreenHillExpandingProjectileModel;

Sint16 green_hill_expanding_projectile_polygons[170] = {
ASSET_green_hill_expanding_projectile_polygons
};

CnkDiffuseStream15 green_hill_expanding_projectile_vertices = {
ASSET_green_hill_expanding_projectile_vertices
};

NJS_CNK_MODEL GreenHillExpandingProjectileModel = {
#include "assets/stg31D/GreenHillExpandingProjectileModel.inc"
    GreenHillExpandingProjectileModel_fields_0((Sint32 *)&green_hill_expanding_projectile_vertices, green_hill_expanding_projectile_polygons)
};
