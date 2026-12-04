/** Volumes that switch the stage lighting as the player moves through Green Forest. */
#include "assets/stg03D/static_chunk_stage_prop_part_02.inc"

#include <samt/core.h>

s32 green_forest_global_light_player_hits[2] = {
ASSET_green_forest_global_light_player_hits
};
s32 green_forest_global_light_previous_hits[2] = {
ASSET_green_forest_global_light_previous_hits
};



#include <sa2b_types.h>
#include <samt/sonic/task.h>
#include <samt/sonic/c_colli.h>
int32_t CheckRangeOut(task *);

extern task *green_forest_global_light_manager;
extern char green_forest_object_global_light_manager_text[];
void ObjectGlobalLightManager(task *);
void UpdateGlobalLightContacts(task *);
void GlobalLightDisplay(task *);
void CCL_CalcRangeFromWork(colliwk *);

CCL_INFO green_forest_global_light_shapes[4] = {
    {0, CI_FORM_RECTANGLE2, -16, 0, 0x382000, {0, 0, 0}, 1, 1, 1},
    {0, CI_FORM_SPHERE, -16, 0, 0x382000, {0, 0, 0}, 1},
    {0, CI_FORM_CYLINDER2, -16, 0, 0x382000, {0, 0, 0}, 1, 1},
    {0, CI_FORM_CYLINDER2, 112, 0, 0x2400, {0, 0, 0}, 1, 1},
};

void ObjectGLightSw(task *tp)
{
    taskwk *work = tp->twp;

    if (CheckRangeOut(tp))
        return;
    if (!green_forest_global_light_manager) {
        task *manager = CreateElementalTask(2, 1, ObjectGlobalLightManager, green_forest_object_global_light_manager_text);
        if (!manager)
            return;
        green_forest_global_light_manager = manager;
    }
    work->wtimer = work->ang.z & 3;
    work->ang.x = 0;
    work->ang.z &= ~0xFF;
    CCL_Init(tp, &green_forest_global_light_shapes[work->wtimer], 1, CID_OBJECT);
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

extern s32 green_forest_global_light_player_hits[2];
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
            green_forest_global_light_player_hits[player] = 1;
    }
    CCL_Entry(tp);
}


void ObjectGlobalLightManager(task *tp)
{
     tp ->exec = UpdateGlobalLight;
}


extern s32 green_forest_global_light_previous_hits[2];
extern s8 currentStageLightIndex;
void SetPlayerLightIndex(s32, s32);



/* Keep the Stage03 bindings for the shared provider. */
/* Editable SDK scene assets recovered from original pointer graphs and GPU command streams. Historical asset names are unknown. */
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
#define __cdecl
#include "samt/sonic/set.h"
#include "samt/sonic/texture.h"
#include "samt/sonic/light.h"
#include "samt/sonic/path.h"
#include <STAGE/stage_texture_binding.h>
typedef struct {
    Uint16 count;
    Uint16 opaqueHalfwordBeforeEntries;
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
    Uint32 opaqueWordBeforeTextures;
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
extern char green_forest_object_global_light_manager_text[25];

char green_forest_object_global_light_manager_text[25] __attribute__((aligned(4))) = "ObjectGlobalLightManager";
