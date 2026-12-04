/** Explosive barrels that can be broken by the player or a stage message. */
#include <samt/core.h>
#include <samt/sonic/c_colli.h>
#include <samt/sonic/task.h>

extern CCL_INFO sky_rail_miu_scene_models_collision_shapes;

s32 CheckRangeOut(task *tp);
void *RegisterStageMessagePoint(s32 value, NJS_POINT3 **destination);
void *UnregisterStageMessagePoint(NJS_POINT3 **destination);
void ObjectDrmcnDisp(task *tp);
void ObjectDrmcnExec(task *tp);
void ObjectDrmcnDest(task *tp);

/** Registers the barrel for stage messages until it is destroyed. */
void ObjectDrmcn(task *tp)
{
    taskwk *work = tp->twp;

    if (CheckRangeOut(tp))
        return;

    tp->disp = ObjectDrmcnDisp;
    tp->exec = ObjectDrmcnExec;
    tp->dest = ObjectDrmcnDest;
    work->smode = 0;
    CCL_Init(tp, &sky_rail_miu_scene_models_collision_shapes, 1, CID_OBJECT);
    RegisterStageMessagePoint(work->ang.z & 31, (NJS_POINT3 **)&work->scl.x);
    work->btimer = 0;
}

void ObjectDrmcnDest(task *tp)
{
    taskwk *work = tp->twp;

    if (work->cwp)
        UnregisterStageMessagePoint((NJS_POINT3 **)&work->scl.x);
}

#include <OBJECT/ef_crash3D.h>
#include <MAIN/late_model_draw_local.h>
#include <samt/ninja/njmatrix.h>
#include <samt/ninja/njtexture.h>
#include <common/phase_particle_api.h>
#include <samt/sonic/c_colli.h>
#include <samt/sonic/task.h>
#include <stdlib.h>

static_assert(sizeof(ExplosionPiece_t) == 0x20);

extern ExplosionPiece_t sky_rail_miu_scene_models_explosion_pieces[];
extern NJS_TEXLIST sky_rail_miu_scene_models_texture_list_1;
extern GJS_MODEL sky_rail_miu_scene_models_geometry_model;

s32 CheckRangeOut(task *tp);
s32 player_attacks_task(task *object, task *target);
void AddScore(s32 score);
void DeadOut(task *tp);
void EnemyBounceAttackingPlayer(s32 player);
void PlayImpact(u32 kind, const NJS_POINT3 *position);

/** Breaks the barrel when hit by a player or signaled by the stage. */
void ObjectDrmcnExec(task *tp)
{
    taskwk *work = tp->twp;
    NJS_POINT3 position;
    NJS_VECTOR velocity;
    NJS_POINT3 burst;
    s32 index;

    if (CheckRangeOut(tp))
        return;

    if (work->btimer) {
        position = work->pos;
        velocity.x = 0.0f;
        velocity.y = 0.5f;
        velocity.z = 0.0f;

        if (work->btimer == 2)
            CreateExplosionEffect(&position, work->ang.y, sky_rail_miu_scene_models_explosion_pieces, 6,
                                          0.9f, 0.5f, work->pos.y - 10000.0f, &velocity);

        if (work->btimer > 4) {
            if (tp->ocp)
                DeadOut(tp);
            else
                FreeTask(tp);
        }
        ++work->btimer;
    } else {
        /* The factory registers this scale slot as the incoming message point. */
        if (((work->cwp->flag & 1) && player_attacks_task(tp, work->cwp->hit_cwp->mytask)) ||
            *(NJS_POINT3 *const *)&work->scl.x) {
            burst = work->pos;
            burst.y += 10.0f;
            for (index = 0; index < 17; ++index) {
                AL_CreateSphericalParticleBurst(&burst,
                                                6.0f + 3.0f * ((1.0f / 32768.0f) * (f32)rand()),
                                                1.0f + 0.7f * ((1.0f / 32768.0f) * (f32)rand()),
                                                3.0f + 4.0f * ((1.0f / 32768.0f) * (f32)rand()));
            }
            work->btimer = 1;
            AddScore(20);
            EnemyBounceAttackingPlayer(0);
            PlayImpact(0, &work->pos);
        }
    }
    CCL_Entry(tp);
}

void ObjectDrmcnDisp(task *tp)
{
    taskwk *work = tp->twp;

    njSetTexture(&sky_rail_miu_scene_models_texture_list_1);
    njPushMatrix(NULL);
    njTranslateV(NULL, &work->pos);
    njRotateY(NULL, work->ang.y);
    late_DrawModel(&sky_rail_miu_scene_models_geometry_model);
    njPopMatrix(1);
}

#include "assets/stg06D/miu_scene_models.inc"

#include "assets/stg06D/miu_scene_models_materials.inc"

#include "OBJECT/chunk_geometry.h"
#include "samt/ninja/gjmodel.h"

#define GX_PRIMITIVE(command,count) command, ((count)>>8)&255, (count)&255

typedef struct CnkDiffuseStream10 {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[10];
    Uint32 end;
} CnkDiffuseStream10;
size_assert(CnkDiffuseStream10, 172);

typedef struct CnkDiffuseStream24 {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[24];
    Uint32 end;
} CnkDiffuseStream24;
size_assert(CnkDiffuseStream24, 396);


char sky_rail_miu32_ms001_label_1[12] __attribute__((aligned(4))) = "miu32_ms001";

char sky_rail_miu64_loco004_label_1[14] __attribute__((aligned(4))) = "miu64_loco004";

char sky_rail_miu64_mo004_label_1[12] __attribute__((aligned(4))) = "miu64_mo004";

char sky_rail_miu64_mo014_label_1[12] __attribute__((aligned(4))) = "miu64_mo014";

char sky_rail_pum32_1_label_2[8] __attribute__((aligned(4))) = "pum32_1";

NJS_TEXNAME sky_rail_miu_scene_models_texture_list_1_names[5] = { { sky_rail_miu32_ms001_label_1, 0x0u, 0x0u }, { sky_rail_miu64_loco004_label_1, 0x0u, 0x0u }, { sky_rail_miu64_mo004_label_1, 0x0u, 0x0u }, { sky_rail_miu64_mo014_label_1, 0x0u, 0x0u }, { sky_rail_pum32_1_label_2, 0x0u, 0x0u } };

NJS_TEXLIST sky_rail_miu_scene_models_texture_list_1 = { sky_rail_miu_scene_models_texture_list_1_names, 5 };

NJS_POINT3 sky_rail_miu_scene_models_points[68] = {
ASSET_sky_rail_miu_scene_models_points
};

Uint32 sky_rail_miu_scene_models_geometry_model_vertex_arrays_2_components[68] = {
ASSET_sky_rail_miu_scene_models_geometry_model_vertex_arrays_2_components
};

NJS_TEX sky_rail_miu_scene_models_textures[100] = {
ASSET_sky_rail_miu_scene_models_textures
};

GJS_ARRAY sky_rail_miu_scene_models_geometry_model_vertex_arrays[4] = {
#include "assets/stg06D/miu_scene_models_geometry_model_vertex_arrays.inc"
    { miu_scene_models_geometry_model_vertex_arrays_fields_0(sky_rail_miu_scene_models_points) },
    { miu_scene_models_geometry_model_vertex_arrays_fields_1(sky_rail_miu_scene_models_geometry_model_vertex_arrays_2_components) },
    { miu_scene_models_geometry_model_vertex_arrays_fields_2(sky_rail_miu_scene_models_textures) },
    { miu_scene_models_geometry_model_vertex_arrays_fields_3(NULL) },
};

GJS_MATERIAL sky_rail_miu_scene_models_geometry_materials_1[10] = {
ASSET_sky_rail_miu_scene_models_geometry_materials_1
};

GJS_MATERIAL sky_rail_miu_scene_models_geometry_materials_2[1] = {
ASSET_sky_rail_miu_scene_models_geometry_materials_2
};

GJS_MATERIAL sky_rail_miu_scene_models_geometry_materials_3[1] = {
ASSET_sky_rail_miu_scene_models_geometry_materials_3
};

GJS_MATERIAL sky_rail_miu_scene_models_geometry_materials_4[1] = {
ASSET_sky_rail_miu_scene_models_geometry_materials_4
};

#define GX_INDEX111(v0,v1,v2) v0,v1,v2
Uint8 sky_rail_miu_scene_models_geometry_meshes_1_1_display_list[192] __attribute__((aligned(32))) = {
ASSET_sky_rail_miu_scene_models_geometry_meshes_1_1_display_list
};

Uint8 sky_rail_miu_scene_models_geometry_meshes_1_2_display_list[64] __attribute__((aligned(32))) = {
ASSET_sky_rail_miu_scene_models_geometry_meshes_1_2_display_list
};

Uint8 sky_rail_miu_scene_models_geometry_meshes_1_3_display_list[96] __attribute__((aligned(32))) = {
ASSET_sky_rail_miu_scene_models_geometry_meshes_1_3_display_list
};

Uint8 sky_rail_miu_scene_models_geometry_meshes_1_4_display_list[32] __attribute__((aligned(32))) = {
ASSET_sky_rail_miu_scene_models_geometry_meshes_1_4_display_list
};

GJS_MESHSET sky_rail_miu_scene_models_geometry_meshes_1[4] = {
#include "assets/stg06D/sky_rail_miu_scene_models_geometry_meshes_1.inc"
    { sky_rail_miu_scene_models_geometry_meshes_1_fields_0(sky_rail_miu_scene_models_geometry_materials_1, sky_rail_miu_scene_models_geometry_meshes_1_1_display_list) },
    { sky_rail_miu_scene_models_geometry_meshes_1_fields_1(sky_rail_miu_scene_models_geometry_materials_2, sky_rail_miu_scene_models_geometry_meshes_1_2_display_list) },
    { sky_rail_miu_scene_models_geometry_meshes_1_fields_2(sky_rail_miu_scene_models_geometry_materials_3, sky_rail_miu_scene_models_geometry_meshes_1_3_display_list) },
    { sky_rail_miu_scene_models_geometry_meshes_1_fields_3(sky_rail_miu_scene_models_geometry_materials_4, sky_rail_miu_scene_models_geometry_meshes_1_4_display_list) },
};

GJS_MATERIAL sky_rail_miu_scene_models_geometry_materials_5[10] = {
ASSET_sky_rail_miu_scene_models_geometry_materials_5
};

Uint8 sky_rail_miu_scene_models_geometry_meshes_2_1_display_list[32] __attribute__((aligned(32))) = {
ASSET_sky_rail_miu_scene_models_geometry_meshes_2_1_display_list
};

GJS_MESHSET sky_rail_miu_scene_models_geometry_meshes_2[1] = {
#include "assets/stg06D/sky_rail_miu_scene_models_geometry_meshes_2.inc"
    { sky_rail_miu_scene_models_geometry_meshes_2_fields_0(sky_rail_miu_scene_models_geometry_materials_5, sky_rail_miu_scene_models_geometry_meshes_2_1_display_list) },
};

GJS_MODEL sky_rail_miu_scene_models_geometry_model = {
#include "assets/stg06D/sky_rail_miu_scene_models_geometry_model.inc"
    sky_rail_miu_scene_models_geometry_model_fields_0(sky_rail_miu_scene_models_geometry_model_vertex_arrays, NULL, sky_rail_miu_scene_models_geometry_meshes_1, sky_rail_miu_scene_models_geometry_meshes_2)
};

NJS_TEXNAME sky_rail_miu_scene_models_texture_list_2_names[2] = { { sky_rail_miu64_loco004_label_1, 0x0u, 0x0u }, { sky_rail_pum32_1_label_2, 0x0u, 0x0u } };

NJS_TEXLIST sky_rail_miu_scene_models_texture_list_2 = { sky_rail_miu_scene_models_texture_list_2_names, 2 };

Sint16 sky_rail_miu_scene_models_chunk_model_1_polygon_list[98] = {
ASSET_sky_rail_miu_scene_models_chunk_model_1_polygon_list
};

CnkDiffuseStream24 sky_rail_miu_scene_models_vertex_list_1 = {
ASSET_sky_rail_miu_scene_models_vertex_list_1
};

NJS_CNK_MODEL sky_rail_miu_scene_models_chunk_model_1 = {
#include "assets/stg06D/sky_rail_miu_scene_models_chunk_model_1.inc"
    sky_rail_miu_scene_models_chunk_model_1_fields_0((Sint32*)&sky_rail_miu_scene_models_vertex_list_1, sky_rail_miu_scene_models_chunk_model_1_polygon_list)
};

NJS_TEXNAME sky_rail_miu_scene_models_texture_list_3_names[4] = { { sky_rail_miu64_loco004_label_1, 0x0u, 0x0u }, { sky_rail_miu64_mo004_label_1, 0x0u, 0x0u }, { sky_rail_miu64_mo014_label_1, 0x0u, 0x0u }, { sky_rail_pum32_1_label_2, 0x0u, 0x0u } };

NJS_TEXLIST sky_rail_miu_scene_models_texture_list_3 = { sky_rail_miu_scene_models_texture_list_3_names, 4 };

Sint16 sky_rail_miu_scene_models_chunk_model_2_polygon_list[58] = {
ASSET_sky_rail_miu_scene_models_chunk_model_2_polygon_list
};

CnkDiffuseStream10 sky_rail_miu_scene_models_vertex_list_2 = {
ASSET_sky_rail_miu_scene_models_vertex_list_2
};

NJS_CNK_MODEL sky_rail_miu_scene_models_chunk_model_2 = {
#include "assets/stg06D/sky_rail_miu_scene_models_chunk_model_2.inc"
    sky_rail_miu_scene_models_chunk_model_2_fields_0((Sint32*)&sky_rail_miu_scene_models_vertex_list_2, sky_rail_miu_scene_models_chunk_model_2_polygon_list)
};


#include "OBJECT/ef_crash3D.h"
#include "samt/sonic/c_colli/ccl_info.h"

size_assert(CCL_INFO, 0x30);
size_assert(ExplosionPiece_t, 0x20);

NJS_TEXLIST *sky_rail_miu_scene_models_texture_lists[4] = {
#include "assets/stg06D/sky_rail_miu_scene_models_texture_lists.inc"
    sky_rail_miu_scene_models_texture_lists_fields_0(&sky_rail_miu_scene_models_texture_list_1, &sky_rail_miu_scene_models_texture_list_2, &sky_rail_miu_scene_models_texture_list_3),
};

CCL_INFO sky_rail_miu_scene_models_collision_shapes = {
ASSET_sky_rail_miu_scene_models_collision_shapes
};

ExplosionPiece_t sky_rail_miu_scene_models_explosion_pieces[6] = {
#include "assets/stg06D/sky_rail_miu_scene_models_explosion_pieces.inc"
sky_rail_miu_scene_models_explosion_pieces_fields_0(&sky_rail_miu_scene_models_texture_list_2, &sky_rail_miu_scene_models_chunk_model_1, &sky_rail_miu_scene_models_texture_list_3, &sky_rail_miu_scene_models_chunk_model_2, &sky_rail_miu_scene_models_texture_list_3, &sky_rail_miu_scene_models_chunk_model_2, &sky_rail_miu_scene_models_texture_list_3, &sky_rail_miu_scene_models_chunk_model_2, &sky_rail_miu_scene_models_texture_list_3, &sky_rail_miu_scene_models_chunk_model_2, &sky_rail_miu_scene_models_texture_list_3, &sky_rail_miu_scene_models_chunk_model_2)
};
