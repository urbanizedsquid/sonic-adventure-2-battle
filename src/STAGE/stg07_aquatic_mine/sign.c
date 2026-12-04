/** Aquatic Mine signs and a breakable switch that changes the stage's linked state. */
#include <samt/core.h>
#include <samt/ninja/gjmodel.h>
#include <samt/ninja/njtexture.h>
#include <samt/sonic/c_colli.h>
#include <samt/sonic/task.h>

extern NJS_TEXLIST aquatic_mine_ginja_scenery_objects_texture_list;
extern GJS_OBJECT aquatic_mine_ginja_scenery_objects_geometry_object_2;

int InitializeContactModel(task *tp, NJS_TEXLIST *textures, GJS_MODEL *model, CCL_INFO *collision,
                           int collisionCount, int options);

void ObjectSign(task *tp)
{
    InitializeContactModel(tp, &aquatic_mine_ginja_scenery_objects_texture_list, aquatic_mine_ginja_scenery_objects_geometry_object_2.model, NULL, 0, 4);
}

#include <MAIN/player_lifecycle_local.h>
#include <OBJECT/ef_crash3D.h>
#include <common/fragment_collapse.h>

extern CCL_INFO aquatic_mine_mine_debris_textures_and_collision_collision_shapes[1];
extern ExplosionPiece_t aquatic_mine_mine_debris_textures_and_collision_explosion_pieces[6];

void EnemyBounceAttackingPlayer(s32);
void PlayImpact(s32 kind, NJS_POINT3 *position);
void MineBreakableSwitchDestroy(task *tp);
void MineBreakableSwitchUpdate(task *tp);
void MineBreakableSwitchDisplay(task *tp);

/* DRMCN reuses the first scale slot for a borrowed switch point. */
#define DRUM_SWITCH_POINT(work) ((NJS_POINT3 **)&(work)->scl.x)

void MineBreakableSwitchInit(task *tp)
{
    taskwk *work = tp->twp;

    if (CheckRangeOut(tp) == 0) {
        tp->disp = MineBreakableSwitchDisplay;
        tp->exec = MineBreakableSwitchUpdate;
        tp->dest = MineBreakableSwitchDestroy;
        work->smode = 0;
        CCL_Init(tp, aquatic_mine_mine_debris_textures_and_collision_collision_shapes, 1, 4);
        RegisterStageMessagePoint(work->ang.z & 31, DRUM_SWITCH_POINT(work));
        work->btimer = 0;
    }
}

void MineBreakableSwitchDestroy(task *tp)
{
    taskwk *work = tp->twp;

    if (work->cwp) {
        UnregisterStageMessagePoint(DRUM_SWITCH_POINT(work));
    }
}

/** Signals linked stage objects when the switch breaks and then removes its collision. */
void MineBreakableSwitchUpdate(task *tp)
{
    taskwk *work = tp->twp;

    if (CheckRangeOut(tp) == 0) {
        if (work->btimer) {
            NJS_POINT3 position = work->pos;
            NJS_VECTOR velocity;

            velocity.x = 0.0f;
            velocity.y = 0.5f;
            velocity.z = 0.0f;
            if (work->btimer == 2) {
                CreateExplosionEffect(&position, work->ang.y, aquatic_mine_mine_debris_textures_and_collision_explosion_pieces,
                    6, 0.9f, 0.5f, work->pos.y - 10000.0f, &velocity);
            }
            if (work->btimer > 4) {
                if (tp->ocp)
                    DeadOut(tp);
                else
                    FreeTask(tp);
            }
            ++work->btimer;
        } else {
            colliwk *collision = work->cwp;

            if (((collision->flag & 1) && player_attacks_task(tp, collision->hit_cwp->mytask))
                || *DRUM_SWITCH_POINT(work)) {
                NJS_POINT3 position = work->pos;
                int i;

                position.y += 10.0f;
                for (i = 0; i < 17; ++i) {
                    AL_CreateSphericalParticleBurst(&position,
                        6.0f + 3.0f * (0.000030517578125f * (float)rand()),
                        1.0f + 0.7f * (0.000030517578125f * (float)rand()),
                        3.0f + 4.0f * (0.000030517578125f * (float)rand()));
                }
                work->btimer = 1;
                EnemyBounceAttackingPlayer(0);
                AddScore(20);
                PlayImpact(0, &work->pos);
            }
            CCL_Entry(tp);
        }
    }
}

#include <samt/core.h>
#include <samt/sonic/task.h>
#include <samt/ninja/njmatrix.h>
#include <samt/ninja/njtexture.h>
#include <samt/ninja/gjmodel.h>

void late_DrawModel(GJS_MODEL *);

extern NJS_TEXLIST aquatic_mine_miu_loco004_models_texture_list_1;
extern GJS_MODEL aquatic_mine_miu_loco004_models_geometry_model;

void MineBreakableSwitchDisplay(task *tp)
{
    taskwk *work = tp->twp;

    njSetTexture(&aquatic_mine_miu_loco004_models_texture_list_1);
    njPushMatrix(NULL);
    njTranslateV(NULL, &work->pos);
    njRotateY(NULL, work->ang.y);
    late_DrawModel(&aquatic_mine_miu_loco004_models_geometry_model);
    njPopMatrix(1);
}

#include "assets/stg07D/miu_loco004_models.inc"

#include "OBJECT/chunk_geometry.h"
#include "samt/ninja/gjmodel.h"

#define GX_PRIMITIVE(command,count) command, ((count)>>8)&255, (count)&255
#define CNK_COLOR32(argb) (((argb)>>16)&65535),((argb)&65535)
#define CNK_VERTEX_UV(index,u,v) (index),(u),(v)

typedef struct {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[24];
    Uint32 end;
} CnkDiffuseStream24;
size_assert(CnkDiffuseStream24, 396);

typedef struct {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[10];
    Uint32 end;
} CnkDiffuseStream10;
size_assert(CnkDiffuseStream10, 172);

extern char aquatic_mine_miu64_loco004_label_1[14];
extern char aquatic_mine_miu64_mo014_label_2[12];
extern char aquatic_mine_miu64_ms003_label_2[12];
extern char aquatic_mine_pum32_1_label_1[8];
extern NJS_TEXNAME aquatic_mine_miu_loco004_models_texture_list_1_names[4];
extern NJS_TEXLIST aquatic_mine_miu_loco004_models_texture_list_1;
extern NJS_POINT3 aquatic_mine_miu_loco004_models_points[65];
extern Uint32 aquatic_mine_miu_loco004_models_geometry_model_vertex_arrays_2_components[65];
extern NJS_TEX aquatic_mine_miu_loco004_models_textures[100];
extern GJS_ARRAY aquatic_mine_miu_loco004_models_geometry_model_vertex_arrays[4];
extern GJS_MATERIAL aquatic_mine_miu_loco004_models_geometry_materials_1[10];
extern GJS_MATERIAL aquatic_mine_miu_loco004_models_geometry_materials_2[1];
extern GJS_MATERIAL aquatic_mine_miu_loco004_models_geometry_materials_3[1];
extern GJS_MATERIAL aquatic_mine_miu_loco004_models_geometry_materials_4[1];
extern Uint8 aquatic_mine_miu_loco004_models_geometry_meshes_1_display_list[64];
extern Uint8 aquatic_mine_miu_loco004_models_geometry_meshes_2_display_list[192];
extern Uint8 aquatic_mine_miu_loco004_models_geometry_meshes_3_display_list[128];
extern Uint8 aquatic_mine_miu_loco004_models_geometry_meshes_4_display_list[96];
extern GJS_MESHSET aquatic_mine_miu_loco004_models_geometry_meshes[4];
extern GJS_MODEL aquatic_mine_miu_loco004_models_geometry_model;
extern NJS_TEXNAME aquatic_mine_miu_loco004_models_texture_list_2_names[2];
extern NJS_TEXLIST aquatic_mine_miu_loco004_models_texture_list_2;
extern Sint16 aquatic_mine_miu_loco004_models_chunk_model_1_polygon_list[97];
extern CnkDiffuseStream24 aquatic_mine_miu_loco004_models_vertex_list_1;
extern NJS_CNK_MODEL aquatic_mine_miu_loco004_models_chunk_model_1;
extern NJS_TEXNAME aquatic_mine_miu_loco004_models_texture_list_3_names[1];
extern NJS_TEXLIST aquatic_mine_miu_loco004_models_texture_list_3;
extern Sint16 aquatic_mine_miu_loco004_models_chunk_model_2_polygon_list[57];
extern CnkDiffuseStream10 aquatic_mine_miu_loco004_models_vertex_list_2;
extern NJS_CNK_MODEL aquatic_mine_miu_loco004_models_chunk_model_2;

char aquatic_mine_miu64_loco004_label_1[14] __attribute__((aligned(4))) = "miu64_loco004";

char aquatic_mine_miu64_mo014_label_2[12] __attribute__((aligned(4))) = "miu64_mo014";

char aquatic_mine_miu64_ms003_label_2[12] __attribute__((aligned(4))) = "miu64_ms003";

char aquatic_mine_pum32_1_label_1[8] __attribute__((aligned(4))) = "pum32_1";

NJS_TEXNAME aquatic_mine_miu_loco004_models_texture_list_1_names[4] = {
#include "assets/stg07D/aquatic_mine_miu_loco004_models_texture_list_1_names.inc"
    { aquatic_mine_miu_loco004_models_texture_list_1_names_fields_0(aquatic_mine_miu64_loco004_label_1) },
    { aquatic_mine_miu_loco004_models_texture_list_1_names_fields_1(aquatic_mine_miu64_mo014_label_2) },
    { aquatic_mine_miu_loco004_models_texture_list_1_names_fields_2(aquatic_mine_miu64_ms003_label_2) },
    { aquatic_mine_miu_loco004_models_texture_list_1_names_fields_3(aquatic_mine_pum32_1_label_1) },
};

NJS_TEXLIST aquatic_mine_miu_loco004_models_texture_list_1 = {
#include "assets/stg07D/aquatic_mine_miu_loco004_models_texture_list_1.inc"
    aquatic_mine_miu_loco004_models_texture_list_1_fields_0(aquatic_mine_miu_loco004_models_texture_list_1_names)
};

NJS_POINT3 aquatic_mine_miu_loco004_models_points[65] = {
ASSET_aquatic_mine_miu_loco004_models_points
};

Uint32 aquatic_mine_miu_loco004_models_geometry_model_vertex_arrays_2_components[65] = {
ASSET_aquatic_mine_miu_loco004_models_geometry_model_vertex_arrays_2_components
};

NJS_TEX aquatic_mine_miu_loco004_models_textures[100] = {
ASSET_aquatic_mine_miu_loco004_models_textures
};

GJS_ARRAY aquatic_mine_miu_loco004_models_geometry_model_vertex_arrays[4] = {
#include "assets/stg07D/aquatic/mine_miu_loco004_models_geometry_model_vertex_arrays.inc"
    mine_miu_loco004_models_geometry_model_vertex_arrays_fields_0(aquatic_mine_miu_loco004_models_points, aquatic_mine_miu_loco004_models_geometry_model_vertex_arrays_2_components, aquatic_mine_miu_loco004_models_textures),
};

GJS_MATERIAL aquatic_mine_miu_loco004_models_geometry_materials_1[10] = {
ASSET_aquatic_mine_miu_loco004_models_geometry_materials_1
};

GJS_MATERIAL aquatic_mine_miu_loco004_models_geometry_materials_2[1] = {
ASSET_aquatic_mine_miu_loco004_models_geometry_materials_2
};

GJS_MATERIAL aquatic_mine_miu_loco004_models_geometry_materials_3[1] = {
ASSET_aquatic_mine_miu_loco004_models_geometry_materials_3
};

GJS_MATERIAL aquatic_mine_miu_loco004_models_geometry_materials_4[1] = {
ASSET_aquatic_mine_miu_loco004_models_geometry_materials_4
};

#define GX_INDEX111(v0,v1,v2) v0,v1,v2
Uint8 aquatic_mine_miu_loco004_models_geometry_meshes_1_display_list[64] __attribute__((aligned(32))) = {
ASSET_aquatic_mine_miu_loco004_models_geometry_meshes_1_display_list
};

Uint8 aquatic_mine_miu_loco004_models_geometry_meshes_2_display_list[192] __attribute__((aligned(32))) = {
ASSET_aquatic_mine_miu_loco004_models_geometry_meshes_2_display_list
};

Uint8 aquatic_mine_miu_loco004_models_geometry_meshes_3_display_list[128] __attribute__((aligned(32))) = {
ASSET_aquatic_mine_miu_loco004_models_geometry_meshes_3_display_list
};

Uint8 aquatic_mine_miu_loco004_models_geometry_meshes_4_display_list[96] __attribute__((aligned(32))) = {
ASSET_aquatic_mine_miu_loco004_models_geometry_meshes_4_display_list
};

GJS_MESHSET aquatic_mine_miu_loco004_models_geometry_meshes[4] = {
#include "assets/stg07D/aquatic_mine_miu_loco004_models_geometry_meshes.inc"
    { aquatic_mine_miu_loco004_models_geometry_meshes_fields_0(aquatic_mine_miu_loco004_models_geometry_materials_1, aquatic_mine_miu_loco004_models_geometry_meshes_1_display_list) },
    { aquatic_mine_miu_loco004_models_geometry_meshes_fields_1(aquatic_mine_miu_loco004_models_geometry_materials_2, aquatic_mine_miu_loco004_models_geometry_meshes_2_display_list) },
    { aquatic_mine_miu_loco004_models_geometry_meshes_fields_2(aquatic_mine_miu_loco004_models_geometry_materials_3, aquatic_mine_miu_loco004_models_geometry_meshes_3_display_list) },
    { aquatic_mine_miu_loco004_models_geometry_meshes_fields_3(aquatic_mine_miu_loco004_models_geometry_materials_4, aquatic_mine_miu_loco004_models_geometry_meshes_4_display_list) },
};

GJS_MODEL aquatic_mine_miu_loco004_models_geometry_model = {
#include "assets/stg07D/aquatic_mine_miu_loco004_models_geometry_model.inc"
    aquatic_mine_miu_loco004_models_geometry_model_fields_0(aquatic_mine_miu_loco004_models_geometry_model_vertex_arrays, NULL, aquatic_mine_miu_loco004_models_geometry_meshes, NULL)
};

NJS_TEXNAME aquatic_mine_miu_loco004_models_texture_list_2_names[2] = {
#include "assets/stg07D/aquatic_mine_miu_loco004_models_texture_list_2_names.inc"
    { aquatic_mine_miu_loco004_models_texture_list_2_names_fields_0(aquatic_mine_miu64_loco004_label_1) },
    { aquatic_mine_miu_loco004_models_texture_list_2_names_fields_1(aquatic_mine_pum32_1_label_1) },
};

NJS_TEXLIST aquatic_mine_miu_loco004_models_texture_list_2 = {
#include "assets/stg07D/aquatic_mine_miu_loco004_models_texture_list_2.inc"
    aquatic_mine_miu_loco004_models_texture_list_2_fields_0(aquatic_mine_miu_loco004_models_texture_list_2_names)
};

Sint16 aquatic_mine_miu_loco004_models_chunk_model_1_polygon_list[97] = {
ASSET_aquatic_mine_miu_loco004_models_chunk_model_1_polygon_list
};

CnkDiffuseStream24 aquatic_mine_miu_loco004_models_vertex_list_1 = {
ASSET_aquatic_mine_miu_loco004_models_vertex_list_1
};

NJS_CNK_MODEL aquatic_mine_miu_loco004_models_chunk_model_1 = {
#include "assets/stg07D/aquatic_mine_miu_loco004_models_chunk_model_1.inc"
    aquatic_mine_miu_loco004_models_chunk_model_1_fields_0((Sint32*)&aquatic_mine_miu_loco004_models_vertex_list_1, aquatic_mine_miu_loco004_models_chunk_model_1_polygon_list)
};

NJS_TEXNAME aquatic_mine_miu_loco004_models_texture_list_3_names[1] = {
#include "assets/stg07D/aquatic_mine_miu_loco004_models_texture_list_3_names.inc"
    { aquatic_mine_miu_loco004_models_texture_list_3_names_fields_0(aquatic_mine_miu64_mo014_label_2) },
};

NJS_TEXLIST aquatic_mine_miu_loco004_models_texture_list_3 = {
#include "assets/stg07D/aquatic_mine_miu_loco004_models_texture_list_3.inc"
    aquatic_mine_miu_loco004_models_texture_list_3_fields_0(aquatic_mine_miu_loco004_models_texture_list_3_names)
};

Sint16 aquatic_mine_miu_loco004_models_chunk_model_2_polygon_list[57] = {
ASSET_aquatic_mine_miu_loco004_models_chunk_model_2_polygon_list
};

CnkDiffuseStream10 aquatic_mine_miu_loco004_models_vertex_list_2 = {
ASSET_aquatic_mine_miu_loco004_models_vertex_list_2
};

NJS_CNK_MODEL aquatic_mine_miu_loco004_models_chunk_model_2 = {
#include "assets/stg07D/aquatic_mine_miu_loco004_models_chunk_model_2.inc"
    aquatic_mine_miu_loco004_models_chunk_model_2_fields_0((Sint32*)&aquatic_mine_miu_loco004_models_vertex_list_2, aquatic_mine_miu_loco004_models_chunk_model_2_polygon_list)
};

#include "assets/stg07D/mine_debris_textures.inc"

#include "OBJECT/chunk_geometry.h"
#include "samt/sonic/c_colli/ccl_info.h"

extern NJS_TEXLIST aquatic_mine_miu_loco004_models_texture_list_1;
extern NJS_TEXLIST aquatic_mine_miu_loco004_models_texture_list_2;
extern NJS_TEXLIST aquatic_mine_miu_loco004_models_texture_list_3;

NJS_TEXLIST *aquatic_mine_mine_debris_textures_and_collision_texture_lists[4] = {
    &aquatic_mine_miu_loco004_models_texture_list_1,
    &aquatic_mine_miu_loco004_models_texture_list_2,
    &aquatic_mine_miu_loco004_models_texture_list_3,
    NULL,
};

size_assert(CCL_INFO, 48);

CCL_INFO aquatic_mine_mine_debris_textures_and_collision_collision_shapes[1] = {
ASSET_aquatic_mine_mine_debris_textures_and_collision_collision_shapes
};

#include "OBJECT/ef_crash3D.h"

extern NJS_TEXLIST aquatic_mine_miu_loco004_models_texture_list_2;
extern NJS_CNK_MODEL aquatic_mine_miu_loco004_models_chunk_model_1;
extern NJS_TEXLIST aquatic_mine_miu_loco004_models_texture_list_3;
extern NJS_CNK_MODEL aquatic_mine_miu_loco004_models_chunk_model_2;
ExplosionPiece_t aquatic_mine_mine_debris_textures_and_collision_explosion_pieces[6] = {
#include "assets/stg07D/aquatic_mine_mine_debris_textures_and_collis_plosion_pieces.inc"
aquatic_mine_mine_debris_textures_and_collis_plosion_pieces_fields_0(&aquatic_mine_miu_loco004_models_texture_list_2, &aquatic_mine_miu_loco004_models_chunk_model_1, &aquatic_mine_miu_loco004_models_texture_list_3, &aquatic_mine_miu_loco004_models_chunk_model_2, &aquatic_mine_miu_loco004_models_texture_list_3, &aquatic_mine_miu_loco004_models_chunk_model_2, &aquatic_mine_miu_loco004_models_texture_list_3, &aquatic_mine_miu_loco004_models_chunk_model_2, &aquatic_mine_miu_loco004_models_texture_list_3, &aquatic_mine_miu_loco004_models_chunk_model_2, &aquatic_mine_miu_loco004_models_texture_list_3, &aquatic_mine_miu_loco004_models_chunk_model_2)
};
