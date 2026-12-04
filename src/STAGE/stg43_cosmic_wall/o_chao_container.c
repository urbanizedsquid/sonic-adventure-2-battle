#include "assets/stg43D/o_chao_container.inc"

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
typedef char CheckSize_CnkNormalVertex[(sizeof(CnkNormalVertex) == 24) ? 1 : -1];
typedef char CheckSize_CnkNormalStream8[(sizeof(CnkNormalStream8) == 204) ? 1 : -1];
typedef char CheckSize_CnkNormalStream4[(sizeof(CnkNormalStream4) == 108) ? 1 : -1];
extern char cosmic_wall_sikake_38_39_models_sikake_38_128_name[14];
extern char cosmic_wall_sikake_38_39_models_sikake_39_128_name[14];
extern NJS_TEXNAME cosmic_wall_sikake_38_39_models_texture_names[2];
extern NJS_TEXLIST ModelDisplayTextures;
extern NJS_POINT3 cosmic_wall_sikake_38_39_models_points[8];
extern NJS_VECTOR cosmic_wall_sikake_38_39_models_vectors[8];
extern NJS_TEX cosmic_wall_sikake_38_39_models_texcoords[20];
extern GJS_ARRAY cosmic_wall_sikake_38_39_models_vertex_arrays[4];
extern GJS_MATERIAL cosmic_wall_sikake_38_39_models_ginja_materials_01[10];
extern GJS_MATERIAL cosmic_wall_sikake_38_39_models_ginja_materials_02[1];
extern Uint8 cosmic_wall_sikake_38_39_models_byte_stream_01[32];
extern Uint8 cosmic_wall_sikake_38_39_models_byte_stream_02[96];
extern GJS_MESHSET cosmic_wall_sikake_38_39_models_mesh_sets[2];
extern GJS_MODEL ModelDisplayModel;
extern NJS_TEXNAME cosmic_wall_sikake_38_39_models_01_texture_names[2];
extern NJS_TEXLIST cosmic_wall_sikake_38_39_models_texture_list_01;
extern Sint16 cosmic_wall_sikake_38_39_models_polygon_list_01[76];
extern CnkNormalStream8 cosmic_wall_sikake_38_39_models_vertex_commands_01;
extern NJS_CNK_MODEL cosmic_wall_sikake_38_39_models_model_01;
extern NJS_TEXNAME cosmic_wall_sikake_38_39_models_02_texture_names[1];
extern NJS_TEXLIST cosmic_wall_sikake_38_39_models_texture_list_02;
extern Sint16 cosmic_wall_sikake_38_39_models_polygon_list_02[26];
extern CnkNormalStream4 cosmic_wall_sikake_38_39_models_vertex_commands_02;
extern NJS_CNK_MODEL cosmic_wall_sikake_38_39_models_model_02;
extern NJS_TEXNAME cosmic_wall_sikake_38_39_models_03_texture_names[1];
extern NJS_TEXLIST cosmic_wall_sikake_38_39_models_texture_list_03;
extern Sint16 cosmic_wall_sikake_38_39_models_polygon_list_03[26];
extern CnkNormalStream4 cosmic_wall_sikake_38_39_models_vertex_commands_03;
extern NJS_CNK_MODEL cosmic_wall_sikake_38_39_models_model_03;

char cosmic_wall_sikake_38_39_models_sikake_38_128_name[14] __attribute__((aligned(4))) =
    "sikake_38_128";

char cosmic_wall_sikake_38_39_models_sikake_39_128_name[14] __attribute__((aligned(4))) =
    "sikake_39_128";

NJS_TEXNAME cosmic_wall_sikake_38_39_models_texture_names[2] = {
#include "assets/stg43D/cosmic_wall_sikake_38_39_models_texture_names.inc"
    {cosmic_wall_sikake_38_39_models_texture_names_fields_0(
        cosmic_wall_sikake_38_39_models_sikake_38_128_name)},
    {cosmic_wall_sikake_38_39_models_texture_names_fields_1(
        cosmic_wall_sikake_38_39_models_sikake_39_128_name)},
};

NJS_TEXLIST ModelDisplayTextures = {
#include "assets/stg43D/ModelDisplayTextures.inc"
    ModelDisplayTextures_fields_0(cosmic_wall_sikake_38_39_models_texture_names)};

NJS_POINT3 cosmic_wall_sikake_38_39_models_points[8] = {
    ASSET_cosmic_wall_sikake_38_39_models_points};

NJS_VECTOR cosmic_wall_sikake_38_39_models_vectors[8] = {
    ASSET_cosmic_wall_sikake_38_39_models_vectors};

NJS_TEX cosmic_wall_sikake_38_39_models_texcoords[20] = {
    ASSET_cosmic_wall_sikake_38_39_models_texcoords};

GJS_ARRAY cosmic_wall_sikake_38_39_models_vertex_arrays[4] = {
#include "assets/stg43D/cosmic_wall_sikake_38_39_models_vertex_arrays.inc"
    {cosmic_wall_sikake_38_39_models_vertex_arrays_fields_0(
        cosmic_wall_sikake_38_39_models_points)},
    {cosmic_wall_sikake_38_39_models_vertex_arrays_fields_1(
        cosmic_wall_sikake_38_39_models_vectors)},
    {cosmic_wall_sikake_38_39_models_vertex_arrays_fields_2(
        cosmic_wall_sikake_38_39_models_texcoords)},
    {cosmic_wall_sikake_38_39_models_vertex_arrays_fields_3(NULL)},
};

GJS_MATERIAL cosmic_wall_sikake_38_39_models_ginja_materials_01[10] = {
    ASSET_cosmic_wall_sikake_38_39_models_ginja_materials_01};

GJS_MATERIAL cosmic_wall_sikake_38_39_models_ginja_materials_02[1] = {
    ASSET_cosmic_wall_sikake_38_39_models_ginja_materials_02};

Uint8 cosmic_wall_sikake_38_39_models_byte_stream_01[32]
    __attribute__((aligned(32))) = {ASSET_cosmic_wall_sikake_38_39_models_byte_stream_01};

Uint8 cosmic_wall_sikake_38_39_models_byte_stream_02[96]
    __attribute__((aligned(32))) = {ASSET_cosmic_wall_sikake_38_39_models_byte_stream_02};

GJS_MESHSET cosmic_wall_sikake_38_39_models_mesh_sets[2] = {
#include "assets/stg43D/cosmic_wall_sikake_38_39_models_mesh_sets.inc"
    {cosmic_wall_sikake_38_39_models_mesh_sets_fields_0(
        cosmic_wall_sikake_38_39_models_ginja_materials_01,
        cosmic_wall_sikake_38_39_models_byte_stream_01)},
    {cosmic_wall_sikake_38_39_models_mesh_sets_fields_1(
        cosmic_wall_sikake_38_39_models_ginja_materials_02,
        cosmic_wall_sikake_38_39_models_byte_stream_02)},
};

GJS_MODEL ModelDisplayModel = {
#include "assets/stg43D/ModelDisplayModel.inc"
    ModelDisplayModel_fields_0(cosmic_wall_sikake_38_39_models_vertex_arrays, NULL,
                               cosmic_wall_sikake_38_39_models_mesh_sets, NULL)};

NJS_TEXNAME cosmic_wall_sikake_38_39_models_01_texture_names[2] = {
#include "assets/stg43D/cosmic_wall_sikake_38_39_models_01_texture_names.inc"
    {cosmic_wall_sikake_38_39_models_01_texture_names_fields_0(
        cosmic_wall_sikake_38_39_models_sikake_38_128_name)},
    {cosmic_wall_sikake_38_39_models_01_texture_names_fields_1(
        cosmic_wall_sikake_38_39_models_sikake_39_128_name)},
};

NJS_TEXLIST cosmic_wall_sikake_38_39_models_texture_list_01 = {
#include "assets/stg43D/cosmic_wall_sikake_38_39_models_texture_list_01.inc"
    cosmic_wall_sikake_38_39_models_texture_list_01_fields_0(
        cosmic_wall_sikake_38_39_models_01_texture_names)};

Sint16 cosmic_wall_sikake_38_39_models_polygon_list_01[76] = {
    ASSET_lbl_43_data_572C4};

CnkNormalStream8 cosmic_wall_sikake_38_39_models_vertex_commands_01 = {
    ASSET_cosmic_wall_sikake_38_39_models_vertex_commands_01};

NJS_CNK_MODEL cosmic_wall_sikake_38_39_models_model_01 = {
#include "assets/stg43D/cosmic_wall_sikake_38_39_models_model_01.inc"
    cosmic_wall_sikake_38_39_models_model_01_fields_0(
        (Sint32 *)&cosmic_wall_sikake_38_39_models_vertex_commands_01,
        cosmic_wall_sikake_38_39_models_polygon_list_01)};

NJS_TEXNAME cosmic_wall_sikake_38_39_models_02_texture_names[1] = {
#include "assets/stg43D/cosmic_wall_sikake_38_39_models_02_texture_names.inc"
    {cosmic_wall_sikake_38_39_models_02_texture_names_fields_0(
        cosmic_wall_sikake_38_39_models_sikake_38_128_name)},
};

NJS_TEXLIST cosmic_wall_sikake_38_39_models_texture_list_02 = {
#include "assets/stg43D/cosmic_wall_sikake_38_39_models_texture_list_02.inc"
    cosmic_wall_sikake_38_39_models_texture_list_02_fields_0(
        cosmic_wall_sikake_38_39_models_02_texture_names)};

Sint16 cosmic_wall_sikake_38_39_models_polygon_list_02[26] = {
    ASSET_lbl_43_data_57454};

CnkNormalStream4 cosmic_wall_sikake_38_39_models_vertex_commands_02 = {
    ASSET_cosmic_wall_sikake_38_39_models_vertex_commands_02};

NJS_CNK_MODEL cosmic_wall_sikake_38_39_models_model_02 = {
#include "assets/stg43D/cosmic_wall_sikake_38_39_models_model_02.inc"
    cosmic_wall_sikake_38_39_models_model_02_fields_0(
        (Sint32 *)&cosmic_wall_sikake_38_39_models_vertex_commands_02,
        cosmic_wall_sikake_38_39_models_polygon_list_02)};

NJS_TEXNAME cosmic_wall_sikake_38_39_models_03_texture_names[1] = {
#include "assets/stg43D/cosmic_wall_sikake_38_39_models_03_texture_names.inc"
    {cosmic_wall_sikake_38_39_models_03_texture_names_fields_0(
        cosmic_wall_sikake_38_39_models_sikake_39_128_name)},
};

NJS_TEXLIST cosmic_wall_sikake_38_39_models_texture_list_03 = {
#include "assets/stg43D/cosmic_wall_sikake_38_39_models_texture_list_03.inc"
    cosmic_wall_sikake_38_39_models_texture_list_03_fields_0(
        cosmic_wall_sikake_38_39_models_03_texture_names)};

Sint16 cosmic_wall_sikake_38_39_models_polygon_list_03[26] = {
    ASSET_lbl_43_data_57520};

CnkNormalStream4 cosmic_wall_sikake_38_39_models_vertex_commands_03 = {
    ASSET_cosmic_wall_sikake_38_39_models_vertex_commands_03};

NJS_CNK_MODEL cosmic_wall_sikake_38_39_models_model_03 = {
#include "assets/stg43D/cosmic_wall_sikake_38_39_models_model_03.inc"
    cosmic_wall_sikake_38_39_models_model_03_fields_0(
        (Sint32 *)&cosmic_wall_sikake_38_39_models_vertex_commands_03,
        cosmic_wall_sikake_38_39_models_polygon_list_03)};

#include "samt/core.h"
#include "samt/ninja/njtexture.h"

extern NJS_TEXLIST ModelDisplayTextures;
extern NJS_TEXLIST chaoKeyTextures;
extern NJS_TEXLIST cosmic_wall_sikake_38_39_models_texture_list_01;
extern NJS_TEXLIST cosmic_wall_sikake_38_39_models_texture_list_02;
extern NJS_TEXLIST cosmic_wall_sikake_38_39_models_texture_list_03;

NJS_TEXLIST *CosmicWallChaoKeyBoxTexturesTextureListPointers[6] = {
#include "assets/stg43D/CosmicWallChaoKeyBoxTexturesTextureListPointers.inc"
    CosmicWallChaoKeyBoxTexturesTextureListPointers_fields_0(
        &ModelDisplayTextures, &cosmic_wall_sikake_38_39_models_texture_list_01,
        &cosmic_wall_sikake_38_39_models_texture_list_02,
        &cosmic_wall_sikake_38_39_models_texture_list_03, &chaoKeyTextures),
};

size_assert(CosmicWallChaoKeyBoxTexturesTextureListPointers, 24);

#include "samt/core.h"
#include "OBJECT/debris_piece_canonical_types.h"
#include "samt/ninja/njchunk.h"

extern NJS_TEXLIST cosmic_wall_sikake_38_39_models_texture_list_02;
extern NJS_CNK_MODEL cosmic_wall_sikake_38_39_models_model_02;
extern NJS_TEXLIST cosmic_wall_sikake_38_39_models_texture_list_01;
extern NJS_CNK_MODEL cosmic_wall_sikake_38_39_models_model_01;
extern NJS_TEXLIST cosmic_wall_sikake_38_39_models_texture_list_03;
extern NJS_CNK_MODEL cosmic_wall_sikake_38_39_models_model_03;

DebrisPiece cosmic_wall_chao_key_box_debris_debris_piece_values[9] = {
#include "assets/stg43D/cosmic_wall_chao_key_box_debris_debris_piece_values.inc"
    cosmic_wall_chao_key_box_debris_debris_piece_values_fields_0(
        &cosmic_wall_sikake_38_39_models_texture_list_01, &cosmic_wall_sikake_38_39_models_model_01,
        &cosmic_wall_sikake_38_39_models_texture_list_01, &cosmic_wall_sikake_38_39_models_model_01,
        &cosmic_wall_sikake_38_39_models_texture_list_01, &cosmic_wall_sikake_38_39_models_model_01,
        &cosmic_wall_sikake_38_39_models_texture_list_02, &cosmic_wall_sikake_38_39_models_model_02,
        &cosmic_wall_sikake_38_39_models_texture_list_01, &cosmic_wall_sikake_38_39_models_model_01,
        &cosmic_wall_sikake_38_39_models_texture_list_02, &cosmic_wall_sikake_38_39_models_model_02,
        &cosmic_wall_sikake_38_39_models_texture_list_02, &cosmic_wall_sikake_38_39_models_model_02,
        &cosmic_wall_sikake_38_39_models_texture_list_01, &cosmic_wall_sikake_38_39_models_model_01,
        &cosmic_wall_sikake_38_39_models_texture_list_03,
        &cosmic_wall_sikake_38_39_models_model_03)};

#include "common/model_render_info.h"
#include "samt/sonic/c_colli/ccl_info.h"

size_assert(CCL_INFO, 48);
extern NJS_TEXLIST ModelDisplayTextures;
extern NJS_TEXLIST cosmic_wall_sikake_38_39_models_texture_list_01;
extern NJS_TEXLIST cosmic_wall_sikake_38_39_models_texture_list_02;

ModelRenderInfo ModelDisplayCache[3] = {
#include "assets/stg43D/ModelDisplayCache.inc"
    {ModelDisplayCache_fields_0(&ModelDisplayTextures, NULL)},
    {ModelDisplayCache_fields_1(&cosmic_wall_sikake_38_39_models_texture_list_01, NULL)},
    {ModelDisplayCache_fields_2(&cosmic_wall_sikake_38_39_models_texture_list_02, NULL)},
};

CCL_INFO cosmic_wall_chao_key_box_debris_collision_shapes[1] = {
    ASSET_cosmic_wall_chao_key_box_debris_collision_shapes};

#include <sa2b_types.h>

int ChaoKeyBoxDisplayCache;

#include "OBJECT/debris_piece_canonical_types.h"
#include "samt/sonic/c_colli/ccl_info.h"
#include <samt/core.h>
#include <samt/sonic/task.h>
#include <samt/ninja/njmath.h>

#include <stddef.h>
struct njpt3;
struct DebrisPiece;
void EmitDebrisPieces(struct njpt3 *, int, struct DebrisPiece *, int, float, float, struct njpt3 *,
                      float);
/* A falling breakable reward box: maintain its collision child, emit hit
   fragments, then award its item or multiplayer reward before retiring. */
typedef struct Vector {
    float x;
    float y;
    float z;
} Vector;
typedef struct Angles {
    int x;
    int y;
    int z;
} Angles;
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
extern int ChaoKeyBoxDisplayCache;
extern int stageInteractionFlags;
extern CCL_INFO cosmic_wall_chao_key_box_debris_collision_shapes[1];
extern DebrisPiece cosmic_wall_chao_key_box_debris_debris_piece_values[9];
extern int CheckRangeOut(Task *);
extern int player_attacks_task(Task *, Task *);
extern int rand(void);
extern int IsThisTaskPlayer(Task *);
extern int CheckFlag0x20(Task *);
extern int CheckBroken(Task *);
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
extern void SetBroken(Task *);
extern void SetFlag0x20(Task *);
extern void DeadOut(Task *);
extern Task *CreateStageChaoKey(const Vector *, float, float);


void ObjectChaoContainerDest(Task *);
void ChaoKeyBoxUpdate(Task *);
void ObjectChaoContainer(Task *task)
{
    Work *work = task->work;
    if (!CheckRangeOut(task)) {
        if (ChaoKeyBoxDisplayCache)
            task->display = ModelDisplayCached;
        else
            task->display = ModelDisplayDirect;
        task->update = ChaoKeyBoxUpdate;
        task->destroy = ObjectChaoContainerDest;
        work->state = 0;
        task->ground.value = -1000000.0f;
        work->angle.x = 0;
        work->angle.z = 0;
        CCL_Init(task, cosmic_wall_chao_key_box_debris_collision_shapes, 1, 4);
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
void ChaoKeyBoxUpdate(Task *task)
{
    unsigned char unusedFrame[8];
    Work *work;
    work = task->work;
    if (work->state == 0 && CheckRangeOut(task))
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
                                           cosmic_wall_chao_key_box_debris_collision_shapes, 1, 0);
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
            EmitDebrisPieces(
                (struct njpt3 *)(void *)&position, work->angle.y,
                (struct DebrisPiece *)(void *)cosmic_wall_chao_key_box_debris_debris_piece_values,
                9, 0.3f, 1.2f, (struct njpt3 *)(void *)&velocity,
                task->ground.value != -1000000.0f ? task->ground.value : work->position.y);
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
        if (task->placement && !CheckFlag0x20(task) && !CheckBroken(task)) {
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
            SetBroken(task);
            SetFlag0x20(task);
            DeadOut(task);
        } else
            FreeTask((struct task *)task);
        break;
    }
}

/* These object views preserve the existing three-float caller record. */
typedef char debris_caller_stg43D_46_size[(sizeof(Vector) == 12) ? 1 : -1];
typedef char debris_caller_stg43D_46_x_offset[(offsetof(Vector, x) == 0) ? 1 : -1];
typedef char debris_caller_stg43D_46_y_offset[(offsetof(Vector, y) == 4) ? 1 : -1];
typedef char debris_caller_stg43D_46_z_offset[(offsetof(Vector, z) == 8) ? 1 : -1];
typedef char debris_caller_stg43D_46_x_width[(sizeof(((Vector *)0)->x) == 4) ? 1 : -1];
typedef char debris_caller_stg43D_46_y_width[(sizeof(((Vector *)0)->y) == 4) ? 1 : -1];
typedef char debris_caller_stg43D_46_z_width[(sizeof(((Vector *)0)->z) == 4) ? 1 : -1];
typedef char
    debris_caller_rows[sizeof(cosmic_wall_chao_key_box_debris_debris_piece_values) == 9 * 32 ? 1
                                                                                             : -1];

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
