#include "assets/stg24D/sikake_38_39_models.inc"

#include <samt/core.h>
#include <sa2b_types.h>
#include <samt/ninja/njdraw.h>
#include <samt/ninja/njchunk.h>
#include <samt/ninja/njmotion.h>
#include <samt/ninja/gjmodel.h>
#include <samt/ninja/njbasic.h>
#include <samt/sonic/task.h>
#include <samt/sonic/c_colli/ccl_info.h>
#include <samt/sonic/uvcng.h>
#include <samt/sonic/land.h>

#ifndef __cdecl
#define __cdecl
#endif
#include <samt/sonic/set.h>
#include <samt/sonic/texture.h>
#include <samt/sonic/light.h>
#include <samt/sonic/path.h>
#include <OBJECT/particle_gc_phase_local.h>
#include <stddef.h>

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
typedef char CheckSize_CnkNormalVertex[(sizeof(CnkNormalVertex) == 24) ? 1 : -1];
typedef char CheckSize_CnkNormalStream8[(sizeof(CnkNormalStream8) == 204) ? 1 : -1];
typedef char CheckSize_CnkNormalStream4[(sizeof(CnkNormalStream4) == 108) ? 1 : -1];
extern char sikake_variant_texture_set_05_sikake_38_128_name[14];
extern char sikake_variant_texture_set_05_sikake_39_128_name[14];
extern NJS_TEXNAME shared_sikake_38_39_models_texture_names_5[2];
extern NJS_TEXLIST ModelDisplayTextures;
extern NJS_POINT3 shared_sikake_38_39_models_points_2[8];
extern NJS_VECTOR shared_sikake_38_39_models_vectors_2[8];
extern NJS_TEX shared_sikake_38_39_models_texture_coords_2[20];
extern GJS_ARRAY shared_sikake_38_39_models_vertex_arrays_2[4];
extern GJS_MATERIAL shared_sikake_38_39_models_ginja_materials_2[10];
extern GJS_MATERIAL shared_sikake_38_39_models_ginja_materials_2_group_2[1];
extern Uint8 shared_sikake_38_39_models_bytes_3[32];
extern Uint8 shared_sikake_38_39_models_bytes_4[96];
extern GJS_MESHSET shared_sikake_38_39_models_mesh_sets_2[2];
extern GJS_MODEL ModelDisplayModel;
extern NJS_TEXNAME shared_sikake_38_39_models_texture_names_6[2];
extern NJS_TEXLIST shared_sikake_38_39_models_texture_lists_4;
extern Sint16 shared_sikake_38_39_models_signed_halfwords_4[76];
extern CnkNormalStream8 shared_sikake_38_39_models_cnk_normal_stream8_records_2;
extern NJS_CNK_MODEL shared_sikake_38_39_models_chunk_models_4;
extern NJS_TEXNAME shared_sikake_38_39_models_texture_names_7[1];
extern NJS_TEXLIST shared_sikake_38_39_models_texture_lists_5;
extern Sint16 shared_sikake_38_39_models_signed_halfwords_5[26];
extern CnkNormalStream4 shared_sikake_38_39_models_cnk_normal_stream4_records_3;
extern NJS_CNK_MODEL shared_sikake_38_39_models_chunk_models_5;
extern NJS_TEXNAME shared_sikake_38_39_models_texture_names_8[1];
extern NJS_TEXLIST shared_sikake_38_39_models_texture_lists_6;
extern Sint16 shared_sikake_38_39_models_signed_halfwords_6[26];
extern CnkNormalStream4 shared_sikake_38_39_models_cnk_normal_stream4_records_4;
extern NJS_CNK_MODEL shared_sikake_38_39_models_chunk_models_6;

char sikake_variant_texture_set_05_sikake_38_128_name[14] __attribute__((aligned(4))) = "sikake_38_128";

char sikake_variant_texture_set_05_sikake_39_128_name[14] __attribute__((aligned(4))) = "sikake_39_128";

NJS_TEXNAME shared_sikake_38_39_models_texture_names_5[2] = {
#include "assets/stg06D/shared_sikake_38_39_models_texture_names_5.inc"
    { shared_sikake_38_39_models_texture_names_5_fields_0(sikake_variant_texture_set_05_sikake_38_128_name) },
    { shared_sikake_38_39_models_texture_names_5_fields_1(sikake_variant_texture_set_05_sikake_39_128_name) },
};

NJS_TEXLIST ModelDisplayTextures = {
#include "assets/stg06D/ModelDisplayTextures.inc"
    ModelDisplayTextures_fields_0(shared_sikake_38_39_models_texture_names_5)
};

NJS_POINT3 shared_sikake_38_39_models_points_2[8] = {
ASSET_shared_sikake_38_39_models_points_2
};

NJS_VECTOR shared_sikake_38_39_models_vectors_2[8] = {
ASSET_shared_sikake_38_39_models_vectors_2
};

NJS_TEX shared_sikake_38_39_models_texture_coords_2[20] = {
ASSET_shared_sikake_38_39_models_texture_coords_2
};

GJS_ARRAY shared_sikake_38_39_models_vertex_arrays_2[4] = {
#include "assets/stg06D/shared_sikake_38_39_models_vertex_arrays_2.inc"
    { shared_sikake_38_39_models_vertex_arrays_2_fields_0(shared_sikake_38_39_models_points_2) },
    { shared_sikake_38_39_models_vertex_arrays_2_fields_1(shared_sikake_38_39_models_vectors_2) },
    { shared_sikake_38_39_models_vertex_arrays_2_fields_2(shared_sikake_38_39_models_texture_coords_2) },
    { shared_sikake_38_39_models_vertex_arrays_2_fields_3(NULL) },
};

GJS_MATERIAL shared_sikake_38_39_models_ginja_materials_2[10] = {
ASSET_shared_sikake_38_39_models_ginja_materials_2
};

GJS_MATERIAL shared_sikake_38_39_models_ginja_materials_2_group_2[1] = {
ASSET_shared_sikake_38_39_models_ginja_materials_2_group_2
};

Uint8 shared_sikake_38_39_models_bytes_3[32] __attribute__((aligned(32))) = {
ASSET_shared_sikake_38_39_models_bytes_3
};

Uint8 shared_sikake_38_39_models_bytes_4[96] __attribute__((aligned(32))) = {
ASSET_shared_sikake_38_39_models_bytes_4
};

GJS_MESHSET shared_sikake_38_39_models_mesh_sets_2[2] = {
#include "assets/stg06D/shared_sikake_38_39_models_mesh_sets_2.inc"
    { shared_sikake_38_39_models_mesh_sets_2_fields_0(shared_sikake_38_39_models_ginja_materials_2, shared_sikake_38_39_models_bytes_3) },
    { shared_sikake_38_39_models_mesh_sets_2_fields_1(shared_sikake_38_39_models_ginja_materials_2_group_2, shared_sikake_38_39_models_bytes_4) },
};

GJS_MODEL ModelDisplayModel = {
#include "assets/stg06D/ModelDisplayModel.inc"
    ModelDisplayModel_fields_0(shared_sikake_38_39_models_vertex_arrays_2, NULL, shared_sikake_38_39_models_mesh_sets_2, NULL)
};

NJS_TEXNAME shared_sikake_38_39_models_texture_names_6[2] = {
#include "assets/stg06D/shared_sikake_38_39_models_texture_names_6.inc"
    { shared_sikake_38_39_models_texture_names_6_fields_0(sikake_variant_texture_set_05_sikake_38_128_name) },
    { shared_sikake_38_39_models_texture_names_6_fields_1(sikake_variant_texture_set_05_sikake_39_128_name) },
};

NJS_TEXLIST shared_sikake_38_39_models_texture_lists_4 = {
#include "assets/stg06D/shared_sikake_38_39_models_texture_lists_4.inc"
    shared_sikake_38_39_models_texture_lists_4_fields_0(shared_sikake_38_39_models_texture_names_6)
};

Sint16 shared_sikake_38_39_models_signed_halfwords_4[76] = {
ASSET_shared_sikake_38_39_models_signed_halfwords_4
};

CnkNormalStream8 shared_sikake_38_39_models_cnk_normal_stream8_records_2 = {
ASSET_shared_sikake_38_39_models_cnk_normal_stream8_records_2
};

NJS_CNK_MODEL shared_sikake_38_39_models_chunk_models_4 = {
#include "assets/stg06D/shared_sikake_38_39_models_chunk_models_4.inc"
    shared_sikake_38_39_models_chunk_models_4_fields_0((Sint32*)&shared_sikake_38_39_models_cnk_normal_stream8_records_2, shared_sikake_38_39_models_signed_halfwords_4)
};

NJS_TEXNAME shared_sikake_38_39_models_texture_names_7[1] = {
#include "assets/stg06D/shared_sikake_38_39_models_texture_names_7.inc"
    { shared_sikake_38_39_models_texture_names_7_fields_0(sikake_variant_texture_set_05_sikake_38_128_name) },
};

NJS_TEXLIST shared_sikake_38_39_models_texture_lists_5 = {
#include "assets/stg06D/shared_sikake_38_39_models_texture_lists_5.inc"
    shared_sikake_38_39_models_texture_lists_5_fields_0(shared_sikake_38_39_models_texture_names_7)
};

Sint16 shared_sikake_38_39_models_signed_halfwords_5[26] = {
ASSET_shared_sikake_38_39_models_signed_halfwords_5
};

CnkNormalStream4 shared_sikake_38_39_models_cnk_normal_stream4_records_3 = {
ASSET_shared_sikake_38_39_models_cnk_normal_stream4_records_3
};

NJS_CNK_MODEL shared_sikake_38_39_models_chunk_models_5 = {
#include "assets/stg06D/shared_sikake_38_39_models_chunk_models_5.inc"
    shared_sikake_38_39_models_chunk_models_5_fields_0((Sint32*)&shared_sikake_38_39_models_cnk_normal_stream4_records_3, shared_sikake_38_39_models_signed_halfwords_5)
};

NJS_TEXNAME shared_sikake_38_39_models_texture_names_8[1] = {
#include "assets/stg06D/shared_sikake_38_39_models_texture_names_8.inc"
    { shared_sikake_38_39_models_texture_names_8_fields_0(sikake_variant_texture_set_05_sikake_39_128_name) },
};

NJS_TEXLIST shared_sikake_38_39_models_texture_lists_6 = {
#include "assets/stg06D/shared_sikake_38_39_models_texture_lists_6.inc"
    shared_sikake_38_39_models_texture_lists_6_fields_0(shared_sikake_38_39_models_texture_names_8)
};

Sint16 shared_sikake_38_39_models_signed_halfwords_6[26] = {
ASSET_shared_sikake_38_39_models_signed_halfwords_6
};

CnkNormalStream4 shared_sikake_38_39_models_cnk_normal_stream4_records_4 = {
ASSET_shared_sikake_38_39_models_cnk_normal_stream4_records_4
};

NJS_CNK_MODEL shared_sikake_38_39_models_chunk_models_6 = {
#include "assets/stg06D/shared_sikake_38_39_models_chunk_models_6.inc"
    shared_sikake_38_39_models_chunk_models_6_fields_0((Sint32*)&shared_sikake_38_39_models_cnk_normal_stream4_records_4, shared_sikake_38_39_models_signed_halfwords_6)
};



#include "assets/stg57D/o_chao_container.inc"


#include <samt/core.h>
#include <samt/sonic/task.h>
#include <samt/ninja/njmath.h>

/* A falling breakable reward box: maintain its collision child, emit hit
   fragments, then award its item or multiplayer reward before retiring. */
#include "OBJECT/debris_piece_canonical_types.h"
typedef NJS_VECTOR Vector;
typedef NJS_ANGLE3 Angles;
typedef struct Task Task;
typedef struct Entry {
    unsigned int unknown;
    unsigned int attributes;
} Entry;
typedef struct Hit {
    unsigned char prefix[0x9C];
    Task *task;
} Hit;
typedef struct Collision {
    unsigned char prefix[4];
    unsigned short flags;
    unsigned char pad6[6];
    Entry *entries;
    unsigned char pad10[0x94];
    Hit *hit;
} Collision;
typedef struct Work {
    signed char mode;
    signed char state;
    unsigned char pad2[2];
    signed short flags;
    unsigned short timer;
    Angles angle;
    Vector position;
    Vector scale;
    Collision *collision;
} Work;
/* The task slot is read as a float height and cleared as a pointer. */
typedef union HeightSlot {
    float value;
    void *pointer;
} HeightSlot;
struct Task {
    unsigned char prefix[0xC];
    Task *child;
    void (*update)(Task *), (*display)(Task *), (*destroy)(Task *);
    unsigned char pad1C[0x14];
    void *placement;
    Work *work;
    unsigned char pad38[8];
    HeightSlot ground;
};
typedef struct Player {
    unsigned char prefix[0x24];
    int flags;
} Player;
extern Player *playerpwp[];
int stg57_stg57_d_53_word_storage;
extern int stageInteractionFlags;
#include <samt/sonic/c_colli/ccl_info.h>
extern CCL_INFO metal_harbor_2p_breakable_container_collision_collision_shapes[1];
extern DebrisPiece metal_harbor_2p_chao_key_box_display_debris_piece_values[9];
extern void CreateExplosionEffect(NJS_POINT3 *, Angle, struct DebrisPiece *, int,
                                      float, float, float, NJS_POINT3 *);
extern s32 CheckRangeOut(struct task *);
extern int player_attacks_task(Task *, Task *);
extern int rand(void);
extern int IsThisTaskPlayer(Task *);
extern int CheckFlag0x20(Task *);
extern BOOL CheckBroken(struct task *);
extern int HasCollectedChaoKey(void);
extern float fabsf(float);
extern float GetShadowPos(float, float, float, Angles *);
extern void ModelDisplayCached(Task *);
extern void ModelDisplayDirect(Task *);
extern void CCL_Init(Task *, void *, int, int);
extern void RegisterStackedObject(Task *);
extern void UnregisterStackedObject(Task *);
extern void CreateObjectCollisionChildTask(Task *, int, int, void *, int, int);
extern void EmitRectangularDust(Vector *, float, float, Angles *, float, float, float);
extern void SE_CallV2_Timer(int, Work *, int, short, int, Vector *);
extern void AL_CreateSphericalParticleBurst(Vector *, float, float, float);
extern void AddScore(int);
extern void SetVelocityP(int, float, float, float);
extern void CCL_Entry(Task *);
extern void AdvanceStackedObjectsAbovePoint(Vector *);
extern void CreateGroupedMinimalDrop(float, float, float, int);
extern void SetBroken(struct task *);
extern void SetFlag0x20(Task *);
extern void DeadOut(struct task *);
extern Task *CreateStageChaoKey(const Vector *, float, float);
void ObjectChaoContainerDest(Task *);
void ContainerChao_exec(Task *);
void ObjectChaoContainer(Task *task)
{
    Work *work = task->work;
    if (!CheckRangeOut((struct task *)task)) {
        if (stg57_stg57_d_53_word_storage)
            task->display = ModelDisplayCached;
        else
            task->display = ModelDisplayDirect;
        task->update = ContainerChao_exec;
        task->destroy = ObjectChaoContainerDest;
        work->state = 0;
        task->ground.value = -1000000.0f;
        work->angle.x = 0;
        work->angle.z = 0;
        CCL_Init(task, metal_harbor_2p_breakable_container_collision_collision_shapes, 1, 4);
        work->scale.y = 0.0f;
        work->scale.z = 0.0f;
        RegisterStackedObject(task);
    }
}

void ObjectChaoContainerDest(Task *task)
#define OBJECT_CHAO_CONTAINER_DEST_AWP ground . pointer
{
    UnregisterStackedObject( task );
     task -> OBJECT_CHAO_CONTAINER_DEST_AWP  =  0 ;
}
#undef OBJECT_CHAO_CONTAINER_DEST_AWP

#define UPDATE_COLLISION_ATTRIBUTE() do {if(playerpwp[0]->flags&0x02000410)work->collision->entries->attributes|=0x4000;else work->collision->entries->attributes&=~0x4000;}while(0)
/** Drops unsupported crates and releases the key or a bonus after a player breaks them. */
void ContainerChao_exec(Task *task)
{
    unsigned char unusedFrame[8]; // stack padding
    Work *work;
    work = task->work;
    if (work->state == 0 && CheckRangeOut((struct task *)task))
        return;
    if (work->scale.y > 0.0f) {
        float delta = work->scale.z;
        if (work->scale.y < -delta)
            delta = -work->scale.y;
        work->position.y += delta;
        work->scale.y += delta;
        work->scale.z = 0.99f * work->scale.z - 0.08f;
        if (!task->child)
            CreateObjectCollisionChildTask(task, 0, 0,
                                           metal_harbor_2p_breakable_container_collision_collision_shapes, 1, 0);
        if (task->child) {
            Work *child = task->child->work;
            child->position.x = work->position.x;
            child->position.z = work->position.z;
            child->position.y = work->position.y - work->scale.y;
        }
    } else if (task->child)
        FreeTaskC((struct task *)task);
    if (work->scale.y <= 0.0f && work->scale.z != 0.0f) {
        work->scale.y = 0.0f;
        work->scale.z = 0.0f;
        if (fabsf(work->position.y - task->ground.value) < 5.0f)
            EmitRectangularDust(&work->position, 10.0f, 10.0f, &work->angle, 8.0f, 1.2f, 0.5f);
    }
    switch (work->state) {
    case 0:
        if ((work->collision->flags & 1) && player_attacks_task(task, work->collision->hit->task)) {
            Vector position = work->position;
            int i;
            int player;
            position.y += 10.0f;
            SE_CallV2_Timer(0x1011, work, 1, 127, 80, &work->position);
            for (i = 0; i < 14; ++i) {
                AL_CreateSphericalParticleBurst(&position,
                                                7.0f + 3.0f * (0.000030517578125f * (float)rand()),
                                                0.5f + 0.000030517578125f * (float)rand(),
                                                2.5f + 4.0f * (0.000030517578125f * (float)rand()));
            }
            work->timer = 0;
            work->state = 1;
            AddScore(20);
            player = IsThisTaskPlayer(work->collision->hit->task);
            if (player != -1)
                SetVelocityP(player, 0.0f, 0.0f, 0.0f);
        } else {
            ++work->timer;
            if (task->ground.value == -1000000.0f && !(work->timer & 31)) {
                Angles angle;
                angle.x = 0;
                angle.y = work->angle.y;
                angle.z = 0;
                task->ground.value = GetShadowPos(work->position.x, 5.0f + work->position.y,
                                                  work->position.z, &angle);
            }
            UPDATE_COLLISION_ATTRIBUTE();
            CCL_Entry(task);
        }
        break;
    case 1:
        if (work->timer == 1) {
            Vector position = work->position;
            AdvanceStackedObjectsAbovePoint(&position);
        }
        if (work->timer++ > 2) {
            Vector position = work->position;
            Vector velocity;
            velocity.x = 0.0f;
            velocity.y = 0.4f;
            velocity.z = 0.0f;
            CreateExplosionEffect((NJS_POINT3 *)&position, work->angle.y,
                (struct DebrisPiece *)metal_harbor_2p_chao_key_box_display_debris_piece_values, 9, 0.3f, 1.2f,
                task->ground.value != -1000000.0f ? task->ground.value : work->position.y,
                (NJS_POINT3 *)&velocity);
            work->state = 2;
        }
        if (playerpwp[0]->flags & 0x02000410)
            work->collision->entries->attributes |= 0x4000;
        else {
            work->collision->entries->attributes &= ~0x4000;
            CCL_Entry(task);
        }
        break;
    case 2:
        if (task->placement && !CheckFlag0x20(task) && !CheckBroken((struct task *)task)) {
            if (!HasCollectedChaoKey())
                CreateStageChaoKey(&work->position,
                                   task->ground.value != -1000000.0f ? task->ground.value
                                                                     : work->position.y,
                                   2.5f);
            else if (stageInteractionFlags & 0x100) {
                if (!(stageInteractionFlags & 0x200)) {
                    stageInteractionFlags |= 0x200;
                    CreateGroupedMinimalDrop(work->position.x, 10.0f + work->position.y,
                                             work->position.z, 0);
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
                    CreateGroupedMinimalDrop(work->position.x + 10.0f * njSin(i << 14),
                                             10.0f + work->position.y,
                                             work->position.z + 10.0f * njCos(i << 14), kind);
                }
            }
        }
        if (task->placement) {
            SetBroken((struct task *)task);
            SetFlag0x20(task);
            DeadOut((struct task *)task);
        } else
            FreeTask((struct task *)task);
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
extern NJS_TEXLIST ModelDisplayTextures;
extern GJS_MODEL ModelDisplayModel;
extern ModelRenderInfo ModelDisplayCache[];
void SelectShadowTextures(u32, const NJS_POINT3 *, f32);
void gjSetTexMtx(const NJS_POINT3 *, const Angle3 *);
void ClearShadowTextureState(void);
typedef struct Task ModelDisplayOwner;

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

#include <samt/core.h>


#include "samt/core.h"
#include "common/model_render_info.h"
#include "samt/ninja/njchunk.h"

extern NJS_TEXLIST ModelDisplayTextures;
extern NJS_TEXLIST chaoKeyTextures;
extern NJS_TEXLIST shared_sikake_38_39_models_texture_lists_4;
extern NJS_TEXLIST shared_sikake_38_39_models_texture_lists_5;
extern NJS_TEXLIST shared_sikake_38_39_models_texture_lists_6;
extern NJS_CNK_MODEL shared_sikake_38_39_models_chunk_models_4;
extern NJS_CNK_MODEL shared_sikake_38_39_models_chunk_models_5;
extern NJS_CNK_MODEL shared_sikake_38_39_models_chunk_models_6;

NJS_TEXLIST *metal_harbor_2p_chao_key_box_display_texture_list_table[6] = {
#include "assets/stg57D/metal_harbor_2p_chao_key_box_display_texture_list_table.inc"
    metal_harbor_2p_chao_key_box_display_texture_list_table_fields_0(
        &ModelDisplayTextures, &shared_sikake_38_39_models_texture_lists_4,
        &shared_sikake_38_39_models_texture_lists_5, &shared_sikake_38_39_models_texture_lists_6,
        &chaoKeyTextures),
};

DebrisPiece metal_harbor_2p_chao_key_box_display_debris_piece_values[9] = {
#include "assets/stg57D/metal_harbor_2p_chao_key_box_display_debris_piece_values.inc"
    metal_harbor_2p_chao_key_box_display_debris_piece_values_fields_0(
        &shared_sikake_38_39_models_texture_lists_4, &shared_sikake_38_39_models_chunk_models_4,
        &shared_sikake_38_39_models_texture_lists_4, &shared_sikake_38_39_models_chunk_models_4,
        &shared_sikake_38_39_models_texture_lists_4, &shared_sikake_38_39_models_chunk_models_4,
        &shared_sikake_38_39_models_texture_lists_5, &shared_sikake_38_39_models_chunk_models_5,
        &shared_sikake_38_39_models_texture_lists_4, &shared_sikake_38_39_models_chunk_models_4,
        &shared_sikake_38_39_models_texture_lists_5, &shared_sikake_38_39_models_chunk_models_5,
        &shared_sikake_38_39_models_texture_lists_5, &shared_sikake_38_39_models_chunk_models_5,
        &shared_sikake_38_39_models_texture_lists_4, &shared_sikake_38_39_models_chunk_models_4,
        &shared_sikake_38_39_models_texture_lists_6, &shared_sikake_38_39_models_chunk_models_6)};

ModelRenderInfo ModelDisplayCache[3] = {
#include "assets/stg57D/ModelDisplayCache.inc"
    {ModelDisplayCache_fields_0(&ModelDisplayTextures, NULL)},
    {ModelDisplayCache_fields_1(&shared_sikake_38_39_models_texture_lists_4, NULL)},
    {ModelDisplayCache_fields_2(&shared_sikake_38_39_models_texture_lists_5, NULL)},
};

#include "samt/core.h"
#include "samt/sonic/c_colli/ccl_info.h"

CCL_INFO metal_harbor_2p_breakable_container_collision_collision_shapes[1] = {
    ASSET_metal_harbor_2p_breakable_container_collision_collision_shapes};
