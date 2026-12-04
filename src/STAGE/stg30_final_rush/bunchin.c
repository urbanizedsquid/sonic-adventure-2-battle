#include "assets/stg30D/bunchin_models.inc"

#include "OBJECT/chunk_geometry.h"
#include "samt/ninja/njmotion.h"

char final_rush_bunchin_main_textures_sikake_01_128_texture_name[14] __attribute__((aligned(4))) = "sikake_01_128";

char final_rush_bunchin_main_textures_sikake_04_64_texture_name[13] __attribute__((aligned(4))) = "sikake_04_64";

NJS_TEXNAME FinalRushBunchinMainTexturesTextureNames[2] = {
    { final_rush_bunchin_main_textures_sikake_01_128_texture_name, 0x0u, 0x0u },
    { final_rush_bunchin_main_textures_sikake_04_64_texture_name, 0x0u, 0x0u },
};

NJS_TEXLIST BunchinMainTextureList = { FinalRushBunchinMainTexturesTextureNames, 2 };

/* GameCube Ninja material colors occupy two big-endian command words. */
#define CNK_COLOR_WORDS(a, r, g, b) (((a) << 8) | (r)), (((g) << 8) | (b))
#define CNK_VERTEX_UV(index, u, v) (index), (u), (v)
#include "OBJECT/chunk_geometry.h"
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
#define GX_PRIMITIVE(command,count) command, ((count)>>8)&255, (count)&255
#define GX_INDEX3(position,normal,uv) position,normal,uv
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[34];
    Uint32 end;
} CnkNormalStream34;
#include "OBJECT/chunk_normal_stream24.h"
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[36];
    Uint32 end;
} CnkDiffuseStream36;
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[4];
    Uint32 end;
} CnkDiffuseStream4;
extern char final_rush_bunchin_main_textures_sikake_01_128_texture_name[14];
extern char final_rush_bunchin_main_textures_sikake_04_64_texture_name[13];
extern NJS_TEXNAME FinalRushBunchinMainTexturesTextureNames[2];
#include <common/bunchin.h>
extern Sint16 final_rush_bunchin_top_chunk_model_polygons[201];
extern CnkNormalStream34 final_rush_bunchin_models_vertices_01;

extern NJS_TEXNAME final_rush_bunchin_models_texture_names_01[1];

extern Sint16 final_rush_bunchin_frame_chunk_model_polygons[87];
extern CnkNormalStream24 final_rush_bunchin_models_vertices_02;

extern NJS_POINT3 final_rush_bunchin_models_vertex_arrays_positions[24];
extern NJS_VECTOR final_rush_bunchin_models_vectors[24];
extern GJS_ARRAY final_rush_bunchin_models_vertex_arrays[3];
extern GJS_MATERIAL final_rush_bunchin_models_mesh_sets_mesh_materials[7];
extern Uint8 final_rush_bunchin_models_mesh_sets_display_list[160];
extern GJS_MESHSET final_rush_bunchin_models_mesh_sets[1];

extern NJS_MATERIAL final_rush_bunchin_models_materials[1];
extern Sint16 final_rush_bunchin_models_model_mesh_sets_polygon_indices[22];
extern NJS_MESHSET_GC24 final_rush_bunchin_models_model_mesh_sets[1];
extern NJS_POINT3 final_rush_bunchin_models_positions[8];
extern NJS_VECTOR final_rush_bunchin_models_normals[8];
extern NJS_MODEL final_rush_bunchin_models_model;

extern char final_rush_bunchin_models_sikake_11_64_name[13];
extern NJS_TEXNAME final_rush_bunchin_models_texture_names_02[1];

extern Sint16 final_rush_bunchin_lower_surface_model_polygons[301];
extern CnkDiffuseStream36 final_rush_bunchin_models_vertices_03;

extern Sint16 final_rush_bunchin_upper_surface_model_polygons[15];
extern CnkDiffuseStream4 final_rush_bunchin_models_vertices_04;

Sint16 final_rush_bunchin_top_chunk_model_polygons[201] = {
ASSET_lbl_30_data_C13A0
};

CnkNormalStream34 final_rush_bunchin_models_vertices_01 = {
ASSET_final_rush_bunchin_models_vertices_01
};

NJS_CNK_MODEL BunchinTopChunkModel = {
#include "assets/stg30D/BunchinTopChunkModel.inc"
    BunchinTopChunkModel_fields_0((Sint32*)&final_rush_bunchin_models_vertices_01, final_rush_bunchin_top_chunk_model_polygons)
};

NJS_TEXNAME final_rush_bunchin_models_texture_names_01[1] = {
#include "assets/stg30D/final_rush_bunchin_models_texture_names_01.inc"
    { final_rush_bunchin_models_texture_names_01_fields_0(final_rush_bunchin_main_textures_sikake_04_64_texture_name) },
};

NJS_TEXLIST BunchinFrameTextureList = {
#include "assets/stg30D/BunchinFrameTextureList.inc"
    BunchinFrameTextureList_fields_0(final_rush_bunchin_models_texture_names_01)
};

Sint16 final_rush_bunchin_frame_chunk_model_polygons[87] = {
ASSET_lbl_30_data_C189C
};

CnkNormalStream24 final_rush_bunchin_models_vertices_02 = {
ASSET_final_rush_bunchin_models_vertices_02
};

NJS_CNK_MODEL BunchinFrameChunkModel = {
#include "assets/stg30D/BunchinFrameChunkModel.inc"
    BunchinFrameChunkModel_fields_0((Sint32*)&final_rush_bunchin_models_vertices_02, final_rush_bunchin_frame_chunk_model_polygons)
};

NJS_POINT3 final_rush_bunchin_models_vertex_arrays_positions[24] = {
ASSET_final_rush_bunchin_models_vertex_arrays_positions
};

NJS_VECTOR final_rush_bunchin_models_vectors[24] = {
ASSET_final_rush_bunchin_models_vectors
};

GJS_ARRAY final_rush_bunchin_models_vertex_arrays[3] = {
#include "assets/stg30D/final_rush_bunchin_models_vertex_arrays.inc"
    { final_rush_bunchin_models_vertex_arrays_fields_0(final_rush_bunchin_models_vertex_arrays_positions) },
    { final_rush_bunchin_models_vertex_arrays_fields_1(final_rush_bunchin_models_vectors) },
    { final_rush_bunchin_models_vertex_arrays_fields_2(NULL) },
};

GJS_MATERIAL final_rush_bunchin_models_mesh_sets_mesh_materials[7] = {
ASSET_final_rush_bunchin_models_mesh_sets_mesh_materials
};

#define GX_INDEX11(v0,v1) v0,v1
Uint8 final_rush_bunchin_models_mesh_sets_display_list[160] __attribute__((aligned(32))) = {
ASSET_final_rush_bunchin_models_mesh_sets_display_list
};

GJS_MESHSET final_rush_bunchin_models_mesh_sets[1] = {
#include "assets/stg30D/final_rush_bunchin_models_mesh_sets.inc"
    { final_rush_bunchin_models_mesh_sets_fields_0(final_rush_bunchin_models_mesh_sets_mesh_materials, final_rush_bunchin_models_mesh_sets_display_list) },
};

GJS_MODEL BunchinShadowGinjaModel = {
#include "assets/stg30D/BunchinShadowGinjaModel.inc"
    BunchinShadowGinjaModel_fields_0(final_rush_bunchin_models_vertex_arrays, NULL, final_rush_bunchin_models_mesh_sets, NULL)
};

NJS_MATERIAL final_rush_bunchin_models_materials[1] = {
ASSET_final_rush_bunchin_models_materials
};

Sint16 final_rush_bunchin_models_model_mesh_sets_polygon_indices[22] = {
ASSET_final_rush_bunchin_models_model_mesh_sets_polygon_indices
};

NJS_MESHSET_GC24 final_rush_bunchin_models_model_mesh_sets[1] = {
#include "assets/stg30D/final_rush_bunchin_models_model_mesh_sets.inc"
    { final_rush_bunchin_models_model_mesh_sets_fields_0(final_rush_bunchin_models_model_mesh_sets_polygon_indices, NULL, NULL, NULL, NULL) },
};

NJS_POINT3 final_rush_bunchin_models_positions[8] = {
ASSET_final_rush_bunchin_models_positions
};

NJS_VECTOR final_rush_bunchin_models_normals[8] = {
ASSET_final_rush_bunchin_models_normals
};

NJS_MODEL final_rush_bunchin_models_model = {
#include "assets/stg30D/final_rush_bunchin_models_model.inc"
    final_rush_bunchin_models_model_fields_0(final_rush_bunchin_models_positions, final_rush_bunchin_models_normals, (NJS_MESHSET*)&final_rush_bunchin_models_model_mesh_sets, final_rush_bunchin_models_materials)
};

NJS_OBJECT BunchinMobileObjectTemplate = {
#include "assets/stg30D/BunchinMobileObjectTemplate.inc"
    BunchinMobileObjectTemplate_fields_0(&final_rush_bunchin_models_model, NULL, NULL)
};

char final_rush_bunchin_models_sikake_11_64_name[13] __attribute__((aligned(4))) = "sikake_11_64";

NJS_TEXNAME final_rush_bunchin_models_texture_names_02[1] = {
#include "assets/stg30D/final_rush_bunchin_models_texture_names_02.inc"
    { final_rush_bunchin_models_texture_names_02_fields_0(final_rush_bunchin_models_sikake_11_64_name) },
};

NJS_TEXLIST BunchinSurfaceTextureList = {
#include "assets/stg30D/BunchinSurfaceTextureList.inc"
    BunchinSurfaceTextureList_fields_0(final_rush_bunchin_models_texture_names_02)
};

Sint16 final_rush_bunchin_lower_surface_model_polygons[301] = {
ASSET_lbl_30_data_C20D0
};

CnkDiffuseStream36 final_rush_bunchin_models_vertices_03 = {
ASSET_final_rush_bunchin_models_vertices_03
};

NJS_CNK_MODEL BunchinLowerSurfaceModel = {
#include "assets/stg30D/BunchinLowerSurfaceModel.inc"
    BunchinLowerSurfaceModel_fields_0((Sint32*)&final_rush_bunchin_models_vertices_03, final_rush_bunchin_lower_surface_model_polygons)
};

Sint16 final_rush_bunchin_upper_surface_model_polygons[15] = {
ASSET_lbl_30_data_C2590
};

CnkDiffuseStream4 final_rush_bunchin_models_vertices_04 = {
ASSET_final_rush_bunchin_models_vertices_04
};

NJS_CNK_MODEL BunchinUpperSurfaceModel = {
#include "assets/stg30D/BunchinUpperSurfaceModel.inc"
    BunchinUpperSurfaceModel_fields_0((Sint32*)&final_rush_bunchin_models_vertices_04, final_rush_bunchin_upper_surface_model_polygons)
};

#include "common/bunchin.h"

extern NJS_TEXLIST DustTextureList;

BunchinModelBinding BunchinCompiledModelBinding = {
#include "assets/stg30D/BunchinCompiledModelBinding.inc"
    BunchinCompiledModelBinding_fields_0(&BunchinMainTextureList, NULL)
};

NJS_TEXLIST *final_rush_bunchin_models_texture_list_table[5] = {
#include "assets/stg30D/final_rush_bunchin_models_texture_list_table.inc"
    final_rush_bunchin_models_texture_list_table_fields_0(&BunchinFrameTextureList, &BunchinMainTextureList, &DustTextureList, &BunchinSurfaceTextureList),
};

Float BunchinRiseSpeed =
ASSET_BunchinRiseSpeed
;

Float BunchinGravity =
ASSET_BunchinGravity
;

Float BunchinFallDamping =
ASSET_BunchinFallDamping
;

Float BunchinBounceDamping =
ASSET_BunchinBounceDamping
;

Float BunchinSpringStrength =
ASSET_BunchinSpringStrength
;

CCL_INFO BunchinCollisionInfo[3] = {
ASSET_BunchinCollisionInfo
};

Float BunchinDustDensity =
ASSET_BunchinDustDensity
;

Float BunchinDustSpeed =
ASSET_BunchinDustSpeed
;

Float BunchinDustSize =
ASSET_BunchinDustSize
;

Uint32 BunchinWaitFrames =
ASSET_BunchinWaitFrames
;

Uint32 BunchinImpactVolume =
ASSET_BunchinImpactVolume
;

#include "assets/stg30D/bunchin.inc"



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












#include "samt/core.h"

u32 BunchinPulseStep =
ASSET_BunchinPulseStep
;
