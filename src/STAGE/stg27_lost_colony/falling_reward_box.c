



#include "assets/stg03D/sikake_38_39_models.inc"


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
extern char sikake_variant_texture_set_01_sikake_38_128_name[14];
extern char sikake_variant_texture_set_01_sikake_39_128_name[14];
extern NJS_TEXNAME shared_sikake_38_39_models_texture_names_1[2];
extern NJS_TEXLIST ModelDisplayTextures;
extern NJS_POINT3 shared_sikake_38_39_models_points_1[8];
extern NJS_VECTOR shared_sikake_38_39_models_vectors_1[8];
extern NJS_TEX shared_sikake_38_39_models_texture_coords_1[20];
extern GJS_ARRAY shared_sikake_38_39_models_vertex_arrays_1[4];
extern GJS_MATERIAL shared_sikake_38_39_models_ginja_materials_1[10];
extern GJS_MATERIAL shared_sikake_38_39_models_ginja_materials_1_group_2[1];
extern Uint8 shared_sikake_38_39_models_bytes_1[32];
extern Uint8 shared_sikake_38_39_models_bytes_2[96];
extern GJS_MESHSET shared_sikake_38_39_models_mesh_sets_1[2];
extern GJS_MODEL ModelDisplayModel;
extern NJS_TEXNAME shared_sikake_38_39_models_texture_names_2[2];
extern NJS_TEXLIST shared_sikake_38_39_models_texture_lists_1;
extern Sint16 shared_sikake_38_39_models_signed_halfwords_1[76];
extern CnkNormalStream8 shared_sikake_38_39_models_cnk_normal_stream8_records_1;
extern NJS_CNK_MODEL shared_sikake_38_39_models_chunk_models_1;
extern NJS_TEXNAME shared_sikake_38_39_models_texture_names_3[1];
extern NJS_TEXLIST shared_sikake_38_39_models_texture_lists_2;
extern Sint16 shared_sikake_38_39_models_signed_halfwords_2[26];
extern CnkNormalStream4 shared_sikake_38_39_models_cnk_normal_stream4_records_1;
extern NJS_CNK_MODEL shared_sikake_38_39_models_chunk_models_2;
extern NJS_TEXNAME shared_sikake_38_39_models_texture_names_4[1];
extern NJS_TEXLIST shared_sikake_38_39_models_texture_lists_3;
extern Sint16 shared_sikake_38_39_models_signed_halfwords_3[26];
extern CnkNormalStream4 shared_sikake_38_39_models_cnk_normal_stream4_records_2;
extern NJS_CNK_MODEL shared_sikake_38_39_models_chunk_models_3;

char sikake_variant_texture_set_01_sikake_38_128_name[14] __attribute__((aligned(4))) = "sikake_38_128";

char sikake_variant_texture_set_01_sikake_39_128_name[14] __attribute__((aligned(4))) = "sikake_39_128";

NJS_TEXNAME shared_sikake_38_39_models_texture_names_1[2] = {
#include "assets/stg03D/shared_sikake_38_39_models_texture_names_1.inc"
    { shared_sikake_38_39_models_texture_names_1_fields_0(sikake_variant_texture_set_01_sikake_38_128_name) },
    { shared_sikake_38_39_models_texture_names_1_fields_1(sikake_variant_texture_set_01_sikake_39_128_name) },
};

NJS_TEXLIST ModelDisplayTextures = {
#include "assets/stg03D/ModelDisplayTextures.inc"
    ModelDisplayTextures_fields_0(shared_sikake_38_39_models_texture_names_1)
};

NJS_POINT3 shared_sikake_38_39_models_points_1[8] = {
ASSET_shared_sikake_38_39_models_points_1
};

NJS_VECTOR shared_sikake_38_39_models_vectors_1[8] = {
ASSET_shared_sikake_38_39_models_vectors_1
};

NJS_TEX shared_sikake_38_39_models_texture_coords_1[20] = {
ASSET_shared_sikake_38_39_models_texture_coords_1
};

GJS_ARRAY shared_sikake_38_39_models_vertex_arrays_1[4] = {
#include "assets/stg03D/shared_sikake_38_39_models_vertex_arrays_1.inc"
    { shared_sikake_38_39_models_vertex_arrays_1_fields_0(shared_sikake_38_39_models_points_1) },
    { shared_sikake_38_39_models_vertex_arrays_1_fields_1(shared_sikake_38_39_models_vectors_1) },
    { shared_sikake_38_39_models_vertex_arrays_1_fields_2(shared_sikake_38_39_models_texture_coords_1) },
    { shared_sikake_38_39_models_vertex_arrays_1_fields_3(NULL) },
};

GJS_MATERIAL shared_sikake_38_39_models_ginja_materials_1[10] = {
ASSET_shared_sikake_38_39_models_ginja_materials_1
};

GJS_MATERIAL shared_sikake_38_39_models_ginja_materials_1_group_2[1] = {
ASSET_shared_sikake_38_39_models_ginja_materials_1_group_2
};

Uint8 shared_sikake_38_39_models_bytes_1[32] __attribute__((aligned(32))) = {
ASSET_shared_sikake_38_39_models_bytes_1
};

Uint8 shared_sikake_38_39_models_bytes_2[96] __attribute__((aligned(32))) = {
ASSET_shared_sikake_38_39_models_bytes_2
};

GJS_MESHSET shared_sikake_38_39_models_mesh_sets_1[2] = {
#include "assets/stg03D/shared_sikake_38_39_models_mesh_sets_1.inc"
    { shared_sikake_38_39_models_mesh_sets_1_fields_0(shared_sikake_38_39_models_ginja_materials_1, shared_sikake_38_39_models_bytes_1) },
    { shared_sikake_38_39_models_mesh_sets_1_fields_1(shared_sikake_38_39_models_ginja_materials_1_group_2, shared_sikake_38_39_models_bytes_2) },
};

GJS_MODEL ModelDisplayModel = {
#include "assets/stg03D/ModelDisplayModel.inc"
    ModelDisplayModel_fields_0(shared_sikake_38_39_models_vertex_arrays_1, NULL, shared_sikake_38_39_models_mesh_sets_1, NULL)
};

NJS_TEXNAME shared_sikake_38_39_models_texture_names_2[2] = {
#include "assets/stg03D/shared_sikake_38_39_models_texture_names_2.inc"
    { shared_sikake_38_39_models_texture_names_2_fields_0(sikake_variant_texture_set_01_sikake_38_128_name) },
    { shared_sikake_38_39_models_texture_names_2_fields_1(sikake_variant_texture_set_01_sikake_39_128_name) },
};

NJS_TEXLIST shared_sikake_38_39_models_texture_lists_1 = {
#include "assets/stg03D/shared_sikake_38_39_models_texture_lists_1.inc"
    shared_sikake_38_39_models_texture_lists_1_fields_0(shared_sikake_38_39_models_texture_names_2)
};

Sint16 shared_sikake_38_39_models_signed_halfwords_1[76] = {
ASSET_shared_sikake_38_39_models_signed_halfwords_1
};

CnkNormalStream8 shared_sikake_38_39_models_cnk_normal_stream8_records_1 = {
ASSET_shared_sikake_38_39_models_cnk_normal_stream8_records_1
};

NJS_CNK_MODEL shared_sikake_38_39_models_chunk_models_1 = {
#include "assets/stg03D/shared_sikake_38_39_models_chunk_models_1.inc"
    shared_sikake_38_39_models_chunk_models_1_fields_0((Sint32*)&shared_sikake_38_39_models_cnk_normal_stream8_records_1, shared_sikake_38_39_models_signed_halfwords_1)
};

NJS_TEXNAME shared_sikake_38_39_models_texture_names_3[1] = {
#include "assets/stg03D/shared_sikake_38_39_models_texture_names_3.inc"
    { shared_sikake_38_39_models_texture_names_3_fields_0(sikake_variant_texture_set_01_sikake_38_128_name) },
};

NJS_TEXLIST shared_sikake_38_39_models_texture_lists_2 = {
#include "assets/stg03D/shared_sikake_38_39_models_texture_lists_2.inc"
    shared_sikake_38_39_models_texture_lists_2_fields_0(shared_sikake_38_39_models_texture_names_3)
};

Sint16 shared_sikake_38_39_models_signed_halfwords_2[26] = {
ASSET_shared_sikake_38_39_models_signed_halfwords_2
};

CnkNormalStream4 shared_sikake_38_39_models_cnk_normal_stream4_records_1 = {
ASSET_shared_sikake_38_39_models_cnk_normal_stream4_records_1
};

NJS_CNK_MODEL shared_sikake_38_39_models_chunk_models_2 = {
#include "assets/stg03D/shared_sikake_38_39_models_chunk_models_2.inc"
    shared_sikake_38_39_models_chunk_models_2_fields_0((Sint32*)&shared_sikake_38_39_models_cnk_normal_stream4_records_1, shared_sikake_38_39_models_signed_halfwords_2)
};

NJS_TEXNAME shared_sikake_38_39_models_texture_names_4[1] = {
#include "assets/stg03D/shared_sikake_38_39_models_texture_names_4.inc"
    { shared_sikake_38_39_models_texture_names_4_fields_0(sikake_variant_texture_set_01_sikake_39_128_name) },
};

NJS_TEXLIST shared_sikake_38_39_models_texture_lists_3 = {
#include "assets/stg03D/shared_sikake_38_39_models_texture_lists_3.inc"
    shared_sikake_38_39_models_texture_lists_3_fields_0(shared_sikake_38_39_models_texture_names_4)
};

Sint16 shared_sikake_38_39_models_signed_halfwords_3[26] = {
ASSET_shared_sikake_38_39_models_signed_halfwords_3
};

CnkNormalStream4 shared_sikake_38_39_models_cnk_normal_stream4_records_2 = {
ASSET_shared_sikake_38_39_models_cnk_normal_stream4_records_2
};

NJS_CNK_MODEL shared_sikake_38_39_models_chunk_models_3 = {
#include "assets/stg03D/shared_sikake_38_39_models_chunk_models_3.inc"
    shared_sikake_38_39_models_chunk_models_3_fields_0((Sint32*)&shared_sikake_38_39_models_cnk_normal_stream4_records_2, shared_sikake_38_39_models_signed_halfwords_3)
};






#include "samt/core.h"
#include <OBJECT/ef_crash3D.h>
typedef ExplosionPiece_t ContainerDebrisPiece;
#include "common/model_render_info.h"
#include "samt/ninja/njchunk.h"

extern NJS_TEXLIST ModelDisplayTextures;
extern NJS_TEXLIST chaoKeyTextures;
extern NJS_TEXLIST shared_sikake_38_39_models_texture_lists_1;
extern NJS_TEXLIST shared_sikake_38_39_models_texture_lists_2;
extern NJS_TEXLIST shared_sikake_38_39_models_texture_lists_3;
extern NJS_CNK_MODEL shared_sikake_38_39_models_chunk_models_1;
extern NJS_CNK_MODEL shared_sikake_38_39_models_chunk_models_2;
extern NJS_CNK_MODEL shared_sikake_38_39_models_chunk_models_3;

NJS_TEXLIST *weapons_bed_2p_chao_key_box_display_resources_texture_lists[6] = {
#include "assets/stg14D/shared_chao_key_box_display_resources_resource_payload.inc"
    shared_chao_key_box_display_resources_resource_payload_fields_0(&ModelDisplayTextures, &shared_sikake_38_39_models_texture_lists_1, &shared_sikake_38_39_models_texture_lists_2, &shared_sikake_38_39_models_texture_lists_3, &chaoKeyTextures),
};

ContainerDebrisPiece weapons_bed_2p_falling_reward_box_fragments[9] = {
    { &shared_sikake_38_39_models_texture_lists_1, &shared_sikake_38_39_models_chunk_models_1, { 0.0f, 10.0f, 10.0f }, { 0, 0, 0 } },
    { &shared_sikake_38_39_models_texture_lists_1, &shared_sikake_38_39_models_chunk_models_1, { 8.5f, 10.0f, 8.5f }, { 0, 16384, 0 } },
    { &shared_sikake_38_39_models_texture_lists_1, &shared_sikake_38_39_models_chunk_models_1, { 8.5f, 10.0f, -8.5f }, { 0, 32768, 0 } },
    { &shared_sikake_38_39_models_texture_lists_2, &shared_sikake_38_39_models_chunk_models_2, { 10.0f, 10.0f, 0.0f }, { 0, 16384, 0 } },
    { &shared_sikake_38_39_models_texture_lists_1, &shared_sikake_38_39_models_chunk_models_1, { -8.5f, 10.0f, -8.5f }, { 0, -16384, 0 } },
    { &shared_sikake_38_39_models_texture_lists_2, &shared_sikake_38_39_models_chunk_models_2, { 0.0f, 10.0f, -10.0f }, { 0, 32768, 0 } },
    { &shared_sikake_38_39_models_texture_lists_2, &shared_sikake_38_39_models_chunk_models_2, { -10.0f, -10.0f, 0.0f }, { 0, -16384, 0 } },
    { &shared_sikake_38_39_models_texture_lists_1, &shared_sikake_38_39_models_chunk_models_1, { -8.5f, 10.0f, 8.5f }, { 0, 0, 0 } },
    { &shared_sikake_38_39_models_texture_lists_3, &shared_sikake_38_39_models_chunk_models_3, { 0.0f, 20.0499992f, 0.0f }, { -16384, -16384, 0 } },
};

ModelRenderInfo ModelDisplayCache[3] = {
#include "assets/stg14D/ModelDisplayCache.inc"
    { ModelDisplayCache_fields_0(&ModelDisplayTextures, NULL) },
    { ModelDisplayCache_fields_1(&shared_sikake_38_39_models_texture_lists_1, NULL) },
    { ModelDisplayCache_fields_2(&shared_sikake_38_39_models_texture_lists_2, NULL) },
};

/** Breakable falling reward boxes with each stage's original collision, fragments, and model cache. */

#include "assets/stg27D/falling_reward_box.inc"









#include <samt/core.h>
#include <samt/ninja/njmath.h>
#include <samt/sonic/task.h>
#include <samt/sonic/player.h>
#include <MAIN/minimal_api.h>
#include <samt/sonic/c_colli.h>
#include <OBJECT/ef_crash3D.h>

/* A falling breakable reward box: maintain its collision child, emit hit
   fragments, then award its item or multiplayer reward before retiring. */
typedef NJS_POINT3 Vector;
typedef Angle3 Angles;
extern s32 lost_colony_falling_reward_box_signed_words;
extern int stageInteractionFlags;
/* Some stages declare the single shape as a scalar record. */
extern CCL_INFO lost_colony_falling_reward_box_collision_shapes[1];
extern ExplosionPiece_t weapons_bed_2p_falling_reward_box_fragments[9];
void CreateExplosionEffect(NJS_VECTOR *origin, Angle yaw, ExplosionPiece_t *pieces, int count,
                                f32 speed, f32 dispersion, f32 floorHeight, NJS_VECTOR *extraVelocity);
s32 CheckRangeOut(task *tp);
s32 player_attacks_task(task *object, task *target);
BOOL IsThisTaskPlayer(task *tp);
int CheckFlag0x20(task *tp);
BOOL CheckBroken(task *tp);
BOOL HasCollectedChaoKey(void);
f32 fabsf(f32 value);
f32 GetShadowPos(f32 x, f32 y, f32 z, Angle3 *angles);
void ModelDisplayCached(task *tp);
void ModelDisplayDirect(task *tp);
s32 RegisterStackedObject(task *tp);
void UnregisterStackedObject(task *tp);
task *CreateObjectCollisionChildTask(task *parent, NJS_TEXLIST *textures, void *model,
                                     CCL_INFO *collision, s32 count, s32 flags);
void EmitRectangularDust(const NJS_POINT3 *position, f32 halfWidth, f32 halfDepth,
                         const Angle3 *angles, f32 size, f32 density, f32 speed);
s8 SE_CallV2_Timer(s32 tone, const void *owner, s32 priority, s16 volume, s32 timer,
                   const NJS_POINT3 *position);
void AL_CreateSphericalParticleBurst(const NJS_POINT3 *position, f32 offset, f32 speed, f32 size);
void AddScore(s32 amount);
s32 AdvanceStackedObjectsAbovePoint(const NJS_POINT3 *position);
void SetBroken(task *tp);
void SetFlag0x20(task *tp);
void DeadOut(task *tp);
task *CreateStageChaoKey(const NJS_POINT3 *position, f32 floor, f32 speed);
void FallingRewardBoxDestroy(task *tp);
void ChaoKeyBoxUpdate(task *tp);

void ObjectChaoContainer(task *task)
{
    taskwk *work = task->twp;

    if (!CheckRangeOut(task)) {
        if (lost_colony_falling_reward_box_signed_words)
            task->disp = ModelDisplayCached;
        else
            task->disp = ModelDisplayDirect;
        task->exec = ChaoKeyBoxUpdate;
        task->dest = FallingRewardBoxDestroy;
        work->smode = 0;
        task->awp_value = -1000000.0f;
        work->ang.x = 0;
        work->ang.z = 0;
        CCL_Init(task, lost_colony_falling_reward_box_collision_shapes, 1, 4);
        work->scl.y = 0.0f;
        work->scl.z = 0.0f;
        RegisterStackedObject(task);
    }
}

void FallingRewardBoxDestroy(task *task)
{
    UnregisterStackedObject( task );
     task -> awp  =  0 ;
}


void ChaoKeyBoxUpdate(task *task)
{
    unsigned char unusedFrame[8]; // stack padding
    taskwk *work;

    work = task->twp;
    if (work->smode == 0 && CheckRangeOut(task))
        return;

    if (work->scl.y > 0.0f) {
        float delta = work->scl.z;

        if (work->scl.y < -delta)
            delta = -work->scl.y;
        work->pos.y += delta;
        work->scl.y += delta;
        work->scl.z = 0.99f * work->scl.z - 0.08f;
        if (!task->ctp)
            CreateObjectCollisionChildTask(task, 0, 0, lost_colony_falling_reward_box_collision_shapes, 1, 0);
        if (task->ctp) {
            taskwk *child = task->ctp->twp;

            child->pos.x = work->pos.x;
            child->pos.z = work->pos.z;
            child->pos.y = work->pos.y - work->scl.y;
        }
    } else if (task->ctp) {
        FreeTaskC(task);
    }
    if (work->scl.y <= 0.0f && work->scl.z != 0.0f) {
        work->scl.y = 0.0f;
        work->scl.z = 0.0f;
        if (fabsf(work->pos.y - task->awp_value) < 5.0f)
            EmitRectangularDust(&work->pos, 10.0f, 10.0f, &work->ang, 8.0f, 1.2f, 0.5f);
    }

    switch (work->smode) {
    case 0:
        if ((work->cwp->flag & 1) && player_attacks_task(task, work->cwp->hit_cwp->mytask)) {
            Vector position = work->pos;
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
            if (task->awp_value == -1000000.0f && !(work->wtimer & 31)) {
                Angles angle;

                angle.x = 0;
                angle.y = work->ang.y;
                angle.z = 0;
                task->awp_value = GetShadowPos(work->pos.x, 5.0f + work->pos.y, work->pos.z, &angle);
            }
            if (playerpwp[0]->equipment & 0x02000410)
                work->cwp->info->attr |= 0x4000;
            else
                work->cwp->info->attr &= ~0x4000;
            CCL_Entry(task);
        }
        break;
    case 1:
        if (work->wtimer == 1) {
            Vector position = work->pos;

            AdvanceStackedObjectsAbovePoint(&position);
        }
        if (work->wtimer++ > 2) {
            Vector position = work->pos;
            Vector velocity;

            velocity.x = 0.0f;
            velocity.y = 0.4f;
            velocity.z = 0.0f;
            CreateExplosionEffect(&position, work->ang.y, weapons_bed_2p_falling_reward_box_fragments, 9, 0.3f, 1.2f,
                                         task->awp_value != -1000000.0f ? task->awp_value : work->pos.y, &velocity);
            work->smode = 2;
        }
        if (playerpwp[0]->equipment & 0x02000410) {
            work->cwp->info->attr |= 0x4000;
        } else {
            work->cwp->info->attr &= ~0x4000;
            CCL_Entry(task);
        }
        break;
    case 2:
        if (task->ocp && !CheckFlag0x20(task) && !CheckBroken(task)) {
            if (!HasCollectedChaoKey()) {
                CreateStageChaoKey(&work->pos,
                                       task->awp_value != -1000000.0f ? task->awp_value : work->pos.y, 2.5f);
            } else if (stageInteractionFlags & 0x100) {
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
                    CreateGroupedMinimalDrop(work->pos.x + 10.0f * njSin(i << 14), 10.0f + work->pos.y,
                                             work->pos.z + 10.0f * njCos(i << 14), kind);
                }
            }
        }
        if (task->ocp) {
            SetBroken(task);
            SetFlag0x20(task);
            DeadOut(task);
        } else {
            FreeTask(task);
        }
        break;
    }
}











s32 lost_colony_falling_reward_box_signed_words;
CCL_INFO lost_colony_falling_reward_box_collision_shapes[1] = {
    ASSET_lost_colony_falling_reward_box_collision_shapes
};

#include <common/model_render_info.h>
#include <samt/sonic/task.h>
#include <samt/sonic/task/taskwk.h>
#include <samt/sonic/njctrl.h>
#include <samt/ninja/njmatrix.h>
#include <samt/ninja/gjdraw.h>
#include <MAIN/clipped_model_api.h>
extern NJS_TEXLIST ModelDisplayTextures;
extern GJS_MODEL ModelDisplayModel;
extern ModelRenderInfo ModelDisplayCache[];
void SelectShadowTextures(u32, const NJS_POINT3 *, f32);
void gjSetTexMtx(const NJS_POINT3 *, const Angle3 *);
void ClearShadowTextureState(void);
typedef task ModelDisplayOwner;

// Draw the placed model using its texture list and yaw.
void ModelDisplayDirect(ModelDisplayOwner *owner)
{
    taskwk *work = ((task *)owner)->twp;
    njSetTexture(&ModelDisplayTextures);
    njPushMatrix(0);
    njTranslateV(0, &work->pos);
    njRotateY(0, work->ang.y);
    OnControl3D(0x2400);
    gjDrawModel(&ModelDisplayModel);
    OffControl3D(0x2400);
    njPopMatrix(1);
}
// Draw the cached model with the textures from the first cache entry.
void ModelDisplayCached(ModelDisplayOwner *owner)
{
    taskwk *work = ((task *)owner)->twp;
    njSetTexture(ModelDisplayCache[0].textures);
    njPushMatrixEx();
    njTranslateEx(&work->pos);
    njRotateY(0, work->ang.y);
    OnControl3D(0x2400);
    ds_DrawModelClip(ModelDisplayCache[0].cachedModel);
    OffControl3D(0x2400);
    njPopMatrixEx();
}
