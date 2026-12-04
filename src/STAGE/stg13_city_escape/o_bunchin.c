#include "assets/stg13D/sikake_11_geometry.inc"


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

#include <OBJECT/chunk_geometry.h>


typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[34];
    Uint32 end;
} CnkNormalStream34;
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[24];
    Uint32 end;
} CnkNormalStream24;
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
typedef char CheckSize_NJS_MESHSET_GC24[(sizeof(NJS_MESHSET_GC24)==24)?1:-1];
typedef char CheckSize_CnkNormalVertex[(sizeof(CnkNormalVertex)==24)?1:-1];
typedef char CheckSize_CnkDiffuseVertex[(sizeof(CnkDiffuseVertex)==16)?1:-1];
typedef char CheckSize_CnkNormalStream34[(sizeof(CnkNormalStream34)==828)?1:-1];
typedef char CheckSize_CnkNormalStream24[(sizeof(CnkNormalStream24)==588)?1:-1];
typedef char CheckSize_CnkDiffuseStream36[(sizeof(CnkDiffuseStream36)==588)?1:-1];
typedef char CheckSize_CnkDiffuseStream4[(sizeof(CnkDiffuseStream4)==76)?1:-1];
extern char city_escape_sikake_01_128_label_3[14];
extern char city_escape_sikake_04_64_label_2[13];
extern NJS_TEXNAME city_escape_sikake_11_geometry_texture_list_1_names[2];
extern NJS_TEXLIST city_escape_sikake_11_geometry_texture_list_1;
extern Sint16 city_escape_sikake_11_geometry_polygons_1[202];
extern CnkNormalStream34 city_escape_sikake_11_geometry_vertices_1;
extern NJS_CNK_MODEL city_escape_sikake_11_geometry_chunk_model_1;
extern NJS_TEXNAME city_escape_sikake_11_geometry_texture_list_2_names[1];
extern NJS_TEXLIST city_escape_sikake_11_geometry_texture_list_2;
extern Sint16 city_escape_sikake_11_geometry_polygons_2[88];
extern CnkNormalStream24 city_escape_sikake_11_geometry_vertices_2;
extern NJS_CNK_MODEL city_escape_sikake_11_geometry_chunk_model_2;
extern NJS_POINT3 city_escape_sikake_11_geometry_vertex_arrays_1_components[24];
extern NJS_VECTOR city_escape_sikake_11_geometry_vertex_arrays_2_components[24];
extern GJS_ARRAY city_escape_sikake_11_geometry_vertex_arrays[3];
extern GJS_MATERIAL city_escape_sikake_11_geometry_meshes_1_materials[7];
extern Uint8 city_escape_sikake_11_geometry_meshes_1_display_list[160];
extern GJS_MESHSET city_escape_sikake_11_geometry_meshes[1];
extern GJS_MODEL city_escape_sikake_11_geometry_model;
extern NJS_MATERIAL city_escape_sikake_11_geometry_ninja_materials[1];
extern Sint16 city_escape_sikake_11_geometry_object_model_meshes_1_indices[22];
extern NJS_MESHSET_GC24 city_escape_sikake_11_geometry_object_model_meshes[1];
extern NJS_POINT3 city_escape_sikake_11_geometry_object_model_points[8];
extern NJS_VECTOR city_escape_sikake_11_geometry_object_model_normals[8];
extern NJS_MODEL city_escape_sikake_11_geometry_object_model;
extern NJS_OBJECT city_escape_sikake_11_geometry_object;
extern char city_escape_sikake_11_64_label_2[13];
extern NJS_TEXNAME city_escape_sikake_11_geometry_texture_list_3_names[1];
extern NJS_TEXLIST city_escape_sikake_11_geometry_texture_list_3;
extern Sint16 city_escape_sikake_11_geometry_polygons_3[302];
extern CnkDiffuseStream36 city_escape_sikake_11_geometry_vertices_3;
extern NJS_CNK_MODEL city_escape_sikake_11_geometry_chunk_model_3;
extern Sint16 city_escape_sikake_11_geometry_polygons_4[16];
extern CnkDiffuseStream4 city_escape_sikake_11_geometry_vertices_4;
extern NJS_CNK_MODEL city_escape_sikake_11_geometry_chunk_model_4;

char city_escape_sikake_01_128_label_3[14] __attribute__((aligned(4))) = "sikake_01_128";

char city_escape_sikake_04_64_label_2[13] __attribute__((aligned(4))) = "sikake_04_64";

NJS_TEXNAME city_escape_sikake_11_geometry_texture_list_1_names[2] = {
#include "assets/stg13D/city_escape_sikake_11_geometry_texture_list_1_names.inc"
    { city_escape_sikake_11_geometry_texture_list_1_names_fields_0(city_escape_sikake_01_128_label_3) },
    { city_escape_sikake_11_geometry_texture_list_1_names_fields_1(city_escape_sikake_04_64_label_2) },
};

NJS_TEXLIST city_escape_sikake_11_geometry_texture_list_1 = {
#include "assets/stg13D/city_escape_sikake_11_geometry_texture_list_1.inc"
    city_escape_sikake_11_geometry_texture_list_1_fields_0(city_escape_sikake_11_geometry_texture_list_1_names)
};

Sint16 city_escape_sikake_11_geometry_polygons_1[202] = {
ASSET_city_escape_sikake_11_geometry_polygons_1
};

CnkNormalStream34 city_escape_sikake_11_geometry_vertices_1 = {
ASSET_city_escape_sikake_11_geometry_vertices_1
};

NJS_CNK_MODEL city_escape_sikake_11_geometry_chunk_model_1 = {
#include "assets/stg13D/city_escape_sikake_11_geometry_chunk_model_1.inc"
    city_escape_sikake_11_geometry_chunk_model_1_fields_0((Sint32*)&city_escape_sikake_11_geometry_vertices_1, city_escape_sikake_11_geometry_polygons_1)
};

NJS_TEXNAME city_escape_sikake_11_geometry_texture_list_2_names[1] = {
#include "assets/stg13D/city_escape_sikake_11_geometry_texture_list_2_names.inc"
    { city_escape_sikake_11_geometry_texture_list_2_names_fields_0(city_escape_sikake_04_64_label_2) },
};

NJS_TEXLIST city_escape_sikake_11_geometry_texture_list_2 = {
#include "assets/stg13D/city_escape_sikake_11_geometry_texture_list_2.inc"
    city_escape_sikake_11_geometry_texture_list_2_fields_0(city_escape_sikake_11_geometry_texture_list_2_names)
};

Sint16 city_escape_sikake_11_geometry_polygons_2[88] = {
ASSET_city_escape_sikake_11_geometry_polygons_2
};

CnkNormalStream24 city_escape_sikake_11_geometry_vertices_2 = {
ASSET_city_escape_sikake_11_geometry_vertices_2
};

NJS_CNK_MODEL city_escape_sikake_11_geometry_chunk_model_2 = {
#include "assets/stg13D/city_escape_sikake_11_geometry_chunk_model_2.inc"
    city_escape_sikake_11_geometry_chunk_model_2_fields_0((Sint32*)&city_escape_sikake_11_geometry_vertices_2, city_escape_sikake_11_geometry_polygons_2)
};

NJS_POINT3 city_escape_sikake_11_geometry_vertex_arrays_1_components[24] = {
ASSET_city_escape_sikake_11_geometry_vertex_arrays_1_components
};

NJS_VECTOR city_escape_sikake_11_geometry_vertex_arrays_2_components[24] = {
ASSET_city_escape_sikake_11_geometry_vertex_arrays_2_components
};

GJS_ARRAY city_escape_sikake_11_geometry_vertex_arrays[3] = {
#include "assets/stg13D/city_escape_sikake_11_geometry_vertex_arrays.inc"
    { city_escape_sikake_11_geometry_vertex_arrays_fields_0(city_escape_sikake_11_geometry_vertex_arrays_1_components) },
    { city_escape_sikake_11_geometry_vertex_arrays_fields_1(city_escape_sikake_11_geometry_vertex_arrays_2_components) },
    { city_escape_sikake_11_geometry_vertex_arrays_fields_2(NULL) },
};

GJS_MATERIAL city_escape_sikake_11_geometry_meshes_1_materials[7] = {
ASSET_city_escape_sikake_11_geometry_meshes_1_materials
};

Uint8 city_escape_sikake_11_geometry_meshes_1_display_list[160] __attribute__((aligned(32))) = {
ASSET_city_escape_sikake_11_geometry_meshes_1_display_list
};

GJS_MESHSET city_escape_sikake_11_geometry_meshes[1] = {
#include "assets/stg13D/city_escape_sikake_11_geometry_meshes.inc"
    { city_escape_sikake_11_geometry_meshes_fields_0(city_escape_sikake_11_geometry_meshes_1_materials, city_escape_sikake_11_geometry_meshes_1_display_list) },
};

GJS_MODEL city_escape_sikake_11_geometry_model = {
#include "assets/stg13D/city_escape_sikake_11_geometry_model.inc"
    city_escape_sikake_11_geometry_model_fields_0(city_escape_sikake_11_geometry_vertex_arrays, NULL, city_escape_sikake_11_geometry_meshes, NULL)
};

NJS_MATERIAL city_escape_sikake_11_geometry_ninja_materials[1] = {
ASSET_city_escape_sikake_11_geometry_ninja_materials
};

Sint16 city_escape_sikake_11_geometry_object_model_meshes_1_indices[22] = {
ASSET_city_escape_sikake_11_geometry_object_model_meshes_1_indices
};

NJS_MESHSET_GC24 city_escape_sikake_11_geometry_object_model_meshes[1] = {
#include "assets/stg13D/city_escape_sikake_11_geometry_object_model_meshes.inc"
    { city_escape_sikake_11_geometry_object_model_meshes_fields_0(city_escape_sikake_11_geometry_object_model_meshes_1_indices, NULL, NULL, NULL, NULL) },
};

NJS_POINT3 city_escape_sikake_11_geometry_object_model_points[8] = {
ASSET_city_escape_sikake_11_geometry_object_model_points
};

NJS_VECTOR city_escape_sikake_11_geometry_object_model_normals[8] = {
ASSET_city_escape_sikake_11_geometry_object_model_normals
};

NJS_MODEL city_escape_sikake_11_geometry_object_model = {
#include "assets/stg13D/city_escape_sikake_11_geometry_object_model.inc"
    city_escape_sikake_11_geometry_object_model_fields_0(city_escape_sikake_11_geometry_object_model_points, city_escape_sikake_11_geometry_object_model_normals, (NJS_MESHSET*)&city_escape_sikake_11_geometry_object_model_meshes, city_escape_sikake_11_geometry_ninja_materials)
};

NJS_OBJECT city_escape_sikake_11_geometry_object = {
#include "assets/stg13D/city_escape_sikake_11_geometry_object.inc"
    city_escape_sikake_11_geometry_object_fields_0(&city_escape_sikake_11_geometry_object_model, NULL, NULL)
};

char city_escape_sikake_11_64_label_2[13] __attribute__((aligned(4))) = "sikake_11_64";

NJS_TEXNAME city_escape_sikake_11_geometry_texture_list_3_names[1] = {
#include "assets/stg13D/city_escape_sikake_11_geometry_texture_list_3_names.inc"
    { city_escape_sikake_11_geometry_texture_list_3_names_fields_0(city_escape_sikake_11_64_label_2) },
};

NJS_TEXLIST city_escape_sikake_11_geometry_texture_list_3 = {
#include "assets/stg13D/city_escape_sikake_11_geometry_texture_list_3.inc"
    city_escape_sikake_11_geometry_texture_list_3_fields_0(city_escape_sikake_11_geometry_texture_list_3_names)
};

Sint16 city_escape_sikake_11_geometry_polygons_3[302] = {
ASSET_city_escape_sikake_11_geometry_polygons_3
};

CnkDiffuseStream36 city_escape_sikake_11_geometry_vertices_3 = {
ASSET_city_escape_sikake_11_geometry_vertices_3
};

NJS_CNK_MODEL city_escape_sikake_11_geometry_chunk_model_3 = {
#include "assets/stg13D/city_escape_sikake_11_geometry_chunk_model_3.inc"
    city_escape_sikake_11_geometry_chunk_model_3_fields_0((Sint32*)&city_escape_sikake_11_geometry_vertices_3, city_escape_sikake_11_geometry_polygons_3)
};

Sint16 city_escape_sikake_11_geometry_polygons_4[16] = {
ASSET_city_escape_sikake_11_geometry_polygons_4
};

CnkDiffuseStream4 city_escape_sikake_11_geometry_vertices_4 = {
ASSET_city_escape_sikake_11_geometry_vertices_4
};

NJS_CNK_MODEL city_escape_sikake_11_geometry_chunk_model_4 = {
#include "assets/stg13D/city_escape_sikake_11_geometry_chunk_model_4.inc"
    city_escape_sikake_11_geometry_chunk_model_4_fields_0((Sint32*)&city_escape_sikake_11_geometry_vertices_4, city_escape_sikake_11_geometry_polygons_4)
};



#include <common/bunchin.h>

extern s32 city_escape_bunchin_use_compiled_model;
extern CCL_INFO city_escape_sikake_11_geometry_resource_payload[3];
extern f32 city_escape_bunchin_exec_float_half;
extern f32 city_escape_bunchin_gravity;
extern f32 city_escape_bunchin_fall_damping;
extern f32 city_escape_bunchin_bounce_damping;
extern f32 city_escape_bunchin_spring_strength;
extern f32 city_escape_bunchin_dust_density;
extern f32 city_escape_bunchin_dust_speed;
extern f32 city_escape_bunchin_exec_float_three;
extern u32 city_escape_bunchin_wait_frames;
extern u32 city_escape_bunchin_impact_volume;
extern u32 city_escape_bunchin_pulse_step;
extern BunchinModelBinding city_escape_sikake_11_geometry_word_data;
void InitStageShadowCapture(void *, s32);
void FreeStageShadowCapture(void *);
void AL_BeginShadowCapture(void *, NJS_POINT3 *, s32, s32, f32, f32);
void FinishStageShadowCapture(void *);
void DrawStageCapturedShadow(s32, NJS_POINT3 *, f32, void *);
void ObjectBunchin(task *);

extern NJS_TEXLIST DustTextureList;

BunchinModelBinding city_escape_sikake_11_geometry_word_data = { 1, &city_escape_sikake_11_geometry_texture_list_1, 0, NULL };

NJS_TEXLIST *city_escape_sikake_11_geometry_texture_lists[5] = {
#include "assets/stg13D/city_escape_sikake_11_geometry_texture_lists.inc"
    city_escape_sikake_11_geometry_texture_lists_fields_0(&city_escape_sikake_11_geometry_texture_list_2, &city_escape_sikake_11_geometry_texture_list_1, &DustTextureList, &city_escape_sikake_11_geometry_texture_list_3),
};

#include "common/bunchin.h"

Float city_escape_bunchin_exec_float_half = 0.5f;
Float city_escape_bunchin_gravity = 0.200000003f;
Float city_escape_bunchin_fall_damping = 0.991999984f;
Float city_escape_bunchin_bounce_damping = 0.985000014f;
Float city_escape_bunchin_spring_strength = 0.300000012f;

CCL_INFO city_escape_sikake_11_geometry_resource_payload[3] = {
    { 0, 0, 119, 0, 0x00000000u, { 0.0f, 0.0f, 0.0f }, 6.0f, 0.0f, 0.0f, 0.0f, 0, 0, 0 },
    { 0, 3, 112, -29, 0x00000400u, { 0.0f, 0.0f, 0.0f }, 20.0f, 7.5f, 20.0f, 0.0f, 0, 0, 0 },
    { 0, 3, 119, 0, 0x00000000u, { 0.0f, 0.0f, 0.0f }, 20.0f, 7.5f, 20.0f, 0.0f, 0, 0, 0 },
};

Float city_escape_bunchin_dust_density = 1.4f;

#include "common/point_in_oriented_box.h"

/** Falling crushers can cycle freely or respond to player proximity and stage switches. */
#include "common/bunchin.h"

typedef struct BunchinSurfaceDraw {
    NJS_CNK_MODEL *model;
    u32 color;
} BunchinSurfaceDraw;
size_assert(BunchinSurfaceDraw, 8);

BOOL PointInOrientedBox(const NJS_POINT3 *center, const NJS_POINT3 *point, Angle angle, f32 x,
                        f32 y, f32 z)
{
    NJS_POINT3 delta;

    delta.x = point->x - center->x;
    delta.y = point->y - center->y;
    delta.z = point->z - center->z;
    njPushMatrixEx();
    njUnitMatrix(0);
    njRotateY(0, -angle);
    njCalcVector(0, &delta, &delta);
    njPopMatrixEx();

    if (delta.x < x && delta.x > -x && delta.y < y && delta.y > -y && delta.z < z && delta.z > -z) {
        return 1;
    }
    return 0;
}


void ObjectBunchin(task *tp)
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
    InitStageShadowCapture(&BW(tp)->capture, 32);
    object = &BW(tp)->object;
    *object = city_escape_sikake_11_geometry_object;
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
    CCL_Init(tp, city_escape_sikake_11_geometry_resource_payload, 3, 4);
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
    FreeStageShadowCapture(&BW(tp)->capture);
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
        case 1: BW(tp)->height += city_escape_bunchin_exec_float_half;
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
            tp->work.f = -city_escape_bunchin_gravity + tp->work.f * city_escape_bunchin_fall_damping;
            if (BW(tp)->height < 0.0f)
            {
                BW(tp)->height = 0.0f;
                twp->smode = 3;
                EmitRectangularDust(&twp->pos, 0.5f * (40.0f * (1.0f + twp->scl.x)) - 5.0f, 0.5f * (40.0f * (1.0f + twp->scl.z)) - 5.0f, &twp->ang, city_escape_bunchin_exec_float_three, city_escape_bunchin_dust_density, city_escape_bunchin_dust_speed);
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
                SE_CallAtPoint(0x1004, 0, 0, (s16)city_escape_bunchin_impact_volume, &twp->pos);
            }
            else if (twp->cwp)
            {
                twp->cwp->info[1].attr &= ~0x10u;
                twp->cwp->info[2].attr &= ~0x10u;
                twp->cwp->info[1].center.y = 7.5f + BW(tp)->height;
                twp->cwp->info[2].center.y = (BW(tp)->playerOffsetY - 7.5f) - 1.0f;
            }
            break;
        case 3: tp->work.f = (-city_escape_bunchin_gravity + tp->work.f * city_escape_bunchin_bounce_damping) - BW(tp)->height * city_escape_bunchin_spring_strength;
            BW(tp)->height += tp->work.f;
            if (BW(tp)->height < 0.0f)
            {
                BW(tp)->height = 0.0f;
                twp->smode = 3;
                tp->work.f = 0.3f * fabsf(tp->work.f);
            }
            if (twp->wtimer > city_escape_bunchin_wait_frames)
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
    njSetTexture(&city_escape_sikake_11_geometry_texture_list_1);
    if (city_escape_bunchin_use_compiled_model) ds_DrawModelClip(city_escape_sikake_11_geometry_word_data.compiledModel);
    else njCnkCacheDrawModel(&city_escape_sikake_11_geometry_chunk_model_1);
    OffControl3D(0x2400);
    njScale(NULL, 1.0f + work->scl.x, 1.0f, 1.0f + work->scl.z);
    if (((work->ang.x & 3) != 3 && (work->ang.x & 3) != 2) || !GetStageSwitchState(work->ang.z & 255))
    {
        {
            u32 frame = sa2GameState.stageFrameCount;
            Angle angle = (Angle)(frame * city_escape_bunchin_pulse_step);
            f32 sine = njSin(angle);
            f32 wave = 0.5f + 0.5f * sine;
            upper.color = InterpolatePackedColors(0xFF101010, 0xFFFFFFFF, wave);
            njSetTexture(&city_escape_sikake_11_geometry_texture_list_3);
            upper.model = &city_escape_sikake_11_geometry_chunk_model_4;
            DrawChunkModelColorMultiply(upper.model, upper.color);
        }
        lower.color = InterpolatePackedColors(0xFF202020, 0xFFFFFFFF, CapturePeriodicScalar(30, 15, 5));
        lower.model = &city_escape_sikake_11_geometry_chunk_model_3;
        DrawChunkModelColorMultiply(lower.model, lower.color);
    }
    else
    {
        njSetTexture(&city_escape_sikake_11_geometry_texture_list_3);
        DrawChunkModelColorMultiply(&city_escape_sikake_11_geometry_chunk_model_4, 0xFF101010);
        DrawChunkModelColorMultiply(&city_escape_sikake_11_geometry_chunk_model_3, 0xFF202020);
    }
    OnControl3D(0x2400);
    njSetTexture(&city_escape_sikake_11_geometry_texture_list_2);
    njCnkCacheDrawModel(&city_escape_sikake_11_geometry_chunk_model_2);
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
        AL_BeginShadowCapture(capture, &twp->pos, 0, 0, captureScale, captureOffset);
    }
    njPushMatrix(NULL);
    njTranslateEx(&point);
    njRotateY(NULL, twp->ang.y);
    njSetTexture(&city_escape_sikake_11_geometry_texture_list_1);
    njScale(NULL, 1.0f + twp->scl.x, 1.0f, 1.0f + twp->scl.z);
    njSetTexture(&city_escape_sikake_11_geometry_texture_list_2);
    gjDrawModel(&city_escape_sikake_11_geometry_model);
    njPopMatrix(1);
    FinishStageShadowCapture(&BW(tp)->capture);
    DrawStageCapturedShadow(2, &twp->pos, 20.0f * radius, &BW(tp)->capture);
}












f32 city_escape_bunchin_dust_speed = 0.4f;
f32 city_escape_bunchin_exec_float_three = 3.0f;
u32 city_escape_bunchin_wait_frames = 50;
u32 city_escape_bunchin_impact_volume = 50;
u32 city_escape_bunchin_pulse_step = 0x900;
s32 city_escape_bunchin_use_compiled_model;
