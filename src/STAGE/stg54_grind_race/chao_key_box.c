/** Chao key containers share their breakable capture and rendering callbacks across stage variants. */

#include "common/chao_key_box.h"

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

#define CHAO_KEY_BOX_UPDATE_COLLISION() do {if(playerpwp[0]->equipment&0x02000410)work->cwp->info->attr|=0x4000;else work->cwp->info->attr&=~0x4000;}while(0)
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
            CHAO_KEY_BOX_UPDATE_COLLISION();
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
            CreateExplosionEffect(&position, work->ang.y, ChaoKeyBoxPieces, 9, 0.3f, 1.2f,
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

#undef CHAO_KEY_BOX_UPDATE_COLLISION


#include <common/model_render_info.h>
#include <samt/sonic/task.h>
#include <samt/sonic/task/taskwk.h>
#include <samt/sonic/njctrl.h>
#include <samt/ninja/njmatrix.h>
#include <samt/ninja/gjdraw.h>
#include <MAIN/clipped_model_api.h>
extern NJS_TEXLIST shared_sikake_38_39_models_texture_list_1;
extern GJS_MODEL shared_sikake_38_39_models_model_2;
extern ModelRenderInfo shared_chao_key_box_display_resources_model_render_info_records[];
void SelectShadowTextures(u32, const NJS_POINT3 *, f32);
void gjSetTexMtx(const NJS_POINT3 *, const Angle3 *);
void ClearShadowTextureState(void);
typedef task ModelDisplayOwner;

// Draw the placed model using its texture list and yaw.
void ChaoKeyBoxDrawDirect(ModelDisplayOwner *owner)
{
    taskwk *work = ((task *)owner)->twp;
    njSetTexture(&shared_sikake_38_39_models_texture_list_1);
    njPushMatrix(0);
    njTranslateV(0, &work->pos);
    njRotateY(0, work->ang.y);
    OnControl3D(0x2400);
    gjDrawModel(&shared_sikake_38_39_models_model_2);
    OffControl3D(0x2400);
    njPopMatrix(1);
}
// Draw the cached model with the textures from the first cache entry.
void ChaoKeyBoxDrawClipped(ModelDisplayOwner *owner)
{
    taskwk *work = ((task *)owner)->twp;
    njSetTexture(shared_chao_key_box_display_resources_model_render_info_records[0].textures);
    njPushMatrixEx();
    njTranslateEx(&work->pos);
    njRotateY(0, work->ang.y);
    OnControl3D(0x2400);
    ds_DrawModelClip(shared_chao_key_box_display_resources_model_render_info_records[0].cachedModel);
    OffControl3D(0x2400);
    njPopMatrixEx();
}

#include "assets/stg54D/sikake_38_39_models.inc"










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

#ifndef __cdecl
#define __cdecl
#endif
#include "samt/sonic/set.h"
#include "samt/sonic/texture.h"
#include "samt/sonic/light.h"
#include "samt/sonic/path.h"

#include <OBJECT/chunk_geometry.h>
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[8];
    Uint32 end;
} CnkNormalStream8;
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[4];
    Uint32 end;
} CnkNormalStream4;
typedef char CheckSize_CnkNormalVertex[(sizeof(CnkNormalVertex)==24)?1:-1];
typedef char CheckSize_CnkNormalStream8[(sizeof(CnkNormalStream8)==204)?1:-1];
typedef char CheckSize_CnkNormalStream4[(sizeof(CnkNormalStream4)==108)?1:-1];
extern char pyramid_cave_2p_sikake_38_39_models_sikake_38_128_name[14];
extern char pyramid_cave_2p_sikake_38_39_models_sikake_39_128_name[14];
extern NJS_TEXNAME pyramid_cave_2p_sikake_38_39_models_texture_names_01[2];
extern NJS_TEXLIST shared_sikake_38_39_models_texture_list_1;
extern NJS_POINT3 pyramid_cave_2p_sikake_38_39_models_points[8];
extern NJS_VECTOR pyramid_cave_2p_sikake_38_39_models_vectors[8];
extern NJS_TEX pyramid_cave_2p_sikake_38_39_models_texcoords[20];
extern GJS_ARRAY pyramid_cave_2p_sikake_38_39_models_vertex_arrays[4];
extern GJS_MATERIAL pyramid_cave_2p_sikake_38_39_models_ginja_materials_01[10];
extern GJS_MATERIAL pyramid_cave_2p_sikake_38_39_models_ginja_materials_02[1];
extern Uint8 pyramid_cave_2p_sikake_38_39_models_byte_stream_01[32];
extern Uint8 pyramid_cave_2p_sikake_38_39_models_byte_stream_02[96];
extern GJS_MESHSET pyramid_cave_2p_sikake_38_39_models_mesh_sets[2];
extern GJS_MODEL shared_sikake_38_39_models_model_2;
extern NJS_TEXNAME pyramid_cave_2p_sikake_38_39_models_01_texture_names[2];
extern NJS_TEXLIST pyramid_cave_2p_sikake_38_39_models_texture_list_01;
extern Sint16 pyramid_cave_2p_sikake_38_39_models_model_01_polygon_commands[76];
extern CnkNormalStream8 pyramid_cave_2p_sikake_38_39_models_vertex_commands_01;
extern NJS_CNK_MODEL pyramid_cave_2p_sikake_38_39_models_model_01;
extern NJS_TEXNAME pyramid_cave_2p_sikake_38_39_models_02_texture_names[1];
extern NJS_TEXLIST pyramid_cave_2p_sikake_38_39_models_texture_list_02;
extern Sint16 pyramid_cave_2p_sikake_38_39_models_model_02_polygon_commands[26];
extern CnkNormalStream4 pyramid_cave_2p_sikake_38_39_models_vertex_commands_02;
extern NJS_CNK_MODEL pyramid_cave_2p_sikake_38_39_models_model_02;
extern NJS_TEXNAME pyramid_cave_2p_sikake_38_39_models_03_texture_names[1];
extern NJS_TEXLIST pyramid_cave_2p_sikake_38_39_models_texture_list_03;
extern Sint16 pyramid_cave_2p_sikake_38_39_models_model_03_polygon_commands[26];
extern CnkNormalStream4 pyramid_cave_2p_sikake_38_39_models_vertex_commands_03;
extern NJS_CNK_MODEL pyramid_cave_2p_sikake_38_39_models_model_03;

char pyramid_cave_2p_sikake_38_39_models_sikake_38_128_name[14] __attribute__((aligned(4))) = "sikake_38_128";

char pyramid_cave_2p_sikake_38_39_models_sikake_39_128_name[14] __attribute__((aligned(4))) = "sikake_39_128";

NJS_TEXNAME pyramid_cave_2p_sikake_38_39_models_texture_names_01[2] = {
#include "assets/stg54D/pyramid_cave_2p_sikake_38_39_models_texture_names_01.inc"
    { pyramid_cave_2p_sikake_38_39_models_texture_names_01_fields_0(pyramid_cave_2p_sikake_38_39_models_sikake_38_128_name) },
    { pyramid_cave_2p_sikake_38_39_models_texture_names_01_fields_1(pyramid_cave_2p_sikake_38_39_models_sikake_39_128_name) },
};

NJS_TEXLIST shared_sikake_38_39_models_texture_list_1 = { pyramid_cave_2p_sikake_38_39_models_texture_names_01, 2 };

NJS_POINT3 pyramid_cave_2p_sikake_38_39_models_points[8] = {
ASSET_pyramid_cave_2p_sikake_38_39_models_points
};

NJS_VECTOR pyramid_cave_2p_sikake_38_39_models_vectors[8] = {
ASSET_pyramid_cave_2p_sikake_38_39_models_vectors
};

NJS_TEX pyramid_cave_2p_sikake_38_39_models_texcoords[20] = {
ASSET_pyramid_cave_2p_sikake_38_39_models_texcoords
};

GJS_ARRAY pyramid_cave_2p_sikake_38_39_models_vertex_arrays[4] = {
#include "assets/stg54D/pyramid_cave_2p_sikake_38_39_models_vertex_arrays.inc"
    { pyramid_cave_2p_sikake_38_39_models_vertex_arrays_fields_0(pyramid_cave_2p_sikake_38_39_models_points) },
    { pyramid_cave_2p_sikake_38_39_models_vertex_arrays_fields_1(pyramid_cave_2p_sikake_38_39_models_vectors) },
    { pyramid_cave_2p_sikake_38_39_models_vertex_arrays_fields_2(pyramid_cave_2p_sikake_38_39_models_texcoords) },
    { pyramid_cave_2p_sikake_38_39_models_vertex_arrays_fields_3(NULL) },
};

GJS_MATERIAL pyramid_cave_2p_sikake_38_39_models_ginja_materials_01[10] = {
ASSET_pyramid_cave_2p_sikake_38_39_models_ginja_materials_01
};

GJS_MATERIAL pyramid_cave_2p_sikake_38_39_models_ginja_materials_02[1] = {
ASSET_pyramid_cave_2p_sikake_38_39_models_ginja_materials_02
};

Uint8 pyramid_cave_2p_sikake_38_39_models_byte_stream_01[32] __attribute__((aligned(32))) = {
ASSET_pyramid_cave_2p_sikake_38_39_models_byte_stream_01
};

Uint8 pyramid_cave_2p_sikake_38_39_models_byte_stream_02[96] __attribute__((aligned(32))) = {
ASSET_pyramid_cave_2p_sikake_38_39_models_byte_stream_02
};

GJS_MESHSET pyramid_cave_2p_sikake_38_39_models_mesh_sets[2] = {
#include "assets/stg54D/pyramid_cave_2p_sikake_38_39_models_mesh_sets.inc"
    { pyramid_cave_2p_sikake_38_39_models_mesh_sets_fields_0(pyramid_cave_2p_sikake_38_39_models_ginja_materials_01, pyramid_cave_2p_sikake_38_39_models_byte_stream_01) },
    { pyramid_cave_2p_sikake_38_39_models_mesh_sets_fields_1(pyramid_cave_2p_sikake_38_39_models_ginja_materials_02, pyramid_cave_2p_sikake_38_39_models_byte_stream_02) },
};

GJS_MODEL shared_sikake_38_39_models_model_2 = {
#include "assets/stg54D/shared_sikake_38_39_models_resource_payload_2.inc"
    shared_sikake_38_39_models_resource_payload_2_fields_0(pyramid_cave_2p_sikake_38_39_models_vertex_arrays, NULL, pyramid_cave_2p_sikake_38_39_models_mesh_sets, NULL)
};

NJS_TEXNAME pyramid_cave_2p_sikake_38_39_models_01_texture_names[2] = {
#include "assets/stg54D/pyramid_cave_2p_sikake_38_39_models_01_texture_names.inc"
    { pyramid_cave_2p_sikake_38_39_models_01_texture_names_fields_0(pyramid_cave_2p_sikake_38_39_models_sikake_38_128_name) },
    { pyramid_cave_2p_sikake_38_39_models_01_texture_names_fields_1(pyramid_cave_2p_sikake_38_39_models_sikake_39_128_name) },
};

NJS_TEXLIST pyramid_cave_2p_sikake_38_39_models_texture_list_01 = {
#include "assets/stg54D/pyramid_cave_2p_sikake_38_39_models_texture_list_01.inc"
    pyramid_cave_2p_sikake_38_39_models_texture_list_01_fields_0(pyramid_cave_2p_sikake_38_39_models_01_texture_names)
};

Sint16 pyramid_cave_2p_sikake_38_39_models_model_01_polygon_commands[76] = {
ASSET_pyramid_cave_2p_sikake_38_39_models_model_01_polygon_commands
};

CnkNormalStream8 pyramid_cave_2p_sikake_38_39_models_vertex_commands_01 = {
ASSET_pyramid_cave_2p_sikake_38_39_models_vertex_commands_01
};

NJS_CNK_MODEL pyramid_cave_2p_sikake_38_39_models_model_01 = {
#include "assets/stg54D/pyramid_cave_2p_sikake_38_39_models_model_01.inc"
    pyramid_cave_2p_sikake_38_39_models_model_01_fields_0((Sint32*)&pyramid_cave_2p_sikake_38_39_models_vertex_commands_01, pyramid_cave_2p_sikake_38_39_models_model_01_polygon_commands)
};

NJS_TEXNAME pyramid_cave_2p_sikake_38_39_models_02_texture_names[1] = {
#include "assets/stg54D/pyramid_cave_2p_sikake_38_39_models_02_texture_names.inc"
    { pyramid_cave_2p_sikake_38_39_models_02_texture_names_fields_0(pyramid_cave_2p_sikake_38_39_models_sikake_38_128_name) },
};

NJS_TEXLIST pyramid_cave_2p_sikake_38_39_models_texture_list_02 = {
#include "assets/stg54D/pyramid_cave_2p_sikake_38_39_models_texture_list_02.inc"
    pyramid_cave_2p_sikake_38_39_models_texture_list_02_fields_0(pyramid_cave_2p_sikake_38_39_models_02_texture_names)
};

Sint16 pyramid_cave_2p_sikake_38_39_models_model_02_polygon_commands[26] = {
ASSET_pyramid_cave_2p_sikake_38_39_models_model_02_polygon_commands
};

CnkNormalStream4 pyramid_cave_2p_sikake_38_39_models_vertex_commands_02 = {
ASSET_pyramid_cave_2p_sikake_38_39_models_vertex_commands_02
};

NJS_CNK_MODEL pyramid_cave_2p_sikake_38_39_models_model_02 = {
#include "assets/stg54D/pyramid_cave_2p_sikake_38_39_models_model_02.inc"
    pyramid_cave_2p_sikake_38_39_models_model_02_fields_0((Sint32*)&pyramid_cave_2p_sikake_38_39_models_vertex_commands_02, pyramid_cave_2p_sikake_38_39_models_model_02_polygon_commands)
};

NJS_TEXNAME pyramid_cave_2p_sikake_38_39_models_03_texture_names[1] = {
#include "assets/stg54D/pyramid_cave_2p_sikake_38_39_models_03_texture_names.inc"
    { pyramid_cave_2p_sikake_38_39_models_03_texture_names_fields_0(pyramid_cave_2p_sikake_38_39_models_sikake_39_128_name) },
};

NJS_TEXLIST pyramid_cave_2p_sikake_38_39_models_texture_list_03 = {
#include "assets/stg54D/pyramid_cave_2p_sikake_38_39_models_texture_list_03.inc"
    pyramid_cave_2p_sikake_38_39_models_texture_list_03_fields_0(pyramid_cave_2p_sikake_38_39_models_03_texture_names)
};

Sint16 pyramid_cave_2p_sikake_38_39_models_model_03_polygon_commands[26] = {
ASSET_pyramid_cave_2p_sikake_38_39_models_model_03_polygon_commands
};

CnkNormalStream4 pyramid_cave_2p_sikake_38_39_models_vertex_commands_03 = {
ASSET_pyramid_cave_2p_sikake_38_39_models_vertex_commands_03
};

NJS_CNK_MODEL pyramid_cave_2p_sikake_38_39_models_model_03 = {
#include "assets/stg54D/pyramid_cave_2p_sikake_38_39_models_model_03.inc"
    pyramid_cave_2p_sikake_38_39_models_model_03_fields_0((Sint32*)&pyramid_cave_2p_sikake_38_39_models_vertex_commands_03, pyramid_cave_2p_sikake_38_39_models_model_03_polygon_commands)
};

#include "OBJECT/ef_crash3D.h"
#include "common/model_render_info.h"

extern NJS_TEXLIST chaoKeyTextures;

NJS_TEXLIST *pyramid_cave_2p_sikake_38_39_models_texture_list_table[6] = {
#include "assets/stg54D/pyramid_cave_2p_sikake_38_39_models_texture_list_table.inc"
    pyramid_cave_2p_sikake_38_39_models_texture_list_table_fields_0(&shared_sikake_38_39_models_texture_list_1, &pyramid_cave_2p_sikake_38_39_models_texture_list_01, &pyramid_cave_2p_sikake_38_39_models_texture_list_02, &pyramid_cave_2p_sikake_38_39_models_texture_list_03, &chaoKeyTextures),
};

ExplosionPiece_t ChaoKeyBoxPieces[9] = {
#include "assets/stg54D/ChaoKeyBoxPieces.inc"
ChaoKeyBoxPieces_fields_0(&pyramid_cave_2p_sikake_38_39_models_texture_list_01, &pyramid_cave_2p_sikake_38_39_models_model_01, &pyramid_cave_2p_sikake_38_39_models_texture_list_01, &pyramid_cave_2p_sikake_38_39_models_model_01, &pyramid_cave_2p_sikake_38_39_models_texture_list_01, &pyramid_cave_2p_sikake_38_39_models_model_01, &pyramid_cave_2p_sikake_38_39_models_texture_list_02, &pyramid_cave_2p_sikake_38_39_models_model_02, &pyramid_cave_2p_sikake_38_39_models_texture_list_01, &pyramid_cave_2p_sikake_38_39_models_model_01, &pyramid_cave_2p_sikake_38_39_models_texture_list_02, &pyramid_cave_2p_sikake_38_39_models_model_02, &pyramid_cave_2p_sikake_38_39_models_texture_list_02, &pyramid_cave_2p_sikake_38_39_models_model_02, &pyramid_cave_2p_sikake_38_39_models_texture_list_01, &pyramid_cave_2p_sikake_38_39_models_model_01, &pyramid_cave_2p_sikake_38_39_models_texture_list_03, &pyramid_cave_2p_sikake_38_39_models_model_03)
};

size_assert(ExplosionPiece_t, 0x20);

ModelRenderInfo shared_chao_key_box_display_resources_model_render_info_records[3] = {
    { 1, &shared_sikake_38_39_models_texture_list_1, 0, NULL },
    { 0, &pyramid_cave_2p_sikake_38_39_models_texture_list_01, 0, NULL },
    { 0, &pyramid_cave_2p_sikake_38_39_models_texture_list_02, 0, NULL },
};

#include "src/OBJECT/shared/assets/terrain/collision/sikake_collision_box.inc"
