/** Dry Lagoon scenery, local lighting contacts, and fog-zone registration. */
#include "assets/stg18D/chunk_prop.inc"

#include <sa2b_types.h>
#include <samt/sonic/task.h>
#include <samt/ninja/njchunk.h>
#include <samt/ninja/njmatrix.h>
#include "samt/core.h"
#include "sa2b_types.h"
#include "samt/ninja/njdraw.h"
#include "samt/ninja/njchunk.h"
#include "samt/ninja/njmotion.h"
#include "samt/ninja/gjmodel.h"
#include "samt/ninja/njbasic.h"
#include <stddef.h>

int32_t CheckRangeOut(task *);

typedef struct ChunkPropModelPair {
    NJS_CNK_MODEL *models[2];
} ChunkPropModelPair;

size_assert(ChunkPropModelPair, 8);

typedef struct ChunkPropModelTable {
    ChunkPropModelPair pairs[2];
    /* Every table has one trailing zero word. Green Forest has two extra. */
    u32 trailing_zero;
    u32 additional_zeros[];
} ChunkPropModelTable;

size_assert(ChunkPropModelTable, 0x14);
extern ChunkPropModelTable ChunkPropModels;

s32 njCnkDrawModifierModel(const NJS_CNK_MODEL *);

void ChunkPropDestroy(task *);
void ChunkPropExecute(task *);
void ChunkPropDisplay(task *);

#include <OBJECT/chunk_geometry.h>

typedef char CnkNormalVertexLayout[(
    sizeof(CnkNormalVertex) == 24 &&
                                    offsetof(CnkNormalVertex, position) == 0 &&
                                    offsetof(CnkNormalVertex, normal) == 12
) ? 1 : -1];

typedef struct {
    Uint32 header;
    Uint32 range;
    NJS_POINT3 vertices[8];
    Uint32 end;
} CnkPositionStream8;

typedef char CnkPositionStream8Layout[(
    sizeof(CnkPositionStream8) == 108 &&
                                       offsetof(CnkPositionStream8, header) == 0 &&
                                       offsetof(CnkPositionStream8, range) == 4 &&
                                       offsetof(CnkPositionStream8, vertices) == 8 &&
                                       offsetof(CnkPositionStream8, end) == 104
) ? 1 : -1];

typedef struct {
    Uint32 header;
    Uint32 range;
    NJS_POINT3 vertices[14];
    Uint32 end;
} CnkPositionStream14;

typedef char CnkPositionStream14Layout[(
    sizeof(CnkPositionStream14) == 180 &&
                                        offsetof(CnkPositionStream14, header) == 0 &&
                                        offsetof(CnkPositionStream14, range) == 4 &&
                                        offsetof(CnkPositionStream14, vertices) == 8 &&
                                        offsetof(CnkPositionStream14, end) == 176
) ? 1 : -1];

typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[8];
    Uint32 end;
} CnkNormalStream8;

typedef char CnkNormalStream8Layout[(
    sizeof(CnkNormalStream8) == 204 &&
                                     offsetof(CnkNormalStream8, header) == 0 &&
                                     offsetof(CnkNormalStream8, range) == 4 &&
                                     offsetof(CnkNormalStream8, vertices) == 8 &&
                                     offsetof(CnkNormalStream8, end) == 200
) ? 1 : -1];

typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[14];
    Uint32 end;
} CnkNormalStream14;

typedef char CnkNormalStream14Layout[(
    sizeof(CnkNormalStream14) == 348 &&
                                      offsetof(CnkNormalStream14, header) == 0 &&
                                      offsetof(CnkNormalStream14, range) == 4 &&
                                      offsetof(CnkNormalStream14, vertices) == 8 &&
                                      offsetof(CnkNormalStream14, end) == 344
) ? 1 : -1];

extern Sint16 drylagoon_chunk_prop_halfwords[42];

extern CnkPositionStream14 drylagoon_chunk_prop_data_2;

extern NJS_CNK_MODEL drylagoon_chunk_prop_chunk_model_2;

extern Sint16 drylagoon_chunk_prop_halfwords_3[34];

extern CnkNormalStream8 drylagoon_chunk_prop_data_3;

extern NJS_CNK_MODEL drylagoon_chunk_prop_chunk_model_3;

extern Sint16 drylagoon_chunk_prop_halfwords_4[52];

extern CnkNormalStream14 drylagoon_chunk_prop_data_4;

extern NJS_CNK_MODEL drylagoon_chunk_prop_chunk_model_4;

extern CnkPositionStream8 drylagoon_chunk_prop_data;

extern NJS_CNK_MODEL drylagoon_chunk_prop_chunk_model;

extern Sint16 drylagoon_chunk_prop_halfwords_2[78];

Sint16 drylagoon_chunk_prop_halfwords[42] = {
ASSET_lbl_18_data_0
};

CnkPositionStream8 drylagoon_chunk_prop_data = {
ASSET_lbl_18_data_54
};

NJS_CNK_MODEL drylagoon_chunk_prop_chunk_model = {
#include "assets/stg18D/dry_lagoon_chunk_prop_resource_payload_bank_3.inc"
    dry_lagoon_chunk_prop_resource_payload_bank_3_fields_0((Sint32 *)&drylagoon_chunk_prop_data, drylagoon_chunk_prop_halfwords)
};

Sint16 drylagoon_chunk_prop_halfwords_2[78] = {
ASSET_lbl_18_data_D8
};

CnkPositionStream14 drylagoon_chunk_prop_data_2 = {
ASSET_lbl_18_data_174
};

NJS_CNK_MODEL drylagoon_chunk_prop_chunk_model_2 = {
#include "assets/stg18D/dry_lagoon_chunk_prop_resource_payload_bank_6.inc"
    dry_lagoon_chunk_prop_resource_payload_bank_6_fields_0((Sint32 *)&drylagoon_chunk_prop_data_2, drylagoon_chunk_prop_halfwords_2)
};

Sint16 drylagoon_chunk_prop_halfwords_3[34] = {
ASSET_lbl_18_data_240
};

CnkNormalStream8 drylagoon_chunk_prop_data_3 = {
ASSET_lbl_18_data_284
};

NJS_CNK_MODEL drylagoon_chunk_prop_chunk_model_3 = {
#include "assets/stg18D/dry_lagoon_chunk_prop_resource_payload_bank_9.inc"
    dry_lagoon_chunk_prop_resource_payload_bank_9_fields_0((Sint32 *)&drylagoon_chunk_prop_data_3, drylagoon_chunk_prop_halfwords_3)
};

Sint16 drylagoon_chunk_prop_halfwords_4[52] = {
ASSET_lbl_18_data_368
};

CnkNormalStream14 drylagoon_chunk_prop_data_4 = {
ASSET_lbl_18_data_3D0
};

NJS_CNK_MODEL drylagoon_chunk_prop_chunk_model_4 = {
#include "assets/stg18D/dry_lagoon_chunk_prop_resource_payload_bank_12.inc"
    dry_lagoon_chunk_prop_resource_payload_bank_12_fields_0((Sint32 *)&drylagoon_chunk_prop_data_4, drylagoon_chunk_prop_halfwords_4)
};

typedef char NJS_CNK_MODELSize[(sizeof(NJS_CNK_MODEL) == 24) ? 1 : -1];

ChunkPropModelTable ChunkPropModels = {
    {
        {{&drylagoon_chunk_prop_chunk_model_4, &drylagoon_chunk_prop_chunk_model_2}},
        {{&drylagoon_chunk_prop_chunk_model_3, &drylagoon_chunk_prop_chunk_model}},
    },
    0,
};
// Install the prop callbacks in range and select the initial variant from the low rotation bit.
void ObjectModmod(task *tp)
{
    taskwk *work = tp->twp;
    if (!CheckRangeOut(tp)) {
        tp->disp = ChunkPropDisplay;
        tp->exec = ChunkPropExecute;
        tp->dest = ChunkPropDestroy;
        work->wtimer = (u16)((work->ang.z & 15) % 2);
    }
}




void ChunkPropDestroy(task *tp)
{
}


void ChunkPropExecute(task *tp)
{
    if (CheckRangeOut(tp))
        return;
}


void ChunkPropDisplay(task *tp)
{
    taskwk *work = tp->twp;
    njPushMatrix(NULL);
    njTranslate(NULL, work->pos.x, work->pos.y, work->pos.z);
    njRotateX(NULL, work->ang.x);
    njRotateY(NULL, work->ang.y);
    njScale(NULL, 1.0f + work->scl.x, 1.0f + work->scl.y, 1.0f + work->scl.z);
    njCnkDrawModifierModel(ChunkPropModels.pairs[work->wtimer].models[1]);
    njPopMatrix(1);
}

#include "assets/stg18D/chunk_prop_collision.inc"

#include "sa2b_types.h"
#include "samt/sonic/c_colli/ccl_info.h"

s32 dry_lagoon_collision_light_volume_shapes_signed_words_1[2] = {
ASSET_dry_lagoon_collision_light_volume_shapes_signed_words_1
};
s32 dry_lagoon_collision_light_volume_shapes_signed_words_2[2] = {
ASSET_dry_lagoon_collision_light_volume_shapes_signed_words_2
};

CCL_INFO dry_lagoon_collision_light_volume_shapes_collision_shapes[4]={
ASSET_dry_lagoon_collision_light_volume_shapes_collision_shapes
};
#include <sa2b_types.h>
#include <samt/sonic/task.h>
#include <samt/sonic/player.h>
#include <samt/sonic/c_colli.h>
#include <samt/sonic/camera.h>
extern task *dry_lagoon_collision_light_regions_task[];
extern task *dry_lagoon_collision_light_regions_word_data[6];
extern char dry_lagoon_object_global_light_manager_text[];
extern s32 dry_lagoon_collision_light_volume_shapes_signed_words_1[2];
extern s32 dry_lagoon_collision_light_volume_shapes_signed_words_2[2];
extern s32 CurrentCameraNumber;
extern s8 currentStageLightIndex;
#include <MAIN/camera_position_api.h>
extern CCL_INFO dry_lagoon_collision_light_volume_shapes_collision_shapes[4];
s32 CheckRangeOut(task *);
void CCL_CalcRangeFromWork(colliwk *);
void SetPlayerLightIndex(s32, s32);
void DrawLensFlares(const NJS_POINT3 *);
f32 njDistanceP2P(const NJS_POINT3 *, const NJS_POINT3 *);
void CollisionLightRegionsDisplay(task *);
void UpdateGlobalLightContacts(task *);
void ObjectGlobalLightManager(task *);
void UpdateGlobalLight(task *);
void ObjectEflensf0Exec(task *);
void CollisionLightRegionsDisplayDelayed(task *);
void CollisionLightRegionsDestroy(task *);
void GlobalLightVolumeInit(task *owner) {
    taskwk *work = owner->twp;
    if (!CheckRangeOut(owner)) {
        if (!dry_lagoon_collision_light_regions_task[0]) {
            task *created = CreateElementalTask(2, 1, ObjectGlobalLightManager, dry_lagoon_object_global_light_manager_text);
            if (!created) return;
            dry_lagoon_collision_light_regions_task[0] = created;
        } work->wtimer = work->ang.z & 3;
        work->ang.x = 0;
        work->ang.z &= ~255;
        CCL_Init(owner, &dry_lagoon_collision_light_volume_shapes_collision_shapes[work->wtimer], 1, 4);
        work->cwp->info->a = work->scl.x;
        work->cwp->info->b = work->scl.y;
        work->cwp->info->c = work->scl.z;
        if (work->wtimer == 0) work->cwp->info->angz = work->ang.z;
        CCL_CalcRangeFromWork(work->cwp);
        owner->exec = UpdateGlobalLightContacts;
        owner->disp = CollisionLightRegionsDisplay;
    }
}

void CollisionLightRegionsDisplay(task *owner) {
}

int IsGlobalLightPlayerHit(colliwk *cwp, int player)
{
    CCL_HIT_INFO *hit = cwp->hit_info;
    CCL_HIT_INFO *end = cwp->hit_info + 16;

    for (; hit < end; ++hit) {
        if (hit->hit_num == -1)
            break;
        if (hit->hit_tp->twp->cwp->id == 0 && hit->hit_num == 0 &&
            player == IsThisTaskPlayer(hit->hit_tp))
            return 1;
    }
    return 0;
}

void UpdateGlobalLightContacts(task *owner) {
    colliwk *collision = owner->twp->cwp;
    int i;
    if (!CheckRangeOut(owner)) {
        for (i = 0; i < 2; i++) {
            if (IsGlobalLightPlayerHit(collision, i)) dry_lagoon_collision_light_volume_shapes_signed_words_1[i] = 1;
        } CCL_Entry(owner);
    }
}

void ObjectGlobalLightManager(task *owner)
{
     owner ->exec = UpdateGlobalLight;
}


void UpdateGlobalLight(task *owner) {
    int i;
    for (i = 0; i < 2; i++) {
        if (dry_lagoon_collision_light_volume_shapes_signed_words_1[i]) {
            if (!dry_lagoon_collision_light_volume_shapes_signed_words_2[i]) SetPlayerLightIndex(5, i);
        } else if (dry_lagoon_collision_light_volume_shapes_signed_words_2[i]) SetPlayerLightIndex(currentStageLightIndex, i);
        dry_lagoon_collision_light_volume_shapes_signed_words_2[i] = dry_lagoon_collision_light_volume_shapes_signed_words_1[i];
        dry_lagoon_collision_light_volume_shapes_signed_words_1[i] = 0;
    }
}

int RegisterFogZone(task *owner) {
    int i;
    for (i = 0; i < 6; i++) {
        if (!dry_lagoon_collision_light_regions_word_data[i]) {
            dry_lagoon_collision_light_regions_word_data[i] = owner;
            return 1;
        }
    } return 0;
}

void UnregisterFogZone(task *owner) {
    int i;
    for (i = 0; i < 6; i++) {
        if (dry_lagoon_collision_light_regions_word_data[i] == owner) dry_lagoon_collision_light_regions_word_data[i] = 0;
    }
}

int IsNearestFogZone(task *owner) {
    float distance = njDistanceP2P(&pCameraLocations[CurrentCameraNumber]->pos, &owner->twp->pos);
    int i;
    for (i = 0; i < 6; i++) {
        if (dry_lagoon_collision_light_regions_word_data[i] && njDistanceP2P(&pCameraLocations[CurrentCameraNumber]->pos, &dry_lagoon_collision_light_regions_word_data[i]->twp->pos) < distance) return 0;
    } return 1;
}

void ObjectEflensf0(task *owner) {
    owner->exec = ObjectEflensf0Exec;
    owner->dest = CollisionLightRegionsDestroy;
    owner->disp_dely = CollisionLightRegionsDisplayDelayed;
    if (owner->twp->ang.x & 1) RegisterFogZone(owner);
}

void ObjectEflensf0Exec(task *owner) {
}

void CollisionLightRegionsDisplayDelayed(task *owner) {
    if (!((int)sa2GameState.playerStatus.playerFlags[0] & 0x700000)) {
        if (!(owner->twp->ang.x & 1) || IsNearestFogZone(owner)) DrawLensFlares(&owner->twp->pos);
    }
}

void CollisionLightRegionsDestroy(task *owner)
{
    UnregisterFogZone( owner );
}


#include "samt/core.h"
#include "sa2b_types.h"
#include "samt/ninja/njdraw.h"
#include "samt/ninja/njchunk.h"
#include "samt/ninja/njmotion.h"
#include "samt/ninja/gjmodel.h"
#include "samt/ninja/njbasic.h"
#include <stddef.h>

extern char dry_lagoon_object_global_light_manager_text[25];

char dry_lagoon_object_global_light_manager_text[25] ATTRIBUTE_ALIGN(4) = "ObjectGlobalLightManager";

task *dry_lagoon_collision_light_regions_task[1];

task *dry_lagoon_collision_light_regions_word_data[6] __attribute__((aligned(8))) = {NULL};
