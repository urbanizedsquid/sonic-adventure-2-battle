

#include "assets/stg03D/expanding_projectile.inc"

#include "OBJECT/chunk_geometry.h"

extern NJS_CNK_MODEL EnemyLaserChargedSpawnChunkModel ;
extern NJS_TEXLIST EnemyLaserChargedTextureList ;

typedef struct CnkDiffuseStream15 {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[15];
    Uint32 end;
} CnkDiffuseStream15;
size_assert(CnkDiffuseStream15, 252);

Sint16 cannonscorerouge_enemy_laser_halfwords[170] = {
ASSET_green_forest_expanding_projectile_assets_signed_halfwords_1
};

CnkDiffuseStream15 cannons_core_rouge_expanding_projectile_model_vertices = {
ASSET_green_forest_expanding_projectile_models_vertex_commands_1
};

NJS_CNK_MODEL eternal_engine_enemy_laser_flight_chunk_model = {
#include "assets/stg37D/shared_expanding_projectile_meshes_chunk_models_copy.inc"
    shared_expanding_projectile_meshes_chunk_models_copy_fields_0((Sint32*)&cannons_core_rouge_expanding_projectile_model_vertices, cannonscorerouge_enemy_laser_halfwords)
};


/** Enemy laser shots charge at the muzzle, extend their collision with the beam, and disperse on impact. */


/* The two original stage variants export the same callbacks under different REL symbols. */


#include <samt/core.h>

#include <MAIN/texture_list_load_api.h>
#include <MAIN/texture_list_release_api.h>
#include <common/expanding_projectile.h>

extern CCL_INFO EnemyLaserChargedCollisionShape[1];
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
/** Draw the charge buildup, beam, or dispersal at the projectile's current phase. */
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
        njSetTexture(&EnemyLaserChargedTextureList);
        njPushMatrixEx();
        njTranslateEx(&w->pos);
        njRotateY(0, w->ang.y);
        gjScaleCurrentMatrix(&scale);
        njCnkCacheDrawModel(&EnemyLaserChargedSpawnChunkModel);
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
        njSetTexture(&EnemyLaserChargedTextureList);
        njPushMatrixEx();
        njTranslateEx(&w->pos);
        njRotateY(0, w->ang.y);
        njRotateX(0, w->ang.x);
        njScale(0, 1.0f, 1.0f, 0.2f * w->scl.z);
        njCnkDrawDirectModel(&eternal_engine_enemy_laser_flight_chunk_model);
        njPopMatrixEx();
    }
    njEnableFog();
    gjSetFog();
}
/** Disable collision and switch to the dispersal phase after a hit. */
void EnemyLaserCheckHit(taskwk *w, EnemyWork *m)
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
/** Finish charging at the muzzle before beginning beam extension. */
void EnemyLaserCharge(taskwk *w, EnemyWork *m)
{
    if (w->scl.x >= 1.0f) {
        w->mode = 1;
        w->scl.x = 1.0f;
        SE_CallAtPoint(0x4002, 0, 0, 0, &w->pos);
    }
    else if (!sa2GameState.timeStopMask) w->scl.x += 0.02f;
}
/** Move the beam forward as it grows and extend its collider to match. */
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
/** Advance the full-length beam, then disperse when terrain or an eligible collision stops it. */
void EnemyLaserUpdateFlight(taskwk *w, EnemyWork *m)
{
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
    if (!sa2GameState.timeStopMask) w->ang.z = (Angle)((u32)w->ang.z + 0x1400U);
}
/** Expand the impact effect before fading it out and retiring the shot. */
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
        w->ang.y = (Angle)((u32)w->ang.y + 0x100U);
    }
}

void EnemyLaserDest(task *t)
{
    EnemyReleaseGroup( t );
}

/** Run the charge-to-impact sequence and keep the collider aligned with the aim. */
void EnemyLaserExecutor(task *t)
{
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
    w->cwp->info->angx = (Angle)((u32)w->ang.x + 0x4000U);
    w->cwp->info->angy = w->ang.y;
    CCL_Entry(t);
    if (!sa2GameState.timeStopMask) w->wtimer++;
}

/** Aim the laser along its shot velocity and set the length limit for extension. */
void EnemyLaserInit(task *t, float length, NJS_VECTOR *velocity) {
    struct {
        taskwk *work;
        EnemyWork *motion;
    }
    projectile;
    projectile.work = t->twp;
    CCL_Init(t, EnemyLaserChargedCollisionShape, 1, 3);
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

extern task *shared_eternal_engine_projectile_effect_state_word_state_bank;
extern char shared_expanding_projectile_resources_e_lastex_text_2[];
extern char shared_expanding_projectile_resources_man_tex_text_3[];
extern char shared_expanding_projectile_resources_enemy_laser_executor_text_3[];
void EnemyLaserTextureTaskDest(task *tp)
{
    njReleaseTextureList(&EnemyLaserChargedTextureList);
    shared_eternal_engine_projectile_effect_state_word_state_bank = NULL;
}




void EnemyLaserTextureTaskExec(task * tp)
{
}

void LoadExpandingProjectileTextures(void)
{
    if (shared_eternal_engine_projectile_effect_state_word_state_bank == NULL) {
        LoadNamedTextureList(shared_expanding_projectile_resources_e_lastex_text_2, &EnemyLaserChargedTextureList);
        shared_eternal_engine_projectile_effect_state_word_state_bank = CreateElementalTask(IM_NONE, LEV_0,
            EnemyLaserTextureTaskExec, shared_expanding_projectile_resources_man_tex_text_3);
        shared_eternal_engine_projectile_effect_state_word_state_bank->dest = EnemyLaserTextureTaskDest;
    }
}


void SpawnExpandingProjectile(task *parent, f32 length, NJS_VECTOR *velocity, NJS_POINT3 *position)
{
    task *tp;

    if (parent != NULL)
        tp = CreateChildTask(IM_TWK, EnemyLaserExecutor, parent);
    else
        tp = CreateElementalTask(IM_TWK, LEV_3, EnemyLaserExecutor, shared_expanding_projectile_resources_enemy_laser_executor_text_3);

    if (tp != NULL) {
        tp->twp->pos = *position;
        EnemyLaserInit(tp, length, velocity);
        LoadExpandingProjectileTextures();
        SE_CallAtPoint(0x4001, NULL, 0, 0, position);
    }
}
/** Launch the laser directly into extension when the firing actor already handled charging. */
void SpawnChargedExpandingProjectile(task *parent, float length, NJS_VECTOR *velocity, NJS_VECTOR *position) {
    task *t;
    if (parent) t = CreateChildTask(2, EnemyLaserExecutor, parent);
    else t = CreateElementalTask(2, 3, EnemyLaserExecutor, shared_expanding_projectile_resources_enemy_laser_executor_text_3);
    if (t) {
        t->twp->pos = *position;
        EnemyLaserInit(t, length, velocity);
        LoadExpandingProjectileTextures();
        t->twp->mode = 1;
        t->twp->scl.x = 1.0f;
        SE_CallAtPoint(0x4002, 0, 0, 0, position);
    }
}

#undef EnemyLaserExecutor
