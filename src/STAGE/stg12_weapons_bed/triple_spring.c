/** Weapons Bed triple spring models, tuning and task callbacks. */
#include "src/STAGE/shared/assets/scene/fixture_models/sikake_01_02_models.inc"

/* Use the shared models with Weapons Bed's retail symbols. */


#include "assets/stg12D/speed_booster_ginja_models.inc"
#include "assets/stg37D/speed_booster_ginja_models.inc"

#include "OBJECT/chunk_geometry.h"
#include "samt/ninja/gjmodel.h"
#include "samt/sonic/c_colli/ccl_info.h"

/* Speed booster render model, collision and spring response constants. */

size_assert(CCL_INFO, 48);

#define GX_PRIMITIVE(command,count) command, ((count)>>8)&255, (count)&255

extern NJS_TEXLIST SpringTextures;
extern NJS_POINT3 shared_sikake_01_02_models_points_copy[43];
extern NJS_VECTOR shared_sikake_01_02_models_vectors_copy[43];

NJS_TEX triple_spring_head_texcoords[114] = {
ASSET_cannons_core_rouge_speed_booster_ginja_models_uvs_01
};

GJS_ARRAY weapons_bed_cannons_core_rouge_speed_booster_ginja_models_vertex_arrays_01[4] = {
#include "assets/stg37D/cannons/core_rouge_speed_booster_ginja_models_vertex_arrays_01.inc"
    core_rouge_speed_booster_ginja_models_vertex_arrays_01_fields_0(shared_sikake_01_02_models_points_copy, shared_sikake_01_02_models_vectors_copy, triple_spring_head_texcoords),
};

GJS_MATERIAL weapons_bed_cannons_core_rouge_speed_booster_ginja_models_materials_01[10] = {
ASSET_cannons_core_rouge_speed_booster_ginja_models_materials_01
};

GJS_MATERIAL weapons_bed_cannons_core_rouge_speed_booster_ginja_models_materials_02[1] = {
ASSET_cannons_core_rouge_speed_booster_ginja_models_materials_02
};

GJS_MATERIAL weapons_bed_cannons_core_rouge_speed_booster_ginja_models_materials_03[1] = {
ASSET_cannons_core_rouge_speed_booster_ginja_models_materials_03
};

#define GX_INDEX111(v0,v1,v2) v0,v1,v2
Uint8 weapons_bed_cannons_core_rouge_speed_booster_ginja_models_mesh_sets_01_display_list[192] __attribute__((aligned(32))) = {
ASSET_cannons_core_rouge_speed_booster_ginja_models_mesh_sets_01_display_list
};

Uint8 weapons_bed_cannons_core_rouge_speed_booster_ginja_models_mesh_sets_01_display_list_01[96] __attribute__((aligned(32))) = {
ASSET_cannons_core_rouge_speed_booster_ginja_models_mesh_sets_01_display_list_01
};

Uint8 weapons_bed_cannons_core_rouge_speed_booster_ginja_models_mesh_sets_01_display_list_02[64] __attribute__((aligned(32))) = {
ASSET_cannons_core_rouge_speed_booster_ginja_models_mesh_sets_01_display_list_02
};

Uint8 weapons_bed_cannons_core_rouge_speed_booster_ginja_models_mesh_sets_01_display_list_03[128] __attribute__((aligned(32))) = {
ASSET_cannons_core_rouge_speed_booster_ginja_models_mesh_sets_01_display_list_03
};

GJS_MESHSET weapons_bed_cannons_core_rouge_speed_booster_ginja_models_mesh_sets_01[4] = {
#include "assets/stg37D/cannons_core_rouge_speed_booster_ginja_models_mesh_sets_01.inc"
    { cannons_core_rouge_speed_booster_ginja_models_mesh_sets_01_fields_0(weapons_bed_cannons_core_rouge_speed_booster_ginja_models_materials_01, weapons_bed_cannons_core_rouge_speed_booster_ginja_models_mesh_sets_01_display_list) },
    { cannons_core_rouge_speed_booster_ginja_models_mesh_sets_01_fields_1(weapons_bed_cannons_core_rouge_speed_booster_ginja_models_materials_02, weapons_bed_cannons_core_rouge_speed_booster_ginja_models_mesh_sets_01_display_list_01) },
    { cannons_core_rouge_speed_booster_ginja_models_mesh_sets_01_fields_2(NULL, weapons_bed_cannons_core_rouge_speed_booster_ginja_models_mesh_sets_01_display_list_02) },
    { cannons_core_rouge_speed_booster_ginja_models_mesh_sets_01_fields_3(weapons_bed_cannons_core_rouge_speed_booster_ginja_models_materials_03, weapons_bed_cannons_core_rouge_speed_booster_ginja_models_mesh_sets_01_display_list_03) },
};

GJS_MODEL SpringHead = {
#include "assets/stg37D/SpringHead.inc"
    SpringHead_fields_0(weapons_bed_cannons_core_rouge_speed_booster_ginja_models_vertex_arrays_01, NULL, weapons_bed_cannons_core_rouge_speed_booster_ginja_models_mesh_sets_01, NULL)
};

NJS_POINT3 weapons_bed_cannons_core_rouge_speed_booster_ginja_models_positions[38] = {
ASSET_cannons_core_rouge_speed_booster_ginja_models_positions
};

NJS_VECTOR weapons_bed_cannons_core_rouge_speed_booster_ginja_models_vectors[38] = {
ASSET_cannons_core_rouge_speed_booster_ginja_models_vectors
};

NJS_TEX weapons_bed_cannons_core_rouge_speed_booster_ginja_models_uvs_02[80] = {
ASSET_cannons_core_rouge_speed_booster_ginja_models_uvs_02
};

GJS_ARRAY weapons_bed_cannons_core_rouge_speed_booster_ginja_models_vertex_arrays_02[4] = {
#include "assets/stg37D/cannons/core_rouge_speed_booster_ginja_models_vertex_arrays_02.inc"
    core_rouge_speed_booster_ginja_models_vertex_arrays_02_fields_0(weapons_bed_cannons_core_rouge_speed_booster_ginja_models_positions, weapons_bed_cannons_core_rouge_speed_booster_ginja_models_vectors, weapons_bed_cannons_core_rouge_speed_booster_ginja_models_uvs_02),
};

GJS_MATERIAL weapons_bed_cannons_core_rouge_speed_booster_ginja_models_materials_04[10] = {
ASSET_cannons_core_rouge_speed_booster_ginja_models_materials_04
};

GJS_MATERIAL weapons_bed_cannons_core_rouge_speed_booster_ginja_models_materials_05[1] = {
ASSET_cannons_core_rouge_speed_booster_ginja_models_materials_05
};

GJS_MATERIAL weapons_bed_cannons_core_rouge_speed_booster_ginja_models_materials_06[1] = {
ASSET_cannons_core_rouge_speed_booster_ginja_models_materials_06
};

Uint8 weapons_bed_cannons_core_rouge_speed_booster_ginja_models_mesh_sets_02_display_list[288] __attribute__((aligned(32))) = {
ASSET_cannons_core_rouge_speed_booster_ginja_models_mesh_sets_02_display_list
};

Uint8 weapons_bed_cannons_core_rouge_speed_booster_ginja_models_mesh_sets_02_display_list_01[96] __attribute__((aligned(32))) = {
ASSET_cannons_core_rouge_speed_booster_ginja_models_mesh_sets_02_display_list_01
};

Uint8 weapons_bed_cannons_core_rouge_speed_booster_ginja_models_mesh_sets_02_display_list_02[32] __attribute__((aligned(32))) = {
ASSET_cannons_core_rouge_speed_booster_ginja_models_mesh_sets_02_display_list_02
};

GJS_MESHSET weapons_bed_cannons_core_rouge_speed_booster_ginja_models_mesh_sets_02[3] = {
#include "assets/stg37D/cannons_core_rouge_speed_booster_ginja_models_mesh_sets_02.inc"
    { cannons_core_rouge_speed_booster_ginja_models_mesh_sets_02_fields_0(weapons_bed_cannons_core_rouge_speed_booster_ginja_models_materials_04, weapons_bed_cannons_core_rouge_speed_booster_ginja_models_mesh_sets_02_display_list) },
    { cannons_core_rouge_speed_booster_ginja_models_mesh_sets_02_fields_1(weapons_bed_cannons_core_rouge_speed_booster_ginja_models_materials_05, weapons_bed_cannons_core_rouge_speed_booster_ginja_models_mesh_sets_02_display_list_01) },
    { cannons_core_rouge_speed_booster_ginja_models_mesh_sets_02_fields_2(weapons_bed_cannons_core_rouge_speed_booster_ginja_models_materials_06, weapons_bed_cannons_core_rouge_speed_booster_ginja_models_mesh_sets_02_display_list_02) },
};

GJS_MODEL SpringBase = {
#include "assets/stg37D/SpringBase.inc"
    SpringBase_fields_0(weapons_bed_cannons_core_rouge_speed_booster_ginja_models_vertex_arrays_02, NULL, weapons_bed_cannons_core_rouge_speed_booster_ginja_models_mesh_sets_02, NULL)
};

NJS_TEXLIST *weapons_bed_speed_booster_ginja_models_texture_list_table[2] = { &SpringTextures, NULL };

CCL_INFO SpringCollision[1] = {
ASSET_SpringCollision
};

f32 SpringStiffness =
ASSET_SpringStiffness
;
f32 SpringImpulse =
ASSET_SpringImpulse
;
f32 SpringDamping =
ASSET_SpringDamping
;


/** Shared triple spring and forward dash pad behavior, including how each launcher handles repeat contact. */
#include "OBJECT/bulk_families_local.h"
#define TRIPLE_SPRING_ZERO 0.0f
/** Pull the player toward the spring head before starting a thirty-frame launch. */
void LaunchPlayer(Task *task, s8 player)
{
    TaskWork *work = task->twp;
    Vec3 velocity = {0.0f, 5.0f, 0.0f};
    Ang3 angle;
    Vec3 position;
    GetPlayerTransformHistory(player, 0, &position, 0);
    njPushMatrixEx();
    njUnitMatrix(0);
    njTranslateEx(&work->pos);
    njRotateZ(0, work->ang.z);
    njRotateX(0, work->ang.x);
    njRotateY(0, work->ang.y);
    njPushMatrixEx();
    njInvertMatrix(0);
    njCalcPoint(0, &position, &position);
    position.z = 8.0f + 0.3f * (position.z - 8.0f);
    position.y += 5.0f;
    njPopMatrixEx();
    njCalcPoint(0, &position, &position);
    njPopMatrixEx();
    SetPlayerPositionWithHistory(player, position.x, position.y, position.z);
    velocity.y += work->scl.x;
    angle.x = work->ang.x;
    angle.y = work->ang.y + 0x8000;
    angle.z = work->ang.z;
    SetPlayerTimedLaunch(player, &velocity, &angle, 30);
    SE_Call(0x1000, 0, 0, 0);
    SetPlayerRumble(player, 4, 15, 0);
}

typedef struct {
    f32 speed;
    f32 displacement;
    u8 cooldown[2];
} LaunchState;

size_assert(LaunchState, 12);
static_assert(OFFSET_OF(LaunchState, cooldown) == 8);
#define LAUNCH_STATE(tp) ((LaunchState *)(tp)->mwp)

extern CCL_INFO SpringCollision[1];
extern NJS_TEXLIST SpringTextures;
extern GJS_MODEL SpringBase;
extern GJS_MODEL SpringHead;
extern f32 SpringImpulse;
extern f32 SpringDamping;
extern f32 SpringStiffness;
f32 fabsf(f32);
void DestroyTripleSpring(task *);
void UpdateTripleSpring(task *);
void DrawTripleSpring(task *);
// Allocate the spring's motion state and register its collision shape when the placement is in range.
void TripleSpring(Task *task)
{
    TaskWork *work = task->twp;
    if (!CheckRangeOut(task)) {
        task->mwp = (motionwk *)syCalloc(1, sizeof(LaunchState));
        if (LAUNCH_STATE(task)) {
            task->disp = DrawTripleSpring;
            task->exec = UpdateTripleSpring;
            task->dest = DestroyTripleSpring;
            work->smode = 0;
            CCL_Init(task, SpringCollision, 1, 4);
            work->cwp->flag |= 0x40;
            LAUNCH_STATE(task)->speed = TRIPLE_SPRING_ZERO;
            LAUNCH_STATE(task)->displacement = TRIPLE_SPRING_ZERO;
        }
    }
}

void DestroyTripleSpring(Task *task)
{
    syFree(LAUNCH_STATE(task));
    task->mwp = 0;
}
/** Rearm each player after a break in contact and damp the spring head toward rest. */
void UpdateTripleSpring(Task *task)
{
    Task *hit;
    int player;
    int i;
    if (!CheckRangeOut(task)) {
        hit = CCL_IsHitPlayer(task);
        if (hit) {
            player = IsThisTaskPlayer(hit);
            if (player >= 0) {
                LaunchState *state = LAUNCH_STATE(task);
                if (state->cooldown[player] == 0) {
                    LAUNCH_STATE(task)->speed = SpringImpulse;
                    LAUNCH_STATE(task)->displacement = TRIPLE_SPRING_ZERO;
                    LaunchPlayer(task, (s8)player);
                }
                state = LAUNCH_STATE(task);
                state->cooldown[player] = 10;
            }
        }
        for (i = 0; i < 2; ++i) {
            u8 *timer = &LAUNCH_STATE(task)->cooldown[i];
            if (*timer) {
                --*timer;
            }
        }
        CCL_Entry(task);
        LAUNCH_STATE(task)->speed = SpringDamping * (LAUNCH_STATE(task)->speed - LAUNCH_STATE(task)->displacement * SpringStiffness);
        LAUNCH_STATE(task)->displacement += LAUNCH_STATE(task)->speed;
    }
}
// Draw the fixed base and offset the head by the magnitude of the spring displacement.
void DrawTripleSpring(Task *task)
{
    TaskWork *work = task->twp;
    float offset;
    njSetTexture(&SpringTextures);
    njPushMatrixEx();
    njTranslateEx(&work->pos);
    njRotateZ(0, work->ang.z);
    njRotateX(0, work->ang.x);
    njRotateY(0, work->ang.y);
    gjDrawModel(&SpringBase);
    offset = fabsf(LAUNCH_STATE(task)->displacement);
    njTranslate(0, TRIPLE_SPRING_ZERO, offset, offset);
    gjDrawModel(&SpringHead);
    njPopMatrixEx();
}
