/** Prison Lane moving platforms with shared Bunchin rider collision and movement. */
#include "assets/stg09D/bunchin.inc"

#include "samt/core.h"
#include "samt/ninja/njtexture.h"

char prison_lane_sikake_01_128_label_3[14] __attribute__((aligned(32))) = "sikake_01_128";
char prison_lane_sikake_04_64_label_2[13] __attribute__((aligned(4))) = "sikake_04_64";

NJS_TEXNAME prison_lane_bunchin_textures_texture_names[2] = {
#include "assets/stg09D/prison_lane_bunchin_textures_texture_names.inc"
    { prison_lane_bunchin_textures_texture_names_fields_0(prison_lane_sikake_01_128_label_3) },
    { prison_lane_bunchin_textures_texture_names_fields_1(prison_lane_sikake_04_64_label_2) },
};

NJS_TEXLIST BunchinMainTextureList = {
#include "assets/stg09D/BunchinMainTextureList.inc"
    BunchinMainTextureList_fields_0(prison_lane_bunchin_textures_texture_names)
};
/* Prison Lane uses the same Bunchin geometry as the two-player Mad Space stage. */





#include "assets/stg50D/bunchin_models.inc"

#define CNK_COLOR_WORDS(a, r, g, b) (((a) << 8) | (r)), (((g) << 8) | (b))
#define CNK_VERTEX_UV(index, u, v) (index), (u), (v)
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


#define GX_PRIMITIVE(command,count) command, ((count)>>8)&255, (count)&255
#define GX_INDEX3(position,normal,uv) position,normal,uv
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[34];
    Uint32 end;
} CnkNormalStream34;
typedef char CheckSize_CnkNormalStream34[(sizeof(CnkNormalStream34) == 828) ? 1 : -1];
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[24];
    Uint32 end;
} CnkNormalStream24;
typedef char CheckSize_CnkNormalStream24[(sizeof(CnkNormalStream24) == 588) ? 1 : -1];
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[36];
    Uint32 end;
} CnkDiffuseStream36;
typedef char CheckSize_CnkDiffuseStream36[(sizeof(CnkDiffuseStream36) == 588) ? 1 : -1];
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[4];
    Uint32 end;
} CnkDiffuseStream4;
typedef char CheckSize_CnkDiffuseStream4[(sizeof(CnkDiffuseStream4) == 76) ? 1 : -1];
extern char prison_lane_sikake_01_128_label_3[14];
extern char prison_lane_sikake_04_64_label_2[13];
extern NJS_TEXNAME prison_lane_bunchin_textures_texture_names[2];
extern NJS_TEXLIST BunchinMainTextureList;
extern Sint16 mad_space_2p_bunchin_top_chunk_model_polygons[202];
extern CnkNormalStream34 prison_lane_mad_space_2p_bunchin_models_vertices_01;
extern NJS_CNK_MODEL BunchinTopChunkModel;
extern NJS_TEXNAME prison_lane_mad_space_2p_bunchin_models_texture_names_02[1];
extern NJS_TEXLIST BunchinFrameTextureList;
extern Sint16 mad_space_2p_bunchin_frame_chunk_model_polygons[88];
extern CnkNormalStream24 prison_lane_mad_space_2p_bunchin_models_vertices_02;
extern NJS_CNK_MODEL BunchinFrameChunkModel;
extern NJS_POINT3 prison_lane_mad_space_2p_bunchin_models_positions_01[24];
extern NJS_VECTOR prison_lane_mad_space_2p_bunchin_models_normals_01[24];
extern GJS_ARRAY prison_lane_mad_space_2p_bunchin_models_vertex_arrays[3];
extern GJS_MATERIAL prison_lane_mad_space_2p_bunchin_models_mesh_materials[7];
extern Uint8 prison_lane_mad_space_2p_bunchin_models_display_list[160];
extern GJS_MESHSET prison_lane_mad_space_2p_bunchin_models_mesh_sets_01[1];
extern GJS_MODEL BunchinShadowGinjaModel;
extern NJS_MATERIAL prison_lane_mad_space_2p_bunchin_models_materials[1];
extern Sint16 mad_space_space_2p_bunchin_models_mesh_sets_polygon_indices[22];
extern NJS_MESHSET_GC24 prison_lane_mad_space_2p_bunchin_models_mesh_sets[1];
extern NJS_POINT3 prison_lane_mad_space_2p_bunchin_models_positions[8];
extern NJS_VECTOR prison_lane_mad_space_2p_bunchin_models_normals[8];
extern NJS_MODEL prison_lane_mad_space_2p_bunchin_models_model;
extern NJS_OBJECT BunchinMobileObjectTemplate;
extern char prison_lane_sikake_11_64_label_2[13];
extern NJS_TEXNAME prison_lane_mad_space_2p_bunchin_models_texture_names_03[1];
extern NJS_TEXLIST BunchinSurfaceTextureList;
extern Sint16 mad_space_2p_bunchin_lower_surface_model_polygons[302];
extern CnkDiffuseStream36 prison_lane_mad_space_2p_bunchin_models_vertices_03;
extern NJS_CNK_MODEL BunchinLowerSurfaceModel;
extern Sint16 mad_space_2p_bunchin_upper_surface_model_polygons[16];
extern CnkDiffuseStream4 prison_lane_mad_space_2p_bunchin_models_vertices_04;
extern NJS_CNK_MODEL BunchinUpperSurfaceModel;

/* string. */
Sint16 mad_space_2p_bunchin_top_chunk_model_polygons[202] = {
ASSET_lbl_50_data_306C0
};

/* chunk_vertices. */
CnkNormalStream34 prison_lane_mad_space_2p_bunchin_models_vertices_01 = {
ASSET_mad_space_2p_bunchin_models_vertices_01
};

/* model. */
NJS_CNK_MODEL BunchinTopChunkModel = {
#include "assets/stg50D/BunchinTopChunkModel.inc"
    BunchinTopChunkModel_fields_0((Sint32*)&prison_lane_mad_space_2p_bunchin_models_vertices_01, mad_space_2p_bunchin_top_chunk_model_polygons)
};

/* texture_names. */
NJS_TEXNAME prison_lane_mad_space_2p_bunchin_models_texture_names_02[1] = { { prison_lane_sikake_04_64_label_2, 0x0u, 0x0u } };

/* texture_list. */
NJS_TEXLIST BunchinFrameTextureList = { prison_lane_mad_space_2p_bunchin_models_texture_names_02, 1 };

/* chunk_polygons. */
Sint16 mad_space_2p_bunchin_frame_chunk_model_polygons[88] = {
ASSET_lbl_50_data_30BBC
};

/* chunk_vertices. */
CnkNormalStream24 prison_lane_mad_space_2p_bunchin_models_vertices_02 = {
ASSET_mad_space_2p_bunchin_models_vertices_02
};

/* model. */
NJS_CNK_MODEL BunchinFrameChunkModel = {
#include "assets/stg50D/BunchinFrameChunkModel.inc"
    BunchinFrameChunkModel_fields_0((Sint32*)&prison_lane_mad_space_2p_bunchin_models_vertices_02, mad_space_2p_bunchin_frame_chunk_model_polygons)
};

/* positions. */
NJS_POINT3 prison_lane_mad_space_2p_bunchin_models_positions_01[24] = {
ASSET_mad_space_2p_bunchin_models_positions_01
};

/* normals. */
NJS_VECTOR prison_lane_mad_space_2p_bunchin_models_normals_01[24] = {
ASSET_mad_space_2p_bunchin_models_normals_01
};

/* attribute_array. */
GJS_ARRAY prison_lane_mad_space_2p_bunchin_models_vertex_arrays[3] = {
#include "assets/stg50D/mad_space_2p_bunchin_models_vertex_arrays.inc"
    { mad_space_2p_bunchin_models_vertex_arrays_fields_0(prison_lane_mad_space_2p_bunchin_models_positions_01) },
    { mad_space_2p_bunchin_models_vertex_arrays_fields_1(prison_lane_mad_space_2p_bunchin_models_normals_01) },
    { mad_space_2p_bunchin_models_vertex_arrays_fields_2(NULL) },
};

/* materials. */
GJS_MATERIAL prison_lane_mad_space_2p_bunchin_models_mesh_materials[7] = {
ASSET_mad_space_2p_bunchin_models_mesh_materials
};

/* gx_displaylist. */
#define GX_INDEX11(v0,v1) v0,v1
Uint8 prison_lane_mad_space_2p_bunchin_models_display_list[160] __attribute__((aligned(32))) = {
ASSET_mad_space_2p_bunchin_models_display_list
};

/* meshsets. */
GJS_MESHSET prison_lane_mad_space_2p_bunchin_models_mesh_sets_01[1] = {
#include "assets/stg50D/mad_space_2p_bunchin_models_mesh_sets_01.inc"
    { mad_space_2p_bunchin_models_mesh_sets_01_fields_0(prison_lane_mad_space_2p_bunchin_models_mesh_materials, prison_lane_mad_space_2p_bunchin_models_display_list) },
};

/* model. */
GJS_MODEL BunchinShadowGinjaModel = {
#include "assets/stg50D/BunchinShadowGinjaModel.inc"
    BunchinShadowGinjaModel_fields_0(prison_lane_mad_space_2p_bunchin_models_vertex_arrays, NULL, prison_lane_mad_space_2p_bunchin_models_mesh_sets_01, NULL)
};

/* basic_material. */
NJS_MATERIAL prison_lane_mad_space_2p_bunchin_models_materials[1] = {
ASSET_mad_space_2p_bunchin_models_materials
};

/* basic_indices. */
Sint16 mad_space_space_2p_bunchin_models_mesh_sets_polygon_indices[22] = {
ASSET_mad_space_space_2p_bunchin_models_mesh_sets_polygon_indices
};

/* basic_meshset. */
NJS_MESHSET_GC24 prison_lane_mad_space_2p_bunchin_models_mesh_sets[1] = {
#include "assets/stg50D/mad_space_space_2p_bunchin_models_mesh_sets.inc"
    { mad_space_space_2p_bunchin_models_mesh_sets_fields_0(mad_space_space_2p_bunchin_models_mesh_sets_polygon_indices, NULL, NULL, NULL, NULL) },
};

/* positions. */
NJS_POINT3 prison_lane_mad_space_2p_bunchin_models_positions[8] = {
ASSET_mad_space_2p_bunchin_models_positions
};

/* normals. */
NJS_VECTOR prison_lane_mad_space_2p_bunchin_models_normals[8] = {
ASSET_mad_space_2p_bunchin_models_normals
};

/* model. */
NJS_MODEL prison_lane_mad_space_2p_bunchin_models_model = {
#include "assets/stg50D/mad_space_2p_bunchin_models_model.inc"
    mad_space_2p_bunchin_models_model_fields_0(prison_lane_mad_space_2p_bunchin_models_positions, prison_lane_mad_space_2p_bunchin_models_normals, (NJS_MESHSET*)&prison_lane_mad_space_2p_bunchin_models_mesh_sets, prison_lane_mad_space_2p_bunchin_models_materials)
};

/* object. */
NJS_OBJECT BunchinMobileObjectTemplate = {
#include "assets/stg50D/BunchinMobileObjectTemplate.inc"
    BunchinMobileObjectTemplate_fields_0(&prison_lane_mad_space_2p_bunchin_models_model, NULL, NULL)
};

/* string. */
char prison_lane_sikake_11_64_label_2[13] __attribute__((aligned(4))) = "sikake_11_64";

/* texture_names. */
NJS_TEXNAME prison_lane_mad_space_2p_bunchin_models_texture_names_03[1] = { { prison_lane_sikake_11_64_label_2, 0x0u, 0x0u } };

/* texture_list. */
NJS_TEXLIST BunchinSurfaceTextureList = { prison_lane_mad_space_2p_bunchin_models_texture_names_03, 1 };

/* chunk_polygons. */
Sint16 mad_space_2p_bunchin_lower_surface_model_polygons[302] = {
ASSET_lbl_50_data_313F0
};

/* chunk_vertices. */
CnkDiffuseStream36 prison_lane_mad_space_2p_bunchin_models_vertices_03 = {
ASSET_mad_space_2p_bunchin_models_vertices_03
};

/* model. */
NJS_CNK_MODEL BunchinLowerSurfaceModel = {
#include "assets/stg50D/BunchinLowerSurfaceModel.inc"
    BunchinLowerSurfaceModel_fields_0((Sint32*)&prison_lane_mad_space_2p_bunchin_models_vertices_03, mad_space_2p_bunchin_lower_surface_model_polygons)
};

/* chunk_polygons. */
Sint16 mad_space_2p_bunchin_upper_surface_model_polygons[16] = {
ASSET_lbl_50_data_318B0
};

/* chunk_vertices. */
CnkDiffuseStream4 prison_lane_mad_space_2p_bunchin_models_vertices_04 = {
ASSET_mad_space_2p_bunchin_models_vertices_04
};

/* model. */
NJS_CNK_MODEL BunchinUpperSurfaceModel = {
#include "assets/stg50D/BunchinUpperSurfaceModel.inc"
    BunchinUpperSurfaceModel_fields_0((Sint32*)&prison_lane_mad_space_2p_bunchin_models_vertices_04, mad_space_2p_bunchin_upper_surface_model_polygons)
};

#include "common/bunchin.h"

size_assert(BunchinModelBinding, 0x10);

extern NJS_TEXLIST shared_dust_texture_list;

BunchinModelBinding BunchinCompiledModelBinding = {
#include "assets/stg09D/BunchinCompiledModelBinding.inc"
    BunchinCompiledModelBinding_fields_0(&BunchinMainTextureList, NULL)
};

NJS_TEXLIST *prison_lane_bunchin_model_data_texture_lists[5] = {
#include "assets/stg09D/prison_lane_bunchin_model_data_texture_lists.inc"
    prison_lane_bunchin_model_data_texture_lists_fields_0(&BunchinFrameTextureList, &BunchinMainTextureList, &shared_dust_texture_list, &BunchinSurfaceTextureList),
};


#include "common/point_in_oriented_box.h"

/** Falling crushers can cycle freely or respond to player proximity and stage switches. */
#include "common/bunchin.h"

typedef struct BunchinSurfaceDraw {
    NJS_CNK_MODEL *model;
    u32 color;
} BunchinSurfaceDraw;
size_assert(BunchinSurfaceDraw, 8);


void BunchinInitialize(task *tp)
{
    taskwk *twp = tp->twp;
    NJS_OBJECT *object;
    f32 radius;
    u32 attributes;
    if (CheckRangeOut(tp)) return;
    tp->mwp = (motionwk *)syCalloc(1, sizeof(BunchinWork));
    if (!tp->mwp) return;
    tp->disp = BunchinDraw;
    tp->exec = BunchinExec;
    tp->dest = BunchinDestroy;
    tp->disp_shad = BunchinDrawShadow;
    twp->smode = 0;
    BW(tp)->height = 30.0f + fabsf(twp->scl.y);
    if (twp->scl.x > 300.0f) twp->scl.x = 300.0f;
    if (twp->scl.x < 0.0f) twp->scl.x = 0.0f;
    if (twp->scl.z > 300.0f) twp->scl.z = 300.0f;
    if (twp->scl.z < 0.0f) twp->scl.z = 0.0f;
    AL_InitShadowCapture(&BW(tp)->capture, 32);
    object = &BW(tp)->object;
    *object = BunchinMobileObjectTemplate;
    object->evalflags &= ~7u;
    object->scl[0] = 1.0f + twp->scl.x;
    object->scl[1] = 1.0f;
    object->scl[2] = 1.0f + twp->scl.z;
    object->ang.y = twp->ang.y;
    object->pos.x = twp->pos.x;
    {
        f32 baseHeight = 20.0f + twp->pos.y;
        object->pos.y = baseHeight + BW(tp)->height;
    }
    object->pos.z = twp->pos.z;
    radius = 10.0f + object->model->r * (1.0f + (twp->scl.x > twp->scl.z ? twp->scl.x : twp->scl.z));
    attributes = 0x08000001;
    if (radius > 200.0f)
    {
    }
    else if (radius > 100.0f) attributes |= 0x20000000;
    else if (radius > 30.0f) attributes |= 0x40000000;
    else attributes |= 0x60000000;
    LandAddMobileEntry(attributes, tp, object);
    CCL_Init(tp, BunchinCollisionInfo, 3, 4);
    twp->cwp->info[1].a = 0.5f * (40.0f * (1.0f + twp->scl.x));
    twp->cwp->info[1].c = 0.5f * (40.0f * (1.0f + twp->scl.z));
    twp->cwp->info[2].a = 0.5f * (40.0f * (1.0f + twp->scl.x));
    twp->cwp->info[2].c = 0.5f * (40.0f * (1.0f + twp->scl.z));
    twp->cwp->info[1].attr |= 0x10;
    twp->cwp->info[2].attr |= 0x10;
    twp->ang.x &= 0x103;
    twp->ang.z &= 0x10FF;
}

void BunchinDestroy(task *tp)
{
    AL_FreeShadowCapture(&BW(tp)->capture);
    if (BW(tp)->object.model) LandRemoveMobileEntry(tp, &BW(tp)->object);
    syFree(tp->mwp);
    tp->mwp = NULL;
}
/* Test the activation volume, including its margin above the platform. */
#define ACTIVATE_BOX(player) PointInOrientedBox(&(player)->pos,&twp->pos,(u32)twp->ang.y,20.0f+0.5f*(40.0f*(1.0f+twp->scl.x)),1000.0f,20.0f+0.5f*(40.0f*(1.0f+twp->scl.z)))

#pragma push
#pragma dont_inline off
#pragma inline_depth(1)
/** Choose whether the crusher should hold, rise, or drop based on its placement trigger. */
static inline BOOL BunchinCheckActivation(task *tp, taskwk *twp)
{
    switch (twp->ang.x & 3)
    {
    case 2: if (GetStageSwitchState((s32)twp->ang.z & 0xFF))
        {
            BW(tp)->playerOffsetY = 0.0f;
            twp->smode = 1;
            break;
        }
    /* Falls through to the same original unchecked first-player test. */
    case 1: if (ACTIVATE_BOX(playertwp[0]) && (playertwp[0]->flag & 3))
        {
            BW(tp)->playerOffsetY = playertwp[0]->pos.y - twp->pos.y;
            if (BW(tp)->playerOffsetY > 0.0f) BW(tp)->playerOffsetY = 0.0f;
            twp->smode = 2;
        }
        else if (playertwp[1] && ACTIVATE_BOX(playertwp[1]) && (playertwp[1]->flag & 3))
        {
            BW(tp)->playerOffsetY = playertwp[1]->pos.y - twp->pos.y;
            if (BW(tp)->playerOffsetY > 0.0f) BW(tp)->playerOffsetY = 0.0f;
            twp->smode = 2;
        }
        break;
    case 0: BW(tp)->playerOffsetY = 0.0f;
        twp->smode = 2;
        break;
    case 3: if (!GetStageSwitchState((s32)twp->ang.z & 0xFF))
        {
            BW(tp)->playerOffsetY = 0.0f;
            twp->smode = 2;
        }
        break;
    }
    {
        s8 mode = twp->smode;
        s32 waiting = mode != 2;
        return waiting;
    }
}
/** Cycle the crusher through its fall and rebound while keeping the solid platform and crush volumes aligned. */
void BunchinExec(task *tp)
{
    taskwk *twp = tp->twp;
    NJS_OBJECT *object;
    NJS_POINT3 point;
    task *hit;
    s32 player;
    f32 newY;
    if (CheckRangeOut(tp)) return;
    if (!sa2GameState.timeStopMask)
    {
        switch (twp->smode)
        {
        case 0: {
            BunchinCheckActivation(tp, twp);
        }
            break;
        case 1: BW(tp)->height += BunchinRiseSpeed;
            if (!((twp->ang.x & 3) == 2 && GetStageSwitchState((s32)twp->ang.z & 0xFF)))
            {
                if (!(((twp->ang.x & 3) == 2 || (twp->ang.x & 3) == 1) && ((playertwp[0] && ACTIVATE_BOX(playertwp[0])) || (playertwp[1] && ACTIVATE_BOX(playertwp[1])))))
                {
                    if (BW(tp)->height > 30.0f + fabsf(twp->scl.y))
                    {
                        BW(tp)->height = 30.0f + fabsf(twp->scl.y);
                        twp->smode = 0;
                    }
                }
                else twp->smode = 2;
            }
            else if (BW(tp)->height > 30.0f + fabsf(twp->scl.y)) BW(tp)->height = 30.0f + fabsf(twp->scl.y);
            break;
        case 2: BW(tp)->height += tp->work.f;
            tp->work.f = -BunchinGravity + tp->work.f * BunchinFallDamping;
            if (BW(tp)->height < 0.0f)
            {
                BW(tp)->height = 0.0f;
                twp->smode = 3;
                EmitRectangularDust(&twp->pos, 0.5f * (40.0f * (1.0f + twp->scl.x)) - 5.0f, 0.5f * (40.0f * (1.0f + twp->scl.z)) - 5.0f, &twp->ang, BunchinDustSize, BunchinDustDensity, BunchinDustSpeed);
                if (playertwp[0])
                {
                    taskwk *radiusWork = twp;
                    f32 radius = 1.5f * sqrtf(
                        (40.0f * (1.0f + radiusWork->scl.x)) * (40.0f * (1.0f + radiusWork->scl.x)) +
                                              (40.0f * (1.0f + radiusWork->scl.z)) * (40.0f * (1.0f + radiusWork->scl.z)));
                    if (njDistanceP2P(&playertwp[0]->pos, &twp->pos) < radius) SetPlayerRumble(0, 5, 20, 0);
                }
                if (playertwp[1])
                {
                    taskwk *radiusWork = twp;
                    f32 radius = 1.5f * sqrtf(
                        (40.0f * (1.0f + radiusWork->scl.x)) * (40.0f * (1.0f + radiusWork->scl.x)) +
                                              (40.0f * (1.0f + radiusWork->scl.z)) * (40.0f * (1.0f + radiusWork->scl.z)));
                    if (njDistanceP2P(&playertwp[1]->pos, &twp->pos) < radius) SetPlayerRumble(1, 5, 20, 0);
                }
                twp->wtimer = 0;
                if (twp->cwp)
                {
                    twp->cwp->info[1].attr |= 0x10;
                    twp->cwp->info[2].attr |= 0x10;
                }
                SE_CallAtPoint(0x1004, 0, 0, (s16)BunchinImpactVolume, &twp->pos);
            }
            else if (twp->cwp)
            {
                twp->cwp->info[1].attr &= ~0x10u;
                twp->cwp->info[2].attr &= ~0x10u;
                twp->cwp->info[1].center.y = 7.5f + BW(tp)->height;
                twp->cwp->info[2].center.y = (BW(tp)->playerOffsetY - 7.5f) - 1.0f;
            }
            break;
        case 3: tp->work.f = (-BunchinGravity + tp->work.f * BunchinBounceDamping) - BW(tp)->height * BunchinSpringStrength;
            BW(tp)->height += tp->work.f;
            if (BW(tp)->height < 0.0f)
            {
                BW(tp)->height = 0.0f;
                twp->smode = 3;
                tp->work.f = 0.3f * fabsf(tp->work.f);
            }
            if (twp->wtimer > BunchinWaitFrames)
            {
                if (((twp->ang.x & 3) == 2 && GetStageSwitchState((s32)twp->ang.z & 0xFF)) || ((twp->ang.x & 3) != 2 && ((twp->ang.x & 3) != 1 || ((!playertwp[0] || !ACTIVATE_BOX(playertwp[0])) && (!playertwp[1] || !ACTIVATE_BOX(playertwp[1]))))))
                {
                    tp->work.f = 0.0f;
                    BW(tp)->height = 0.0f;
                    twp->smode = 1;
                }
            }
            else ++twp->wtimer;
            break;
        }
    }
    else if (twp->cwp) twp->cwp->info[1].attr |= 0x10;
    object = &BW(tp)->object;
    newY = (20.0f + twp->pos.y) + BW(tp)->height;
    tp->fwp->pos_spd.y = newY - object->pos.y;
    object->pos.y = newY;
    if (EitherPlayerWithinSphere(&object->pos, 32.0f + object->model->r * (1.0f + (twp->scl.x > twp->scl.z ? twp->scl.x : twp->scl.z)))) twp->flag |= 0x100;
    else twp->flag &= ~0x100;
    twp->cwp->info[0].center.y = 20.0f + BW(tp)->height;
    if (!((twp->ang.x & 0x100) >> 8))
    {
        while ((hit = CCL_GetHitPlayerTaskWithNum(tp, 1)) != NULL)
        {
            player = IsThisTaskPlayer(hit);
            if (player == -1) continue;
            if (PointInOrientedBox(&playertwp[player]->pos, &twp->pos, (u32)twp->ang.y, 10.0f + 0.5f * (40.0f * (1.0f + twp->scl.x)), 20.0f, 10.0f + 0.5f * (40.0f * (1.0f + twp->scl.z))))
            {
                GetPlayerTransformHistory(player, 1, &point, NULL);
                point.y = (20.0f + twp->pos.y) + BW(tp)->height;
                SetPlayerTransformHistory(player, 0, &point, NULL);
                playertwp[player]->pos = point;
            }
        }
    }
    CCL_CalcRangeFromWork(twp->cwp);
    CCL_Entry(tp);
}
#pragma pop

/* Draw the moving platform with frame-driven surface colors. */
void BunchinDraw(task *tp)
{
    taskwk *work = tp->twp;
    BunchinSurfaceDraw upper;
    BunchinSurfaceDraw lower;
    njPushMatrix(NULL);
    njTranslate(NULL, work->pos.x, 20.0f + (work->pos.y + BW(tp)->height), work->pos.z);
    njRotateY(NULL, work->ang.y);
    OnControl3D(0x2400);
    njSetTexture(&BunchinMainTextureList);
    if (BunchinUseCompiledModel) ds_DrawModelClip(BunchinCompiledModelBinding.compiledModel);
    else njCnkCacheDrawModel(&BunchinTopChunkModel);
    OffControl3D(0x2400);
    njScale(NULL, 1.0f + work->scl.x, 1.0f, 1.0f + work->scl.z);
    if (((work->ang.x & 3) != 3 && (work->ang.x & 3) != 2) || !GetStageSwitchState(work->ang.z & 255))
    {
        {
            u32 frame = sa2GameState.stageFrameCount;
            Angle angle = (Angle)(frame * BunchinPulseStep);
            f32 sine = njSin(angle);
            f32 wave = 0.5f + 0.5f * sine;
            upper.color = InterpolatePackedColors(0xFF101010, 0xFFFFFFFF, wave);
            njSetTexture(&BunchinSurfaceTextureList);
            upper.model = &BunchinUpperSurfaceModel;
            DrawChunkModelColorMultiply(upper.model, upper.color);
        }
        lower.color = InterpolatePackedColors(0xFF202020, 0xFFFFFFFF, CapturePeriodicScalar(30, 15, 5));
        lower.model = &BunchinLowerSurfaceModel;
        DrawChunkModelColorMultiply(lower.model, lower.color);
    }
    else
    {
        njSetTexture(&BunchinSurfaceTextureList);
        DrawChunkModelColorMultiply(&BunchinUpperSurfaceModel, 0xFF101010);
        DrawChunkModelColorMultiply(&BunchinLowerSurfaceModel, 0xFF202020);
    }
    OnControl3D(0x2400);
    njSetTexture(&BunchinFrameTextureList);
    njCnkCacheDrawModel(&BunchinFrameChunkModel);
    njPopMatrix(1);
    OffControl3D(0x2400);
}

void BunchinDrawShadow(task *tp)
{
    taskwk *twp = tp->twp;
    NJS_POINT3 point;
    f32 radius;
    radius = sqrtf((1.0f + twp->scl.x) * (1.0f + twp->scl.x) + (1.0f + twp->scl.z) * (1.0f + twp->scl.z));
    point.x = twp->pos.x;
    point.y = 20.0f + (twp->pos.y + BW(tp)->height);
    point.z = twp->pos.z;
    {
        BunchinCaptureState *capture = &BW(tp)->capture;
        f32 captureScale = 1.05f * radius;
        f32 captureOffset = 0.0f;
        BeginStageObjectShadowCapture(capture, &twp->pos, 0, 0, captureScale, captureOffset);
    }
    njPushMatrix(NULL);
    njTranslateEx(&point);
    njRotateY(NULL, twp->ang.y);
    njSetTexture(&BunchinMainTextureList);
    njScale(NULL, 1.0f + twp->scl.x, 1.0f, 1.0f + twp->scl.z);
    njSetTexture(&BunchinFrameTextureList);
    gjDrawModel(&BunchinShadowGinjaModel);
    njPopMatrix(1);
    AL_EndShadowCapture(&BW(tp)->capture);
    AL_DrawCapturedShadow(2, &twp->pos, 20.0f * radius, &BW(tp)->capture);
}













#include "common/bunchin.h"

f32 BunchinRiseSpeed =
ASSET_BunchinRiseSpeed
;
f32 BunchinGravity =
ASSET_BunchinGravity
;
f32 BunchinFallDamping =
ASSET_BunchinFallDamping
;
f32 BunchinBounceDamping =
ASSET_BunchinBounceDamping
;
f32 BunchinSpringStrength =
ASSET_BunchinSpringStrength
;

CCL_INFO BunchinCollisionInfo[3] = {
ASSET_BunchinCollisionInfo
};

f32 BunchinDustDensity =
ASSET_BunchinDustDensity
;
f32 BunchinDustSpeed =
ASSET_BunchinDustSpeed
;
f32 BunchinDustSize =
ASSET_BunchinDustSize
;
u32 BunchinWaitFrames =
ASSET_BunchinWaitFrames
;
u32 BunchinImpactVolume =
ASSET_BunchinImpactVolume
;

u32 BunchinPulseStep =
ASSET_BunchinPulseStep
;
