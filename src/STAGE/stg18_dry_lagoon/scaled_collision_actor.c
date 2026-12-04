/** Dry Lagoon's pool placement, with size-dependent collision and an animated water overlay. */
#include "assets/stg18D/scaled_collision_actor_polygon_streams.inc"

#include "OBJECT/chunk_geometry.h"

typedef struct {
    Uint16 index;
    NJS_TEX uv;
} ChunkTexVertex;

typedef struct {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[28];
    Uint32 end;
} CnkDiffuseStream28;

typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[4];
    Uint32 end;
} CnkNormalStream4;

size_assert(ChunkTexVertex, 6);
size_assert(CnkDiffuseStream28, 460);
size_assert(CnkNormalStream4, 108);
size_assert(NJS_CNK_MODEL, 24);
size_assert(NJS_MATERIAL, 20);

char dry_lagoon_kd_dl_ido2_vq_label_3[14] __attribute__((aligned(4))) = "kd_dl_ido2_VQ";

char dry_lagoon_kd_dl_ido4_vq_label_2[14] __attribute__((aligned(4))) = "kd_dl_ido4_VQ";

char dry_lagoon_kd_dl_yuka1_vq_label_2[15] __attribute__((aligned(4))) = "kd_dl_yuka1_VQ";

NJS_TEXNAME dry_lagoon_well_and_floor_models_texture_list_names[3] = {
#include "assets/stg18D/dry_lagoon_well_and_floor_models_texture_list_names.inc"
    { dry_lagoon_well_and_floor_models_texture_list_names_fields_0(dry_lagoon_kd_dl_ido2_vq_label_3) },
    { dry_lagoon_well_and_floor_models_texture_list_names_fields_1(dry_lagoon_kd_dl_ido4_vq_label_2) },
    { dry_lagoon_well_and_floor_models_texture_list_names_fields_2(dry_lagoon_kd_dl_yuka1_vq_label_2) },
};

NJS_TEXLIST dry_lagoon_well_and_floor_models_texture_list = {
#include "assets/stg18D/dry_lagoon_well_and_floor_models_texture_list.inc"
    dry_lagoon_well_and_floor_models_texture_list_fields_0(dry_lagoon_well_and_floor_models_texture_list_names)
};

struct {
    struct {
        Uint16 command;
        Uint16 size;
        Uint32 diffuse;
        Uint32 ambient;
    } material0;
    struct {
        Uint16 command;
        Uint16 texture;
    } texture1;
    struct {
        Uint32 header;
        Uint16 count;
        struct {
            Sint16 length;
            ChunkTexVertex vertices[4];
        } strip0;
    } strips0;
    struct {
        Uint16 command;
        Uint16 texture;
    } texture5;
    struct {
        Uint32 header;
        Uint16 count;
        struct {
            Sint16 length;
            ChunkTexVertex vertices[4];
        } strip0;
        struct {
            Sint16 length;
            ChunkTexVertex vertices[4];
        } strip1;
        struct {
            Sint16 length;
            ChunkTexVertex vertices[4];
        } strip2;
        struct {
            Sint16 length;
            ChunkTexVertex vertices[4];
        } strip3;
    } strips1;
    struct {
        Uint16 command;
        Uint16 size;
        Uint32 diffuse;
    } material12;
    struct {
        Uint16 command;
        Uint16 texture;
    } texture13;
    struct {
        Uint32 header;
        Uint16 count;
        struct {
            Sint16 length;
            ChunkTexVertex vertices[4];
        } strip0;
        struct {
            Sint16 length;
            ChunkTexVertex vertices[4];
        } strip1;
        struct {
            Sint16 length;
            ChunkTexVertex vertices[4];
        } strip2;
        struct {
            Sint16 length;
            ChunkTexVertex vertices[4];
        } strip3;
        struct {
            Sint16 length;
            ChunkTexVertex vertices[4];
        } strip4;
        struct {
            Sint16 length;
            ChunkTexVertex vertices[4];
        } strip5;
        struct {
            Sint16 length;
            ChunkTexVertex vertices[4];
        } strip6;
        struct {
            Sint16 length;
            ChunkTexVertex vertices[4];
        } strip7;
    } strips2;
    Uint16 end;
} dry_lagoon_well_and_floor_models_chunk_model_1_polygon_list = {
ASSET_dry_lagoon_well_and_floor_models_chunk_model_1_polygon_list
};

CnkDiffuseStream28 dry_lagoon_well_and_floor_models_vertex_list_1 = {
ASSET_dry_lagoon_well_and_floor_models_vertex_list_1
};

NJS_CNK_MODEL dry_lagoon_well_and_floor_models_chunk_model_1 = {
#include "assets/stg18D/dry_lagoon_well_and_floor_models_chunk_model_1.inc"
    dry_lagoon_well_and_floor_models_chunk_model_1_fields_0((Sint32 *)&dry_lagoon_well_and_floor_models_vertex_list_1, (Sint16 *)&dry_lagoon_well_and_floor_models_chunk_model_1_polygon_list)
};

struct {
    struct {
        Uint16 command;
        Uint16 size;
        Uint32 diffuse;
        Uint32 ambient;
    } material0;
    struct {
        Uint16 command;
        Uint16 texture;
    } texture1;
    struct {
        Uint32 header;
        Uint16 count;
        struct {
            Sint16 length;
            ChunkTexVertex vertices[4];
        } strip0;
    } strips0;
    Uint16 end;
} dry_lagoon_well_and_floor_models_chunk_model_2_polygon_list = {
ASSET_dry_lagoon_well_and_floor_models_chunk_model_2_polygon_list
};

CnkNormalStream4 dry_lagoon_well_and_floor_models_vertex_list_2 = {
ASSET_dry_lagoon_well_and_floor_models_vertex_list_2
};

NJS_CNK_MODEL dry_lagoon_well_and_floor_models_chunk_model_2 = {
#include "assets/stg18D/dry_lagoon_well_and_floor_models_chunk_model_2.inc"
    dry_lagoon_well_and_floor_models_chunk_model_2_fields_0((Sint32 *)&dry_lagoon_well_and_floor_models_vertex_list_2, (Sint16 *)&dry_lagoon_well_and_floor_models_chunk_model_2_polygon_list)
};

NJS_MATERIAL dry_lagoon_well_and_floor_models_materials[1] = {
ASSET_dry_lagoon_well_and_floor_models_materials
};

#include "assets/stg18D/scaled_collision_actor.inc"


#include <MAIN/collision_range_api.h>
#include <MAIN/scene_draw_api.h>
#include <OBJECT/gc_mobile_land_api.h>
#include <OBJECT/reuse/owned_mobile_land_destroy.h>
#include <samt/core.h>
#include <samt/ninja/njbasic.h>
#include <samt/ninja/njchunk.h>
#include <samt/ninja/njmatrix.h>
#include <samt/ninja/njtexture.h>
#include <samt/sonic/c_colli.h>
#include <samt/sonic/player.h>
#include <samt/sonic/task.h>
#include <set.h>

extern CCL_INFO ScaledActorShapes[4];
extern NJS_TEXLIST dry_lagoon_well_and_floor_models_texture_list;
extern NJS_TEXLIST dry_lagoon_lagoon_water_texture_models_texture_list;
extern NJS_CNK_MODEL dry_lagoon_well_and_floor_models_chunk_model_1;
extern NJS_CNK_MODEL dry_lagoon_well_and_floor_models_chunk_model_2;
extern void *ScaledActorModelChoices[5];
extern NJS_OBJECT ScaledActorMobileTemplate;
extern s32 ScaledActorDrawVariant;
extern void ScaledActorDrawVariantModel(NJS_DIRECT_HEAD *model, const NJS_VECTOR *scale);
extern void VectorScaledDraw(NJS_CNK_MODEL *model, const NJS_VECTOR *scale);
extern void gjScaleCurrentMatrix(const NJS_VECTOR *scale);
extern s32 CCL_Entry(task *tp);
extern u32 DistanceFlags(f32 radius);
extern s32 EitherPlayerWithinSphere(const NJS_POINT3 *position, f32 radius);

void ScaledActorDestroy(task *tp);
void ScaledActorUpdate(task *tp);
void ScaledActorDisplay(task *tp);
void ScaledActorDisplayOverlay(task *tp);
void ScaledActorChildInit(task *tp);
void ScaledActorChildDestroy(task *tp);
void ScaledActorChildUpdate(task *tp);
void SasaNoop(task *tp);

void ObjectPool(task *tp)
{
    taskwk *work = tp->twp;
    s32 i;

    if (CheckRangeOut(tp)) {
        return;
    }
    if (!CreateChildTask(2, ScaledActorChildInit, tp)) {
        return;
    }
    tp->disp = ScaledActorDisplay;
    tp->disp_dely = ScaledActorDisplayOverlay;
    tp->exec = ScaledActorUpdate;
    tp->dest = ScaledActorDestroy;
    CCL_Init(tp, ScaledActorShapes, 4, 4);
    for (i = 0; i < 4; ++i) {
        work->cwp->info[i].center.x *= 1.0f + tp->twp->scl.x;
        work->cwp->info[i].center.z *= 1.0f + tp->twp->scl.x;
        work->cwp->info[i].a *= 1.0f + tp->twp->scl.x;
        work->cwp->info[i].c *= 1.0f + tp->twp->scl.x;
    }
    CCL_CalcRange(tp);
}

void ScaledActorDestroy(task *tp)
{
}

void ScaledActorUpdate(task *tp)
{
    if (!CheckRangeOut(tp)) {
        CCL_Entry(tp);
    }
}

void ScaledActorDisplay(task *tp)
{
    taskwk *work = tp->twp;
    f32 width;
    NJS_VECTOR scale;

    width = 1.0f + work->scl.x;
    scale.x = scale.z = width;
    scale.y = 1.0f;
    njPushMatrixEx();
    njTranslateEx(&work->pos);
    njRotateY(NULL, work->ang.y);
    njSetTexture(&dry_lagoon_well_and_floor_models_texture_list);
    if (ScaledActorDrawVariant) {
        ScaledActorDrawVariantModel(ScaledActorModelChoices[3], &scale);
    } else {
        VectorScaledDraw(&dry_lagoon_well_and_floor_models_chunk_model_1, &scale);
    }
    njPopMatrixEx();
}

void ScaledActorDisplayOverlay(task *tp)
{
    taskwk *work = tp->twp;
    s16 *texture;
    NJS_VECTOR scale;

    texture = &dry_lagoon_well_and_floor_models_chunk_model_2.plist[7];
    *texture = (*texture & 0xC000) | ((sa2GameState.stageFrameCount % 14u) + 15u);
    scale.x = scale.z = 1.0f + tp->twp->scl.x;
    scale.y = 1.0f;
    njPushMatrixEx();
    njTranslateEx(&work->pos);
    njRotateY(NULL, work->ang.y);
    gjScaleCurrentMatrix(&scale);
    njSetTexture(&dry_lagoon_lagoon_water_texture_models_texture_list);
    njCnkDrawDirectModel(&dry_lagoon_well_and_floor_models_chunk_model_2);
    njPopMatrixEx();
}

void ScaledActorChildInit(task *tp)
{
    taskwk *work = tp->twp;
    task *parent = tp->ptp;
    NJS_OBJECT *model;

    work->pos = parent->twp->pos;
    work->ang = parent->twp->ang;
    work->scl = parent->twp->scl;
    tp->disp = SasaNoop;
    tp->exec = ScaledActorChildUpdate;
    tp->dest = ScaledActorChildDestroy;
    model = LandAllocMobileObject();
    tp->awp = (anywk *)model;
    *model = ScaledActorMobileTemplate;
    model->evalflags &= ~7u;
    model->scl[0] = model->scl[2] = 1.0f + tp->twp->scl.x;
    model->scl[1] = 1.0f;
    model->ang.x = work->ang.x;
    model->ang.y = work->ang.y;
    model->ang.z = work->ang.z;
    model->pos.x = work->pos.x;
    model->pos.y = work->pos.y;
    model->pos.z = work->pos.z;
    LandAddMobileEntry(DistanceFlags(50.0f * (1.0f + tp->twp->scl.x)) | 3, tp, model);
}

void ScaledActorChildDestroy(task *object)
{
    if (object->awp) {
        LandRemoveMobileEntry(object, object->awp);
        LandFreeMobileObject(object->awp);
    }
    object->awp = NULL;
}

void ScaledActorChildUpdate(task *tp)
{
    taskwk *work = tp->twp;
    task *parent = tp->ptp;
    NJS_OBJECT *model;

    work->pos = parent->twp->pos;
    work->ang = parent->twp->ang;
    work->scl = parent->twp->scl;
    model = (NJS_OBJECT *)tp->awp;
    if (EitherPlayerWithinSphere(&model->pos, 10.0f + 50.0f * (1.0f + tp->twp->scl.x))) {
        f32 y = playertwp[0]->pos.y;
        if (y - 20.0f < model->pos.y && model->pos.y < y + 20.0f) {
            work->flag |= 0x100;
            return;
        }
    }
    work->flag &= ~0x100;
}

#include "samt/core.h"
#include "sa2b_types.h"
#include "samt/ninja/njdraw.h"
#include "samt/ninja/njchunk.h"
#include "samt/ninja/njmotion.h"
#include "samt/ninja/gjmodel.h"
#include "samt/ninja/njbasic.h"
#include <stddef.h>

typedef char NJS_MESHSET_GC24Layout[(
    sizeof(NJS_MESHSET_GC24) == 24 &&
    offsetof(NJS_MESHSET_GC24, type_matId) == 0 &&
      offsetof(NJS_MESHSET_GC24, nbMesh) == 2 &&
    offsetof(NJS_MESHSET_GC24, meshes) == 4 &&
      offsetof(NJS_MESHSET_GC24, attrs) == 8 &&
    offsetof(NJS_MESHSET_GC24, normals) == 12 &&
      offsetof(NJS_MESHSET_GC24, vertcolor) == 16 &&
    offsetof(NJS_MESHSET_GC24, vertuv) == 20
) ? 1 : -1];

extern NJS_MATERIAL dry_lagoon_well_and_floor_models_materials[1];
extern Sint16 dry_lagoon_scaled_collision_actor_model_meshes_1_indices[6];
extern NJS_MESHSET_GC24 dry_lagoon_scaled_collision_actor_model_meshes[1];
extern NJS_POINT3 dry_lagoon_scaled_collision_actor_points[4];
extern NJS_VECTOR dry_lagoon_scaled_collision_actor_vectors[4];
extern NJS_MODEL dry_lagoon_scaled_collision_actor_model;
extern NJS_OBJECT ScaledActorMobileTemplate;

Sint16 dry_lagoon_scaled_collision_actor_model_meshes_1_indices[6] = {
ASSET_dry_lagoon_scaled_collision_actor_model_meshes_1_indices
};

NJS_MESHSET_GC24 dry_lagoon_scaled_collision_actor_model_meshes[1] = {
#include "assets/stg18D/dry_lagoon_scaled_collision_actor_model_meshes.inc"
    { dry_lagoon_scaled_collision_actor_model_meshes_fields_0(dry_lagoon_scaled_collision_actor_model_meshes_1_indices, NULL, NULL, NULL, NULL) },
};

NJS_POINT3 dry_lagoon_scaled_collision_actor_points[4] = {
ASSET_dry_lagoon_scaled_collision_actor_points
};

NJS_VECTOR dry_lagoon_scaled_collision_actor_vectors[4] = {
ASSET_dry_lagoon_scaled_collision_actor_vectors
};

NJS_MODEL dry_lagoon_scaled_collision_actor_model = {
#include "assets/stg18D/dry_lagoon_scaled_collision_actor_model.inc"
    dry_lagoon_scaled_collision_actor_model_fields_0(dry_lagoon_scaled_collision_actor_points, dry_lagoon_scaled_collision_actor_vectors, (NJS_MESHSET *)&dry_lagoon_scaled_collision_actor_model_meshes, dry_lagoon_well_and_floor_models_materials)
};

NJS_OBJECT ScaledActorMobileTemplate = {
#include "assets/stg18D/ScaledActorMobileTemplate.inc"
    ScaledActorMobileTemplate_fields_0(&dry_lagoon_scaled_collision_actor_model, NULL, NULL)
};

typedef char NJS_MODELSize[(sizeof(NJS_MODEL) == 40) ? 1 : -1];

s32 ScaledActorDrawVariant;

size_assert(CCL_INFO, 48);

NJS_TEXLIST *dry_lagoon_scaled_collision_actor_texture_lists[2] = {
#include "assets/stg18D/dry_lagoon_scaled_collision_actor_texture_lists.inc"
    dry_lagoon_scaled_collision_actor_texture_lists_fields_0(&dry_lagoon_well_and_floor_models_texture_list),
};

CCL_INFO ScaledActorShapes[4] = {
ASSET_ScaledActorShapes
};

void *ScaledActorModelChoices[5] = {
#include "assets/stg18D/ScaledActorModelChoices.inc"
    ScaledActorModelChoices_fields_0(&dry_lagoon_well_and_floor_models_texture_list),
};
