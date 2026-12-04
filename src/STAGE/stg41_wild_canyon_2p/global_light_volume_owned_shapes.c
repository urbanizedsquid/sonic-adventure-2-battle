#include "assets/stg41D/global_light_volume.inc"

#include "sa2b_types.h"

s32 GlobalLightPlayerHits[2] = {
ASSET_GlobalLightPlayerHits
};
s32 GlobalLightPreviousHits[2] = {
ASSET_GlobalLightPreviousHits
};

#include "assets/stg46D/global_light_volume_owned_shapes.inc"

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

CCL_INFO GlobalLightShapes[4] = {
ASSET_GlobalLightShapes
};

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




void GlobalLightDisplay(task * tp) {}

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



#include <sa2b_types.h>
#include <samt/sonic/task.h>

task *GlobalLightManager;

#include "assets/stg41D/canyon_scenery_models.inc"

#include "samt/core.h"
#include "OBJECT/chunk_geometry.h"
#include "samt/sonic/c_colli/ccl_info.h"
#include "samt/sonic/task.h"

extern NJS_TEXLIST CanyonSceneryTextures;

char GlobalLightManagerName[25] __attribute__((aligned(4))) = "ObjectGlobalLightManager";

task *FogZoneTasks[6] __attribute__((aligned(8))) = { NULL };

char TextureNameDzWcWallpaintGodown256[26] __attribute__((aligned(4))) = "dz_wc_wallpaint_godown256";

NJS_TEXNAME wild_canyon_2p_canyon_scenery_models_01_texture_names[1] = {
#include "assets/stg41D/wild_canyon_2p_canyon_scenery_models_01_texture_names.inc"
    { wild_canyon_2p_canyon_scenery_models_01_texture_names_fields_0(TextureNameDzWcWallpaintGodown256) },
};

NJS_TEXLIST wild_canyon_2p_canyon_scenery_models_texture_list_01 = {
#include "assets/stg41D/wild_canyon_2p_canyon_scenery_models_texture_list_01.inc"
    wild_canyon_2p_canyon_scenery_models_texture_list_01_fields_0(wild_canyon_2p_canyon_scenery_models_01_texture_names)
};

Sint16 wild_canyon_2p_canyon_scenery_models_model_01_polygons[312] = {
ASSET_wild_canyon_2p_canyon_scenery_models_model_01_polygons
};

typedef struct {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[80];
    Uint32 end;
} CnkDiffuseStream80;
size_assert(CnkDiffuseStream80, 1292);

CnkDiffuseStream80 wild_canyon_2p_canyon_scenery_models_01_vertices = {
ASSET_wild_canyon_2p_canyon_scenery_models_01_vertices
};

NJS_CNK_MODEL wild_canyon_2p_canyon_scenery_models_model_01 = {
#include "assets/stg41D/wild_canyon_2p_canyon_scenery_models_model_01.inc"
    wild_canyon_2p_canyon_scenery_models_model_01_fields_0((Sint32 *)&wild_canyon_2p_canyon_scenery_models_01_vertices, wild_canyon_2p_canyon_scenery_models_model_01_polygons)
};

NJS_TEXNAME wild_canyon_2p_canyon_scenery_models_02_texture_names[1] = {
#include "assets/stg41D/wild_canyon_2p_canyon_scenery_models_02_texture_names.inc"
    { wild_canyon_2p_canyon_scenery_models_02_texture_names_fields_0(TextureNameDzWcWallpaintGodown256) },
};

NJS_TEXLIST wild_canyon_2p_canyon_scenery_models_texture_list_02 = {
#include "assets/stg41D/wild_canyon_2p_canyon_scenery_models_texture_list_02.inc"
    wild_canyon_2p_canyon_scenery_models_texture_list_02_fields_0(wild_canyon_2p_canyon_scenery_models_02_texture_names)
};

Sint16 wild_canyon_2p_canyon_scenery_models_model_02_polygons[312] = {
ASSET_wild_canyon_2p_canyon_scenery_models_model_02_polygons
};

typedef struct {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[78];
    Uint32 end;
} CnkDiffuseStream78;
size_assert(CnkDiffuseStream78, 1260);

CnkDiffuseStream78 wild_canyon_2p_canyon_scenery_models_02_vertices = {
ASSET_wild_canyon_2p_canyon_scenery_models_02_vertices
};

NJS_CNK_MODEL wild_canyon_2p_canyon_scenery_models_model_02 = {
#include "assets/stg41D/wild_canyon_2p_canyon_scenery_models_model_02.inc"
    wild_canyon_2p_canyon_scenery_models_model_02_fields_0((Sint32 *)&wild_canyon_2p_canyon_scenery_models_02_vertices, wild_canyon_2p_canyon_scenery_models_model_02_polygons)
};

NJS_MATERIAL wild_canyon_2p_canyon_scenery_models_03_materials[1] = {
ASSET_wild_canyon_2p_canyon_scenery_models_03_materials
};

Sint16 wild_canyon_2p_canyon_scenery_models_model_mesh_sets_polygon_indices[26] = {
ASSET_wild_canyon_2p_canyon_scenery_models_model_mesh_sets_polygon_indices
};

NJS_MESHSET_GC24 wild_canyon_2p_canyon_scenery_models_model_mesh_sets[1] = {
#include "assets/stg41D/wild_canyon_2p_canyon_scenery_models_model_mesh_sets.inc"
    { wild_canyon_2p_canyon_scenery_models_model_mesh_sets_fields_0(wild_canyon_2p_canyon_scenery_models_model_mesh_sets_polygon_indices, NULL, NULL, NULL, NULL) },
};

NJS_POINT3 wild_canyon_2p_canyon_scenery_models_03_positions[8] = {
ASSET_wild_canyon_2p_canyon_scenery_models_03_positions
};

NJS_VECTOR wild_canyon_2p_canyon_scenery_models_03_normals[8] = {
ASSET_wild_canyon_2p_canyon_scenery_models_03_normals
};

NJS_MODEL wild_canyon_2p_canyon_scenery_models_model = {
#include "assets/stg41D/wild_canyon_2p_canyon_scenery_models_model.inc"
    wild_canyon_2p_canyon_scenery_models_model_fields_0(wild_canyon_2p_canyon_scenery_models_03_positions, wild_canyon_2p_canyon_scenery_models_03_normals, (NJS_MESHSET *)wild_canyon_2p_canyon_scenery_models_model_mesh_sets, wild_canyon_2p_canyon_scenery_models_03_materials)
};

NJS_OBJECT wild_canyon_2p_canyon_scenery_models_object = {
#include "assets/stg41D/wild_canyon_2p_canyon_scenery_models_object.inc"
    wild_canyon_2p_canyon_scenery_models_object_fields_0(&wild_canyon_2p_canyon_scenery_models_model, NULL, NULL)
};

NJS_CNK_MODEL *wild_canyon_2p_canyon_scenery_models_model_table[2] = {
    &wild_canyon_2p_canyon_scenery_models_model_01, &wild_canyon_2p_canyon_scenery_models_model_02
};

NJS_TEXLIST *wild_canyon_2p_canyon_scenery_models_texture_list_table_01[3] = {
#include "assets/stg41D/wild_canyon_2p_canyon_scenery_models_texture_list_table_01.inc"
    wild_canyon_2p_canyon_scenery_models_texture_list_table_01_fields_0(&wild_canyon_2p_canyon_scenery_models_texture_list_01, &wild_canyon_2p_canyon_scenery_models_texture_list_02),
};

char TextureNameDzWcShadow32[15] __attribute__((aligned(4))) = "dz_wc_shadow32";

char TextureNameDzWcSignplate64[18] __attribute__((aligned(4))) = "dz_wc_signplate64";

char TextureNameKdNdeHasira9VQ[18] __attribute__((aligned(4))) = "kd_nde_hasira9_VQ";

NJS_TEXNAME wild_canyon_2p_canyon_scenery_models_03_texture_names[3] = {
#include "assets/stg41D/wild_canyon_2p_canyon_scenery_models_03_texture_names.inc"
    { wild_canyon_2p_canyon_scenery_models_03_texture_names_fields_0(TextureNameDzWcShadow32) },
    { wild_canyon_2p_canyon_scenery_models_03_texture_names_fields_1(TextureNameDzWcSignplate64) },
    { wild_canyon_2p_canyon_scenery_models_03_texture_names_fields_2(TextureNameKdNdeHasira9VQ) },
};

NJS_TEXLIST wild_canyon_2p_canyon_scenery_models_texture_list_03 = {
#include "assets/stg41D/wild_canyon_2p_canyon_scenery_models_texture_list_03.inc"
    wild_canyon_2p_canyon_scenery_models_texture_list_03_fields_0(wild_canyon_2p_canyon_scenery_models_03_texture_names)
};

Sint16 wild_canyon_2p_canyon_scenery_models_model_03_polygons[196] = {
ASSET_wild_canyon_2p_canyon_scenery_models_model_03_polygons
};

typedef struct {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[34];
    Uint32 end;
} CnkDiffuseStream34;
size_assert(CnkDiffuseStream34, 556);

CnkDiffuseStream34 wild_canyon_2p_canyon_scenery_models_04_vertices = {
ASSET_wild_canyon_2p_canyon_scenery_models_04_vertices
};

NJS_CNK_MODEL wild_canyon_2p_canyon_scenery_models_model_03 = {
#include "assets/stg41D/wild_canyon_2p_canyon_scenery_models_model_03.inc"
    wild_canyon_2p_canyon_scenery_models_model_03_fields_0((Sint32 *)&wild_canyon_2p_canyon_scenery_models_04_vertices, wild_canyon_2p_canyon_scenery_models_model_03_polygons)
};

NJS_TEXNAME wild_canyon_2p_canyon_scenery_models_04_texture_names[3] = {
#include "assets/stg41D/wild_canyon_2p_canyon_scenery_models_04_texture_names.inc"
    { wild_canyon_2p_canyon_scenery_models_04_texture_names_fields_0(TextureNameDzWcShadow32) },
    { wild_canyon_2p_canyon_scenery_models_04_texture_names_fields_1(TextureNameDzWcSignplate64) },
    { wild_canyon_2p_canyon_scenery_models_04_texture_names_fields_2(TextureNameKdNdeHasira9VQ) },
};

NJS_TEXLIST wild_canyon_2p_canyon_scenery_models_texture_list_04 = {
#include "assets/stg41D/wild_canyon_2p_canyon_scenery_models_texture_list_04.inc"
    wild_canyon_2p_canyon_scenery_models_texture_list_04_fields_0(wild_canyon_2p_canyon_scenery_models_04_texture_names)
};

Sint16 wild_canyon_2p_canyon_scenery_models_model_04_polygons[196] = {
ASSET_wild_canyon_2p_canyon_scenery_models_model_04_polygons
};

typedef struct {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[35];
    Uint32 end;
} CnkDiffuseStream35;
size_assert(CnkDiffuseStream35, 572);

CnkDiffuseStream35 wild_canyon_2p_canyon_scenery_models_05_vertices = {
ASSET_wild_canyon_2p_canyon_scenery_models_05_vertices
};

NJS_CNK_MODEL wild_canyon_2p_canyon_scenery_models_model_04 = {
#include "assets/stg41D/wild_canyon_2p_canyon_scenery_models_model_04.inc"
    wild_canyon_2p_canyon_scenery_models_model_04_fields_0((Sint32 *)&wild_canyon_2p_canyon_scenery_models_05_vertices, wild_canyon_2p_canyon_scenery_models_model_04_polygons)
};

NJS_TEXNAME wild_canyon_2p_canyon_scenery_models_05_texture_names[3] = {
#include "assets/stg41D/wild_canyon_2p_canyon_scenery_models_05_texture_names.inc"
    { wild_canyon_2p_canyon_scenery_models_05_texture_names_fields_0(TextureNameDzWcShadow32) },
    { wild_canyon_2p_canyon_scenery_models_05_texture_names_fields_1(TextureNameDzWcSignplate64) },
    { wild_canyon_2p_canyon_scenery_models_05_texture_names_fields_2(TextureNameKdNdeHasira9VQ) },
};

NJS_TEXLIST wild_canyon_2p_canyon_scenery_models_texture_list_05 = {
#include "assets/stg41D/wild_canyon_2p_canyon_scenery_models_texture_list_05.inc"
    wild_canyon_2p_canyon_scenery_models_texture_list_05_fields_0(wild_canyon_2p_canyon_scenery_models_05_texture_names)
};

Sint16 wild_canyon_2p_canyon_scenery_models_model_05_polygons[196] = {
ASSET_wild_canyon_2p_canyon_scenery_models_model_05_polygons
};

CnkDiffuseStream34 wild_canyon_2p_canyon_scenery_models_06_vertices = {
ASSET_wild_canyon_2p_canyon_scenery_models_06_vertices
};

NJS_CNK_MODEL wild_canyon_2p_canyon_scenery_models_model_05 = {
#include "assets/stg41D/wild_canyon_2p_canyon_scenery_models_model_05.inc"
    wild_canyon_2p_canyon_scenery_models_model_05_fields_0((Sint32 *)&wild_canyon_2p_canyon_scenery_models_06_vertices, wild_canyon_2p_canyon_scenery_models_model_05_polygons)
};

NJS_CNK_MODEL *PlanarVariantChunkModels[3] = {
    &wild_canyon_2p_canyon_scenery_models_model_03, &wild_canyon_2p_canyon_scenery_models_model_04, &wild_canyon_2p_canyon_scenery_models_model_05
};

NJS_TEXLIST *PlanarVariantChunkTextures[5] = {
#include "assets/stg41D/PlanarVariantChunkTextures.inc"
    PlanarVariantChunkTextures_fields_0(&wild_canyon_2p_canyon_scenery_models_texture_list_03, &wild_canyon_2p_canyon_scenery_models_texture_list_04, &wild_canyon_2p_canyon_scenery_models_texture_list_05),
};

char TextureNameDzGyuukotu[12] __attribute__((aligned(4))) = "dz_gyuukotu";

NJS_TEXNAME wild_canyon_2p_canyon_scenery_models_texture_names[1] = {
#include "assets/stg41D/wild_canyon_2p_canyon_scenery_models_texture_names.inc"
    { wild_canyon_2p_canyon_scenery_models_texture_names_fields_0(TextureNameDzGyuukotu) },
};

NJS_TEXLIST CanyonSceneryTextures = {
#include "assets/stg41D/CanyonSceneryTextures.inc"
    CanyonSceneryTextures_fields_0(wild_canyon_2p_canyon_scenery_models_texture_names)
};

Sint16 CanyonSceneryModel_polygon_commands[324] = {
ASSET_CanyonSceneryModel_polygon_commands
};

typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[70];
    Uint32 end;
} CnkNormalStream70;
size_assert(CnkNormalStream70, 1692);

CnkNormalStream70 wild_canyon_2p_canyon_scenery_models_vertices = {
ASSET_wild_canyon_2p_canyon_scenery_models_vertices
};

NJS_CNK_MODEL CanyonSceneryModel = {
#include "assets/stg41D/CanyonSceneryModel.inc"
    CanyonSceneryModel_fields_0((Sint32 *)&wild_canyon_2p_canyon_scenery_models_vertices, CanyonSceneryModel_polygon_commands)
};

NJS_TEXLIST *wild_canyon_2p_canyon_scenery_models_texture_list_table_02[2] = {
#include "assets/stg41D/wild_canyon_2p_canyon_scenery_models_texture_list_table_02.inc"
    wild_canyon_2p_canyon_scenery_models_texture_list_table_02_fields_0(&CanyonSceneryTextures),
};

CCL_INFO wild_canyon_2p_canyon_scenery_models_collision_shapes[3] = {
ASSET_wild_canyon_2p_canyon_scenery_models_collision_shapes
};

s32 wild_canyon_2p_canyon_scenery_models_signed_word =
ASSET_wild_canyon_2p_canyon_scenery_models_signed_word
;

#include "assets/stg41D/vertex_resources.inc"

#include "OBJECT/chunk_geometry.h"
#include "samt/ninja/gjmodel.h"
#include "samt/ninja/njmotion.h"

/* SDK scene geometry and resource records, in original order. */
#define CNK_COLOR32(argb) (((argb)>>16)&65535),((argb)&65535)
typedef struct CnkDiffuseStream18 {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[18];
    Uint32 end;
} CnkDiffuseStream18;
size_assert(CnkDiffuseStream18, 300);

typedef struct CnkDiffuseStream190 {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[190];
    Uint32 end;
} CnkDiffuseStream190;
size_assert(CnkDiffuseStream190, 3052);

typedef struct CnkDiffuseStream20 {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[20];
    Uint32 end;
} CnkDiffuseStream20;
size_assert(CnkDiffuseStream20, 332);

typedef struct CnkNormalStream191 {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[191];
    Uint32 end;
} CnkNormalStream191;
size_assert(CnkNormalStream191, 4596);

extern char wild_canyon_2p_vertex_dz_hata_longhook32a_name[20];
extern char wild_canyon_2p_vertex_dz_wc_eyepro_alpha_128_name[23];
extern char wild_canyon_2p_vertex_kd_nde_hasira9_vq_name[18];
extern NJS_TEXNAME wild_canyon_2p_vertex_01_texture_names[3];
extern NJS_TEXLIST wild_canyon_2p_vertex_texture_list_01;
extern Sint16 wild_canyon_2p_vertex_model_01_polygon_commands[918];
extern CnkNormalStream191 wild_canyon_2p_vertex_vertex_commands_01;
extern NJS_CNK_MODEL wild_canyon_2p_vertex_model_01;
extern char wild_canyon_2p_vertex_dz_wc_shadow_sq32_name[18];
extern char wild_canyon_2p_vertex_kd_nde_hasira7_name[15];
extern char wild_canyon_2p_vertex_kd_nde_hasira8_vq_name[18];
extern NJS_TEXNAME wild_canyon_2p_vertex_02_texture_names[3];
extern NJS_TEXLIST wild_canyon_2p_vertex_texture_list_02;
extern Sint16 wild_canyon_2p_vertex_model_02_polygon_commands[122];
extern CnkDiffuseStream20 wild_canyon_2p_vertex_vertex_commands_02;
extern NJS_CNK_MODEL wild_canyon_2p_vertex_model_02;
extern NJS_TEXNAME wild_canyon_2p_vertex_03_texture_names[3];
extern NJS_TEXLIST wild_canyon_2p_vertex_texture_list_03;
extern Sint16 wild_canyon_2p_vertex_model_03_polygon_commands[918];
extern CnkDiffuseStream190 wild_canyon_2p_vertex_vertex_commands_03;
extern NJS_CNK_MODEL wild_canyon_2p_vertex_model_03;
extern NJS_TEXNAME wild_canyon_2p_vertex_04_texture_names[2];
extern NJS_TEXLIST wild_canyon_2p_vertex_texture_list_04;
extern Sint16 wild_canyon_2p_vertex_model_04_polygon_commands[104];
extern CnkDiffuseStream18 wild_canyon_2p_vertex_vertex_commands_04;
extern NJS_CNK_MODEL wild_canyon_2p_vertex_model_04;

char wild_canyon_2p_vertex_dz_hata_longhook32a_name[20] __attribute__((aligned(4))) = "dz_hata_longhook32a";

char wild_canyon_2p_vertex_dz_wc_eyepro_alpha_128_name[23] __attribute__((aligned(4))) = "dz_wc_eyepro_alpha_128";

char wild_canyon_2p_vertex_kd_nde_hasira9_vq_name[18] __attribute__((aligned(4))) = "kd_nde_hasira9_VQ";

NJS_TEXNAME wild_canyon_2p_vertex_01_texture_names[3] = {
#include "assets/stg41D/wild_canyon_2p_vertex_01_texture_names.inc"
    { wild_canyon_2p_vertex_01_texture_names_fields_0(wild_canyon_2p_vertex_dz_hata_longhook32a_name) },
    { wild_canyon_2p_vertex_01_texture_names_fields_1(wild_canyon_2p_vertex_dz_wc_eyepro_alpha_128_name) },
    { wild_canyon_2p_vertex_01_texture_names_fields_2(wild_canyon_2p_vertex_kd_nde_hasira9_vq_name) },
};

NJS_TEXLIST wild_canyon_2p_vertex_texture_list_01 = {
#include "assets/stg41D/wild_canyon_2p_vertex_texture_list_01.inc"
    wild_canyon_2p_vertex_texture_list_01_fields_0(wild_canyon_2p_vertex_01_texture_names)
};

Sint16 wild_canyon_2p_vertex_model_01_polygon_commands[918] = {
ASSET_wild_canyon_2p_vertex_model_01_polygon_commands
};

CnkNormalStream191 wild_canyon_2p_vertex_vertex_commands_01 = {
ASSET_wild_canyon_2p_vertex_vertex_commands_01
};

NJS_CNK_MODEL wild_canyon_2p_vertex_model_01 = {
#include "assets/stg41D/wild_canyon_2p_vertex_model_01.inc"
    wild_canyon_2p_vertex_model_01_fields_0((Sint32*)&wild_canyon_2p_vertex_vertex_commands_01, wild_canyon_2p_vertex_model_01_polygon_commands)
};

char wild_canyon_2p_vertex_dz_wc_shadow_sq32_name[18] __attribute__((aligned(4))) = "dz_wc_shadow_sq32";

char wild_canyon_2p_vertex_kd_nde_hasira7_name[15] __attribute__((aligned(4))) = "kd_nde_hasira7";

char wild_canyon_2p_vertex_kd_nde_hasira8_vq_name[18] __attribute__((aligned(4))) = "kd_nde_hasira8_VQ";

NJS_TEXNAME wild_canyon_2p_vertex_02_texture_names[3] = {
#include "assets/stg41D/wild_canyon_2p_vertex_02_texture_names.inc"
    { wild_canyon_2p_vertex_02_texture_names_fields_0(wild_canyon_2p_vertex_dz_wc_shadow_sq32_name) },
    { wild_canyon_2p_vertex_02_texture_names_fields_1(wild_canyon_2p_vertex_kd_nde_hasira7_name) },
    { wild_canyon_2p_vertex_02_texture_names_fields_2(wild_canyon_2p_vertex_kd_nde_hasira8_vq_name) },
};

NJS_TEXLIST wild_canyon_2p_vertex_texture_list_02 = {
#include "assets/stg41D/wild_canyon_2p_vertex_texture_list_02.inc"
    wild_canyon_2p_vertex_texture_list_02_fields_0(wild_canyon_2p_vertex_02_texture_names)
};

Sint16 wild_canyon_2p_vertex_model_02_polygon_commands[122] = {
ASSET_wild_canyon_2p_vertex_model_02_polygon_commands
};

CnkDiffuseStream20 wild_canyon_2p_vertex_vertex_commands_02 = {
ASSET_wild_canyon_2p_vertex_vertex_commands_02
};

NJS_CNK_MODEL wild_canyon_2p_vertex_model_02 = {
#include "assets/stg41D/wild_canyon_2p_vertex_model_02.inc"
    wild_canyon_2p_vertex_model_02_fields_0((Sint32*)&wild_canyon_2p_vertex_vertex_commands_02, wild_canyon_2p_vertex_model_02_polygon_commands)
};

NJS_TEXNAME wild_canyon_2p_vertex_03_texture_names[3] = {
#include "assets/stg41D/wild_canyon_2p_vertex_03_texture_names.inc"
    { wild_canyon_2p_vertex_03_texture_names_fields_0(wild_canyon_2p_vertex_dz_hata_longhook32a_name) },
    { wild_canyon_2p_vertex_03_texture_names_fields_1(wild_canyon_2p_vertex_dz_wc_eyepro_alpha_128_name) },
    { wild_canyon_2p_vertex_03_texture_names_fields_2(wild_canyon_2p_vertex_kd_nde_hasira9_vq_name) },
};

NJS_TEXLIST wild_canyon_2p_vertex_texture_list_03 = {
#include "assets/stg41D/wild_canyon_2p_vertex_texture_list_03.inc"
    wild_canyon_2p_vertex_texture_list_03_fields_0(wild_canyon_2p_vertex_03_texture_names)
};

Sint16 wild_canyon_2p_vertex_model_03_polygon_commands[918] = {
ASSET_wild_canyon_2p_vertex_model_03_polygon_commands
};

CnkDiffuseStream190 wild_canyon_2p_vertex_vertex_commands_03 = {
ASSET_wild_canyon_2p_vertex_vertex_commands_03
};

NJS_CNK_MODEL wild_canyon_2p_vertex_model_03 = {
#include "assets/stg41D/wild_canyon_2p_vertex_model_03.inc"
    wild_canyon_2p_vertex_model_03_fields_0((Sint32*)&wild_canyon_2p_vertex_vertex_commands_03, wild_canyon_2p_vertex_model_03_polygon_commands)
};

NJS_TEXNAME wild_canyon_2p_vertex_04_texture_names[2] = {
#include "assets/stg41D/wild_canyon_2p_vertex_04_texture_names.inc"
    { wild_canyon_2p_vertex_04_texture_names_fields_0(wild_canyon_2p_vertex_kd_nde_hasira7_name) },
    { wild_canyon_2p_vertex_04_texture_names_fields_1(wild_canyon_2p_vertex_kd_nde_hasira8_vq_name) },
};

NJS_TEXLIST wild_canyon_2p_vertex_texture_list_04 = {
#include "assets/stg41D/wild_canyon_2p_vertex_texture_list_04.inc"
    wild_canyon_2p_vertex_texture_list_04_fields_0(wild_canyon_2p_vertex_04_texture_names)
};

Sint16 wild_canyon_2p_vertex_model_04_polygon_commands[104] = {
ASSET_wild_canyon_2p_vertex_model_04_polygon_commands
};

CnkDiffuseStream18 wild_canyon_2p_vertex_vertex_commands_04 = {
ASSET_wild_canyon_2p_vertex_vertex_commands_04
};

NJS_CNK_MODEL wild_canyon_2p_vertex_model_04 = {
#include "assets/stg41D/wild_canyon_2p_vertex_model_04.inc"
    wild_canyon_2p_vertex_model_04_fields_0((Sint32*)&wild_canyon_2p_vertex_vertex_commands_04, wild_canyon_2p_vertex_model_04_polygon_commands)
};

#include "assets/stg41D/planar_prop_variants.inc"

#include "samt/core.h"
#include "OBJECT/chunk_geometry.h"
#include "samt/sonic/c_colli/ccl_info.h"
#include "samt/sonic/task.h"

extern NJS_CNK_MODEL wild_canyon_2p_vertex_model_01;
extern NJS_CNK_MODEL wild_canyon_2p_vertex_model_03;
extern NJS_TEXLIST wild_canyon_2p_vertex_texture_list_01;
extern NJS_TEXLIST wild_canyon_2p_vertex_texture_list_03;
extern NJS_CNK_MODEL wild_canyon_2p_vertex_model_02;
extern NJS_CNK_MODEL wild_canyon_2p_vertex_model_04;
extern NJS_TEXLIST wild_canyon_2p_vertex_texture_list_02;
extern NJS_TEXLIST wild_canyon_2p_vertex_texture_list_04;

NJS_CNK_MODEL *wild_canyon_2p_planar_prop_variants_model_table_01[2] = {
    &wild_canyon_2p_vertex_model_01, &wild_canyon_2p_vertex_model_03
};

NJS_TEXLIST *wild_canyon_2p_planar_prop_variants_texture_list_table_01[3] = {
#include "assets/stg41D/wild_canyon_2p_planar_prop_variants_texture_list_table_01.inc"
    wild_canyon_2p_planar_prop_variants_texture_list_table_01_fields_0(&wild_canyon_2p_vertex_texture_list_01, &wild_canyon_2p_vertex_texture_list_03),
};

NJS_CNK_MODEL *wild_canyon_2p_planar_prop_variants_model_table_02[2] = {
    &wild_canyon_2p_vertex_model_02, &wild_canyon_2p_vertex_model_04
};

NJS_TEXLIST *wild_canyon_2p_planar_prop_variants_texture_list_table_02[3] = {
#include "assets/stg41D/wild_canyon_2p_planar_prop_variants_texture_list_table_02.inc"
    wild_canyon_2p_planar_prop_variants_texture_list_table_02_fields_0(&wild_canyon_2p_vertex_texture_list_02, &wild_canyon_2p_vertex_texture_list_04),
};

s32 wild_canyon_2p_planar_prop_variants_signed_word =
ASSET_wild_canyon_2p_planar_prop_variants_signed_word
;

f32 wild_canyon_2p_planar_prop_variants_float_value =
ASSET_wild_canyon_2p_planar_prop_variants_float_value
;

char wild_canyon_2p_planar_prop_variants_dz_hata_long_name[13] __attribute__((aligned(4))) = "dz_hata_long";

#include "assets/stg41D/scene_resources.inc"

#include "OBJECT/chunk_geometry.h"
#include "samt/ninja/gjmodel.h"
#include "samt/ninja/njmotion.h"

/* SDK scene geometry and resource records, in original order. */
typedef struct CnkNormalStream30 {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[30];
    Uint32 end;
} CnkNormalStream30;
size_assert(CnkNormalStream30, 732);

extern char wild_canyon_2p_dz_hata_longhook32a_name[20];
extern NJS_TEXNAME wild_canyon_2p_scene_01_texture_names[2];
extern NJS_TEXLIST wild_canyon_2p_scene_texture_list_01;
extern Sint16 wild_canyon_2p_scene_model_01_polygon_commands[200];
extern CnkNormalStream30 wild_canyon_2p_scene_vertex_commands_01;
extern NJS_CNK_MODEL wild_canyon_2p_scene_model_01;
extern NJS_TEXNAME wild_canyon_2p_scene_02_texture_names[2];
extern NJS_TEXLIST wild_canyon_2p_scene_texture_list_02;
extern Sint16 wild_canyon_2p_scene_model_02_polygon_commands[200];
extern CnkNormalStream30 wild_canyon_2p_scene_vertex_commands_02;
extern NJS_CNK_MODEL wild_canyon_2p_scene_model_02;
extern NJS_TEXNAME wild_canyon_2p_scene_03_texture_names[2];
extern NJS_TEXLIST wild_canyon_2p_scene_texture_list_03;
extern Sint16 wild_canyon_2p_scene_model_03_polygon_commands[200];
extern CnkNormalStream30 wild_canyon_2p_scene_vertex_commands_03;
extern NJS_CNK_MODEL wild_canyon_2p_scene_model_03;
extern NJS_TEXNAME wild_canyon_2p_scene_04_texture_names[2];
extern NJS_TEXLIST wild_canyon_2p_scene_texture_list_04;
extern Sint16 wild_canyon_2p_scene_model_04_polygon_commands[200];
extern CnkNormalStream30 wild_canyon_2p_scene_vertex_commands_04;
extern NJS_CNK_MODEL wild_canyon_2p_scene_model_04;
extern NJS_TEXNAME wild_canyon_2p_scene_05_texture_names[2];
extern NJS_TEXLIST wild_canyon_2p_scene_texture_list_05;
extern Sint16 wild_canyon_2p_scene_model_05_polygon_commands[200];
extern CnkNormalStream30 wild_canyon_2p_scene_vertex_commands_05;
extern NJS_CNK_MODEL wild_canyon_2p_scene_model_05;
extern NJS_TEXNAME wild_canyon_2p_scene_06_texture_names[2];
extern NJS_TEXLIST wild_canyon_2p_scene_texture_list_06;
extern Sint16 wild_canyon_2p_scene_model_06_polygon_commands[200];
extern CnkNormalStream30 wild_canyon_2p_scene_vertex_commands_06;
extern NJS_CNK_MODEL wild_canyon_2p_scene_model_06;
extern NJS_TEXNAME wild_canyon_2p_scene_07_texture_names[2];
extern NJS_TEXLIST wild_canyon_2p_scene_texture_list_07;
extern Sint16 wild_canyon_2p_scene_model_07_polygon_commands[200];
extern CnkNormalStream30 wild_canyon_2p_scene_vertex_commands_07;
extern NJS_CNK_MODEL wild_canyon_2p_scene_model_07;
extern NJS_TEXNAME wild_canyon_2p_scene_08_texture_names[2];
extern NJS_TEXLIST wild_canyon_2p_scene_texture_list_08;
extern Sint16 wild_canyon_2p_scene_model_08_polygon_commands[200];
extern CnkNormalStream30 wild_canyon_2p_scene_vertex_commands_08;
extern NJS_CNK_MODEL wild_canyon_2p_scene_model_08;
extern NJS_TEXNAME wild_canyon_2p_scene_09_texture_names[2];
extern NJS_TEXLIST wild_canyon_2p_scene_texture_list_09;
extern Sint16 wild_canyon_2p_scene_model_09_polygon_commands[200];
extern CnkNormalStream30 wild_canyon_2p_scene_vertex_commands_09;
extern NJS_CNK_MODEL wild_canyon_2p_scene_model_09;
extern NJS_TEXNAME wild_canyon_2p_scene_10_texture_names[2];
extern NJS_TEXLIST wild_canyon_2p_scene_texture_list_10;
extern Sint16 wild_canyon_2p_scene_model_10_polygon_commands[200];
extern CnkNormalStream30 wild_canyon_2p_scene_vertex_commands_10;
extern NJS_CNK_MODEL wild_canyon_2p_scene_model_10;
extern NJS_TEXNAME wild_canyon_2p_scene_11_texture_names[2];
extern NJS_TEXLIST wild_canyon_2p_scene_texture_list_11;
extern Sint16 wild_canyon_2p_scene_model_11_polygon_commands[200];
extern CnkNormalStream30 wild_canyon_2p_scene_vertex_commands_11;
extern NJS_CNK_MODEL wild_canyon_2p_scene_model_11;
extern NJS_TEXNAME wild_canyon_2p_scene_12_texture_names[2];
extern NJS_TEXLIST wild_canyon_2p_scene_texture_list_12;
extern Sint16 wild_canyon_2p_scene_model_12_polygon_commands[200];
extern CnkNormalStream30 wild_canyon_2p_scene_vertex_commands_12;
extern NJS_CNK_MODEL wild_canyon_2p_scene_model_12;
extern NJS_TEXNAME wild_canyon_2p_scene_13_texture_names[2];
extern NJS_TEXLIST wild_canyon_2p_scene_texture_list_13;
extern Sint16 wild_canyon_2p_scene_model_13_polygon_commands[200];
extern CnkNormalStream30 wild_canyon_2p_scene_vertex_commands_13;
extern NJS_CNK_MODEL wild_canyon_2p_scene_model_13;
extern NJS_TEXNAME wild_canyon_2p_scene_14_texture_names[2];
extern NJS_TEXLIST wild_canyon_2p_scene_texture_list_14;
extern Sint16 wild_canyon_2p_scene_model_14_polygon_commands[200];
extern CnkNormalStream30 wild_canyon_2p_scene_vertex_commands_14;
extern NJS_CNK_MODEL wild_canyon_2p_scene_model_14;
extern NJS_TEXNAME wild_canyon_2p_scene_15_texture_names[2];
extern NJS_TEXLIST wild_canyon_2p_scene_texture_list_15;
extern Sint16 wild_canyon_2p_scene_model_15_polygon_commands[200];
extern CnkNormalStream30 wild_canyon_2p_scene_vertex_commands_15;
extern NJS_CNK_MODEL wild_canyon_2p_scene_model_15;
extern NJS_TEXNAME wild_canyon_2p_scene_16_texture_names[2];
extern NJS_TEXLIST wild_canyon_2p_scene_texture_list_16;
extern Sint16 wild_canyon_2p_scene_model_16_polygon_commands[200];
extern CnkNormalStream30 wild_canyon_2p_scene_vertex_commands_16;
extern NJS_CNK_MODEL wild_canyon_2p_scene_model_16;
extern NJS_TEXNAME wild_canyon_2p_scene_17_texture_names[2];
extern NJS_TEXLIST wild_canyon_2p_scene_texture_list_17;
extern Sint16 wild_canyon_2p_scene_model_17_polygon_commands[200];
extern CnkNormalStream30 wild_canyon_2p_scene_vertex_commands_17;
extern NJS_CNK_MODEL wild_canyon_2p_scene_model_17;
extern NJS_TEXNAME wild_canyon_2p_scene_18_texture_names[2];
extern NJS_TEXLIST wild_canyon_2p_scene_texture_list_18;
extern Sint16 wild_canyon_2p_scene_model_18_polygon_commands[200];
extern CnkNormalStream30 wild_canyon_2p_scene_vertex_commands_18;
extern NJS_CNK_MODEL wild_canyon_2p_scene_model_18;
extern NJS_TEXNAME wild_canyon_2p_scene_19_texture_names[2];
extern NJS_TEXLIST wild_canyon_2p_scene_texture_list_19;
extern Sint16 wild_canyon_2p_scene_model_19_polygon_commands[200];
extern CnkNormalStream30 wild_canyon_2p_scene_vertex_commands_19;
extern NJS_CNK_MODEL wild_canyon_2p_scene_model_19;
extern NJS_TEXNAME wild_canyon_2p_scene_20_texture_names[2];
extern NJS_TEXLIST wild_canyon_2p_scene_texture_list_20;
extern Sint16 wild_canyon_2p_scene_model_20_polygon_commands[200];
extern CnkNormalStream30 wild_canyon_2p_scene_vertex_commands_20;
extern NJS_CNK_MODEL wild_canyon_2p_scene_model_20;
extern NJS_TEXNAME wild_canyon_2p_scene_21_texture_names[2];
extern NJS_TEXLIST wild_canyon_2p_scene_texture_list_21;
extern Sint16 wild_canyon_2p_scene_model_21_polygon_commands[200];
extern CnkNormalStream30 wild_canyon_2p_scene_vertex_commands_21;
extern NJS_CNK_MODEL wild_canyon_2p_scene_model_21;
extern NJS_TEXNAME wild_canyon_2p_scene_22_texture_names[2];
extern NJS_TEXLIST wild_canyon_2p_scene_texture_list_22;
extern Sint16 wild_canyon_2p_scene_model_22_polygon_commands[200];
extern CnkNormalStream30 wild_canyon_2p_scene_vertex_commands_22;
extern NJS_CNK_MODEL wild_canyon_2p_scene_model_22;
extern NJS_TEXNAME wild_canyon_2p_scene_23_texture_names[2];
extern NJS_TEXLIST wild_canyon_2p_scene_texture_list_23;
extern Sint16 wild_canyon_2p_scene_model_23_polygon_commands[200];
extern CnkNormalStream30 wild_canyon_2p_scene_vertex_commands_23;
extern NJS_CNK_MODEL wild_canyon_2p_scene_model_23;
extern NJS_TEXNAME wild_canyon_2p_scene_24_texture_names[2];
extern NJS_TEXLIST wild_canyon_2p_scene_texture_list_24;
extern Sint16 wild_canyon_2p_scene_model_24_polygon_commands[200];
extern CnkNormalStream30 wild_canyon_2p_scene_vertex_commands_24;
extern NJS_CNK_MODEL wild_canyon_2p_scene_model_24;
extern NJS_TEXNAME wild_canyon_2p_scene_25_texture_names[2];
extern NJS_TEXLIST wild_canyon_2p_scene_texture_list_25;
extern Sint16 wild_canyon_2p_scene_model_25_polygon_commands[200];
extern CnkNormalStream30 wild_canyon_2p_scene_vertex_commands_25;
extern NJS_CNK_MODEL wild_canyon_2p_scene_model_25;
extern NJS_TEXNAME wild_canyon_2p_scene_26_texture_names[2];
extern NJS_TEXLIST wild_canyon_2p_scene_texture_list_26;
extern Sint16 wild_canyon_2p_scene_model_26_polygon_commands[200];
extern CnkNormalStream30 wild_canyon_2p_scene_vertex_commands_26;
extern NJS_CNK_MODEL wild_canyon_2p_scene_model_26;
extern NJS_TEXNAME wild_canyon_2p_scene_27_texture_names[2];
extern NJS_TEXLIST wild_canyon_2p_scene_texture_list_27;
extern Sint16 wild_canyon_2p_scene_model_27_polygon_commands[200];
extern CnkNormalStream30 wild_canyon_2p_scene_vertex_commands_27;
extern NJS_CNK_MODEL wild_canyon_2p_scene_model_27;
extern NJS_TEXNAME wild_canyon_2p_scene_28_texture_names[2];
extern NJS_TEXLIST wild_canyon_2p_scene_texture_list_28;
extern Sint16 wild_canyon_2p_scene_model_28_polygon_commands[200];
extern CnkNormalStream30 wild_canyon_2p_scene_vertex_commands_28;
extern NJS_CNK_MODEL wild_canyon_2p_scene_model_28;
extern NJS_TEXNAME wild_canyon_2p_scene_29_texture_names[2];
extern NJS_TEXLIST wild_canyon_2p_scene_texture_list_29;
extern Sint16 wild_canyon_2p_scene_model_29_polygon_commands[200];
extern CnkNormalStream30 wild_canyon_2p_scene_vertex_commands_29;
extern NJS_CNK_MODEL wild_canyon_2p_scene_model_29;
extern NJS_TEXNAME wild_canyon_2p_scene_30_texture_names[2];
extern NJS_TEXLIST wild_canyon_2p_scene_texture_list_30;
extern Sint16 wild_canyon_2p_scene_model_30_polygon_commands[200];
extern CnkNormalStream30 wild_canyon_2p_scene_vertex_commands_30;
extern NJS_CNK_MODEL wild_canyon_2p_scene_model_30;
extern NJS_TEXNAME wild_canyon_2p_scene_31_texture_names[2];
extern NJS_TEXLIST wild_canyon_2p_scene_texture_list_31;
extern Sint16 wild_canyon_2p_scene_model_31_polygon_commands[200];
extern CnkNormalStream30 wild_canyon_2p_scene_vertex_commands_31;
extern NJS_CNK_MODEL wild_canyon_2p_scene_model_31;
extern NJS_TEXNAME wild_canyon_2p_scene_32_texture_names[2];
extern NJS_TEXLIST wild_canyon_2p_scene_texture_list_32;
extern Sint16 wild_canyon_2p_scene_model_32_polygon_commands[200];
extern CnkNormalStream30 wild_canyon_2p_scene_vertex_commands_32;
extern NJS_CNK_MODEL wild_canyon_2p_scene_model_32;
extern NJS_TEXNAME wild_canyon_2p_scene_33_texture_names[2];
extern NJS_TEXLIST wild_canyon_2p_scene_texture_list_33;
extern Sint16 wild_canyon_2p_scene_model_33_polygon_commands[200];
extern CnkNormalStream30 wild_canyon_2p_scene_vertex_commands_33;
extern NJS_CNK_MODEL wild_canyon_2p_scene_model_33;
extern NJS_TEXNAME wild_canyon_2p_scene_34_texture_names[2];
extern NJS_TEXLIST wild_canyon_2p_scene_texture_list_34;
extern Sint16 wild_canyon_2p_scene_model_34_polygon_commands[200];
extern CnkNormalStream30 wild_canyon_2p_scene_vertex_commands_34;
extern NJS_CNK_MODEL wild_canyon_2p_scene_model_34;
extern NJS_TEXNAME wild_canyon_2p_scene_35_texture_names[2];
extern NJS_TEXLIST wild_canyon_2p_scene_texture_list_35;
extern Sint16 wild_canyon_2p_scene_model_35_polygon_commands[200];
extern CnkNormalStream30 wild_canyon_2p_scene_vertex_commands_35;
extern NJS_CNK_MODEL wild_canyon_2p_scene_model_35;
extern NJS_TEXNAME wild_canyon_2p_scene_36_texture_names[2];
extern NJS_TEXLIST wild_canyon_2p_scene_texture_list_36;
extern Sint16 wild_canyon_2p_scene_model_36_polygon_commands[200];
extern CnkNormalStream30 wild_canyon_2p_scene_vertex_commands_36;
extern NJS_CNK_MODEL wild_canyon_2p_scene_model_36;
extern NJS_TEXNAME wild_canyon_2p_scene_37_texture_names[2];
extern NJS_TEXLIST wild_canyon_2p_scene_texture_list_37;
extern Sint16 wild_canyon_2p_scene_model_37_polygon_commands[200];
extern CnkNormalStream30 wild_canyon_2p_scene_vertex_commands_37;
extern NJS_CNK_MODEL wild_canyon_2p_scene_model_37;
extern NJS_TEXNAME wild_canyon_2p_scene_38_texture_names[2];
extern NJS_TEXLIST wild_canyon_2p_scene_texture_list_38;
extern Sint16 wild_canyon_2p_scene_model_38_polygon_commands[200];
extern CnkNormalStream30 wild_canyon_2p_scene_vertex_commands_38;
extern NJS_CNK_MODEL wild_canyon_2p_scene_model_38;
extern NJS_TEXNAME wild_canyon_2p_scene_39_texture_names[2];
extern NJS_TEXLIST wild_canyon_2p_scene_texture_list_39;
extern Sint16 wild_canyon_2p_scene_model_39_polygon_commands[200];
extern CnkNormalStream30 wild_canyon_2p_scene_vertex_commands_39;
extern NJS_CNK_MODEL wild_canyon_2p_scene_model_39;
extern NJS_TEXNAME wild_canyon_2p_scene_40_texture_names[2];
extern NJS_TEXLIST wild_canyon_2p_scene_texture_list_40;
extern Sint16 wild_canyon_2p_scene_model_40_polygon_commands[200];
extern CnkNormalStream30 wild_canyon_2p_scene_vertex_commands_40;
extern NJS_CNK_MODEL wild_canyon_2p_scene_model_40;
extern NJS_TEXNAME wild_canyon_2p_scene_41_texture_names[2];
extern NJS_TEXLIST wild_canyon_2p_scene_texture_list_41;
extern Sint16 wild_canyon_2p_scene_model_41_polygon_commands[200];
extern CnkNormalStream30 wild_canyon_2p_scene_vertex_commands_41;
extern NJS_CNK_MODEL wild_canyon_2p_scene_model_41;
extern NJS_TEXNAME wild_canyon_2p_scene_42_texture_names[2];
extern NJS_TEXLIST wild_canyon_2p_scene_texture_list_42;
extern Sint16 wild_canyon_2p_scene_model_42_polygon_commands[200];
extern CnkNormalStream30 wild_canyon_2p_scene_vertex_commands_42;
extern NJS_CNK_MODEL wild_canyon_2p_scene_model_42;
extern NJS_TEXNAME wild_canyon_2p_scene_43_texture_names[2];
extern NJS_TEXLIST wild_canyon_2p_scene_texture_list_43;
extern Sint16 wild_canyon_2p_scene_model_43_polygon_commands[200];
extern CnkNormalStream30 wild_canyon_2p_scene_vertex_commands_43;
extern NJS_CNK_MODEL wild_canyon_2p_scene_model_43;
extern NJS_TEXNAME wild_canyon_2p_scene_44_texture_names[2];
extern NJS_TEXLIST wild_canyon_2p_scene_texture_list_44;
extern Sint16 wild_canyon_2p_scene_model_44_polygon_commands[200];
extern CnkNormalStream30 wild_canyon_2p_scene_vertex_commands_44;
extern NJS_CNK_MODEL wild_canyon_2p_scene_model_44;
extern NJS_TEXNAME wild_canyon_2p_scene_45_texture_names[2];
extern NJS_TEXLIST wild_canyon_2p_scene_texture_list_45;
extern Sint16 wild_canyon_2p_scene_model_45_polygon_commands[200];
extern CnkNormalStream30 wild_canyon_2p_scene_vertex_commands_45;
extern NJS_CNK_MODEL wild_canyon_2p_scene_model_45;
extern NJS_TEXNAME wild_canyon_2p_scene_46_texture_names[2];
extern NJS_TEXLIST wild_canyon_2p_scene_texture_list_46;
extern Sint16 wild_canyon_2p_scene_model_46_polygon_commands[200];
extern CnkNormalStream30 wild_canyon_2p_scene_vertex_commands_46;
extern NJS_CNK_MODEL wild_canyon_2p_scene_model_46;
extern NJS_TEXNAME wild_canyon_2p_scene_47_texture_names[2];
extern NJS_TEXLIST wild_canyon_2p_scene_texture_list_47;
extern Sint16 wild_canyon_2p_scene_model_47_polygon_commands[200];
extern CnkNormalStream30 wild_canyon_2p_scene_vertex_commands_47;
extern NJS_CNK_MODEL wild_canyon_2p_scene_model_47;
extern NJS_TEXNAME wild_canyon_2p_scene_48_texture_names[2];
extern NJS_TEXLIST wild_canyon_2p_scene_texture_list_48;
extern Sint16 wild_canyon_2p_scene_model_48_polygon_commands[200];
extern CnkNormalStream30 wild_canyon_2p_scene_vertex_commands_48;
extern NJS_CNK_MODEL wild_canyon_2p_scene_model_48;
extern char wild_canyon_2p_planar_prop_variants_dz_hata_long_name[13];

char wild_canyon_2p_dz_hata_longhook32a_name[20] __attribute__((aligned(4))) = "dz_hata_longhook32a";

NJS_TEXNAME wild_canyon_2p_scene_01_texture_names[2] = {
#include "assets/stg41D/wild_canyon_2p_scene_01_texture_names.inc"
    { wild_canyon_2p_scene_01_texture_names_fields_0(wild_canyon_2p_planar_prop_variants_dz_hata_long_name) },
    { wild_canyon_2p_scene_01_texture_names_fields_1(wild_canyon_2p_dz_hata_longhook32a_name) },
};

NJS_TEXLIST wild_canyon_2p_scene_texture_list_01 = {
#include "assets/stg41D/wild_canyon_2p_scene_texture_list_01.inc"
    wild_canyon_2p_scene_texture_list_01_fields_0(wild_canyon_2p_scene_01_texture_names)
};

Sint16 wild_canyon_2p_scene_model_01_polygon_commands[200] = {
ASSET_wild_canyon_2p_scene_model_01_polygon_commands
};

CnkNormalStream30 wild_canyon_2p_scene_vertex_commands_01 = {
ASSET_wild_canyon_2p_scene_vertex_commands_01
};

NJS_CNK_MODEL wild_canyon_2p_scene_model_01 = {
#include "assets/stg41D/wild_canyon_2p_scene_model_01.inc"
    wild_canyon_2p_scene_model_01_fields_0((Sint32*)&wild_canyon_2p_scene_vertex_commands_01, wild_canyon_2p_scene_model_01_polygon_commands)
};

NJS_TEXNAME wild_canyon_2p_scene_02_texture_names[2] = {
#include "assets/stg41D/wild_canyon_2p_scene_02_texture_names.inc"
    { wild_canyon_2p_scene_02_texture_names_fields_0(wild_canyon_2p_planar_prop_variants_dz_hata_long_name) },
    { wild_canyon_2p_scene_02_texture_names_fields_1(wild_canyon_2p_dz_hata_longhook32a_name) },
};

NJS_TEXLIST wild_canyon_2p_scene_texture_list_02 = {
#include "assets/stg41D/wild_canyon_2p_scene_texture_list_02.inc"
    wild_canyon_2p_scene_texture_list_02_fields_0(wild_canyon_2p_scene_02_texture_names)
};

Sint16 wild_canyon_2p_scene_model_02_polygon_commands[200] = {
ASSET_wild_canyon_2p_scene_model_02_polygon_commands
};

CnkNormalStream30 wild_canyon_2p_scene_vertex_commands_02 = {
ASSET_wild_canyon_2p_scene_vertex_commands_02
};

NJS_CNK_MODEL wild_canyon_2p_scene_model_02 = {
#include "assets/stg41D/wild_canyon_2p_scene_model_02.inc"
    wild_canyon_2p_scene_model_02_fields_0((Sint32*)&wild_canyon_2p_scene_vertex_commands_02, wild_canyon_2p_scene_model_02_polygon_commands)
};

NJS_TEXNAME wild_canyon_2p_scene_03_texture_names[2] = {
#include "assets/stg41D/wild_canyon_2p_scene_03_texture_names.inc"
    { wild_canyon_2p_scene_03_texture_names_fields_0(wild_canyon_2p_planar_prop_variants_dz_hata_long_name) },
    { wild_canyon_2p_scene_03_texture_names_fields_1(wild_canyon_2p_dz_hata_longhook32a_name) },
};

NJS_TEXLIST wild_canyon_2p_scene_texture_list_03 = {
#include "assets/stg41D/wild_canyon_2p_scene_texture_list_03.inc"
    wild_canyon_2p_scene_texture_list_03_fields_0(wild_canyon_2p_scene_03_texture_names)
};

Sint16 wild_canyon_2p_scene_model_03_polygon_commands[200] = {
ASSET_wild_canyon_2p_scene_model_03_polygon_commands
};

CnkNormalStream30 wild_canyon_2p_scene_vertex_commands_03 = {
ASSET_wild_canyon_2p_scene_vertex_commands_03
};

NJS_CNK_MODEL wild_canyon_2p_scene_model_03 = {
#include "assets/stg41D/wild_canyon_2p_scene_model_03.inc"
    wild_canyon_2p_scene_model_03_fields_0((Sint32*)&wild_canyon_2p_scene_vertex_commands_03, wild_canyon_2p_scene_model_03_polygon_commands)
};

NJS_TEXNAME wild_canyon_2p_scene_04_texture_names[2] = {
#include "assets/stg41D/wild_canyon_2p_scene_04_texture_names.inc"
    { wild_canyon_2p_scene_04_texture_names_fields_0(wild_canyon_2p_planar_prop_variants_dz_hata_long_name) },
    { wild_canyon_2p_scene_04_texture_names_fields_1(wild_canyon_2p_dz_hata_longhook32a_name) },
};

NJS_TEXLIST wild_canyon_2p_scene_texture_list_04 = {
#include "assets/stg41D/wild_canyon_2p_scene_texture_list_04.inc"
    wild_canyon_2p_scene_texture_list_04_fields_0(wild_canyon_2p_scene_04_texture_names)
};

Sint16 wild_canyon_2p_scene_model_04_polygon_commands[200] = {
ASSET_wild_canyon_2p_scene_model_04_polygon_commands
};

CnkNormalStream30 wild_canyon_2p_scene_vertex_commands_04 = {
ASSET_wild_canyon_2p_scene_vertex_commands_04
};

NJS_CNK_MODEL wild_canyon_2p_scene_model_04 = {
#include "assets/stg41D/wild_canyon_2p_scene_model_04.inc"
    wild_canyon_2p_scene_model_04_fields_0((Sint32*)&wild_canyon_2p_scene_vertex_commands_04, wild_canyon_2p_scene_model_04_polygon_commands)
};

NJS_TEXNAME wild_canyon_2p_scene_05_texture_names[2] = {
#include "assets/stg41D/wild_canyon_2p_scene_05_texture_names.inc"
    { wild_canyon_2p_scene_05_texture_names_fields_0(wild_canyon_2p_planar_prop_variants_dz_hata_long_name) },
    { wild_canyon_2p_scene_05_texture_names_fields_1(wild_canyon_2p_dz_hata_longhook32a_name) },
};

NJS_TEXLIST wild_canyon_2p_scene_texture_list_05 = {
#include "assets/stg41D/wild_canyon_2p_scene_texture_list_05.inc"
    wild_canyon_2p_scene_texture_list_05_fields_0(wild_canyon_2p_scene_05_texture_names)
};

Sint16 wild_canyon_2p_scene_model_05_polygon_commands[200] = {
ASSET_wild_canyon_2p_scene_model_05_polygon_commands
};

CnkNormalStream30 wild_canyon_2p_scene_vertex_commands_05 = {
ASSET_wild_canyon_2p_scene_vertex_commands_05
};

NJS_CNK_MODEL wild_canyon_2p_scene_model_05 = {
#include "assets/stg41D/wild_canyon_2p_scene_model_05.inc"
    wild_canyon_2p_scene_model_05_fields_0((Sint32*)&wild_canyon_2p_scene_vertex_commands_05, wild_canyon_2p_scene_model_05_polygon_commands)
};

NJS_TEXNAME wild_canyon_2p_scene_06_texture_names[2] = {
#include "assets/stg41D/wild_canyon_2p_scene_06_texture_names.inc"
    { wild_canyon_2p_scene_06_texture_names_fields_0(wild_canyon_2p_planar_prop_variants_dz_hata_long_name) },
    { wild_canyon_2p_scene_06_texture_names_fields_1(wild_canyon_2p_dz_hata_longhook32a_name) },
};

NJS_TEXLIST wild_canyon_2p_scene_texture_list_06 = {
#include "assets/stg41D/wild_canyon_2p_scene_texture_list_06.inc"
    wild_canyon_2p_scene_texture_list_06_fields_0(wild_canyon_2p_scene_06_texture_names)
};

Sint16 wild_canyon_2p_scene_model_06_polygon_commands[200] = {
ASSET_wild_canyon_2p_scene_model_06_polygon_commands
};

CnkNormalStream30 wild_canyon_2p_scene_vertex_commands_06 = {
ASSET_wild_canyon_2p_scene_vertex_commands_06
};

NJS_CNK_MODEL wild_canyon_2p_scene_model_06 = {
#include "assets/stg41D/wild_canyon_2p_scene_model_06.inc"
    wild_canyon_2p_scene_model_06_fields_0((Sint32*)&wild_canyon_2p_scene_vertex_commands_06, wild_canyon_2p_scene_model_06_polygon_commands)
};

NJS_TEXNAME wild_canyon_2p_scene_07_texture_names[2] = {
#include "assets/stg41D/wild_canyon_2p_scene_07_texture_names.inc"
    { wild_canyon_2p_scene_07_texture_names_fields_0(wild_canyon_2p_planar_prop_variants_dz_hata_long_name) },
    { wild_canyon_2p_scene_07_texture_names_fields_1(wild_canyon_2p_dz_hata_longhook32a_name) },
};

NJS_TEXLIST wild_canyon_2p_scene_texture_list_07 = {
#include "assets/stg41D/wild_canyon_2p_scene_texture_list_07.inc"
    wild_canyon_2p_scene_texture_list_07_fields_0(wild_canyon_2p_scene_07_texture_names)
};

Sint16 wild_canyon_2p_scene_model_07_polygon_commands[200] = {
ASSET_wild_canyon_2p_scene_model_07_polygon_commands
};

CnkNormalStream30 wild_canyon_2p_scene_vertex_commands_07 = {
ASSET_wild_canyon_2p_scene_vertex_commands_07
};

NJS_CNK_MODEL wild_canyon_2p_scene_model_07 = {
#include "assets/stg41D/wild_canyon_2p_scene_model_07.inc"
    wild_canyon_2p_scene_model_07_fields_0((Sint32*)&wild_canyon_2p_scene_vertex_commands_07, wild_canyon_2p_scene_model_07_polygon_commands)
};

NJS_TEXNAME wild_canyon_2p_scene_08_texture_names[2] = {
#include "assets/stg41D/wild_canyon_2p_scene_08_texture_names.inc"
    { wild_canyon_2p_scene_08_texture_names_fields_0(wild_canyon_2p_planar_prop_variants_dz_hata_long_name) },
    { wild_canyon_2p_scene_08_texture_names_fields_1(wild_canyon_2p_dz_hata_longhook32a_name) },
};

NJS_TEXLIST wild_canyon_2p_scene_texture_list_08 = {
#include "assets/stg41D/wild_canyon_2p_scene_texture_list_08.inc"
    wild_canyon_2p_scene_texture_list_08_fields_0(wild_canyon_2p_scene_08_texture_names)
};

Sint16 wild_canyon_2p_scene_model_08_polygon_commands[200] = {
ASSET_wild_canyon_2p_scene_model_08_polygon_commands
};

CnkNormalStream30 wild_canyon_2p_scene_vertex_commands_08 = {
ASSET_wild_canyon_2p_scene_vertex_commands_08
};

NJS_CNK_MODEL wild_canyon_2p_scene_model_08 = {
#include "assets/stg41D/wild_canyon_2p_scene_model_08.inc"
    wild_canyon_2p_scene_model_08_fields_0((Sint32*)&wild_canyon_2p_scene_vertex_commands_08, wild_canyon_2p_scene_model_08_polygon_commands)
};

NJS_TEXNAME wild_canyon_2p_scene_09_texture_names[2] = {
#include "assets/stg41D/wild_canyon_2p_scene_09_texture_names.inc"
    { wild_canyon_2p_scene_09_texture_names_fields_0(wild_canyon_2p_planar_prop_variants_dz_hata_long_name) },
    { wild_canyon_2p_scene_09_texture_names_fields_1(wild_canyon_2p_dz_hata_longhook32a_name) },
};

NJS_TEXLIST wild_canyon_2p_scene_texture_list_09 = {
#include "assets/stg41D/wild_canyon_2p_scene_texture_list_09.inc"
    wild_canyon_2p_scene_texture_list_09_fields_0(wild_canyon_2p_scene_09_texture_names)
};

Sint16 wild_canyon_2p_scene_model_09_polygon_commands[200] = {
ASSET_wild_canyon_2p_scene_model_09_polygon_commands
};

CnkNormalStream30 wild_canyon_2p_scene_vertex_commands_09 = {
ASSET_wild_canyon_2p_scene_vertex_commands_09
};

NJS_CNK_MODEL wild_canyon_2p_scene_model_09 = {
#include "assets/stg41D/wild_canyon_2p_scene_model_09.inc"
    wild_canyon_2p_scene_model_09_fields_0((Sint32*)&wild_canyon_2p_scene_vertex_commands_09, wild_canyon_2p_scene_model_09_polygon_commands)
};

NJS_TEXNAME wild_canyon_2p_scene_10_texture_names[2] = {
#include "assets/stg41D/wild_canyon_2p_scene_10_texture_names.inc"
    { wild_canyon_2p_scene_10_texture_names_fields_0(wild_canyon_2p_planar_prop_variants_dz_hata_long_name) },
    { wild_canyon_2p_scene_10_texture_names_fields_1(wild_canyon_2p_dz_hata_longhook32a_name) },
};

NJS_TEXLIST wild_canyon_2p_scene_texture_list_10 = {
#include "assets/stg41D/wild_canyon_2p_scene_texture_list_10.inc"
    wild_canyon_2p_scene_texture_list_10_fields_0(wild_canyon_2p_scene_10_texture_names)
};

Sint16 wild_canyon_2p_scene_model_10_polygon_commands[200] = {
ASSET_wild_canyon_2p_scene_model_10_polygon_commands
};

CnkNormalStream30 wild_canyon_2p_scene_vertex_commands_10 = {
ASSET_wild_canyon_2p_scene_vertex_commands_10
};

NJS_CNK_MODEL wild_canyon_2p_scene_model_10 = {
#include "assets/stg41D/wild_canyon_2p_scene_model_10.inc"
    wild_canyon_2p_scene_model_10_fields_0((Sint32*)&wild_canyon_2p_scene_vertex_commands_10, wild_canyon_2p_scene_model_10_polygon_commands)
};

NJS_TEXNAME wild_canyon_2p_scene_11_texture_names[2] = {
#include "assets/stg41D/wild_canyon_2p_scene_11_texture_names.inc"
    { wild_canyon_2p_scene_11_texture_names_fields_0(wild_canyon_2p_planar_prop_variants_dz_hata_long_name) },
    { wild_canyon_2p_scene_11_texture_names_fields_1(wild_canyon_2p_dz_hata_longhook32a_name) },
};

NJS_TEXLIST wild_canyon_2p_scene_texture_list_11 = {
#include "assets/stg41D/wild_canyon_2p_scene_texture_list_11.inc"
    wild_canyon_2p_scene_texture_list_11_fields_0(wild_canyon_2p_scene_11_texture_names)
};

Sint16 wild_canyon_2p_scene_model_11_polygon_commands[200] = {
ASSET_wild_canyon_2p_scene_model_11_polygon_commands
};

CnkNormalStream30 wild_canyon_2p_scene_vertex_commands_11 = {
ASSET_wild_canyon_2p_scene_vertex_commands_11
};

NJS_CNK_MODEL wild_canyon_2p_scene_model_11 = {
#include "assets/stg41D/wild_canyon_2p_scene_model_11.inc"
    wild_canyon_2p_scene_model_11_fields_0((Sint32*)&wild_canyon_2p_scene_vertex_commands_11, wild_canyon_2p_scene_model_11_polygon_commands)
};

NJS_TEXNAME wild_canyon_2p_scene_12_texture_names[2] = {
#include "assets/stg41D/wild_canyon_2p_scene_12_texture_names.inc"
    { wild_canyon_2p_scene_12_texture_names_fields_0(wild_canyon_2p_planar_prop_variants_dz_hata_long_name) },
    { wild_canyon_2p_scene_12_texture_names_fields_1(wild_canyon_2p_dz_hata_longhook32a_name) },
};

NJS_TEXLIST wild_canyon_2p_scene_texture_list_12 = {
#include "assets/stg41D/wild_canyon_2p_scene_texture_list_12.inc"
    wild_canyon_2p_scene_texture_list_12_fields_0(wild_canyon_2p_scene_12_texture_names)
};

Sint16 wild_canyon_2p_scene_model_12_polygon_commands[200] = {
ASSET_wild_canyon_2p_scene_model_12_polygon_commands
};

CnkNormalStream30 wild_canyon_2p_scene_vertex_commands_12 = {
ASSET_wild_canyon_2p_scene_vertex_commands_12
};

NJS_CNK_MODEL wild_canyon_2p_scene_model_12 = {
#include "assets/stg41D/wild_canyon_2p_scene_model_12.inc"
    wild_canyon_2p_scene_model_12_fields_0((Sint32*)&wild_canyon_2p_scene_vertex_commands_12, wild_canyon_2p_scene_model_12_polygon_commands)
};

NJS_TEXNAME wild_canyon_2p_scene_13_texture_names[2] = {
#include "assets/stg41D/wild_canyon_2p_scene_13_texture_names.inc"
    { wild_canyon_2p_scene_13_texture_names_fields_0(wild_canyon_2p_planar_prop_variants_dz_hata_long_name) },
    { wild_canyon_2p_scene_13_texture_names_fields_1(wild_canyon_2p_dz_hata_longhook32a_name) },
};

NJS_TEXLIST wild_canyon_2p_scene_texture_list_13 = {
#include "assets/stg41D/wild_canyon_2p_scene_texture_list_13.inc"
    wild_canyon_2p_scene_texture_list_13_fields_0(wild_canyon_2p_scene_13_texture_names)
};

Sint16 wild_canyon_2p_scene_model_13_polygon_commands[200] = {
ASSET_wild_canyon_2p_scene_model_13_polygon_commands
};

CnkNormalStream30 wild_canyon_2p_scene_vertex_commands_13 = {
ASSET_wild_canyon_2p_scene_vertex_commands_13
};

NJS_CNK_MODEL wild_canyon_2p_scene_model_13 = {
#include "assets/stg41D/wild_canyon_2p_scene_model_13.inc"
    wild_canyon_2p_scene_model_13_fields_0((Sint32*)&wild_canyon_2p_scene_vertex_commands_13, wild_canyon_2p_scene_model_13_polygon_commands)
};

NJS_TEXNAME wild_canyon_2p_scene_14_texture_names[2] = {
#include "assets/stg41D/wild_canyon_2p_scene_14_texture_names.inc"
    { wild_canyon_2p_scene_14_texture_names_fields_0(wild_canyon_2p_planar_prop_variants_dz_hata_long_name) },
    { wild_canyon_2p_scene_14_texture_names_fields_1(wild_canyon_2p_dz_hata_longhook32a_name) },
};

NJS_TEXLIST wild_canyon_2p_scene_texture_list_14 = {
#include "assets/stg41D/wild_canyon_2p_scene_texture_list_14.inc"
    wild_canyon_2p_scene_texture_list_14_fields_0(wild_canyon_2p_scene_14_texture_names)
};

Sint16 wild_canyon_2p_scene_model_14_polygon_commands[200] = {
ASSET_wild_canyon_2p_scene_model_14_polygon_commands
};

CnkNormalStream30 wild_canyon_2p_scene_vertex_commands_14 = {
ASSET_wild_canyon_2p_scene_vertex_commands_14
};

NJS_CNK_MODEL wild_canyon_2p_scene_model_14 = {
#include "assets/stg41D/wild_canyon_2p_scene_model_14.inc"
    wild_canyon_2p_scene_model_14_fields_0((Sint32*)&wild_canyon_2p_scene_vertex_commands_14, wild_canyon_2p_scene_model_14_polygon_commands)
};

NJS_TEXNAME wild_canyon_2p_scene_15_texture_names[2] = {
#include "assets/stg41D/wild_canyon_2p_scene_15_texture_names.inc"
    { wild_canyon_2p_scene_15_texture_names_fields_0(wild_canyon_2p_planar_prop_variants_dz_hata_long_name) },
    { wild_canyon_2p_scene_15_texture_names_fields_1(wild_canyon_2p_dz_hata_longhook32a_name) },
};

NJS_TEXLIST wild_canyon_2p_scene_texture_list_15 = {
#include "assets/stg41D/wild_canyon_2p_scene_texture_list_15.inc"
    wild_canyon_2p_scene_texture_list_15_fields_0(wild_canyon_2p_scene_15_texture_names)
};

Sint16 wild_canyon_2p_scene_model_15_polygon_commands[200] = {
ASSET_wild_canyon_2p_scene_model_15_polygon_commands
};

CnkNormalStream30 wild_canyon_2p_scene_vertex_commands_15 = {
ASSET_wild_canyon_2p_scene_vertex_commands_15
};

NJS_CNK_MODEL wild_canyon_2p_scene_model_15 = {
#include "assets/stg41D/wild_canyon_2p_scene_model_15.inc"
    wild_canyon_2p_scene_model_15_fields_0((Sint32*)&wild_canyon_2p_scene_vertex_commands_15, wild_canyon_2p_scene_model_15_polygon_commands)
};

NJS_TEXNAME wild_canyon_2p_scene_16_texture_names[2] = {
#include "assets/stg41D/wild_canyon_2p_scene_16_texture_names.inc"
    { wild_canyon_2p_scene_16_texture_names_fields_0(wild_canyon_2p_planar_prop_variants_dz_hata_long_name) },
    { wild_canyon_2p_scene_16_texture_names_fields_1(wild_canyon_2p_dz_hata_longhook32a_name) },
};

NJS_TEXLIST wild_canyon_2p_scene_texture_list_16 = {
#include "assets/stg41D/wild_canyon_2p_scene_texture_list_16.inc"
    wild_canyon_2p_scene_texture_list_16_fields_0(wild_canyon_2p_scene_16_texture_names)
};

Sint16 wild_canyon_2p_scene_model_16_polygon_commands[200] = {
ASSET_wild_canyon_2p_scene_model_16_polygon_commands
};

CnkNormalStream30 wild_canyon_2p_scene_vertex_commands_16 = {
ASSET_wild_canyon_2p_scene_vertex_commands_16
};

NJS_CNK_MODEL wild_canyon_2p_scene_model_16 = {
#include "assets/stg41D/wild_canyon_2p_scene_model_16.inc"
    wild_canyon_2p_scene_model_16_fields_0((Sint32*)&wild_canyon_2p_scene_vertex_commands_16, wild_canyon_2p_scene_model_16_polygon_commands)
};

NJS_TEXNAME wild_canyon_2p_scene_17_texture_names[2] = {
#include "assets/stg41D/wild_canyon_2p_scene_17_texture_names.inc"
    { wild_canyon_2p_scene_17_texture_names_fields_0(wild_canyon_2p_planar_prop_variants_dz_hata_long_name) },
    { wild_canyon_2p_scene_17_texture_names_fields_1(wild_canyon_2p_dz_hata_longhook32a_name) },
};

NJS_TEXLIST wild_canyon_2p_scene_texture_list_17 = {
#include "assets/stg41D/wild_canyon_2p_scene_texture_list_17.inc"
    wild_canyon_2p_scene_texture_list_17_fields_0(wild_canyon_2p_scene_17_texture_names)
};

Sint16 wild_canyon_2p_scene_model_17_polygon_commands[200] = {
ASSET_wild_canyon_2p_scene_model_17_polygon_commands
};

CnkNormalStream30 wild_canyon_2p_scene_vertex_commands_17 = {
ASSET_wild_canyon_2p_scene_vertex_commands_17
};

NJS_CNK_MODEL wild_canyon_2p_scene_model_17 = {
#include "assets/stg41D/wild_canyon_2p_scene_model_17.inc"
    wild_canyon_2p_scene_model_17_fields_0((Sint32*)&wild_canyon_2p_scene_vertex_commands_17, wild_canyon_2p_scene_model_17_polygon_commands)
};

NJS_TEXNAME wild_canyon_2p_scene_18_texture_names[2] = {
#include "assets/stg41D/wild_canyon_2p_scene_18_texture_names.inc"
    { wild_canyon_2p_scene_18_texture_names_fields_0(wild_canyon_2p_planar_prop_variants_dz_hata_long_name) },
    { wild_canyon_2p_scene_18_texture_names_fields_1(wild_canyon_2p_dz_hata_longhook32a_name) },
};

NJS_TEXLIST wild_canyon_2p_scene_texture_list_18 = {
#include "assets/stg41D/wild_canyon_2p_scene_texture_list_18.inc"
    wild_canyon_2p_scene_texture_list_18_fields_0(wild_canyon_2p_scene_18_texture_names)
};

Sint16 wild_canyon_2p_scene_model_18_polygon_commands[200] = {
ASSET_wild_canyon_2p_scene_model_18_polygon_commands
};

CnkNormalStream30 wild_canyon_2p_scene_vertex_commands_18 = {
ASSET_wild_canyon_2p_scene_vertex_commands_18
};

NJS_CNK_MODEL wild_canyon_2p_scene_model_18 = {
#include "assets/stg41D/wild_canyon_2p_scene_model_18.inc"
    wild_canyon_2p_scene_model_18_fields_0((Sint32*)&wild_canyon_2p_scene_vertex_commands_18, wild_canyon_2p_scene_model_18_polygon_commands)
};

NJS_TEXNAME wild_canyon_2p_scene_19_texture_names[2] = {
#include "assets/stg41D/wild_canyon_2p_scene_19_texture_names.inc"
    { wild_canyon_2p_scene_19_texture_names_fields_0(wild_canyon_2p_planar_prop_variants_dz_hata_long_name) },
    { wild_canyon_2p_scene_19_texture_names_fields_1(wild_canyon_2p_dz_hata_longhook32a_name) },
};

NJS_TEXLIST wild_canyon_2p_scene_texture_list_19 = {
#include "assets/stg41D/wild_canyon_2p_scene_texture_list_19.inc"
    wild_canyon_2p_scene_texture_list_19_fields_0(wild_canyon_2p_scene_19_texture_names)
};

Sint16 wild_canyon_2p_scene_model_19_polygon_commands[200] = {
ASSET_wild_canyon_2p_scene_model_19_polygon_commands
};

CnkNormalStream30 wild_canyon_2p_scene_vertex_commands_19 = {
ASSET_wild_canyon_2p_scene_vertex_commands_19
};

NJS_CNK_MODEL wild_canyon_2p_scene_model_19 = {
#include "assets/stg41D/wild_canyon_2p_scene_model_19.inc"
    wild_canyon_2p_scene_model_19_fields_0((Sint32*)&wild_canyon_2p_scene_vertex_commands_19, wild_canyon_2p_scene_model_19_polygon_commands)
};

NJS_TEXNAME wild_canyon_2p_scene_20_texture_names[2] = {
#include "assets/stg41D/wild_canyon_2p_scene_20_texture_names.inc"
    { wild_canyon_2p_scene_20_texture_names_fields_0(wild_canyon_2p_planar_prop_variants_dz_hata_long_name) },
    { wild_canyon_2p_scene_20_texture_names_fields_1(wild_canyon_2p_dz_hata_longhook32a_name) },
};

NJS_TEXLIST wild_canyon_2p_scene_texture_list_20 = {
#include "assets/stg41D/wild_canyon_2p_scene_texture_list_20.inc"
    wild_canyon_2p_scene_texture_list_20_fields_0(wild_canyon_2p_scene_20_texture_names)
};

Sint16 wild_canyon_2p_scene_model_20_polygon_commands[200] = {
ASSET_wild_canyon_2p_scene_model_20_polygon_commands
};

CnkNormalStream30 wild_canyon_2p_scene_vertex_commands_20 = {
ASSET_wild_canyon_2p_scene_vertex_commands_20
};

NJS_CNK_MODEL wild_canyon_2p_scene_model_20 = {
#include "assets/stg41D/wild_canyon_2p_scene_model_20.inc"
    wild_canyon_2p_scene_model_20_fields_0((Sint32*)&wild_canyon_2p_scene_vertex_commands_20, wild_canyon_2p_scene_model_20_polygon_commands)
};

NJS_TEXNAME wild_canyon_2p_scene_21_texture_names[2] = {
#include "assets/stg41D/wild_canyon_2p_scene_21_texture_names.inc"
    { wild_canyon_2p_scene_21_texture_names_fields_0(wild_canyon_2p_planar_prop_variants_dz_hata_long_name) },
    { wild_canyon_2p_scene_21_texture_names_fields_1(wild_canyon_2p_dz_hata_longhook32a_name) },
};

NJS_TEXLIST wild_canyon_2p_scene_texture_list_21 = {
#include "assets/stg41D/wild_canyon_2p_scene_texture_list_21.inc"
    wild_canyon_2p_scene_texture_list_21_fields_0(wild_canyon_2p_scene_21_texture_names)
};

Sint16 wild_canyon_2p_scene_model_21_polygon_commands[200] = {
ASSET_wild_canyon_2p_scene_model_21_polygon_commands
};

CnkNormalStream30 wild_canyon_2p_scene_vertex_commands_21 = {
ASSET_wild_canyon_2p_scene_vertex_commands_21
};

NJS_CNK_MODEL wild_canyon_2p_scene_model_21 = {
#include "assets/stg41D/wild_canyon_2p_scene_model_21.inc"
    wild_canyon_2p_scene_model_21_fields_0((Sint32*)&wild_canyon_2p_scene_vertex_commands_21, wild_canyon_2p_scene_model_21_polygon_commands)
};

NJS_TEXNAME wild_canyon_2p_scene_22_texture_names[2] = {
#include "assets/stg41D/wild_canyon_2p_scene_22_texture_names.inc"
    { wild_canyon_2p_scene_22_texture_names_fields_0(wild_canyon_2p_planar_prop_variants_dz_hata_long_name) },
    { wild_canyon_2p_scene_22_texture_names_fields_1(wild_canyon_2p_dz_hata_longhook32a_name) },
};

NJS_TEXLIST wild_canyon_2p_scene_texture_list_22 = {
#include "assets/stg41D/wild_canyon_2p_scene_texture_list_22.inc"
    wild_canyon_2p_scene_texture_list_22_fields_0(wild_canyon_2p_scene_22_texture_names)
};

Sint16 wild_canyon_2p_scene_model_22_polygon_commands[200] = {
ASSET_wild_canyon_2p_scene_model_22_polygon_commands
};

CnkNormalStream30 wild_canyon_2p_scene_vertex_commands_22 = {
ASSET_wild_canyon_2p_scene_vertex_commands_22
};

NJS_CNK_MODEL wild_canyon_2p_scene_model_22 = {
#include "assets/stg41D/wild_canyon_2p_scene_model_22.inc"
    wild_canyon_2p_scene_model_22_fields_0((Sint32*)&wild_canyon_2p_scene_vertex_commands_22, wild_canyon_2p_scene_model_22_polygon_commands)
};

NJS_TEXNAME wild_canyon_2p_scene_23_texture_names[2] = {
#include "assets/stg41D/wild_canyon_2p_scene_23_texture_names.inc"
    { wild_canyon_2p_scene_23_texture_names_fields_0(wild_canyon_2p_planar_prop_variants_dz_hata_long_name) },
    { wild_canyon_2p_scene_23_texture_names_fields_1(wild_canyon_2p_dz_hata_longhook32a_name) },
};

NJS_TEXLIST wild_canyon_2p_scene_texture_list_23 = {
#include "assets/stg41D/wild_canyon_2p_scene_texture_list_23.inc"
    wild_canyon_2p_scene_texture_list_23_fields_0(wild_canyon_2p_scene_23_texture_names)
};

Sint16 wild_canyon_2p_scene_model_23_polygon_commands[200] = {
ASSET_wild_canyon_2p_scene_model_23_polygon_commands
};

CnkNormalStream30 wild_canyon_2p_scene_vertex_commands_23 = {
ASSET_wild_canyon_2p_scene_vertex_commands_23
};

NJS_CNK_MODEL wild_canyon_2p_scene_model_23 = {
#include "assets/stg41D/wild_canyon_2p_scene_model_23.inc"
    wild_canyon_2p_scene_model_23_fields_0((Sint32*)&wild_canyon_2p_scene_vertex_commands_23, wild_canyon_2p_scene_model_23_polygon_commands)
};

NJS_TEXNAME wild_canyon_2p_scene_24_texture_names[2] = {
#include "assets/stg41D/wild_canyon_2p_scene_24_texture_names.inc"
    { wild_canyon_2p_scene_24_texture_names_fields_0(wild_canyon_2p_planar_prop_variants_dz_hata_long_name) },
    { wild_canyon_2p_scene_24_texture_names_fields_1(wild_canyon_2p_dz_hata_longhook32a_name) },
};

NJS_TEXLIST wild_canyon_2p_scene_texture_list_24 = {
#include "assets/stg41D/wild_canyon_2p_scene_texture_list_24.inc"
    wild_canyon_2p_scene_texture_list_24_fields_0(wild_canyon_2p_scene_24_texture_names)
};

Sint16 wild_canyon_2p_scene_model_24_polygon_commands[200] = {
ASSET_wild_canyon_2p_scene_model_24_polygon_commands
};

CnkNormalStream30 wild_canyon_2p_scene_vertex_commands_24 = {
ASSET_wild_canyon_2p_scene_vertex_commands_24
};

NJS_CNK_MODEL wild_canyon_2p_scene_model_24 = {
#include "assets/stg41D/wild_canyon_2p_scene_model_24.inc"
    wild_canyon_2p_scene_model_24_fields_0((Sint32*)&wild_canyon_2p_scene_vertex_commands_24, wild_canyon_2p_scene_model_24_polygon_commands)
};

NJS_TEXNAME wild_canyon_2p_scene_25_texture_names[2] = {
#include "assets/stg41D/wild_canyon_2p_scene_25_texture_names.inc"
    { wild_canyon_2p_scene_25_texture_names_fields_0(wild_canyon_2p_planar_prop_variants_dz_hata_long_name) },
    { wild_canyon_2p_scene_25_texture_names_fields_1(wild_canyon_2p_dz_hata_longhook32a_name) },
};

NJS_TEXLIST wild_canyon_2p_scene_texture_list_25 = {
#include "assets/stg41D/wild_canyon_2p_scene_texture_list_25.inc"
    wild_canyon_2p_scene_texture_list_25_fields_0(wild_canyon_2p_scene_25_texture_names)
};

Sint16 wild_canyon_2p_scene_model_25_polygon_commands[200] = {
ASSET_wild_canyon_2p_scene_model_25_polygon_commands
};

CnkNormalStream30 wild_canyon_2p_scene_vertex_commands_25 = {
ASSET_wild_canyon_2p_scene_vertex_commands_25
};

NJS_CNK_MODEL wild_canyon_2p_scene_model_25 = {
#include "assets/stg41D/wild_canyon_2p_scene_model_25.inc"
    wild_canyon_2p_scene_model_25_fields_0((Sint32*)&wild_canyon_2p_scene_vertex_commands_25, wild_canyon_2p_scene_model_25_polygon_commands)
};

NJS_TEXNAME wild_canyon_2p_scene_26_texture_names[2] = {
#include "assets/stg41D/wild_canyon_2p_scene_26_texture_names.inc"
    { wild_canyon_2p_scene_26_texture_names_fields_0(wild_canyon_2p_planar_prop_variants_dz_hata_long_name) },
    { wild_canyon_2p_scene_26_texture_names_fields_1(wild_canyon_2p_dz_hata_longhook32a_name) },
};

NJS_TEXLIST wild_canyon_2p_scene_texture_list_26 = {
#include "assets/stg41D/wild_canyon_2p_scene_texture_list_26.inc"
    wild_canyon_2p_scene_texture_list_26_fields_0(wild_canyon_2p_scene_26_texture_names)
};

Sint16 wild_canyon_2p_scene_model_26_polygon_commands[200] = {
ASSET_wild_canyon_2p_scene_model_26_polygon_commands
};

CnkNormalStream30 wild_canyon_2p_scene_vertex_commands_26 = {
ASSET_wild_canyon_2p_scene_vertex_commands_26
};

NJS_CNK_MODEL wild_canyon_2p_scene_model_26 = {
#include "assets/stg41D/wild_canyon_2p_scene_model_26.inc"
    wild_canyon_2p_scene_model_26_fields_0((Sint32*)&wild_canyon_2p_scene_vertex_commands_26, wild_canyon_2p_scene_model_26_polygon_commands)
};

NJS_TEXNAME wild_canyon_2p_scene_27_texture_names[2] = {
#include "assets/stg41D/wild_canyon_2p_scene_27_texture_names.inc"
    { wild_canyon_2p_scene_27_texture_names_fields_0(wild_canyon_2p_planar_prop_variants_dz_hata_long_name) },
    { wild_canyon_2p_scene_27_texture_names_fields_1(wild_canyon_2p_dz_hata_longhook32a_name) },
};

NJS_TEXLIST wild_canyon_2p_scene_texture_list_27 = {
#include "assets/stg41D/wild_canyon_2p_scene_texture_list_27.inc"
    wild_canyon_2p_scene_texture_list_27_fields_0(wild_canyon_2p_scene_27_texture_names)
};

Sint16 wild_canyon_2p_scene_model_27_polygon_commands[200] = {
ASSET_wild_canyon_2p_scene_model_27_polygon_commands
};

CnkNormalStream30 wild_canyon_2p_scene_vertex_commands_27 = {
ASSET_wild_canyon_2p_scene_vertex_commands_27
};

NJS_CNK_MODEL wild_canyon_2p_scene_model_27 = {
#include "assets/stg41D/wild_canyon_2p_scene_model_27.inc"
    wild_canyon_2p_scene_model_27_fields_0((Sint32*)&wild_canyon_2p_scene_vertex_commands_27, wild_canyon_2p_scene_model_27_polygon_commands)
};

NJS_TEXNAME wild_canyon_2p_scene_28_texture_names[2] = {
#include "assets/stg41D/wild_canyon_2p_scene_28_texture_names.inc"
    { wild_canyon_2p_scene_28_texture_names_fields_0(wild_canyon_2p_planar_prop_variants_dz_hata_long_name) },
    { wild_canyon_2p_scene_28_texture_names_fields_1(wild_canyon_2p_dz_hata_longhook32a_name) },
};

NJS_TEXLIST wild_canyon_2p_scene_texture_list_28 = {
#include "assets/stg41D/wild_canyon_2p_scene_texture_list_28.inc"
    wild_canyon_2p_scene_texture_list_28_fields_0(wild_canyon_2p_scene_28_texture_names)
};

Sint16 wild_canyon_2p_scene_model_28_polygon_commands[200] = {
ASSET_wild_canyon_2p_scene_model_28_polygon_commands
};

CnkNormalStream30 wild_canyon_2p_scene_vertex_commands_28 = {
ASSET_wild_canyon_2p_scene_vertex_commands_28
};

NJS_CNK_MODEL wild_canyon_2p_scene_model_28 = {
#include "assets/stg41D/wild_canyon_2p_scene_model_28.inc"
    wild_canyon_2p_scene_model_28_fields_0((Sint32*)&wild_canyon_2p_scene_vertex_commands_28, wild_canyon_2p_scene_model_28_polygon_commands)
};

NJS_TEXNAME wild_canyon_2p_scene_29_texture_names[2] = {
#include "assets/stg41D/wild_canyon_2p_scene_29_texture_names.inc"
    { wild_canyon_2p_scene_29_texture_names_fields_0(wild_canyon_2p_planar_prop_variants_dz_hata_long_name) },
    { wild_canyon_2p_scene_29_texture_names_fields_1(wild_canyon_2p_dz_hata_longhook32a_name) },
};

NJS_TEXLIST wild_canyon_2p_scene_texture_list_29 = {
#include "assets/stg41D/wild_canyon_2p_scene_texture_list_29.inc"
    wild_canyon_2p_scene_texture_list_29_fields_0(wild_canyon_2p_scene_29_texture_names)
};

Sint16 wild_canyon_2p_scene_model_29_polygon_commands[200] = {
ASSET_wild_canyon_2p_scene_model_29_polygon_commands
};

CnkNormalStream30 wild_canyon_2p_scene_vertex_commands_29 = {
ASSET_wild_canyon_2p_scene_vertex_commands_29
};

NJS_CNK_MODEL wild_canyon_2p_scene_model_29 = {
#include "assets/stg41D/wild_canyon_2p_scene_model_29.inc"
    wild_canyon_2p_scene_model_29_fields_0((Sint32*)&wild_canyon_2p_scene_vertex_commands_29, wild_canyon_2p_scene_model_29_polygon_commands)
};

NJS_TEXNAME wild_canyon_2p_scene_30_texture_names[2] = {
#include "assets/stg41D/wild_canyon_2p_scene_30_texture_names.inc"
    { wild_canyon_2p_scene_30_texture_names_fields_0(wild_canyon_2p_planar_prop_variants_dz_hata_long_name) },
    { wild_canyon_2p_scene_30_texture_names_fields_1(wild_canyon_2p_dz_hata_longhook32a_name) },
};

NJS_TEXLIST wild_canyon_2p_scene_texture_list_30 = {
#include "assets/stg41D/wild_canyon_2p_scene_texture_list_30.inc"
    wild_canyon_2p_scene_texture_list_30_fields_0(wild_canyon_2p_scene_30_texture_names)
};

Sint16 wild_canyon_2p_scene_model_30_polygon_commands[200] = {
ASSET_wild_canyon_2p_scene_model_30_polygon_commands
};

CnkNormalStream30 wild_canyon_2p_scene_vertex_commands_30 = {
ASSET_wild_canyon_2p_scene_vertex_commands_30
};

NJS_CNK_MODEL wild_canyon_2p_scene_model_30 = {
#include "assets/stg41D/wild_canyon_2p_scene_model_30.inc"
    wild_canyon_2p_scene_model_30_fields_0((Sint32*)&wild_canyon_2p_scene_vertex_commands_30, wild_canyon_2p_scene_model_30_polygon_commands)
};

NJS_TEXNAME wild_canyon_2p_scene_31_texture_names[2] = {
#include "assets/stg41D/wild_canyon_2p_scene_31_texture_names.inc"
    { wild_canyon_2p_scene_31_texture_names_fields_0(wild_canyon_2p_planar_prop_variants_dz_hata_long_name) },
    { wild_canyon_2p_scene_31_texture_names_fields_1(wild_canyon_2p_dz_hata_longhook32a_name) },
};

NJS_TEXLIST wild_canyon_2p_scene_texture_list_31 = {
#include "assets/stg41D/wild_canyon_2p_scene_texture_list_31.inc"
    wild_canyon_2p_scene_texture_list_31_fields_0(wild_canyon_2p_scene_31_texture_names)
};

Sint16 wild_canyon_2p_scene_model_31_polygon_commands[200] = {
ASSET_wild_canyon_2p_scene_model_31_polygon_commands
};

CnkNormalStream30 wild_canyon_2p_scene_vertex_commands_31 = {
ASSET_wild_canyon_2p_scene_vertex_commands_31
};

NJS_CNK_MODEL wild_canyon_2p_scene_model_31 = {
#include "assets/stg41D/wild_canyon_2p_scene_model_31.inc"
    wild_canyon_2p_scene_model_31_fields_0((Sint32*)&wild_canyon_2p_scene_vertex_commands_31, wild_canyon_2p_scene_model_31_polygon_commands)
};

NJS_TEXNAME wild_canyon_2p_scene_32_texture_names[2] = {
#include "assets/stg41D/wild_canyon_2p_scene_32_texture_names.inc"
    { wild_canyon_2p_scene_32_texture_names_fields_0(wild_canyon_2p_planar_prop_variants_dz_hata_long_name) },
    { wild_canyon_2p_scene_32_texture_names_fields_1(wild_canyon_2p_dz_hata_longhook32a_name) },
};

NJS_TEXLIST wild_canyon_2p_scene_texture_list_32 = {
#include "assets/stg41D/wild_canyon_2p_scene_texture_list_32.inc"
    wild_canyon_2p_scene_texture_list_32_fields_0(wild_canyon_2p_scene_32_texture_names)
};

Sint16 wild_canyon_2p_scene_model_32_polygon_commands[200] = {
ASSET_wild_canyon_2p_scene_model_32_polygon_commands
};

CnkNormalStream30 wild_canyon_2p_scene_vertex_commands_32 = {
ASSET_wild_canyon_2p_scene_vertex_commands_32
};

NJS_CNK_MODEL wild_canyon_2p_scene_model_32 = {
#include "assets/stg41D/wild_canyon_2p_scene_model_32.inc"
    wild_canyon_2p_scene_model_32_fields_0((Sint32*)&wild_canyon_2p_scene_vertex_commands_32, wild_canyon_2p_scene_model_32_polygon_commands)
};

NJS_TEXNAME wild_canyon_2p_scene_33_texture_names[2] = {
#include "assets/stg41D/wild_canyon_2p_scene_33_texture_names.inc"
    { wild_canyon_2p_scene_33_texture_names_fields_0(wild_canyon_2p_planar_prop_variants_dz_hata_long_name) },
    { wild_canyon_2p_scene_33_texture_names_fields_1(wild_canyon_2p_dz_hata_longhook32a_name) },
};

NJS_TEXLIST wild_canyon_2p_scene_texture_list_33 = {
#include "assets/stg41D/wild_canyon_2p_scene_texture_list_33.inc"
    wild_canyon_2p_scene_texture_list_33_fields_0(wild_canyon_2p_scene_33_texture_names)
};

Sint16 wild_canyon_2p_scene_model_33_polygon_commands[200] = {
ASSET_wild_canyon_2p_scene_model_33_polygon_commands
};

CnkNormalStream30 wild_canyon_2p_scene_vertex_commands_33 = {
ASSET_wild_canyon_2p_scene_vertex_commands_33
};

NJS_CNK_MODEL wild_canyon_2p_scene_model_33 = {
#include "assets/stg41D/wild_canyon_2p_scene_model_33.inc"
    wild_canyon_2p_scene_model_33_fields_0((Sint32*)&wild_canyon_2p_scene_vertex_commands_33, wild_canyon_2p_scene_model_33_polygon_commands)
};

NJS_TEXNAME wild_canyon_2p_scene_34_texture_names[2] = {
#include "assets/stg41D/wild_canyon_2p_scene_34_texture_names.inc"
    { wild_canyon_2p_scene_34_texture_names_fields_0(wild_canyon_2p_planar_prop_variants_dz_hata_long_name) },
    { wild_canyon_2p_scene_34_texture_names_fields_1(wild_canyon_2p_dz_hata_longhook32a_name) },
};

NJS_TEXLIST wild_canyon_2p_scene_texture_list_34 = {
#include "assets/stg41D/wild_canyon_2p_scene_texture_list_34.inc"
    wild_canyon_2p_scene_texture_list_34_fields_0(wild_canyon_2p_scene_34_texture_names)
};

Sint16 wild_canyon_2p_scene_model_34_polygon_commands[200] = {
ASSET_wild_canyon_2p_scene_model_34_polygon_commands
};

CnkNormalStream30 wild_canyon_2p_scene_vertex_commands_34 = {
ASSET_wild_canyon_2p_scene_vertex_commands_34
};

NJS_CNK_MODEL wild_canyon_2p_scene_model_34 = {
#include "assets/stg41D/wild_canyon_2p_scene_model_34.inc"
    wild_canyon_2p_scene_model_34_fields_0((Sint32*)&wild_canyon_2p_scene_vertex_commands_34, wild_canyon_2p_scene_model_34_polygon_commands)
};

NJS_TEXNAME wild_canyon_2p_scene_35_texture_names[2] = {
#include "assets/stg41D/wild_canyon_2p_scene_35_texture_names.inc"
    { wild_canyon_2p_scene_35_texture_names_fields_0(wild_canyon_2p_planar_prop_variants_dz_hata_long_name) },
    { wild_canyon_2p_scene_35_texture_names_fields_1(wild_canyon_2p_dz_hata_longhook32a_name) },
};

NJS_TEXLIST wild_canyon_2p_scene_texture_list_35 = {
#include "assets/stg41D/wild_canyon_2p_scene_texture_list_35.inc"
    wild_canyon_2p_scene_texture_list_35_fields_0(wild_canyon_2p_scene_35_texture_names)
};

Sint16 wild_canyon_2p_scene_model_35_polygon_commands[200] = {
ASSET_wild_canyon_2p_scene_model_35_polygon_commands
};

CnkNormalStream30 wild_canyon_2p_scene_vertex_commands_35 = {
ASSET_wild_canyon_2p_scene_vertex_commands_35
};

NJS_CNK_MODEL wild_canyon_2p_scene_model_35 = {
#include "assets/stg41D/wild_canyon_2p_scene_model_35.inc"
    wild_canyon_2p_scene_model_35_fields_0((Sint32*)&wild_canyon_2p_scene_vertex_commands_35, wild_canyon_2p_scene_model_35_polygon_commands)
};

NJS_TEXNAME wild_canyon_2p_scene_36_texture_names[2] = {
#include "assets/stg41D/wild_canyon_2p_scene_36_texture_names.inc"
    { wild_canyon_2p_scene_36_texture_names_fields_0(wild_canyon_2p_planar_prop_variants_dz_hata_long_name) },
    { wild_canyon_2p_scene_36_texture_names_fields_1(wild_canyon_2p_dz_hata_longhook32a_name) },
};

NJS_TEXLIST wild_canyon_2p_scene_texture_list_36 = {
#include "assets/stg41D/wild_canyon_2p_scene_texture_list_36.inc"
    wild_canyon_2p_scene_texture_list_36_fields_0(wild_canyon_2p_scene_36_texture_names)
};

Sint16 wild_canyon_2p_scene_model_36_polygon_commands[200] = {
ASSET_wild_canyon_2p_scene_model_36_polygon_commands
};

CnkNormalStream30 wild_canyon_2p_scene_vertex_commands_36 = {
ASSET_wild_canyon_2p_scene_vertex_commands_36
};

NJS_CNK_MODEL wild_canyon_2p_scene_model_36 = {
#include "assets/stg41D/wild_canyon_2p_scene_model_36.inc"
    wild_canyon_2p_scene_model_36_fields_0((Sint32*)&wild_canyon_2p_scene_vertex_commands_36, wild_canyon_2p_scene_model_36_polygon_commands)
};

NJS_TEXNAME wild_canyon_2p_scene_37_texture_names[2] = {
#include "assets/stg41D/wild_canyon_2p_scene_37_texture_names.inc"
    { wild_canyon_2p_scene_37_texture_names_fields_0(wild_canyon_2p_planar_prop_variants_dz_hata_long_name) },
    { wild_canyon_2p_scene_37_texture_names_fields_1(wild_canyon_2p_dz_hata_longhook32a_name) },
};

NJS_TEXLIST wild_canyon_2p_scene_texture_list_37 = {
#include "assets/stg41D/wild_canyon_2p_scene_texture_list_37.inc"
    wild_canyon_2p_scene_texture_list_37_fields_0(wild_canyon_2p_scene_37_texture_names)
};

Sint16 wild_canyon_2p_scene_model_37_polygon_commands[200] = {
ASSET_wild_canyon_2p_scene_model_37_polygon_commands
};

CnkNormalStream30 wild_canyon_2p_scene_vertex_commands_37 = {
ASSET_wild_canyon_2p_scene_vertex_commands_37
};

NJS_CNK_MODEL wild_canyon_2p_scene_model_37 = {
#include "assets/stg41D/wild_canyon_2p_scene_model_37.inc"
    wild_canyon_2p_scene_model_37_fields_0((Sint32*)&wild_canyon_2p_scene_vertex_commands_37, wild_canyon_2p_scene_model_37_polygon_commands)
};

NJS_TEXNAME wild_canyon_2p_scene_38_texture_names[2] = {
#include "assets/stg41D/wild_canyon_2p_scene_38_texture_names.inc"
    { wild_canyon_2p_scene_38_texture_names_fields_0(wild_canyon_2p_planar_prop_variants_dz_hata_long_name) },
    { wild_canyon_2p_scene_38_texture_names_fields_1(wild_canyon_2p_dz_hata_longhook32a_name) },
};

NJS_TEXLIST wild_canyon_2p_scene_texture_list_38 = {
#include "assets/stg41D/wild_canyon_2p_scene_texture_list_38.inc"
    wild_canyon_2p_scene_texture_list_38_fields_0(wild_canyon_2p_scene_38_texture_names)
};

Sint16 wild_canyon_2p_scene_model_38_polygon_commands[200] = {
ASSET_wild_canyon_2p_scene_model_38_polygon_commands
};

CnkNormalStream30 wild_canyon_2p_scene_vertex_commands_38 = {
ASSET_wild_canyon_2p_scene_vertex_commands_38
};

NJS_CNK_MODEL wild_canyon_2p_scene_model_38 = {
#include "assets/stg41D/wild_canyon_2p_scene_model_38.inc"
    wild_canyon_2p_scene_model_38_fields_0((Sint32*)&wild_canyon_2p_scene_vertex_commands_38, wild_canyon_2p_scene_model_38_polygon_commands)
};

NJS_TEXNAME wild_canyon_2p_scene_39_texture_names[2] = {
#include "assets/stg41D/wild_canyon_2p_scene_39_texture_names.inc"
    { wild_canyon_2p_scene_39_texture_names_fields_0(wild_canyon_2p_planar_prop_variants_dz_hata_long_name) },
    { wild_canyon_2p_scene_39_texture_names_fields_1(wild_canyon_2p_dz_hata_longhook32a_name) },
};

NJS_TEXLIST wild_canyon_2p_scene_texture_list_39 = {
#include "assets/stg41D/wild_canyon_2p_scene_texture_list_39.inc"
    wild_canyon_2p_scene_texture_list_39_fields_0(wild_canyon_2p_scene_39_texture_names)
};

Sint16 wild_canyon_2p_scene_model_39_polygon_commands[200] = {
ASSET_wild_canyon_2p_scene_model_39_polygon_commands
};

CnkNormalStream30 wild_canyon_2p_scene_vertex_commands_39 = {
ASSET_wild_canyon_2p_scene_vertex_commands_39
};

NJS_CNK_MODEL wild_canyon_2p_scene_model_39 = {
#include "assets/stg41D/wild_canyon_2p_scene_model_39.inc"
    wild_canyon_2p_scene_model_39_fields_0((Sint32*)&wild_canyon_2p_scene_vertex_commands_39, wild_canyon_2p_scene_model_39_polygon_commands)
};

NJS_TEXNAME wild_canyon_2p_scene_40_texture_names[2] = {
#include "assets/stg41D/wild_canyon_2p_scene_40_texture_names.inc"
    { wild_canyon_2p_scene_40_texture_names_fields_0(wild_canyon_2p_planar_prop_variants_dz_hata_long_name) },
    { wild_canyon_2p_scene_40_texture_names_fields_1(wild_canyon_2p_dz_hata_longhook32a_name) },
};

NJS_TEXLIST wild_canyon_2p_scene_texture_list_40 = {
#include "assets/stg41D/wild_canyon_2p_scene_texture_list_40.inc"
    wild_canyon_2p_scene_texture_list_40_fields_0(wild_canyon_2p_scene_40_texture_names)
};

Sint16 wild_canyon_2p_scene_model_40_polygon_commands[200] = {
ASSET_wild_canyon_2p_scene_model_40_polygon_commands
};

CnkNormalStream30 wild_canyon_2p_scene_vertex_commands_40 = {
ASSET_wild_canyon_2p_scene_vertex_commands_40
};

NJS_CNK_MODEL wild_canyon_2p_scene_model_40 = {
#include "assets/stg41D/wild_canyon_2p_scene_model_40.inc"
    wild_canyon_2p_scene_model_40_fields_0((Sint32*)&wild_canyon_2p_scene_vertex_commands_40, wild_canyon_2p_scene_model_40_polygon_commands)
};

NJS_TEXNAME wild_canyon_2p_scene_41_texture_names[2] = {
#include "assets/stg41D/wild_canyon_2p_scene_41_texture_names.inc"
    { wild_canyon_2p_scene_41_texture_names_fields_0(wild_canyon_2p_planar_prop_variants_dz_hata_long_name) },
    { wild_canyon_2p_scene_41_texture_names_fields_1(wild_canyon_2p_dz_hata_longhook32a_name) },
};

NJS_TEXLIST wild_canyon_2p_scene_texture_list_41 = {
#include "assets/stg41D/wild_canyon_2p_scene_texture_list_41.inc"
    wild_canyon_2p_scene_texture_list_41_fields_0(wild_canyon_2p_scene_41_texture_names)
};

Sint16 wild_canyon_2p_scene_model_41_polygon_commands[200] = {
ASSET_wild_canyon_2p_scene_model_41_polygon_commands
};

CnkNormalStream30 wild_canyon_2p_scene_vertex_commands_41 = {
ASSET_wild_canyon_2p_scene_vertex_commands_41
};

NJS_CNK_MODEL wild_canyon_2p_scene_model_41 = {
#include "assets/stg41D/wild_canyon_2p_scene_model_41.inc"
    wild_canyon_2p_scene_model_41_fields_0((Sint32*)&wild_canyon_2p_scene_vertex_commands_41, wild_canyon_2p_scene_model_41_polygon_commands)
};

NJS_TEXNAME wild_canyon_2p_scene_42_texture_names[2] = {
#include "assets/stg41D/wild_canyon_2p_scene_42_texture_names.inc"
    { wild_canyon_2p_scene_42_texture_names_fields_0(wild_canyon_2p_planar_prop_variants_dz_hata_long_name) },
    { wild_canyon_2p_scene_42_texture_names_fields_1(wild_canyon_2p_dz_hata_longhook32a_name) },
};

NJS_TEXLIST wild_canyon_2p_scene_texture_list_42 = {
#include "assets/stg41D/wild_canyon_2p_scene_texture_list_42.inc"
    wild_canyon_2p_scene_texture_list_42_fields_0(wild_canyon_2p_scene_42_texture_names)
};

Sint16 wild_canyon_2p_scene_model_42_polygon_commands[200] = {
ASSET_wild_canyon_2p_scene_model_42_polygon_commands
};

CnkNormalStream30 wild_canyon_2p_scene_vertex_commands_42 = {
ASSET_wild_canyon_2p_scene_vertex_commands_42
};

NJS_CNK_MODEL wild_canyon_2p_scene_model_42 = {
#include "assets/stg41D/wild_canyon_2p_scene_model_42.inc"
    wild_canyon_2p_scene_model_42_fields_0((Sint32*)&wild_canyon_2p_scene_vertex_commands_42, wild_canyon_2p_scene_model_42_polygon_commands)
};

NJS_TEXNAME wild_canyon_2p_scene_43_texture_names[2] = {
#include "assets/stg41D/wild_canyon_2p_scene_43_texture_names.inc"
    { wild_canyon_2p_scene_43_texture_names_fields_0(wild_canyon_2p_planar_prop_variants_dz_hata_long_name) },
    { wild_canyon_2p_scene_43_texture_names_fields_1(wild_canyon_2p_dz_hata_longhook32a_name) },
};

NJS_TEXLIST wild_canyon_2p_scene_texture_list_43 = {
#include "assets/stg41D/wild_canyon_2p_scene_texture_list_43.inc"
    wild_canyon_2p_scene_texture_list_43_fields_0(wild_canyon_2p_scene_43_texture_names)
};

Sint16 wild_canyon_2p_scene_model_43_polygon_commands[200] = {
ASSET_wild_canyon_2p_scene_model_43_polygon_commands
};

CnkNormalStream30 wild_canyon_2p_scene_vertex_commands_43 = {
ASSET_wild_canyon_2p_scene_vertex_commands_43
};

NJS_CNK_MODEL wild_canyon_2p_scene_model_43 = {
#include "assets/stg41D/wild_canyon_2p_scene_model_43.inc"
    wild_canyon_2p_scene_model_43_fields_0((Sint32*)&wild_canyon_2p_scene_vertex_commands_43, wild_canyon_2p_scene_model_43_polygon_commands)
};

NJS_TEXNAME wild_canyon_2p_scene_44_texture_names[2] = {
#include "assets/stg41D/wild_canyon_2p_scene_44_texture_names.inc"
    { wild_canyon_2p_scene_44_texture_names_fields_0(wild_canyon_2p_planar_prop_variants_dz_hata_long_name) },
    { wild_canyon_2p_scene_44_texture_names_fields_1(wild_canyon_2p_dz_hata_longhook32a_name) },
};

NJS_TEXLIST wild_canyon_2p_scene_texture_list_44 = {
#include "assets/stg41D/wild_canyon_2p_scene_texture_list_44.inc"
    wild_canyon_2p_scene_texture_list_44_fields_0(wild_canyon_2p_scene_44_texture_names)
};

Sint16 wild_canyon_2p_scene_model_44_polygon_commands[200] = {
ASSET_wild_canyon_2p_scene_model_44_polygon_commands
};

CnkNormalStream30 wild_canyon_2p_scene_vertex_commands_44 = {
ASSET_wild_canyon_2p_scene_vertex_commands_44
};

NJS_CNK_MODEL wild_canyon_2p_scene_model_44 = {
#include "assets/stg41D/wild_canyon_2p_scene_model_44.inc"
    wild_canyon_2p_scene_model_44_fields_0((Sint32*)&wild_canyon_2p_scene_vertex_commands_44, wild_canyon_2p_scene_model_44_polygon_commands)
};

NJS_TEXNAME wild_canyon_2p_scene_45_texture_names[2] = {
#include "assets/stg41D/wild_canyon_2p_scene_45_texture_names.inc"
    { wild_canyon_2p_scene_45_texture_names_fields_0(wild_canyon_2p_planar_prop_variants_dz_hata_long_name) },
    { wild_canyon_2p_scene_45_texture_names_fields_1(wild_canyon_2p_dz_hata_longhook32a_name) },
};

NJS_TEXLIST wild_canyon_2p_scene_texture_list_45 = {
#include "assets/stg41D/wild_canyon_2p_scene_texture_list_45.inc"
    wild_canyon_2p_scene_texture_list_45_fields_0(wild_canyon_2p_scene_45_texture_names)
};

Sint16 wild_canyon_2p_scene_model_45_polygon_commands[200] = {
ASSET_wild_canyon_2p_scene_model_45_polygon_commands
};

CnkNormalStream30 wild_canyon_2p_scene_vertex_commands_45 = {
ASSET_wild_canyon_2p_scene_vertex_commands_45
};

NJS_CNK_MODEL wild_canyon_2p_scene_model_45 = {
#include "assets/stg41D/wild_canyon_2p_scene_model_45.inc"
    wild_canyon_2p_scene_model_45_fields_0((Sint32*)&wild_canyon_2p_scene_vertex_commands_45, wild_canyon_2p_scene_model_45_polygon_commands)
};

NJS_TEXNAME wild_canyon_2p_scene_46_texture_names[2] = {
#include "assets/stg41D/wild_canyon_2p_scene_46_texture_names.inc"
    { wild_canyon_2p_scene_46_texture_names_fields_0(wild_canyon_2p_planar_prop_variants_dz_hata_long_name) },
    { wild_canyon_2p_scene_46_texture_names_fields_1(wild_canyon_2p_dz_hata_longhook32a_name) },
};

NJS_TEXLIST wild_canyon_2p_scene_texture_list_46 = {
#include "assets/stg41D/wild_canyon_2p_scene_texture_list_46.inc"
    wild_canyon_2p_scene_texture_list_46_fields_0(wild_canyon_2p_scene_46_texture_names)
};

Sint16 wild_canyon_2p_scene_model_46_polygon_commands[200] = {
ASSET_wild_canyon_2p_scene_model_46_polygon_commands
};

CnkNormalStream30 wild_canyon_2p_scene_vertex_commands_46 = {
ASSET_wild_canyon_2p_scene_vertex_commands_46
};

NJS_CNK_MODEL wild_canyon_2p_scene_model_46 = {
#include "assets/stg41D/wild_canyon_2p_scene_model_46.inc"
    wild_canyon_2p_scene_model_46_fields_0((Sint32*)&wild_canyon_2p_scene_vertex_commands_46, wild_canyon_2p_scene_model_46_polygon_commands)
};

NJS_TEXNAME wild_canyon_2p_scene_47_texture_names[2] = {
#include "assets/stg41D/wild_canyon_2p_scene_47_texture_names.inc"
    { wild_canyon_2p_scene_47_texture_names_fields_0(wild_canyon_2p_planar_prop_variants_dz_hata_long_name) },
    { wild_canyon_2p_scene_47_texture_names_fields_1(wild_canyon_2p_dz_hata_longhook32a_name) },
};

NJS_TEXLIST wild_canyon_2p_scene_texture_list_47 = {
#include "assets/stg41D/wild_canyon_2p_scene_texture_list_47.inc"
    wild_canyon_2p_scene_texture_list_47_fields_0(wild_canyon_2p_scene_47_texture_names)
};

Sint16 wild_canyon_2p_scene_model_47_polygon_commands[200] = {
ASSET_wild_canyon_2p_scene_model_47_polygon_commands
};

CnkNormalStream30 wild_canyon_2p_scene_vertex_commands_47 = {
ASSET_wild_canyon_2p_scene_vertex_commands_47
};

NJS_CNK_MODEL wild_canyon_2p_scene_model_47 = {
#include "assets/stg41D/wild_canyon_2p_scene_model_47.inc"
    wild_canyon_2p_scene_model_47_fields_0((Sint32*)&wild_canyon_2p_scene_vertex_commands_47, wild_canyon_2p_scene_model_47_polygon_commands)
};

NJS_TEXNAME wild_canyon_2p_scene_48_texture_names[2] = {
#include "assets/stg41D/wild_canyon_2p_scene_48_texture_names.inc"
    { wild_canyon_2p_scene_48_texture_names_fields_0(wild_canyon_2p_planar_prop_variants_dz_hata_long_name) },
    { wild_canyon_2p_scene_48_texture_names_fields_1(wild_canyon_2p_dz_hata_longhook32a_name) },
};

NJS_TEXLIST wild_canyon_2p_scene_texture_list_48 = {
#include "assets/stg41D/wild_canyon_2p_scene_texture_list_48.inc"
    wild_canyon_2p_scene_texture_list_48_fields_0(wild_canyon_2p_scene_48_texture_names)
};

Sint16 wild_canyon_2p_scene_model_48_polygon_commands[200] = {
ASSET_wild_canyon_2p_scene_model_48_polygon_commands
};

CnkNormalStream30 wild_canyon_2p_scene_vertex_commands_48 = {
ASSET_wild_canyon_2p_scene_vertex_commands_48
};

NJS_CNK_MODEL wild_canyon_2p_scene_model_48 = {
#include "assets/stg41D/wild_canyon_2p_scene_model_48.inc"
    wild_canyon_2p_scene_model_48_fields_0((Sint32*)&wild_canyon_2p_scene_vertex_commands_48, wild_canyon_2p_scene_model_48_polygon_commands)
};

NJS_CNK_MODEL *FrameTableOddModels[24] = {
    &wild_canyon_2p_scene_model_01, &wild_canyon_2p_scene_model_02, &wild_canyon_2p_scene_model_03, &wild_canyon_2p_scene_model_04,
    &wild_canyon_2p_scene_model_05, &wild_canyon_2p_scene_model_06, &wild_canyon_2p_scene_model_07, &wild_canyon_2p_scene_model_08,
    &wild_canyon_2p_scene_model_09, &wild_canyon_2p_scene_model_10, &wild_canyon_2p_scene_model_11, &wild_canyon_2p_scene_model_12,
    &wild_canyon_2p_scene_model_13, &wild_canyon_2p_scene_model_14, &wild_canyon_2p_scene_model_15, &wild_canyon_2p_scene_model_16,
    &wild_canyon_2p_scene_model_17, &wild_canyon_2p_scene_model_18, &wild_canyon_2p_scene_model_19, &wild_canyon_2p_scene_model_20,
    &wild_canyon_2p_scene_model_21, &wild_canyon_2p_scene_model_22, &wild_canyon_2p_scene_model_23, &wild_canyon_2p_scene_model_24
};

NJS_CNK_MODEL *FrameTableEvenModels[24] = {
    &wild_canyon_2p_scene_model_25, &wild_canyon_2p_scene_model_26, &wild_canyon_2p_scene_model_27, &wild_canyon_2p_scene_model_28,
    &wild_canyon_2p_scene_model_29, &wild_canyon_2p_scene_model_30, &wild_canyon_2p_scene_model_31, &wild_canyon_2p_scene_model_32,
    &wild_canyon_2p_scene_model_33, &wild_canyon_2p_scene_model_34, &wild_canyon_2p_scene_model_35, &wild_canyon_2p_scene_model_36,
    &wild_canyon_2p_scene_model_37, &wild_canyon_2p_scene_model_38, &wild_canyon_2p_scene_model_39, &wild_canyon_2p_scene_model_40,
    &wild_canyon_2p_scene_model_41, &wild_canyon_2p_scene_model_42, &wild_canyon_2p_scene_model_43, &wild_canyon_2p_scene_model_44,
    &wild_canyon_2p_scene_model_45, &wild_canyon_2p_scene_model_46, &wild_canyon_2p_scene_model_47, &wild_canyon_2p_scene_model_48
};

NJS_TEXLIST *FrameTableOddTextures[25] = {
#include "assets/stg41D/FrameTableOddTextures.inc"
    FrameTableOddTextures_fields_0(&wild_canyon_2p_scene_texture_list_01, &wild_canyon_2p_scene_texture_list_02, &wild_canyon_2p_scene_texture_list_03, &wild_canyon_2p_scene_texture_list_04, &wild_canyon_2p_scene_texture_list_05, &wild_canyon_2p_scene_texture_list_06, &wild_canyon_2p_scene_texture_list_07, &wild_canyon_2p_scene_texture_list_08, &wild_canyon_2p_scene_texture_list_09, &wild_canyon_2p_scene_texture_list_10, &wild_canyon_2p_scene_texture_list_11, &wild_canyon_2p_scene_texture_list_12, &wild_canyon_2p_scene_texture_list_13, &wild_canyon_2p_scene_texture_list_14, &wild_canyon_2p_scene_texture_list_15, &wild_canyon_2p_scene_texture_list_16, &wild_canyon_2p_scene_texture_list_17, &wild_canyon_2p_scene_texture_list_18, &wild_canyon_2p_scene_texture_list_19, &wild_canyon_2p_scene_texture_list_20, &wild_canyon_2p_scene_texture_list_21, &wild_canyon_2p_scene_texture_list_22, &wild_canyon_2p_scene_texture_list_23, &wild_canyon_2p_scene_texture_list_24),
};

NJS_TEXLIST *FrameTableEvenTextures[25] = {
#include "assets/stg41D/FrameTableEvenTextures.inc"
    FrameTableEvenTextures_fields_0(&wild_canyon_2p_scene_texture_list_25, &wild_canyon_2p_scene_texture_list_26, &wild_canyon_2p_scene_texture_list_27, &wild_canyon_2p_scene_texture_list_28, &wild_canyon_2p_scene_texture_list_29, &wild_canyon_2p_scene_texture_list_30, &wild_canyon_2p_scene_texture_list_31, &wild_canyon_2p_scene_texture_list_32, &wild_canyon_2p_scene_texture_list_33, &wild_canyon_2p_scene_texture_list_34, &wild_canyon_2p_scene_texture_list_35, &wild_canyon_2p_scene_texture_list_36, &wild_canyon_2p_scene_texture_list_37, &wild_canyon_2p_scene_texture_list_38, &wild_canyon_2p_scene_texture_list_39, &wild_canyon_2p_scene_texture_list_40, &wild_canyon_2p_scene_texture_list_41, &wild_canyon_2p_scene_texture_list_42, &wild_canyon_2p_scene_texture_list_43, &wild_canyon_2p_scene_texture_list_44, &wild_canyon_2p_scene_texture_list_45, &wild_canyon_2p_scene_texture_list_46, &wild_canyon_2p_scene_texture_list_47, &wild_canyon_2p_scene_texture_list_48),
};
