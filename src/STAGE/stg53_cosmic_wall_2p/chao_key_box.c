/** Chao key containers share their breakable capture and rendering callbacks across stage variants. */
#include "assets/stg53D/chao_key_box.inc"

/* stg53 keeps its private explosion symbol and canonical capture interface. */

#include "common/chao_key_box.h"

void EmitDebrisPieces(NJS_VECTOR *center, Angle yRotation, ExplosionPiece_t *pieces, int count,
                     f32 speed, f32 dispersion, f32 floorHeight, NJS_VECTOR *velocity);

void ChaoKeyBoxInitialize(task *tp)
{
    taskwk *work = tp->twp;
    if (!CheckRangeOut(tp)) {
        if (ChaoKeyBoxRenderMode)
            tp->disp = ChaoKeyBoxDrawClipped;
        else
            tp->disp = ChaoKeyBoxDrawDirect;
        tp->exec = ChaoKeyBoxUpdate;
        tp->dest = ChaoKeyBoxDestroy;
        work->smode = 0;
        tp->awp_value = -1000000.0f;
        work->ang.x = 0;
        work->ang.z = 0;
        CCL_Init(tp, ChaoKeyBoxCollision, 1, 4);
        work->scl.y = 0.0f;
        work->scl.z = 0.0f;
        RegisterStackedObject(tp);
    }
}

void ChaoKeyBoxDestroy(task *tp)
{
    UnregisterStackedObject(tp);
    tp->awp = 0;
}

void ChaoKeyBoxUpdate(task *tp)
{
    taskwk *work;
    u8 pad[8]; // stack padding
    work = tp->twp;
    if (work->smode == 0 && CheckRangeOut(tp))
        return;
    if (work->scl.y > 0.0f) {
        float delta = work->scl.z;
        if (work->scl.y < -delta)
            delta = -work->scl.y;
        work->pos.y += delta;
        work->scl.y += delta;
        work->scl.z = 0.99f * work->scl.z - 0.08f;
        if (!tp->ctp)
            CreateObjectCollisionChildTask(tp, 0, 0, ChaoKeyBoxCollision, 1, 0);
        if (tp->ctp) {
            taskwk *child = tp->ctp->twp;
            child->pos.x = work->pos.x;
            child->pos.z = work->pos.z;
            child->pos.y = work->pos.y - work->scl.y;
        }
    } else if (tp->ctp)
        FreeTaskC(tp);
    if (work->scl.y <= 0.0f && work->scl.z != 0.0f) {
        work->scl.y = 0.0f;
        work->scl.z = 0.0f;
        if (fabsf(work->pos.y - tp->awp_value) < 5.0f)
            EmitRectangularDust(&work->pos, 10.0f, 10.0f, &work->ang, 8.0f, 1.2f, 0.5f);
    }
    switch (work->smode) {
    case 0:
        if ((work->cwp->flag & 1) && player_attacks_task(tp, work->cwp->hit_cwp->mytask)) {
            NJS_POINT3 position = work->pos;
            int i;
            int player;
            position.y += 10.0f;
            SE_CallV2_Timer(0x1011, work, 1, 127, 80, &work->pos);
            for (i = 0; i < 14; ++i) {
                AL_CreateSphericalParticleBurst(&position,
                                                7.0f + 3.0f * (0.000030517578125f * (float)rand()),
                                                0.5f + 0.000030517578125f * (float)rand(),
                                                2.5f + 4.0f * (0.000030517578125f * (float)rand()));
            }
            work->wtimer = 0;
            work->smode = 1;
            AddScore(20);
            player = IsThisTaskPlayer(work->cwp->hit_cwp->mytask);
            if (player != -1)
                SetVelocityP(player, 0.0f, 0.0f, 0.0f);
        } else {
            ++work->wtimer;
            if (tp->awp_value == -1000000.0f && !(work->wtimer & 31)) {
                Angle3 angle;
                angle.x = 0;
                angle.y = work->ang.y;
                angle.z = 0;
                tp->awp_value = GetShadowPos(work->pos.x, 5.0f + work->pos.y, work->pos.z, &angle);
            }
            if (playerpwp[0]->equipment & 0x02000410)
                work->cwp->info->attr |= 0x4000;
            else
                work->cwp->info->attr &= ~0x4000;
            CCL_Entry(tp);
        }
        break;
    case 1:
        if (work->wtimer == 1) {
            NJS_POINT3 position = work->pos;
            AdvanceStackedObjectsAbovePoint(&position);
        }
        if (work->wtimer++ > 2) {
            NJS_POINT3 position = work->pos;
            NJS_POINT3 velocity;
            velocity.x = 0.0f;
            velocity.y = 0.4f;
            velocity.z = 0.0f;
            EmitDebrisPieces(&position, work->ang.y, ChaoKeyBoxPieces, 9, 0.3f, 1.2f,
                                  tp->awp_value != -1000000.0f ? tp->awp_value : work->pos.y,
                                  &velocity);
            work->smode = 2;
        }
        if (playerpwp[0]->equipment & 0x02000410)
            work->cwp->info->attr |= 0x4000;
        else {
            work->cwp->info->attr &= ~0x4000;
            CCL_Entry(tp);
        }
        break;
    case 2:
        if (tp->ocp && !CheckFlag0x20(tp) && !CheckBroken(tp)) {
            if (!HasCollectedChaoKey())
                CreateStageChaoKey(
                    &work->pos, tp->awp_value != -1000000.0f ? tp->awp_value : work->pos.y, 2.5f);
            else if (stageInteractionFlags & 0x100) {
                if (!(stageInteractionFlags & 0x200)) {
                    stageInteractionFlags |= 0x200;
                    CreateGroupedMinimalDrop(work->pos.x, 10.0f + work->pos.y, work->pos.z, 0);
                }
            } else {
                int kind;
                int i;
                stageInteractionFlags |= 0x100;
                for (i = 0; i < 4; ++i) {
                    if (i & 1)
                        kind = 1;
                    else
                        kind = 2;
                    CreateGroupedMinimalDrop(work->pos.x + 10.0f * njSin(i << 14),
                                             10.0f + work->pos.y,
                                             work->pos.z + 10.0f * njCos(i << 14), kind);
                }
            }
        }
        if (tp->ocp) {
            SetBroken(tp);
            SetFlag0x20(tp);
            DeadOut(tp);
        } else
            FreeTask(tp);
        break;
    }
}

#include <common/model_render_info.h>
#include <samt/sonic/task.h>
#include <samt/sonic/task/taskwk.h>
#include <samt/sonic/njctrl.h>
#include <samt/ninja/njmatrix.h>
#include <samt/ninja/gjdraw.h>
#include <MAIN/clipped_model_api.h>
extern NJS_TEXLIST cosmic_wall_2p_fixture_scene_models_texture_list_01;
extern GJS_MODEL cosmic_wall_2p_fixture_scene_models_model_01;
extern ModelRenderInfo CosmicWall2pModelDisplayCache[];
void SelectShadowTextures(u32, const NJS_POINT3 *, f32);
void gjSetTexMtx(const NJS_POINT3 *, const Angle3 *);
void ClearShadowTextureState(void);

void ChaoKeyBoxDrawDirect(task *task)
{
    taskwk *work = task->twp;
    njSetTexture(&cosmic_wall_2p_fixture_scene_models_texture_list_01);
    njPushMatrix(0);
    njTranslateV(0, &work->pos);
    njRotateY(0, work->ang.y);
    OnControl3D(0x2400);
    gjDrawModel(&cosmic_wall_2p_fixture_scene_models_model_01);
    OffControl3D(0x2400);
    njPopMatrix(1);
}

#include <OBJECT/clipped_box_display.h>

    void ChaoKeyBoxDrawClipped(task *task)
    {
        taskwk *work = task->twp;
        njSetTexture(CosmicWall2pModelDisplayCache[0].textures);
        njPushMatrixEx();
        njTranslateEx(&work->pos);
        njRotateY(0, work->ang.y);
        OnControl3D(0x2400);
        ds_DrawModelClip(CosmicWall2pModelDisplayCache[0].cachedModel);
        OffControl3D(0x2400);
        njPopMatrixEx();
    }

#include "OBJECT/chunk_geometry.h"
#include "samt/ninja/gjmodel.h"

typedef struct CnkNormalStream4 {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[4];
    Uint32 end;
} CnkNormalStream4;
size_assert(CnkNormalStream4, 108);

typedef struct CnkNormalStream8 {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[8];
    Uint32 end;
} CnkNormalStream8;
size_assert(CnkNormalStream8, 204);

char cosmic_wall_2p_fixture_scene_models_sikake_38_128_texture_name[14] __attribute__((aligned(4))) = "sikake_38_128";

char cosmic_wall_2p_fixture_scene_models_sikake_39_128_texture_name[14] __attribute__((aligned(4))) = "sikake_39_128";

NJS_TEXNAME cosmic_wall_2p_fixture_scene_models_texture_descriptors_01[2] = {
#include "assets/stg53D/cosmic_wall_2p_fixture_scene_models_texture_descriptors_01.inc"
    { cosmic_wall_2p_fixture_scene_models_texture_descriptors_01_fields_0(cosmic_wall_2p_fixture_scene_models_sikake_38_128_texture_name) },
    { cosmic_wall_2p_fixture_scene_models_texture_descriptors_01_fields_1(cosmic_wall_2p_fixture_scene_models_sikake_39_128_texture_name) },
};

NJS_TEXLIST cosmic_wall_2p_fixture_scene_models_texture_list_01 = {
#include "assets/stg53D/cosmic_wall_2p_fixture_scene_models_texture_list_01.inc"
    cosmic_wall_2p_fixture_scene_models_texture_list_01_fields_0(cosmic_wall_2p_fixture_scene_models_texture_descriptors_01)
};

NJS_POINT3 cosmic_wall_2p_fixture_scene_models_points[8] = {
ASSET_cosmic_wall_2p_fixture_scene_models_points
};

NJS_VECTOR cosmic_wall_2p_fixture_scene_models_vectors[8] = {
ASSET_cosmic_wall_2p_fixture_scene_models_vectors
};

NJS_TEX cosmic_wall_2p_fixture_scene_models_texcoords[20] = {
ASSET_cosmic_wall_2p_fixture_scene_models_texcoords
};

GJS_ARRAY cosmic_wall_2p_fixture_scene_models_vertex_components[4] = {
#include "assets/stg53D/cosmic_wall_2p_fixture_scene_models_vertex_components.inc"
    { cosmic_wall_2p_fixture_scene_models_vertex_components_fields_0(cosmic_wall_2p_fixture_scene_models_points) },
    { cosmic_wall_2p_fixture_scene_models_vertex_components_fields_1(cosmic_wall_2p_fixture_scene_models_vectors) },
    { cosmic_wall_2p_fixture_scene_models_vertex_components_fields_2(cosmic_wall_2p_fixture_scene_models_texcoords) },
    { cosmic_wall_2p_fixture_scene_models_vertex_components_fields_3(NULL) },
};

GJS_MATERIAL cosmic_wall_2p_fixture_scene_models_ginja_materials[10] = {
ASSET_cosmic_wall_2p_fixture_scene_models_ginja_materials
};

GJS_MATERIAL cosmic_wall_2p_fixture_scene_models_mesh_materials_01[1] = {
ASSET_cosmic_wall_2p_fixture_scene_models_mesh_materials_01
};

#define GX_INDEX111(v0,v1,v2) v0,v1,v2
Uint8 cosmic_wall_2p_fixture_scene_models_byte_stream_01[32] __attribute__((aligned(32))) = {
ASSET_cosmic_wall_2p_fixture_scene_models_byte_stream_01
};

Uint8 cosmic_wall_2p_fixture_scene_models_byte_stream_02[96] __attribute__((aligned(32))) = {
ASSET_cosmic_wall_2p_fixture_scene_models_byte_stream_02
};

GJS_MESHSET cosmic_wall_2p_fixture_scene_models_opaque_mesh_sets[2] = {
#include "assets/stg53D/cosmic_wall_2p_fixture_scene_models_opaque_mesh_sets.inc"
    { cosmic_wall_2p_fixture_scene_models_opaque_mesh_sets_fields_0(cosmic_wall_2p_fixture_scene_models_ginja_materials, cosmic_wall_2p_fixture_scene_models_byte_stream_01) },
    { cosmic_wall_2p_fixture_scene_models_opaque_mesh_sets_fields_1(cosmic_wall_2p_fixture_scene_models_mesh_materials_01, cosmic_wall_2p_fixture_scene_models_byte_stream_02) },
};

GJS_MODEL cosmic_wall_2p_fixture_scene_models_model_01 = {
#include "assets/stg53D/cosmic_wall_2p_fixture_scene_models_model_01.inc"
    cosmic_wall_2p_fixture_scene_models_model_01_fields_0(cosmic_wall_2p_fixture_scene_models_vertex_components, NULL, cosmic_wall_2p_fixture_scene_models_opaque_mesh_sets, NULL)
};

NJS_TEXNAME cosmic_wall_2p_fixture_scene_models_texture_descriptors_02[2] = {
#include "assets/stg53D/cosmic_wall_2p_fixture_scene_models_texture_descriptors_02.inc"
    { cosmic_wall_2p_fixture_scene_models_texture_descriptors_02_fields_0(cosmic_wall_2p_fixture_scene_models_sikake_38_128_texture_name) },
    { cosmic_wall_2p_fixture_scene_models_texture_descriptors_02_fields_1(cosmic_wall_2p_fixture_scene_models_sikake_39_128_texture_name) },
};

NJS_TEXLIST cosmic_wall_2p_fixture_scene_models_texture_list_02 = {
#include "assets/stg53D/cosmic_wall_2p_fixture_scene_models_texture_list_02.inc"
    cosmic_wall_2p_fixture_scene_models_texture_list_02_fields_0(cosmic_wall_2p_fixture_scene_models_texture_descriptors_02)
};

Sint16 cosmic_wall_2p_fixture_scene_models_model_02_polygon_commands[76] = {
ASSET_cosmic_wall_2p_fixture_scene_models_model_02_polygon_commands
};

CnkNormalStream8 cosmic_wall_2p_fixture_scene_models_vertex_commands_01 = {
ASSET_cosmic_wall_2p_fixture_scene_models_vertex_commands_01
};

NJS_CNK_MODEL cosmic_wall_2p_fixture_scene_models_model_02 = {
#include "assets/stg53D/cosmic_wall_2p_fixture_scene_models_model_02.inc"
    cosmic_wall_2p_fixture_scene_models_model_02_fields_0((Sint32*)&cosmic_wall_2p_fixture_scene_models_vertex_commands_01, cosmic_wall_2p_fixture_scene_models_model_02_polygon_commands)
};

NJS_TEXNAME cosmic_wall_2p_fixture_scene_models_texture_descriptors_03[1] = {
#include "assets/stg53D/cosmic_wall_2p_fixture_scene_models_texture_descriptors_03.inc"
    { cosmic_wall_2p_fixture_scene_models_texture_descriptors_03_fields_0(cosmic_wall_2p_fixture_scene_models_sikake_38_128_texture_name) },
};

NJS_TEXLIST cosmic_wall_2p_fixture_scene_models_texture_list_03 = {
#include "assets/stg53D/cosmic_wall_2p_fixture_scene_models_texture_list_03.inc"
    cosmic_wall_2p_fixture_scene_models_texture_list_03_fields_0(cosmic_wall_2p_fixture_scene_models_texture_descriptors_03)
};

Sint16 cosmic_wall_2p_fixture_scene_models_model_03_polygon_commands[26] = {
ASSET_cosmic_wall_2p_fixture_scene_models_model_03_polygon_commands
};

CnkNormalStream4 cosmic_wall_2p_fixture_scene_models_vertex_commands_02 = {
ASSET_cosmic_wall_2p_fixture_scene_models_vertex_commands_02
};

NJS_CNK_MODEL cosmic_wall_2p_fixture_scene_models_model_03 = {
#include "assets/stg53D/cosmic_wall_2p_fixture_scene_models_model_03.inc"
    cosmic_wall_2p_fixture_scene_models_model_03_fields_0((Sint32*)&cosmic_wall_2p_fixture_scene_models_vertex_commands_02, cosmic_wall_2p_fixture_scene_models_model_03_polygon_commands)
};

NJS_TEXNAME cosmic_wall_2p_fixture_scene_models_texture_descriptors_04[1] = {
#include "assets/stg53D/cosmic_wall_2p_fixture_scene_models_texture_descriptors_04.inc"
    { cosmic_wall_2p_fixture_scene_models_texture_descriptors_04_fields_0(cosmic_wall_2p_fixture_scene_models_sikake_39_128_texture_name) },
};

NJS_TEXLIST cosmic_wall_2p_fixture_scene_models_texture_list_04 = {
#include "assets/stg53D/cosmic_wall_2p_fixture_scene_models_texture_list_04.inc"
    cosmic_wall_2p_fixture_scene_models_texture_list_04_fields_0(cosmic_wall_2p_fixture_scene_models_texture_descriptors_04)
};

Sint16 cosmic_wall_2p_fixture_scene_models_model_04_polygon_commands[26] = {
ASSET_cosmic_wall_2p_fixture_scene_models_model_04_polygon_commands
};

CnkNormalStream4 cosmic_wall_2p_fixture_scene_models_vertex_commands_03 = {
ASSET_cosmic_wall_2p_fixture_scene_models_vertex_commands_03
};

NJS_CNK_MODEL cosmic_wall_2p_fixture_scene_models_model_04 = {
#include "assets/stg53D/cosmic_wall_2p_fixture_scene_models_model_04.inc"
    cosmic_wall_2p_fixture_scene_models_model_04_fields_0((Sint32*)&cosmic_wall_2p_fixture_scene_models_vertex_commands_03, cosmic_wall_2p_fixture_scene_models_model_04_polygon_commands)
};

#include "src/STAGE/stg53_cosmic_wall_2p/assets/chao_key_box_display_resources.inc"

#include "samt/sonic/c_colli/ccl_info.h"

CCL_INFO ChaoKeyBoxCollision[1] = {
ASSET_ChaoKeyBoxCollision
};
