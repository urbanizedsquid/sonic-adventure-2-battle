/** Plants, fences, lamps, and other City Escape placements with range-controlled resources. */
#include <sa2b_types.h>
/* Existing stage wrappers and shared proximity aggregation, canonical GC ABI. */
#include <samt/core.h>
#include <samt/sonic/task.h>
#include <samt/ninja/njmatrix.h>
#include <samt/ninja/njtexture.h>
#include <samt/ninja/gjmodel.h>
#include <stddef.h>
#include <samt/sonic/c_colli/ccl_info.h>
extern int32_t CheckRangeOut(task *);
typedef char proximity_abi[(sizeof(task) == 0x50 && sizeof(taskwk) == 0x30 && offsetof(task, disp) == 0x14 && offsetof(task, disp_dely) == 0x1C && offsetof(task, disp_sort) == 0x20 && offsetof(task, twp) == 0x34 && offsetof(task, work) == 0x4C && offsetof(taskwk, smode) == 1 && offsetof(taskwk, ang) == 8 && offsetof(taskwk, pos) == 0x14 && offsetof(taskwk, scl) == 0x20 && sizeof(NJS_POINT3) == 12 && sizeof(NJS_TEXLIST) == 8 && offsetof(GJS_OBJECT, model) == 4) ? 1 : -1];
extern int PlainObjectInit(task *, NJS_TEXLIST *, void *, CCL_INFO *, int, int);
extern s32 ObjectGCollision(task *, NJS_TEXLIST *, GJS_MODEL *, CCL_INFO *, int, const NJS_OBJECT *, int);
extern void late_DrawModel(GJS_MODEL *);
extern NJS_TEXLIST city_escape_scity_16_model_texture_list;
extern GJS_OBJECT city_escape_scity_16_model_geometry_object;
int city_escape_proximity_resources_signed_words;
task *city_escape_proximity_resources_task;
extern char city_escape_nocon_task_text[];
extern s32 GetPlayerTransformHistory(s32, s32, NJS_VECTOR *, Angle3 *);
extern float njDistanceP2P(const NJS_POINT3 *, const NJS_POINT3 *);
extern void CarryableObjectInit(task *, void *, void *, void *, s32);
extern void *city_escape_miu_11_model_runtime_pointer;
void ObjectLampDisp(task *);
void ObjectLampExec(task *);
void ObjectLampDest(task *);
void ObjectNoinpcolDisp(task *);
void ProximityActorUpdate(task *);
void ProximityActorDestroy(task *);
extern NJS_TEXLIST city_escape_city_surface_geometry_texture_list_1;
extern GJS_MODEL city_escape_city_surface_geometry_model_1;
void ObjectSblg(task *tp)
{
    PlainObjectInit(tp, &city_escape_city_surface_geometry_texture_list_1, &city_escape_city_surface_geometry_model_1, 0, 0, 4);
}

extern NJS_TEXLIST city_escape_city_surface_geometry_texture_list_2;
extern GJS_MODEL city_escape_city_surface_geometry_model_2;
extern NJS_OBJECT city_escape_city_surface_geometry_object;
void ObjectGreenB(task *tp)
{
    ObjectGCollision(tp, &city_escape_city_surface_geometry_texture_list_2, &city_escape_city_surface_geometry_model_2, 0, 0, &city_escape_city_surface_geometry_object, 4);
}

extern NJS_TEXLIST city_escape_city_surface_geometry_texture_list_3;
extern GJS_MODEL city_escape_city_surface_geometry_model_3;
void ObjectPalm(task *tp)
{
    PlainObjectInit(tp, &city_escape_city_surface_geometry_texture_list_3, &city_escape_city_surface_geometry_model_3, 0, 0, 4);
}

extern NJS_TEXLIST city_escape_city_surface_geometry_texture_list_4;
extern GJS_MODEL city_escape_city_surface_geometry_model_4;
void ObjectSlider(task *tp)
{
    PlainObjectInit(tp, &city_escape_city_surface_geometry_texture_list_4, &city_escape_city_surface_geometry_model_4, 0, 0, 4);
}

extern NJS_TEXLIST city_escape_city_surface_geometry_texture_list_5;
extern GJS_MODEL city_escape_city_surface_geometry_model_5;
void ObjectBar(task *tp)
{
    PlainObjectInit(tp, &city_escape_city_surface_geometry_texture_list_5, &city_escape_city_surface_geometry_model_5, 0, 0, 4);
}

extern NJS_TEXLIST city_escape_city_surface_geometry_texture_list_6;
extern GJS_MODEL city_escape_city_surface_geometry_model_6;
extern CCL_INFO city_escape_city_surface_geometry_collision_shapes_1[2];
void ObjectFences(task *tp)
{
    PlainObjectInit(tp, &city_escape_city_surface_geometry_texture_list_6, &city_escape_city_surface_geometry_model_6, city_escape_city_surface_geometry_collision_shapes_1, 2, 4);
}

extern NJS_TEXLIST city_escape_city_surface_geometry_texture_list_7;
extern GJS_MODEL city_escape_city_surface_geometry_model_7;
extern CCL_INFO city_escape_city_surface_geometry_collision_shapes_2[2];
void ObjectFencel(task *tp)
{
    PlainObjectInit(tp, &city_escape_city_surface_geometry_texture_list_7, &city_escape_city_surface_geometry_model_7, city_escape_city_surface_geometry_collision_shapes_2, 2, 4);
}

void ObjectLamp(task *tp)
{
    taskwk *work = tp->twp;
    if (!CheckRangeOut(tp))
    {
        tp->disp = ObjectLampDisp;
        tp->exec = ObjectLampExec;
        tp->dest = ObjectLampDest;
        work->mode = 0;
    }
}



void ObjectLampDest(task *tp)
{
}


void ObjectLampExec(task *tp)
{
    if (CheckRangeOut( tp ))
        return;
}


void ObjectLampDisp(task *tp)
{
    taskwk *work = tp->twp;
    njSetTexture(&city_escape_scity_16_model_texture_list);
    njPushMatrixEx();
    njTranslateEx(&work->pos);
    njRotateY(0, work->ang.y);
    late_DrawModel(city_escape_scity_16_model_geometry_object.model);
    njPopMatrix(1);
}

extern unsigned char playerJumpButtonHeld[];
extern unsigned char playerJumpButtonOff[];
extern unsigned char playerActionButtonHeld[];
extern unsigned char playerActionButtonOff[];
extern unsigned char playerJumpButtonPressed[];
extern unsigned char playerJumpButtonReleased[];
extern unsigned char playerActionButtonPressed[];
extern unsigned char playerActionButtonReleased[];
void NoconTask(task *tp)
/** Clears jump and action inputs for the selected players for this update. */
{
    if ( tp ->work.l & 1)
    {
        playerJumpButtonHeld[0] = 0;
        playerJumpButtonOff[0] = 0;
        playerActionButtonHeld[0] = 0;
        playerActionButtonOff[0] = 0;
        playerJumpButtonPressed[0] = 0;
        playerJumpButtonReleased[0] = 0;
        playerActionButtonPressed[0] = 0;
        playerActionButtonReleased[0] = 0;
    }
    if ( tp ->work.l & 2)
    {
        playerJumpButtonHeld[1] = 0;
        playerJumpButtonOff[1] = 0;
        playerActionButtonHeld[1] = 0;
        playerActionButtonOff[1] = 0;
        playerJumpButtonPressed[1] = 0;
        playerJumpButtonReleased[1] = 0;
        playerActionButtonPressed[1] = 0;
        playerActionButtonReleased[1] = 0;
    }
     tp ->work.l = 0;
}


void ProximityResourceManagerDestructor(task *tp)
{
    if (tp == city_escape_proximity_resources_task) city_escape_proximity_resources_task = 0;
}

void ObjectNoinpcol(task *tp)
{
    if (!CheckRangeOut(tp))
    {
        tp->disp = ObjectNoinpcolDisp;
        tp->exec = ProximityActorUpdate;
        tp->dest = ProximityActorDestroy;
        ++city_escape_proximity_resources_signed_words;
        if (!city_escape_proximity_resources_task)
        {
            city_escape_proximity_resources_task = CreateElementalTask(0, 0, NoconTask, city_escape_nocon_task_text);
            if (city_escape_proximity_resources_task)
            {
                city_escape_proximity_resources_task->dest = ProximityResourceManagerDestructor;
                city_escape_proximity_resources_task->work.l = 0;
            }
        }
    }
}

void ProximityActorDestroy(task *tp)
{
    --city_escape_proximity_resources_signed_words;
    if (city_escape_proximity_resources_task && city_escape_proximity_resources_signed_words < 0)
    {
        DestroyTask(city_escape_proximity_resources_task);
        city_escape_proximity_resources_task = 0;
    }
}

void ProximityActorUpdate(task *tp)
{
    taskwk *work = tp->twp;
    int mask;
    NJS_POINT3 first;
    NJS_POINT3 second;
    if (!CheckRangeOut(tp))
    {
        mask = 0;
        if (GetPlayerTransformHistory(0, 0, &first, 0) && njDistanceP2P(&first, &work->pos) < work->scl.x) mask |= 1;
        if (GetPlayerTransformHistory(1, 0, &second, 0) && njDistanceP2P(&second, &work->pos) < work->scl.x) mask |= 2;
        if (city_escape_proximity_resources_task) city_escape_proximity_resources_task->work.l |= mask;
    }
}



void ObjectNoinpcolDisp(task *tp)
{
}

extern NJS_TEXLIST city_escape_miu_11_model_texture_list;
extern GJS_MODEL city_escape_miu_11_model_geometry_model;
void ObjectPic(task *tp)
{
    CarryableObjectInit(tp, &city_escape_miu_11_model_texture_list, &city_escape_miu_11_model_geometry_model, city_escape_miu_11_model_runtime_pointer, 0x34);
}

#include "assets/stg13D/proximity_resources.inc"


#include "samt/core.h"
#include "sa2b_types.h"
#include "samt/ninja/njchunk.h"
#include "samt/ninja/njmotion.h"
#include "samt/ninja/gjmodel.h"
#include "samt/ninja/njbasic.h"
#include "samt/sonic/c_colli.h"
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

typedef struct {
    Uint16 type_matId;
    Uint16 nbMesh;
    Sint16 *meshes;
    Uint32 *attrs;
    NJS_VECTOR *normals;
    NJS_COLOR *vertcolor;
    NJS_TEX *vertuv;
} NJS_MESHSET_GC24;
typedef char CheckSize_NJS_MESHSET_GC24[(sizeof(NJS_MESHSET_GC24)==24)?1:-1];
extern char city_escape_ce64_ita002_label_2[12];
extern char city_escape_miu128_ce003_label_1[13];
extern char city_escape_miu128_ce004_label_1[13];
extern char city_escape_miu64_ce041_label_1[12];
extern NJS_TEXNAME city_escape_city_surface_geometry_texture_list_1_names[4];
extern NJS_TEXLIST city_escape_city_surface_geometry_texture_list_1;
extern NJS_POINT3 city_escape_city_surface_geometry_model_1_vertex_arrays_1_components[52];
extern Uint32 city_escape_city_surface_geometry_model_1_vertex_arrays_2_components[52];
extern NJS_TEX city_escape_city_surface_geometry_model_1_vertex_arrays_3_components[56];
extern GJS_ARRAY city_escape_city_surface_geometry_model_1_vertex_arrays[4];
extern GJS_MATERIAL city_escape_city_surface_geometry_meshes_1_1_materials[10];
extern GJS_MATERIAL city_escape_city_surface_geometry_meshes_1_2_materials[1];
extern GJS_MATERIAL city_escape_city_surface_geometry_meshes_1_3_materials[1];
extern GJS_MATERIAL city_escape_city_surface_geometry_meshes_1_4_materials[1];
extern Uint8 city_escape_city_surface_geometry_meshes_1_1_display_list[128];
extern Uint8 city_escape_city_surface_geometry_meshes_1_2_display_list[96];
extern Uint8 city_escape_city_surface_geometry_meshes_1_3_display_list[32];
extern Uint8 city_escape_city_surface_geometry_meshes_1_4_display_list[32];
extern GJS_MESHSET city_escape_city_surface_geometry_meshes_1[4];
extern GJS_MODEL city_escape_city_surface_geometry_model_1;
extern char city_escape_miu64_ce037_label_1[12];
extern char city_escape_scity128_3_label_2[11];
extern NJS_TEXNAME city_escape_city_surface_geometry_texture_list_2_names[2];
extern NJS_TEXLIST city_escape_city_surface_geometry_texture_list_2;
extern NJS_POINT3 city_escape_city_surface_geometry_model_2_vertex_arrays_1_components[56];
extern Uint32 city_escape_city_surface_geometry_model_2_vertex_arrays_2_components[56];
extern NJS_TEX city_escape_city_surface_geometry_model_2_vertex_arrays_3_components[126];
extern GJS_ARRAY city_escape_city_surface_geometry_model_2_vertex_arrays[4];
extern GJS_MATERIAL city_escape_city_surface_geometry_meshes_2_1_materials[10];
extern GJS_MATERIAL city_escape_city_surface_geometry_meshes_2_2_materials[1];
extern Uint8 city_escape_city_surface_geometry_meshes_2_1_display_list[160];
extern Uint8 city_escape_city_surface_geometry_meshes_2_2_display_list[352];
extern GJS_MESHSET city_escape_city_surface_geometry_meshes_2[2];
extern GJS_MODEL city_escape_city_surface_geometry_model_2;
extern NJS_MATERIAL city_escape_city_surface_geometry_ninja_materials[1];
extern Sint16 city_escape_city_surface_geometry_object_model_meshes_1_indices[34];
extern NJS_MESHSET_GC24 city_escape_city_surface_geometry_object_model_meshes[1];
extern NJS_POINT3 city_escape_city_surface_geometry_object_model_points[12];
extern NJS_VECTOR city_escape_city_surface_geometry_object_model_normals[12];
extern NJS_MODEL city_escape_city_surface_geometry_object_model;
extern NJS_OBJECT city_escape_city_surface_geometry_object;
extern char city_escape_miu128_ce001_label_2[13];
extern char city_escape_miu32_ce015_label_1[12];
extern NJS_TEXNAME city_escape_city_surface_geometry_texture_list_3_names[2];
extern NJS_TEXLIST city_escape_city_surface_geometry_texture_list_3;
extern NJS_POINT3 city_escape_city_surface_geometry_model_3_vertex_arrays_1_components[94];
extern Uint32 city_escape_city_surface_geometry_model_3_vertex_arrays_2_components[94];
extern NJS_TEX city_escape_city_surface_geometry_model_3_vertex_arrays_3_components[135];
extern GJS_ARRAY city_escape_city_surface_geometry_model_3_vertex_arrays[4];
extern GJS_MATERIAL city_escape_city_surface_geometry_meshes_3_1_materials[10];
extern Uint8 city_escape_city_surface_geometry_meshes_3_1_display_list[64];
extern GJS_MESHSET city_escape_city_surface_geometry_meshes_3[1];
extern GJS_MATERIAL city_escape_city_surface_geometry_meshes_4_1_materials[10];
extern Uint8 city_escape_city_surface_geometry_meshes_4_1_display_list[480];
extern GJS_MESHSET city_escape_city_surface_geometry_meshes_4[1];
extern GJS_MODEL city_escape_city_surface_geometry_model_3;
extern char city_escape_miu128_ce002_label_3[13];
extern char city_escape_miu64_ce003_label_2[12];
extern char city_escape_miu64_ce039_label_1[12];
extern char city_escape_miu64_ce048_label_1[12];
extern char city_escape_miu64_ce049_label_2[12];
extern NJS_TEXNAME city_escape_city_surface_geometry_texture_list_4_names[6];
extern NJS_TEXLIST city_escape_city_surface_geometry_texture_list_4;
extern NJS_POINT3 city_escape_city_surface_geometry_model_4_vertex_arrays_1_components[52];
extern Uint32 city_escape_city_surface_geometry_model_4_vertex_arrays_2_components[52];
extern NJS_TEX city_escape_city_surface_geometry_model_4_vertex_arrays_3_components[54];
extern GJS_ARRAY city_escape_city_surface_geometry_model_4_vertex_arrays[4];
extern GJS_MATERIAL city_escape_city_surface_geometry_meshes_5_1_materials[10];
extern GJS_MATERIAL city_escape_city_surface_geometry_meshes_5_2_materials[1];
extern GJS_MATERIAL city_escape_city_surface_geometry_meshes_5_3_materials[1];
extern GJS_MATERIAL city_escape_city_surface_geometry_meshes_5_4_materials[1];
extern GJS_MATERIAL city_escape_city_surface_geometry_meshes_5_5_materials[1];
extern Uint8 city_escape_city_surface_geometry_meshes_5_1_display_list[32];
extern Uint8 city_escape_city_surface_geometry_meshes_5_2_display_list[96];
extern Uint8 city_escape_city_surface_geometry_meshes_5_3_display_list[64];
extern Uint8 city_escape_city_surface_geometry_meshes_5_4_display_list[64];
extern Uint8 city_escape_city_surface_geometry_meshes_5_5_display_list[32];
extern GJS_MESHSET city_escape_city_surface_geometry_meshes_5[5];
extern GJS_MATERIAL city_escape_city_surface_geometry_meshes_6_1_materials[10];
extern Uint8 city_escape_city_surface_geometry_meshes_6_1_display_list[32];
extern GJS_MESHSET city_escape_city_surface_geometry_meshes_6[1];
extern GJS_MODEL city_escape_city_surface_geometry_model_4;
extern char city_escape_scity32_14_label_2[11];
extern NJS_TEXNAME city_escape_city_surface_geometry_texture_list_5_names[1];
extern NJS_TEXLIST city_escape_city_surface_geometry_texture_list_5;
extern NJS_POINT3 city_escape_city_surface_geometry_model_5_vertex_arrays_1_components[10];
extern Uint32 city_escape_city_surface_geometry_model_5_vertex_arrays_2_components[10];
extern NJS_TEX city_escape_city_surface_geometry_model_5_vertex_arrays_3_components[14];
extern GJS_ARRAY city_escape_city_surface_geometry_model_5_vertex_arrays[4];
extern GJS_MATERIAL city_escape_city_surface_geometry_meshes_7_1_materials[10];
extern Uint8 city_escape_city_surface_geometry_meshes_7_1_display_list[64];
extern GJS_MESHSET city_escape_city_surface_geometry_meshes_7[1];
extern GJS_MODEL city_escape_city_surface_geometry_model_5;
extern NJS_TEXNAME city_escape_city_surface_geometry_texture_list_6_names[1];
extern NJS_TEXLIST city_escape_city_surface_geometry_texture_list_6;
extern NJS_POINT3 city_escape_city_surface_geometry_model_6_vertex_arrays_1_components[69];
extern Uint32 city_escape_city_surface_geometry_model_6_vertex_arrays_2_components[69];
extern NJS_TEX city_escape_city_surface_geometry_model_6_vertex_arrays_3_components[96];
extern GJS_ARRAY city_escape_city_surface_geometry_model_6_vertex_arrays[4];
extern GJS_MATERIAL city_escape_city_surface_geometry_meshes_8_1_materials[10];
extern Uint8 city_escape_city_surface_geometry_meshes_8_1_display_list[416];
extern GJS_MESHSET city_escape_city_surface_geometry_meshes_8[1];
extern GJS_MODEL city_escape_city_surface_geometry_model_6;
extern NJS_TEXNAME city_escape_city_surface_geometry_texture_list_7_names[1];
extern NJS_TEXLIST city_escape_city_surface_geometry_texture_list_7;
extern NJS_POINT3 city_escape_city_surface_geometry_model_7_vertex_arrays_1_components[111];
extern Uint32 city_escape_city_surface_geometry_model_7_vertex_arrays_2_components[111];
extern NJS_TEX city_escape_city_surface_geometry_model_7_vertex_arrays_3_components[156];
extern GJS_ARRAY city_escape_city_surface_geometry_model_7_vertex_arrays[4];
extern GJS_MATERIAL city_escape_city_surface_geometry_meshes_9_1_materials[10];
extern Uint8 city_escape_city_surface_geometry_meshes_9_1_display_list[672];
extern GJS_MESHSET city_escape_city_surface_geometry_meshes_9[1];
extern GJS_MODEL city_escape_city_surface_geometry_model_7;

char city_escape_ce64_ita002_label_2[12] __attribute__((aligned(4))) = "ce64_ita002";

char city_escape_miu128_ce003_label_1[13] __attribute__((aligned(4))) = "miu128_ce003";

char city_escape_miu128_ce004_label_1[13] __attribute__((aligned(4))) = "miu128_ce004";

char city_escape_miu64_ce041_label_1[12] __attribute__((aligned(4))) = "miu64_ce041";

NJS_TEXNAME city_escape_city_surface_geometry_texture_list_1_names[4] = {
#include "assets/stg13D/city_escape_city_surface_geometry_texture_list_1_names.inc"
    { city_escape_city_surface_geometry_texture_list_1_names_fields_0(city_escape_ce64_ita002_label_2) },
    { city_escape_city_surface_geometry_texture_list_1_names_fields_1(city_escape_miu128_ce003_label_1) },
    { city_escape_city_surface_geometry_texture_list_1_names_fields_2(city_escape_miu128_ce004_label_1) },
    { city_escape_city_surface_geometry_texture_list_1_names_fields_3(city_escape_miu64_ce041_label_1) },
};

NJS_TEXLIST city_escape_city_surface_geometry_texture_list_1 = {
#include "assets/stg13D/city_escape_city_surface_geometry_texture_list_1.inc"
    city_escape_city_surface_geometry_texture_list_1_fields_0(city_escape_city_surface_geometry_texture_list_1_names)
};

NJS_POINT3 city_escape_city_surface_geometry_model_1_vertex_arrays_1_components[52] = {
ASSET_city_escape_city_surface_geometry_model_1_vertex_arrays_1_components
};

Uint32 city_escape_city_surface_geometry_model_1_vertex_arrays_2_components[52] = {
ASSET_city_escape_city_surface_geometry_model_1_vertex_arrays_2_components
};

NJS_TEX city_escape_city_surface_geometry_model_1_vertex_arrays_3_components[56] = {
ASSET_city_escape_city_surface_geometry_model_1_vertex_arrays_3_components
};

GJS_ARRAY city_escape_city_surface_geometry_model_1_vertex_arrays[4] = {
#include "assets/stg13D/city_escape_city_surface_geometry_model_1_vertex_arrays.inc"
    { city_escape_city_surface_geometry_model_1_vertex_arrays_fields_0(city_escape_city_surface_geometry_model_1_vertex_arrays_1_components) },
    { city_escape_city_surface_geometry_model_1_vertex_arrays_fields_1(city_escape_city_surface_geometry_model_1_vertex_arrays_2_components) },
    { city_escape_city_surface_geometry_model_1_vertex_arrays_fields_2(city_escape_city_surface_geometry_model_1_vertex_arrays_3_components) },
    { city_escape_city_surface_geometry_model_1_vertex_arrays_fields_3(NULL) },
};

GJS_MATERIAL city_escape_city_surface_geometry_meshes_1_1_materials[10] = {
ASSET_city_escape_city_surface_geometry_meshes_1_1_materials
};

GJS_MATERIAL city_escape_city_surface_geometry_meshes_1_2_materials[1] = {
ASSET_city_escape_city_surface_geometry_meshes_1_2_materials
};

GJS_MATERIAL city_escape_city_surface_geometry_meshes_1_3_materials[1] = {
ASSET_city_escape_city_surface_geometry_meshes_1_3_materials
};

GJS_MATERIAL city_escape_city_surface_geometry_meshes_1_4_materials[1] = {
ASSET_city_escape_city_surface_geometry_meshes_1_4_materials
};

Uint8 city_escape_city_surface_geometry_meshes_1_1_display_list[128] __attribute__((aligned(32))) = {
ASSET_city_escape_city_surface_geometry_meshes_1_1_display_list
};

Uint8 city_escape_city_surface_geometry_meshes_1_2_display_list[96] __attribute__((aligned(32))) = {
ASSET_city_escape_city_surface_geometry_meshes_1_2_display_list
};

Uint8 city_escape_city_surface_geometry_meshes_1_3_display_list[32] __attribute__((aligned(32))) = {
ASSET_city_escape_city_surface_geometry_meshes_1_3_display_list
};

Uint8 city_escape_city_surface_geometry_meshes_1_4_display_list[32] __attribute__((aligned(32))) = {
ASSET_city_escape_city_surface_geometry_meshes_1_4_display_list
};

GJS_MESHSET city_escape_city_surface_geometry_meshes_1[4] = {
#include "assets/stg13D/city_escape_city_surface_geometry_meshes_1.inc"
    { city_escape_city_surface_geometry_meshes_1_fields_0(city_escape_city_surface_geometry_meshes_1_1_materials, city_escape_city_surface_geometry_meshes_1_1_display_list) },
    { city_escape_city_surface_geometry_meshes_1_fields_1(city_escape_city_surface_geometry_meshes_1_2_materials, city_escape_city_surface_geometry_meshes_1_2_display_list) },
    { city_escape_city_surface_geometry_meshes_1_fields_2(city_escape_city_surface_geometry_meshes_1_3_materials, city_escape_city_surface_geometry_meshes_1_3_display_list) },
    { city_escape_city_surface_geometry_meshes_1_fields_3(city_escape_city_surface_geometry_meshes_1_4_materials, city_escape_city_surface_geometry_meshes_1_4_display_list) },
};

GJS_MODEL city_escape_city_surface_geometry_model_1 = {
#include "assets/stg13D/city_escape_city_surface_geometry_model_1.inc"
    city_escape_city_surface_geometry_model_1_fields_0(city_escape_city_surface_geometry_model_1_vertex_arrays, NULL, city_escape_city_surface_geometry_meshes_1, NULL)
};

char city_escape_miu64_ce037_label_1[12] __attribute__((aligned(4))) = "miu64_ce037";

char city_escape_scity128_3_label_2[11] __attribute__((aligned(4))) = "scity128_3";

NJS_TEXNAME city_escape_city_surface_geometry_texture_list_2_names[2] = {
#include "assets/stg13D/city_escape_city_surface_geometry_texture_list_2_names.inc"
    { city_escape_city_surface_geometry_texture_list_2_names_fields_0(city_escape_miu64_ce037_label_1) },
    { city_escape_city_surface_geometry_texture_list_2_names_fields_1(city_escape_scity128_3_label_2) },
};

NJS_TEXLIST city_escape_city_surface_geometry_texture_list_2 = {
#include "assets/stg13D/city_escape_city_surface_geometry_texture_list_2.inc"
    city_escape_city_surface_geometry_texture_list_2_fields_0(city_escape_city_surface_geometry_texture_list_2_names)
};

NJS_POINT3 city_escape_city_surface_geometry_model_2_vertex_arrays_1_components[56] = {
ASSET_city_escape_city_surface_geometry_model_2_vertex_arrays_1_components
};

Uint32 city_escape_city_surface_geometry_model_2_vertex_arrays_2_components[56] = {
ASSET_city_escape_city_surface_geometry_model_2_vertex_arrays_2_components
};

NJS_TEX city_escape_city_surface_geometry_model_2_vertex_arrays_3_components[126] = {
ASSET_city_escape_city_surface_geometry_model_2_vertex_arrays_3_components
};

GJS_ARRAY city_escape_city_surface_geometry_model_2_vertex_arrays[4] = {
#include "assets/stg13D/city_escape_city_surface_geometry_model_2_vertex_arrays.inc"
    { city_escape_city_surface_geometry_model_2_vertex_arrays_fields_0(city_escape_city_surface_geometry_model_2_vertex_arrays_1_components) },
    { city_escape_city_surface_geometry_model_2_vertex_arrays_fields_1(city_escape_city_surface_geometry_model_2_vertex_arrays_2_components) },
    { city_escape_city_surface_geometry_model_2_vertex_arrays_fields_2(city_escape_city_surface_geometry_model_2_vertex_arrays_3_components) },
    { city_escape_city_surface_geometry_model_2_vertex_arrays_fields_3(NULL) },
};

GJS_MATERIAL city_escape_city_surface_geometry_meshes_2_1_materials[10] = {
ASSET_city_escape_city_surface_geometry_meshes_2_1_materials
};

GJS_MATERIAL city_escape_city_surface_geometry_meshes_2_2_materials[1] = {
ASSET_city_escape_city_surface_geometry_meshes_2_2_materials
};

Uint8 city_escape_city_surface_geometry_meshes_2_1_display_list[160] __attribute__((aligned(32))) = {
ASSET_city_escape_city_surface_geometry_meshes_2_1_display_list
};

Uint8 city_escape_city_surface_geometry_meshes_2_2_display_list[352] __attribute__((aligned(32))) = {
ASSET_city_escape_city_surface_geometry_meshes_2_2_display_list
};

GJS_MESHSET city_escape_city_surface_geometry_meshes_2[2] = {
#include "assets/stg13D/city_escape_city_surface_geometry_meshes_2.inc"
    { city_escape_city_surface_geometry_meshes_2_fields_0(city_escape_city_surface_geometry_meshes_2_1_materials, city_escape_city_surface_geometry_meshes_2_1_display_list) },
    { city_escape_city_surface_geometry_meshes_2_fields_1(city_escape_city_surface_geometry_meshes_2_2_materials, city_escape_city_surface_geometry_meshes_2_2_display_list) },
};

GJS_MODEL city_escape_city_surface_geometry_model_2 = {
#include "assets/stg13D/city_escape_city_surface_geometry_model_2.inc"
    city_escape_city_surface_geometry_model_2_fields_0(city_escape_city_surface_geometry_model_2_vertex_arrays, NULL, city_escape_city_surface_geometry_meshes_2, NULL)
};

NJS_MATERIAL city_escape_city_surface_geometry_ninja_materials[1] = {
ASSET_city_escape_city_surface_geometry_ninja_materials
};

Sint16 city_escape_city_surface_geometry_object_model_meshes_1_indices[34] = {
ASSET_city_escape_city_surface_geometry_object_model_meshes_1_indices
};

NJS_MESHSET_GC24 city_escape_city_surface_geometry_object_model_meshes[1] = {
#include "assets/stg13D/city_escape_city_surface_geometry_object_model_meshes.inc"
    { city_escape_city_surface_geometry_object_model_meshes_fields_0(city_escape_city_surface_geometry_object_model_meshes_1_indices, NULL, NULL, NULL, NULL) },
};

NJS_POINT3 city_escape_city_surface_geometry_object_model_points[12] = {
ASSET_city_escape_city_surface_geometry_object_model_points
};

NJS_VECTOR city_escape_city_surface_geometry_object_model_normals[12] = {
ASSET_city_escape_city_surface_geometry_object_model_normals
};

NJS_MODEL city_escape_city_surface_geometry_object_model = {
#include "assets/stg13D/city_escape_city_surface_geometry_object_model.inc"
    city_escape_city_surface_geometry_object_model_fields_0(city_escape_city_surface_geometry_object_model_points, city_escape_city_surface_geometry_object_model_normals, (NJS_MESHSET*)&city_escape_city_surface_geometry_object_model_meshes, city_escape_city_surface_geometry_ninja_materials)
};

NJS_OBJECT city_escape_city_surface_geometry_object = {
#include "assets/stg13D/city_escape_city_surface_geometry_object.inc"
    city_escape_city_surface_geometry_object_fields_0(&city_escape_city_surface_geometry_object_model, NULL, NULL)
};

char city_escape_miu128_ce001_label_2[13] __attribute__((aligned(4))) = "miu128_ce001";

char city_escape_miu32_ce015_label_1[12] __attribute__((aligned(4))) = "miu32_ce015";

NJS_TEXNAME city_escape_city_surface_geometry_texture_list_3_names[2] = {
#include "assets/stg13D/city_escape_city_surface_geometry_texture_list_3_names.inc"
    { city_escape_city_surface_geometry_texture_list_3_names_fields_0(city_escape_miu128_ce001_label_2) },
    { city_escape_city_surface_geometry_texture_list_3_names_fields_1(city_escape_miu32_ce015_label_1) },
};

NJS_TEXLIST city_escape_city_surface_geometry_texture_list_3 = {
#include "assets/stg13D/city_escape_city_surface_geometry_texture_list_3.inc"
    city_escape_city_surface_geometry_texture_list_3_fields_0(city_escape_city_surface_geometry_texture_list_3_names)
};

NJS_POINT3 city_escape_city_surface_geometry_model_3_vertex_arrays_1_components[94] = {
ASSET_city_escape_city_surface_geometry_model_3_vertex_arrays_1_components
};

Uint32 city_escape_city_surface_geometry_model_3_vertex_arrays_2_components[94] = {
ASSET_city_escape_city_surface_geometry_model_3_vertex_arrays_2_components
};

NJS_TEX city_escape_city_surface_geometry_model_3_vertex_arrays_3_components[135] = {
ASSET_city_escape_city_surface_geometry_model_3_vertex_arrays_3_components
};

GJS_ARRAY city_escape_city_surface_geometry_model_3_vertex_arrays[4] = {
#include "assets/stg13D/city_escape_city_surface_geometry_model_3_vertex_arrays.inc"
    { city_escape_city_surface_geometry_model_3_vertex_arrays_fields_0(city_escape_city_surface_geometry_model_3_vertex_arrays_1_components) },
    { city_escape_city_surface_geometry_model_3_vertex_arrays_fields_1(city_escape_city_surface_geometry_model_3_vertex_arrays_2_components) },
    { city_escape_city_surface_geometry_model_3_vertex_arrays_fields_2(city_escape_city_surface_geometry_model_3_vertex_arrays_3_components) },
    { city_escape_city_surface_geometry_model_3_vertex_arrays_fields_3(NULL) },
};

GJS_MATERIAL city_escape_city_surface_geometry_meshes_3_1_materials[10] = {
ASSET_city_escape_city_surface_geometry_meshes_3_1_materials
};

Uint8 city_escape_city_surface_geometry_meshes_3_1_display_list[64] __attribute__((aligned(32))) = {
ASSET_city_escape_city_surface_geometry_meshes_3_1_display_list
};

GJS_MESHSET city_escape_city_surface_geometry_meshes_3[1] = {
#include "assets/stg13D/city_escape_city_surface_geometry_meshes_3.inc"
    { city_escape_city_surface_geometry_meshes_3_fields_0(city_escape_city_surface_geometry_meshes_3_1_materials, city_escape_city_surface_geometry_meshes_3_1_display_list) },
};

GJS_MATERIAL city_escape_city_surface_geometry_meshes_4_1_materials[10] = {
ASSET_city_escape_city_surface_geometry_meshes_4_1_materials
};

Uint8 city_escape_city_surface_geometry_meshes_4_1_display_list[480] __attribute__((aligned(32))) = {
ASSET_city_escape_city_surface_geometry_meshes_4_1_display_list
};

GJS_MESHSET city_escape_city_surface_geometry_meshes_4[1] = {
#include "assets/stg13D/city_escape_city_surface_geometry_meshes_4.inc"
    { city_escape_city_surface_geometry_meshes_4_fields_0(city_escape_city_surface_geometry_meshes_4_1_materials, city_escape_city_surface_geometry_meshes_4_1_display_list) },
};

GJS_MODEL city_escape_city_surface_geometry_model_3 = {
#include "assets/stg13D/city_escape_city_surface_geometry_model_3.inc"
    city_escape_city_surface_geometry_model_3_fields_0(city_escape_city_surface_geometry_model_3_vertex_arrays, NULL, city_escape_city_surface_geometry_meshes_3, city_escape_city_surface_geometry_meshes_4)
};

char city_escape_miu128_ce002_label_3[13] __attribute__((aligned(4))) = "miu128_ce002";

char city_escape_miu64_ce003_label_2[12] __attribute__((aligned(4))) = "miu64_ce003";

char city_escape_miu64_ce039_label_1[12] __attribute__((aligned(4))) = "miu64_ce039";

char city_escape_miu64_ce048_label_1[12] __attribute__((aligned(4))) = "miu64_ce048";

char city_escape_miu64_ce049_label_2[12] __attribute__((aligned(4))) = "miu64_ce049";

NJS_TEXNAME city_escape_city_surface_geometry_texture_list_4_names[6] = {
#include "assets/stg13D/city_escape_city_surface_geometry_texture_list_4_names.inc"
    { city_escape_city_surface_geometry_texture_list_4_names_fields_0(city_escape_ce64_ita002_label_2) },
    { city_escape_city_surface_geometry_texture_list_4_names_fields_1(city_escape_miu128_ce002_label_3) },
    { city_escape_city_surface_geometry_texture_list_4_names_fields_2(city_escape_miu64_ce003_label_2) },
    { city_escape_city_surface_geometry_texture_list_4_names_fields_3(city_escape_miu64_ce039_label_1) },
    { city_escape_city_surface_geometry_texture_list_4_names_fields_4(city_escape_miu64_ce048_label_1) },
    { city_escape_city_surface_geometry_texture_list_4_names_fields_5(city_escape_miu64_ce049_label_2) },
};

NJS_TEXLIST city_escape_city_surface_geometry_texture_list_4 = {
#include "assets/stg13D/city_escape_city_surface_geometry_texture_list_4.inc"
    city_escape_city_surface_geometry_texture_list_4_fields_0(city_escape_city_surface_geometry_texture_list_4_names)
};

NJS_POINT3 city_escape_city_surface_geometry_model_4_vertex_arrays_1_components[52] = {
ASSET_city_escape_city_surface_geometry_model_4_vertex_arrays_1_components
};

Uint32 city_escape_city_surface_geometry_model_4_vertex_arrays_2_components[52] = {
ASSET_city_escape_city_surface_geometry_model_4_vertex_arrays_2_components
};

NJS_TEX city_escape_city_surface_geometry_model_4_vertex_arrays_3_components[54] = {
ASSET_city_escape_city_surface_geometry_model_4_vertex_arrays_3_components
};

GJS_ARRAY city_escape_city_surface_geometry_model_4_vertex_arrays[4] = {
#include "assets/stg13D/city_escape_city_surface_geometry_model_4_vertex_arrays.inc"
    { city_escape_city_surface_geometry_model_4_vertex_arrays_fields_0(city_escape_city_surface_geometry_model_4_vertex_arrays_1_components) },
    { city_escape_city_surface_geometry_model_4_vertex_arrays_fields_1(city_escape_city_surface_geometry_model_4_vertex_arrays_2_components) },
    { city_escape_city_surface_geometry_model_4_vertex_arrays_fields_2(city_escape_city_surface_geometry_model_4_vertex_arrays_3_components) },
    { city_escape_city_surface_geometry_model_4_vertex_arrays_fields_3(NULL) },
};

GJS_MATERIAL city_escape_city_surface_geometry_meshes_5_1_materials[10] = {
ASSET_city_escape_city_surface_geometry_meshes_5_1_materials
};

GJS_MATERIAL city_escape_city_surface_geometry_meshes_5_2_materials[1] = {
ASSET_city_escape_city_surface_geometry_meshes_5_2_materials
};

GJS_MATERIAL city_escape_city_surface_geometry_meshes_5_3_materials[1] = {
ASSET_city_escape_city_surface_geometry_meshes_5_3_materials
};

GJS_MATERIAL city_escape_city_surface_geometry_meshes_5_4_materials[1] = {
ASSET_city_escape_city_surface_geometry_meshes_5_4_materials
};

GJS_MATERIAL city_escape_city_surface_geometry_meshes_5_5_materials[1] = {
ASSET_city_escape_city_surface_geometry_meshes_5_5_materials
};

Uint8 city_escape_city_surface_geometry_meshes_5_1_display_list[32] __attribute__((aligned(32))) = {
ASSET_city_escape_city_surface_geometry_meshes_5_1_display_list
};

Uint8 city_escape_city_surface_geometry_meshes_5_2_display_list[96] __attribute__((aligned(32))) = {
ASSET_city_escape_city_surface_geometry_meshes_5_2_display_list
};

Uint8 city_escape_city_surface_geometry_meshes_5_3_display_list[64] __attribute__((aligned(32))) = {
ASSET_city_escape_city_surface_geometry_meshes_5_3_display_list
};

Uint8 city_escape_city_surface_geometry_meshes_5_4_display_list[64] __attribute__((aligned(32))) = {
ASSET_city_escape_city_surface_geometry_meshes_5_4_display_list
};

Uint8 city_escape_city_surface_geometry_meshes_5_5_display_list[32] __attribute__((aligned(32))) = {
ASSET_city_escape_city_surface_geometry_meshes_5_5_display_list
};

GJS_MESHSET city_escape_city_surface_geometry_meshes_5[5] = {
#include "assets/stg13D/city_escape_city_surface_geometry_meshes_5.inc"
    { city_escape_city_surface_geometry_meshes_5_fields_0(city_escape_city_surface_geometry_meshes_5_1_materials, city_escape_city_surface_geometry_meshes_5_1_display_list) },
    { city_escape_city_surface_geometry_meshes_5_fields_1(city_escape_city_surface_geometry_meshes_5_2_materials, city_escape_city_surface_geometry_meshes_5_2_display_list) },
    { city_escape_city_surface_geometry_meshes_5_fields_2(city_escape_city_surface_geometry_meshes_5_3_materials, city_escape_city_surface_geometry_meshes_5_3_display_list) },
    { city_escape_city_surface_geometry_meshes_5_fields_3(city_escape_city_surface_geometry_meshes_5_4_materials, city_escape_city_surface_geometry_meshes_5_4_display_list) },
    { city_escape_city_surface_geometry_meshes_5_fields_4(city_escape_city_surface_geometry_meshes_5_5_materials, city_escape_city_surface_geometry_meshes_5_5_display_list) },
};

GJS_MATERIAL city_escape_city_surface_geometry_meshes_6_1_materials[10] = {
ASSET_city_escape_city_surface_geometry_meshes_6_1_materials
};

Uint8 city_escape_city_surface_geometry_meshes_6_1_display_list[32] __attribute__((aligned(32))) = {
ASSET_city_escape_city_surface_geometry_meshes_6_1_display_list
};

GJS_MESHSET city_escape_city_surface_geometry_meshes_6[1] = {
#include "assets/stg13D/city_escape_city_surface_geometry_meshes_6.inc"
    { city_escape_city_surface_geometry_meshes_6_fields_0(city_escape_city_surface_geometry_meshes_6_1_materials, city_escape_city_surface_geometry_meshes_6_1_display_list) },
};

GJS_MODEL city_escape_city_surface_geometry_model_4 = {
#include "assets/stg13D/city_escape_city_surface_geometry_model_4.inc"
    city_escape_city_surface_geometry_model_4_fields_0(city_escape_city_surface_geometry_model_4_vertex_arrays, NULL, city_escape_city_surface_geometry_meshes_5, city_escape_city_surface_geometry_meshes_6)
};

char city_escape_scity32_14_label_2[11] __attribute__((aligned(4))) = "scity32_14";

NJS_TEXNAME city_escape_city_surface_geometry_texture_list_5_names[1] = {
#include "assets/stg13D/city_escape_city_surface_geometry_texture_list_5_names.inc"
    { city_escape_city_surface_geometry_texture_list_5_names_fields_0(city_escape_scity32_14_label_2) },
};

NJS_TEXLIST city_escape_city_surface_geometry_texture_list_5 = {
#include "assets/stg13D/city_escape_city_surface_geometry_texture_list_5.inc"
    city_escape_city_surface_geometry_texture_list_5_fields_0(city_escape_city_surface_geometry_texture_list_5_names)
};

NJS_POINT3 city_escape_city_surface_geometry_model_5_vertex_arrays_1_components[10] = {
ASSET_city_escape_city_surface_geometry_model_5_vertex_arrays_1_components
};

Uint32 city_escape_city_surface_geometry_model_5_vertex_arrays_2_components[10] = {
ASSET_city_escape_city_surface_geometry_model_5_vertex_arrays_2_components
};

NJS_TEX city_escape_city_surface_geometry_model_5_vertex_arrays_3_components[14] = {
ASSET_city_escape_city_surface_geometry_model_5_vertex_arrays_3_components
};

GJS_ARRAY city_escape_city_surface_geometry_model_5_vertex_arrays[4] = {
#include "assets/stg13D/city_escape_city_surface_geometry_model_5_vertex_arrays.inc"
    { city_escape_city_surface_geometry_model_5_vertex_arrays_fields_0(city_escape_city_surface_geometry_model_5_vertex_arrays_1_components) },
    { city_escape_city_surface_geometry_model_5_vertex_arrays_fields_1(city_escape_city_surface_geometry_model_5_vertex_arrays_2_components) },
    { city_escape_city_surface_geometry_model_5_vertex_arrays_fields_2(city_escape_city_surface_geometry_model_5_vertex_arrays_3_components) },
    { city_escape_city_surface_geometry_model_5_vertex_arrays_fields_3(NULL) },
};

GJS_MATERIAL city_escape_city_surface_geometry_meshes_7_1_materials[10] = {
ASSET_city_escape_city_surface_geometry_meshes_7_1_materials
};

Uint8 city_escape_city_surface_geometry_meshes_7_1_display_list[64] __attribute__((aligned(32))) = {
ASSET_city_escape_city_surface_geometry_meshes_7_1_display_list
};

GJS_MESHSET city_escape_city_surface_geometry_meshes_7[1] = {
#include "assets/stg13D/city_escape_city_surface_geometry_meshes_7.inc"
    { city_escape_city_surface_geometry_meshes_7_fields_0(city_escape_city_surface_geometry_meshes_7_1_materials, city_escape_city_surface_geometry_meshes_7_1_display_list) },
};

GJS_MODEL city_escape_city_surface_geometry_model_5 = {
#include "assets/stg13D/city_escape_city_surface_geometry_model_5.inc"
    city_escape_city_surface_geometry_model_5_fields_0(city_escape_city_surface_geometry_model_5_vertex_arrays, NULL, city_escape_city_surface_geometry_meshes_7, NULL)
};

NJS_TEXNAME city_escape_city_surface_geometry_texture_list_6_names[1] = {
#include "assets/stg13D/city_escape_city_surface_geometry_texture_list_6_names.inc"
    { city_escape_city_surface_geometry_texture_list_6_names_fields_0(city_escape_miu128_ce002_label_3) },
};

NJS_TEXLIST city_escape_city_surface_geometry_texture_list_6 = {
#include "assets/stg13D/city_escape_city_surface_geometry_texture_list_6.inc"
    city_escape_city_surface_geometry_texture_list_6_fields_0(city_escape_city_surface_geometry_texture_list_6_names)
};

NJS_POINT3 city_escape_city_surface_geometry_model_6_vertex_arrays_1_components[69] = {
ASSET_city_escape_city_surface_geometry_model_6_vertex_arrays_1_components
};

Uint32 city_escape_city_surface_geometry_model_6_vertex_arrays_2_components[69] = {
ASSET_city_escape_city_surface_geometry_model_6_vertex_arrays_2_components
};

NJS_TEX city_escape_city_surface_geometry_model_6_vertex_arrays_3_components[96] = {
ASSET_city_escape_city_surface_geometry_model_6_vertex_arrays_3_components
};

GJS_ARRAY city_escape_city_surface_geometry_model_6_vertex_arrays[4] = {
#include "assets/stg13D/city_escape_city_surface_geometry_model_6_vertex_arrays.inc"
    { city_escape_city_surface_geometry_model_6_vertex_arrays_fields_0(city_escape_city_surface_geometry_model_6_vertex_arrays_1_components) },
    { city_escape_city_surface_geometry_model_6_vertex_arrays_fields_1(city_escape_city_surface_geometry_model_6_vertex_arrays_2_components) },
    { city_escape_city_surface_geometry_model_6_vertex_arrays_fields_2(city_escape_city_surface_geometry_model_6_vertex_arrays_3_components) },
    { city_escape_city_surface_geometry_model_6_vertex_arrays_fields_3(NULL) },
};

GJS_MATERIAL city_escape_city_surface_geometry_meshes_8_1_materials[10] = {
ASSET_city_escape_city_surface_geometry_meshes_8_1_materials
};

Uint8 city_escape_city_surface_geometry_meshes_8_1_display_list[416] __attribute__((aligned(32))) = {
ASSET_city_escape_city_surface_geometry_meshes_8_1_display_list
};

GJS_MESHSET city_escape_city_surface_geometry_meshes_8[1] = {
#include "assets/stg13D/city_escape_city_surface_geometry_meshes_8.inc"
    { city_escape_city_surface_geometry_meshes_8_fields_0(city_escape_city_surface_geometry_meshes_8_1_materials, city_escape_city_surface_geometry_meshes_8_1_display_list) },
};

GJS_MODEL city_escape_city_surface_geometry_model_6 = {
#include "assets/stg13D/city_escape_city_surface_geometry_model_6.inc"
    city_escape_city_surface_geometry_model_6_fields_0(city_escape_city_surface_geometry_model_6_vertex_arrays, NULL, city_escape_city_surface_geometry_meshes_8, NULL)
};

NJS_TEXNAME city_escape_city_surface_geometry_texture_list_7_names[1] = {
#include "assets/stg13D/city_escape_city_surface_geometry_texture_list_7_names.inc"
    { city_escape_city_surface_geometry_texture_list_7_names_fields_0(city_escape_miu128_ce002_label_3) },
};

NJS_TEXLIST city_escape_city_surface_geometry_texture_list_7 = {
#include "assets/stg13D/city_escape_city_surface_geometry_texture_list_7.inc"
    city_escape_city_surface_geometry_texture_list_7_fields_0(city_escape_city_surface_geometry_texture_list_7_names)
};

NJS_POINT3 city_escape_city_surface_geometry_model_7_vertex_arrays_1_components[111] = {
ASSET_city_escape_city_surface_geometry_model_7_vertex_arrays_1_components
};

Uint32 city_escape_city_surface_geometry_model_7_vertex_arrays_2_components[111] = {
ASSET_city_escape_city_surface_geometry_model_7_vertex_arrays_2_components
};

NJS_TEX city_escape_city_surface_geometry_model_7_vertex_arrays_3_components[156] = {
ASSET_city_escape_city_surface_geometry_model_7_vertex_arrays_3_components
};

GJS_ARRAY city_escape_city_surface_geometry_model_7_vertex_arrays[4] = {
#include "assets/stg13D/city_escape_city_surface_geometry_model_7_vertex_arrays.inc"
    { city_escape_city_surface_geometry_model_7_vertex_arrays_fields_0(city_escape_city_surface_geometry_model_7_vertex_arrays_1_components) },
    { city_escape_city_surface_geometry_model_7_vertex_arrays_fields_1(city_escape_city_surface_geometry_model_7_vertex_arrays_2_components) },
    { city_escape_city_surface_geometry_model_7_vertex_arrays_fields_2(city_escape_city_surface_geometry_model_7_vertex_arrays_3_components) },
    { city_escape_city_surface_geometry_model_7_vertex_arrays_fields_3(NULL) },
};

GJS_MATERIAL city_escape_city_surface_geometry_meshes_9_1_materials[10] = {
ASSET_city_escape_city_surface_geometry_meshes_9_1_materials
};

Uint8 city_escape_city_surface_geometry_meshes_9_1_display_list[672] __attribute__((aligned(32))) = {
ASSET_city_escape_city_surface_geometry_meshes_9_1_display_list
};

GJS_MESHSET city_escape_city_surface_geometry_meshes_9[1] = {
#include "assets/stg13D/city_escape_city_surface_geometry_meshes_9.inc"
    { city_escape_city_surface_geometry_meshes_9_fields_0(city_escape_city_surface_geometry_meshes_9_1_materials, city_escape_city_surface_geometry_meshes_9_1_display_list) },
};

GJS_MODEL city_escape_city_surface_geometry_model_7 = {
#include "assets/stg13D/city_escape_city_surface_geometry_model_7.inc"
    city_escape_city_surface_geometry_model_7_fields_0(city_escape_city_surface_geometry_model_7_vertex_arrays, NULL, city_escape_city_surface_geometry_meshes_9, NULL)
};

NJS_TEXLIST *city_escape_city_surface_geometry_texture_lists[8] = {
#include "assets/stg13D/city_escape_city_surface_geometry_texture_lists.inc"
    city_escape_city_surface_geometry_texture_lists_fields_0(&city_escape_city_surface_geometry_texture_list_1, &city_escape_city_surface_geometry_texture_list_2, &city_escape_city_surface_geometry_texture_list_3, &city_escape_city_surface_geometry_texture_list_4, &city_escape_city_surface_geometry_texture_list_5, &city_escape_city_surface_geometry_texture_list_7, &city_escape_city_surface_geometry_texture_list_6),
};

CCL_INFO city_escape_city_surface_geometry_collision_shapes_1[2] = {
ASSET_city_escape_city_surface_geometry_collision_shapes_1
};

CCL_INFO city_escape_city_surface_geometry_collision_shapes_2[2] = {
ASSET_city_escape_city_surface_geometry_collision_shapes_2
};
