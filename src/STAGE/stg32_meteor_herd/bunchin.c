#include "assets/stg32D/bunchin_models.inc"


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
#include "samt/sonic/set.h"
#include "samt/sonic/texture.h"
#include "samt/sonic/light.h"
#include "samt/sonic/path.h"

#include "OBJECT/chunk_geometry.h"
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
typedef char CheckSize_NJS_MESHSET_GC24[(sizeof(NJS_MESHSET_GC24) == 24) ? 1 : -1];
typedef char CheckSize_CnkNormalVertex[(sizeof(CnkNormalVertex) == 24) ? 1 : -1];
typedef char CheckSize_CnkDiffuseVertex[(sizeof(CnkDiffuseVertex) == 16) ? 1 : -1];
typedef char CheckSize_CnkNormalStream34[(sizeof(CnkNormalStream34) == 828) ? 1 : -1];
typedef char CheckSize_CnkNormalStream24[(sizeof(CnkNormalStream24) == 588) ? 1 : -1];
typedef char CheckSize_CnkDiffuseStream36[(sizeof(CnkDiffuseStream36) == 588) ? 1 : -1];
typedef char CheckSize_CnkDiffuseStream4[(sizeof(CnkDiffuseStream4) == 76) ? 1 : -1];
extern char meteor_herd_bunchin_models_sikake_01_128_name[14];
extern char meteor_herd_bunchin_models_sikake_04_64_name[13];
extern NJS_TEXNAME meteor_herd_bunchin_models_texture_names_01[2];
#include <common/bunchin.h>
extern Sint16 meteor_herd_bunchin_top_chunk_model_polygons[202];
extern CnkNormalStream34 meteor_herd_bunchin_models_vertex_commands_01;

extern NJS_TEXNAME meteor_herd_bunchin_models_texture_names_02[1];

extern Sint16 meteor_herd_bunchin_frame_chunk_model_polygons[88];
extern CnkNormalStream24 meteor_herd_bunchin_models_vertex_commands_02;

extern NJS_POINT3 meteor_herd_bunchin_models_points_01[24];
extern NJS_VECTOR meteor_herd_bunchin_models_vectors_01[24];
extern GJS_ARRAY meteor_herd_bunchin_models_vertex_arrays[3];
extern GJS_MATERIAL meteor_herd_bunchin_models_ginja_materials[7];
extern Uint8 meteor_herd_bunchin_models_byte_stream[160];
extern GJS_MESHSET meteor_herd_bunchin_models_mesh_sets[1];

extern NJS_MATERIAL meteor_herd_bunchin_models_ninja_materials[1];
extern Sint16 meteor_herd_bunchin_models_model_mesh_sets_polygon_indices[22];
extern NJS_MESHSET_GC24 meteor_herd_bunchin_models_model_mesh_sets[1];
extern NJS_POINT3 meteor_herd_bunchin_models_points_02[8];
extern NJS_VECTOR meteor_herd_bunchin_models_vectors_02[8];
extern NJS_MODEL meteor_herd_bunchin_models_model;

extern char meteor_herd_bunchin_models_sikake_11_64_name[13];
extern NJS_TEXNAME meteor_herd_bunchin_models_texture_names_03[1];

extern Sint16 meteor_herd_bunchin_lower_surface_model_polygons[302];
extern CnkDiffuseStream36 meteor_herd_bunchin_models_vertex_commands_03;

extern Sint16 meteor_herd_bunchin_upper_surface_model_polygons[16];
extern CnkDiffuseStream4 meteor_herd_bunchin_models_vertex_commands_04;

char meteor_herd_bunchin_models_sikake_01_128_name[14] __attribute__((aligned(4))) = "sikake_01_128";

char meteor_herd_bunchin_models_sikake_04_64_name[13] __attribute__((aligned(4))) = "sikake_04_64";

NJS_TEXNAME meteor_herd_bunchin_models_texture_names_01[2] = {
#include "assets/stg32D/meteor_herd_bunchin_models_texture_names_01.inc"
    { meteor_herd_bunchin_models_texture_names_01_fields_0(meteor_herd_bunchin_models_sikake_01_128_name) },
    { meteor_herd_bunchin_models_texture_names_01_fields_1(meteor_herd_bunchin_models_sikake_04_64_name) },
};

NJS_TEXLIST BunchinMainTextureList = {
#include "assets/stg32D/BunchinMainTextureList.inc"
    BunchinMainTextureList_fields_0(meteor_herd_bunchin_models_texture_names_01)
};

Sint16 meteor_herd_bunchin_top_chunk_model_polygons[202] = {
ASSET_lbl_32_data_62140
};

CnkNormalStream34 meteor_herd_bunchin_models_vertex_commands_01 = {
ASSET_meteor_herd_bunchin_models_vertex_commands_01
};

NJS_CNK_MODEL BunchinTopChunkModel = {
#include "assets/stg32D/BunchinTopChunkModel.inc"
    BunchinTopChunkModel_fields_0((Sint32*)&meteor_herd_bunchin_models_vertex_commands_01, meteor_herd_bunchin_top_chunk_model_polygons)
};

NJS_TEXNAME meteor_herd_bunchin_models_texture_names_02[1] = {
#include "assets/stg32D/meteor_herd_bunchin_models_texture_names_02.inc"
    { meteor_herd_bunchin_models_texture_names_02_fields_0(meteor_herd_bunchin_models_sikake_04_64_name) },
};

NJS_TEXLIST BunchinFrameTextureList = {
#include "assets/stg32D/BunchinFrameTextureList.inc"
    BunchinFrameTextureList_fields_0(meteor_herd_bunchin_models_texture_names_02)
};

Sint16 meteor_herd_bunchin_frame_chunk_model_polygons[88] = {
ASSET_lbl_32_data_6263C
};

CnkNormalStream24 meteor_herd_bunchin_models_vertex_commands_02 = {
ASSET_meteor_herd_bunchin_models_vertex_commands_02
};

NJS_CNK_MODEL BunchinFrameChunkModel = {
#include "assets/stg32D/BunchinFrameChunkModel.inc"
    BunchinFrameChunkModel_fields_0((Sint32*)&meteor_herd_bunchin_models_vertex_commands_02, meteor_herd_bunchin_frame_chunk_model_polygons)
};

NJS_POINT3 meteor_herd_bunchin_models_points_01[24] = {
ASSET_meteor_herd_bunchin_models_points_01
};

NJS_VECTOR meteor_herd_bunchin_models_vectors_01[24] = {
ASSET_meteor_herd_bunchin_models_vectors_01
};

GJS_ARRAY meteor_herd_bunchin_models_vertex_arrays[3] = {
#include "assets/stg32D/meteor_herd_bunchin_models_vertex_arrays.inc"
    { meteor_herd_bunchin_models_vertex_arrays_fields_0(meteor_herd_bunchin_models_points_01) },
    { meteor_herd_bunchin_models_vertex_arrays_fields_1(meteor_herd_bunchin_models_vectors_01) },
    { meteor_herd_bunchin_models_vertex_arrays_fields_2(NULL) },
};

GJS_MATERIAL meteor_herd_bunchin_models_ginja_materials[7] = {
ASSET_meteor_herd_bunchin_models_ginja_materials
};

Uint8 meteor_herd_bunchin_models_byte_stream[160] __attribute__((aligned(32))) = {
ASSET_meteor_herd_bunchin_models_byte_stream
};

GJS_MESHSET meteor_herd_bunchin_models_mesh_sets[1] = {
#include "assets/stg32D/meteor_herd_bunchin_models_mesh_sets.inc"
    { meteor_herd_bunchin_models_mesh_sets_fields_0(meteor_herd_bunchin_models_ginja_materials, meteor_herd_bunchin_models_byte_stream) },
};

GJS_MODEL BunchinShadowGinjaModel = {
#include "assets/stg32D/BunchinShadowGinjaModel.inc"
    BunchinShadowGinjaModel_fields_0(meteor_herd_bunchin_models_vertex_arrays, NULL, meteor_herd_bunchin_models_mesh_sets, NULL)
};

NJS_MATERIAL meteor_herd_bunchin_models_ninja_materials[1] = {
ASSET_meteor_herd_bunchin_models_ninja_materials
};

Sint16 meteor_herd_bunchin_models_model_mesh_sets_polygon_indices[22] = {
ASSET_meteor_herd_bunchin_models_model_mesh_sets_polygon_indices
};

NJS_MESHSET_GC24 meteor_herd_bunchin_models_model_mesh_sets[1] = {
#include "assets/stg32D/meteor_herd_bunchin_models_model_mesh_sets.inc"
    { meteor_herd_bunchin_models_model_mesh_sets_fields_0(meteor_herd_bunchin_models_model_mesh_sets_polygon_indices, NULL, NULL, NULL, NULL) },
};

NJS_POINT3 meteor_herd_bunchin_models_points_02[8] = {
ASSET_meteor_herd_bunchin_models_points_02
};

NJS_VECTOR meteor_herd_bunchin_models_vectors_02[8] = {
ASSET_meteor_herd_bunchin_models_vectors_02
};

NJS_MODEL meteor_herd_bunchin_models_model = {
#include "assets/stg32D/meteor_herd_bunchin_models_model.inc"
    meteor_herd_bunchin_models_model_fields_0(meteor_herd_bunchin_models_points_02, meteor_herd_bunchin_models_vectors_02, (NJS_MESHSET*)&meteor_herd_bunchin_models_model_mesh_sets, meteor_herd_bunchin_models_ninja_materials)
};

NJS_OBJECT BunchinMobileObjectTemplate = {
#include "assets/stg32D/BunchinMobileObjectTemplate.inc"
    BunchinMobileObjectTemplate_fields_0(&meteor_herd_bunchin_models_model, NULL, NULL)
};

char meteor_herd_bunchin_models_sikake_11_64_name[13] __attribute__((aligned(4))) = "sikake_11_64";

NJS_TEXNAME meteor_herd_bunchin_models_texture_names_03[1] = {
#include "assets/stg32D/meteor_herd_bunchin_models_texture_names_03.inc"
    { meteor_herd_bunchin_models_texture_names_03_fields_0(meteor_herd_bunchin_models_sikake_11_64_name) },
};

NJS_TEXLIST BunchinSurfaceTextureList = {
#include "assets/stg32D/BunchinSurfaceTextureList.inc"
    BunchinSurfaceTextureList_fields_0(meteor_herd_bunchin_models_texture_names_03)
};

Sint16 meteor_herd_bunchin_lower_surface_model_polygons[302] = {
ASSET_lbl_32_data_62E70
};

CnkDiffuseStream36 meteor_herd_bunchin_models_vertex_commands_03 = {
ASSET_meteor_herd_bunchin_models_vertex_commands_03
};

NJS_CNK_MODEL BunchinLowerSurfaceModel = {
#include "assets/stg32D/BunchinLowerSurfaceModel.inc"
    BunchinLowerSurfaceModel_fields_0((Sint32*)&meteor_herd_bunchin_models_vertex_commands_03, meteor_herd_bunchin_lower_surface_model_polygons)
};

Sint16 meteor_herd_bunchin_upper_surface_model_polygons[16] = {
ASSET_lbl_32_data_63330
};

CnkDiffuseStream4 meteor_herd_bunchin_models_vertex_commands_04 = {
ASSET_meteor_herd_bunchin_models_vertex_commands_04
};

NJS_CNK_MODEL BunchinUpperSurfaceModel = {
#include "assets/stg32D/BunchinUpperSurfaceModel.inc"
    BunchinUpperSurfaceModel_fields_0((Sint32*)&meteor_herd_bunchin_models_vertex_commands_04, meteor_herd_bunchin_upper_surface_model_polygons)
};

#include <common/bunchin.h>

extern NJS_TEXLIST DustTextureList;

BunchinModelBinding BunchinCompiledModelBinding = {
#include "assets/stg32D/BunchinCompiledModelBinding.inc"
    BunchinCompiledModelBinding_fields_0(&BunchinMainTextureList, NULL)
};
NJS_TEXLIST *meteor_herd_bunchin_models_texture_list_table[5] = {
#include "assets/stg32D/meteor_herd_bunchin_models_texture_list_table.inc"
    meteor_herd_bunchin_models_texture_list_table_fields_0(&BunchinFrameTextureList, &BunchinMainTextureList, &DustTextureList, &BunchinSurfaceTextureList),
};

#include "assets/stg32D/bunchin.inc"

#include <common/bunchin.h>

s32 BunchinUseCompiledModel;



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












#include "src/OBJECT/shared/assets/mechanisms/props/bunchin_collision_controls.inc"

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
