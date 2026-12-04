


/** Prison Lane enemy lasers and their shared projectile effects. */
/* Keep Prison Lane's retail symbols for the projectile models. */

#include "assets/stg00D/expanding_projectile_models.inc"
#include "assets/stg03D/green_forest_expanding_projectile_assets_signed_halfwords.inc"
#include "assets/stg03D/green_forest_expanding_projectile_models_vertex_commands.inc"
#include "assets/stg03D/expanding_projectile.inc"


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

#define __cdecl
#include "samt/sonic/set.h"
#include "samt/sonic/texture.h"
#include "samt/sonic/light.h"
#include "samt/sonic/path.h"

#include <OBJECT/chunk_geometry.h>
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[15];
    Uint32 end;
} CnkDiffuseStream15;
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[24];
    Uint32 end;
} CnkDiffuseStream24;
typedef char CheckSize_CnkDiffuseStream15[(sizeof(CnkDiffuseStream15)==252)?1:-1];
typedef char CheckSize_CnkDiffuseStream24[(sizeof(CnkDiffuseStream24)==396)?1:-1];
extern Sint16 prison_lane_expanding_projectile_models_resource_payload_1[170];
extern CnkDiffuseStream15 prison_lane_expanding_projectile_models_vertex_list_1;
extern NJS_CNK_MODEL EnemyLaserFlightChunkModel;
extern Sint16 prison_lane_expanding_projectile_models_resource_payload_2[100];
extern CnkDiffuseStream24 prison_lane_expanding_projectile_models_vertex_list_2;
extern NJS_CNK_MODEL EnemyLaserSpawnChunkModel;
extern char prison_lane_enemy5_label_2[7];
extern NJS_TEXNAME prison_lane_expanding_projectile_models_texture_names[1];
extern NJS_TEXLIST EnemyLaserTextureList;

Sint16 prison_lane_expanding_projectile_models_resource_payload_1[170] = {
ASSET_green_forest_expanding_projectile_assets_signed_halfwords_1
};

CnkDiffuseStream15 prison_lane_expanding_projectile_models_vertex_list_1 = {
ASSET_green_forest_expanding_projectile_models_vertex_commands_1
};

NJS_CNK_MODEL EnemyLaserFlightChunkModel = {
#include "assets/stg00D/shared_expanding_projectile_models_chunk_models_copy_1.inc"
    shared_expanding_projectile_models_chunk_models_copy_1_fields_0((Sint32*)&prison_lane_expanding_projectile_models_vertex_list_1, prison_lane_expanding_projectile_models_resource_payload_1)
};

Sint16 prison_lane_expanding_projectile_models_resource_payload_2[100] = {
ASSET_green_forest_expanding_projectile_assets_signed_halfwords_2
};

CnkDiffuseStream24 prison_lane_expanding_projectile_models_vertex_list_2 = {
ASSET_green_forest_expanding_projectile_models_vertex_commands_2
};

NJS_CNK_MODEL EnemyLaserSpawnChunkModel = {
#include "assets/stg00D/shared_expanding_projectile_resources_chunk_models_copy_4.inc"
    shared_expanding_projectile_resources_chunk_models_copy_4_fields_0((Sint32*)&prison_lane_expanding_projectile_models_vertex_list_2, prison_lane_expanding_projectile_models_resource_payload_2)
};

char prison_lane_enemy5_label_2[7] __attribute__((aligned(4))) = "ENEMY5";

NJS_TEXNAME prison_lane_expanding_projectile_models_texture_names[1] = {
#include "assets/stg00D/basic_test_expanding_projectile_models_texture_names.inc"
    { basic_test_expanding_projectile_models_texture_names_fields_0(prison_lane_enemy5_label_2) },
};

NJS_TEXLIST EnemyLaserTextureList = {
#include "assets/stg00D/shared_expanding_projectile_resources_texture_lists_copy_3.inc"
    shared_expanding_projectile_resources_texture_lists_copy_3_fields_0(prison_lane_expanding_projectile_models_texture_names)
};

CCL_INFO EnemyLaserCollisionShape[1] = {
ASSET_shared_expanding_projectile_resources_collision_shapes_copy_3
};

char shared_last_effect_texture_archive_name[] __attribute__((aligned(4))) = "E_LASTEX";
char shared_expanding_projectile_resources_man_tex_text_1[] __attribute__((aligned(4))) = "ManTex";
char shared_expanding_projectile_resources_enemy_laser_executor_text_1[] __attribute__((aligned(4))) = "EnemyLaserExecutor";

/** Enemy laser shots charge at the muzzle, extend their collision with the beam, and disperse on impact. */


/* The two original stage variants export the same callbacks under different REL symbols. */


#include <samt/core.h>

#include <MAIN/texture_list_load_api.h>
#include <MAIN/texture_list_release_api.h>
#include <common/expanding_projectile.h>

extern CCL_INFO EnemyLaserCollisionShape[1];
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
        njSetTexture(&EnemyLaserTextureList);
        njPushMatrixEx();
        njTranslateEx(&w->pos);
        njRotateY(0, w->ang.y);
        gjScaleCurrentMatrix(&scale);
        njCnkCacheDrawModel(&EnemyLaserSpawnChunkModel);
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
        njSetTexture(&EnemyLaserTextureList);
        njPushMatrixEx();
        njTranslateEx(&w->pos);
        njRotateY(0, w->ang.y);
        njRotateX(0, w->ang.x);
        njScale(0, 1.0f, 1.0f, 0.2f * w->scl.z);
        njCnkDrawDirectModel(&EnemyLaserFlightChunkModel);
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
    CCL_Init(t, EnemyLaserCollisionShape, 1, 3);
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

extern task *shared_enemy_laser_task_pointer_bank_2;
extern char shared_last_effect_texture_archive_name[];
extern char shared_expanding_projectile_resources_man_tex_text_1[];
extern char shared_expanding_projectile_resources_enemy_laser_executor_text_1[];
void EnemyLaserTextureTaskDest(task *tp)
{
    njReleaseTextureList(&EnemyLaserTextureList);
    shared_enemy_laser_task_pointer_bank_2 = NULL;
}




void EnemyLaserTextureTaskExec(task * tp)
{
}

void LoadExpandingProjectileTextures(void)
{
    if (shared_enemy_laser_task_pointer_bank_2 == NULL) {
        LoadNamedTextureList(shared_last_effect_texture_archive_name, &EnemyLaserTextureList);
        shared_enemy_laser_task_pointer_bank_2 = CreateElementalTask(IM_NONE, LEV_0,
            EnemyLaserTextureTaskExec, shared_expanding_projectile_resources_man_tex_text_1);
        shared_enemy_laser_task_pointer_bank_2->dest = EnemyLaserTextureTaskDest;
    }
}


void SpawnExpandingProjectile(task *parent, f32 length, NJS_VECTOR *velocity, NJS_POINT3 *position)
{
    task *tp;

    if (parent != NULL)
        tp = CreateChildTask(IM_TWK, EnemyLaserExecutor, parent);
    else
        tp = CreateElementalTask(IM_TWK, LEV_3, EnemyLaserExecutor, shared_expanding_projectile_resources_enemy_laser_executor_text_1);

    if (tp != NULL) {
        tp->twp->pos = *position;
        EnemyLaserInit(tp, length, velocity);
        LoadExpandingProjectileTextures();
        SE_CallAtPoint(0x4001, NULL, 0, 0, position);
    }
}
/** Launch the laser directly into extension when the firing actor already handled charging. */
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

#undef EnemyLaserExecutor
