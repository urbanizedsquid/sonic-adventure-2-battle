#include "assets/stg47D/global_light_volume.inc"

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
/* PC SDK calling-convention decoration is empty for the original GC EABI. */
#ifndef __cdecl
#define __cdecl
#endif
#include "samt/sonic/set.h"
#include "samt/sonic/texture.h"
#include "samt/sonic/light.h"
#include "samt/sonic/path.h"
#include <STAGE/stage_texture_binding.h>
typedef struct {
    Uint16 count;
    Uint16 countPadding;
    OBJ_ITEMENTRY *entries;
} StageItemTableGC;
typedef char CheckSize_StageItemTableGC[(sizeof(StageItemTableGC) == 8) ? 1 : -1];
typedef struct {
    Uint32 flags;
    void *entries;
} StagePlayerRegion;
typedef char CheckSize_StagePlayerRegion[(sizeof(StagePlayerRegion) == 8) ? 1 : -1];
typedef struct {Sint32 axis[3];} StageAxisMap;
typedef char CheckSize_StageAxisMap[(sizeof(StageAxisMap) == 12) ? 1 : -1];
typedef struct {
    Uint32 bindingWord;
    NJS_TEXLIST *textures;
    Uint32 runtime8;
    void *drawModel;
} SpringAssetBinding;
typedef char CheckSize_SpringAssetBinding[(sizeof(SpringAssetBinding) == 16) ? 1 : -1];
typedef struct {
    Uint32 flags;
    NJS_TEXLIST *textures;
    Uint32 runtime8;
    void *clip;
} ClipTextureBinding;
typedef char CheckSize_ClipTextureBinding[(sizeof(ClipTextureBinding) == 16) ? 1 : -1];
/* Original GC basic mesh records are24 bytes; the later SDK extension pointer is absent. */
#include <OBJECT/chunk_geometry.h>
typedef char CheckSize_NJS_MESHSET_GC24[(sizeof(NJS_MESHSET_GC24) == 24) ? 1 : -1];
typedef struct {
    Uint32 packed;
    NJS_POINT3 **slot;
} CONTROL_SLOT;
typedef char CheckSize_CONTROL_SLOT[(sizeof(CONTROL_SLOT) == 8) ? 1 : -1];
typedef struct {
    NJS_TEXLIST *list;
    Uint32 reserved;
} TextureListReference;
typedef char CheckSize_TextureListReference[(sizeof(TextureListReference) == 8) ? 1 : -1];

typedef char CheckSize_CnkNormalVertex[(sizeof(CnkNormalVertex) == 24) ? 1 : -1];

typedef char CheckSize_CnkDiffuseVertex[(sizeof(CnkDiffuseVertex) == 16) ? 1 : -1];
#define GX_PRIMITIVE(command,count) command, ((count)>>8)&255, (count)&255
#define GX_INDEX3(position,normal,uv) position,normal,uv
typedef struct {
    Uint32 header;
    Uint32 range;
    NJS_POINT3 vertices[8];
    Uint32 end;
} CnkPositionStream8;
typedef char CheckSize_CnkPositionStream8[(sizeof(CnkPositionStream8) == 108) ? 1 : -1];
typedef struct {
    Uint32 header;
    Uint32 range;
    NJS_POINT3 vertices[14];
    Uint32 end;
} CnkPositionStream14;
typedef char CheckSize_CnkPositionStream14[(sizeof(CnkPositionStream14) == 180) ? 1 : -1];
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[8];
    Uint32 end;
} CnkNormalStream8;
typedef char CheckSize_CnkNormalStream8[(sizeof(CnkNormalStream8) == 204) ? 1 : -1];
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[14];
    Uint32 end;
} CnkNormalStream14;
typedef char CheckSize_CnkNormalStream14[(sizeof(CnkNormalStream14) == 348) ? 1 : -1];
extern Sint16 stg47_resource_data[42];
extern CnkPositionStream14 short_pyramid_2p_scene_02_vertices;
extern NJS_CNK_MODEL short_pyramid_2p_scene_model_02;
extern Sint16 short_pyramid_2p_scene_model_03_polygons[34];
extern CnkNormalStream8 short_pyramid_2p_scene_03_vertices;
extern NJS_CNK_MODEL short_pyramid_2p_scene_model_03;
extern Sint16 short_pyramid_2p_scene_model_04_polygons[52];
extern CnkNormalStream14 short_pyramid_2p_scene_04_vertices;
extern NJS_CNK_MODEL short_pyramid_2p_scene_model_04;
extern CnkPositionStream8 short_pyramid_2p_scene_01_vertices;
extern NJS_CNK_MODEL short_pyramid_2p_scene_model_01;
extern Sint16 short_pyramid_2p_scene_model_02_polygons[78];

Sint16 stg47_resource_data[42] = {
ASSET_stg47_resource_data
};

CnkPositionStream8 short_pyramid_2p_scene_01_vertices = {
ASSET_short_pyramid_2p_scene_01_vertices
};

NJS_CNK_MODEL short_pyramid_2p_scene_model_01 = {
#include "assets/stg47D/short_pyramid_2p_scene_model_01.inc"
    short_pyramid_2p_scene_model_01_fields_0((Sint32*)&short_pyramid_2p_scene_01_vertices, stg47_resource_data)
};

Sint16 short_pyramid_2p_scene_model_02_polygons[78] = {
ASSET_short_pyramid_2p_scene_model_02_polygons
};

CnkPositionStream14 short_pyramid_2p_scene_02_vertices = {
ASSET_short_pyramid_2p_scene_02_vertices
};

NJS_CNK_MODEL short_pyramid_2p_scene_model_02 = {
#include "assets/stg47D/short_pyramid_2p_scene_model_02.inc"
    short_pyramid_2p_scene_model_02_fields_0((Sint32*)&short_pyramid_2p_scene_02_vertices, short_pyramid_2p_scene_model_02_polygons)
};

Sint16 short_pyramid_2p_scene_model_03_polygons[34] = {
ASSET_short_pyramid_2p_scene_model_03_polygons
};

CnkNormalStream8 short_pyramid_2p_scene_03_vertices = {
ASSET_short_pyramid_2p_scene_03_vertices
};

NJS_CNK_MODEL short_pyramid_2p_scene_model_03 = {
#include "assets/stg47D/short_pyramid_2p_scene_model_03.inc"
    short_pyramid_2p_scene_model_03_fields_0((Sint32*)&short_pyramid_2p_scene_03_vertices, short_pyramid_2p_scene_model_03_polygons)
};

Sint16 short_pyramid_2p_scene_model_04_polygons[52] = {
ASSET_short_pyramid_2p_scene_model_04_polygons
};

CnkNormalStream14 short_pyramid_2p_scene_04_vertices = {
ASSET_short_pyramid_2p_scene_04_vertices
};

NJS_CNK_MODEL short_pyramid_2p_scene_model_04 = {
#include "assets/stg47D/short_pyramid_2p_scene_model_04.inc"
    short_pyramid_2p_scene_model_04_fields_0((Sint32*)&short_pyramid_2p_scene_04_vertices, short_pyramid_2p_scene_model_04_polygons)
};

typedef struct ChunkPropModelPair {
    NJS_CNK_MODEL *models[2];
} ChunkPropModelPair;

typedef struct ChunkPropModelTable {
    ChunkPropModelPair pairs[2];
    u32 trailing_zero;
    u32 additional_zeros[];
} ChunkPropModelTable;
size_assert(ChunkPropModelTable, 20);

ChunkPropModelTable ChunkPropModels = {
    {
        {{ &short_pyramid_2p_scene_model_04, &short_pyramid_2p_scene_model_02 }},
        {{ &short_pyramid_2p_scene_model_03, &short_pyramid_2p_scene_model_01 }},
    },
    0,
};

s32 GlobalLightPlayerHits[2] = {
ASSET_GlobalLightPlayerHits
};
s32 GlobalLightPreviousHits[2] = {
ASSET_GlobalLightPreviousHits
};

#include <sa2b_types.h>
#include <samt/sonic/c_colli.h>

CCL_INFO GlobalLightShapes[4] = {
    { 0, CI_FORM_RECTANGLE2, -16, 0, 0x382000u, { 0, 0, 0 }, 1, 1, 1 },
    { 0, CI_FORM_SPHERE, -16, 0, 0x382000u, { 0, 0, 0 }, 1 },
    { 0, CI_FORM_CYLINDER2, -16, 0, 0x382000u, { 0, 0, 0 }, 1, 1 },
    { 0, CI_FORM_CYLINDER2, 112, 0, 0x2400u, { 0, 0, 0 }, 1, 1 },
};

#include <sa2b_types.h>
#include <samt/sonic/task.h>
#include <samt/sonic/c_colli.h>
int32_t CheckRangeOut(task *);

extern task *GlobalLightManager;
extern char GlobalLightManagerName[];
void ObjectGlobalLightManager(task *);
void UpdateGlobalLightContacts(task *);
void GlobalLightDisplay(task *);
void CCL_CalcRangeFromWork(colliwk *);

extern CCL_INFO GlobalLightShapes[4];

void GlobalLightVolumeInit(task *tp)
{
    taskwk *work = tp->twp;

    if (CheckRangeOut(tp))
        return;
    if (!GlobalLightManager) {
        task *manager = CreateElementalTask(2, 1, ObjectGlobalLightManager, GlobalLightManagerName);
        if (!manager)
            return;
        GlobalLightManager = manager;
    }
    work->wtimer = work->ang.z & 3;
    work->ang.x = 0;
    work->ang.z &= ~0xFF;
    CCL_Init(tp, &GlobalLightShapes[work->wtimer], 1, CID_OBJECT);
    work->cwp->info->a = work->scl.x;
    work->cwp->info->b = work->scl.y;
    work->cwp->info->c = work->scl.z;
    if (work->wtimer == 0)
        work->cwp->info->angz = work->ang.z;
    CCL_CalcRangeFromWork(work->cwp);
    tp->exec = UpdateGlobalLightContacts;
    tp->disp = GlobalLightDisplay;
}




void GlobalLightDisplay(task * tp)
{
}

#include <samt/core.h>
#include <samt/sonic/player.h>

extern s32 GlobalLightPlayerHits[2];
s32 CheckRangeOut(task *tp);
void UpdateGlobalLight(task *tp);

s32 IsGlobalLightPlayerHit(colliwk *cwp, s32 player)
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

void UpdateGlobalLightContacts(task *tp)
{
    colliwk *cwp = tp->twp->cwp;
    s32 player;

    if (CheckRangeOut(tp))
        return;

    for (player = 0; player < 2; ++player) {
        if (IsGlobalLightPlayerHit(cwp, player))
            GlobalLightPlayerHits[player] = 1;
    }
    CCL_Entry(tp);
}


void ObjectGlobalLightManager(task *tp)
{
     tp ->exec = UpdateGlobalLight;
}


extern s32 GlobalLightPreviousHits[2];
extern s8 currentStageLightIndex;
void SetPlayerLightIndex(s32, s32);

void UpdateGlobalLight(task *tp)
{
    s32 player;

    for (player = 0; player < 2; ++player) {
        if (GlobalLightPlayerHits[player]) {
            if (!GlobalLightPreviousHits[player])
                SetPlayerLightIndex(5, player);
        } else if (GlobalLightPreviousHits[player]) {
            SetPlayerLightIndex(currentStageLightIndex, player);
        }

        GlobalLightPreviousHits[player] = GlobalLightPlayerHits[player];
        GlobalLightPlayerHits[player] = 0;
    }
}



task *GlobalLightManager;

char GlobalLightManagerName[25] __attribute__((aligned(4))) = "ObjectGlobalLightManager";
